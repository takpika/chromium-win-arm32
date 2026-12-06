#!/usr/bin/env python3
"""package.py <chrome|chromium> <out dir> <dest dir>: the release files of one build (build.sh).

chrome   -> chrome-<version>-win-arm32.zip: Chrome-bin/ exactly as the build's mini_installer target staged it for the
            installer archive (chrome/tools/build/win/create_installer_archive.py, staging dir
            gen/chrome/installer/mini_installer/mini_installer/temp_installer_archive: chrome.release's sections as
            the build's GN args select them).
chromium -> chromium-<version>-win-arm32.zip: chrome-win/ with the files of upstream's Chromium archive for Windows
            (infra/archive_config/win-arm64-archive-rel.json, first archive: files and file_globs; the x64 and x86
            configs list the same), matched case-insensitively as upstream's archiver does on Linux. Its list names
            V8's context snapshot; a build with use_v8_context_snapshot = false makes snapshot_blob.bin instead
            (the file create_installer_archive.py stages for such a build), so the snapshot the build made is taken.
Both     -> <name>-installer.exe: the build's mini_installer.exe.
Entries of the list the build did not produce are printed; a missing required file fails the run.
"""
import fnmatch, json, os, shutil, sys, zipfile

flavor, out, dest = sys.argv[1:4]
SRC = os.path.abspath(os.path.join(out, "..", ".."))
ver = dict(l.strip().split("=") for l in open(os.path.join(SRC, "chrome/VERSION")) if "=" in l)
VERSION = "{MAJOR}.{MINOR}.{BUILD}.{PATCH}".format(**ver)
STAGING = os.path.join(out, "gen/chrome/installer/mini_installer/mini_installer/temp_installer_archive")
REQUIRED = ["chrome.exe", "chrome.dll", "chrome_elf.dll", "resources.pak", "icudtl.dat", "locales/en-US.pak",
            "libEGL.dll", "libGLESv2.dll"]
SNAPSHOTS = ["v8_context_snapshot.bin", "snapshot_blob.bin"]


def chromium_files():
    """(archive name, path) for the build's files on upstream's list; and the entries that matched nothing."""
    a = json.load(open(os.path.join(SRC, "infra/archive_config/win-arm64-archive-rel.json")))["archive_datas"][0]
    patterns = [p.replace("\\", "/") for p in a["files"] + a["file_globs"]] + SNAPSHOTS
    index = {}   # lower-case relative path -> relative path, for the directories the list names
    for d in sorted({os.path.dirname(p) for p in patterns}):
        full = os.path.join(out, d)
        for n in (os.listdir(full) if os.path.isdir(full) else []):
            if os.path.isfile(os.path.join(full, n)):
                rel = os.path.join(d, n) if d else n
                index[rel.lower()] = rel
    found, missing = {}, []
    for p in patterns:
        hits = [index[k] for k in index if fnmatch.fnmatchcase(k, p.lower())]
        if not hits and p not in SNAPSHOTS:
            missing.append(p)
        for rel in hits:
            found[rel] = os.path.join(out, rel)
    return {f"chrome-win/{rel}": path for rel, path in found.items()}, sorted(found), missing


def chrome_files():
    base = os.path.join(STAGING, "Chrome-bin")
    if not os.path.isdir(base):
        sys.exit(f"no installer staging at {base} (mini_installer was not built)")
    files = {}
    for root, _, names in os.walk(base):
        for n in names:
            path = os.path.join(root, n)
            files["Chrome-bin/" + os.path.relpath(path, base).replace(os.sep, "/")] = path
    rels = [a[len("Chrome-bin/"):].replace(VERSION + "/", "", 1) for a in files]
    return files, rels, []


def main():
    if flavor == "chromium":
        name = f"chromium-{VERSION}-win-arm32"
        files, rels, missing = chromium_files()
    elif flavor == "chrome":
        name = f"chrome-{VERSION}-win-arm32"
        files, rels, missing = chrome_files()
    else:
        sys.exit(f"unknown flavor {flavor}")
    for m in missing:
        print(f"  not built (left out): {m}")
    low = {r.lower() for r in rels}
    lost = [r for r in REQUIRED if r.lower() not in low] + ([] if low & set(SNAPSHOTS) else ["|".join(SNAPSHOTS)])
    if lost:
        sys.exit(f"missing required files: {lost}")
    inst = os.path.join(out, "mini_installer.exe")
    if not os.path.isfile(inst):
        sys.exit("mini_installer.exe was not built")
    os.makedirs(dest, exist_ok=True)
    zpath = os.path.join(dest, name + ".zip")
    with zipfile.ZipFile(zpath, "w", zipfile.ZIP_DEFLATED, compresslevel=9) as z:
        for arc in sorted(files):
            z.write(files[arc], arc)
    print(f"{zpath}: {len(files)} files, {os.path.getsize(zpath) / 2**20:.1f} MiB")
    shutil.copyfile(inst, os.path.join(dest, name + "-installer.exe"))
    print(f"{name}-installer.exe: {os.path.getsize(inst) / 2**20:.1f} MiB")


main()
