

/* this ALWAYS GENERATED file contains the proxy stub code */


 /* File created by MIDL compiler version 8.xx.xxxx */
/* at a redacted point in time
 */
/* Compiler settings for gen/chrome/updater/app/server/win/updater_idl.idl:
    Oicf, W1, Zp8, env=Win32 (32b run), target_arch=ARM 8.01.0628 
    protocol : dce , ms_ext, c_ext, robust
    error checks: allocation ref bounds_check enum stub_data 
    VC __declspec() decoration level: 
         __declspec(uuid()), __declspec(selectany), __declspec(novtable)
         DECLSPEC_UUID(), MIDL_INTERFACE()
*/
/* @@MIDL_FILE_HEADING(  ) */

#if defined(_ARM_)


#pragma warning( disable: 4049 )  /* more than 64k source lines */
#if _MSC_VER >= 1200
#pragma warning(push)
#endif

#pragma warning( disable: 4211 )  /* redefine extern to static */
#pragma warning( disable: 4232 )  /* dllimport identity*/
#pragma warning( disable: 4024 )  /* array to pointer mapping*/
#pragma warning( disable: 4152 )  /* function/data pointer conversion in expression */

#define USE_STUBLESS_PROXY


/* verify that the <rpcproxy.h> version is high enough to compile this file*/
#ifndef __REDQ_RPCPROXY_H_VERSION__
#define __REQUIRED_RPCPROXY_H_VERSION__ 475
#endif


#include "rpcproxy.h"
#ifndef __RPCPROXY_H_VERSION__
#error this stub requires an updated version of <rpcproxy.h>
#endif /* __RPCPROXY_H_VERSION__ */


#include "updater_idl.h"

#define TYPE_FORMAT_STRING_SIZE   1407                              
#define PROC_FORMAT_STRING_SIZE   4085                              
#define EXPR_FORMAT_STRING_SIZE   1                                 
#define TRANSMIT_AS_TABLE_SIZE    0            
#define WIRE_MARSHAL_TABLE_SIZE   2            

typedef struct _updater_idl_MIDL_TYPE_FORMAT_STRING
    {
    short          Pad;
    unsigned char  Format[ TYPE_FORMAT_STRING_SIZE ];
    } updater_idl_MIDL_TYPE_FORMAT_STRING;

typedef struct _updater_idl_MIDL_PROC_FORMAT_STRING
    {
    short          Pad;
    unsigned char  Format[ PROC_FORMAT_STRING_SIZE ];
    } updater_idl_MIDL_PROC_FORMAT_STRING;

typedef struct _updater_idl_MIDL_EXPR_FORMAT_STRING
    {
    long          Pad;
    unsigned char  Format[ EXPR_FORMAT_STRING_SIZE ];
    } updater_idl_MIDL_EXPR_FORMAT_STRING;


static const RPC_SYNTAX_IDENTIFIER  _RpcTransferSyntax_2_0 = 
{{0x8A885D04,0x1CEB,0x11C9,{0x9F,0xE8,0x08,0x00,0x2B,0x10,0x48,0x60}},{2,0}};

#if defined(_CONTROL_FLOW_GUARD_XFG)
#define XFG_TRAMPOLINES(ObjectType)\
NDR_SHAREABLE unsigned long ObjectType ## _UserSize_XFG(unsigned long * pFlags, unsigned long Offset, void * pObject)\
{\
return  ObjectType ## _UserSize(pFlags, Offset, (ObjectType *)pObject);\
}\
NDR_SHAREABLE unsigned char * ObjectType ## _UserMarshal_XFG(unsigned long * pFlags, unsigned char * pBuffer, void * pObject)\
{\
return ObjectType ## _UserMarshal(pFlags, pBuffer, (ObjectType *)pObject);\
}\
NDR_SHAREABLE unsigned char * ObjectType ## _UserUnmarshal_XFG(unsigned long * pFlags, unsigned char * pBuffer, void * pObject)\
{\
return ObjectType ## _UserUnmarshal(pFlags, pBuffer, (ObjectType *)pObject);\
}\
NDR_SHAREABLE void ObjectType ## _UserFree_XFG(unsigned long * pFlags, void * pObject)\
{\
ObjectType ## _UserFree(pFlags, (ObjectType *)pObject);\
}
#define XFG_TRAMPOLINES64(ObjectType)\
NDR_SHAREABLE unsigned long ObjectType ## _UserSize64_XFG(unsigned long * pFlags, unsigned long Offset, void * pObject)\
{\
return  ObjectType ## _UserSize64(pFlags, Offset, (ObjectType *)pObject);\
}\
NDR_SHAREABLE unsigned char * ObjectType ## _UserMarshal64_XFG(unsigned long * pFlags, unsigned char * pBuffer, void * pObject)\
{\
return ObjectType ## _UserMarshal64(pFlags, pBuffer, (ObjectType *)pObject);\
}\
NDR_SHAREABLE unsigned char * ObjectType ## _UserUnmarshal64_XFG(unsigned long * pFlags, unsigned char * pBuffer, void * pObject)\
{\
return ObjectType ## _UserUnmarshal64(pFlags, pBuffer, (ObjectType *)pObject);\
}\
NDR_SHAREABLE void ObjectType ## _UserFree64_XFG(unsigned long * pFlags, void * pObject)\
{\
ObjectType ## _UserFree64(pFlags, (ObjectType *)pObject);\
}
#define XFG_BIND_TRAMPOLINES(HandleType, ObjectType)\
static void* ObjectType ## _bind_XFG(HandleType pObject)\
{\
return ObjectType ## _bind((ObjectType) pObject);\
}\
static void ObjectType ## _unbind_XFG(HandleType pObject, handle_t ServerHandle)\
{\
ObjectType ## _unbind((ObjectType) pObject, ServerHandle);\
}
#define XFG_TRAMPOLINE_FPTR(Function) Function ## _XFG
#define XFG_TRAMPOLINE_FPTR_DEPENDENT_SYMBOL(Symbol) Symbol ## _XFG
#else
#define XFG_TRAMPOLINES(ObjectType)
#define XFG_TRAMPOLINES64(ObjectType)
#define XFG_BIND_TRAMPOLINES(HandleType, ObjectType)
#define XFG_TRAMPOLINE_FPTR(Function) Function
#define XFG_TRAMPOLINE_FPTR_DEPENDENT_SYMBOL(Symbol) Symbol
#endif


extern const updater_idl_MIDL_TYPE_FORMAT_STRING updater_idl__MIDL_TypeFormatString;
extern const updater_idl_MIDL_PROC_FORMAT_STRING updater_idl__MIDL_ProcFormatString;
extern const updater_idl_MIDL_EXPR_FORMAT_STRING updater_idl__MIDL_ExprFormatString;

#ifdef __cplusplus
namespace {
#endif

extern const MIDL_STUB_DESC Object_StubDesc;
#ifdef __cplusplus
}
#endif


extern const MIDL_SERVER_INFO IUpdateState_ServerInfo;
extern const MIDL_STUBLESS_PROXY_INFO IUpdateState_ProxyInfo;

#ifdef __cplusplus
namespace {
#endif

extern const MIDL_STUB_DESC Object_StubDesc;
#ifdef __cplusplus
}
#endif


extern const MIDL_SERVER_INFO IUpdateStateUser_ServerInfo;
extern const MIDL_STUBLESS_PROXY_INFO IUpdateStateUser_ProxyInfo;

#ifdef __cplusplus
namespace {
#endif

extern const MIDL_STUB_DESC Object_StubDesc;
#ifdef __cplusplus
}
#endif


extern const MIDL_SERVER_INFO IUpdateStateSystem_ServerInfo;
extern const MIDL_STUBLESS_PROXY_INFO IUpdateStateSystem_ProxyInfo;

#ifdef __cplusplus
namespace {
#endif

extern const MIDL_STUB_DESC Object_StubDesc;
#ifdef __cplusplus
}
#endif


extern const MIDL_SERVER_INFO ICompleteStatus_ServerInfo;
extern const MIDL_STUBLESS_PROXY_INFO ICompleteStatus_ProxyInfo;

#ifdef __cplusplus
namespace {
#endif

extern const MIDL_STUB_DESC Object_StubDesc;
#ifdef __cplusplus
}
#endif


extern const MIDL_SERVER_INFO ICompleteStatusUser_ServerInfo;
extern const MIDL_STUBLESS_PROXY_INFO ICompleteStatusUser_ProxyInfo;

#ifdef __cplusplus
namespace {
#endif

extern const MIDL_STUB_DESC Object_StubDesc;
#ifdef __cplusplus
}
#endif


extern const MIDL_SERVER_INFO ICompleteStatusSystem_ServerInfo;
extern const MIDL_STUBLESS_PROXY_INFO ICompleteStatusSystem_ProxyInfo;

#ifdef __cplusplus
namespace {
#endif

extern const MIDL_STUB_DESC Object_StubDesc;
#ifdef __cplusplus
}
#endif


extern const MIDL_SERVER_INFO IUpdaterObserver_ServerInfo;
extern const MIDL_STUBLESS_PROXY_INFO IUpdaterObserver_ProxyInfo;

#ifdef __cplusplus
namespace {
#endif

extern const MIDL_STUB_DESC Object_StubDesc;
#ifdef __cplusplus
}
#endif


extern const MIDL_SERVER_INFO IUpdaterObserverUser_ServerInfo;
extern const MIDL_STUBLESS_PROXY_INFO IUpdaterObserverUser_ProxyInfo;

#ifdef __cplusplus
namespace {
#endif

extern const MIDL_STUB_DESC Object_StubDesc;
#ifdef __cplusplus
}
#endif


extern const MIDL_SERVER_INFO IUpdaterObserverSystem_ServerInfo;
extern const MIDL_STUBLESS_PROXY_INFO IUpdaterObserverSystem_ProxyInfo;

#ifdef __cplusplus
namespace {
#endif

extern const MIDL_STUB_DESC Object_StubDesc;
#ifdef __cplusplus
}
#endif


extern const MIDL_SERVER_INFO IUpdaterCallback_ServerInfo;
extern const MIDL_STUBLESS_PROXY_INFO IUpdaterCallback_ProxyInfo;

#ifdef __cplusplus
namespace {
#endif

extern const MIDL_STUB_DESC Object_StubDesc;
#ifdef __cplusplus
}
#endif


extern const MIDL_SERVER_INFO IUpdaterCallbackUser_ServerInfo;
extern const MIDL_STUBLESS_PROXY_INFO IUpdaterCallbackUser_ProxyInfo;

#ifdef __cplusplus
namespace {
#endif

extern const MIDL_STUB_DESC Object_StubDesc;
#ifdef __cplusplus
}
#endif


extern const MIDL_SERVER_INFO IUpdaterCallbackSystem_ServerInfo;
extern const MIDL_STUBLESS_PROXY_INFO IUpdaterCallbackSystem_ProxyInfo;

#ifdef __cplusplus
namespace {
#endif

extern const MIDL_STUB_DESC Object_StubDesc;
#ifdef __cplusplus
}
#endif


extern const MIDL_SERVER_INFO IUpdaterAppState_ServerInfo;
extern const MIDL_STUBLESS_PROXY_INFO IUpdaterAppState_ProxyInfo;

#ifdef __cplusplus
namespace {
#endif

extern const MIDL_STUB_DESC Object_StubDesc;
#ifdef __cplusplus
}
#endif


extern const MIDL_SERVER_INFO IUpdaterAppStateUser_ServerInfo;
extern const MIDL_STUBLESS_PROXY_INFO IUpdaterAppStateUser_ProxyInfo;

#ifdef __cplusplus
namespace {
#endif

extern const MIDL_STUB_DESC Object_StubDesc;
#ifdef __cplusplus
}
#endif


extern const MIDL_SERVER_INFO IUpdaterAppStateSystem_ServerInfo;
extern const MIDL_STUBLESS_PROXY_INFO IUpdaterAppStateSystem_ProxyInfo;

#ifdef __cplusplus
namespace {
#endif

extern const MIDL_STUB_DESC Object_StubDesc;
#ifdef __cplusplus
}
#endif


extern const MIDL_SERVER_INFO IUpdaterAppStatesCallback_ServerInfo;
extern const MIDL_STUBLESS_PROXY_INFO IUpdaterAppStatesCallback_ProxyInfo;

#ifdef __cplusplus
namespace {
#endif

extern const MIDL_STUB_DESC Object_StubDesc;
#ifdef __cplusplus
}
#endif


extern const MIDL_SERVER_INFO IUpdaterAppStatesCallbackUser_ServerInfo;
extern const MIDL_STUBLESS_PROXY_INFO IUpdaterAppStatesCallbackUser_ProxyInfo;

#ifdef __cplusplus
namespace {
#endif

extern const MIDL_STUB_DESC Object_StubDesc;
#ifdef __cplusplus
}
#endif


extern const MIDL_SERVER_INFO IUpdaterAppStatesCallbackSystem_ServerInfo;
extern const MIDL_STUBLESS_PROXY_INFO IUpdaterAppStatesCallbackSystem_ProxyInfo;

#ifdef __cplusplus
namespace {
#endif

extern const MIDL_STUB_DESC Object_StubDesc;
#ifdef __cplusplus
}
#endif


extern const MIDL_SERVER_INFO IUpdater_ServerInfo;
extern const MIDL_STUBLESS_PROXY_INFO IUpdater_ProxyInfo;

#ifdef __cplusplus
namespace {
#endif

extern const MIDL_STUB_DESC Object_StubDesc;
#ifdef __cplusplus
}
#endif


extern const MIDL_SERVER_INFO IUpdaterUser_ServerInfo;
extern const MIDL_STUBLESS_PROXY_INFO IUpdaterUser_ProxyInfo;

#ifdef __cplusplus
namespace {
#endif

extern const MIDL_STUB_DESC Object_StubDesc;
#ifdef __cplusplus
}
#endif


extern const MIDL_SERVER_INFO IUpdaterSystem_ServerInfo;
extern const MIDL_STUBLESS_PROXY_INFO IUpdaterSystem_ProxyInfo;

#ifdef __cplusplus
namespace {
#endif

extern const MIDL_STUB_DESC Object_StubDesc;
#ifdef __cplusplus
}
#endif


extern const MIDL_SERVER_INFO IUpdater2_ServerInfo;
extern const MIDL_STUBLESS_PROXY_INFO IUpdater2_ProxyInfo;

#ifdef __cplusplus
namespace {
#endif

extern const MIDL_STUB_DESC Object_StubDesc;
#ifdef __cplusplus
}
#endif


extern const MIDL_SERVER_INFO IUpdater2User_ServerInfo;
extern const MIDL_STUBLESS_PROXY_INFO IUpdater2User_ProxyInfo;

#ifdef __cplusplus
namespace {
#endif

extern const MIDL_STUB_DESC Object_StubDesc;
#ifdef __cplusplus
}
#endif


extern const MIDL_SERVER_INFO IUpdater2System_ServerInfo;
extern const MIDL_STUBLESS_PROXY_INFO IUpdater2System_ProxyInfo;


extern const USER_MARSHAL_ROUTINE_QUADRUPLE UserMarshalRoutines[ WIRE_MARSHAL_TABLE_SIZE ];

#if !defined(__RPC_ARM32__)
#error  Invalid build platform for this stub.
#endif

#if !(TARGET_IS_NT50_OR_LATER)
#error You need Windows 2000 or later to run this stub because it uses these features:
#error   /robust command line switch.
#error However, your C/C++ compilation flags indicate you intend to run this app on earlier systems.
#error This app will fail with the RPC_X_WRONG_STUB_VERSION error.
#endif


static const updater_idl_MIDL_PROC_FORMAT_STRING updater_idl__MIDL_ProcFormatString =
    {
        0,
        {

	/* Procedure get_statusCode */


	/* Procedure get_statusCode */


	/* Procedure get_statusCode */


	/* Procedure get_state */


	/* Procedure get_state */


	/* Procedure get_state */

			0x33,		/* FC_AUTO_HANDLE */
			0x6c,		/* Old Flags:  object, Oi2 */
/*  2 */	NdrFcLong( 0x0 ),	/* 0 */
/*  6 */	NdrFcShort( 0x3 ),	/* 3 */
/*  8 */	NdrFcShort( 0xc ),	/* ARM Stack size/offset = 12 */
/* 10 */	NdrFcShort( 0x0 ),	/* 0 */
/* 12 */	NdrFcShort( 0x24 ),	/* 36 */
/* 14 */	0x44,		/* Oi2 Flags:  has return, has ext, */
			0x2,		/* 2 */
/* 16 */	0xe,		/* 14 */
			0x1,		/* Ext Flags:  new corr desc, */
/* 18 */	NdrFcShort( 0x0 ),	/* 0 */
/* 20 */	NdrFcShort( 0x0 ),	/* 0 */
/* 22 */	NdrFcShort( 0x0 ),	/* 0 */
/* 24 */	NdrFcShort( 0x2 ),	/* 2 */
/* 26 */	0x2,		/* 2 */
			0x80,		/* 128 */
/* 28 */	0x81,		/* 129 */
			0x0,		/* 0 */

	/* Parameter __MIDL__ICompleteStatusSystem0000 */


	/* Parameter __MIDL__ICompleteStatusUser0000 */


	/* Parameter __MIDL__ICompleteStatus0000 */


	/* Parameter __MIDL__IUpdateStateSystem0000 */


	/* Parameter __MIDL__IUpdateStateUser0000 */


	/* Parameter __MIDL__IUpdateState0000 */

/* 30 */	NdrFcShort( 0x2150 ),	/* Flags:  out, base type, simple ref, srv alloc size=8 */
/* 32 */	NdrFcShort( 0x4 ),	/* ARM Stack size/offset = 4 */
/* 34 */	0x8,		/* FC_LONG */
			0x0,		/* 0 */

	/* Return value */


	/* Return value */


	/* Return value */


	/* Return value */


	/* Return value */


	/* Return value */

/* 36 */	NdrFcShort( 0x70 ),	/* Flags:  out, return, base type, */
/* 38 */	NdrFcShort( 0x8 ),	/* ARM Stack size/offset = 8 */
/* 40 */	0x8,		/* FC_LONG */
			0x0,		/* 0 */

	/* Procedure get_statusMessage */


	/* Procedure get_statusMessage */


	/* Procedure get_statusMessage */


	/* Procedure get_appId */


	/* Procedure get_appId */


	/* Procedure get_appId */

/* 42 */	0x33,		/* FC_AUTO_HANDLE */
			0x6c,		/* Old Flags:  object, Oi2 */
/* 44 */	NdrFcLong( 0x0 ),	/* 0 */
/* 48 */	NdrFcShort( 0x4 ),	/* 4 */
/* 50 */	NdrFcShort( 0xc ),	/* ARM Stack size/offset = 12 */
/* 52 */	NdrFcShort( 0x0 ),	/* 0 */
/* 54 */	NdrFcShort( 0x8 ),	/* 8 */
/* 56 */	0x45,		/* Oi2 Flags:  srv must size, has return, has ext, */
			0x2,		/* 2 */
/* 58 */	0xe,		/* 14 */
			0x3,		/* Ext Flags:  new corr desc, clt corr check, */
/* 60 */	NdrFcShort( 0x1 ),	/* 1 */
/* 62 */	NdrFcShort( 0x0 ),	/* 0 */
/* 64 */	NdrFcShort( 0x0 ),	/* 0 */
/* 66 */	NdrFcShort( 0x2 ),	/* 2 */
/* 68 */	0x2,		/* 2 */
			0x80,		/* 128 */
/* 70 */	0x81,		/* 129 */
			0x0,		/* 0 */

	/* Parameter __MIDL__ICompleteStatusSystem0001 */


	/* Parameter __MIDL__ICompleteStatusUser0001 */


	/* Parameter __MIDL__ICompleteStatus0001 */


	/* Parameter __MIDL__IUpdateStateSystem0001 */


	/* Parameter __MIDL__IUpdateStateUser0001 */


	/* Parameter __MIDL__IUpdateState0001 */

/* 72 */	NdrFcShort( 0x2113 ),	/* Flags:  must size, must free, out, simple ref, srv alloc size=8 */
/* 74 */	NdrFcShort( 0x4 ),	/* ARM Stack size/offset = 4 */
/* 76 */	NdrFcShort( 0x24 ),	/* Type Offset=36 */

	/* Return value */


	/* Return value */


	/* Return value */


	/* Return value */


	/* Return value */


	/* Return value */

/* 78 */	NdrFcShort( 0x70 ),	/* Flags:  out, return, base type, */
/* 80 */	NdrFcShort( 0x8 ),	/* ARM Stack size/offset = 8 */
/* 82 */	0x8,		/* FC_LONG */
			0x0,		/* 0 */

	/* Procedure get_nextVersion */


	/* Procedure get_nextVersion */


	/* Procedure get_nextVersion */

/* 84 */	0x33,		/* FC_AUTO_HANDLE */
			0x6c,		/* Old Flags:  object, Oi2 */
/* 86 */	NdrFcLong( 0x0 ),	/* 0 */
/* 90 */	NdrFcShort( 0x5 ),	/* 5 */
/* 92 */	NdrFcShort( 0xc ),	/* ARM Stack size/offset = 12 */
/* 94 */	NdrFcShort( 0x0 ),	/* 0 */
/* 96 */	NdrFcShort( 0x8 ),	/* 8 */
/* 98 */	0x45,		/* Oi2 Flags:  srv must size, has return, has ext, */
			0x2,		/* 2 */
/* 100 */	0xe,		/* 14 */
			0x3,		/* Ext Flags:  new corr desc, clt corr check, */
/* 102 */	NdrFcShort( 0x1 ),	/* 1 */
/* 104 */	NdrFcShort( 0x0 ),	/* 0 */
/* 106 */	NdrFcShort( 0x0 ),	/* 0 */
/* 108 */	NdrFcShort( 0x2 ),	/* 2 */
/* 110 */	0x2,		/* 2 */
			0x80,		/* 128 */
/* 112 */	0x81,		/* 129 */
			0x0,		/* 0 */

	/* Parameter __MIDL__IUpdateStateSystem0002 */


	/* Parameter __MIDL__IUpdateStateUser0002 */


	/* Parameter __MIDL__IUpdateState0002 */

/* 114 */	NdrFcShort( 0x2113 ),	/* Flags:  must size, must free, out, simple ref, srv alloc size=8 */
/* 116 */	NdrFcShort( 0x4 ),	/* ARM Stack size/offset = 4 */
/* 118 */	NdrFcShort( 0x24 ),	/* Type Offset=36 */

	/* Return value */


	/* Return value */


	/* Return value */

/* 120 */	NdrFcShort( 0x70 ),	/* Flags:  out, return, base type, */
/* 122 */	NdrFcShort( 0x8 ),	/* ARM Stack size/offset = 8 */
/* 124 */	0x8,		/* FC_LONG */
			0x0,		/* 0 */

	/* Procedure get_downloadedBytes */


	/* Procedure get_downloadedBytes */


	/* Procedure get_downloadedBytes */

/* 126 */	0x33,		/* FC_AUTO_HANDLE */
			0x6c,		/* Old Flags:  object, Oi2 */
/* 128 */	NdrFcLong( 0x0 ),	/* 0 */
/* 132 */	NdrFcShort( 0x6 ),	/* 6 */
/* 134 */	NdrFcShort( 0xc ),	/* ARM Stack size/offset = 12 */
/* 136 */	NdrFcShort( 0x0 ),	/* 0 */
/* 138 */	NdrFcShort( 0x2c ),	/* 44 */
/* 140 */	0x44,		/* Oi2 Flags:  has return, has ext, */
			0x2,		/* 2 */
/* 142 */	0xe,		/* 14 */
			0x1,		/* Ext Flags:  new corr desc, */
/* 144 */	NdrFcShort( 0x0 ),	/* 0 */
/* 146 */	NdrFcShort( 0x0 ),	/* 0 */
/* 148 */	NdrFcShort( 0x0 ),	/* 0 */
/* 150 */	NdrFcShort( 0x2 ),	/* 2 */
/* 152 */	0x2,		/* 2 */
			0x80,		/* 128 */
/* 154 */	0x81,		/* 129 */
			0x0,		/* 0 */

	/* Parameter __MIDL__IUpdateStateSystem0003 */


	/* Parameter __MIDL__IUpdateStateUser0003 */


	/* Parameter __MIDL__IUpdateState0003 */

/* 156 */	NdrFcShort( 0x2150 ),	/* Flags:  out, base type, simple ref, srv alloc size=8 */
/* 158 */	NdrFcShort( 0x4 ),	/* ARM Stack size/offset = 4 */
/* 160 */	0xb,		/* FC_HYPER */
			0x0,		/* 0 */

	/* Return value */


	/* Return value */


	/* Return value */

/* 162 */	NdrFcShort( 0x70 ),	/* Flags:  out, return, base type, */
/* 164 */	NdrFcShort( 0x8 ),	/* ARM Stack size/offset = 8 */
/* 166 */	0x8,		/* FC_LONG */
			0x0,		/* 0 */

	/* Procedure get_totalBytes */


	/* Procedure get_totalBytes */


	/* Procedure get_totalBytes */

/* 168 */	0x33,		/* FC_AUTO_HANDLE */
			0x6c,		/* Old Flags:  object, Oi2 */
/* 170 */	NdrFcLong( 0x0 ),	/* 0 */
/* 174 */	NdrFcShort( 0x7 ),	/* 7 */
/* 176 */	NdrFcShort( 0xc ),	/* ARM Stack size/offset = 12 */
/* 178 */	NdrFcShort( 0x0 ),	/* 0 */
/* 180 */	NdrFcShort( 0x2c ),	/* 44 */
/* 182 */	0x44,		/* Oi2 Flags:  has return, has ext, */
			0x2,		/* 2 */
/* 184 */	0xe,		/* 14 */
			0x1,		/* Ext Flags:  new corr desc, */
/* 186 */	NdrFcShort( 0x0 ),	/* 0 */
/* 188 */	NdrFcShort( 0x0 ),	/* 0 */
/* 190 */	NdrFcShort( 0x0 ),	/* 0 */
/* 192 */	NdrFcShort( 0x2 ),	/* 2 */
/* 194 */	0x2,		/* 2 */
			0x80,		/* 128 */
/* 196 */	0x81,		/* 129 */
			0x0,		/* 0 */

	/* Parameter __MIDL__IUpdateStateSystem0004 */


	/* Parameter __MIDL__IUpdateStateUser0004 */


	/* Parameter __MIDL__IUpdateState0004 */

/* 198 */	NdrFcShort( 0x2150 ),	/* Flags:  out, base type, simple ref, srv alloc size=8 */
/* 200 */	NdrFcShort( 0x4 ),	/* ARM Stack size/offset = 4 */
/* 202 */	0xb,		/* FC_HYPER */
			0x0,		/* 0 */

	/* Return value */


	/* Return value */


	/* Return value */

/* 204 */	NdrFcShort( 0x70 ),	/* Flags:  out, return, base type, */
/* 206 */	NdrFcShort( 0x8 ),	/* ARM Stack size/offset = 8 */
/* 208 */	0x8,		/* FC_LONG */
			0x0,		/* 0 */

	/* Procedure get_installProgress */


	/* Procedure get_installProgress */


	/* Procedure get_installProgress */

/* 210 */	0x33,		/* FC_AUTO_HANDLE */
			0x6c,		/* Old Flags:  object, Oi2 */
/* 212 */	NdrFcLong( 0x0 ),	/* 0 */
/* 216 */	NdrFcShort( 0x8 ),	/* 8 */
/* 218 */	NdrFcShort( 0xc ),	/* ARM Stack size/offset = 12 */
/* 220 */	NdrFcShort( 0x0 ),	/* 0 */
/* 222 */	NdrFcShort( 0x24 ),	/* 36 */
/* 224 */	0x44,		/* Oi2 Flags:  has return, has ext, */
			0x2,		/* 2 */
/* 226 */	0xe,		/* 14 */
			0x1,		/* Ext Flags:  new corr desc, */
/* 228 */	NdrFcShort( 0x0 ),	/* 0 */
/* 230 */	NdrFcShort( 0x0 ),	/* 0 */
/* 232 */	NdrFcShort( 0x0 ),	/* 0 */
/* 234 */	NdrFcShort( 0x2 ),	/* 2 */
/* 236 */	0x2,		/* 2 */
			0x80,		/* 128 */
/* 238 */	0x81,		/* 129 */
			0x0,		/* 0 */

	/* Parameter __MIDL__IUpdateStateSystem0005 */


	/* Parameter __MIDL__IUpdateStateUser0005 */


	/* Parameter __MIDL__IUpdateState0005 */

/* 240 */	NdrFcShort( 0x2150 ),	/* Flags:  out, base type, simple ref, srv alloc size=8 */
/* 242 */	NdrFcShort( 0x4 ),	/* ARM Stack size/offset = 4 */
/* 244 */	0x8,		/* FC_LONG */
			0x0,		/* 0 */

	/* Return value */


	/* Return value */


	/* Return value */

/* 246 */	NdrFcShort( 0x70 ),	/* Flags:  out, return, base type, */
/* 248 */	NdrFcShort( 0x8 ),	/* ARM Stack size/offset = 8 */
/* 250 */	0x8,		/* FC_LONG */
			0x0,		/* 0 */

	/* Procedure get_errorCategory */


	/* Procedure get_errorCategory */


	/* Procedure get_errorCategory */

/* 252 */	0x33,		/* FC_AUTO_HANDLE */
			0x6c,		/* Old Flags:  object, Oi2 */
/* 254 */	NdrFcLong( 0x0 ),	/* 0 */
/* 258 */	NdrFcShort( 0x9 ),	/* 9 */
/* 260 */	NdrFcShort( 0xc ),	/* ARM Stack size/offset = 12 */
/* 262 */	NdrFcShort( 0x0 ),	/* 0 */
/* 264 */	NdrFcShort( 0x24 ),	/* 36 */
/* 266 */	0x44,		/* Oi2 Flags:  has return, has ext, */
			0x2,		/* 2 */
/* 268 */	0xe,		/* 14 */
			0x1,		/* Ext Flags:  new corr desc, */
/* 270 */	NdrFcShort( 0x0 ),	/* 0 */
/* 272 */	NdrFcShort( 0x0 ),	/* 0 */
/* 274 */	NdrFcShort( 0x0 ),	/* 0 */
/* 276 */	NdrFcShort( 0x2 ),	/* 2 */
/* 278 */	0x2,		/* 2 */
			0x80,		/* 128 */
/* 280 */	0x81,		/* 129 */
			0x0,		/* 0 */

	/* Parameter __MIDL__IUpdateStateSystem0006 */


	/* Parameter __MIDL__IUpdateStateUser0006 */


	/* Parameter __MIDL__IUpdateState0006 */

/* 282 */	NdrFcShort( 0x2150 ),	/* Flags:  out, base type, simple ref, srv alloc size=8 */
/* 284 */	NdrFcShort( 0x4 ),	/* ARM Stack size/offset = 4 */
/* 286 */	0x8,		/* FC_LONG */
			0x0,		/* 0 */

	/* Return value */


	/* Return value */


	/* Return value */

/* 288 */	NdrFcShort( 0x70 ),	/* Flags:  out, return, base type, */
/* 290 */	NdrFcShort( 0x8 ),	/* ARM Stack size/offset = 8 */
/* 292 */	0x8,		/* FC_LONG */
			0x0,		/* 0 */

	/* Procedure get_errorCode */


	/* Procedure get_errorCode */


	/* Procedure get_errorCode */

/* 294 */	0x33,		/* FC_AUTO_HANDLE */
			0x6c,		/* Old Flags:  object, Oi2 */
/* 296 */	NdrFcLong( 0x0 ),	/* 0 */
/* 300 */	NdrFcShort( 0xa ),	/* 10 */
/* 302 */	NdrFcShort( 0xc ),	/* ARM Stack size/offset = 12 */
/* 304 */	NdrFcShort( 0x0 ),	/* 0 */
/* 306 */	NdrFcShort( 0x24 ),	/* 36 */
/* 308 */	0x44,		/* Oi2 Flags:  has return, has ext, */
			0x2,		/* 2 */
/* 310 */	0xe,		/* 14 */
			0x1,		/* Ext Flags:  new corr desc, */
/* 312 */	NdrFcShort( 0x0 ),	/* 0 */
/* 314 */	NdrFcShort( 0x0 ),	/* 0 */
/* 316 */	NdrFcShort( 0x0 ),	/* 0 */
/* 318 */	NdrFcShort( 0x2 ),	/* 2 */
/* 320 */	0x2,		/* 2 */
			0x80,		/* 128 */
/* 322 */	0x81,		/* 129 */
			0x0,		/* 0 */

	/* Parameter __MIDL__IUpdateStateSystem0007 */


	/* Parameter __MIDL__IUpdateStateUser0007 */


	/* Parameter __MIDL__IUpdateState0007 */

/* 324 */	NdrFcShort( 0x2150 ),	/* Flags:  out, base type, simple ref, srv alloc size=8 */
/* 326 */	NdrFcShort( 0x4 ),	/* ARM Stack size/offset = 4 */
/* 328 */	0x8,		/* FC_LONG */
			0x0,		/* 0 */

	/* Return value */


	/* Return value */


	/* Return value */

/* 330 */	NdrFcShort( 0x70 ),	/* Flags:  out, return, base type, */
/* 332 */	NdrFcShort( 0x8 ),	/* ARM Stack size/offset = 8 */
/* 334 */	0x8,		/* FC_LONG */
			0x0,		/* 0 */

	/* Procedure get_extraCode1 */


	/* Procedure get_extraCode1 */


	/* Procedure get_extraCode1 */

/* 336 */	0x33,		/* FC_AUTO_HANDLE */
			0x6c,		/* Old Flags:  object, Oi2 */
/* 338 */	NdrFcLong( 0x0 ),	/* 0 */
/* 342 */	NdrFcShort( 0xb ),	/* 11 */
/* 344 */	NdrFcShort( 0xc ),	/* ARM Stack size/offset = 12 */
/* 346 */	NdrFcShort( 0x0 ),	/* 0 */
/* 348 */	NdrFcShort( 0x24 ),	/* 36 */
/* 350 */	0x44,		/* Oi2 Flags:  has return, has ext, */
			0x2,		/* 2 */
/* 352 */	0xe,		/* 14 */
			0x1,		/* Ext Flags:  new corr desc, */
/* 354 */	NdrFcShort( 0x0 ),	/* 0 */
/* 356 */	NdrFcShort( 0x0 ),	/* 0 */
/* 358 */	NdrFcShort( 0x0 ),	/* 0 */
/* 360 */	NdrFcShort( 0x2 ),	/* 2 */
/* 362 */	0x2,		/* 2 */
			0x80,		/* 128 */
/* 364 */	0x81,		/* 129 */
			0x0,		/* 0 */

	/* Parameter __MIDL__IUpdateStateSystem0008 */


	/* Parameter __MIDL__IUpdateStateUser0008 */


	/* Parameter __MIDL__IUpdateState0008 */

/* 366 */	NdrFcShort( 0x2150 ),	/* Flags:  out, base type, simple ref, srv alloc size=8 */
/* 368 */	NdrFcShort( 0x4 ),	/* ARM Stack size/offset = 4 */
/* 370 */	0x8,		/* FC_LONG */
			0x0,		/* 0 */

	/* Return value */


	/* Return value */


	/* Return value */

/* 372 */	NdrFcShort( 0x70 ),	/* Flags:  out, return, base type, */
/* 374 */	NdrFcShort( 0x8 ),	/* ARM Stack size/offset = 8 */
/* 376 */	0x8,		/* FC_LONG */
			0x0,		/* 0 */

	/* Procedure get_ecp */


	/* Procedure get_ecp */


	/* Procedure get_ecp */


	/* Procedure get_installerText */


	/* Procedure get_installerText */


	/* Procedure get_installerText */

/* 378 */	0x33,		/* FC_AUTO_HANDLE */
			0x6c,		/* Old Flags:  object, Oi2 */
/* 380 */	NdrFcLong( 0x0 ),	/* 0 */
/* 384 */	NdrFcShort( 0xc ),	/* 12 */
/* 386 */	NdrFcShort( 0xc ),	/* ARM Stack size/offset = 12 */
/* 388 */	NdrFcShort( 0x0 ),	/* 0 */
/* 390 */	NdrFcShort( 0x8 ),	/* 8 */
/* 392 */	0x45,		/* Oi2 Flags:  srv must size, has return, has ext, */
			0x2,		/* 2 */
/* 394 */	0xe,		/* 14 */
			0x3,		/* Ext Flags:  new corr desc, clt corr check, */
/* 396 */	NdrFcShort( 0x1 ),	/* 1 */
/* 398 */	NdrFcShort( 0x0 ),	/* 0 */
/* 400 */	NdrFcShort( 0x0 ),	/* 0 */
/* 402 */	NdrFcShort( 0x2 ),	/* 2 */
/* 404 */	0x2,		/* 2 */
			0x80,		/* 128 */
/* 406 */	0x81,		/* 129 */
			0x0,		/* 0 */

	/* Parameter __MIDL__IUpdaterAppStateSystem0005 */


	/* Parameter __MIDL__IUpdaterAppStateUser0005 */


	/* Parameter __MIDL__IUpdaterAppState0005 */


	/* Parameter __MIDL__IUpdateStateSystem0009 */


	/* Parameter __MIDL__IUpdateStateUser0009 */


	/* Parameter __MIDL__IUpdateState0009 */

/* 408 */	NdrFcShort( 0x2113 ),	/* Flags:  must size, must free, out, simple ref, srv alloc size=8 */
/* 410 */	NdrFcShort( 0x4 ),	/* ARM Stack size/offset = 4 */
/* 412 */	NdrFcShort( 0x24 ),	/* Type Offset=36 */

	/* Return value */


	/* Return value */


	/* Return value */


	/* Return value */


	/* Return value */


	/* Return value */

/* 414 */	NdrFcShort( 0x70 ),	/* Flags:  out, return, base type, */
/* 416 */	NdrFcShort( 0x8 ),	/* ARM Stack size/offset = 8 */
/* 418 */	0x8,		/* FC_LONG */
			0x0,		/* 0 */

	/* Procedure get_installerCommandLine */


	/* Procedure get_installerCommandLine */


	/* Procedure get_installerCommandLine */

/* 420 */	0x33,		/* FC_AUTO_HANDLE */
			0x6c,		/* Old Flags:  object, Oi2 */
/* 422 */	NdrFcLong( 0x0 ),	/* 0 */
/* 426 */	NdrFcShort( 0xd ),	/* 13 */
/* 428 */	NdrFcShort( 0xc ),	/* ARM Stack size/offset = 12 */
/* 430 */	NdrFcShort( 0x0 ),	/* 0 */
/* 432 */	NdrFcShort( 0x8 ),	/* 8 */
/* 434 */	0x45,		/* Oi2 Flags:  srv must size, has return, has ext, */
			0x2,		/* 2 */
/* 436 */	0xe,		/* 14 */
			0x3,		/* Ext Flags:  new corr desc, clt corr check, */
/* 438 */	NdrFcShort( 0x1 ),	/* 1 */
/* 440 */	NdrFcShort( 0x0 ),	/* 0 */
/* 442 */	NdrFcShort( 0x0 ),	/* 0 */
/* 444 */	NdrFcShort( 0x2 ),	/* 2 */
/* 446 */	0x2,		/* 2 */
			0x80,		/* 128 */
/* 448 */	0x81,		/* 129 */
			0x0,		/* 0 */

	/* Parameter __MIDL__IUpdateStateSystem0010 */


	/* Parameter __MIDL__IUpdateStateUser0010 */


	/* Parameter __MIDL__IUpdateState0010 */

/* 450 */	NdrFcShort( 0x2113 ),	/* Flags:  must size, must free, out, simple ref, srv alloc size=8 */
/* 452 */	NdrFcShort( 0x4 ),	/* ARM Stack size/offset = 4 */
/* 454 */	NdrFcShort( 0x24 ),	/* Type Offset=36 */

	/* Return value */


	/* Return value */


	/* Return value */

/* 456 */	NdrFcShort( 0x70 ),	/* Flags:  out, return, base type, */
/* 458 */	NdrFcShort( 0x8 ),	/* ARM Stack size/offset = 8 */
/* 460 */	0x8,		/* FC_LONG */
			0x0,		/* 0 */

	/* Procedure OnStateChange */

/* 462 */	0x33,		/* FC_AUTO_HANDLE */
			0x6c,		/* Old Flags:  object, Oi2 */
/* 464 */	NdrFcLong( 0x0 ),	/* 0 */
/* 468 */	NdrFcShort( 0x3 ),	/* 3 */
/* 470 */	NdrFcShort( 0xc ),	/* ARM Stack size/offset = 12 */
/* 472 */	NdrFcShort( 0x0 ),	/* 0 */
/* 474 */	NdrFcShort( 0x8 ),	/* 8 */
/* 476 */	0x46,		/* Oi2 Flags:  clt must size, has return, has ext, */
			0x2,		/* 2 */
/* 478 */	0xe,		/* 14 */
			0x1,		/* Ext Flags:  new corr desc, */
/* 480 */	NdrFcShort( 0x0 ),	/* 0 */
/* 482 */	NdrFcShort( 0x0 ),	/* 0 */
/* 484 */	NdrFcShort( 0x0 ),	/* 0 */
/* 486 */	NdrFcShort( 0x2 ),	/* 2 */
/* 488 */	0x2,		/* 2 */
			0x80,		/* 128 */
/* 490 */	0x81,		/* 129 */
			0x0,		/* 0 */

	/* Parameter update_state */

/* 492 */	NdrFcShort( 0xb ),	/* Flags:  must size, must free, in, */
/* 494 */	NdrFcShort( 0x4 ),	/* ARM Stack size/offset = 4 */
/* 496 */	NdrFcShort( 0x32 ),	/* Type Offset=50 */

	/* Return value */

/* 498 */	NdrFcShort( 0x70 ),	/* Flags:  out, return, base type, */
/* 500 */	NdrFcShort( 0x8 ),	/* ARM Stack size/offset = 8 */
/* 502 */	0x8,		/* FC_LONG */
			0x0,		/* 0 */

	/* Procedure OnComplete */

/* 504 */	0x33,		/* FC_AUTO_HANDLE */
			0x6c,		/* Old Flags:  object, Oi2 */
/* 506 */	NdrFcLong( 0x0 ),	/* 0 */
/* 510 */	NdrFcShort( 0x4 ),	/* 4 */
/* 512 */	NdrFcShort( 0xc ),	/* ARM Stack size/offset = 12 */
/* 514 */	NdrFcShort( 0x0 ),	/* 0 */
/* 516 */	NdrFcShort( 0x8 ),	/* 8 */
/* 518 */	0x46,		/* Oi2 Flags:  clt must size, has return, has ext, */
			0x2,		/* 2 */
/* 520 */	0xe,		/* 14 */
			0x1,		/* Ext Flags:  new corr desc, */
/* 522 */	NdrFcShort( 0x0 ),	/* 0 */
/* 524 */	NdrFcShort( 0x0 ),	/* 0 */
/* 526 */	NdrFcShort( 0x0 ),	/* 0 */
/* 528 */	NdrFcShort( 0x2 ),	/* 2 */
/* 530 */	0x2,		/* 2 */
			0x80,		/* 128 */
/* 532 */	0x81,		/* 129 */
			0x0,		/* 0 */

	/* Parameter status */

/* 534 */	NdrFcShort( 0xb ),	/* Flags:  must size, must free, in, */
/* 536 */	NdrFcShort( 0x4 ),	/* ARM Stack size/offset = 4 */
/* 538 */	NdrFcShort( 0x44 ),	/* Type Offset=68 */

	/* Return value */

/* 540 */	NdrFcShort( 0x70 ),	/* Flags:  out, return, base type, */
/* 542 */	NdrFcShort( 0x8 ),	/* ARM Stack size/offset = 8 */
/* 544 */	0x8,		/* FC_LONG */
			0x0,		/* 0 */

	/* Procedure OnStateChange */

/* 546 */	0x33,		/* FC_AUTO_HANDLE */
			0x6c,		/* Old Flags:  object, Oi2 */
/* 548 */	NdrFcLong( 0x0 ),	/* 0 */
/* 552 */	NdrFcShort( 0x3 ),	/* 3 */
/* 554 */	NdrFcShort( 0xc ),	/* ARM Stack size/offset = 12 */
/* 556 */	NdrFcShort( 0x0 ),	/* 0 */
/* 558 */	NdrFcShort( 0x8 ),	/* 8 */
/* 560 */	0x46,		/* Oi2 Flags:  clt must size, has return, has ext, */
			0x2,		/* 2 */
/* 562 */	0xe,		/* 14 */
			0x1,		/* Ext Flags:  new corr desc, */
/* 564 */	NdrFcShort( 0x0 ),	/* 0 */
/* 566 */	NdrFcShort( 0x0 ),	/* 0 */
/* 568 */	NdrFcShort( 0x0 ),	/* 0 */
/* 570 */	NdrFcShort( 0x2 ),	/* 2 */
/* 572 */	0x2,		/* 2 */
			0x80,		/* 128 */
/* 574 */	0x81,		/* 129 */
			0x0,		/* 0 */

	/* Parameter update_state */

/* 576 */	NdrFcShort( 0xb ),	/* Flags:  must size, must free, in, */
/* 578 */	NdrFcShort( 0x4 ),	/* ARM Stack size/offset = 4 */
/* 580 */	NdrFcShort( 0x56 ),	/* Type Offset=86 */

	/* Return value */

/* 582 */	NdrFcShort( 0x70 ),	/* Flags:  out, return, base type, */
/* 584 */	NdrFcShort( 0x8 ),	/* ARM Stack size/offset = 8 */
/* 586 */	0x8,		/* FC_LONG */
			0x0,		/* 0 */

	/* Procedure OnComplete */

/* 588 */	0x33,		/* FC_AUTO_HANDLE */
			0x6c,		/* Old Flags:  object, Oi2 */
/* 590 */	NdrFcLong( 0x0 ),	/* 0 */
/* 594 */	NdrFcShort( 0x4 ),	/* 4 */
/* 596 */	NdrFcShort( 0xc ),	/* ARM Stack size/offset = 12 */
/* 598 */	NdrFcShort( 0x0 ),	/* 0 */
/* 600 */	NdrFcShort( 0x8 ),	/* 8 */
/* 602 */	0x46,		/* Oi2 Flags:  clt must size, has return, has ext, */
			0x2,		/* 2 */
/* 604 */	0xe,		/* 14 */
			0x1,		/* Ext Flags:  new corr desc, */
/* 606 */	NdrFcShort( 0x0 ),	/* 0 */
/* 608 */	NdrFcShort( 0x0 ),	/* 0 */
/* 610 */	NdrFcShort( 0x0 ),	/* 0 */
/* 612 */	NdrFcShort( 0x2 ),	/* 2 */
/* 614 */	0x2,		/* 2 */
			0x80,		/* 128 */
/* 616 */	0x81,		/* 129 */
			0x0,		/* 0 */

	/* Parameter status */

/* 618 */	NdrFcShort( 0xb ),	/* Flags:  must size, must free, in, */
/* 620 */	NdrFcShort( 0x4 ),	/* ARM Stack size/offset = 4 */
/* 622 */	NdrFcShort( 0x68 ),	/* Type Offset=104 */

	/* Return value */

/* 624 */	NdrFcShort( 0x70 ),	/* Flags:  out, return, base type, */
/* 626 */	NdrFcShort( 0x8 ),	/* ARM Stack size/offset = 8 */
/* 628 */	0x8,		/* FC_LONG */
			0x0,		/* 0 */

	/* Procedure OnStateChange */

/* 630 */	0x33,		/* FC_AUTO_HANDLE */
			0x6c,		/* Old Flags:  object, Oi2 */
/* 632 */	NdrFcLong( 0x0 ),	/* 0 */
/* 636 */	NdrFcShort( 0x3 ),	/* 3 */
/* 638 */	NdrFcShort( 0xc ),	/* ARM Stack size/offset = 12 */
/* 640 */	NdrFcShort( 0x0 ),	/* 0 */
/* 642 */	NdrFcShort( 0x8 ),	/* 8 */
/* 644 */	0x46,		/* Oi2 Flags:  clt must size, has return, has ext, */
			0x2,		/* 2 */
/* 646 */	0xe,		/* 14 */
			0x1,		/* Ext Flags:  new corr desc, */
/* 648 */	NdrFcShort( 0x0 ),	/* 0 */
/* 650 */	NdrFcShort( 0x0 ),	/* 0 */
/* 652 */	NdrFcShort( 0x0 ),	/* 0 */
/* 654 */	NdrFcShort( 0x2 ),	/* 2 */
/* 656 */	0x2,		/* 2 */
			0x80,		/* 128 */
/* 658 */	0x81,		/* 129 */
			0x0,		/* 0 */

	/* Parameter update_state */

/* 660 */	NdrFcShort( 0xb ),	/* Flags:  must size, must free, in, */
/* 662 */	NdrFcShort( 0x4 ),	/* ARM Stack size/offset = 4 */
/* 664 */	NdrFcShort( 0x7a ),	/* Type Offset=122 */

	/* Return value */

/* 666 */	NdrFcShort( 0x70 ),	/* Flags:  out, return, base type, */
/* 668 */	NdrFcShort( 0x8 ),	/* ARM Stack size/offset = 8 */
/* 670 */	0x8,		/* FC_LONG */
			0x0,		/* 0 */

	/* Procedure OnComplete */

/* 672 */	0x33,		/* FC_AUTO_HANDLE */
			0x6c,		/* Old Flags:  object, Oi2 */
/* 674 */	NdrFcLong( 0x0 ),	/* 0 */
/* 678 */	NdrFcShort( 0x4 ),	/* 4 */
/* 680 */	NdrFcShort( 0xc ),	/* ARM Stack size/offset = 12 */
/* 682 */	NdrFcShort( 0x0 ),	/* 0 */
/* 684 */	NdrFcShort( 0x8 ),	/* 8 */
/* 686 */	0x46,		/* Oi2 Flags:  clt must size, has return, has ext, */
			0x2,		/* 2 */
/* 688 */	0xe,		/* 14 */
			0x1,		/* Ext Flags:  new corr desc, */
/* 690 */	NdrFcShort( 0x0 ),	/* 0 */
/* 692 */	NdrFcShort( 0x0 ),	/* 0 */
/* 694 */	NdrFcShort( 0x0 ),	/* 0 */
/* 696 */	NdrFcShort( 0x2 ),	/* 2 */
/* 698 */	0x2,		/* 2 */
			0x80,		/* 128 */
/* 700 */	0x81,		/* 129 */
			0x0,		/* 0 */

	/* Parameter status */

/* 702 */	NdrFcShort( 0xb ),	/* Flags:  must size, must free, in, */
/* 704 */	NdrFcShort( 0x4 ),	/* ARM Stack size/offset = 4 */
/* 706 */	NdrFcShort( 0x8c ),	/* Type Offset=140 */

	/* Return value */

/* 708 */	NdrFcShort( 0x70 ),	/* Flags:  out, return, base type, */
/* 710 */	NdrFcShort( 0x8 ),	/* ARM Stack size/offset = 8 */
/* 712 */	0x8,		/* FC_LONG */
			0x0,		/* 0 */

	/* Procedure Run */


	/* Procedure Run */


	/* Procedure Run */

/* 714 */	0x33,		/* FC_AUTO_HANDLE */
			0x6c,		/* Old Flags:  object, Oi2 */
/* 716 */	NdrFcLong( 0x0 ),	/* 0 */
/* 720 */	NdrFcShort( 0x3 ),	/* 3 */
/* 722 */	NdrFcShort( 0xc ),	/* ARM Stack size/offset = 12 */
/* 724 */	NdrFcShort( 0x8 ),	/* 8 */
/* 726 */	NdrFcShort( 0x8 ),	/* 8 */
/* 728 */	0x44,		/* Oi2 Flags:  has return, has ext, */
			0x2,		/* 2 */
/* 730 */	0xe,		/* 14 */
			0x1,		/* Ext Flags:  new corr desc, */
/* 732 */	NdrFcShort( 0x0 ),	/* 0 */
/* 734 */	NdrFcShort( 0x0 ),	/* 0 */
/* 736 */	NdrFcShort( 0x0 ),	/* 0 */
/* 738 */	NdrFcShort( 0x2 ),	/* 2 */
/* 740 */	0x2,		/* 2 */
			0x80,		/* 128 */
/* 742 */	0x81,		/* 129 */
			0x0,		/* 0 */

	/* Parameter result */


	/* Parameter result */


	/* Parameter result */

/* 744 */	NdrFcShort( 0x48 ),	/* Flags:  in, base type, */
/* 746 */	NdrFcShort( 0x4 ),	/* ARM Stack size/offset = 4 */
/* 748 */	0x8,		/* FC_LONG */
			0x0,		/* 0 */

	/* Return value */


	/* Return value */


	/* Return value */

/* 750 */	NdrFcShort( 0x70 ),	/* Flags:  out, return, base type, */
/* 752 */	NdrFcShort( 0x8 ),	/* ARM Stack size/offset = 8 */
/* 754 */	0x8,		/* FC_LONG */
			0x0,		/* 0 */

	/* Procedure get_appId */


	/* Procedure get_appId */


	/* Procedure get_appId */

/* 756 */	0x33,		/* FC_AUTO_HANDLE */
			0x6c,		/* Old Flags:  object, Oi2 */
/* 758 */	NdrFcLong( 0x0 ),	/* 0 */
/* 762 */	NdrFcShort( 0x7 ),	/* 7 */
/* 764 */	NdrFcShort( 0xc ),	/* ARM Stack size/offset = 12 */
/* 766 */	NdrFcShort( 0x0 ),	/* 0 */
/* 768 */	NdrFcShort( 0x8 ),	/* 8 */
/* 770 */	0x45,		/* Oi2 Flags:  srv must size, has return, has ext, */
			0x2,		/* 2 */
/* 772 */	0xe,		/* 14 */
			0x3,		/* Ext Flags:  new corr desc, clt corr check, */
/* 774 */	NdrFcShort( 0x1 ),	/* 1 */
/* 776 */	NdrFcShort( 0x0 ),	/* 0 */
/* 778 */	NdrFcShort( 0x0 ),	/* 0 */
/* 780 */	NdrFcShort( 0x2 ),	/* 2 */
/* 782 */	0x2,		/* 2 */
			0x80,		/* 128 */
/* 784 */	0x81,		/* 129 */
			0x0,		/* 0 */

	/* Parameter __MIDL__IUpdaterAppStateSystem0000 */


	/* Parameter __MIDL__IUpdaterAppStateUser0000 */


	/* Parameter __MIDL__IUpdaterAppState0000 */

/* 786 */	NdrFcShort( 0x2113 ),	/* Flags:  must size, must free, out, simple ref, srv alloc size=8 */
/* 788 */	NdrFcShort( 0x4 ),	/* ARM Stack size/offset = 4 */
/* 790 */	NdrFcShort( 0x24 ),	/* Type Offset=36 */

	/* Return value */


	/* Return value */


	/* Return value */

/* 792 */	NdrFcShort( 0x70 ),	/* Flags:  out, return, base type, */
/* 794 */	NdrFcShort( 0x8 ),	/* ARM Stack size/offset = 8 */
/* 796 */	0x8,		/* FC_LONG */
			0x0,		/* 0 */

	/* Procedure get_version */


	/* Procedure get_version */


	/* Procedure get_version */

/* 798 */	0x33,		/* FC_AUTO_HANDLE */
			0x6c,		/* Old Flags:  object, Oi2 */
/* 800 */	NdrFcLong( 0x0 ),	/* 0 */
/* 804 */	NdrFcShort( 0x8 ),	/* 8 */
/* 806 */	NdrFcShort( 0xc ),	/* ARM Stack size/offset = 12 */
/* 808 */	NdrFcShort( 0x0 ),	/* 0 */
/* 810 */	NdrFcShort( 0x8 ),	/* 8 */
/* 812 */	0x45,		/* Oi2 Flags:  srv must size, has return, has ext, */
			0x2,		/* 2 */
/* 814 */	0xe,		/* 14 */
			0x3,		/* Ext Flags:  new corr desc, clt corr check, */
/* 816 */	NdrFcShort( 0x1 ),	/* 1 */
/* 818 */	NdrFcShort( 0x0 ),	/* 0 */
/* 820 */	NdrFcShort( 0x0 ),	/* 0 */
/* 822 */	NdrFcShort( 0x2 ),	/* 2 */
/* 824 */	0x2,		/* 2 */
			0x80,		/* 128 */
/* 826 */	0x81,		/* 129 */
			0x0,		/* 0 */

	/* Parameter __MIDL__IUpdaterAppStateSystem0001 */


	/* Parameter __MIDL__IUpdaterAppStateUser0001 */


	/* Parameter __MIDL__IUpdaterAppState0001 */

/* 828 */	NdrFcShort( 0x2113 ),	/* Flags:  must size, must free, out, simple ref, srv alloc size=8 */
/* 830 */	NdrFcShort( 0x4 ),	/* ARM Stack size/offset = 4 */
/* 832 */	NdrFcShort( 0x24 ),	/* Type Offset=36 */

	/* Return value */


	/* Return value */


	/* Return value */

/* 834 */	NdrFcShort( 0x70 ),	/* Flags:  out, return, base type, */
/* 836 */	NdrFcShort( 0x8 ),	/* ARM Stack size/offset = 8 */
/* 838 */	0x8,		/* FC_LONG */
			0x0,		/* 0 */

	/* Procedure get_ap */


	/* Procedure get_ap */


	/* Procedure get_ap */

/* 840 */	0x33,		/* FC_AUTO_HANDLE */
			0x6c,		/* Old Flags:  object, Oi2 */
/* 842 */	NdrFcLong( 0x0 ),	/* 0 */
/* 846 */	NdrFcShort( 0x9 ),	/* 9 */
/* 848 */	NdrFcShort( 0xc ),	/* ARM Stack size/offset = 12 */
/* 850 */	NdrFcShort( 0x0 ),	/* 0 */
/* 852 */	NdrFcShort( 0x8 ),	/* 8 */
/* 854 */	0x45,		/* Oi2 Flags:  srv must size, has return, has ext, */
			0x2,		/* 2 */
/* 856 */	0xe,		/* 14 */
			0x3,		/* Ext Flags:  new corr desc, clt corr check, */
/* 858 */	NdrFcShort( 0x1 ),	/* 1 */
/* 860 */	NdrFcShort( 0x0 ),	/* 0 */
/* 862 */	NdrFcShort( 0x0 ),	/* 0 */
/* 864 */	NdrFcShort( 0x2 ),	/* 2 */
/* 866 */	0x2,		/* 2 */
			0x80,		/* 128 */
/* 868 */	0x81,		/* 129 */
			0x0,		/* 0 */

	/* Parameter __MIDL__IUpdaterAppStateSystem0002 */


	/* Parameter __MIDL__IUpdaterAppStateUser0002 */


	/* Parameter __MIDL__IUpdaterAppState0002 */

/* 870 */	NdrFcShort( 0x2113 ),	/* Flags:  must size, must free, out, simple ref, srv alloc size=8 */
/* 872 */	NdrFcShort( 0x4 ),	/* ARM Stack size/offset = 4 */
/* 874 */	NdrFcShort( 0x24 ),	/* Type Offset=36 */

	/* Return value */


	/* Return value */


	/* Return value */

/* 876 */	NdrFcShort( 0x70 ),	/* Flags:  out, return, base type, */
/* 878 */	NdrFcShort( 0x8 ),	/* ARM Stack size/offset = 8 */
/* 880 */	0x8,		/* FC_LONG */
			0x0,		/* 0 */

	/* Procedure get_brandCode */


	/* Procedure get_brandCode */


	/* Procedure get_brandCode */

/* 882 */	0x33,		/* FC_AUTO_HANDLE */
			0x6c,		/* Old Flags:  object, Oi2 */
/* 884 */	NdrFcLong( 0x0 ),	/* 0 */
/* 888 */	NdrFcShort( 0xa ),	/* 10 */
/* 890 */	NdrFcShort( 0xc ),	/* ARM Stack size/offset = 12 */
/* 892 */	NdrFcShort( 0x0 ),	/* 0 */
/* 894 */	NdrFcShort( 0x8 ),	/* 8 */
/* 896 */	0x45,		/* Oi2 Flags:  srv must size, has return, has ext, */
			0x2,		/* 2 */
/* 898 */	0xe,		/* 14 */
			0x3,		/* Ext Flags:  new corr desc, clt corr check, */
/* 900 */	NdrFcShort( 0x1 ),	/* 1 */
/* 902 */	NdrFcShort( 0x0 ),	/* 0 */
/* 904 */	NdrFcShort( 0x0 ),	/* 0 */
/* 906 */	NdrFcShort( 0x2 ),	/* 2 */
/* 908 */	0x2,		/* 2 */
			0x80,		/* 128 */
/* 910 */	0x81,		/* 129 */
			0x0,		/* 0 */

	/* Parameter __MIDL__IUpdaterAppStateSystem0003 */


	/* Parameter __MIDL__IUpdaterAppStateUser0003 */


	/* Parameter __MIDL__IUpdaterAppState0003 */

/* 912 */	NdrFcShort( 0x2113 ),	/* Flags:  must size, must free, out, simple ref, srv alloc size=8 */
/* 914 */	NdrFcShort( 0x4 ),	/* ARM Stack size/offset = 4 */
/* 916 */	NdrFcShort( 0x24 ),	/* Type Offset=36 */

	/* Return value */


	/* Return value */


	/* Return value */

/* 918 */	NdrFcShort( 0x70 ),	/* Flags:  out, return, base type, */
/* 920 */	NdrFcShort( 0x8 ),	/* ARM Stack size/offset = 8 */
/* 922 */	0x8,		/* FC_LONG */
			0x0,		/* 0 */

	/* Procedure get_brandPath */


	/* Procedure get_brandPath */


	/* Procedure get_brandPath */

/* 924 */	0x33,		/* FC_AUTO_HANDLE */
			0x6c,		/* Old Flags:  object, Oi2 */
/* 926 */	NdrFcLong( 0x0 ),	/* 0 */
/* 930 */	NdrFcShort( 0xb ),	/* 11 */
/* 932 */	NdrFcShort( 0xc ),	/* ARM Stack size/offset = 12 */
/* 934 */	NdrFcShort( 0x0 ),	/* 0 */
/* 936 */	NdrFcShort( 0x8 ),	/* 8 */
/* 938 */	0x45,		/* Oi2 Flags:  srv must size, has return, has ext, */
			0x2,		/* 2 */
/* 940 */	0xe,		/* 14 */
			0x3,		/* Ext Flags:  new corr desc, clt corr check, */
/* 942 */	NdrFcShort( 0x1 ),	/* 1 */
/* 944 */	NdrFcShort( 0x0 ),	/* 0 */
/* 946 */	NdrFcShort( 0x0 ),	/* 0 */
/* 948 */	NdrFcShort( 0x2 ),	/* 2 */
/* 950 */	0x2,		/* 2 */
			0x80,		/* 128 */
/* 952 */	0x81,		/* 129 */
			0x0,		/* 0 */

	/* Parameter __MIDL__IUpdaterAppStateSystem0004 */


	/* Parameter __MIDL__IUpdaterAppStateUser0004 */


	/* Parameter __MIDL__IUpdaterAppState0004 */

/* 954 */	NdrFcShort( 0x2113 ),	/* Flags:  must size, must free, out, simple ref, srv alloc size=8 */
/* 956 */	NdrFcShort( 0x4 ),	/* ARM Stack size/offset = 4 */
/* 958 */	NdrFcShort( 0x24 ),	/* Type Offset=36 */

	/* Return value */


	/* Return value */


	/* Return value */

/* 960 */	NdrFcShort( 0x70 ),	/* Flags:  out, return, base type, */
/* 962 */	NdrFcShort( 0x8 ),	/* ARM Stack size/offset = 8 */
/* 964 */	0x8,		/* FC_LONG */
			0x0,		/* 0 */

	/* Procedure Run */


	/* Procedure Run */


	/* Procedure Run */

/* 966 */	0x33,		/* FC_AUTO_HANDLE */
			0x6c,		/* Old Flags:  object, Oi2 */
/* 968 */	NdrFcLong( 0x0 ),	/* 0 */
/* 972 */	NdrFcShort( 0x3 ),	/* 3 */
/* 974 */	NdrFcShort( 0x1c ),	/* ARM Stack size/offset = 28 */
/* 976 */	NdrFcShort( 0x0 ),	/* 0 */
/* 978 */	NdrFcShort( 0x8 ),	/* 8 */
/* 980 */	0x46,		/* Oi2 Flags:  clt must size, has return, has ext, */
			0x2,		/* 2 */
/* 982 */	0x12,		/* 18 */
			0x5,		/* Ext Flags:  new corr desc, srv corr check, */
/* 984 */	NdrFcShort( 0x0 ),	/* 0 */
/* 986 */	NdrFcShort( 0x1 ),	/* 1 */
/* 988 */	NdrFcShort( 0x0 ),	/* 0 */
/* 990 */	NdrFcShort( 0x6 ),	/* 6 */
/* 992 */	0x6,		/* 6 */
			0x80,		/* 128 */
/* 994 */	0x9f,		/* 159 */
			0x82,		/* 130 */
/* 996 */	0x83,		/* 131 */
			0xfc,		/* 252 */
/* 998 */	0xfc,		/* 252 */
			0x0,		/* 0 */

	/* Parameter app_states */


	/* Parameter app_states */


	/* Parameter app_states */

/* 1000 */	NdrFcShort( 0x8b ),	/* Flags:  must size, must free, in, by val, */
/* 1002 */	NdrFcShort( 0x8 ),	/* ARM Stack size/offset = 8 */
/* 1004 */	NdrFcShort( 0x486 ),	/* Type Offset=1158 */

	/* Return value */


	/* Return value */


	/* Return value */

/* 1006 */	NdrFcShort( 0x70 ),	/* Flags:  out, return, base type, */
/* 1008 */	NdrFcShort( 0x18 ),	/* ARM Stack size/offset = 24 */
/* 1010 */	0x8,		/* FC_LONG */
			0x0,		/* 0 */

	/* Procedure GetVersion */


	/* Procedure GetVersion */


	/* Procedure GetVersion */

/* 1012 */	0x33,		/* FC_AUTO_HANDLE */
			0x6c,		/* Old Flags:  object, Oi2 */
/* 1014 */	NdrFcLong( 0x0 ),	/* 0 */
/* 1018 */	NdrFcShort( 0x3 ),	/* 3 */
/* 1020 */	NdrFcShort( 0xc ),	/* ARM Stack size/offset = 12 */
/* 1022 */	NdrFcShort( 0x0 ),	/* 0 */
/* 1024 */	NdrFcShort( 0x8 ),	/* 8 */
/* 1026 */	0x45,		/* Oi2 Flags:  srv must size, has return, has ext, */
			0x2,		/* 2 */
/* 1028 */	0xe,		/* 14 */
			0x3,		/* Ext Flags:  new corr desc, clt corr check, */
/* 1030 */	NdrFcShort( 0x1 ),	/* 1 */
/* 1032 */	NdrFcShort( 0x0 ),	/* 0 */
/* 1034 */	NdrFcShort( 0x0 ),	/* 0 */
/* 1036 */	NdrFcShort( 0x2 ),	/* 2 */
/* 1038 */	0x2,		/* 2 */
			0x80,		/* 128 */
/* 1040 */	0x81,		/* 129 */
			0x0,		/* 0 */

	/* Parameter version */


	/* Parameter version */


	/* Parameter version */

/* 1042 */	NdrFcShort( 0x2113 ),	/* Flags:  must size, must free, out, simple ref, srv alloc size=8 */
/* 1044 */	NdrFcShort( 0x4 ),	/* ARM Stack size/offset = 4 */
/* 1046 */	NdrFcShort( 0x24 ),	/* Type Offset=36 */

	/* Return value */


	/* Return value */


	/* Return value */

/* 1048 */	NdrFcShort( 0x70 ),	/* Flags:  out, return, base type, */
/* 1050 */	NdrFcShort( 0x8 ),	/* ARM Stack size/offset = 8 */
/* 1052 */	0x8,		/* FC_LONG */
			0x0,		/* 0 */

	/* Procedure FetchPolicies */

/* 1054 */	0x33,		/* FC_AUTO_HANDLE */
			0x6c,		/* Old Flags:  object, Oi2 */
/* 1056 */	NdrFcLong( 0x0 ),	/* 0 */
/* 1060 */	NdrFcShort( 0x4 ),	/* 4 */
/* 1062 */	NdrFcShort( 0xc ),	/* ARM Stack size/offset = 12 */
/* 1064 */	NdrFcShort( 0x0 ),	/* 0 */
/* 1066 */	NdrFcShort( 0x8 ),	/* 8 */
/* 1068 */	0x46,		/* Oi2 Flags:  clt must size, has return, has ext, */
			0x2,		/* 2 */
/* 1070 */	0xe,		/* 14 */
			0x1,		/* Ext Flags:  new corr desc, */
/* 1072 */	NdrFcShort( 0x0 ),	/* 0 */
/* 1074 */	NdrFcShort( 0x0 ),	/* 0 */
/* 1076 */	NdrFcShort( 0x0 ),	/* 0 */
/* 1078 */	NdrFcShort( 0x2 ),	/* 2 */
/* 1080 */	0x2,		/* 2 */
			0x80,		/* 128 */
/* 1082 */	0x81,		/* 129 */
			0x0,		/* 0 */

	/* Parameter callback */

/* 1084 */	NdrFcShort( 0xb ),	/* Flags:  must size, must free, in, */
/* 1086 */	NdrFcShort( 0x4 ),	/* ARM Stack size/offset = 4 */
/* 1088 */	NdrFcShort( 0x490 ),	/* Type Offset=1168 */

	/* Return value */

/* 1090 */	NdrFcShort( 0x70 ),	/* Flags:  out, return, base type, */
/* 1092 */	NdrFcShort( 0x8 ),	/* ARM Stack size/offset = 8 */
/* 1094 */	0x8,		/* FC_LONG */
			0x0,		/* 0 */

	/* Procedure RegisterApp */

/* 1096 */	0x33,		/* FC_AUTO_HANDLE */
			0x6c,		/* Old Flags:  object, Oi2 */
/* 1098 */	NdrFcLong( 0x0 ),	/* 0 */
/* 1102 */	NdrFcShort( 0x5 ),	/* 5 */
/* 1104 */	NdrFcShort( 0x24 ),	/* ARM Stack size/offset = 36 */
/* 1106 */	NdrFcShort( 0x0 ),	/* 0 */
/* 1108 */	NdrFcShort( 0x8 ),	/* 8 */
/* 1110 */	0x46,		/* Oi2 Flags:  clt must size, has return, has ext, */
			0x8,		/* 8 */
/* 1112 */	0x14,		/* 20 */
			0x1,		/* Ext Flags:  new corr desc, */
/* 1114 */	NdrFcShort( 0x0 ),	/* 0 */
/* 1116 */	NdrFcShort( 0x0 ),	/* 0 */
/* 1118 */	NdrFcShort( 0x0 ),	/* 0 */
/* 1120 */	NdrFcShort( 0x8 ),	/* 8 */
/* 1122 */	0x8,		/* 8 */
			0x80,		/* 128 */
/* 1124 */	0x81,		/* 129 */
			0x82,		/* 130 */
/* 1126 */	0x83,		/* 131 */
			0x9d,		/* 157 */
/* 1128 */	0xfc,		/* 252 */
			0x4,		/* 4 */
/* 1130 */	0x0,		/* 0 */
			0x0,		/* 0 */

	/* Parameter app_id */

/* 1132 */	NdrFcShort( 0x10b ),	/* Flags:  must size, must free, in, simple ref, */
/* 1134 */	NdrFcShort( 0x4 ),	/* ARM Stack size/offset = 4 */
/* 1136 */	NdrFcShort( 0x4a4 ),	/* Type Offset=1188 */

	/* Parameter brand_code */

/* 1138 */	NdrFcShort( 0x10b ),	/* Flags:  must size, must free, in, simple ref, */
/* 1140 */	NdrFcShort( 0x8 ),	/* ARM Stack size/offset = 8 */
/* 1142 */	NdrFcShort( 0x4a4 ),	/* Type Offset=1188 */

	/* Parameter brand_path */

/* 1144 */	NdrFcShort( 0x10b ),	/* Flags:  must size, must free, in, simple ref, */
/* 1146 */	NdrFcShort( 0xc ),	/* ARM Stack size/offset = 12 */
/* 1148 */	NdrFcShort( 0x4a4 ),	/* Type Offset=1188 */

	/* Parameter tag */

/* 1150 */	NdrFcShort( 0x10b ),	/* Flags:  must size, must free, in, simple ref, */
/* 1152 */	NdrFcShort( 0x10 ),	/* ARM Stack size/offset = 16 */
/* 1154 */	NdrFcShort( 0x4a4 ),	/* Type Offset=1188 */

	/* Parameter version */

/* 1156 */	NdrFcShort( 0x10b ),	/* Flags:  must size, must free, in, simple ref, */
/* 1158 */	NdrFcShort( 0x14 ),	/* ARM Stack size/offset = 20 */
/* 1160 */	NdrFcShort( 0x4a4 ),	/* Type Offset=1188 */

	/* Parameter existence_checker_path */

/* 1162 */	NdrFcShort( 0x10b ),	/* Flags:  must size, must free, in, simple ref, */
/* 1164 */	NdrFcShort( 0x18 ),	/* ARM Stack size/offset = 24 */
/* 1166 */	NdrFcShort( 0x4a4 ),	/* Type Offset=1188 */

	/* Parameter callback */

/* 1168 */	NdrFcShort( 0xb ),	/* Flags:  must size, must free, in, */
/* 1170 */	NdrFcShort( 0x1c ),	/* ARM Stack size/offset = 28 */
/* 1172 */	NdrFcShort( 0x490 ),	/* Type Offset=1168 */

	/* Return value */

/* 1174 */	NdrFcShort( 0x70 ),	/* Flags:  out, return, base type, */
/* 1176 */	NdrFcShort( 0x20 ),	/* ARM Stack size/offset = 32 */
/* 1178 */	0x8,		/* FC_LONG */
			0x0,		/* 0 */

	/* Procedure RunPeriodicTasks */

/* 1180 */	0x33,		/* FC_AUTO_HANDLE */
			0x6c,		/* Old Flags:  object, Oi2 */
/* 1182 */	NdrFcLong( 0x0 ),	/* 0 */
/* 1186 */	NdrFcShort( 0x6 ),	/* 6 */
/* 1188 */	NdrFcShort( 0xc ),	/* ARM Stack size/offset = 12 */
/* 1190 */	NdrFcShort( 0x0 ),	/* 0 */
/* 1192 */	NdrFcShort( 0x8 ),	/* 8 */
/* 1194 */	0x46,		/* Oi2 Flags:  clt must size, has return, has ext, */
			0x2,		/* 2 */
/* 1196 */	0xe,		/* 14 */
			0x1,		/* Ext Flags:  new corr desc, */
/* 1198 */	NdrFcShort( 0x0 ),	/* 0 */
/* 1200 */	NdrFcShort( 0x0 ),	/* 0 */
/* 1202 */	NdrFcShort( 0x0 ),	/* 0 */
/* 1204 */	NdrFcShort( 0x2 ),	/* 2 */
/* 1206 */	0x2,		/* 2 */
			0x80,		/* 128 */
/* 1208 */	0x81,		/* 129 */
			0x0,		/* 0 */

	/* Parameter callback */

/* 1210 */	NdrFcShort( 0xb ),	/* Flags:  must size, must free, in, */
/* 1212 */	NdrFcShort( 0x4 ),	/* ARM Stack size/offset = 4 */
/* 1214 */	NdrFcShort( 0x490 ),	/* Type Offset=1168 */

	/* Return value */

/* 1216 */	NdrFcShort( 0x70 ),	/* Flags:  out, return, base type, */
/* 1218 */	NdrFcShort( 0x8 ),	/* ARM Stack size/offset = 8 */
/* 1220 */	0x8,		/* FC_LONG */
			0x0,		/* 0 */

	/* Procedure CheckForUpdate */

/* 1222 */	0x33,		/* FC_AUTO_HANDLE */
			0x6c,		/* Old Flags:  object, Oi2 */
/* 1224 */	NdrFcLong( 0x0 ),	/* 0 */
/* 1228 */	NdrFcShort( 0x7 ),	/* 7 */
/* 1230 */	NdrFcShort( 0x18 ),	/* ARM Stack size/offset = 24 */
/* 1232 */	NdrFcShort( 0x10 ),	/* 16 */
/* 1234 */	NdrFcShort( 0x8 ),	/* 8 */
/* 1236 */	0x46,		/* Oi2 Flags:  clt must size, has return, has ext, */
			0x5,		/* 5 */
/* 1238 */	0x10,		/* 16 */
			0x1,		/* Ext Flags:  new corr desc, */
/* 1240 */	NdrFcShort( 0x0 ),	/* 0 */
/* 1242 */	NdrFcShort( 0x0 ),	/* 0 */
/* 1244 */	NdrFcShort( 0x0 ),	/* 0 */
/* 1246 */	NdrFcShort( 0x5 ),	/* 5 */
/* 1248 */	0x5,		/* 5 */
			0x80,		/* 128 */
/* 1250 */	0x81,		/* 129 */
			0x82,		/* 130 */
/* 1252 */	0x83,		/* 131 */
			0xfc,		/* 252 */

	/* Parameter app_id */

/* 1254 */	NdrFcShort( 0x10b ),	/* Flags:  must size, must free, in, simple ref, */
/* 1256 */	NdrFcShort( 0x4 ),	/* ARM Stack size/offset = 4 */
/* 1258 */	NdrFcShort( 0x4a4 ),	/* Type Offset=1188 */

	/* Parameter priority */

/* 1260 */	NdrFcShort( 0x48 ),	/* Flags:  in, base type, */
/* 1262 */	NdrFcShort( 0x8 ),	/* ARM Stack size/offset = 8 */
/* 1264 */	0x8,		/* FC_LONG */
			0x0,		/* 0 */

	/* Parameter same_version_update_allowed */

/* 1266 */	NdrFcShort( 0x48 ),	/* Flags:  in, base type, */
/* 1268 */	NdrFcShort( 0xc ),	/* ARM Stack size/offset = 12 */
/* 1270 */	0x8,		/* FC_LONG */
			0x0,		/* 0 */

	/* Parameter observer */

/* 1272 */	NdrFcShort( 0xb ),	/* Flags:  must size, must free, in, */
/* 1274 */	NdrFcShort( 0x10 ),	/* ARM Stack size/offset = 16 */
/* 1276 */	NdrFcShort( 0x4a6 ),	/* Type Offset=1190 */

	/* Return value */

/* 1278 */	NdrFcShort( 0x70 ),	/* Flags:  out, return, base type, */
/* 1280 */	NdrFcShort( 0x14 ),	/* ARM Stack size/offset = 20 */
/* 1282 */	0x8,		/* FC_LONG */
			0x0,		/* 0 */

	/* Procedure Update */

/* 1284 */	0x33,		/* FC_AUTO_HANDLE */
			0x6c,		/* Old Flags:  object, Oi2 */
/* 1286 */	NdrFcLong( 0x0 ),	/* 0 */
/* 1290 */	NdrFcShort( 0x8 ),	/* 8 */
/* 1292 */	NdrFcShort( 0x1c ),	/* ARM Stack size/offset = 28 */
/* 1294 */	NdrFcShort( 0x10 ),	/* 16 */
/* 1296 */	NdrFcShort( 0x8 ),	/* 8 */
/* 1298 */	0x46,		/* Oi2 Flags:  clt must size, has return, has ext, */
			0x6,		/* 6 */
/* 1300 */	0x12,		/* 18 */
			0x1,		/* Ext Flags:  new corr desc, */
/* 1302 */	NdrFcShort( 0x0 ),	/* 0 */
/* 1304 */	NdrFcShort( 0x0 ),	/* 0 */
/* 1306 */	NdrFcShort( 0x0 ),	/* 0 */
/* 1308 */	NdrFcShort( 0x6 ),	/* 6 */
/* 1310 */	0x6,		/* 6 */
			0x80,		/* 128 */
/* 1312 */	0x81,		/* 129 */
			0x82,		/* 130 */
/* 1314 */	0x83,		/* 131 */
			0xfc,		/* 252 */
/* 1316 */	0xfc,		/* 252 */
			0x0,		/* 0 */

	/* Parameter app_id */

/* 1318 */	NdrFcShort( 0x10b ),	/* Flags:  must size, must free, in, simple ref, */
/* 1320 */	NdrFcShort( 0x4 ),	/* ARM Stack size/offset = 4 */
/* 1322 */	NdrFcShort( 0x4a4 ),	/* Type Offset=1188 */

	/* Parameter install_data_index */

/* 1324 */	NdrFcShort( 0x10b ),	/* Flags:  must size, must free, in, simple ref, */
/* 1326 */	NdrFcShort( 0x8 ),	/* ARM Stack size/offset = 8 */
/* 1328 */	NdrFcShort( 0x4a4 ),	/* Type Offset=1188 */

	/* Parameter priority */

/* 1330 */	NdrFcShort( 0x48 ),	/* Flags:  in, base type, */
/* 1332 */	NdrFcShort( 0xc ),	/* ARM Stack size/offset = 12 */
/* 1334 */	0x8,		/* FC_LONG */
			0x0,		/* 0 */

	/* Parameter same_version_update_allowed */

/* 1336 */	NdrFcShort( 0x48 ),	/* Flags:  in, base type, */
/* 1338 */	NdrFcShort( 0x10 ),	/* ARM Stack size/offset = 16 */
/* 1340 */	0x8,		/* FC_LONG */
			0x0,		/* 0 */

	/* Parameter observer */

/* 1342 */	NdrFcShort( 0xb ),	/* Flags:  must size, must free, in, */
/* 1344 */	NdrFcShort( 0x14 ),	/* ARM Stack size/offset = 20 */
/* 1346 */	NdrFcShort( 0x4a6 ),	/* Type Offset=1190 */

	/* Return value */

/* 1348 */	NdrFcShort( 0x70 ),	/* Flags:  out, return, base type, */
/* 1350 */	NdrFcShort( 0x18 ),	/* ARM Stack size/offset = 24 */
/* 1352 */	0x8,		/* FC_LONG */
			0x0,		/* 0 */

	/* Procedure UpdateAll */

/* 1354 */	0x33,		/* FC_AUTO_HANDLE */
			0x6c,		/* Old Flags:  object, Oi2 */
/* 1356 */	NdrFcLong( 0x0 ),	/* 0 */
/* 1360 */	NdrFcShort( 0x9 ),	/* 9 */
/* 1362 */	NdrFcShort( 0xc ),	/* ARM Stack size/offset = 12 */
/* 1364 */	NdrFcShort( 0x0 ),	/* 0 */
/* 1366 */	NdrFcShort( 0x8 ),	/* 8 */
/* 1368 */	0x46,		/* Oi2 Flags:  clt must size, has return, has ext, */
			0x2,		/* 2 */
/* 1370 */	0xe,		/* 14 */
			0x1,		/* Ext Flags:  new corr desc, */
/* 1372 */	NdrFcShort( 0x0 ),	/* 0 */
/* 1374 */	NdrFcShort( 0x0 ),	/* 0 */
/* 1376 */	NdrFcShort( 0x0 ),	/* 0 */
/* 1378 */	NdrFcShort( 0x2 ),	/* 2 */
/* 1380 */	0x2,		/* 2 */
			0x80,		/* 128 */
/* 1382 */	0x81,		/* 129 */
			0x0,		/* 0 */

	/* Parameter observer */

/* 1384 */	NdrFcShort( 0xb ),	/* Flags:  must size, must free, in, */
/* 1386 */	NdrFcShort( 0x4 ),	/* ARM Stack size/offset = 4 */
/* 1388 */	NdrFcShort( 0x4a6 ),	/* Type Offset=1190 */

	/* Return value */

/* 1390 */	NdrFcShort( 0x70 ),	/* Flags:  out, return, base type, */
/* 1392 */	NdrFcShort( 0x8 ),	/* ARM Stack size/offset = 8 */
/* 1394 */	0x8,		/* FC_LONG */
			0x0,		/* 0 */

	/* Procedure Install */

/* 1396 */	0x33,		/* FC_AUTO_HANDLE */
			0x6c,		/* Old Flags:  object, Oi2 */
/* 1398 */	NdrFcLong( 0x0 ),	/* 0 */
/* 1402 */	NdrFcShort( 0xa ),	/* 10 */
/* 1404 */	NdrFcShort( 0x30 ),	/* ARM Stack size/offset = 48 */
/* 1406 */	NdrFcShort( 0x8 ),	/* 8 */
/* 1408 */	NdrFcShort( 0x8 ),	/* 8 */
/* 1410 */	0x46,		/* Oi2 Flags:  clt must size, has return, has ext, */
			0xb,		/* 11 */
/* 1412 */	0x14,		/* 20 */
			0x1,		/* Ext Flags:  new corr desc, */
/* 1414 */	NdrFcShort( 0x0 ),	/* 0 */
/* 1416 */	NdrFcShort( 0x0 ),	/* 0 */
/* 1418 */	NdrFcShort( 0x0 ),	/* 0 */
/* 1420 */	NdrFcShort( 0xb ),	/* 11 */
/* 1422 */	0x8,		/* 8 */
			0x80,		/* 128 */
/* 1424 */	0x81,		/* 129 */
			0x82,		/* 130 */
/* 1426 */	0x83,		/* 131 */
			0x9d,		/* 157 */
/* 1428 */	0xfc,		/* 252 */
			0x7,		/* 7 */
/* 1430 */	0x0,		/* 0 */
			0x0,		/* 0 */

	/* Parameter app_id */

/* 1432 */	NdrFcShort( 0x10b ),	/* Flags:  must size, must free, in, simple ref, */
/* 1434 */	NdrFcShort( 0x4 ),	/* ARM Stack size/offset = 4 */
/* 1436 */	NdrFcShort( 0x4a4 ),	/* Type Offset=1188 */

	/* Parameter brand_code */

/* 1438 */	NdrFcShort( 0x10b ),	/* Flags:  must size, must free, in, simple ref, */
/* 1440 */	NdrFcShort( 0x8 ),	/* ARM Stack size/offset = 8 */
/* 1442 */	NdrFcShort( 0x4a4 ),	/* Type Offset=1188 */

	/* Parameter brand_path */

/* 1444 */	NdrFcShort( 0x10b ),	/* Flags:  must size, must free, in, simple ref, */
/* 1446 */	NdrFcShort( 0xc ),	/* ARM Stack size/offset = 12 */
/* 1448 */	NdrFcShort( 0x4a4 ),	/* Type Offset=1188 */

	/* Parameter tag */

/* 1450 */	NdrFcShort( 0x10b ),	/* Flags:  must size, must free, in, simple ref, */
/* 1452 */	NdrFcShort( 0x10 ),	/* ARM Stack size/offset = 16 */
/* 1454 */	NdrFcShort( 0x4a4 ),	/* Type Offset=1188 */

	/* Parameter version */

/* 1456 */	NdrFcShort( 0x10b ),	/* Flags:  must size, must free, in, simple ref, */
/* 1458 */	NdrFcShort( 0x14 ),	/* ARM Stack size/offset = 20 */
/* 1460 */	NdrFcShort( 0x4a4 ),	/* Type Offset=1188 */

	/* Parameter existence_checker_path */

/* 1462 */	NdrFcShort( 0x10b ),	/* Flags:  must size, must free, in, simple ref, */
/* 1464 */	NdrFcShort( 0x18 ),	/* ARM Stack size/offset = 24 */
/* 1466 */	NdrFcShort( 0x4a4 ),	/* Type Offset=1188 */

	/* Parameter client_install_data */

/* 1468 */	NdrFcShort( 0x10b ),	/* Flags:  must size, must free, in, simple ref, */
/* 1470 */	NdrFcShort( 0x1c ),	/* ARM Stack size/offset = 28 */
/* 1472 */	NdrFcShort( 0x4a4 ),	/* Type Offset=1188 */

	/* Parameter install_data_index */

/* 1474 */	NdrFcShort( 0x10b ),	/* Flags:  must size, must free, in, simple ref, */
/* 1476 */	NdrFcShort( 0x20 ),	/* ARM Stack size/offset = 32 */
/* 1478 */	NdrFcShort( 0x4a4 ),	/* Type Offset=1188 */

	/* Parameter priority */

/* 1480 */	NdrFcShort( 0x48 ),	/* Flags:  in, base type, */
/* 1482 */	NdrFcShort( 0x24 ),	/* ARM Stack size/offset = 36 */
/* 1484 */	0x8,		/* FC_LONG */
			0x0,		/* 0 */

	/* Parameter observer */

/* 1486 */	NdrFcShort( 0xb ),	/* Flags:  must size, must free, in, */
/* 1488 */	NdrFcShort( 0x28 ),	/* ARM Stack size/offset = 40 */
/* 1490 */	NdrFcShort( 0x4a6 ),	/* Type Offset=1190 */

	/* Return value */

/* 1492 */	NdrFcShort( 0x70 ),	/* Flags:  out, return, base type, */
/* 1494 */	NdrFcShort( 0x2c ),	/* ARM Stack size/offset = 44 */
/* 1496 */	0x8,		/* FC_LONG */
			0x0,		/* 0 */

	/* Procedure CancelInstalls */


	/* Procedure CancelInstalls */


	/* Procedure CancelInstalls */

/* 1498 */	0x33,		/* FC_AUTO_HANDLE */
			0x6c,		/* Old Flags:  object, Oi2 */
/* 1500 */	NdrFcLong( 0x0 ),	/* 0 */
/* 1504 */	NdrFcShort( 0xb ),	/* 11 */
/* 1506 */	NdrFcShort( 0xc ),	/* ARM Stack size/offset = 12 */
/* 1508 */	NdrFcShort( 0x0 ),	/* 0 */
/* 1510 */	NdrFcShort( 0x8 ),	/* 8 */
/* 1512 */	0x46,		/* Oi2 Flags:  clt must size, has return, has ext, */
			0x2,		/* 2 */
/* 1514 */	0xe,		/* 14 */
			0x1,		/* Ext Flags:  new corr desc, */
/* 1516 */	NdrFcShort( 0x0 ),	/* 0 */
/* 1518 */	NdrFcShort( 0x0 ),	/* 0 */
/* 1520 */	NdrFcShort( 0x0 ),	/* 0 */
/* 1522 */	NdrFcShort( 0x2 ),	/* 2 */
/* 1524 */	0x2,		/* 2 */
			0x80,		/* 128 */
/* 1526 */	0x81,		/* 129 */
			0x0,		/* 0 */

	/* Parameter app_id */


	/* Parameter app_id */


	/* Parameter app_id */

/* 1528 */	NdrFcShort( 0x10b ),	/* Flags:  must size, must free, in, simple ref, */
/* 1530 */	NdrFcShort( 0x4 ),	/* ARM Stack size/offset = 4 */
/* 1532 */	NdrFcShort( 0x4a4 ),	/* Type Offset=1188 */

	/* Return value */


	/* Return value */


	/* Return value */

/* 1534 */	NdrFcShort( 0x70 ),	/* Flags:  out, return, base type, */
/* 1536 */	NdrFcShort( 0x8 ),	/* ARM Stack size/offset = 8 */
/* 1538 */	0x8,		/* FC_LONG */
			0x0,		/* 0 */

	/* Procedure RunInstaller */

/* 1540 */	0x33,		/* FC_AUTO_HANDLE */
			0x6c,		/* Old Flags:  object, Oi2 */
/* 1542 */	NdrFcLong( 0x0 ),	/* 0 */
/* 1546 */	NdrFcShort( 0xc ),	/* 12 */
/* 1548 */	NdrFcShort( 0x20 ),	/* ARM Stack size/offset = 32 */
/* 1550 */	NdrFcShort( 0x0 ),	/* 0 */
/* 1552 */	NdrFcShort( 0x8 ),	/* 8 */
/* 1554 */	0x46,		/* Oi2 Flags:  clt must size, has return, has ext, */
			0x7,		/* 7 */
/* 1556 */	0x12,		/* 18 */
			0x1,		/* Ext Flags:  new corr desc, */
/* 1558 */	NdrFcShort( 0x0 ),	/* 0 */
/* 1560 */	NdrFcShort( 0x0 ),	/* 0 */
/* 1562 */	NdrFcShort( 0x0 ),	/* 0 */
/* 1564 */	NdrFcShort( 0x7 ),	/* 7 */
/* 1566 */	0x7,		/* 7 */
			0x80,		/* 128 */
/* 1568 */	0x81,		/* 129 */
			0x82,		/* 130 */
/* 1570 */	0x83,		/* 131 */
			0xfc,		/* 252 */
/* 1572 */	0xfc,		/* 252 */
			0xfc,		/* 252 */

	/* Parameter app_id */

/* 1574 */	NdrFcShort( 0x10b ),	/* Flags:  must size, must free, in, simple ref, */
/* 1576 */	NdrFcShort( 0x4 ),	/* ARM Stack size/offset = 4 */
/* 1578 */	NdrFcShort( 0x4a4 ),	/* Type Offset=1188 */

	/* Parameter installer_path */

/* 1580 */	NdrFcShort( 0x10b ),	/* Flags:  must size, must free, in, simple ref, */
/* 1582 */	NdrFcShort( 0x8 ),	/* ARM Stack size/offset = 8 */
/* 1584 */	NdrFcShort( 0x4a4 ),	/* Type Offset=1188 */

	/* Parameter install_args */

/* 1586 */	NdrFcShort( 0x10b ),	/* Flags:  must size, must free, in, simple ref, */
/* 1588 */	NdrFcShort( 0xc ),	/* ARM Stack size/offset = 12 */
/* 1590 */	NdrFcShort( 0x4a4 ),	/* Type Offset=1188 */

	/* Parameter install_data */

/* 1592 */	NdrFcShort( 0x10b ),	/* Flags:  must size, must free, in, simple ref, */
/* 1594 */	NdrFcShort( 0x10 ),	/* ARM Stack size/offset = 16 */
/* 1596 */	NdrFcShort( 0x4a4 ),	/* Type Offset=1188 */

	/* Parameter install_settings */

/* 1598 */	NdrFcShort( 0x10b ),	/* Flags:  must size, must free, in, simple ref, */
/* 1600 */	NdrFcShort( 0x14 ),	/* ARM Stack size/offset = 20 */
/* 1602 */	NdrFcShort( 0x4a4 ),	/* Type Offset=1188 */

	/* Parameter observer */

/* 1604 */	NdrFcShort( 0xb ),	/* Flags:  must size, must free, in, */
/* 1606 */	NdrFcShort( 0x18 ),	/* ARM Stack size/offset = 24 */
/* 1608 */	NdrFcShort( 0x4a6 ),	/* Type Offset=1190 */

	/* Return value */

/* 1610 */	NdrFcShort( 0x70 ),	/* Flags:  out, return, base type, */
/* 1612 */	NdrFcShort( 0x1c ),	/* ARM Stack size/offset = 28 */
/* 1614 */	0x8,		/* FC_LONG */
			0x0,		/* 0 */

	/* Procedure GetAppStates */

/* 1616 */	0x33,		/* FC_AUTO_HANDLE */
			0x6c,		/* Old Flags:  object, Oi2 */
/* 1618 */	NdrFcLong( 0x0 ),	/* 0 */
/* 1622 */	NdrFcShort( 0xd ),	/* 13 */
/* 1624 */	NdrFcShort( 0xc ),	/* ARM Stack size/offset = 12 */
/* 1626 */	NdrFcShort( 0x0 ),	/* 0 */
/* 1628 */	NdrFcShort( 0x8 ),	/* 8 */
/* 1630 */	0x46,		/* Oi2 Flags:  clt must size, has return, has ext, */
			0x2,		/* 2 */
/* 1632 */	0xe,		/* 14 */
			0x1,		/* Ext Flags:  new corr desc, */
/* 1634 */	NdrFcShort( 0x0 ),	/* 0 */
/* 1636 */	NdrFcShort( 0x0 ),	/* 0 */
/* 1638 */	NdrFcShort( 0x0 ),	/* 0 */
/* 1640 */	NdrFcShort( 0x2 ),	/* 2 */
/* 1642 */	0x2,		/* 2 */
			0x80,		/* 128 */
/* 1644 */	0x81,		/* 129 */
			0x0,		/* 0 */

	/* Parameter callback */

/* 1646 */	NdrFcShort( 0xb ),	/* Flags:  must size, must free, in, */
/* 1648 */	NdrFcShort( 0x4 ),	/* ARM Stack size/offset = 4 */
/* 1650 */	NdrFcShort( 0x4b8 ),	/* Type Offset=1208 */

	/* Return value */

/* 1652 */	NdrFcShort( 0x70 ),	/* Flags:  out, return, base type, */
/* 1654 */	NdrFcShort( 0x8 ),	/* ARM Stack size/offset = 8 */
/* 1656 */	0x8,		/* FC_LONG */
			0x0,		/* 0 */

	/* Procedure FetchPolicies */

/* 1658 */	0x33,		/* FC_AUTO_HANDLE */
			0x6c,		/* Old Flags:  object, Oi2 */
/* 1660 */	NdrFcLong( 0x0 ),	/* 0 */
/* 1664 */	NdrFcShort( 0x4 ),	/* 4 */
/* 1666 */	NdrFcShort( 0xc ),	/* ARM Stack size/offset = 12 */
/* 1668 */	NdrFcShort( 0x0 ),	/* 0 */
/* 1670 */	NdrFcShort( 0x8 ),	/* 8 */
/* 1672 */	0x46,		/* Oi2 Flags:  clt must size, has return, has ext, */
			0x2,		/* 2 */
/* 1674 */	0xe,		/* 14 */
			0x1,		/* Ext Flags:  new corr desc, */
/* 1676 */	NdrFcShort( 0x0 ),	/* 0 */
/* 1678 */	NdrFcShort( 0x0 ),	/* 0 */
/* 1680 */	NdrFcShort( 0x0 ),	/* 0 */
/* 1682 */	NdrFcShort( 0x2 ),	/* 2 */
/* 1684 */	0x2,		/* 2 */
			0x80,		/* 128 */
/* 1686 */	0x81,		/* 129 */
			0x0,		/* 0 */

	/* Parameter callback */

/* 1688 */	NdrFcShort( 0xb ),	/* Flags:  must size, must free, in, */
/* 1690 */	NdrFcShort( 0x4 ),	/* ARM Stack size/offset = 4 */
/* 1692 */	NdrFcShort( 0x4ca ),	/* Type Offset=1226 */

	/* Return value */

/* 1694 */	NdrFcShort( 0x70 ),	/* Flags:  out, return, base type, */
/* 1696 */	NdrFcShort( 0x8 ),	/* ARM Stack size/offset = 8 */
/* 1698 */	0x8,		/* FC_LONG */
			0x0,		/* 0 */

	/* Procedure RegisterApp */

/* 1700 */	0x33,		/* FC_AUTO_HANDLE */
			0x6c,		/* Old Flags:  object, Oi2 */
/* 1702 */	NdrFcLong( 0x0 ),	/* 0 */
/* 1706 */	NdrFcShort( 0x5 ),	/* 5 */
/* 1708 */	NdrFcShort( 0x24 ),	/* ARM Stack size/offset = 36 */
/* 1710 */	NdrFcShort( 0x0 ),	/* 0 */
/* 1712 */	NdrFcShort( 0x8 ),	/* 8 */
/* 1714 */	0x46,		/* Oi2 Flags:  clt must size, has return, has ext, */
			0x8,		/* 8 */
/* 1716 */	0x14,		/* 20 */
			0x1,		/* Ext Flags:  new corr desc, */
/* 1718 */	NdrFcShort( 0x0 ),	/* 0 */
/* 1720 */	NdrFcShort( 0x0 ),	/* 0 */
/* 1722 */	NdrFcShort( 0x0 ),	/* 0 */
/* 1724 */	NdrFcShort( 0x8 ),	/* 8 */
/* 1726 */	0x8,		/* 8 */
			0x80,		/* 128 */
/* 1728 */	0x81,		/* 129 */
			0x82,		/* 130 */
/* 1730 */	0x83,		/* 131 */
			0x9d,		/* 157 */
/* 1732 */	0xfc,		/* 252 */
			0x4,		/* 4 */
/* 1734 */	0x0,		/* 0 */
			0x0,		/* 0 */

	/* Parameter app_id */

/* 1736 */	NdrFcShort( 0x10b ),	/* Flags:  must size, must free, in, simple ref, */
/* 1738 */	NdrFcShort( 0x4 ),	/* ARM Stack size/offset = 4 */
/* 1740 */	NdrFcShort( 0x4a4 ),	/* Type Offset=1188 */

	/* Parameter brand_code */

/* 1742 */	NdrFcShort( 0x10b ),	/* Flags:  must size, must free, in, simple ref, */
/* 1744 */	NdrFcShort( 0x8 ),	/* ARM Stack size/offset = 8 */
/* 1746 */	NdrFcShort( 0x4a4 ),	/* Type Offset=1188 */

	/* Parameter brand_path */

/* 1748 */	NdrFcShort( 0x10b ),	/* Flags:  must size, must free, in, simple ref, */
/* 1750 */	NdrFcShort( 0xc ),	/* ARM Stack size/offset = 12 */
/* 1752 */	NdrFcShort( 0x4a4 ),	/* Type Offset=1188 */

	/* Parameter tag */

/* 1754 */	NdrFcShort( 0x10b ),	/* Flags:  must size, must free, in, simple ref, */
/* 1756 */	NdrFcShort( 0x10 ),	/* ARM Stack size/offset = 16 */
/* 1758 */	NdrFcShort( 0x4a4 ),	/* Type Offset=1188 */

	/* Parameter version */

/* 1760 */	NdrFcShort( 0x10b ),	/* Flags:  must size, must free, in, simple ref, */
/* 1762 */	NdrFcShort( 0x14 ),	/* ARM Stack size/offset = 20 */
/* 1764 */	NdrFcShort( 0x4a4 ),	/* Type Offset=1188 */

	/* Parameter existence_checker_path */

/* 1766 */	NdrFcShort( 0x10b ),	/* Flags:  must size, must free, in, simple ref, */
/* 1768 */	NdrFcShort( 0x18 ),	/* ARM Stack size/offset = 24 */
/* 1770 */	NdrFcShort( 0x4a4 ),	/* Type Offset=1188 */

	/* Parameter callback */

/* 1772 */	NdrFcShort( 0xb ),	/* Flags:  must size, must free, in, */
/* 1774 */	NdrFcShort( 0x1c ),	/* ARM Stack size/offset = 28 */
/* 1776 */	NdrFcShort( 0x4ca ),	/* Type Offset=1226 */

	/* Return value */

/* 1778 */	NdrFcShort( 0x70 ),	/* Flags:  out, return, base type, */
/* 1780 */	NdrFcShort( 0x20 ),	/* ARM Stack size/offset = 32 */
/* 1782 */	0x8,		/* FC_LONG */
			0x0,		/* 0 */

	/* Procedure RunPeriodicTasks */

/* 1784 */	0x33,		/* FC_AUTO_HANDLE */
			0x6c,		/* Old Flags:  object, Oi2 */
/* 1786 */	NdrFcLong( 0x0 ),	/* 0 */
/* 1790 */	NdrFcShort( 0x6 ),	/* 6 */
/* 1792 */	NdrFcShort( 0xc ),	/* ARM Stack size/offset = 12 */
/* 1794 */	NdrFcShort( 0x0 ),	/* 0 */
/* 1796 */	NdrFcShort( 0x8 ),	/* 8 */
/* 1798 */	0x46,		/* Oi2 Flags:  clt must size, has return, has ext, */
			0x2,		/* 2 */
/* 1800 */	0xe,		/* 14 */
			0x1,		/* Ext Flags:  new corr desc, */
/* 1802 */	NdrFcShort( 0x0 ),	/* 0 */
/* 1804 */	NdrFcShort( 0x0 ),	/* 0 */
/* 1806 */	NdrFcShort( 0x0 ),	/* 0 */
/* 1808 */	NdrFcShort( 0x2 ),	/* 2 */
/* 1810 */	0x2,		/* 2 */
			0x80,		/* 128 */
/* 1812 */	0x81,		/* 129 */
			0x0,		/* 0 */

	/* Parameter callback */

/* 1814 */	NdrFcShort( 0xb ),	/* Flags:  must size, must free, in, */
/* 1816 */	NdrFcShort( 0x4 ),	/* ARM Stack size/offset = 4 */
/* 1818 */	NdrFcShort( 0x4ca ),	/* Type Offset=1226 */

	/* Return value */

/* 1820 */	NdrFcShort( 0x70 ),	/* Flags:  out, return, base type, */
/* 1822 */	NdrFcShort( 0x8 ),	/* ARM Stack size/offset = 8 */
/* 1824 */	0x8,		/* FC_LONG */
			0x0,		/* 0 */

	/* Procedure CheckForUpdate */

/* 1826 */	0x33,		/* FC_AUTO_HANDLE */
			0x6c,		/* Old Flags:  object, Oi2 */
/* 1828 */	NdrFcLong( 0x0 ),	/* 0 */
/* 1832 */	NdrFcShort( 0x7 ),	/* 7 */
/* 1834 */	NdrFcShort( 0x18 ),	/* ARM Stack size/offset = 24 */
/* 1836 */	NdrFcShort( 0x10 ),	/* 16 */
/* 1838 */	NdrFcShort( 0x8 ),	/* 8 */
/* 1840 */	0x46,		/* Oi2 Flags:  clt must size, has return, has ext, */
			0x5,		/* 5 */
/* 1842 */	0x10,		/* 16 */
			0x1,		/* Ext Flags:  new corr desc, */
/* 1844 */	NdrFcShort( 0x0 ),	/* 0 */
/* 1846 */	NdrFcShort( 0x0 ),	/* 0 */
/* 1848 */	NdrFcShort( 0x0 ),	/* 0 */
/* 1850 */	NdrFcShort( 0x5 ),	/* 5 */
/* 1852 */	0x5,		/* 5 */
			0x80,		/* 128 */
/* 1854 */	0x81,		/* 129 */
			0x82,		/* 130 */
/* 1856 */	0x83,		/* 131 */
			0xfc,		/* 252 */

	/* Parameter app_id */

/* 1858 */	NdrFcShort( 0x10b ),	/* Flags:  must size, must free, in, simple ref, */
/* 1860 */	NdrFcShort( 0x4 ),	/* ARM Stack size/offset = 4 */
/* 1862 */	NdrFcShort( 0x4a4 ),	/* Type Offset=1188 */

	/* Parameter priority */

/* 1864 */	NdrFcShort( 0x48 ),	/* Flags:  in, base type, */
/* 1866 */	NdrFcShort( 0x8 ),	/* ARM Stack size/offset = 8 */
/* 1868 */	0x8,		/* FC_LONG */
			0x0,		/* 0 */

	/* Parameter same_version_update_allowed */

/* 1870 */	NdrFcShort( 0x48 ),	/* Flags:  in, base type, */
/* 1872 */	NdrFcShort( 0xc ),	/* ARM Stack size/offset = 12 */
/* 1874 */	0x8,		/* FC_LONG */
			0x0,		/* 0 */

	/* Parameter observer */

/* 1876 */	NdrFcShort( 0xb ),	/* Flags:  must size, must free, in, */
/* 1878 */	NdrFcShort( 0x10 ),	/* ARM Stack size/offset = 16 */
/* 1880 */	NdrFcShort( 0x4dc ),	/* Type Offset=1244 */

	/* Return value */

/* 1882 */	NdrFcShort( 0x70 ),	/* Flags:  out, return, base type, */
/* 1884 */	NdrFcShort( 0x14 ),	/* ARM Stack size/offset = 20 */
/* 1886 */	0x8,		/* FC_LONG */
			0x0,		/* 0 */

	/* Procedure Update */

/* 1888 */	0x33,		/* FC_AUTO_HANDLE */
			0x6c,		/* Old Flags:  object, Oi2 */
/* 1890 */	NdrFcLong( 0x0 ),	/* 0 */
/* 1894 */	NdrFcShort( 0x8 ),	/* 8 */
/* 1896 */	NdrFcShort( 0x1c ),	/* ARM Stack size/offset = 28 */
/* 1898 */	NdrFcShort( 0x10 ),	/* 16 */
/* 1900 */	NdrFcShort( 0x8 ),	/* 8 */
/* 1902 */	0x46,		/* Oi2 Flags:  clt must size, has return, has ext, */
			0x6,		/* 6 */
/* 1904 */	0x12,		/* 18 */
			0x1,		/* Ext Flags:  new corr desc, */
/* 1906 */	NdrFcShort( 0x0 ),	/* 0 */
/* 1908 */	NdrFcShort( 0x0 ),	/* 0 */
/* 1910 */	NdrFcShort( 0x0 ),	/* 0 */
/* 1912 */	NdrFcShort( 0x6 ),	/* 6 */
/* 1914 */	0x6,		/* 6 */
			0x80,		/* 128 */
/* 1916 */	0x81,		/* 129 */
			0x82,		/* 130 */
/* 1918 */	0x83,		/* 131 */
			0xfc,		/* 252 */
/* 1920 */	0xfc,		/* 252 */
			0x0,		/* 0 */

	/* Parameter app_id */

/* 1922 */	NdrFcShort( 0x10b ),	/* Flags:  must size, must free, in, simple ref, */
/* 1924 */	NdrFcShort( 0x4 ),	/* ARM Stack size/offset = 4 */
/* 1926 */	NdrFcShort( 0x4a4 ),	/* Type Offset=1188 */

	/* Parameter install_data_index */

/* 1928 */	NdrFcShort( 0x10b ),	/* Flags:  must size, must free, in, simple ref, */
/* 1930 */	NdrFcShort( 0x8 ),	/* ARM Stack size/offset = 8 */
/* 1932 */	NdrFcShort( 0x4a4 ),	/* Type Offset=1188 */

	/* Parameter priority */

/* 1934 */	NdrFcShort( 0x48 ),	/* Flags:  in, base type, */
/* 1936 */	NdrFcShort( 0xc ),	/* ARM Stack size/offset = 12 */
/* 1938 */	0x8,		/* FC_LONG */
			0x0,		/* 0 */

	/* Parameter same_version_update_allowed */

/* 1940 */	NdrFcShort( 0x48 ),	/* Flags:  in, base type, */
/* 1942 */	NdrFcShort( 0x10 ),	/* ARM Stack size/offset = 16 */
/* 1944 */	0x8,		/* FC_LONG */
			0x0,		/* 0 */

	/* Parameter observer */

/* 1946 */	NdrFcShort( 0xb ),	/* Flags:  must size, must free, in, */
/* 1948 */	NdrFcShort( 0x14 ),	/* ARM Stack size/offset = 20 */
/* 1950 */	NdrFcShort( 0x4dc ),	/* Type Offset=1244 */

	/* Return value */

/* 1952 */	NdrFcShort( 0x70 ),	/* Flags:  out, return, base type, */
/* 1954 */	NdrFcShort( 0x18 ),	/* ARM Stack size/offset = 24 */
/* 1956 */	0x8,		/* FC_LONG */
			0x0,		/* 0 */

	/* Procedure UpdateAll */

/* 1958 */	0x33,		/* FC_AUTO_HANDLE */
			0x6c,		/* Old Flags:  object, Oi2 */
/* 1960 */	NdrFcLong( 0x0 ),	/* 0 */
/* 1964 */	NdrFcShort( 0x9 ),	/* 9 */
/* 1966 */	NdrFcShort( 0xc ),	/* ARM Stack size/offset = 12 */
/* 1968 */	NdrFcShort( 0x0 ),	/* 0 */
/* 1970 */	NdrFcShort( 0x8 ),	/* 8 */
/* 1972 */	0x46,		/* Oi2 Flags:  clt must size, has return, has ext, */
			0x2,		/* 2 */
/* 1974 */	0xe,		/* 14 */
			0x1,		/* Ext Flags:  new corr desc, */
/* 1976 */	NdrFcShort( 0x0 ),	/* 0 */
/* 1978 */	NdrFcShort( 0x0 ),	/* 0 */
/* 1980 */	NdrFcShort( 0x0 ),	/* 0 */
/* 1982 */	NdrFcShort( 0x2 ),	/* 2 */
/* 1984 */	0x2,		/* 2 */
			0x80,		/* 128 */
/* 1986 */	0x81,		/* 129 */
			0x0,		/* 0 */

	/* Parameter observer */

/* 1988 */	NdrFcShort( 0xb ),	/* Flags:  must size, must free, in, */
/* 1990 */	NdrFcShort( 0x4 ),	/* ARM Stack size/offset = 4 */
/* 1992 */	NdrFcShort( 0x4dc ),	/* Type Offset=1244 */

	/* Return value */

/* 1994 */	NdrFcShort( 0x70 ),	/* Flags:  out, return, base type, */
/* 1996 */	NdrFcShort( 0x8 ),	/* ARM Stack size/offset = 8 */
/* 1998 */	0x8,		/* FC_LONG */
			0x0,		/* 0 */

	/* Procedure Install */

/* 2000 */	0x33,		/* FC_AUTO_HANDLE */
			0x6c,		/* Old Flags:  object, Oi2 */
/* 2002 */	NdrFcLong( 0x0 ),	/* 0 */
/* 2006 */	NdrFcShort( 0xa ),	/* 10 */
/* 2008 */	NdrFcShort( 0x30 ),	/* ARM Stack size/offset = 48 */
/* 2010 */	NdrFcShort( 0x8 ),	/* 8 */
/* 2012 */	NdrFcShort( 0x8 ),	/* 8 */
/* 2014 */	0x46,		/* Oi2 Flags:  clt must size, has return, has ext, */
			0xb,		/* 11 */
/* 2016 */	0x14,		/* 20 */
			0x1,		/* Ext Flags:  new corr desc, */
/* 2018 */	NdrFcShort( 0x0 ),	/* 0 */
/* 2020 */	NdrFcShort( 0x0 ),	/* 0 */
/* 2022 */	NdrFcShort( 0x0 ),	/* 0 */
/* 2024 */	NdrFcShort( 0xb ),	/* 11 */
/* 2026 */	0x8,		/* 8 */
			0x80,		/* 128 */
/* 2028 */	0x81,		/* 129 */
			0x82,		/* 130 */
/* 2030 */	0x83,		/* 131 */
			0x9d,		/* 157 */
/* 2032 */	0xfc,		/* 252 */
			0x7,		/* 7 */
/* 2034 */	0x0,		/* 0 */
			0x0,		/* 0 */

	/* Parameter app_id */

/* 2036 */	NdrFcShort( 0x10b ),	/* Flags:  must size, must free, in, simple ref, */
/* 2038 */	NdrFcShort( 0x4 ),	/* ARM Stack size/offset = 4 */
/* 2040 */	NdrFcShort( 0x4a4 ),	/* Type Offset=1188 */

	/* Parameter brand_code */

/* 2042 */	NdrFcShort( 0x10b ),	/* Flags:  must size, must free, in, simple ref, */
/* 2044 */	NdrFcShort( 0x8 ),	/* ARM Stack size/offset = 8 */
/* 2046 */	NdrFcShort( 0x4a4 ),	/* Type Offset=1188 */

	/* Parameter brand_path */

/* 2048 */	NdrFcShort( 0x10b ),	/* Flags:  must size, must free, in, simple ref, */
/* 2050 */	NdrFcShort( 0xc ),	/* ARM Stack size/offset = 12 */
/* 2052 */	NdrFcShort( 0x4a4 ),	/* Type Offset=1188 */

	/* Parameter tag */

/* 2054 */	NdrFcShort( 0x10b ),	/* Flags:  must size, must free, in, simple ref, */
/* 2056 */	NdrFcShort( 0x10 ),	/* ARM Stack size/offset = 16 */
/* 2058 */	NdrFcShort( 0x4a4 ),	/* Type Offset=1188 */

	/* Parameter version */

/* 2060 */	NdrFcShort( 0x10b ),	/* Flags:  must size, must free, in, simple ref, */
/* 2062 */	NdrFcShort( 0x14 ),	/* ARM Stack size/offset = 20 */
/* 2064 */	NdrFcShort( 0x4a4 ),	/* Type Offset=1188 */

	/* Parameter existence_checker_path */

/* 2066 */	NdrFcShort( 0x10b ),	/* Flags:  must size, must free, in, simple ref, */
/* 2068 */	NdrFcShort( 0x18 ),	/* ARM Stack size/offset = 24 */
/* 2070 */	NdrFcShort( 0x4a4 ),	/* Type Offset=1188 */

	/* Parameter client_install_data */

/* 2072 */	NdrFcShort( 0x10b ),	/* Flags:  must size, must free, in, simple ref, */
/* 2074 */	NdrFcShort( 0x1c ),	/* ARM Stack size/offset = 28 */
/* 2076 */	NdrFcShort( 0x4a4 ),	/* Type Offset=1188 */

	/* Parameter install_data_index */

/* 2078 */	NdrFcShort( 0x10b ),	/* Flags:  must size, must free, in, simple ref, */
/* 2080 */	NdrFcShort( 0x20 ),	/* ARM Stack size/offset = 32 */
/* 2082 */	NdrFcShort( 0x4a4 ),	/* Type Offset=1188 */

	/* Parameter priority */

/* 2084 */	NdrFcShort( 0x48 ),	/* Flags:  in, base type, */
/* 2086 */	NdrFcShort( 0x24 ),	/* ARM Stack size/offset = 36 */
/* 2088 */	0x8,		/* FC_LONG */
			0x0,		/* 0 */

	/* Parameter observer */

/* 2090 */	NdrFcShort( 0xb ),	/* Flags:  must size, must free, in, */
/* 2092 */	NdrFcShort( 0x28 ),	/* ARM Stack size/offset = 40 */
/* 2094 */	NdrFcShort( 0x4dc ),	/* Type Offset=1244 */

	/* Return value */

/* 2096 */	NdrFcShort( 0x70 ),	/* Flags:  out, return, base type, */
/* 2098 */	NdrFcShort( 0x2c ),	/* ARM Stack size/offset = 44 */
/* 2100 */	0x8,		/* FC_LONG */
			0x0,		/* 0 */

	/* Procedure RunInstaller */

/* 2102 */	0x33,		/* FC_AUTO_HANDLE */
			0x6c,		/* Old Flags:  object, Oi2 */
/* 2104 */	NdrFcLong( 0x0 ),	/* 0 */
/* 2108 */	NdrFcShort( 0xc ),	/* 12 */
/* 2110 */	NdrFcShort( 0x20 ),	/* ARM Stack size/offset = 32 */
/* 2112 */	NdrFcShort( 0x0 ),	/* 0 */
/* 2114 */	NdrFcShort( 0x8 ),	/* 8 */
/* 2116 */	0x46,		/* Oi2 Flags:  clt must size, has return, has ext, */
			0x7,		/* 7 */
/* 2118 */	0x12,		/* 18 */
			0x1,		/* Ext Flags:  new corr desc, */
/* 2120 */	NdrFcShort( 0x0 ),	/* 0 */
/* 2122 */	NdrFcShort( 0x0 ),	/* 0 */
/* 2124 */	NdrFcShort( 0x0 ),	/* 0 */
/* 2126 */	NdrFcShort( 0x7 ),	/* 7 */
/* 2128 */	0x7,		/* 7 */
			0x80,		/* 128 */
/* 2130 */	0x81,		/* 129 */
			0x82,		/* 130 */
/* 2132 */	0x83,		/* 131 */
			0xfc,		/* 252 */
/* 2134 */	0xfc,		/* 252 */
			0xfc,		/* 252 */

	/* Parameter app_id */

/* 2136 */	NdrFcShort( 0x10b ),	/* Flags:  must size, must free, in, simple ref, */
/* 2138 */	NdrFcShort( 0x4 ),	/* ARM Stack size/offset = 4 */
/* 2140 */	NdrFcShort( 0x4a4 ),	/* Type Offset=1188 */

	/* Parameter installer_path */

/* 2142 */	NdrFcShort( 0x10b ),	/* Flags:  must size, must free, in, simple ref, */
/* 2144 */	NdrFcShort( 0x8 ),	/* ARM Stack size/offset = 8 */
/* 2146 */	NdrFcShort( 0x4a4 ),	/* Type Offset=1188 */

	/* Parameter install_args */

/* 2148 */	NdrFcShort( 0x10b ),	/* Flags:  must size, must free, in, simple ref, */
/* 2150 */	NdrFcShort( 0xc ),	/* ARM Stack size/offset = 12 */
/* 2152 */	NdrFcShort( 0x4a4 ),	/* Type Offset=1188 */

	/* Parameter install_data */

/* 2154 */	NdrFcShort( 0x10b ),	/* Flags:  must size, must free, in, simple ref, */
/* 2156 */	NdrFcShort( 0x10 ),	/* ARM Stack size/offset = 16 */
/* 2158 */	NdrFcShort( 0x4a4 ),	/* Type Offset=1188 */

	/* Parameter install_settings */

/* 2160 */	NdrFcShort( 0x10b ),	/* Flags:  must size, must free, in, simple ref, */
/* 2162 */	NdrFcShort( 0x14 ),	/* ARM Stack size/offset = 20 */
/* 2164 */	NdrFcShort( 0x4a4 ),	/* Type Offset=1188 */

	/* Parameter observer */

/* 2166 */	NdrFcShort( 0xb ),	/* Flags:  must size, must free, in, */
/* 2168 */	NdrFcShort( 0x18 ),	/* ARM Stack size/offset = 24 */
/* 2170 */	NdrFcShort( 0x4dc ),	/* Type Offset=1244 */

	/* Return value */

/* 2172 */	NdrFcShort( 0x70 ),	/* Flags:  out, return, base type, */
/* 2174 */	NdrFcShort( 0x1c ),	/* ARM Stack size/offset = 28 */
/* 2176 */	0x8,		/* FC_LONG */
			0x0,		/* 0 */

	/* Procedure GetAppStates */

/* 2178 */	0x33,		/* FC_AUTO_HANDLE */
			0x6c,		/* Old Flags:  object, Oi2 */
/* 2180 */	NdrFcLong( 0x0 ),	/* 0 */
/* 2184 */	NdrFcShort( 0xd ),	/* 13 */
/* 2186 */	NdrFcShort( 0xc ),	/* ARM Stack size/offset = 12 */
/* 2188 */	NdrFcShort( 0x0 ),	/* 0 */
/* 2190 */	NdrFcShort( 0x8 ),	/* 8 */
/* 2192 */	0x46,		/* Oi2 Flags:  clt must size, has return, has ext, */
			0x2,		/* 2 */
/* 2194 */	0xe,		/* 14 */
			0x1,		/* Ext Flags:  new corr desc, */
/* 2196 */	NdrFcShort( 0x0 ),	/* 0 */
/* 2198 */	NdrFcShort( 0x0 ),	/* 0 */
/* 2200 */	NdrFcShort( 0x0 ),	/* 0 */
/* 2202 */	NdrFcShort( 0x2 ),	/* 2 */
/* 2204 */	0x2,		/* 2 */
			0x80,		/* 128 */
/* 2206 */	0x81,		/* 129 */
			0x0,		/* 0 */

	/* Parameter callback */

/* 2208 */	NdrFcShort( 0xb ),	/* Flags:  must size, must free, in, */
/* 2210 */	NdrFcShort( 0x4 ),	/* ARM Stack size/offset = 4 */
/* 2212 */	NdrFcShort( 0x4ee ),	/* Type Offset=1262 */

	/* Return value */

/* 2214 */	NdrFcShort( 0x70 ),	/* Flags:  out, return, base type, */
/* 2216 */	NdrFcShort( 0x8 ),	/* ARM Stack size/offset = 8 */
/* 2218 */	0x8,		/* FC_LONG */
			0x0,		/* 0 */

	/* Procedure FetchPolicies */

/* 2220 */	0x33,		/* FC_AUTO_HANDLE */
			0x6c,		/* Old Flags:  object, Oi2 */
/* 2222 */	NdrFcLong( 0x0 ),	/* 0 */
/* 2226 */	NdrFcShort( 0x4 ),	/* 4 */
/* 2228 */	NdrFcShort( 0xc ),	/* ARM Stack size/offset = 12 */
/* 2230 */	NdrFcShort( 0x0 ),	/* 0 */
/* 2232 */	NdrFcShort( 0x8 ),	/* 8 */
/* 2234 */	0x46,		/* Oi2 Flags:  clt must size, has return, has ext, */
			0x2,		/* 2 */
/* 2236 */	0xe,		/* 14 */
			0x1,		/* Ext Flags:  new corr desc, */
/* 2238 */	NdrFcShort( 0x0 ),	/* 0 */
/* 2240 */	NdrFcShort( 0x0 ),	/* 0 */
/* 2242 */	NdrFcShort( 0x0 ),	/* 0 */
/* 2244 */	NdrFcShort( 0x2 ),	/* 2 */
/* 2246 */	0x2,		/* 2 */
			0x80,		/* 128 */
/* 2248 */	0x81,		/* 129 */
			0x0,		/* 0 */

	/* Parameter callback */

/* 2250 */	NdrFcShort( 0xb ),	/* Flags:  must size, must free, in, */
/* 2252 */	NdrFcShort( 0x4 ),	/* ARM Stack size/offset = 4 */
/* 2254 */	NdrFcShort( 0x500 ),	/* Type Offset=1280 */

	/* Return value */

/* 2256 */	NdrFcShort( 0x70 ),	/* Flags:  out, return, base type, */
/* 2258 */	NdrFcShort( 0x8 ),	/* ARM Stack size/offset = 8 */
/* 2260 */	0x8,		/* FC_LONG */
			0x0,		/* 0 */

	/* Procedure RegisterApp */

/* 2262 */	0x33,		/* FC_AUTO_HANDLE */
			0x6c,		/* Old Flags:  object, Oi2 */
/* 2264 */	NdrFcLong( 0x0 ),	/* 0 */
/* 2268 */	NdrFcShort( 0x5 ),	/* 5 */
/* 2270 */	NdrFcShort( 0x24 ),	/* ARM Stack size/offset = 36 */
/* 2272 */	NdrFcShort( 0x0 ),	/* 0 */
/* 2274 */	NdrFcShort( 0x8 ),	/* 8 */
/* 2276 */	0x46,		/* Oi2 Flags:  clt must size, has return, has ext, */
			0x8,		/* 8 */
/* 2278 */	0x14,		/* 20 */
			0x1,		/* Ext Flags:  new corr desc, */
/* 2280 */	NdrFcShort( 0x0 ),	/* 0 */
/* 2282 */	NdrFcShort( 0x0 ),	/* 0 */
/* 2284 */	NdrFcShort( 0x0 ),	/* 0 */
/* 2286 */	NdrFcShort( 0x8 ),	/* 8 */
/* 2288 */	0x8,		/* 8 */
			0x80,		/* 128 */
/* 2290 */	0x81,		/* 129 */
			0x82,		/* 130 */
/* 2292 */	0x83,		/* 131 */
			0x9d,		/* 157 */
/* 2294 */	0xfc,		/* 252 */
			0x4,		/* 4 */
/* 2296 */	0x0,		/* 0 */
			0x0,		/* 0 */

	/* Parameter app_id */

/* 2298 */	NdrFcShort( 0x10b ),	/* Flags:  must size, must free, in, simple ref, */
/* 2300 */	NdrFcShort( 0x4 ),	/* ARM Stack size/offset = 4 */
/* 2302 */	NdrFcShort( 0x4a4 ),	/* Type Offset=1188 */

	/* Parameter brand_code */

/* 2304 */	NdrFcShort( 0x10b ),	/* Flags:  must size, must free, in, simple ref, */
/* 2306 */	NdrFcShort( 0x8 ),	/* ARM Stack size/offset = 8 */
/* 2308 */	NdrFcShort( 0x4a4 ),	/* Type Offset=1188 */

	/* Parameter brand_path */

/* 2310 */	NdrFcShort( 0x10b ),	/* Flags:  must size, must free, in, simple ref, */
/* 2312 */	NdrFcShort( 0xc ),	/* ARM Stack size/offset = 12 */
/* 2314 */	NdrFcShort( 0x4a4 ),	/* Type Offset=1188 */

	/* Parameter tag */

/* 2316 */	NdrFcShort( 0x10b ),	/* Flags:  must size, must free, in, simple ref, */
/* 2318 */	NdrFcShort( 0x10 ),	/* ARM Stack size/offset = 16 */
/* 2320 */	NdrFcShort( 0x4a4 ),	/* Type Offset=1188 */

	/* Parameter version */

/* 2322 */	NdrFcShort( 0x10b ),	/* Flags:  must size, must free, in, simple ref, */
/* 2324 */	NdrFcShort( 0x14 ),	/* ARM Stack size/offset = 20 */
/* 2326 */	NdrFcShort( 0x4a4 ),	/* Type Offset=1188 */

	/* Parameter existence_checker_path */

/* 2328 */	NdrFcShort( 0x10b ),	/* Flags:  must size, must free, in, simple ref, */
/* 2330 */	NdrFcShort( 0x18 ),	/* ARM Stack size/offset = 24 */
/* 2332 */	NdrFcShort( 0x4a4 ),	/* Type Offset=1188 */

	/* Parameter callback */

/* 2334 */	NdrFcShort( 0xb ),	/* Flags:  must size, must free, in, */
/* 2336 */	NdrFcShort( 0x1c ),	/* ARM Stack size/offset = 28 */
/* 2338 */	NdrFcShort( 0x500 ),	/* Type Offset=1280 */

	/* Return value */

/* 2340 */	NdrFcShort( 0x70 ),	/* Flags:  out, return, base type, */
/* 2342 */	NdrFcShort( 0x20 ),	/* ARM Stack size/offset = 32 */
/* 2344 */	0x8,		/* FC_LONG */
			0x0,		/* 0 */

	/* Procedure RunPeriodicTasks */

/* 2346 */	0x33,		/* FC_AUTO_HANDLE */
			0x6c,		/* Old Flags:  object, Oi2 */
/* 2348 */	NdrFcLong( 0x0 ),	/* 0 */
/* 2352 */	NdrFcShort( 0x6 ),	/* 6 */
/* 2354 */	NdrFcShort( 0xc ),	/* ARM Stack size/offset = 12 */
/* 2356 */	NdrFcShort( 0x0 ),	/* 0 */
/* 2358 */	NdrFcShort( 0x8 ),	/* 8 */
/* 2360 */	0x46,		/* Oi2 Flags:  clt must size, has return, has ext, */
			0x2,		/* 2 */
/* 2362 */	0xe,		/* 14 */
			0x1,		/* Ext Flags:  new corr desc, */
/* 2364 */	NdrFcShort( 0x0 ),	/* 0 */
/* 2366 */	NdrFcShort( 0x0 ),	/* 0 */
/* 2368 */	NdrFcShort( 0x0 ),	/* 0 */
/* 2370 */	NdrFcShort( 0x2 ),	/* 2 */
/* 2372 */	0x2,		/* 2 */
			0x80,		/* 128 */
/* 2374 */	0x81,		/* 129 */
			0x0,		/* 0 */

	/* Parameter callback */

/* 2376 */	NdrFcShort( 0xb ),	/* Flags:  must size, must free, in, */
/* 2378 */	NdrFcShort( 0x4 ),	/* ARM Stack size/offset = 4 */
/* 2380 */	NdrFcShort( 0x500 ),	/* Type Offset=1280 */

	/* Return value */

/* 2382 */	NdrFcShort( 0x70 ),	/* Flags:  out, return, base type, */
/* 2384 */	NdrFcShort( 0x8 ),	/* ARM Stack size/offset = 8 */
/* 2386 */	0x8,		/* FC_LONG */
			0x0,		/* 0 */

	/* Procedure CheckForUpdate */

/* 2388 */	0x33,		/* FC_AUTO_HANDLE */
			0x6c,		/* Old Flags:  object, Oi2 */
/* 2390 */	NdrFcLong( 0x0 ),	/* 0 */
/* 2394 */	NdrFcShort( 0x7 ),	/* 7 */
/* 2396 */	NdrFcShort( 0x18 ),	/* ARM Stack size/offset = 24 */
/* 2398 */	NdrFcShort( 0x10 ),	/* 16 */
/* 2400 */	NdrFcShort( 0x8 ),	/* 8 */
/* 2402 */	0x46,		/* Oi2 Flags:  clt must size, has return, has ext, */
			0x5,		/* 5 */
/* 2404 */	0x10,		/* 16 */
			0x1,		/* Ext Flags:  new corr desc, */
/* 2406 */	NdrFcShort( 0x0 ),	/* 0 */
/* 2408 */	NdrFcShort( 0x0 ),	/* 0 */
/* 2410 */	NdrFcShort( 0x0 ),	/* 0 */
/* 2412 */	NdrFcShort( 0x5 ),	/* 5 */
/* 2414 */	0x5,		/* 5 */
			0x80,		/* 128 */
/* 2416 */	0x81,		/* 129 */
			0x82,		/* 130 */
/* 2418 */	0x83,		/* 131 */
			0xfc,		/* 252 */

	/* Parameter app_id */

/* 2420 */	NdrFcShort( 0x10b ),	/* Flags:  must size, must free, in, simple ref, */
/* 2422 */	NdrFcShort( 0x4 ),	/* ARM Stack size/offset = 4 */
/* 2424 */	NdrFcShort( 0x4a4 ),	/* Type Offset=1188 */

	/* Parameter priority */

/* 2426 */	NdrFcShort( 0x48 ),	/* Flags:  in, base type, */
/* 2428 */	NdrFcShort( 0x8 ),	/* ARM Stack size/offset = 8 */
/* 2430 */	0x8,		/* FC_LONG */
			0x0,		/* 0 */

	/* Parameter same_version_update_allowed */

/* 2432 */	NdrFcShort( 0x48 ),	/* Flags:  in, base type, */
/* 2434 */	NdrFcShort( 0xc ),	/* ARM Stack size/offset = 12 */
/* 2436 */	0x8,		/* FC_LONG */
			0x0,		/* 0 */

	/* Parameter observer */

/* 2438 */	NdrFcShort( 0xb ),	/* Flags:  must size, must free, in, */
/* 2440 */	NdrFcShort( 0x10 ),	/* ARM Stack size/offset = 16 */
/* 2442 */	NdrFcShort( 0x512 ),	/* Type Offset=1298 */

	/* Return value */

/* 2444 */	NdrFcShort( 0x70 ),	/* Flags:  out, return, base type, */
/* 2446 */	NdrFcShort( 0x14 ),	/* ARM Stack size/offset = 20 */
/* 2448 */	0x8,		/* FC_LONG */
			0x0,		/* 0 */

	/* Procedure Update */

/* 2450 */	0x33,		/* FC_AUTO_HANDLE */
			0x6c,		/* Old Flags:  object, Oi2 */
/* 2452 */	NdrFcLong( 0x0 ),	/* 0 */
/* 2456 */	NdrFcShort( 0x8 ),	/* 8 */
/* 2458 */	NdrFcShort( 0x1c ),	/* ARM Stack size/offset = 28 */
/* 2460 */	NdrFcShort( 0x10 ),	/* 16 */
/* 2462 */	NdrFcShort( 0x8 ),	/* 8 */
/* 2464 */	0x46,		/* Oi2 Flags:  clt must size, has return, has ext, */
			0x6,		/* 6 */
/* 2466 */	0x12,		/* 18 */
			0x1,		/* Ext Flags:  new corr desc, */
/* 2468 */	NdrFcShort( 0x0 ),	/* 0 */
/* 2470 */	NdrFcShort( 0x0 ),	/* 0 */
/* 2472 */	NdrFcShort( 0x0 ),	/* 0 */
/* 2474 */	NdrFcShort( 0x6 ),	/* 6 */
/* 2476 */	0x6,		/* 6 */
			0x80,		/* 128 */
/* 2478 */	0x81,		/* 129 */
			0x82,		/* 130 */
/* 2480 */	0x83,		/* 131 */
			0xfc,		/* 252 */
/* 2482 */	0xfc,		/* 252 */
			0x0,		/* 0 */

	/* Parameter app_id */

/* 2484 */	NdrFcShort( 0x10b ),	/* Flags:  must size, must free, in, simple ref, */
/* 2486 */	NdrFcShort( 0x4 ),	/* ARM Stack size/offset = 4 */
/* 2488 */	NdrFcShort( 0x4a4 ),	/* Type Offset=1188 */

	/* Parameter install_data_index */

/* 2490 */	NdrFcShort( 0x10b ),	/* Flags:  must size, must free, in, simple ref, */
/* 2492 */	NdrFcShort( 0x8 ),	/* ARM Stack size/offset = 8 */
/* 2494 */	NdrFcShort( 0x4a4 ),	/* Type Offset=1188 */

	/* Parameter priority */

/* 2496 */	NdrFcShort( 0x48 ),	/* Flags:  in, base type, */
/* 2498 */	NdrFcShort( 0xc ),	/* ARM Stack size/offset = 12 */
/* 2500 */	0x8,		/* FC_LONG */
			0x0,		/* 0 */

	/* Parameter same_version_update_allowed */

/* 2502 */	NdrFcShort( 0x48 ),	/* Flags:  in, base type, */
/* 2504 */	NdrFcShort( 0x10 ),	/* ARM Stack size/offset = 16 */
/* 2506 */	0x8,		/* FC_LONG */
			0x0,		/* 0 */

	/* Parameter observer */

/* 2508 */	NdrFcShort( 0xb ),	/* Flags:  must size, must free, in, */
/* 2510 */	NdrFcShort( 0x14 ),	/* ARM Stack size/offset = 20 */
/* 2512 */	NdrFcShort( 0x512 ),	/* Type Offset=1298 */

	/* Return value */

/* 2514 */	NdrFcShort( 0x70 ),	/* Flags:  out, return, base type, */
/* 2516 */	NdrFcShort( 0x18 ),	/* ARM Stack size/offset = 24 */
/* 2518 */	0x8,		/* FC_LONG */
			0x0,		/* 0 */

	/* Procedure UpdateAll */

/* 2520 */	0x33,		/* FC_AUTO_HANDLE */
			0x6c,		/* Old Flags:  object, Oi2 */
/* 2522 */	NdrFcLong( 0x0 ),	/* 0 */
/* 2526 */	NdrFcShort( 0x9 ),	/* 9 */
/* 2528 */	NdrFcShort( 0xc ),	/* ARM Stack size/offset = 12 */
/* 2530 */	NdrFcShort( 0x0 ),	/* 0 */
/* 2532 */	NdrFcShort( 0x8 ),	/* 8 */
/* 2534 */	0x46,		/* Oi2 Flags:  clt must size, has return, has ext, */
			0x2,		/* 2 */
/* 2536 */	0xe,		/* 14 */
			0x1,		/* Ext Flags:  new corr desc, */
/* 2538 */	NdrFcShort( 0x0 ),	/* 0 */
/* 2540 */	NdrFcShort( 0x0 ),	/* 0 */
/* 2542 */	NdrFcShort( 0x0 ),	/* 0 */
/* 2544 */	NdrFcShort( 0x2 ),	/* 2 */
/* 2546 */	0x2,		/* 2 */
			0x80,		/* 128 */
/* 2548 */	0x81,		/* 129 */
			0x0,		/* 0 */

	/* Parameter observer */

/* 2550 */	NdrFcShort( 0xb ),	/* Flags:  must size, must free, in, */
/* 2552 */	NdrFcShort( 0x4 ),	/* ARM Stack size/offset = 4 */
/* 2554 */	NdrFcShort( 0x512 ),	/* Type Offset=1298 */

	/* Return value */

/* 2556 */	NdrFcShort( 0x70 ),	/* Flags:  out, return, base type, */
/* 2558 */	NdrFcShort( 0x8 ),	/* ARM Stack size/offset = 8 */
/* 2560 */	0x8,		/* FC_LONG */
			0x0,		/* 0 */

	/* Procedure Install */

/* 2562 */	0x33,		/* FC_AUTO_HANDLE */
			0x6c,		/* Old Flags:  object, Oi2 */
/* 2564 */	NdrFcLong( 0x0 ),	/* 0 */
/* 2568 */	NdrFcShort( 0xa ),	/* 10 */
/* 2570 */	NdrFcShort( 0x30 ),	/* ARM Stack size/offset = 48 */
/* 2572 */	NdrFcShort( 0x8 ),	/* 8 */
/* 2574 */	NdrFcShort( 0x8 ),	/* 8 */
/* 2576 */	0x46,		/* Oi2 Flags:  clt must size, has return, has ext, */
			0xb,		/* 11 */
/* 2578 */	0x14,		/* 20 */
			0x1,		/* Ext Flags:  new corr desc, */
/* 2580 */	NdrFcShort( 0x0 ),	/* 0 */
/* 2582 */	NdrFcShort( 0x0 ),	/* 0 */
/* 2584 */	NdrFcShort( 0x0 ),	/* 0 */
/* 2586 */	NdrFcShort( 0xb ),	/* 11 */
/* 2588 */	0x8,		/* 8 */
			0x80,		/* 128 */
/* 2590 */	0x81,		/* 129 */
			0x82,		/* 130 */
/* 2592 */	0x83,		/* 131 */
			0x9d,		/* 157 */
/* 2594 */	0xfc,		/* 252 */
			0x7,		/* 7 */
/* 2596 */	0x0,		/* 0 */
			0x0,		/* 0 */

	/* Parameter app_id */

/* 2598 */	NdrFcShort( 0x10b ),	/* Flags:  must size, must free, in, simple ref, */
/* 2600 */	NdrFcShort( 0x4 ),	/* ARM Stack size/offset = 4 */
/* 2602 */	NdrFcShort( 0x4a4 ),	/* Type Offset=1188 */

	/* Parameter brand_code */

/* 2604 */	NdrFcShort( 0x10b ),	/* Flags:  must size, must free, in, simple ref, */
/* 2606 */	NdrFcShort( 0x8 ),	/* ARM Stack size/offset = 8 */
/* 2608 */	NdrFcShort( 0x4a4 ),	/* Type Offset=1188 */

	/* Parameter brand_path */

/* 2610 */	NdrFcShort( 0x10b ),	/* Flags:  must size, must free, in, simple ref, */
/* 2612 */	NdrFcShort( 0xc ),	/* ARM Stack size/offset = 12 */
/* 2614 */	NdrFcShort( 0x4a4 ),	/* Type Offset=1188 */

	/* Parameter tag */

/* 2616 */	NdrFcShort( 0x10b ),	/* Flags:  must size, must free, in, simple ref, */
/* 2618 */	NdrFcShort( 0x10 ),	/* ARM Stack size/offset = 16 */
/* 2620 */	NdrFcShort( 0x4a4 ),	/* Type Offset=1188 */

	/* Parameter version */

/* 2622 */	NdrFcShort( 0x10b ),	/* Flags:  must size, must free, in, simple ref, */
/* 2624 */	NdrFcShort( 0x14 ),	/* ARM Stack size/offset = 20 */
/* 2626 */	NdrFcShort( 0x4a4 ),	/* Type Offset=1188 */

	/* Parameter existence_checker_path */

/* 2628 */	NdrFcShort( 0x10b ),	/* Flags:  must size, must free, in, simple ref, */
/* 2630 */	NdrFcShort( 0x18 ),	/* ARM Stack size/offset = 24 */
/* 2632 */	NdrFcShort( 0x4a4 ),	/* Type Offset=1188 */

	/* Parameter client_install_data */

/* 2634 */	NdrFcShort( 0x10b ),	/* Flags:  must size, must free, in, simple ref, */
/* 2636 */	NdrFcShort( 0x1c ),	/* ARM Stack size/offset = 28 */
/* 2638 */	NdrFcShort( 0x4a4 ),	/* Type Offset=1188 */

	/* Parameter install_data_index */

/* 2640 */	NdrFcShort( 0x10b ),	/* Flags:  must size, must free, in, simple ref, */
/* 2642 */	NdrFcShort( 0x20 ),	/* ARM Stack size/offset = 32 */
/* 2644 */	NdrFcShort( 0x4a4 ),	/* Type Offset=1188 */

	/* Parameter priority */

/* 2646 */	NdrFcShort( 0x48 ),	/* Flags:  in, base type, */
/* 2648 */	NdrFcShort( 0x24 ),	/* ARM Stack size/offset = 36 */
/* 2650 */	0x8,		/* FC_LONG */
			0x0,		/* 0 */

	/* Parameter observer */

/* 2652 */	NdrFcShort( 0xb ),	/* Flags:  must size, must free, in, */
/* 2654 */	NdrFcShort( 0x28 ),	/* ARM Stack size/offset = 40 */
/* 2656 */	NdrFcShort( 0x512 ),	/* Type Offset=1298 */

	/* Return value */

/* 2658 */	NdrFcShort( 0x70 ),	/* Flags:  out, return, base type, */
/* 2660 */	NdrFcShort( 0x2c ),	/* ARM Stack size/offset = 44 */
/* 2662 */	0x8,		/* FC_LONG */
			0x0,		/* 0 */

	/* Procedure RunInstaller */

/* 2664 */	0x33,		/* FC_AUTO_HANDLE */
			0x6c,		/* Old Flags:  object, Oi2 */
/* 2666 */	NdrFcLong( 0x0 ),	/* 0 */
/* 2670 */	NdrFcShort( 0xc ),	/* 12 */
/* 2672 */	NdrFcShort( 0x20 ),	/* ARM Stack size/offset = 32 */
/* 2674 */	NdrFcShort( 0x0 ),	/* 0 */
/* 2676 */	NdrFcShort( 0x8 ),	/* 8 */
/* 2678 */	0x46,		/* Oi2 Flags:  clt must size, has return, has ext, */
			0x7,		/* 7 */
/* 2680 */	0x12,		/* 18 */
			0x1,		/* Ext Flags:  new corr desc, */
/* 2682 */	NdrFcShort( 0x0 ),	/* 0 */
/* 2684 */	NdrFcShort( 0x0 ),	/* 0 */
/* 2686 */	NdrFcShort( 0x0 ),	/* 0 */
/* 2688 */	NdrFcShort( 0x7 ),	/* 7 */
/* 2690 */	0x7,		/* 7 */
			0x80,		/* 128 */
/* 2692 */	0x81,		/* 129 */
			0x82,		/* 130 */
/* 2694 */	0x83,		/* 131 */
			0xfc,		/* 252 */
/* 2696 */	0xfc,		/* 252 */
			0xfc,		/* 252 */

	/* Parameter app_id */

/* 2698 */	NdrFcShort( 0x10b ),	/* Flags:  must size, must free, in, simple ref, */
/* 2700 */	NdrFcShort( 0x4 ),	/* ARM Stack size/offset = 4 */
/* 2702 */	NdrFcShort( 0x4a4 ),	/* Type Offset=1188 */

	/* Parameter installer_path */

/* 2704 */	NdrFcShort( 0x10b ),	/* Flags:  must size, must free, in, simple ref, */
/* 2706 */	NdrFcShort( 0x8 ),	/* ARM Stack size/offset = 8 */
/* 2708 */	NdrFcShort( 0x4a4 ),	/* Type Offset=1188 */

	/* Parameter install_args */

/* 2710 */	NdrFcShort( 0x10b ),	/* Flags:  must size, must free, in, simple ref, */
/* 2712 */	NdrFcShort( 0xc ),	/* ARM Stack size/offset = 12 */
/* 2714 */	NdrFcShort( 0x4a4 ),	/* Type Offset=1188 */

	/* Parameter install_data */

/* 2716 */	NdrFcShort( 0x10b ),	/* Flags:  must size, must free, in, simple ref, */
/* 2718 */	NdrFcShort( 0x10 ),	/* ARM Stack size/offset = 16 */
/* 2720 */	NdrFcShort( 0x4a4 ),	/* Type Offset=1188 */

	/* Parameter install_settings */

/* 2722 */	NdrFcShort( 0x10b ),	/* Flags:  must size, must free, in, simple ref, */
/* 2724 */	NdrFcShort( 0x14 ),	/* ARM Stack size/offset = 20 */
/* 2726 */	NdrFcShort( 0x4a4 ),	/* Type Offset=1188 */

	/* Parameter observer */

/* 2728 */	NdrFcShort( 0xb ),	/* Flags:  must size, must free, in, */
/* 2730 */	NdrFcShort( 0x18 ),	/* ARM Stack size/offset = 24 */
/* 2732 */	NdrFcShort( 0x512 ),	/* Type Offset=1298 */

	/* Return value */

/* 2734 */	NdrFcShort( 0x70 ),	/* Flags:  out, return, base type, */
/* 2736 */	NdrFcShort( 0x1c ),	/* ARM Stack size/offset = 28 */
/* 2738 */	0x8,		/* FC_LONG */
			0x0,		/* 0 */

	/* Procedure GetAppStates */

/* 2740 */	0x33,		/* FC_AUTO_HANDLE */
			0x6c,		/* Old Flags:  object, Oi2 */
/* 2742 */	NdrFcLong( 0x0 ),	/* 0 */
/* 2746 */	NdrFcShort( 0xd ),	/* 13 */
/* 2748 */	NdrFcShort( 0xc ),	/* ARM Stack size/offset = 12 */
/* 2750 */	NdrFcShort( 0x0 ),	/* 0 */
/* 2752 */	NdrFcShort( 0x8 ),	/* 8 */
/* 2754 */	0x46,		/* Oi2 Flags:  clt must size, has return, has ext, */
			0x2,		/* 2 */
/* 2756 */	0xe,		/* 14 */
			0x1,		/* Ext Flags:  new corr desc, */
/* 2758 */	NdrFcShort( 0x0 ),	/* 0 */
/* 2760 */	NdrFcShort( 0x0 ),	/* 0 */
/* 2762 */	NdrFcShort( 0x0 ),	/* 0 */
/* 2764 */	NdrFcShort( 0x2 ),	/* 2 */
/* 2766 */	0x2,		/* 2 */
			0x80,		/* 128 */
/* 2768 */	0x81,		/* 129 */
			0x0,		/* 0 */

	/* Parameter callback */

/* 2770 */	NdrFcShort( 0xb ),	/* Flags:  must size, must free, in, */
/* 2772 */	NdrFcShort( 0x4 ),	/* ARM Stack size/offset = 4 */
/* 2774 */	NdrFcShort( 0x524 ),	/* Type Offset=1316 */

	/* Return value */

/* 2776 */	NdrFcShort( 0x70 ),	/* Flags:  out, return, base type, */
/* 2778 */	NdrFcShort( 0x8 ),	/* ARM Stack size/offset = 8 */
/* 2780 */	0x8,		/* FC_LONG */
			0x0,		/* 0 */

	/* Procedure RegisterApp2 */

/* 2782 */	0x33,		/* FC_AUTO_HANDLE */
			0x6c,		/* Old Flags:  object, Oi2 */
/* 2784 */	NdrFcLong( 0x0 ),	/* 0 */
/* 2788 */	NdrFcShort( 0xe ),	/* 14 */
/* 2790 */	NdrFcShort( 0x28 ),	/* ARM Stack size/offset = 40 */
/* 2792 */	NdrFcShort( 0x0 ),	/* 0 */
/* 2794 */	NdrFcShort( 0x8 ),	/* 8 */
/* 2796 */	0x46,		/* Oi2 Flags:  clt must size, has return, has ext, */
			0x9,		/* 9 */
/* 2798 */	0x14,		/* 20 */
			0x1,		/* Ext Flags:  new corr desc, */
/* 2800 */	NdrFcShort( 0x0 ),	/* 0 */
/* 2802 */	NdrFcShort( 0x0 ),	/* 0 */
/* 2804 */	NdrFcShort( 0x0 ),	/* 0 */
/* 2806 */	NdrFcShort( 0x9 ),	/* 9 */
/* 2808 */	0x8,		/* 8 */
			0x80,		/* 128 */
/* 2810 */	0x81,		/* 129 */
			0x82,		/* 130 */
/* 2812 */	0x83,		/* 131 */
			0x9d,		/* 157 */
/* 2814 */	0xfc,		/* 252 */
			0x5,		/* 5 */
/* 2816 */	0x0,		/* 0 */
			0x0,		/* 0 */

	/* Parameter app_id */

/* 2818 */	NdrFcShort( 0x10b ),	/* Flags:  must size, must free, in, simple ref, */
/* 2820 */	NdrFcShort( 0x4 ),	/* ARM Stack size/offset = 4 */
/* 2822 */	NdrFcShort( 0x4a4 ),	/* Type Offset=1188 */

	/* Parameter brand_code */

/* 2824 */	NdrFcShort( 0x10b ),	/* Flags:  must size, must free, in, simple ref, */
/* 2826 */	NdrFcShort( 0x8 ),	/* ARM Stack size/offset = 8 */
/* 2828 */	NdrFcShort( 0x4a4 ),	/* Type Offset=1188 */

	/* Parameter brand_path */

/* 2830 */	NdrFcShort( 0x10b ),	/* Flags:  must size, must free, in, simple ref, */
/* 2832 */	NdrFcShort( 0xc ),	/* ARM Stack size/offset = 12 */
/* 2834 */	NdrFcShort( 0x4a4 ),	/* Type Offset=1188 */

	/* Parameter tag */

/* 2836 */	NdrFcShort( 0x10b ),	/* Flags:  must size, must free, in, simple ref, */
/* 2838 */	NdrFcShort( 0x10 ),	/* ARM Stack size/offset = 16 */
/* 2840 */	NdrFcShort( 0x4a4 ),	/* Type Offset=1188 */

	/* Parameter version */

/* 2842 */	NdrFcShort( 0x10b ),	/* Flags:  must size, must free, in, simple ref, */
/* 2844 */	NdrFcShort( 0x14 ),	/* ARM Stack size/offset = 20 */
/* 2846 */	NdrFcShort( 0x4a4 ),	/* Type Offset=1188 */

	/* Parameter existence_checker_path */

/* 2848 */	NdrFcShort( 0x10b ),	/* Flags:  must size, must free, in, simple ref, */
/* 2850 */	NdrFcShort( 0x18 ),	/* ARM Stack size/offset = 24 */
/* 2852 */	NdrFcShort( 0x4a4 ),	/* Type Offset=1188 */

	/* Parameter install_id */

/* 2854 */	NdrFcShort( 0x10b ),	/* Flags:  must size, must free, in, simple ref, */
/* 2856 */	NdrFcShort( 0x1c ),	/* ARM Stack size/offset = 28 */
/* 2858 */	NdrFcShort( 0x4a4 ),	/* Type Offset=1188 */

	/* Parameter callback */

/* 2860 */	NdrFcShort( 0xb ),	/* Flags:  must size, must free, in, */
/* 2862 */	NdrFcShort( 0x20 ),	/* ARM Stack size/offset = 32 */
/* 2864 */	NdrFcShort( 0x490 ),	/* Type Offset=1168 */

	/* Return value */

/* 2866 */	NdrFcShort( 0x70 ),	/* Flags:  out, return, base type, */
/* 2868 */	NdrFcShort( 0x24 ),	/* ARM Stack size/offset = 36 */
/* 2870 */	0x8,		/* FC_LONG */
			0x0,		/* 0 */

	/* Procedure CheckForUpdate2 */

/* 2872 */	0x33,		/* FC_AUTO_HANDLE */
			0x6c,		/* Old Flags:  object, Oi2 */
/* 2874 */	NdrFcLong( 0x0 ),	/* 0 */
/* 2878 */	NdrFcShort( 0xf ),	/* 15 */
/* 2880 */	NdrFcShort( 0x1c ),	/* ARM Stack size/offset = 28 */
/* 2882 */	NdrFcShort( 0x10 ),	/* 16 */
/* 2884 */	NdrFcShort( 0x8 ),	/* 8 */
/* 2886 */	0x46,		/* Oi2 Flags:  clt must size, has return, has ext, */
			0x6,		/* 6 */
/* 2888 */	0x12,		/* 18 */
			0x1,		/* Ext Flags:  new corr desc, */
/* 2890 */	NdrFcShort( 0x0 ),	/* 0 */
/* 2892 */	NdrFcShort( 0x0 ),	/* 0 */
/* 2894 */	NdrFcShort( 0x0 ),	/* 0 */
/* 2896 */	NdrFcShort( 0x6 ),	/* 6 */
/* 2898 */	0x6,		/* 6 */
			0x80,		/* 128 */
/* 2900 */	0x81,		/* 129 */
			0x82,		/* 130 */
/* 2902 */	0x83,		/* 131 */
			0xfc,		/* 252 */
/* 2904 */	0xfc,		/* 252 */
			0x0,		/* 0 */

	/* Parameter app_id */

/* 2906 */	NdrFcShort( 0x10b ),	/* Flags:  must size, must free, in, simple ref, */
/* 2908 */	NdrFcShort( 0x4 ),	/* ARM Stack size/offset = 4 */
/* 2910 */	NdrFcShort( 0x4a4 ),	/* Type Offset=1188 */

	/* Parameter priority */

/* 2912 */	NdrFcShort( 0x48 ),	/* Flags:  in, base type, */
/* 2914 */	NdrFcShort( 0x8 ),	/* ARM Stack size/offset = 8 */
/* 2916 */	0x8,		/* FC_LONG */
			0x0,		/* 0 */

	/* Parameter same_version_update_allowed */

/* 2918 */	NdrFcShort( 0x48 ),	/* Flags:  in, base type, */
/* 2920 */	NdrFcShort( 0xc ),	/* ARM Stack size/offset = 12 */
/* 2922 */	0x8,		/* FC_LONG */
			0x0,		/* 0 */

	/* Parameter language */

/* 2924 */	NdrFcShort( 0x10b ),	/* Flags:  must size, must free, in, simple ref, */
/* 2926 */	NdrFcShort( 0x10 ),	/* ARM Stack size/offset = 16 */
/* 2928 */	NdrFcShort( 0x4a4 ),	/* Type Offset=1188 */

	/* Parameter observer */

/* 2930 */	NdrFcShort( 0xb ),	/* Flags:  must size, must free, in, */
/* 2932 */	NdrFcShort( 0x14 ),	/* ARM Stack size/offset = 20 */
/* 2934 */	NdrFcShort( 0x4a6 ),	/* Type Offset=1190 */

	/* Return value */

/* 2936 */	NdrFcShort( 0x70 ),	/* Flags:  out, return, base type, */
/* 2938 */	NdrFcShort( 0x18 ),	/* ARM Stack size/offset = 24 */
/* 2940 */	0x8,		/* FC_LONG */
			0x0,		/* 0 */

	/* Procedure Update2 */

/* 2942 */	0x33,		/* FC_AUTO_HANDLE */
			0x6c,		/* Old Flags:  object, Oi2 */
/* 2944 */	NdrFcLong( 0x0 ),	/* 0 */
/* 2948 */	NdrFcShort( 0x10 ),	/* 16 */
/* 2950 */	NdrFcShort( 0x20 ),	/* ARM Stack size/offset = 32 */
/* 2952 */	NdrFcShort( 0x10 ),	/* 16 */
/* 2954 */	NdrFcShort( 0x8 ),	/* 8 */
/* 2956 */	0x46,		/* Oi2 Flags:  clt must size, has return, has ext, */
			0x7,		/* 7 */
/* 2958 */	0x12,		/* 18 */
			0x1,		/* Ext Flags:  new corr desc, */
/* 2960 */	NdrFcShort( 0x0 ),	/* 0 */
/* 2962 */	NdrFcShort( 0x0 ),	/* 0 */
/* 2964 */	NdrFcShort( 0x0 ),	/* 0 */
/* 2966 */	NdrFcShort( 0x7 ),	/* 7 */
/* 2968 */	0x7,		/* 7 */
			0x80,		/* 128 */
/* 2970 */	0x81,		/* 129 */
			0x82,		/* 130 */
/* 2972 */	0x83,		/* 131 */
			0xfc,		/* 252 */
/* 2974 */	0xfc,		/* 252 */
			0xfc,		/* 252 */

	/* Parameter app_id */

/* 2976 */	NdrFcShort( 0x10b ),	/* Flags:  must size, must free, in, simple ref, */
/* 2978 */	NdrFcShort( 0x4 ),	/* ARM Stack size/offset = 4 */
/* 2980 */	NdrFcShort( 0x4a4 ),	/* Type Offset=1188 */

	/* Parameter install_data_index */

/* 2982 */	NdrFcShort( 0x10b ),	/* Flags:  must size, must free, in, simple ref, */
/* 2984 */	NdrFcShort( 0x8 ),	/* ARM Stack size/offset = 8 */
/* 2986 */	NdrFcShort( 0x4a4 ),	/* Type Offset=1188 */

	/* Parameter priority */

/* 2988 */	NdrFcShort( 0x48 ),	/* Flags:  in, base type, */
/* 2990 */	NdrFcShort( 0xc ),	/* ARM Stack size/offset = 12 */
/* 2992 */	0x8,		/* FC_LONG */
			0x0,		/* 0 */

	/* Parameter same_version_update_allowed */

/* 2994 */	NdrFcShort( 0x48 ),	/* Flags:  in, base type, */
/* 2996 */	NdrFcShort( 0x10 ),	/* ARM Stack size/offset = 16 */
/* 2998 */	0x8,		/* FC_LONG */
			0x0,		/* 0 */

	/* Parameter language */

/* 3000 */	NdrFcShort( 0x10b ),	/* Flags:  must size, must free, in, simple ref, */
/* 3002 */	NdrFcShort( 0x14 ),	/* ARM Stack size/offset = 20 */
/* 3004 */	NdrFcShort( 0x4a4 ),	/* Type Offset=1188 */

	/* Parameter observer */

/* 3006 */	NdrFcShort( 0xb ),	/* Flags:  must size, must free, in, */
/* 3008 */	NdrFcShort( 0x18 ),	/* ARM Stack size/offset = 24 */
/* 3010 */	NdrFcShort( 0x4a6 ),	/* Type Offset=1190 */

	/* Return value */

/* 3012 */	NdrFcShort( 0x70 ),	/* Flags:  out, return, base type, */
/* 3014 */	NdrFcShort( 0x1c ),	/* ARM Stack size/offset = 28 */
/* 3016 */	0x8,		/* FC_LONG */
			0x0,		/* 0 */

	/* Procedure Install2 */

/* 3018 */	0x33,		/* FC_AUTO_HANDLE */
			0x6c,		/* Old Flags:  object, Oi2 */
/* 3020 */	NdrFcLong( 0x0 ),	/* 0 */
/* 3024 */	NdrFcShort( 0x11 ),	/* 17 */
/* 3026 */	NdrFcShort( 0x38 ),	/* ARM Stack size/offset = 56 */
/* 3028 */	NdrFcShort( 0x8 ),	/* 8 */
/* 3030 */	NdrFcShort( 0x8 ),	/* 8 */
/* 3032 */	0x46,		/* Oi2 Flags:  clt must size, has return, has ext, */
			0xd,		/* 13 */
/* 3034 */	0x14,		/* 20 */
			0x1,		/* Ext Flags:  new corr desc, */
/* 3036 */	NdrFcShort( 0x0 ),	/* 0 */
/* 3038 */	NdrFcShort( 0x0 ),	/* 0 */
/* 3040 */	NdrFcShort( 0x0 ),	/* 0 */
/* 3042 */	NdrFcShort( 0xd ),	/* 13 */
/* 3044 */	0x8,		/* 8 */
			0x80,		/* 128 */
/* 3046 */	0x81,		/* 129 */
			0x82,		/* 130 */
/* 3048 */	0x83,		/* 131 */
			0x9d,		/* 157 */
/* 3050 */	0xfc,		/* 252 */
			0x9,		/* 9 */
/* 3052 */	0x0,		/* 0 */
			0x0,		/* 0 */

	/* Parameter app_id */

/* 3054 */	NdrFcShort( 0x10b ),	/* Flags:  must size, must free, in, simple ref, */
/* 3056 */	NdrFcShort( 0x4 ),	/* ARM Stack size/offset = 4 */
/* 3058 */	NdrFcShort( 0x4a4 ),	/* Type Offset=1188 */

	/* Parameter brand_code */

/* 3060 */	NdrFcShort( 0x10b ),	/* Flags:  must size, must free, in, simple ref, */
/* 3062 */	NdrFcShort( 0x8 ),	/* ARM Stack size/offset = 8 */
/* 3064 */	NdrFcShort( 0x4a4 ),	/* Type Offset=1188 */

	/* Parameter brand_path */

/* 3066 */	NdrFcShort( 0x10b ),	/* Flags:  must size, must free, in, simple ref, */
/* 3068 */	NdrFcShort( 0xc ),	/* ARM Stack size/offset = 12 */
/* 3070 */	NdrFcShort( 0x4a4 ),	/* Type Offset=1188 */

	/* Parameter tag */

/* 3072 */	NdrFcShort( 0x10b ),	/* Flags:  must size, must free, in, simple ref, */
/* 3074 */	NdrFcShort( 0x10 ),	/* ARM Stack size/offset = 16 */
/* 3076 */	NdrFcShort( 0x4a4 ),	/* Type Offset=1188 */

	/* Parameter version */

/* 3078 */	NdrFcShort( 0x10b ),	/* Flags:  must size, must free, in, simple ref, */
/* 3080 */	NdrFcShort( 0x14 ),	/* ARM Stack size/offset = 20 */
/* 3082 */	NdrFcShort( 0x4a4 ),	/* Type Offset=1188 */

	/* Parameter existence_checker_path */

/* 3084 */	NdrFcShort( 0x10b ),	/* Flags:  must size, must free, in, simple ref, */
/* 3086 */	NdrFcShort( 0x18 ),	/* ARM Stack size/offset = 24 */
/* 3088 */	NdrFcShort( 0x4a4 ),	/* Type Offset=1188 */

	/* Parameter client_install_data */

/* 3090 */	NdrFcShort( 0x10b ),	/* Flags:  must size, must free, in, simple ref, */
/* 3092 */	NdrFcShort( 0x1c ),	/* ARM Stack size/offset = 28 */
/* 3094 */	NdrFcShort( 0x4a4 ),	/* Type Offset=1188 */

	/* Parameter install_data_index */

/* 3096 */	NdrFcShort( 0x10b ),	/* Flags:  must size, must free, in, simple ref, */
/* 3098 */	NdrFcShort( 0x20 ),	/* ARM Stack size/offset = 32 */
/* 3100 */	NdrFcShort( 0x4a4 ),	/* Type Offset=1188 */

	/* Parameter install_id */

/* 3102 */	NdrFcShort( 0x10b ),	/* Flags:  must size, must free, in, simple ref, */
/* 3104 */	NdrFcShort( 0x24 ),	/* ARM Stack size/offset = 36 */
/* 3106 */	NdrFcShort( 0x4a4 ),	/* Type Offset=1188 */

	/* Parameter priority */

/* 3108 */	NdrFcShort( 0x48 ),	/* Flags:  in, base type, */
/* 3110 */	NdrFcShort( 0x28 ),	/* ARM Stack size/offset = 40 */
/* 3112 */	0x8,		/* FC_LONG */
			0x0,		/* 0 */

	/* Parameter language */

/* 3114 */	NdrFcShort( 0x10b ),	/* Flags:  must size, must free, in, simple ref, */
/* 3116 */	NdrFcShort( 0x2c ),	/* ARM Stack size/offset = 44 */
/* 3118 */	NdrFcShort( 0x4a4 ),	/* Type Offset=1188 */

	/* Parameter observer */

/* 3120 */	NdrFcShort( 0xb ),	/* Flags:  must size, must free, in, */
/* 3122 */	NdrFcShort( 0x30 ),	/* ARM Stack size/offset = 48 */
/* 3124 */	NdrFcShort( 0x4a6 ),	/* Type Offset=1190 */

	/* Return value */

/* 3126 */	NdrFcShort( 0x70 ),	/* Flags:  out, return, base type, */
/* 3128 */	NdrFcShort( 0x34 ),	/* ARM Stack size/offset = 52 */
/* 3130 */	0x8,		/* FC_LONG */
			0x0,		/* 0 */

	/* Procedure RunInstaller2 */

/* 3132 */	0x33,		/* FC_AUTO_HANDLE */
			0x6c,		/* Old Flags:  object, Oi2 */
/* 3134 */	NdrFcLong( 0x0 ),	/* 0 */
/* 3138 */	NdrFcShort( 0x12 ),	/* 18 */
/* 3140 */	NdrFcShort( 0x24 ),	/* ARM Stack size/offset = 36 */
/* 3142 */	NdrFcShort( 0x0 ),	/* 0 */
/* 3144 */	NdrFcShort( 0x8 ),	/* 8 */
/* 3146 */	0x46,		/* Oi2 Flags:  clt must size, has return, has ext, */
			0x8,		/* 8 */
/* 3148 */	0x14,		/* 20 */
			0x1,		/* Ext Flags:  new corr desc, */
/* 3150 */	NdrFcShort( 0x0 ),	/* 0 */
/* 3152 */	NdrFcShort( 0x0 ),	/* 0 */
/* 3154 */	NdrFcShort( 0x0 ),	/* 0 */
/* 3156 */	NdrFcShort( 0x8 ),	/* 8 */
/* 3158 */	0x8,		/* 8 */
			0x80,		/* 128 */
/* 3160 */	0x81,		/* 129 */
			0x82,		/* 130 */
/* 3162 */	0x83,		/* 131 */
			0x9d,		/* 157 */
/* 3164 */	0xfc,		/* 252 */
			0x4,		/* 4 */
/* 3166 */	0x0,		/* 0 */
			0x0,		/* 0 */

	/* Parameter app_id */

/* 3168 */	NdrFcShort( 0x10b ),	/* Flags:  must size, must free, in, simple ref, */
/* 3170 */	NdrFcShort( 0x4 ),	/* ARM Stack size/offset = 4 */
/* 3172 */	NdrFcShort( 0x4a4 ),	/* Type Offset=1188 */

	/* Parameter installer_path */

/* 3174 */	NdrFcShort( 0x10b ),	/* Flags:  must size, must free, in, simple ref, */
/* 3176 */	NdrFcShort( 0x8 ),	/* ARM Stack size/offset = 8 */
/* 3178 */	NdrFcShort( 0x4a4 ),	/* Type Offset=1188 */

	/* Parameter install_args */

/* 3180 */	NdrFcShort( 0x10b ),	/* Flags:  must size, must free, in, simple ref, */
/* 3182 */	NdrFcShort( 0xc ),	/* ARM Stack size/offset = 12 */
/* 3184 */	NdrFcShort( 0x4a4 ),	/* Type Offset=1188 */

	/* Parameter install_data */

/* 3186 */	NdrFcShort( 0x10b ),	/* Flags:  must size, must free, in, simple ref, */
/* 3188 */	NdrFcShort( 0x10 ),	/* ARM Stack size/offset = 16 */
/* 3190 */	NdrFcShort( 0x4a4 ),	/* Type Offset=1188 */

	/* Parameter install_settings */

/* 3192 */	NdrFcShort( 0x10b ),	/* Flags:  must size, must free, in, simple ref, */
/* 3194 */	NdrFcShort( 0x14 ),	/* ARM Stack size/offset = 20 */
/* 3196 */	NdrFcShort( 0x4a4 ),	/* Type Offset=1188 */

	/* Parameter language */

/* 3198 */	NdrFcShort( 0x10b ),	/* Flags:  must size, must free, in, simple ref, */
/* 3200 */	NdrFcShort( 0x18 ),	/* ARM Stack size/offset = 24 */
/* 3202 */	NdrFcShort( 0x4a4 ),	/* Type Offset=1188 */

	/* Parameter observer */

/* 3204 */	NdrFcShort( 0xb ),	/* Flags:  must size, must free, in, */
/* 3206 */	NdrFcShort( 0x1c ),	/* ARM Stack size/offset = 28 */
/* 3208 */	NdrFcShort( 0x4a6 ),	/* Type Offset=1190 */

	/* Return value */

/* 3210 */	NdrFcShort( 0x70 ),	/* Flags:  out, return, base type, */
/* 3212 */	NdrFcShort( 0x20 ),	/* ARM Stack size/offset = 32 */
/* 3214 */	0x8,		/* FC_LONG */
			0x0,		/* 0 */

	/* Procedure RegisterApp2 */

/* 3216 */	0x33,		/* FC_AUTO_HANDLE */
			0x6c,		/* Old Flags:  object, Oi2 */
/* 3218 */	NdrFcLong( 0x0 ),	/* 0 */
/* 3222 */	NdrFcShort( 0xe ),	/* 14 */
/* 3224 */	NdrFcShort( 0x28 ),	/* ARM Stack size/offset = 40 */
/* 3226 */	NdrFcShort( 0x0 ),	/* 0 */
/* 3228 */	NdrFcShort( 0x8 ),	/* 8 */
/* 3230 */	0x46,		/* Oi2 Flags:  clt must size, has return, has ext, */
			0x9,		/* 9 */
/* 3232 */	0x14,		/* 20 */
			0x1,		/* Ext Flags:  new corr desc, */
/* 3234 */	NdrFcShort( 0x0 ),	/* 0 */
/* 3236 */	NdrFcShort( 0x0 ),	/* 0 */
/* 3238 */	NdrFcShort( 0x0 ),	/* 0 */
/* 3240 */	NdrFcShort( 0x9 ),	/* 9 */
/* 3242 */	0x8,		/* 8 */
			0x80,		/* 128 */
/* 3244 */	0x81,		/* 129 */
			0x82,		/* 130 */
/* 3246 */	0x83,		/* 131 */
			0x9d,		/* 157 */
/* 3248 */	0xfc,		/* 252 */
			0x5,		/* 5 */
/* 3250 */	0x0,		/* 0 */
			0x0,		/* 0 */

	/* Parameter app_id */

/* 3252 */	NdrFcShort( 0x10b ),	/* Flags:  must size, must free, in, simple ref, */
/* 3254 */	NdrFcShort( 0x4 ),	/* ARM Stack size/offset = 4 */
/* 3256 */	NdrFcShort( 0x4a4 ),	/* Type Offset=1188 */

	/* Parameter brand_code */

/* 3258 */	NdrFcShort( 0x10b ),	/* Flags:  must size, must free, in, simple ref, */
/* 3260 */	NdrFcShort( 0x8 ),	/* ARM Stack size/offset = 8 */
/* 3262 */	NdrFcShort( 0x4a4 ),	/* Type Offset=1188 */

	/* Parameter brand_path */

/* 3264 */	NdrFcShort( 0x10b ),	/* Flags:  must size, must free, in, simple ref, */
/* 3266 */	NdrFcShort( 0xc ),	/* ARM Stack size/offset = 12 */
/* 3268 */	NdrFcShort( 0x4a4 ),	/* Type Offset=1188 */

	/* Parameter tag */

/* 3270 */	NdrFcShort( 0x10b ),	/* Flags:  must size, must free, in, simple ref, */
/* 3272 */	NdrFcShort( 0x10 ),	/* ARM Stack size/offset = 16 */
/* 3274 */	NdrFcShort( 0x4a4 ),	/* Type Offset=1188 */

	/* Parameter version */

/* 3276 */	NdrFcShort( 0x10b ),	/* Flags:  must size, must free, in, simple ref, */
/* 3278 */	NdrFcShort( 0x14 ),	/* ARM Stack size/offset = 20 */
/* 3280 */	NdrFcShort( 0x4a4 ),	/* Type Offset=1188 */

	/* Parameter existence_checker_path */

/* 3282 */	NdrFcShort( 0x10b ),	/* Flags:  must size, must free, in, simple ref, */
/* 3284 */	NdrFcShort( 0x18 ),	/* ARM Stack size/offset = 24 */
/* 3286 */	NdrFcShort( 0x4a4 ),	/* Type Offset=1188 */

	/* Parameter install_id */

/* 3288 */	NdrFcShort( 0x10b ),	/* Flags:  must size, must free, in, simple ref, */
/* 3290 */	NdrFcShort( 0x1c ),	/* ARM Stack size/offset = 28 */
/* 3292 */	NdrFcShort( 0x4a4 ),	/* Type Offset=1188 */

	/* Parameter callback */

/* 3294 */	NdrFcShort( 0xb ),	/* Flags:  must size, must free, in, */
/* 3296 */	NdrFcShort( 0x20 ),	/* ARM Stack size/offset = 32 */
/* 3298 */	NdrFcShort( 0x536 ),	/* Type Offset=1334 */

	/* Return value */

/* 3300 */	NdrFcShort( 0x70 ),	/* Flags:  out, return, base type, */
/* 3302 */	NdrFcShort( 0x24 ),	/* ARM Stack size/offset = 36 */
/* 3304 */	0x8,		/* FC_LONG */
			0x0,		/* 0 */

	/* Procedure CheckForUpdate2 */

/* 3306 */	0x33,		/* FC_AUTO_HANDLE */
			0x6c,		/* Old Flags:  object, Oi2 */
/* 3308 */	NdrFcLong( 0x0 ),	/* 0 */
/* 3312 */	NdrFcShort( 0xf ),	/* 15 */
/* 3314 */	NdrFcShort( 0x1c ),	/* ARM Stack size/offset = 28 */
/* 3316 */	NdrFcShort( 0x10 ),	/* 16 */
/* 3318 */	NdrFcShort( 0x8 ),	/* 8 */
/* 3320 */	0x46,		/* Oi2 Flags:  clt must size, has return, has ext, */
			0x6,		/* 6 */
/* 3322 */	0x12,		/* 18 */
			0x1,		/* Ext Flags:  new corr desc, */
/* 3324 */	NdrFcShort( 0x0 ),	/* 0 */
/* 3326 */	NdrFcShort( 0x0 ),	/* 0 */
/* 3328 */	NdrFcShort( 0x0 ),	/* 0 */
/* 3330 */	NdrFcShort( 0x6 ),	/* 6 */
/* 3332 */	0x6,		/* 6 */
			0x80,		/* 128 */
/* 3334 */	0x81,		/* 129 */
			0x82,		/* 130 */
/* 3336 */	0x83,		/* 131 */
			0xfc,		/* 252 */
/* 3338 */	0xfc,		/* 252 */
			0x0,		/* 0 */

	/* Parameter app_id */

/* 3340 */	NdrFcShort( 0x10b ),	/* Flags:  must size, must free, in, simple ref, */
/* 3342 */	NdrFcShort( 0x4 ),	/* ARM Stack size/offset = 4 */
/* 3344 */	NdrFcShort( 0x4a4 ),	/* Type Offset=1188 */

	/* Parameter priority */

/* 3346 */	NdrFcShort( 0x48 ),	/* Flags:  in, base type, */
/* 3348 */	NdrFcShort( 0x8 ),	/* ARM Stack size/offset = 8 */
/* 3350 */	0x8,		/* FC_LONG */
			0x0,		/* 0 */

	/* Parameter same_version_update_allowed */

/* 3352 */	NdrFcShort( 0x48 ),	/* Flags:  in, base type, */
/* 3354 */	NdrFcShort( 0xc ),	/* ARM Stack size/offset = 12 */
/* 3356 */	0x8,		/* FC_LONG */
			0x0,		/* 0 */

	/* Parameter language */

/* 3358 */	NdrFcShort( 0x10b ),	/* Flags:  must size, must free, in, simple ref, */
/* 3360 */	NdrFcShort( 0x10 ),	/* ARM Stack size/offset = 16 */
/* 3362 */	NdrFcShort( 0x4a4 ),	/* Type Offset=1188 */

	/* Parameter observer */

/* 3364 */	NdrFcShort( 0xb ),	/* Flags:  must size, must free, in, */
/* 3366 */	NdrFcShort( 0x14 ),	/* ARM Stack size/offset = 20 */
/* 3368 */	NdrFcShort( 0x548 ),	/* Type Offset=1352 */

	/* Return value */

/* 3370 */	NdrFcShort( 0x70 ),	/* Flags:  out, return, base type, */
/* 3372 */	NdrFcShort( 0x18 ),	/* ARM Stack size/offset = 24 */
/* 3374 */	0x8,		/* FC_LONG */
			0x0,		/* 0 */

	/* Procedure Update2 */

/* 3376 */	0x33,		/* FC_AUTO_HANDLE */
			0x6c,		/* Old Flags:  object, Oi2 */
/* 3378 */	NdrFcLong( 0x0 ),	/* 0 */
/* 3382 */	NdrFcShort( 0x10 ),	/* 16 */
/* 3384 */	NdrFcShort( 0x20 ),	/* ARM Stack size/offset = 32 */
/* 3386 */	NdrFcShort( 0x10 ),	/* 16 */
/* 3388 */	NdrFcShort( 0x8 ),	/* 8 */
/* 3390 */	0x46,		/* Oi2 Flags:  clt must size, has return, has ext, */
			0x7,		/* 7 */
/* 3392 */	0x12,		/* 18 */
			0x1,		/* Ext Flags:  new corr desc, */
/* 3394 */	NdrFcShort( 0x0 ),	/* 0 */
/* 3396 */	NdrFcShort( 0x0 ),	/* 0 */
/* 3398 */	NdrFcShort( 0x0 ),	/* 0 */
/* 3400 */	NdrFcShort( 0x7 ),	/* 7 */
/* 3402 */	0x7,		/* 7 */
			0x80,		/* 128 */
/* 3404 */	0x81,		/* 129 */
			0x82,		/* 130 */
/* 3406 */	0x83,		/* 131 */
			0xfc,		/* 252 */
/* 3408 */	0xfc,		/* 252 */
			0xfc,		/* 252 */

	/* Parameter app_id */

/* 3410 */	NdrFcShort( 0x10b ),	/* Flags:  must size, must free, in, simple ref, */
/* 3412 */	NdrFcShort( 0x4 ),	/* ARM Stack size/offset = 4 */
/* 3414 */	NdrFcShort( 0x4a4 ),	/* Type Offset=1188 */

	/* Parameter install_data_index */

/* 3416 */	NdrFcShort( 0x10b ),	/* Flags:  must size, must free, in, simple ref, */
/* 3418 */	NdrFcShort( 0x8 ),	/* ARM Stack size/offset = 8 */
/* 3420 */	NdrFcShort( 0x4a4 ),	/* Type Offset=1188 */

	/* Parameter priority */

/* 3422 */	NdrFcShort( 0x48 ),	/* Flags:  in, base type, */
/* 3424 */	NdrFcShort( 0xc ),	/* ARM Stack size/offset = 12 */
/* 3426 */	0x8,		/* FC_LONG */
			0x0,		/* 0 */

	/* Parameter same_version_update_allowed */

/* 3428 */	NdrFcShort( 0x48 ),	/* Flags:  in, base type, */
/* 3430 */	NdrFcShort( 0x10 ),	/* ARM Stack size/offset = 16 */
/* 3432 */	0x8,		/* FC_LONG */
			0x0,		/* 0 */

	/* Parameter language */

/* 3434 */	NdrFcShort( 0x10b ),	/* Flags:  must size, must free, in, simple ref, */
/* 3436 */	NdrFcShort( 0x14 ),	/* ARM Stack size/offset = 20 */
/* 3438 */	NdrFcShort( 0x4a4 ),	/* Type Offset=1188 */

	/* Parameter observer */

/* 3440 */	NdrFcShort( 0xb ),	/* Flags:  must size, must free, in, */
/* 3442 */	NdrFcShort( 0x18 ),	/* ARM Stack size/offset = 24 */
/* 3444 */	NdrFcShort( 0x548 ),	/* Type Offset=1352 */

	/* Return value */

/* 3446 */	NdrFcShort( 0x70 ),	/* Flags:  out, return, base type, */
/* 3448 */	NdrFcShort( 0x1c ),	/* ARM Stack size/offset = 28 */
/* 3450 */	0x8,		/* FC_LONG */
			0x0,		/* 0 */

	/* Procedure Install2 */

/* 3452 */	0x33,		/* FC_AUTO_HANDLE */
			0x6c,		/* Old Flags:  object, Oi2 */
/* 3454 */	NdrFcLong( 0x0 ),	/* 0 */
/* 3458 */	NdrFcShort( 0x11 ),	/* 17 */
/* 3460 */	NdrFcShort( 0x38 ),	/* ARM Stack size/offset = 56 */
/* 3462 */	NdrFcShort( 0x8 ),	/* 8 */
/* 3464 */	NdrFcShort( 0x8 ),	/* 8 */
/* 3466 */	0x46,		/* Oi2 Flags:  clt must size, has return, has ext, */
			0xd,		/* 13 */
/* 3468 */	0x14,		/* 20 */
			0x1,		/* Ext Flags:  new corr desc, */
/* 3470 */	NdrFcShort( 0x0 ),	/* 0 */
/* 3472 */	NdrFcShort( 0x0 ),	/* 0 */
/* 3474 */	NdrFcShort( 0x0 ),	/* 0 */
/* 3476 */	NdrFcShort( 0xd ),	/* 13 */
/* 3478 */	0x8,		/* 8 */
			0x80,		/* 128 */
/* 3480 */	0x81,		/* 129 */
			0x82,		/* 130 */
/* 3482 */	0x83,		/* 131 */
			0x9d,		/* 157 */
/* 3484 */	0xfc,		/* 252 */
			0x9,		/* 9 */
/* 3486 */	0x0,		/* 0 */
			0x0,		/* 0 */

	/* Parameter app_id */

/* 3488 */	NdrFcShort( 0x10b ),	/* Flags:  must size, must free, in, simple ref, */
/* 3490 */	NdrFcShort( 0x4 ),	/* ARM Stack size/offset = 4 */
/* 3492 */	NdrFcShort( 0x4a4 ),	/* Type Offset=1188 */

	/* Parameter brand_code */

/* 3494 */	NdrFcShort( 0x10b ),	/* Flags:  must size, must free, in, simple ref, */
/* 3496 */	NdrFcShort( 0x8 ),	/* ARM Stack size/offset = 8 */
/* 3498 */	NdrFcShort( 0x4a4 ),	/* Type Offset=1188 */

	/* Parameter brand_path */

/* 3500 */	NdrFcShort( 0x10b ),	/* Flags:  must size, must free, in, simple ref, */
/* 3502 */	NdrFcShort( 0xc ),	/* ARM Stack size/offset = 12 */
/* 3504 */	NdrFcShort( 0x4a4 ),	/* Type Offset=1188 */

	/* Parameter tag */

/* 3506 */	NdrFcShort( 0x10b ),	/* Flags:  must size, must free, in, simple ref, */
/* 3508 */	NdrFcShort( 0x10 ),	/* ARM Stack size/offset = 16 */
/* 3510 */	NdrFcShort( 0x4a4 ),	/* Type Offset=1188 */

	/* Parameter version */

/* 3512 */	NdrFcShort( 0x10b ),	/* Flags:  must size, must free, in, simple ref, */
/* 3514 */	NdrFcShort( 0x14 ),	/* ARM Stack size/offset = 20 */
/* 3516 */	NdrFcShort( 0x4a4 ),	/* Type Offset=1188 */

	/* Parameter existence_checker_path */

/* 3518 */	NdrFcShort( 0x10b ),	/* Flags:  must size, must free, in, simple ref, */
/* 3520 */	NdrFcShort( 0x18 ),	/* ARM Stack size/offset = 24 */
/* 3522 */	NdrFcShort( 0x4a4 ),	/* Type Offset=1188 */

	/* Parameter client_install_data */

/* 3524 */	NdrFcShort( 0x10b ),	/* Flags:  must size, must free, in, simple ref, */
/* 3526 */	NdrFcShort( 0x1c ),	/* ARM Stack size/offset = 28 */
/* 3528 */	NdrFcShort( 0x4a4 ),	/* Type Offset=1188 */

	/* Parameter install_data_index */

/* 3530 */	NdrFcShort( 0x10b ),	/* Flags:  must size, must free, in, simple ref, */
/* 3532 */	NdrFcShort( 0x20 ),	/* ARM Stack size/offset = 32 */
/* 3534 */	NdrFcShort( 0x4a4 ),	/* Type Offset=1188 */

	/* Parameter install_id */

/* 3536 */	NdrFcShort( 0x10b ),	/* Flags:  must size, must free, in, simple ref, */
/* 3538 */	NdrFcShort( 0x24 ),	/* ARM Stack size/offset = 36 */
/* 3540 */	NdrFcShort( 0x4a4 ),	/* Type Offset=1188 */

	/* Parameter priority */

/* 3542 */	NdrFcShort( 0x48 ),	/* Flags:  in, base type, */
/* 3544 */	NdrFcShort( 0x28 ),	/* ARM Stack size/offset = 40 */
/* 3546 */	0x8,		/* FC_LONG */
			0x0,		/* 0 */

	/* Parameter language */

/* 3548 */	NdrFcShort( 0x10b ),	/* Flags:  must size, must free, in, simple ref, */
/* 3550 */	NdrFcShort( 0x2c ),	/* ARM Stack size/offset = 44 */
/* 3552 */	NdrFcShort( 0x4a4 ),	/* Type Offset=1188 */

	/* Parameter observer */

/* 3554 */	NdrFcShort( 0xb ),	/* Flags:  must size, must free, in, */
/* 3556 */	NdrFcShort( 0x30 ),	/* ARM Stack size/offset = 48 */
/* 3558 */	NdrFcShort( 0x548 ),	/* Type Offset=1352 */

	/* Return value */

/* 3560 */	NdrFcShort( 0x70 ),	/* Flags:  out, return, base type, */
/* 3562 */	NdrFcShort( 0x34 ),	/* ARM Stack size/offset = 52 */
/* 3564 */	0x8,		/* FC_LONG */
			0x0,		/* 0 */

	/* Procedure RunInstaller2 */

/* 3566 */	0x33,		/* FC_AUTO_HANDLE */
			0x6c,		/* Old Flags:  object, Oi2 */
/* 3568 */	NdrFcLong( 0x0 ),	/* 0 */
/* 3572 */	NdrFcShort( 0x12 ),	/* 18 */
/* 3574 */	NdrFcShort( 0x24 ),	/* ARM Stack size/offset = 36 */
/* 3576 */	NdrFcShort( 0x0 ),	/* 0 */
/* 3578 */	NdrFcShort( 0x8 ),	/* 8 */
/* 3580 */	0x46,		/* Oi2 Flags:  clt must size, has return, has ext, */
			0x8,		/* 8 */
/* 3582 */	0x14,		/* 20 */
			0x1,		/* Ext Flags:  new corr desc, */
/* 3584 */	NdrFcShort( 0x0 ),	/* 0 */
/* 3586 */	NdrFcShort( 0x0 ),	/* 0 */
/* 3588 */	NdrFcShort( 0x0 ),	/* 0 */
/* 3590 */	NdrFcShort( 0x8 ),	/* 8 */
/* 3592 */	0x8,		/* 8 */
			0x80,		/* 128 */
/* 3594 */	0x81,		/* 129 */
			0x82,		/* 130 */
/* 3596 */	0x83,		/* 131 */
			0x9d,		/* 157 */
/* 3598 */	0xfc,		/* 252 */
			0x4,		/* 4 */
/* 3600 */	0x0,		/* 0 */
			0x0,		/* 0 */

	/* Parameter app_id */

/* 3602 */	NdrFcShort( 0x10b ),	/* Flags:  must size, must free, in, simple ref, */
/* 3604 */	NdrFcShort( 0x4 ),	/* ARM Stack size/offset = 4 */
/* 3606 */	NdrFcShort( 0x4a4 ),	/* Type Offset=1188 */

	/* Parameter installer_path */

/* 3608 */	NdrFcShort( 0x10b ),	/* Flags:  must size, must free, in, simple ref, */
/* 3610 */	NdrFcShort( 0x8 ),	/* ARM Stack size/offset = 8 */
/* 3612 */	NdrFcShort( 0x4a4 ),	/* Type Offset=1188 */

	/* Parameter install_args */

/* 3614 */	NdrFcShort( 0x10b ),	/* Flags:  must size, must free, in, simple ref, */
/* 3616 */	NdrFcShort( 0xc ),	/* ARM Stack size/offset = 12 */
/* 3618 */	NdrFcShort( 0x4a4 ),	/* Type Offset=1188 */

	/* Parameter install_data */

/* 3620 */	NdrFcShort( 0x10b ),	/* Flags:  must size, must free, in, simple ref, */
/* 3622 */	NdrFcShort( 0x10 ),	/* ARM Stack size/offset = 16 */
/* 3624 */	NdrFcShort( 0x4a4 ),	/* Type Offset=1188 */

	/* Parameter install_settings */

/* 3626 */	NdrFcShort( 0x10b ),	/* Flags:  must size, must free, in, simple ref, */
/* 3628 */	NdrFcShort( 0x14 ),	/* ARM Stack size/offset = 20 */
/* 3630 */	NdrFcShort( 0x4a4 ),	/* Type Offset=1188 */

	/* Parameter language */

/* 3632 */	NdrFcShort( 0x10b ),	/* Flags:  must size, must free, in, simple ref, */
/* 3634 */	NdrFcShort( 0x18 ),	/* ARM Stack size/offset = 24 */
/* 3636 */	NdrFcShort( 0x4a4 ),	/* Type Offset=1188 */

	/* Parameter observer */

/* 3638 */	NdrFcShort( 0xb ),	/* Flags:  must size, must free, in, */
/* 3640 */	NdrFcShort( 0x1c ),	/* ARM Stack size/offset = 28 */
/* 3642 */	NdrFcShort( 0x548 ),	/* Type Offset=1352 */

	/* Return value */

/* 3644 */	NdrFcShort( 0x70 ),	/* Flags:  out, return, base type, */
/* 3646 */	NdrFcShort( 0x20 ),	/* ARM Stack size/offset = 32 */
/* 3648 */	0x8,		/* FC_LONG */
			0x0,		/* 0 */

	/* Procedure RegisterApp2 */

/* 3650 */	0x33,		/* FC_AUTO_HANDLE */
			0x6c,		/* Old Flags:  object, Oi2 */
/* 3652 */	NdrFcLong( 0x0 ),	/* 0 */
/* 3656 */	NdrFcShort( 0xe ),	/* 14 */
/* 3658 */	NdrFcShort( 0x28 ),	/* ARM Stack size/offset = 40 */
/* 3660 */	NdrFcShort( 0x0 ),	/* 0 */
/* 3662 */	NdrFcShort( 0x8 ),	/* 8 */
/* 3664 */	0x46,		/* Oi2 Flags:  clt must size, has return, has ext, */
			0x9,		/* 9 */
/* 3666 */	0x14,		/* 20 */
			0x1,		/* Ext Flags:  new corr desc, */
/* 3668 */	NdrFcShort( 0x0 ),	/* 0 */
/* 3670 */	NdrFcShort( 0x0 ),	/* 0 */
/* 3672 */	NdrFcShort( 0x0 ),	/* 0 */
/* 3674 */	NdrFcShort( 0x9 ),	/* 9 */
/* 3676 */	0x8,		/* 8 */
			0x80,		/* 128 */
/* 3678 */	0x81,		/* 129 */
			0x82,		/* 130 */
/* 3680 */	0x83,		/* 131 */
			0x9d,		/* 157 */
/* 3682 */	0xfc,		/* 252 */
			0x5,		/* 5 */
/* 3684 */	0x0,		/* 0 */
			0x0,		/* 0 */

	/* Parameter app_id */

/* 3686 */	NdrFcShort( 0x10b ),	/* Flags:  must size, must free, in, simple ref, */
/* 3688 */	NdrFcShort( 0x4 ),	/* ARM Stack size/offset = 4 */
/* 3690 */	NdrFcShort( 0x4a4 ),	/* Type Offset=1188 */

	/* Parameter brand_code */

/* 3692 */	NdrFcShort( 0x10b ),	/* Flags:  must size, must free, in, simple ref, */
/* 3694 */	NdrFcShort( 0x8 ),	/* ARM Stack size/offset = 8 */
/* 3696 */	NdrFcShort( 0x4a4 ),	/* Type Offset=1188 */

	/* Parameter brand_path */

/* 3698 */	NdrFcShort( 0x10b ),	/* Flags:  must size, must free, in, simple ref, */
/* 3700 */	NdrFcShort( 0xc ),	/* ARM Stack size/offset = 12 */
/* 3702 */	NdrFcShort( 0x4a4 ),	/* Type Offset=1188 */

	/* Parameter tag */

/* 3704 */	NdrFcShort( 0x10b ),	/* Flags:  must size, must free, in, simple ref, */
/* 3706 */	NdrFcShort( 0x10 ),	/* ARM Stack size/offset = 16 */
/* 3708 */	NdrFcShort( 0x4a4 ),	/* Type Offset=1188 */

	/* Parameter version */

/* 3710 */	NdrFcShort( 0x10b ),	/* Flags:  must size, must free, in, simple ref, */
/* 3712 */	NdrFcShort( 0x14 ),	/* ARM Stack size/offset = 20 */
/* 3714 */	NdrFcShort( 0x4a4 ),	/* Type Offset=1188 */

	/* Parameter existence_checker_path */

/* 3716 */	NdrFcShort( 0x10b ),	/* Flags:  must size, must free, in, simple ref, */
/* 3718 */	NdrFcShort( 0x18 ),	/* ARM Stack size/offset = 24 */
/* 3720 */	NdrFcShort( 0x4a4 ),	/* Type Offset=1188 */

	/* Parameter install_id */

/* 3722 */	NdrFcShort( 0x10b ),	/* Flags:  must size, must free, in, simple ref, */
/* 3724 */	NdrFcShort( 0x1c ),	/* ARM Stack size/offset = 28 */
/* 3726 */	NdrFcShort( 0x4a4 ),	/* Type Offset=1188 */

	/* Parameter callback */

/* 3728 */	NdrFcShort( 0xb ),	/* Flags:  must size, must free, in, */
/* 3730 */	NdrFcShort( 0x20 ),	/* ARM Stack size/offset = 32 */
/* 3732 */	NdrFcShort( 0x55a ),	/* Type Offset=1370 */

	/* Return value */

/* 3734 */	NdrFcShort( 0x70 ),	/* Flags:  out, return, base type, */
/* 3736 */	NdrFcShort( 0x24 ),	/* ARM Stack size/offset = 36 */
/* 3738 */	0x8,		/* FC_LONG */
			0x0,		/* 0 */

	/* Procedure CheckForUpdate2 */

/* 3740 */	0x33,		/* FC_AUTO_HANDLE */
			0x6c,		/* Old Flags:  object, Oi2 */
/* 3742 */	NdrFcLong( 0x0 ),	/* 0 */
/* 3746 */	NdrFcShort( 0xf ),	/* 15 */
/* 3748 */	NdrFcShort( 0x1c ),	/* ARM Stack size/offset = 28 */
/* 3750 */	NdrFcShort( 0x10 ),	/* 16 */
/* 3752 */	NdrFcShort( 0x8 ),	/* 8 */
/* 3754 */	0x46,		/* Oi2 Flags:  clt must size, has return, has ext, */
			0x6,		/* 6 */
/* 3756 */	0x12,		/* 18 */
			0x1,		/* Ext Flags:  new corr desc, */
/* 3758 */	NdrFcShort( 0x0 ),	/* 0 */
/* 3760 */	NdrFcShort( 0x0 ),	/* 0 */
/* 3762 */	NdrFcShort( 0x0 ),	/* 0 */
/* 3764 */	NdrFcShort( 0x6 ),	/* 6 */
/* 3766 */	0x6,		/* 6 */
			0x80,		/* 128 */
/* 3768 */	0x81,		/* 129 */
			0x82,		/* 130 */
/* 3770 */	0x83,		/* 131 */
			0xfc,		/* 252 */
/* 3772 */	0xfc,		/* 252 */
			0x0,		/* 0 */

	/* Parameter app_id */

/* 3774 */	NdrFcShort( 0x10b ),	/* Flags:  must size, must free, in, simple ref, */
/* 3776 */	NdrFcShort( 0x4 ),	/* ARM Stack size/offset = 4 */
/* 3778 */	NdrFcShort( 0x4a4 ),	/* Type Offset=1188 */

	/* Parameter priority */

/* 3780 */	NdrFcShort( 0x48 ),	/* Flags:  in, base type, */
/* 3782 */	NdrFcShort( 0x8 ),	/* ARM Stack size/offset = 8 */
/* 3784 */	0x8,		/* FC_LONG */
			0x0,		/* 0 */

	/* Parameter same_version_update_allowed */

/* 3786 */	NdrFcShort( 0x48 ),	/* Flags:  in, base type, */
/* 3788 */	NdrFcShort( 0xc ),	/* ARM Stack size/offset = 12 */
/* 3790 */	0x8,		/* FC_LONG */
			0x0,		/* 0 */

	/* Parameter language */

/* 3792 */	NdrFcShort( 0x10b ),	/* Flags:  must size, must free, in, simple ref, */
/* 3794 */	NdrFcShort( 0x10 ),	/* ARM Stack size/offset = 16 */
/* 3796 */	NdrFcShort( 0x4a4 ),	/* Type Offset=1188 */

	/* Parameter observer */

/* 3798 */	NdrFcShort( 0xb ),	/* Flags:  must size, must free, in, */
/* 3800 */	NdrFcShort( 0x14 ),	/* ARM Stack size/offset = 20 */
/* 3802 */	NdrFcShort( 0x56c ),	/* Type Offset=1388 */

	/* Return value */

/* 3804 */	NdrFcShort( 0x70 ),	/* Flags:  out, return, base type, */
/* 3806 */	NdrFcShort( 0x18 ),	/* ARM Stack size/offset = 24 */
/* 3808 */	0x8,		/* FC_LONG */
			0x0,		/* 0 */

	/* Procedure Update2 */

/* 3810 */	0x33,		/* FC_AUTO_HANDLE */
			0x6c,		/* Old Flags:  object, Oi2 */
/* 3812 */	NdrFcLong( 0x0 ),	/* 0 */
/* 3816 */	NdrFcShort( 0x10 ),	/* 16 */
/* 3818 */	NdrFcShort( 0x20 ),	/* ARM Stack size/offset = 32 */
/* 3820 */	NdrFcShort( 0x10 ),	/* 16 */
/* 3822 */	NdrFcShort( 0x8 ),	/* 8 */
/* 3824 */	0x46,		/* Oi2 Flags:  clt must size, has return, has ext, */
			0x7,		/* 7 */
/* 3826 */	0x12,		/* 18 */
			0x1,		/* Ext Flags:  new corr desc, */
/* 3828 */	NdrFcShort( 0x0 ),	/* 0 */
/* 3830 */	NdrFcShort( 0x0 ),	/* 0 */
/* 3832 */	NdrFcShort( 0x0 ),	/* 0 */
/* 3834 */	NdrFcShort( 0x7 ),	/* 7 */
/* 3836 */	0x7,		/* 7 */
			0x80,		/* 128 */
/* 3838 */	0x81,		/* 129 */
			0x82,		/* 130 */
/* 3840 */	0x83,		/* 131 */
			0xfc,		/* 252 */
/* 3842 */	0xfc,		/* 252 */
			0xfc,		/* 252 */

	/* Parameter app_id */

/* 3844 */	NdrFcShort( 0x10b ),	/* Flags:  must size, must free, in, simple ref, */
/* 3846 */	NdrFcShort( 0x4 ),	/* ARM Stack size/offset = 4 */
/* 3848 */	NdrFcShort( 0x4a4 ),	/* Type Offset=1188 */

	/* Parameter install_data_index */

/* 3850 */	NdrFcShort( 0x10b ),	/* Flags:  must size, must free, in, simple ref, */
/* 3852 */	NdrFcShort( 0x8 ),	/* ARM Stack size/offset = 8 */
/* 3854 */	NdrFcShort( 0x4a4 ),	/* Type Offset=1188 */

	/* Parameter priority */

/* 3856 */	NdrFcShort( 0x48 ),	/* Flags:  in, base type, */
/* 3858 */	NdrFcShort( 0xc ),	/* ARM Stack size/offset = 12 */
/* 3860 */	0x8,		/* FC_LONG */
			0x0,		/* 0 */

	/* Parameter same_version_update_allowed */

/* 3862 */	NdrFcShort( 0x48 ),	/* Flags:  in, base type, */
/* 3864 */	NdrFcShort( 0x10 ),	/* ARM Stack size/offset = 16 */
/* 3866 */	0x8,		/* FC_LONG */
			0x0,		/* 0 */

	/* Parameter language */

/* 3868 */	NdrFcShort( 0x10b ),	/* Flags:  must size, must free, in, simple ref, */
/* 3870 */	NdrFcShort( 0x14 ),	/* ARM Stack size/offset = 20 */
/* 3872 */	NdrFcShort( 0x4a4 ),	/* Type Offset=1188 */

	/* Parameter observer */

/* 3874 */	NdrFcShort( 0xb ),	/* Flags:  must size, must free, in, */
/* 3876 */	NdrFcShort( 0x18 ),	/* ARM Stack size/offset = 24 */
/* 3878 */	NdrFcShort( 0x56c ),	/* Type Offset=1388 */

	/* Return value */

/* 3880 */	NdrFcShort( 0x70 ),	/* Flags:  out, return, base type, */
/* 3882 */	NdrFcShort( 0x1c ),	/* ARM Stack size/offset = 28 */
/* 3884 */	0x8,		/* FC_LONG */
			0x0,		/* 0 */

	/* Procedure Install2 */

/* 3886 */	0x33,		/* FC_AUTO_HANDLE */
			0x6c,		/* Old Flags:  object, Oi2 */
/* 3888 */	NdrFcLong( 0x0 ),	/* 0 */
/* 3892 */	NdrFcShort( 0x11 ),	/* 17 */
/* 3894 */	NdrFcShort( 0x38 ),	/* ARM Stack size/offset = 56 */
/* 3896 */	NdrFcShort( 0x8 ),	/* 8 */
/* 3898 */	NdrFcShort( 0x8 ),	/* 8 */
/* 3900 */	0x46,		/* Oi2 Flags:  clt must size, has return, has ext, */
			0xd,		/* 13 */
/* 3902 */	0x14,		/* 20 */
			0x1,		/* Ext Flags:  new corr desc, */
/* 3904 */	NdrFcShort( 0x0 ),	/* 0 */
/* 3906 */	NdrFcShort( 0x0 ),	/* 0 */
/* 3908 */	NdrFcShort( 0x0 ),	/* 0 */
/* 3910 */	NdrFcShort( 0xd ),	/* 13 */
/* 3912 */	0x8,		/* 8 */
			0x80,		/* 128 */
/* 3914 */	0x81,		/* 129 */
			0x82,		/* 130 */
/* 3916 */	0x83,		/* 131 */
			0x9d,		/* 157 */
/* 3918 */	0xfc,		/* 252 */
			0x9,		/* 9 */
/* 3920 */	0x0,		/* 0 */
			0x0,		/* 0 */

	/* Parameter app_id */

/* 3922 */	NdrFcShort( 0x10b ),	/* Flags:  must size, must free, in, simple ref, */
/* 3924 */	NdrFcShort( 0x4 ),	/* ARM Stack size/offset = 4 */
/* 3926 */	NdrFcShort( 0x4a4 ),	/* Type Offset=1188 */

	/* Parameter brand_code */

/* 3928 */	NdrFcShort( 0x10b ),	/* Flags:  must size, must free, in, simple ref, */
/* 3930 */	NdrFcShort( 0x8 ),	/* ARM Stack size/offset = 8 */
/* 3932 */	NdrFcShort( 0x4a4 ),	/* Type Offset=1188 */

	/* Parameter brand_path */

/* 3934 */	NdrFcShort( 0x10b ),	/* Flags:  must size, must free, in, simple ref, */
/* 3936 */	NdrFcShort( 0xc ),	/* ARM Stack size/offset = 12 */
/* 3938 */	NdrFcShort( 0x4a4 ),	/* Type Offset=1188 */

	/* Parameter tag */

/* 3940 */	NdrFcShort( 0x10b ),	/* Flags:  must size, must free, in, simple ref, */
/* 3942 */	NdrFcShort( 0x10 ),	/* ARM Stack size/offset = 16 */
/* 3944 */	NdrFcShort( 0x4a4 ),	/* Type Offset=1188 */

	/* Parameter version */

/* 3946 */	NdrFcShort( 0x10b ),	/* Flags:  must size, must free, in, simple ref, */
/* 3948 */	NdrFcShort( 0x14 ),	/* ARM Stack size/offset = 20 */
/* 3950 */	NdrFcShort( 0x4a4 ),	/* Type Offset=1188 */

	/* Parameter existence_checker_path */

/* 3952 */	NdrFcShort( 0x10b ),	/* Flags:  must size, must free, in, simple ref, */
/* 3954 */	NdrFcShort( 0x18 ),	/* ARM Stack size/offset = 24 */
/* 3956 */	NdrFcShort( 0x4a4 ),	/* Type Offset=1188 */

	/* Parameter client_install_data */

/* 3958 */	NdrFcShort( 0x10b ),	/* Flags:  must size, must free, in, simple ref, */
/* 3960 */	NdrFcShort( 0x1c ),	/* ARM Stack size/offset = 28 */
/* 3962 */	NdrFcShort( 0x4a4 ),	/* Type Offset=1188 */

	/* Parameter install_data_index */

/* 3964 */	NdrFcShort( 0x10b ),	/* Flags:  must size, must free, in, simple ref, */
/* 3966 */	NdrFcShort( 0x20 ),	/* ARM Stack size/offset = 32 */
/* 3968 */	NdrFcShort( 0x4a4 ),	/* Type Offset=1188 */

	/* Parameter install_id */

/* 3970 */	NdrFcShort( 0x10b ),	/* Flags:  must size, must free, in, simple ref, */
/* 3972 */	NdrFcShort( 0x24 ),	/* ARM Stack size/offset = 36 */
/* 3974 */	NdrFcShort( 0x4a4 ),	/* Type Offset=1188 */

	/* Parameter priority */

/* 3976 */	NdrFcShort( 0x48 ),	/* Flags:  in, base type, */
/* 3978 */	NdrFcShort( 0x28 ),	/* ARM Stack size/offset = 40 */
/* 3980 */	0x8,		/* FC_LONG */
			0x0,		/* 0 */

	/* Parameter language */

/* 3982 */	NdrFcShort( 0x10b ),	/* Flags:  must size, must free, in, simple ref, */
/* 3984 */	NdrFcShort( 0x2c ),	/* ARM Stack size/offset = 44 */
/* 3986 */	NdrFcShort( 0x4a4 ),	/* Type Offset=1188 */

	/* Parameter observer */

/* 3988 */	NdrFcShort( 0xb ),	/* Flags:  must size, must free, in, */
/* 3990 */	NdrFcShort( 0x30 ),	/* ARM Stack size/offset = 48 */
/* 3992 */	NdrFcShort( 0x56c ),	/* Type Offset=1388 */

	/* Return value */

/* 3994 */	NdrFcShort( 0x70 ),	/* Flags:  out, return, base type, */
/* 3996 */	NdrFcShort( 0x34 ),	/* ARM Stack size/offset = 52 */
/* 3998 */	0x8,		/* FC_LONG */
			0x0,		/* 0 */

	/* Procedure RunInstaller2 */

/* 4000 */	0x33,		/* FC_AUTO_HANDLE */
			0x6c,		/* Old Flags:  object, Oi2 */
/* 4002 */	NdrFcLong( 0x0 ),	/* 0 */
/* 4006 */	NdrFcShort( 0x12 ),	/* 18 */
/* 4008 */	NdrFcShort( 0x24 ),	/* ARM Stack size/offset = 36 */
/* 4010 */	NdrFcShort( 0x0 ),	/* 0 */
/* 4012 */	NdrFcShort( 0x8 ),	/* 8 */
/* 4014 */	0x46,		/* Oi2 Flags:  clt must size, has return, has ext, */
			0x8,		/* 8 */
/* 4016 */	0x14,		/* 20 */
			0x1,		/* Ext Flags:  new corr desc, */
/* 4018 */	NdrFcShort( 0x0 ),	/* 0 */
/* 4020 */	NdrFcShort( 0x0 ),	/* 0 */
/* 4022 */	NdrFcShort( 0x0 ),	/* 0 */
/* 4024 */	NdrFcShort( 0x8 ),	/* 8 */
/* 4026 */	0x8,		/* 8 */
			0x80,		/* 128 */
/* 4028 */	0x81,		/* 129 */
			0x82,		/* 130 */
/* 4030 */	0x83,		/* 131 */
			0x9d,		/* 157 */
/* 4032 */	0xfc,		/* 252 */
			0x4,		/* 4 */
/* 4034 */	0x0,		/* 0 */
			0x0,		/* 0 */

	/* Parameter app_id */

/* 4036 */	NdrFcShort( 0x10b ),	/* Flags:  must size, must free, in, simple ref, */
/* 4038 */	NdrFcShort( 0x4 ),	/* ARM Stack size/offset = 4 */
/* 4040 */	NdrFcShort( 0x4a4 ),	/* Type Offset=1188 */

	/* Parameter installer_path */

/* 4042 */	NdrFcShort( 0x10b ),	/* Flags:  must size, must free, in, simple ref, */
/* 4044 */	NdrFcShort( 0x8 ),	/* ARM Stack size/offset = 8 */
/* 4046 */	NdrFcShort( 0x4a4 ),	/* Type Offset=1188 */

	/* Parameter install_args */

/* 4048 */	NdrFcShort( 0x10b ),	/* Flags:  must size, must free, in, simple ref, */
/* 4050 */	NdrFcShort( 0xc ),	/* ARM Stack size/offset = 12 */
/* 4052 */	NdrFcShort( 0x4a4 ),	/* Type Offset=1188 */

	/* Parameter install_data */

/* 4054 */	NdrFcShort( 0x10b ),	/* Flags:  must size, must free, in, simple ref, */
/* 4056 */	NdrFcShort( 0x10 ),	/* ARM Stack size/offset = 16 */
/* 4058 */	NdrFcShort( 0x4a4 ),	/* Type Offset=1188 */

	/* Parameter install_settings */

/* 4060 */	NdrFcShort( 0x10b ),	/* Flags:  must size, must free, in, simple ref, */
/* 4062 */	NdrFcShort( 0x14 ),	/* ARM Stack size/offset = 20 */
/* 4064 */	NdrFcShort( 0x4a4 ),	/* Type Offset=1188 */

	/* Parameter language */

/* 4066 */	NdrFcShort( 0x10b ),	/* Flags:  must size, must free, in, simple ref, */
/* 4068 */	NdrFcShort( 0x18 ),	/* ARM Stack size/offset = 24 */
/* 4070 */	NdrFcShort( 0x4a4 ),	/* Type Offset=1188 */

	/* Parameter observer */

/* 4072 */	NdrFcShort( 0xb ),	/* Flags:  must size, must free, in, */
/* 4074 */	NdrFcShort( 0x1c ),	/* ARM Stack size/offset = 28 */
/* 4076 */	NdrFcShort( 0x56c ),	/* Type Offset=1388 */

	/* Return value */

/* 4078 */	NdrFcShort( 0x70 ),	/* Flags:  out, return, base type, */
/* 4080 */	NdrFcShort( 0x20 ),	/* ARM Stack size/offset = 32 */
/* 4082 */	0x8,		/* FC_LONG */
			0x0,		/* 0 */

			0x0
        }
    };

static const updater_idl_MIDL_TYPE_FORMAT_STRING updater_idl__MIDL_TypeFormatString =
    {
        0,
        {
			NdrFcShort( 0x0 ),	/* 0 */
/*  2 */	
			0x11, 0xc,	/* FC_RP [alloced_on_stack] [simple_pointer] */
/*  4 */	0x8,		/* FC_LONG */
			0x5c,		/* FC_PAD */
/*  6 */	
			0x11, 0x4,	/* FC_RP [alloced_on_stack] */
/*  8 */	NdrFcShort( 0x1c ),	/* Offset= 28 (36) */
/* 10 */	
			0x13, 0x0,	/* FC_OP */
/* 12 */	NdrFcShort( 0xe ),	/* Offset= 14 (26) */
/* 14 */	
			0x1b,		/* FC_CARRAY */
			0x1,		/* 1 */
/* 16 */	NdrFcShort( 0x2 ),	/* 2 */
/* 18 */	0x9,		/* Corr desc: FC_ULONG */
			0x0,		/*  */
/* 20 */	NdrFcShort( 0xfffc ),	/* -4 */
/* 22 */	NdrFcShort( 0x1 ),	/* Corr flags:  early, */
/* 24 */	0x6,		/* FC_SHORT */
			0x5b,		/* FC_END */
/* 26 */	
			0x17,		/* FC_CSTRUCT */
			0x3,		/* 3 */
/* 28 */	NdrFcShort( 0x8 ),	/* 8 */
/* 30 */	NdrFcShort( 0xfff0 ),	/* Offset= -16 (14) */
/* 32 */	0x8,		/* FC_LONG */
			0x8,		/* FC_LONG */
/* 34 */	0x5c,		/* FC_PAD */
			0x5b,		/* FC_END */
/* 36 */	0xb4,		/* FC_USER_MARSHAL */
			0x83,		/* 131 */
/* 38 */	NdrFcShort( 0x0 ),	/* 0 */
/* 40 */	NdrFcShort( 0x4 ),	/* 4 */
/* 42 */	NdrFcShort( 0x0 ),	/* 0 */
/* 44 */	NdrFcShort( 0xffde ),	/* Offset= -34 (10) */
/* 46 */	
			0x11, 0xc,	/* FC_RP [alloced_on_stack] [simple_pointer] */
/* 48 */	0xb,		/* FC_HYPER */
			0x5c,		/* FC_PAD */
/* 50 */	
			0x2f,		/* FC_IP */
			0x5a,		/* FC_CONSTANT_IID */
/* 52 */	NdrFcLong( 0x46acf70b ),	/* 1185740555 */
/* 56 */	NdrFcShort( 0xac13 ),	/* -21485 */
/* 58 */	NdrFcShort( 0x406d ),	/* 16493 */
/* 60 */	0xb5,		/* 181 */
			0x3b,		/* 59 */
/* 62 */	0xb2,		/* 178 */
			0xc4,		/* 196 */
/* 64 */	0xbf,		/* 191 */
			0x9,		/* 9 */
/* 66 */	0x1f,		/* 31 */
			0xf6,		/* 246 */
/* 68 */	
			0x2f,		/* FC_IP */
			0x5a,		/* FC_CONSTANT_IID */
/* 70 */	NdrFcLong( 0x2fcd14af ),	/* 801969327 */
/* 74 */	NdrFcShort( 0xb645 ),	/* -18875 */
/* 76 */	NdrFcShort( 0x4351 ),	/* 17233 */
/* 78 */	0x83,		/* 131 */
			0x59,		/* 89 */
/* 80 */	0xe8,		/* 232 */
			0xa,		/* 10 */
/* 82 */	0xe,		/* 14 */
			0x20,		/* 32 */
/* 84 */	0x2a,		/* 42 */
			0xb,		/* 11 */
/* 86 */	
			0x2f,		/* FC_IP */
			0x5a,		/* FC_CONSTANT_IID */
/* 88 */	NdrFcLong( 0xc3485d9f ),	/* -1018667617 */
/* 92 */	NdrFcShort( 0xc684 ),	/* -14716 */
/* 94 */	NdrFcShort( 0x4c43 ),	/* 19523 */
/* 96 */	0xb8,		/* 184 */
			0x5b,		/* 91 */
/* 98 */	0xe3,		/* 227 */
			0x39,		/* 57 */
/* 100 */	0xea,		/* 234 */
			0x39,		/* 57 */
/* 102 */	0x5c,		/* 92 */
			0x29,		/* 41 */
/* 104 */	
			0x2f,		/* FC_IP */
			0x5a,		/* FC_CONSTANT_IID */
/* 106 */	NdrFcLong( 0x9ad1a645 ),	/* -1697536443 */
/* 110 */	NdrFcShort( 0x5a4b ),	/* 23115 */
/* 112 */	NdrFcShort( 0x4d36 ),	/* 19766 */
/* 114 */	0xbc,		/* 188 */
			0x21,		/* 33 */
/* 116 */	0xf0,		/* 240 */
			0x5,		/* 5 */
/* 118 */	0x94,		/* 148 */
			0x82,		/* 130 */
/* 120 */	0xe6,		/* 230 */
			0xea,		/* 234 */
/* 122 */	
			0x2f,		/* FC_IP */
			0x5a,		/* FC_CONSTANT_IID */
/* 124 */	NdrFcLong( 0xea6fdc05 ),	/* -361767931 */
/* 128 */	NdrFcShort( 0xcdc5 ),	/* -12859 */
/* 130 */	NdrFcShort( 0x4ea4 ),	/* 20132 */
/* 132 */	0xab,		/* 171 */
			0x41,		/* 65 */
/* 134 */	0xcc,		/* 204 */
			0xbd,		/* 189 */
/* 136 */	0x10,		/* 16 */
			0x40,		/* 64 */
/* 138 */	0xa2,		/* 162 */
			0xb5,		/* 181 */
/* 140 */	
			0x2f,		/* FC_IP */
			0x5a,		/* FC_CONSTANT_IID */
/* 142 */	NdrFcLong( 0xe2bd9a6b ),	/* -490890645 */
/* 146 */	NdrFcShort( 0xa19 ),	/* 2585 */
/* 148 */	NdrFcShort( 0x4c89 ),	/* 19593 */
/* 150 */	0xae,		/* 174 */
			0x8b,		/* 139 */
/* 152 */	0xb7,		/* 183 */
			0xe9,		/* 233 */
/* 154 */	0xe5,		/* 229 */
			0x1d,		/* 29 */
/* 156 */	0x9a,		/* 154 */
			0x7,		/* 7 */
/* 158 */	
			0x12, 0x0,	/* FC_UP */
/* 160 */	NdrFcShort( 0x3d2 ),	/* Offset= 978 (1138) */
/* 162 */	
			0x2b,		/* FC_NON_ENCAPSULATED_UNION */
			0x9,		/* FC_ULONG */
/* 164 */	0x7,		/* Corr desc: FC_USHORT */
			0x0,		/*  */
/* 166 */	NdrFcShort( 0xfff8 ),	/* -8 */
/* 168 */	NdrFcShort( 0x1 ),	/* Corr flags:  early, */
/* 170 */	NdrFcShort( 0x2 ),	/* Offset= 2 (172) */
/* 172 */	NdrFcShort( 0x10 ),	/* 16 */
/* 174 */	NdrFcShort( 0x2f ),	/* 47 */
/* 176 */	NdrFcLong( 0x14 ),	/* 20 */
/* 180 */	NdrFcShort( 0x800b ),	/* Simple arm type: FC_HYPER */
/* 182 */	NdrFcLong( 0x3 ),	/* 3 */
/* 186 */	NdrFcShort( 0x8008 ),	/* Simple arm type: FC_LONG */
/* 188 */	NdrFcLong( 0x11 ),	/* 17 */
/* 192 */	NdrFcShort( 0x8001 ),	/* Simple arm type: FC_BYTE */
/* 194 */	NdrFcLong( 0x2 ),	/* 2 */
/* 198 */	NdrFcShort( 0x8006 ),	/* Simple arm type: FC_SHORT */
/* 200 */	NdrFcLong( 0x4 ),	/* 4 */
/* 204 */	NdrFcShort( 0x800a ),	/* Simple arm type: FC_FLOAT */
/* 206 */	NdrFcLong( 0x5 ),	/* 5 */
/* 210 */	NdrFcShort( 0x800c ),	/* Simple arm type: FC_DOUBLE */
/* 212 */	NdrFcLong( 0xb ),	/* 11 */
/* 216 */	NdrFcShort( 0x8006 ),	/* Simple arm type: FC_SHORT */
/* 218 */	NdrFcLong( 0xa ),	/* 10 */
/* 222 */	NdrFcShort( 0x8008 ),	/* Simple arm type: FC_LONG */
/* 224 */	NdrFcLong( 0x6 ),	/* 6 */
/* 228 */	NdrFcShort( 0xe8 ),	/* Offset= 232 (460) */
/* 230 */	NdrFcLong( 0x7 ),	/* 7 */
/* 234 */	NdrFcShort( 0x800c ),	/* Simple arm type: FC_DOUBLE */
/* 236 */	NdrFcLong( 0x8 ),	/* 8 */
/* 240 */	NdrFcShort( 0xe2 ),	/* Offset= 226 (466) */
/* 242 */	NdrFcLong( 0xd ),	/* 13 */
/* 246 */	NdrFcShort( 0xe0 ),	/* Offset= 224 (470) */
/* 248 */	NdrFcLong( 0x9 ),	/* 9 */
/* 252 */	NdrFcShort( 0xec ),	/* Offset= 236 (488) */
/* 254 */	NdrFcLong( 0x2000 ),	/* 8192 */
/* 258 */	NdrFcShort( 0xf8 ),	/* Offset= 248 (506) */
/* 260 */	NdrFcLong( 0x24 ),	/* 36 */
/* 264 */	NdrFcShort( 0x320 ),	/* Offset= 800 (1064) */
/* 266 */	NdrFcLong( 0x4024 ),	/* 16420 */
/* 270 */	NdrFcShort( 0x31a ),	/* Offset= 794 (1064) */
/* 272 */	NdrFcLong( 0x4011 ),	/* 16401 */
/* 276 */	NdrFcShort( 0x318 ),	/* Offset= 792 (1068) */
/* 278 */	NdrFcLong( 0x4002 ),	/* 16386 */
/* 282 */	NdrFcShort( 0x316 ),	/* Offset= 790 (1072) */
/* 284 */	NdrFcLong( 0x4003 ),	/* 16387 */
/* 288 */	NdrFcShort( 0x314 ),	/* Offset= 788 (1076) */
/* 290 */	NdrFcLong( 0x4014 ),	/* 16404 */
/* 294 */	NdrFcShort( 0x312 ),	/* Offset= 786 (1080) */
/* 296 */	NdrFcLong( 0x4004 ),	/* 16388 */
/* 300 */	NdrFcShort( 0x310 ),	/* Offset= 784 (1084) */
/* 302 */	NdrFcLong( 0x4005 ),	/* 16389 */
/* 306 */	NdrFcShort( 0x30e ),	/* Offset= 782 (1088) */
/* 308 */	NdrFcLong( 0x400b ),	/* 16395 */
/* 312 */	NdrFcShort( 0x2f8 ),	/* Offset= 760 (1072) */
/* 314 */	NdrFcLong( 0x400a ),	/* 16394 */
/* 318 */	NdrFcShort( 0x2f6 ),	/* Offset= 758 (1076) */
/* 320 */	NdrFcLong( 0x4006 ),	/* 16390 */
/* 324 */	NdrFcShort( 0x300 ),	/* Offset= 768 (1092) */
/* 326 */	NdrFcLong( 0x4007 ),	/* 16391 */
/* 330 */	NdrFcShort( 0x2f6 ),	/* Offset= 758 (1088) */
/* 332 */	NdrFcLong( 0x4008 ),	/* 16392 */
/* 336 */	NdrFcShort( 0x2f8 ),	/* Offset= 760 (1096) */
/* 338 */	NdrFcLong( 0x400d ),	/* 16397 */
/* 342 */	NdrFcShort( 0x2f6 ),	/* Offset= 758 (1100) */
/* 344 */	NdrFcLong( 0x4009 ),	/* 16393 */
/* 348 */	NdrFcShort( 0x2f4 ),	/* Offset= 756 (1104) */
/* 350 */	NdrFcLong( 0x6000 ),	/* 24576 */
/* 354 */	NdrFcShort( 0x2f2 ),	/* Offset= 754 (1108) */
/* 356 */	NdrFcLong( 0x400c ),	/* 16396 */
/* 360 */	NdrFcShort( 0x2f0 ),	/* Offset= 752 (1112) */
/* 362 */	NdrFcLong( 0x10 ),	/* 16 */
/* 366 */	NdrFcShort( 0x8002 ),	/* Simple arm type: FC_CHAR */
/* 368 */	NdrFcLong( 0x12 ),	/* 18 */
/* 372 */	NdrFcShort( 0x8006 ),	/* Simple arm type: FC_SHORT */
/* 374 */	NdrFcLong( 0x13 ),	/* 19 */
/* 378 */	NdrFcShort( 0x8008 ),	/* Simple arm type: FC_LONG */
/* 380 */	NdrFcLong( 0x15 ),	/* 21 */
/* 384 */	NdrFcShort( 0x800b ),	/* Simple arm type: FC_HYPER */
/* 386 */	NdrFcLong( 0x16 ),	/* 22 */
/* 390 */	NdrFcShort( 0x8008 ),	/* Simple arm type: FC_LONG */
/* 392 */	NdrFcLong( 0x17 ),	/* 23 */
/* 396 */	NdrFcShort( 0x8008 ),	/* Simple arm type: FC_LONG */
/* 398 */	NdrFcLong( 0xe ),	/* 14 */
/* 402 */	NdrFcShort( 0x2ce ),	/* Offset= 718 (1120) */
/* 404 */	NdrFcLong( 0x400e ),	/* 16398 */
/* 408 */	NdrFcShort( 0x2d2 ),	/* Offset= 722 (1130) */
/* 410 */	NdrFcLong( 0x4010 ),	/* 16400 */
/* 414 */	NdrFcShort( 0x2d0 ),	/* Offset= 720 (1134) */
/* 416 */	NdrFcLong( 0x4012 ),	/* 16402 */
/* 420 */	NdrFcShort( 0x28c ),	/* Offset= 652 (1072) */
/* 422 */	NdrFcLong( 0x4013 ),	/* 16403 */
/* 426 */	NdrFcShort( 0x28a ),	/* Offset= 650 (1076) */
/* 428 */	NdrFcLong( 0x4015 ),	/* 16405 */
/* 432 */	NdrFcShort( 0x288 ),	/* Offset= 648 (1080) */
/* 434 */	NdrFcLong( 0x4016 ),	/* 16406 */
/* 438 */	NdrFcShort( 0x27e ),	/* Offset= 638 (1076) */
/* 440 */	NdrFcLong( 0x4017 ),	/* 16407 */
/* 444 */	NdrFcShort( 0x278 ),	/* Offset= 632 (1076) */
/* 446 */	NdrFcLong( 0x0 ),	/* 0 */
/* 450 */	NdrFcShort( 0x0 ),	/* Offset= 0 (450) */
/* 452 */	NdrFcLong( 0x1 ),	/* 1 */
/* 456 */	NdrFcShort( 0x0 ),	/* Offset= 0 (456) */
/* 458 */	NdrFcShort( 0xffff ),	/* Offset= -1 (457) */
/* 460 */	
			0x15,		/* FC_STRUCT */
			0x7,		/* 7 */
/* 462 */	NdrFcShort( 0x8 ),	/* 8 */
/* 464 */	0xb,		/* FC_HYPER */
			0x5b,		/* FC_END */
/* 466 */	
			0x12, 0x0,	/* FC_UP */
/* 468 */	NdrFcShort( 0xfe46 ),	/* Offset= -442 (26) */
/* 470 */	
			0x2f,		/* FC_IP */
			0x5a,		/* FC_CONSTANT_IID */
/* 472 */	NdrFcLong( 0x0 ),	/* 0 */
/* 476 */	NdrFcShort( 0x0 ),	/* 0 */
/* 478 */	NdrFcShort( 0x0 ),	/* 0 */
/* 480 */	0xc0,		/* 192 */
			0x0,		/* 0 */
/* 482 */	0x0,		/* 0 */
			0x0,		/* 0 */
/* 484 */	0x0,		/* 0 */
			0x0,		/* 0 */
/* 486 */	0x0,		/* 0 */
			0x46,		/* 70 */
/* 488 */	
			0x2f,		/* FC_IP */
			0x5a,		/* FC_CONSTANT_IID */
/* 490 */	NdrFcLong( 0x20400 ),	/* 132096 */
/* 494 */	NdrFcShort( 0x0 ),	/* 0 */
/* 496 */	NdrFcShort( 0x0 ),	/* 0 */
/* 498 */	0xc0,		/* 192 */
			0x0,		/* 0 */
/* 500 */	0x0,		/* 0 */
			0x0,		/* 0 */
/* 502 */	0x0,		/* 0 */
			0x0,		/* 0 */
/* 504 */	0x0,		/* 0 */
			0x46,		/* 70 */
/* 506 */	
			0x12, 0x10,	/* FC_UP [pointer_deref] */
/* 508 */	NdrFcShort( 0x2 ),	/* Offset= 2 (510) */
/* 510 */	
			0x12, 0x0,	/* FC_UP */
/* 512 */	NdrFcShort( 0x216 ),	/* Offset= 534 (1046) */
/* 514 */	
			0x2a,		/* FC_ENCAPSULATED_UNION */
			0x49,		/* 73 */
/* 516 */	NdrFcShort( 0x18 ),	/* 24 */
/* 518 */	NdrFcShort( 0xa ),	/* 10 */
/* 520 */	NdrFcLong( 0x8 ),	/* 8 */
/* 524 */	NdrFcShort( 0x5a ),	/* Offset= 90 (614) */
/* 526 */	NdrFcLong( 0xd ),	/* 13 */
/* 530 */	NdrFcShort( 0x7e ),	/* Offset= 126 (656) */
/* 532 */	NdrFcLong( 0x9 ),	/* 9 */
/* 536 */	NdrFcShort( 0x9e ),	/* Offset= 158 (694) */
/* 538 */	NdrFcLong( 0xc ),	/* 12 */
/* 542 */	NdrFcShort( 0xc8 ),	/* Offset= 200 (742) */
/* 544 */	NdrFcLong( 0x24 ),	/* 36 */
/* 548 */	NdrFcShort( 0x124 ),	/* Offset= 292 (840) */
/* 550 */	NdrFcLong( 0x800d ),	/* 32781 */
/* 554 */	NdrFcShort( 0x140 ),	/* Offset= 320 (874) */
/* 556 */	NdrFcLong( 0x10 ),	/* 16 */
/* 560 */	NdrFcShort( 0x15a ),	/* Offset= 346 (906) */
/* 562 */	NdrFcLong( 0x2 ),	/* 2 */
/* 566 */	NdrFcShort( 0x174 ),	/* Offset= 372 (938) */
/* 568 */	NdrFcLong( 0x3 ),	/* 3 */
/* 572 */	NdrFcShort( 0x18e ),	/* Offset= 398 (970) */
/* 574 */	NdrFcLong( 0x14 ),	/* 20 */
/* 578 */	NdrFcShort( 0x1a8 ),	/* Offset= 424 (1002) */
/* 580 */	NdrFcShort( 0xffff ),	/* Offset= -1 (579) */
/* 582 */	
			0x1b,		/* FC_CARRAY */
			0x3,		/* 3 */
/* 584 */	NdrFcShort( 0x4 ),	/* 4 */
/* 586 */	0x19,		/* Corr desc:  field pointer, FC_ULONG */
			0x0,		/*  */
/* 588 */	NdrFcShort( 0x0 ),	/* 0 */
/* 590 */	NdrFcShort( 0x1 ),	/* Corr flags:  early, */
/* 592 */	
			0x4b,		/* FC_PP */
			0x5c,		/* FC_PAD */
/* 594 */	
			0x48,		/* FC_VARIABLE_REPEAT */
			0x49,		/* FC_FIXED_OFFSET */
/* 596 */	NdrFcShort( 0x4 ),	/* 4 */
/* 598 */	NdrFcShort( 0x0 ),	/* 0 */
/* 600 */	NdrFcShort( 0x1 ),	/* 1 */
/* 602 */	NdrFcShort( 0x0 ),	/* 0 */
/* 604 */	NdrFcShort( 0x0 ),	/* 0 */
/* 606 */	0x12, 0x0,	/* FC_UP */
/* 608 */	NdrFcShort( 0xfdba ),	/* Offset= -582 (26) */
/* 610 */	
			0x5b,		/* FC_END */

			0x8,		/* FC_LONG */
/* 612 */	0x5c,		/* FC_PAD */
			0x5b,		/* FC_END */
/* 614 */	
			0x16,		/* FC_PSTRUCT */
			0x3,		/* 3 */
/* 616 */	NdrFcShort( 0x8 ),	/* 8 */
/* 618 */	
			0x4b,		/* FC_PP */
			0x5c,		/* FC_PAD */
/* 620 */	
			0x46,		/* FC_NO_REPEAT */
			0x5c,		/* FC_PAD */
/* 622 */	NdrFcShort( 0x4 ),	/* 4 */
/* 624 */	NdrFcShort( 0x4 ),	/* 4 */
/* 626 */	0x11, 0x0,	/* FC_RP */
/* 628 */	NdrFcShort( 0xffd2 ),	/* Offset= -46 (582) */
/* 630 */	
			0x5b,		/* FC_END */

			0x8,		/* FC_LONG */
/* 632 */	0x8,		/* FC_LONG */
			0x5b,		/* FC_END */
/* 634 */	
			0x21,		/* FC_BOGUS_ARRAY */
			0x3,		/* 3 */
/* 636 */	NdrFcShort( 0x0 ),	/* 0 */
/* 638 */	0x19,		/* Corr desc:  field pointer, FC_ULONG */
			0x0,		/*  */
/* 640 */	NdrFcShort( 0x0 ),	/* 0 */
/* 642 */	NdrFcShort( 0x1 ),	/* Corr flags:  early, */
/* 644 */	NdrFcLong( 0xffffffff ),	/* -1 */
/* 648 */	NdrFcShort( 0x0 ),	/* Corr flags:  */
/* 650 */	0x4c,		/* FC_EMBEDDED_COMPLEX */
			0x0,		/* 0 */
/* 652 */	NdrFcShort( 0xff4a ),	/* Offset= -182 (470) */
/* 654 */	0x5c,		/* FC_PAD */
			0x5b,		/* FC_END */
/* 656 */	
			0x1a,		/* FC_BOGUS_STRUCT */
			0x3,		/* 3 */
/* 658 */	NdrFcShort( 0x8 ),	/* 8 */
/* 660 */	NdrFcShort( 0x0 ),	/* 0 */
/* 662 */	NdrFcShort( 0x6 ),	/* Offset= 6 (668) */
/* 664 */	0x8,		/* FC_LONG */
			0x36,		/* FC_POINTER */
/* 666 */	0x5c,		/* FC_PAD */
			0x5b,		/* FC_END */
/* 668 */	
			0x11, 0x0,	/* FC_RP */
/* 670 */	NdrFcShort( 0xffdc ),	/* Offset= -36 (634) */
/* 672 */	
			0x21,		/* FC_BOGUS_ARRAY */
			0x3,		/* 3 */
/* 674 */	NdrFcShort( 0x0 ),	/* 0 */
/* 676 */	0x19,		/* Corr desc:  field pointer, FC_ULONG */
			0x0,		/*  */
/* 678 */	NdrFcShort( 0x0 ),	/* 0 */
/* 680 */	NdrFcShort( 0x1 ),	/* Corr flags:  early, */
/* 682 */	NdrFcLong( 0xffffffff ),	/* -1 */
/* 686 */	NdrFcShort( 0x0 ),	/* Corr flags:  */
/* 688 */	0x4c,		/* FC_EMBEDDED_COMPLEX */
			0x0,		/* 0 */
/* 690 */	NdrFcShort( 0xff36 ),	/* Offset= -202 (488) */
/* 692 */	0x5c,		/* FC_PAD */
			0x5b,		/* FC_END */
/* 694 */	
			0x1a,		/* FC_BOGUS_STRUCT */
			0x3,		/* 3 */
/* 696 */	NdrFcShort( 0x8 ),	/* 8 */
/* 698 */	NdrFcShort( 0x0 ),	/* 0 */
/* 700 */	NdrFcShort( 0x6 ),	/* Offset= 6 (706) */
/* 702 */	0x8,		/* FC_LONG */
			0x36,		/* FC_POINTER */
/* 704 */	0x5c,		/* FC_PAD */
			0x5b,		/* FC_END */
/* 706 */	
			0x11, 0x0,	/* FC_RP */
/* 708 */	NdrFcShort( 0xffdc ),	/* Offset= -36 (672) */
/* 710 */	
			0x1b,		/* FC_CARRAY */
			0x3,		/* 3 */
/* 712 */	NdrFcShort( 0x4 ),	/* 4 */
/* 714 */	0x19,		/* Corr desc:  field pointer, FC_ULONG */
			0x0,		/*  */
/* 716 */	NdrFcShort( 0x0 ),	/* 0 */
/* 718 */	NdrFcShort( 0x1 ),	/* Corr flags:  early, */
/* 720 */	
			0x4b,		/* FC_PP */
			0x5c,		/* FC_PAD */
/* 722 */	
			0x48,		/* FC_VARIABLE_REPEAT */
			0x49,		/* FC_FIXED_OFFSET */
/* 724 */	NdrFcShort( 0x4 ),	/* 4 */
/* 726 */	NdrFcShort( 0x0 ),	/* 0 */
/* 728 */	NdrFcShort( 0x1 ),	/* 1 */
/* 730 */	NdrFcShort( 0x0 ),	/* 0 */
/* 732 */	NdrFcShort( 0x0 ),	/* 0 */
/* 734 */	0x12, 0x0,	/* FC_UP */
/* 736 */	NdrFcShort( 0x192 ),	/* Offset= 402 (1138) */
/* 738 */	
			0x5b,		/* FC_END */

			0x8,		/* FC_LONG */
/* 740 */	0x5c,		/* FC_PAD */
			0x5b,		/* FC_END */
/* 742 */	
			0x1a,		/* FC_BOGUS_STRUCT */
			0x3,		/* 3 */
/* 744 */	NdrFcShort( 0x8 ),	/* 8 */
/* 746 */	NdrFcShort( 0x0 ),	/* 0 */
/* 748 */	NdrFcShort( 0x6 ),	/* Offset= 6 (754) */
/* 750 */	0x8,		/* FC_LONG */
			0x36,		/* FC_POINTER */
/* 752 */	0x5c,		/* FC_PAD */
			0x5b,		/* FC_END */
/* 754 */	
			0x11, 0x0,	/* FC_RP */
/* 756 */	NdrFcShort( 0xffd2 ),	/* Offset= -46 (710) */
/* 758 */	
			0x2f,		/* FC_IP */
			0x5a,		/* FC_CONSTANT_IID */
/* 760 */	NdrFcLong( 0x2f ),	/* 47 */
/* 764 */	NdrFcShort( 0x0 ),	/* 0 */
/* 766 */	NdrFcShort( 0x0 ),	/* 0 */
/* 768 */	0xc0,		/* 192 */
			0x0,		/* 0 */
/* 770 */	0x0,		/* 0 */
			0x0,		/* 0 */
/* 772 */	0x0,		/* 0 */
			0x0,		/* 0 */
/* 774 */	0x0,		/* 0 */
			0x46,		/* 70 */
/* 776 */	
			0x1b,		/* FC_CARRAY */
			0x0,		/* 0 */
/* 778 */	NdrFcShort( 0x1 ),	/* 1 */
/* 780 */	0x19,		/* Corr desc:  field pointer, FC_ULONG */
			0x0,		/*  */
/* 782 */	NdrFcShort( 0x4 ),	/* 4 */
/* 784 */	NdrFcShort( 0x1 ),	/* Corr flags:  early, */
/* 786 */	0x1,		/* FC_BYTE */
			0x5b,		/* FC_END */
/* 788 */	
			0x1a,		/* FC_BOGUS_STRUCT */
			0x3,		/* 3 */
/* 790 */	NdrFcShort( 0x10 ),	/* 16 */
/* 792 */	NdrFcShort( 0x0 ),	/* 0 */
/* 794 */	NdrFcShort( 0xa ),	/* Offset= 10 (804) */
/* 796 */	0x8,		/* FC_LONG */
			0x8,		/* FC_LONG */
/* 798 */	0x4c,		/* FC_EMBEDDED_COMPLEX */
			0x0,		/* 0 */
/* 800 */	NdrFcShort( 0xffd6 ),	/* Offset= -42 (758) */
/* 802 */	0x36,		/* FC_POINTER */
			0x5b,		/* FC_END */
/* 804 */	
			0x12, 0x0,	/* FC_UP */
/* 806 */	NdrFcShort( 0xffe2 ),	/* Offset= -30 (776) */
/* 808 */	
			0x1b,		/* FC_CARRAY */
			0x3,		/* 3 */
/* 810 */	NdrFcShort( 0x4 ),	/* 4 */
/* 812 */	0x19,		/* Corr desc:  field pointer, FC_ULONG */
			0x0,		/*  */
/* 814 */	NdrFcShort( 0x0 ),	/* 0 */
/* 816 */	NdrFcShort( 0x1 ),	/* Corr flags:  early, */
/* 818 */	
			0x4b,		/* FC_PP */
			0x5c,		/* FC_PAD */
/* 820 */	
			0x48,		/* FC_VARIABLE_REPEAT */
			0x49,		/* FC_FIXED_OFFSET */
/* 822 */	NdrFcShort( 0x4 ),	/* 4 */
/* 824 */	NdrFcShort( 0x0 ),	/* 0 */
/* 826 */	NdrFcShort( 0x1 ),	/* 1 */
/* 828 */	NdrFcShort( 0x0 ),	/* 0 */
/* 830 */	NdrFcShort( 0x0 ),	/* 0 */
/* 832 */	0x12, 0x0,	/* FC_UP */
/* 834 */	NdrFcShort( 0xffd2 ),	/* Offset= -46 (788) */
/* 836 */	
			0x5b,		/* FC_END */

			0x8,		/* FC_LONG */
/* 838 */	0x5c,		/* FC_PAD */
			0x5b,		/* FC_END */
/* 840 */	
			0x1a,		/* FC_BOGUS_STRUCT */
			0x3,		/* 3 */
/* 842 */	NdrFcShort( 0x8 ),	/* 8 */
/* 844 */	NdrFcShort( 0x0 ),	/* 0 */
/* 846 */	NdrFcShort( 0x6 ),	/* Offset= 6 (852) */
/* 848 */	0x8,		/* FC_LONG */
			0x36,		/* FC_POINTER */
/* 850 */	0x5c,		/* FC_PAD */
			0x5b,		/* FC_END */
/* 852 */	
			0x11, 0x0,	/* FC_RP */
/* 854 */	NdrFcShort( 0xffd2 ),	/* Offset= -46 (808) */
/* 856 */	
			0x1d,		/* FC_SMFARRAY */
			0x0,		/* 0 */
/* 858 */	NdrFcShort( 0x8 ),	/* 8 */
/* 860 */	0x1,		/* FC_BYTE */
			0x5b,		/* FC_END */
/* 862 */	
			0x15,		/* FC_STRUCT */
			0x3,		/* 3 */
/* 864 */	NdrFcShort( 0x10 ),	/* 16 */
/* 866 */	0x8,		/* FC_LONG */
			0x6,		/* FC_SHORT */
/* 868 */	0x6,		/* FC_SHORT */
			0x4c,		/* FC_EMBEDDED_COMPLEX */
/* 870 */	0x0,		/* 0 */
			NdrFcShort( 0xfff1 ),	/* Offset= -15 (856) */
			0x5b,		/* FC_END */
/* 874 */	
			0x1a,		/* FC_BOGUS_STRUCT */
			0x3,		/* 3 */
/* 876 */	NdrFcShort( 0x18 ),	/* 24 */
/* 878 */	NdrFcShort( 0x0 ),	/* 0 */
/* 880 */	NdrFcShort( 0xa ),	/* Offset= 10 (890) */
/* 882 */	0x8,		/* FC_LONG */
			0x36,		/* FC_POINTER */
/* 884 */	0x4c,		/* FC_EMBEDDED_COMPLEX */
			0x0,		/* 0 */
/* 886 */	NdrFcShort( 0xffe8 ),	/* Offset= -24 (862) */
/* 888 */	0x5c,		/* FC_PAD */
			0x5b,		/* FC_END */
/* 890 */	
			0x11, 0x0,	/* FC_RP */
/* 892 */	NdrFcShort( 0xfefe ),	/* Offset= -258 (634) */
/* 894 */	
			0x1b,		/* FC_CARRAY */
			0x0,		/* 0 */
/* 896 */	NdrFcShort( 0x1 ),	/* 1 */
/* 898 */	0x19,		/* Corr desc:  field pointer, FC_ULONG */
			0x0,		/*  */
/* 900 */	NdrFcShort( 0x0 ),	/* 0 */
/* 902 */	NdrFcShort( 0x1 ),	/* Corr flags:  early, */
/* 904 */	0x1,		/* FC_BYTE */
			0x5b,		/* FC_END */
/* 906 */	
			0x16,		/* FC_PSTRUCT */
			0x3,		/* 3 */
/* 908 */	NdrFcShort( 0x8 ),	/* 8 */
/* 910 */	
			0x4b,		/* FC_PP */
			0x5c,		/* FC_PAD */
/* 912 */	
			0x46,		/* FC_NO_REPEAT */
			0x5c,		/* FC_PAD */
/* 914 */	NdrFcShort( 0x4 ),	/* 4 */
/* 916 */	NdrFcShort( 0x4 ),	/* 4 */
/* 918 */	0x12, 0x0,	/* FC_UP */
/* 920 */	NdrFcShort( 0xffe6 ),	/* Offset= -26 (894) */
/* 922 */	
			0x5b,		/* FC_END */

			0x8,		/* FC_LONG */
/* 924 */	0x8,		/* FC_LONG */
			0x5b,		/* FC_END */
/* 926 */	
			0x1b,		/* FC_CARRAY */
			0x1,		/* 1 */
/* 928 */	NdrFcShort( 0x2 ),	/* 2 */
/* 930 */	0x19,		/* Corr desc:  field pointer, FC_ULONG */
			0x0,		/*  */
/* 932 */	NdrFcShort( 0x0 ),	/* 0 */
/* 934 */	NdrFcShort( 0x1 ),	/* Corr flags:  early, */
/* 936 */	0x6,		/* FC_SHORT */
			0x5b,		/* FC_END */
/* 938 */	
			0x16,		/* FC_PSTRUCT */
			0x3,		/* 3 */
/* 940 */	NdrFcShort( 0x8 ),	/* 8 */
/* 942 */	
			0x4b,		/* FC_PP */
			0x5c,		/* FC_PAD */
/* 944 */	
			0x46,		/* FC_NO_REPEAT */
			0x5c,		/* FC_PAD */
/* 946 */	NdrFcShort( 0x4 ),	/* 4 */
/* 948 */	NdrFcShort( 0x4 ),	/* 4 */
/* 950 */	0x12, 0x0,	/* FC_UP */
/* 952 */	NdrFcShort( 0xffe6 ),	/* Offset= -26 (926) */
/* 954 */	
			0x5b,		/* FC_END */

			0x8,		/* FC_LONG */
/* 956 */	0x8,		/* FC_LONG */
			0x5b,		/* FC_END */
/* 958 */	
			0x1b,		/* FC_CARRAY */
			0x3,		/* 3 */
/* 960 */	NdrFcShort( 0x4 ),	/* 4 */
/* 962 */	0x19,		/* Corr desc:  field pointer, FC_ULONG */
			0x0,		/*  */
/* 964 */	NdrFcShort( 0x0 ),	/* 0 */
/* 966 */	NdrFcShort( 0x1 ),	/* Corr flags:  early, */
/* 968 */	0x8,		/* FC_LONG */
			0x5b,		/* FC_END */
/* 970 */	
			0x16,		/* FC_PSTRUCT */
			0x3,		/* 3 */
/* 972 */	NdrFcShort( 0x8 ),	/* 8 */
/* 974 */	
			0x4b,		/* FC_PP */
			0x5c,		/* FC_PAD */
/* 976 */	
			0x46,		/* FC_NO_REPEAT */
			0x5c,		/* FC_PAD */
/* 978 */	NdrFcShort( 0x4 ),	/* 4 */
/* 980 */	NdrFcShort( 0x4 ),	/* 4 */
/* 982 */	0x12, 0x0,	/* FC_UP */
/* 984 */	NdrFcShort( 0xffe6 ),	/* Offset= -26 (958) */
/* 986 */	
			0x5b,		/* FC_END */

			0x8,		/* FC_LONG */
/* 988 */	0x8,		/* FC_LONG */
			0x5b,		/* FC_END */
/* 990 */	
			0x1b,		/* FC_CARRAY */
			0x7,		/* 7 */
/* 992 */	NdrFcShort( 0x8 ),	/* 8 */
/* 994 */	0x19,		/* Corr desc:  field pointer, FC_ULONG */
			0x0,		/*  */
/* 996 */	NdrFcShort( 0x0 ),	/* 0 */
/* 998 */	NdrFcShort( 0x1 ),	/* Corr flags:  early, */
/* 1000 */	0xb,		/* FC_HYPER */
			0x5b,		/* FC_END */
/* 1002 */	
			0x16,		/* FC_PSTRUCT */
			0x3,		/* 3 */
/* 1004 */	NdrFcShort( 0x8 ),	/* 8 */
/* 1006 */	
			0x4b,		/* FC_PP */
			0x5c,		/* FC_PAD */
/* 1008 */	
			0x46,		/* FC_NO_REPEAT */
			0x5c,		/* FC_PAD */
/* 1010 */	NdrFcShort( 0x4 ),	/* 4 */
/* 1012 */	NdrFcShort( 0x4 ),	/* 4 */
/* 1014 */	0x12, 0x0,	/* FC_UP */
/* 1016 */	NdrFcShort( 0xffe6 ),	/* Offset= -26 (990) */
/* 1018 */	
			0x5b,		/* FC_END */

			0x8,		/* FC_LONG */
/* 1020 */	0x8,		/* FC_LONG */
			0x5b,		/* FC_END */
/* 1022 */	
			0x15,		/* FC_STRUCT */
			0x3,		/* 3 */
/* 1024 */	NdrFcShort( 0x8 ),	/* 8 */
/* 1026 */	0x8,		/* FC_LONG */
			0x8,		/* FC_LONG */
/* 1028 */	0x5c,		/* FC_PAD */
			0x5b,		/* FC_END */
/* 1030 */	
			0x1b,		/* FC_CARRAY */
			0x3,		/* 3 */
/* 1032 */	NdrFcShort( 0x8 ),	/* 8 */
/* 1034 */	0x7,		/* Corr desc: FC_USHORT */
			0x0,		/*  */
/* 1036 */	NdrFcShort( 0xffd8 ),	/* -40 */
/* 1038 */	NdrFcShort( 0x1 ),	/* Corr flags:  early, */
/* 1040 */	0x4c,		/* FC_EMBEDDED_COMPLEX */
			0x0,		/* 0 */
/* 1042 */	NdrFcShort( 0xffec ),	/* Offset= -20 (1022) */
/* 1044 */	0x5c,		/* FC_PAD */
			0x5b,		/* FC_END */
/* 1046 */	
			0x1a,		/* FC_BOGUS_STRUCT */
			0x3,		/* 3 */
/* 1048 */	NdrFcShort( 0x28 ),	/* 40 */
/* 1050 */	NdrFcShort( 0xffec ),	/* Offset= -20 (1030) */
/* 1052 */	NdrFcShort( 0x0 ),	/* Offset= 0 (1052) */
/* 1054 */	0x6,		/* FC_SHORT */
			0x6,		/* FC_SHORT */
/* 1056 */	0x8,		/* FC_LONG */
			0x8,		/* FC_LONG */
/* 1058 */	0x4c,		/* FC_EMBEDDED_COMPLEX */
			0x0,		/* 0 */
/* 1060 */	NdrFcShort( 0xfdde ),	/* Offset= -546 (514) */
/* 1062 */	0x5c,		/* FC_PAD */
			0x5b,		/* FC_END */
/* 1064 */	
			0x12, 0x0,	/* FC_UP */
/* 1066 */	NdrFcShort( 0xfeea ),	/* Offset= -278 (788) */
/* 1068 */	
			0x12, 0x8,	/* FC_UP [simple_pointer] */
/* 1070 */	0x1,		/* FC_BYTE */
			0x5c,		/* FC_PAD */
/* 1072 */	
			0x12, 0x8,	/* FC_UP [simple_pointer] */
/* 1074 */	0x6,		/* FC_SHORT */
			0x5c,		/* FC_PAD */
/* 1076 */	
			0x12, 0x8,	/* FC_UP [simple_pointer] */
/* 1078 */	0x8,		/* FC_LONG */
			0x5c,		/* FC_PAD */
/* 1080 */	
			0x12, 0x8,	/* FC_UP [simple_pointer] */
/* 1082 */	0xb,		/* FC_HYPER */
			0x5c,		/* FC_PAD */
/* 1084 */	
			0x12, 0x8,	/* FC_UP [simple_pointer] */
/* 1086 */	0xa,		/* FC_FLOAT */
			0x5c,		/* FC_PAD */
/* 1088 */	
			0x12, 0x8,	/* FC_UP [simple_pointer] */
/* 1090 */	0xc,		/* FC_DOUBLE */
			0x5c,		/* FC_PAD */
/* 1092 */	
			0x12, 0x0,	/* FC_UP */
/* 1094 */	NdrFcShort( 0xfd86 ),	/* Offset= -634 (460) */
/* 1096 */	
			0x12, 0x10,	/* FC_UP [pointer_deref] */
/* 1098 */	NdrFcShort( 0xfd88 ),	/* Offset= -632 (466) */
/* 1100 */	
			0x12, 0x10,	/* FC_UP [pointer_deref] */
/* 1102 */	NdrFcShort( 0xfd88 ),	/* Offset= -632 (470) */
/* 1104 */	
			0x12, 0x10,	/* FC_UP [pointer_deref] */
/* 1106 */	NdrFcShort( 0xfd96 ),	/* Offset= -618 (488) */
/* 1108 */	
			0x12, 0x10,	/* FC_UP [pointer_deref] */
/* 1110 */	NdrFcShort( 0xfda4 ),	/* Offset= -604 (506) */
/* 1112 */	
			0x12, 0x10,	/* FC_UP [pointer_deref] */
/* 1114 */	NdrFcShort( 0x2 ),	/* Offset= 2 (1116) */
/* 1116 */	
			0x12, 0x0,	/* FC_UP */
/* 1118 */	NdrFcShort( 0x14 ),	/* Offset= 20 (1138) */
/* 1120 */	
			0x15,		/* FC_STRUCT */
			0x7,		/* 7 */
/* 1122 */	NdrFcShort( 0x10 ),	/* 16 */
/* 1124 */	0x6,		/* FC_SHORT */
			0x1,		/* FC_BYTE */
/* 1126 */	0x1,		/* FC_BYTE */
			0x8,		/* FC_LONG */
/* 1128 */	0xb,		/* FC_HYPER */
			0x5b,		/* FC_END */
/* 1130 */	
			0x12, 0x0,	/* FC_UP */
/* 1132 */	NdrFcShort( 0xfff4 ),	/* Offset= -12 (1120) */
/* 1134 */	
			0x12, 0x8,	/* FC_UP [simple_pointer] */
/* 1136 */	0x2,		/* FC_CHAR */
			0x5c,		/* FC_PAD */
/* 1138 */	
			0x1a,		/* FC_BOGUS_STRUCT */
			0x7,		/* 7 */
/* 1140 */	NdrFcShort( 0x20 ),	/* 32 */
/* 1142 */	NdrFcShort( 0x0 ),	/* 0 */
/* 1144 */	NdrFcShort( 0x0 ),	/* Offset= 0 (1144) */
/* 1146 */	0x8,		/* FC_LONG */
			0x8,		/* FC_LONG */
/* 1148 */	0x6,		/* FC_SHORT */
			0x6,		/* FC_SHORT */
/* 1150 */	0x6,		/* FC_SHORT */
			0x6,		/* FC_SHORT */
/* 1152 */	0x4c,		/* FC_EMBEDDED_COMPLEX */
			0x0,		/* 0 */
/* 1154 */	NdrFcShort( 0xfc20 ),	/* Offset= -992 (162) */
/* 1156 */	0x5c,		/* FC_PAD */
			0x5b,		/* FC_END */
/* 1158 */	0xb4,		/* FC_USER_MARSHAL */
			0x83,		/* 131 */
/* 1160 */	NdrFcShort( 0x1 ),	/* 1 */
/* 1162 */	NdrFcShort( 0x10 ),	/* 16 */
/* 1164 */	NdrFcShort( 0x0 ),	/* 0 */
/* 1166 */	NdrFcShort( 0xfc10 ),	/* Offset= -1008 (158) */
/* 1168 */	
			0x2f,		/* FC_IP */
			0x5a,		/* FC_CONSTANT_IID */
/* 1170 */	NdrFcLong( 0x8bab6f84 ),	/* -1951699068 */
/* 1174 */	NdrFcShort( 0xad67 ),	/* -21145 */
/* 1176 */	NdrFcShort( 0x4819 ),	/* 18457 */
/* 1178 */	0xb8,		/* 184 */
			0x46,		/* 70 */
/* 1180 */	0xcc,		/* 204 */
			0x89,		/* 137 */
/* 1182 */	0x8,		/* 8 */
			0x80,		/* 128 */
/* 1184 */	0xfd,		/* 253 */
			0x3b,		/* 59 */
/* 1186 */	
			0x11, 0x8,	/* FC_RP [simple_pointer] */
/* 1188 */	
			0x25,		/* FC_C_WSTRING */
			0x5c,		/* FC_PAD */
/* 1190 */	
			0x2f,		/* FC_IP */
			0x5a,		/* FC_CONSTANT_IID */
/* 1192 */	NdrFcLong( 0x7b416cfd ),	/* 2067885309 */
/* 1196 */	NdrFcShort( 0x4216 ),	/* 16918 */
/* 1198 */	NdrFcShort( 0x4fd6 ),	/* 20438 */
/* 1200 */	0xbd,		/* 189 */
			0x83,		/* 131 */
/* 1202 */	0x7c,		/* 124 */
			0x58,		/* 88 */
/* 1204 */	0x60,		/* 96 */
			0x54,		/* 84 */
/* 1206 */	0x67,		/* 103 */
			0x6e,		/* 110 */
/* 1208 */	
			0x2f,		/* FC_IP */
			0x5a,		/* FC_CONSTANT_IID */
/* 1210 */	NdrFcLong( 0xefe903c0 ),	/* -269941824 */
/* 1214 */	NdrFcShort( 0xe820 ),	/* -6112 */
/* 1216 */	NdrFcShort( 0x4136 ),	/* 16694 */
/* 1218 */	0x9f,		/* 159 */
			0xae,		/* 174 */
/* 1220 */	0xfd,		/* 253 */
			0xcd,		/* 205 */
/* 1222 */	0x7f,		/* 127 */
			0x25,		/* 37 */
/* 1224 */	0x63,		/* 99 */
			0x2,		/* 2 */
/* 1226 */	
			0x2f,		/* FC_IP */
			0x5a,		/* FC_CONSTANT_IID */
/* 1228 */	NdrFcLong( 0x34adc89d ),	/* 883804317 */
/* 1232 */	NdrFcShort( 0x552b ),	/* 21803 */
/* 1234 */	NdrFcShort( 0x4102 ),	/* 16642 */
/* 1236 */	0x8a,		/* 138 */
			0xe5,		/* 229 */
/* 1238 */	0xd6,		/* 214 */
			0x13,		/* 19 */
/* 1240 */	0xa6,		/* 166 */
			0x91,		/* 145 */
/* 1242 */	0x33,		/* 51 */
			0x5b,		/* 91 */
/* 1244 */	
			0x2f,		/* FC_IP */
			0x5a,		/* FC_CONSTANT_IID */
/* 1246 */	NdrFcLong( 0xb54493a0 ),	/* -1253796960 */
/* 1250 */	NdrFcShort( 0x65b7 ),	/* 26039 */
/* 1252 */	NdrFcShort( 0x408c ),	/* 16524 */
/* 1254 */	0xb6,		/* 182 */
			0x50,		/* 80 */
/* 1256 */	0x6,		/* 6 */
			0x26,		/* 38 */
/* 1258 */	0x5d,		/* 93 */
			0x21,		/* 33 */
/* 1260 */	0x82,		/* 130 */
			0xac,		/* 172 */
/* 1262 */	
			0x2f,		/* FC_IP */
			0x5a,		/* FC_CONSTANT_IID */
/* 1264 */	NdrFcLong( 0xbcfcf95c ),	/* -1124271780 */
/* 1268 */	NdrFcShort( 0xde48 ),	/* -8632 */
/* 1270 */	NdrFcShort( 0x4f42 ),	/* 20290 */
/* 1272 */	0xb0,		/* 176 */
			0xe9,		/* 233 */
/* 1274 */	0xd5,		/* 213 */
			0xd,		/* 13 */
/* 1276 */	0xb4,		/* 180 */
			0x7,		/* 7 */
/* 1278 */	0xdb,		/* 219 */
			0x53,		/* 83 */
/* 1280 */	
			0x2f,		/* FC_IP */
			0x5a,		/* FC_CONSTANT_IID */
/* 1282 */	NdrFcLong( 0xf0d6763a ),	/* -254380486 */
/* 1286 */	NdrFcShort( 0x182 ),	/* 386 */
/* 1288 */	NdrFcShort( 0x4136 ),	/* 16694 */
/* 1290 */	0xb1,		/* 177 */
			0xfa,		/* 250 */
/* 1292 */	0x50,		/* 80 */
			0x8e,		/* 142 */
/* 1294 */	0x33,		/* 51 */
			0x4c,		/* 76 */
/* 1296 */	0xff,		/* 255 */
			0xc1,		/* 193 */
/* 1298 */	
			0x2f,		/* FC_IP */
			0x5a,		/* FC_CONSTANT_IID */
/* 1300 */	NdrFcLong( 0x57b500a ),	/* 91967498 */
/* 1304 */	NdrFcShort( 0x4ba2 ),	/* 19362 */
/* 1306 */	NdrFcShort( 0x496a ),	/* 18794 */
/* 1308 */	0xb1,		/* 177 */
			0xcd,		/* 205 */
/* 1310 */	0xc5,		/* 197 */
			0xde,		/* 222 */
/* 1312 */	0xd3,		/* 211 */
			0xcc,		/* 204 */
/* 1314 */	0xc6,		/* 198 */
			0x1b,		/* 27 */
/* 1316 */	
			0x2f,		/* FC_IP */
			0x5a,		/* FC_CONSTANT_IID */
/* 1318 */	NdrFcLong( 0x2cb8867e ),	/* 750290558 */
/* 1322 */	NdrFcShort( 0x495e ),	/* 18782 */
/* 1324 */	NdrFcShort( 0x459f ),	/* 17823 */
/* 1326 */	0xb1,		/* 177 */
			0xb6,		/* 182 */
/* 1328 */	0x2d,		/* 45 */
			0xd7,		/* 215 */
/* 1330 */	0xff,		/* 255 */
			0xdb,		/* 219 */
/* 1332 */	0xd4,		/* 212 */
			0x62,		/* 98 */
/* 1334 */	
			0x2f,		/* FC_IP */
			0x5a,		/* FC_CONSTANT_IID */
/* 1336 */	NdrFcLong( 0x34adc89d ),	/* 883804317 */
/* 1340 */	NdrFcShort( 0x552b ),	/* 21803 */
/* 1342 */	NdrFcShort( 0x4102 ),	/* 16642 */
/* 1344 */	0x8a,		/* 138 */
			0xe5,		/* 229 */
/* 1346 */	0xd6,		/* 214 */
			0x13,		/* 19 */
/* 1348 */	0xa6,		/* 166 */
			0x91,		/* 145 */
/* 1350 */	0x33,		/* 51 */
			0x5b,		/* 91 */
/* 1352 */	
			0x2f,		/* FC_IP */
			0x5a,		/* FC_CONSTANT_IID */
/* 1354 */	NdrFcLong( 0xb54493a0 ),	/* -1253796960 */
/* 1358 */	NdrFcShort( 0x65b7 ),	/* 26039 */
/* 1360 */	NdrFcShort( 0x408c ),	/* 16524 */
/* 1362 */	0xb6,		/* 182 */
			0x50,		/* 80 */
/* 1364 */	0x6,		/* 6 */
			0x26,		/* 38 */
/* 1366 */	0x5d,		/* 93 */
			0x21,		/* 33 */
/* 1368 */	0x82,		/* 130 */
			0xac,		/* 172 */
/* 1370 */	
			0x2f,		/* FC_IP */
			0x5a,		/* FC_CONSTANT_IID */
/* 1372 */	NdrFcLong( 0xf0d6763a ),	/* -254380486 */
/* 1376 */	NdrFcShort( 0x182 ),	/* 386 */
/* 1378 */	NdrFcShort( 0x4136 ),	/* 16694 */
/* 1380 */	0xb1,		/* 177 */
			0xfa,		/* 250 */
/* 1382 */	0x50,		/* 80 */
			0x8e,		/* 142 */
/* 1384 */	0x33,		/* 51 */
			0x4c,		/* 76 */
/* 1386 */	0xff,		/* 255 */
			0xc1,		/* 193 */
/* 1388 */	
			0x2f,		/* FC_IP */
			0x5a,		/* FC_CONSTANT_IID */
/* 1390 */	NdrFcLong( 0x57b500a ),	/* 91967498 */
/* 1394 */	NdrFcShort( 0x4ba2 ),	/* 19362 */
/* 1396 */	NdrFcShort( 0x496a ),	/* 18794 */
/* 1398 */	0xb1,		/* 177 */
			0xcd,		/* 205 */
/* 1400 */	0xc5,		/* 197 */
			0xde,		/* 222 */
/* 1402 */	0xd3,		/* 211 */
			0xcc,		/* 204 */
/* 1404 */	0xc6,		/* 198 */
			0x1b,		/* 27 */

			0x0
        }
    };

XFG_TRAMPOLINES(BSTR)
XFG_TRAMPOLINES(VARIANT)

static const USER_MARSHAL_ROUTINE_QUADRUPLE UserMarshalRoutines[ WIRE_MARSHAL_TABLE_SIZE ] = 
        {
            
            {
            (USER_MARSHAL_SIZING_ROUTINE)XFG_TRAMPOLINE_FPTR(BSTR_UserSize)
            ,(USER_MARSHAL_MARSHALLING_ROUTINE)XFG_TRAMPOLINE_FPTR(BSTR_UserMarshal)
            ,(USER_MARSHAL_UNMARSHALLING_ROUTINE)XFG_TRAMPOLINE_FPTR(BSTR_UserUnmarshal)
            ,(USER_MARSHAL_FREEING_ROUTINE)XFG_TRAMPOLINE_FPTR(BSTR_UserFree)
            
            }
            ,
            {
            (USER_MARSHAL_SIZING_ROUTINE)XFG_TRAMPOLINE_FPTR(VARIANT_UserSize)
            ,(USER_MARSHAL_MARSHALLING_ROUTINE)XFG_TRAMPOLINE_FPTR(VARIANT_UserMarshal)
            ,(USER_MARSHAL_UNMARSHALLING_ROUTINE)XFG_TRAMPOLINE_FPTR(VARIANT_UserUnmarshal)
            ,(USER_MARSHAL_FREEING_ROUTINE)XFG_TRAMPOLINE_FPTR(VARIANT_UserFree)
            
            }
            

        };



/* Object interface: IUnknown, ver. 0.0,
   GUID={0x00000000,0x0000,0x0000,{0xC0,0x00,0x00,0x00,0x00,0x00,0x00,0x46}} */


/* Object interface: IUpdateState, ver. 0.0,
   GUID={0x46ACF70B,0xAC13,0x406D,{0xB5,0x3B,0xB2,0xC4,0xBF,0x09,0x1F,0xF6}} */

#pragma code_seg(".orpc")
static const unsigned short IUpdateState_FormatStringOffsetTable[] =
    {
    0,
    42,
    84,
    126,
    168,
    210,
    252,
    294,
    336,
    378,
    420
    };

static const MIDL_STUBLESS_PROXY_INFO IUpdateState_ProxyInfo =
    {
    &Object_StubDesc,
    updater_idl__MIDL_ProcFormatString.Format,
    &IUpdateState_FormatStringOffsetTable[-3],
    0,
    0,
    0
    };


static const MIDL_SERVER_INFO IUpdateState_ServerInfo = 
    {
    &Object_StubDesc,
    0,
    updater_idl__MIDL_ProcFormatString.Format,
    &IUpdateState_FormatStringOffsetTable[-3],
    0,
    0,
    0,
    0};
CINTERFACE_PROXY_VTABLE(14) _IUpdateStateProxyVtbl = 
{
    &IUpdateState_ProxyInfo,
    &IID_IUpdateState,
    IUnknown_QueryInterface_Proxy,
    IUnknown_AddRef_Proxy,
    IUnknown_Release_Proxy ,
    (void *) (INT_PTR) -1 /* IUpdateState::get_state */ ,
    (void *) (INT_PTR) -1 /* IUpdateState::get_appId */ ,
    (void *) (INT_PTR) -1 /* IUpdateState::get_nextVersion */ ,
    (void *) (INT_PTR) -1 /* IUpdateState::get_downloadedBytes */ ,
    (void *) (INT_PTR) -1 /* IUpdateState::get_totalBytes */ ,
    (void *) (INT_PTR) -1 /* IUpdateState::get_installProgress */ ,
    (void *) (INT_PTR) -1 /* IUpdateState::get_errorCategory */ ,
    (void *) (INT_PTR) -1 /* IUpdateState::get_errorCode */ ,
    (void *) (INT_PTR) -1 /* IUpdateState::get_extraCode1 */ ,
    (void *) (INT_PTR) -1 /* IUpdateState::get_installerText */ ,
    (void *) (INT_PTR) -1 /* IUpdateState::get_installerCommandLine */
};

const CInterfaceStubVtbl _IUpdateStateStubVtbl =
{
    &IID_IUpdateState,
    &IUpdateState_ServerInfo,
    14,
    0, /* pure interpreted */
    CStdStubBuffer_METHODS
};


/* Object interface: IUpdateStateUser, ver. 0.0,
   GUID={0xC3485D9F,0xC684,0x4C43,{0xB8,0x5B,0xE3,0x39,0xEA,0x39,0x5C,0x29}} */

#pragma code_seg(".orpc")
static const unsigned short IUpdateStateUser_FormatStringOffsetTable[] =
    {
    0,
    42,
    84,
    126,
    168,
    210,
    252,
    294,
    336,
    378,
    420
    };

static const MIDL_STUBLESS_PROXY_INFO IUpdateStateUser_ProxyInfo =
    {
    &Object_StubDesc,
    updater_idl__MIDL_ProcFormatString.Format,
    &IUpdateStateUser_FormatStringOffsetTable[-3],
    0,
    0,
    0
    };


static const MIDL_SERVER_INFO IUpdateStateUser_ServerInfo = 
    {
    &Object_StubDesc,
    0,
    updater_idl__MIDL_ProcFormatString.Format,
    &IUpdateStateUser_FormatStringOffsetTable[-3],
    0,
    0,
    0,
    0};
CINTERFACE_PROXY_VTABLE(14) _IUpdateStateUserProxyVtbl = 
{
    &IUpdateStateUser_ProxyInfo,
    &IID_IUpdateStateUser,
    IUnknown_QueryInterface_Proxy,
    IUnknown_AddRef_Proxy,
    IUnknown_Release_Proxy ,
    (void *) (INT_PTR) -1 /* IUpdateStateUser::get_state */ ,
    (void *) (INT_PTR) -1 /* IUpdateStateUser::get_appId */ ,
    (void *) (INT_PTR) -1 /* IUpdateStateUser::get_nextVersion */ ,
    (void *) (INT_PTR) -1 /* IUpdateStateUser::get_downloadedBytes */ ,
    (void *) (INT_PTR) -1 /* IUpdateStateUser::get_totalBytes */ ,
    (void *) (INT_PTR) -1 /* IUpdateStateUser::get_installProgress */ ,
    (void *) (INT_PTR) -1 /* IUpdateStateUser::get_errorCategory */ ,
    (void *) (INT_PTR) -1 /* IUpdateStateUser::get_errorCode */ ,
    (void *) (INT_PTR) -1 /* IUpdateStateUser::get_extraCode1 */ ,
    (void *) (INT_PTR) -1 /* IUpdateStateUser::get_installerText */ ,
    (void *) (INT_PTR) -1 /* IUpdateStateUser::get_installerCommandLine */
};

const CInterfaceStubVtbl _IUpdateStateUserStubVtbl =
{
    &IID_IUpdateStateUser,
    &IUpdateStateUser_ServerInfo,
    14,
    0, /* pure interpreted */
    CStdStubBuffer_METHODS
};


/* Object interface: IUpdateStateSystem, ver. 0.0,
   GUID={0xEA6FDC05,0xCDC5,0x4EA4,{0xAB,0x41,0xCC,0xBD,0x10,0x40,0xA2,0xB5}} */

#pragma code_seg(".orpc")
static const unsigned short IUpdateStateSystem_FormatStringOffsetTable[] =
    {
    0,
    42,
    84,
    126,
    168,
    210,
    252,
    294,
    336,
    378,
    420
    };

static const MIDL_STUBLESS_PROXY_INFO IUpdateStateSystem_ProxyInfo =
    {
    &Object_StubDesc,
    updater_idl__MIDL_ProcFormatString.Format,
    &IUpdateStateSystem_FormatStringOffsetTable[-3],
    0,
    0,
    0
    };


static const MIDL_SERVER_INFO IUpdateStateSystem_ServerInfo = 
    {
    &Object_StubDesc,
    0,
    updater_idl__MIDL_ProcFormatString.Format,
    &IUpdateStateSystem_FormatStringOffsetTable[-3],
    0,
    0,
    0,
    0};
CINTERFACE_PROXY_VTABLE(14) _IUpdateStateSystemProxyVtbl = 
{
    &IUpdateStateSystem_ProxyInfo,
    &IID_IUpdateStateSystem,
    IUnknown_QueryInterface_Proxy,
    IUnknown_AddRef_Proxy,
    IUnknown_Release_Proxy ,
    (void *) (INT_PTR) -1 /* IUpdateStateSystem::get_state */ ,
    (void *) (INT_PTR) -1 /* IUpdateStateSystem::get_appId */ ,
    (void *) (INT_PTR) -1 /* IUpdateStateSystem::get_nextVersion */ ,
    (void *) (INT_PTR) -1 /* IUpdateStateSystem::get_downloadedBytes */ ,
    (void *) (INT_PTR) -1 /* IUpdateStateSystem::get_totalBytes */ ,
    (void *) (INT_PTR) -1 /* IUpdateStateSystem::get_installProgress */ ,
    (void *) (INT_PTR) -1 /* IUpdateStateSystem::get_errorCategory */ ,
    (void *) (INT_PTR) -1 /* IUpdateStateSystem::get_errorCode */ ,
    (void *) (INT_PTR) -1 /* IUpdateStateSystem::get_extraCode1 */ ,
    (void *) (INT_PTR) -1 /* IUpdateStateSystem::get_installerText */ ,
    (void *) (INT_PTR) -1 /* IUpdateStateSystem::get_installerCommandLine */
};

const CInterfaceStubVtbl _IUpdateStateSystemStubVtbl =
{
    &IID_IUpdateStateSystem,
    &IUpdateStateSystem_ServerInfo,
    14,
    0, /* pure interpreted */
    CStdStubBuffer_METHODS
};


/* Object interface: ICompleteStatus, ver. 0.0,
   GUID={0x2FCD14AF,0xB645,0x4351,{0x83,0x59,0xE8,0x0A,0x0E,0x20,0x2A,0x0B}} */

#pragma code_seg(".orpc")
static const unsigned short ICompleteStatus_FormatStringOffsetTable[] =
    {
    0,
    42
    };

static const MIDL_STUBLESS_PROXY_INFO ICompleteStatus_ProxyInfo =
    {
    &Object_StubDesc,
    updater_idl__MIDL_ProcFormatString.Format,
    &ICompleteStatus_FormatStringOffsetTable[-3],
    0,
    0,
    0
    };


static const MIDL_SERVER_INFO ICompleteStatus_ServerInfo = 
    {
    &Object_StubDesc,
    0,
    updater_idl__MIDL_ProcFormatString.Format,
    &ICompleteStatus_FormatStringOffsetTable[-3],
    0,
    0,
    0,
    0};
CINTERFACE_PROXY_VTABLE(5) _ICompleteStatusProxyVtbl = 
{
    &ICompleteStatus_ProxyInfo,
    &IID_ICompleteStatus,
    IUnknown_QueryInterface_Proxy,
    IUnknown_AddRef_Proxy,
    IUnknown_Release_Proxy ,
    (void *) (INT_PTR) -1 /* ICompleteStatus::get_statusCode */ ,
    (void *) (INT_PTR) -1 /* ICompleteStatus::get_statusMessage */
};

const CInterfaceStubVtbl _ICompleteStatusStubVtbl =
{
    &IID_ICompleteStatus,
    &ICompleteStatus_ServerInfo,
    5,
    0, /* pure interpreted */
    CStdStubBuffer_METHODS
};


/* Object interface: ICompleteStatusUser, ver. 0.0,
   GUID={0x9AD1A645,0x5A4B,0x4D36,{0xBC,0x21,0xF0,0x05,0x94,0x82,0xE6,0xEA}} */

#pragma code_seg(".orpc")
static const unsigned short ICompleteStatusUser_FormatStringOffsetTable[] =
    {
    0,
    42
    };

static const MIDL_STUBLESS_PROXY_INFO ICompleteStatusUser_ProxyInfo =
    {
    &Object_StubDesc,
    updater_idl__MIDL_ProcFormatString.Format,
    &ICompleteStatusUser_FormatStringOffsetTable[-3],
    0,
    0,
    0
    };


static const MIDL_SERVER_INFO ICompleteStatusUser_ServerInfo = 
    {
    &Object_StubDesc,
    0,
    updater_idl__MIDL_ProcFormatString.Format,
    &ICompleteStatusUser_FormatStringOffsetTable[-3],
    0,
    0,
    0,
    0};
CINTERFACE_PROXY_VTABLE(5) _ICompleteStatusUserProxyVtbl = 
{
    &ICompleteStatusUser_ProxyInfo,
    &IID_ICompleteStatusUser,
    IUnknown_QueryInterface_Proxy,
    IUnknown_AddRef_Proxy,
    IUnknown_Release_Proxy ,
    (void *) (INT_PTR) -1 /* ICompleteStatusUser::get_statusCode */ ,
    (void *) (INT_PTR) -1 /* ICompleteStatusUser::get_statusMessage */
};

const CInterfaceStubVtbl _ICompleteStatusUserStubVtbl =
{
    &IID_ICompleteStatusUser,
    &ICompleteStatusUser_ServerInfo,
    5,
    0, /* pure interpreted */
    CStdStubBuffer_METHODS
};


/* Object interface: ICompleteStatusSystem, ver. 0.0,
   GUID={0xE2BD9A6B,0x0A19,0x4C89,{0xAE,0x8B,0xB7,0xE9,0xE5,0x1D,0x9A,0x07}} */

#pragma code_seg(".orpc")
static const unsigned short ICompleteStatusSystem_FormatStringOffsetTable[] =
    {
    0,
    42
    };

static const MIDL_STUBLESS_PROXY_INFO ICompleteStatusSystem_ProxyInfo =
    {
    &Object_StubDesc,
    updater_idl__MIDL_ProcFormatString.Format,
    &ICompleteStatusSystem_FormatStringOffsetTable[-3],
    0,
    0,
    0
    };


static const MIDL_SERVER_INFO ICompleteStatusSystem_ServerInfo = 
    {
    &Object_StubDesc,
    0,
    updater_idl__MIDL_ProcFormatString.Format,
    &ICompleteStatusSystem_FormatStringOffsetTable[-3],
    0,
    0,
    0,
    0};
CINTERFACE_PROXY_VTABLE(5) _ICompleteStatusSystemProxyVtbl = 
{
    &ICompleteStatusSystem_ProxyInfo,
    &IID_ICompleteStatusSystem,
    IUnknown_QueryInterface_Proxy,
    IUnknown_AddRef_Proxy,
    IUnknown_Release_Proxy ,
    (void *) (INT_PTR) -1 /* ICompleteStatusSystem::get_statusCode */ ,
    (void *) (INT_PTR) -1 /* ICompleteStatusSystem::get_statusMessage */
};

const CInterfaceStubVtbl _ICompleteStatusSystemStubVtbl =
{
    &IID_ICompleteStatusSystem,
    &ICompleteStatusSystem_ServerInfo,
    5,
    0, /* pure interpreted */
    CStdStubBuffer_METHODS
};


/* Object interface: IUpdaterObserver, ver. 0.0,
   GUID={0x7B416CFD,0x4216,0x4FD6,{0xBD,0x83,0x7C,0x58,0x60,0x54,0x67,0x6E}} */

#pragma code_seg(".orpc")
static const unsigned short IUpdaterObserver_FormatStringOffsetTable[] =
    {
    462,
    504
    };

static const MIDL_STUBLESS_PROXY_INFO IUpdaterObserver_ProxyInfo =
    {
    &Object_StubDesc,
    updater_idl__MIDL_ProcFormatString.Format,
    &IUpdaterObserver_FormatStringOffsetTable[-3],
    0,
    0,
    0
    };


static const MIDL_SERVER_INFO IUpdaterObserver_ServerInfo = 
    {
    &Object_StubDesc,
    0,
    updater_idl__MIDL_ProcFormatString.Format,
    &IUpdaterObserver_FormatStringOffsetTable[-3],
    0,
    0,
    0,
    0};
CINTERFACE_PROXY_VTABLE(5) _IUpdaterObserverProxyVtbl = 
{
    &IUpdaterObserver_ProxyInfo,
    &IID_IUpdaterObserver,
    IUnknown_QueryInterface_Proxy,
    IUnknown_AddRef_Proxy,
    IUnknown_Release_Proxy ,
    (void *) (INT_PTR) -1 /* IUpdaterObserver::OnStateChange */ ,
    (void *) (INT_PTR) -1 /* IUpdaterObserver::OnComplete */
};

const CInterfaceStubVtbl _IUpdaterObserverStubVtbl =
{
    &IID_IUpdaterObserver,
    &IUpdaterObserver_ServerInfo,
    5,
    0, /* pure interpreted */
    CStdStubBuffer_METHODS
};


/* Object interface: IUpdaterObserverUser, ver. 0.0,
   GUID={0xB54493A0,0x65B7,0x408C,{0xB6,0x50,0x06,0x26,0x5D,0x21,0x82,0xAC}} */

#pragma code_seg(".orpc")
static const unsigned short IUpdaterObserverUser_FormatStringOffsetTable[] =
    {
    546,
    588
    };

static const MIDL_STUBLESS_PROXY_INFO IUpdaterObserverUser_ProxyInfo =
    {
    &Object_StubDesc,
    updater_idl__MIDL_ProcFormatString.Format,
    &IUpdaterObserverUser_FormatStringOffsetTable[-3],
    0,
    0,
    0
    };


static const MIDL_SERVER_INFO IUpdaterObserverUser_ServerInfo = 
    {
    &Object_StubDesc,
    0,
    updater_idl__MIDL_ProcFormatString.Format,
    &IUpdaterObserverUser_FormatStringOffsetTable[-3],
    0,
    0,
    0,
    0};
CINTERFACE_PROXY_VTABLE(5) _IUpdaterObserverUserProxyVtbl = 
{
    &IUpdaterObserverUser_ProxyInfo,
    &IID_IUpdaterObserverUser,
    IUnknown_QueryInterface_Proxy,
    IUnknown_AddRef_Proxy,
    IUnknown_Release_Proxy ,
    (void *) (INT_PTR) -1 /* IUpdaterObserverUser::OnStateChange */ ,
    (void *) (INT_PTR) -1 /* IUpdaterObserverUser::OnComplete */
};

const CInterfaceStubVtbl _IUpdaterObserverUserStubVtbl =
{
    &IID_IUpdaterObserverUser,
    &IUpdaterObserverUser_ServerInfo,
    5,
    0, /* pure interpreted */
    CStdStubBuffer_METHODS
};


/* Object interface: IUpdaterObserverSystem, ver. 0.0,
   GUID={0x057B500A,0x4BA2,0x496A,{0xB1,0xCD,0xC5,0xDE,0xD3,0xCC,0xC6,0x1B}} */

#pragma code_seg(".orpc")
static const unsigned short IUpdaterObserverSystem_FormatStringOffsetTable[] =
    {
    630,
    672
    };

static const MIDL_STUBLESS_PROXY_INFO IUpdaterObserverSystem_ProxyInfo =
    {
    &Object_StubDesc,
    updater_idl__MIDL_ProcFormatString.Format,
    &IUpdaterObserverSystem_FormatStringOffsetTable[-3],
    0,
    0,
    0
    };


static const MIDL_SERVER_INFO IUpdaterObserverSystem_ServerInfo = 
    {
    &Object_StubDesc,
    0,
    updater_idl__MIDL_ProcFormatString.Format,
    &IUpdaterObserverSystem_FormatStringOffsetTable[-3],
    0,
    0,
    0,
    0};
CINTERFACE_PROXY_VTABLE(5) _IUpdaterObserverSystemProxyVtbl = 
{
    &IUpdaterObserverSystem_ProxyInfo,
    &IID_IUpdaterObserverSystem,
    IUnknown_QueryInterface_Proxy,
    IUnknown_AddRef_Proxy,
    IUnknown_Release_Proxy ,
    (void *) (INT_PTR) -1 /* IUpdaterObserverSystem::OnStateChange */ ,
    (void *) (INT_PTR) -1 /* IUpdaterObserverSystem::OnComplete */
};

const CInterfaceStubVtbl _IUpdaterObserverSystemStubVtbl =
{
    &IID_IUpdaterObserverSystem,
    &IUpdaterObserverSystem_ServerInfo,
    5,
    0, /* pure interpreted */
    CStdStubBuffer_METHODS
};


/* Object interface: IUpdaterCallback, ver. 0.0,
   GUID={0x8BAB6F84,0xAD67,0x4819,{0xB8,0x46,0xCC,0x89,0x08,0x80,0xFD,0x3B}} */

#pragma code_seg(".orpc")
static const unsigned short IUpdaterCallback_FormatStringOffsetTable[] =
    {
    714
    };

static const MIDL_STUBLESS_PROXY_INFO IUpdaterCallback_ProxyInfo =
    {
    &Object_StubDesc,
    updater_idl__MIDL_ProcFormatString.Format,
    &IUpdaterCallback_FormatStringOffsetTable[-3],
    0,
    0,
    0
    };


static const MIDL_SERVER_INFO IUpdaterCallback_ServerInfo = 
    {
    &Object_StubDesc,
    0,
    updater_idl__MIDL_ProcFormatString.Format,
    &IUpdaterCallback_FormatStringOffsetTable[-3],
    0,
    0,
    0,
    0};
CINTERFACE_PROXY_VTABLE(4) _IUpdaterCallbackProxyVtbl = 
{
    &IUpdaterCallback_ProxyInfo,
    &IID_IUpdaterCallback,
    IUnknown_QueryInterface_Proxy,
    IUnknown_AddRef_Proxy,
    IUnknown_Release_Proxy ,
    (void *) (INT_PTR) -1 /* IUpdaterCallback::Run */
};

const CInterfaceStubVtbl _IUpdaterCallbackStubVtbl =
{
    &IID_IUpdaterCallback,
    &IUpdaterCallback_ServerInfo,
    4,
    0, /* pure interpreted */
    CStdStubBuffer_METHODS
};


/* Object interface: IUpdaterCallbackUser, ver. 0.0,
   GUID={0x34ADC89D,0x552B,0x4102,{0x8A,0xE5,0xD6,0x13,0xA6,0x91,0x33,0x5B}} */

#pragma code_seg(".orpc")
static const unsigned short IUpdaterCallbackUser_FormatStringOffsetTable[] =
    {
    714
    };

static const MIDL_STUBLESS_PROXY_INFO IUpdaterCallbackUser_ProxyInfo =
    {
    &Object_StubDesc,
    updater_idl__MIDL_ProcFormatString.Format,
    &IUpdaterCallbackUser_FormatStringOffsetTable[-3],
    0,
    0,
    0
    };


static const MIDL_SERVER_INFO IUpdaterCallbackUser_ServerInfo = 
    {
    &Object_StubDesc,
    0,
    updater_idl__MIDL_ProcFormatString.Format,
    &IUpdaterCallbackUser_FormatStringOffsetTable[-3],
    0,
    0,
    0,
    0};
CINTERFACE_PROXY_VTABLE(4) _IUpdaterCallbackUserProxyVtbl = 
{
    &IUpdaterCallbackUser_ProxyInfo,
    &IID_IUpdaterCallbackUser,
    IUnknown_QueryInterface_Proxy,
    IUnknown_AddRef_Proxy,
    IUnknown_Release_Proxy ,
    (void *) (INT_PTR) -1 /* IUpdaterCallbackUser::Run */
};

const CInterfaceStubVtbl _IUpdaterCallbackUserStubVtbl =
{
    &IID_IUpdaterCallbackUser,
    &IUpdaterCallbackUser_ServerInfo,
    4,
    0, /* pure interpreted */
    CStdStubBuffer_METHODS
};


/* Object interface: IUpdaterCallbackSystem, ver. 0.0,
   GUID={0xF0D6763A,0x0182,0x4136,{0xB1,0xFA,0x50,0x8E,0x33,0x4C,0xFF,0xC1}} */

#pragma code_seg(".orpc")
static const unsigned short IUpdaterCallbackSystem_FormatStringOffsetTable[] =
    {
    714
    };

static const MIDL_STUBLESS_PROXY_INFO IUpdaterCallbackSystem_ProxyInfo =
    {
    &Object_StubDesc,
    updater_idl__MIDL_ProcFormatString.Format,
    &IUpdaterCallbackSystem_FormatStringOffsetTable[-3],
    0,
    0,
    0
    };


static const MIDL_SERVER_INFO IUpdaterCallbackSystem_ServerInfo = 
    {
    &Object_StubDesc,
    0,
    updater_idl__MIDL_ProcFormatString.Format,
    &IUpdaterCallbackSystem_FormatStringOffsetTable[-3],
    0,
    0,
    0,
    0};
CINTERFACE_PROXY_VTABLE(4) _IUpdaterCallbackSystemProxyVtbl = 
{
    &IUpdaterCallbackSystem_ProxyInfo,
    &IID_IUpdaterCallbackSystem,
    IUnknown_QueryInterface_Proxy,
    IUnknown_AddRef_Proxy,
    IUnknown_Release_Proxy ,
    (void *) (INT_PTR) -1 /* IUpdaterCallbackSystem::Run */
};

const CInterfaceStubVtbl _IUpdaterCallbackSystemStubVtbl =
{
    &IID_IUpdaterCallbackSystem,
    &IUpdaterCallbackSystem_ServerInfo,
    4,
    0, /* pure interpreted */
    CStdStubBuffer_METHODS
};


/* Object interface: IDispatch, ver. 0.0,
   GUID={0x00020400,0x0000,0x0000,{0xC0,0x00,0x00,0x00,0x00,0x00,0x00,0x46}} */


/* Object interface: IUpdaterAppState, ver. 0.0,
   GUID={0xA22AFC54,0x2DEF,0x4578,{0x91,0x87,0xDB,0x3B,0x24,0x38,0x10,0x90}} */

#pragma code_seg(".orpc")
static const unsigned short IUpdaterAppState_FormatStringOffsetTable[] =
    {
    (unsigned short) -1,
    (unsigned short) -1,
    (unsigned short) -1,
    (unsigned short) -1,
    756,
    798,
    840,
    882,
    924,
    378
    };

static const MIDL_STUBLESS_PROXY_INFO IUpdaterAppState_ProxyInfo =
    {
    &Object_StubDesc,
    updater_idl__MIDL_ProcFormatString.Format,
    &IUpdaterAppState_FormatStringOffsetTable[-3],
    0,
    0,
    0
    };


static const MIDL_SERVER_INFO IUpdaterAppState_ServerInfo = 
    {
    &Object_StubDesc,
    0,
    updater_idl__MIDL_ProcFormatString.Format,
    &IUpdaterAppState_FormatStringOffsetTable[-3],
    0,
    0,
    0,
    0};
CINTERFACE_PROXY_VTABLE(13) _IUpdaterAppStateProxyVtbl = 
{
    &IUpdaterAppState_ProxyInfo,
    &IID_IUpdaterAppState,
    IUnknown_QueryInterface_Proxy,
    IUnknown_AddRef_Proxy,
    IUnknown_Release_Proxy ,
    0 /* IDispatch::GetTypeInfoCount */ ,
    0 /* IDispatch::GetTypeInfo */ ,
    0 /* IDispatch::GetIDsOfNames */ ,
    0 /* IDispatch_Invoke_Proxy */ ,
    (void *) (INT_PTR) -1 /* IUpdaterAppState::get_appId */ ,
    (void *) (INT_PTR) -1 /* IUpdaterAppState::get_version */ ,
    (void *) (INT_PTR) -1 /* IUpdaterAppState::get_ap */ ,
    (void *) (INT_PTR) -1 /* IUpdaterAppState::get_brandCode */ ,
    (void *) (INT_PTR) -1 /* IUpdaterAppState::get_brandPath */ ,
    (void *) (INT_PTR) -1 /* IUpdaterAppState::get_ecp */
};


EXTERN_C DECLSPEC_SELECTANY const PRPC_STUB_FUNCTION IUpdaterAppState_table[] =
{
    STUB_FORWARDING_FUNCTION,
    STUB_FORWARDING_FUNCTION,
    STUB_FORWARDING_FUNCTION,
    STUB_FORWARDING_FUNCTION,
    NdrStubCall2,
    NdrStubCall2,
    NdrStubCall2,
    NdrStubCall2,
    NdrStubCall2,
    NdrStubCall2
};

CInterfaceStubVtbl _IUpdaterAppStateStubVtbl =
{
    &IID_IUpdaterAppState,
    &IUpdaterAppState_ServerInfo,
    13,
    &IUpdaterAppState_table[-3],
    CStdStubBuffer_DELEGATING_METHODS
};


/* Object interface: IUpdaterAppStateUser, ver. 0.0,
   GUID={0x028FEB84,0x44BC,0x4A73,{0xA0,0xCD,0x60,0x36,0x78,0x15,0x5C,0xC3}} */

#pragma code_seg(".orpc")
static const unsigned short IUpdaterAppStateUser_FormatStringOffsetTable[] =
    {
    (unsigned short) -1,
    (unsigned short) -1,
    (unsigned short) -1,
    (unsigned short) -1,
    756,
    798,
    840,
    882,
    924,
    378
    };

static const MIDL_STUBLESS_PROXY_INFO IUpdaterAppStateUser_ProxyInfo =
    {
    &Object_StubDesc,
    updater_idl__MIDL_ProcFormatString.Format,
    &IUpdaterAppStateUser_FormatStringOffsetTable[-3],
    0,
    0,
    0
    };


static const MIDL_SERVER_INFO IUpdaterAppStateUser_ServerInfo = 
    {
    &Object_StubDesc,
    0,
    updater_idl__MIDL_ProcFormatString.Format,
    &IUpdaterAppStateUser_FormatStringOffsetTable[-3],
    0,
    0,
    0,
    0};
CINTERFACE_PROXY_VTABLE(13) _IUpdaterAppStateUserProxyVtbl = 
{
    &IUpdaterAppStateUser_ProxyInfo,
    &IID_IUpdaterAppStateUser,
    IUnknown_QueryInterface_Proxy,
    IUnknown_AddRef_Proxy,
    IUnknown_Release_Proxy ,
    0 /* IDispatch::GetTypeInfoCount */ ,
    0 /* IDispatch::GetTypeInfo */ ,
    0 /* IDispatch::GetIDsOfNames */ ,
    0 /* IDispatch_Invoke_Proxy */ ,
    (void *) (INT_PTR) -1 /* IUpdaterAppStateUser::get_appId */ ,
    (void *) (INT_PTR) -1 /* IUpdaterAppStateUser::get_version */ ,
    (void *) (INT_PTR) -1 /* IUpdaterAppStateUser::get_ap */ ,
    (void *) (INT_PTR) -1 /* IUpdaterAppStateUser::get_brandCode */ ,
    (void *) (INT_PTR) -1 /* IUpdaterAppStateUser::get_brandPath */ ,
    (void *) (INT_PTR) -1 /* IUpdaterAppStateUser::get_ecp */
};


EXTERN_C DECLSPEC_SELECTANY const PRPC_STUB_FUNCTION IUpdaterAppStateUser_table[] =
{
    STUB_FORWARDING_FUNCTION,
    STUB_FORWARDING_FUNCTION,
    STUB_FORWARDING_FUNCTION,
    STUB_FORWARDING_FUNCTION,
    NdrStubCall2,
    NdrStubCall2,
    NdrStubCall2,
    NdrStubCall2,
    NdrStubCall2,
    NdrStubCall2
};

CInterfaceStubVtbl _IUpdaterAppStateUserStubVtbl =
{
    &IID_IUpdaterAppStateUser,
    &IUpdaterAppStateUser_ServerInfo,
    13,
    &IUpdaterAppStateUser_table[-3],
    CStdStubBuffer_DELEGATING_METHODS
};


/* Object interface: IUpdaterAppStateSystem, ver. 0.0,
   GUID={0x92631531,0x8044,0x46F4,{0xB6,0x45,0xCD,0xFB,0xCC,0xC7,0xFA,0x3B}} */

#pragma code_seg(".orpc")
static const unsigned short IUpdaterAppStateSystem_FormatStringOffsetTable[] =
    {
    (unsigned short) -1,
    (unsigned short) -1,
    (unsigned short) -1,
    (unsigned short) -1,
    756,
    798,
    840,
    882,
    924,
    378
    };

static const MIDL_STUBLESS_PROXY_INFO IUpdaterAppStateSystem_ProxyInfo =
    {
    &Object_StubDesc,
    updater_idl__MIDL_ProcFormatString.Format,
    &IUpdaterAppStateSystem_FormatStringOffsetTable[-3],
    0,
    0,
    0
    };


static const MIDL_SERVER_INFO IUpdaterAppStateSystem_ServerInfo = 
    {
    &Object_StubDesc,
    0,
    updater_idl__MIDL_ProcFormatString.Format,
    &IUpdaterAppStateSystem_FormatStringOffsetTable[-3],
    0,
    0,
    0,
    0};
CINTERFACE_PROXY_VTABLE(13) _IUpdaterAppStateSystemProxyVtbl = 
{
    &IUpdaterAppStateSystem_ProxyInfo,
    &IID_IUpdaterAppStateSystem,
    IUnknown_QueryInterface_Proxy,
    IUnknown_AddRef_Proxy,
    IUnknown_Release_Proxy ,
    0 /* IDispatch::GetTypeInfoCount */ ,
    0 /* IDispatch::GetTypeInfo */ ,
    0 /* IDispatch::GetIDsOfNames */ ,
    0 /* IDispatch_Invoke_Proxy */ ,
    (void *) (INT_PTR) -1 /* IUpdaterAppStateSystem::get_appId */ ,
    (void *) (INT_PTR) -1 /* IUpdaterAppStateSystem::get_version */ ,
    (void *) (INT_PTR) -1 /* IUpdaterAppStateSystem::get_ap */ ,
    (void *) (INT_PTR) -1 /* IUpdaterAppStateSystem::get_brandCode */ ,
    (void *) (INT_PTR) -1 /* IUpdaterAppStateSystem::get_brandPath */ ,
    (void *) (INT_PTR) -1 /* IUpdaterAppStateSystem::get_ecp */
};


EXTERN_C DECLSPEC_SELECTANY const PRPC_STUB_FUNCTION IUpdaterAppStateSystem_table[] =
{
    STUB_FORWARDING_FUNCTION,
    STUB_FORWARDING_FUNCTION,
    STUB_FORWARDING_FUNCTION,
    STUB_FORWARDING_FUNCTION,
    NdrStubCall2,
    NdrStubCall2,
    NdrStubCall2,
    NdrStubCall2,
    NdrStubCall2,
    NdrStubCall2
};

CInterfaceStubVtbl _IUpdaterAppStateSystemStubVtbl =
{
    &IID_IUpdaterAppStateSystem,
    &IUpdaterAppStateSystem_ServerInfo,
    13,
    &IUpdaterAppStateSystem_table[-3],
    CStdStubBuffer_DELEGATING_METHODS
};


/* Object interface: IUpdaterAppStatesCallback, ver. 0.0,
   GUID={0xEFE903C0,0xE820,0x4136,{0x9F,0xAE,0xFD,0xCD,0x7F,0x25,0x63,0x02}} */

#pragma code_seg(".orpc")
static const unsigned short IUpdaterAppStatesCallback_FormatStringOffsetTable[] =
    {
    966
    };

static const MIDL_STUBLESS_PROXY_INFO IUpdaterAppStatesCallback_ProxyInfo =
    {
    &Object_StubDesc,
    updater_idl__MIDL_ProcFormatString.Format,
    &IUpdaterAppStatesCallback_FormatStringOffsetTable[-3],
    0,
    0,
    0
    };


static const MIDL_SERVER_INFO IUpdaterAppStatesCallback_ServerInfo = 
    {
    &Object_StubDesc,
    0,
    updater_idl__MIDL_ProcFormatString.Format,
    &IUpdaterAppStatesCallback_FormatStringOffsetTable[-3],
    0,
    0,
    0,
    0};
CINTERFACE_PROXY_VTABLE(4) _IUpdaterAppStatesCallbackProxyVtbl = 
{
    &IUpdaterAppStatesCallback_ProxyInfo,
    &IID_IUpdaterAppStatesCallback,
    IUnknown_QueryInterface_Proxy,
    IUnknown_AddRef_Proxy,
    IUnknown_Release_Proxy ,
    (void *) (INT_PTR) -1 /* IUpdaterAppStatesCallback::Run */
};

const CInterfaceStubVtbl _IUpdaterAppStatesCallbackStubVtbl =
{
    &IID_IUpdaterAppStatesCallback,
    &IUpdaterAppStatesCallback_ServerInfo,
    4,
    0, /* pure interpreted */
    CStdStubBuffer_METHODS
};


/* Object interface: IUpdaterAppStatesCallbackUser, ver. 0.0,
   GUID={0xBCFCF95C,0xDE48,0x4F42,{0xB0,0xE9,0xD5,0x0D,0xB4,0x07,0xDB,0x53}} */

#pragma code_seg(".orpc")
static const unsigned short IUpdaterAppStatesCallbackUser_FormatStringOffsetTable[] =
    {
    966
    };

static const MIDL_STUBLESS_PROXY_INFO IUpdaterAppStatesCallbackUser_ProxyInfo =
    {
    &Object_StubDesc,
    updater_idl__MIDL_ProcFormatString.Format,
    &IUpdaterAppStatesCallbackUser_FormatStringOffsetTable[-3],
    0,
    0,
    0
    };


static const MIDL_SERVER_INFO IUpdaterAppStatesCallbackUser_ServerInfo = 
    {
    &Object_StubDesc,
    0,
    updater_idl__MIDL_ProcFormatString.Format,
    &IUpdaterAppStatesCallbackUser_FormatStringOffsetTable[-3],
    0,
    0,
    0,
    0};
CINTERFACE_PROXY_VTABLE(4) _IUpdaterAppStatesCallbackUserProxyVtbl = 
{
    &IUpdaterAppStatesCallbackUser_ProxyInfo,
    &IID_IUpdaterAppStatesCallbackUser,
    IUnknown_QueryInterface_Proxy,
    IUnknown_AddRef_Proxy,
    IUnknown_Release_Proxy ,
    (void *) (INT_PTR) -1 /* IUpdaterAppStatesCallbackUser::Run */
};

const CInterfaceStubVtbl _IUpdaterAppStatesCallbackUserStubVtbl =
{
    &IID_IUpdaterAppStatesCallbackUser,
    &IUpdaterAppStatesCallbackUser_ServerInfo,
    4,
    0, /* pure interpreted */
    CStdStubBuffer_METHODS
};


/* Object interface: IUpdaterAppStatesCallbackSystem, ver. 0.0,
   GUID={0x2CB8867E,0x495E,0x459F,{0xB1,0xB6,0x2D,0xD7,0xFF,0xDB,0xD4,0x62}} */

#pragma code_seg(".orpc")
static const unsigned short IUpdaterAppStatesCallbackSystem_FormatStringOffsetTable[] =
    {
    966
    };

static const MIDL_STUBLESS_PROXY_INFO IUpdaterAppStatesCallbackSystem_ProxyInfo =
    {
    &Object_StubDesc,
    updater_idl__MIDL_ProcFormatString.Format,
    &IUpdaterAppStatesCallbackSystem_FormatStringOffsetTable[-3],
    0,
    0,
    0
    };


static const MIDL_SERVER_INFO IUpdaterAppStatesCallbackSystem_ServerInfo = 
    {
    &Object_StubDesc,
    0,
    updater_idl__MIDL_ProcFormatString.Format,
    &IUpdaterAppStatesCallbackSystem_FormatStringOffsetTable[-3],
    0,
    0,
    0,
    0};
CINTERFACE_PROXY_VTABLE(4) _IUpdaterAppStatesCallbackSystemProxyVtbl = 
{
    &IUpdaterAppStatesCallbackSystem_ProxyInfo,
    &IID_IUpdaterAppStatesCallbackSystem,
    IUnknown_QueryInterface_Proxy,
    IUnknown_AddRef_Proxy,
    IUnknown_Release_Proxy ,
    (void *) (INT_PTR) -1 /* IUpdaterAppStatesCallbackSystem::Run */
};

const CInterfaceStubVtbl _IUpdaterAppStatesCallbackSystemStubVtbl =
{
    &IID_IUpdaterAppStatesCallbackSystem,
    &IUpdaterAppStatesCallbackSystem_ServerInfo,
    4,
    0, /* pure interpreted */
    CStdStubBuffer_METHODS
};


/* Object interface: IUpdater, ver. 0.0,
   GUID={0x63B8FFB1,0x5314,0x48C9,{0x9C,0x57,0x93,0xEC,0x8B,0xC6,0x18,0x4B}} */

#pragma code_seg(".orpc")
static const unsigned short IUpdater_FormatStringOffsetTable[] =
    {
    1012,
    1054,
    1096,
    1180,
    1222,
    1284,
    1354,
    1396,
    1498,
    1540,
    1616
    };

static const MIDL_STUBLESS_PROXY_INFO IUpdater_ProxyInfo =
    {
    &Object_StubDesc,
    updater_idl__MIDL_ProcFormatString.Format,
    &IUpdater_FormatStringOffsetTable[-3],
    0,
    0,
    0
    };


static const MIDL_SERVER_INFO IUpdater_ServerInfo = 
    {
    &Object_StubDesc,
    0,
    updater_idl__MIDL_ProcFormatString.Format,
    &IUpdater_FormatStringOffsetTable[-3],
    0,
    0,
    0,
    0};
CINTERFACE_PROXY_VTABLE(14) _IUpdaterProxyVtbl = 
{
    &IUpdater_ProxyInfo,
    &IID_IUpdater,
    IUnknown_QueryInterface_Proxy,
    IUnknown_AddRef_Proxy,
    IUnknown_Release_Proxy ,
    (void *) (INT_PTR) -1 /* IUpdater::GetVersion */ ,
    (void *) (INT_PTR) -1 /* IUpdater::FetchPolicies */ ,
    (void *) (INT_PTR) -1 /* IUpdater::RegisterApp */ ,
    (void *) (INT_PTR) -1 /* IUpdater::RunPeriodicTasks */ ,
    (void *) (INT_PTR) -1 /* IUpdater::CheckForUpdate */ ,
    (void *) (INT_PTR) -1 /* IUpdater::Update */ ,
    (void *) (INT_PTR) -1 /* IUpdater::UpdateAll */ ,
    (void *) (INT_PTR) -1 /* IUpdater::Install */ ,
    (void *) (INT_PTR) -1 /* IUpdater::CancelInstalls */ ,
    (void *) (INT_PTR) -1 /* IUpdater::RunInstaller */ ,
    (void *) (INT_PTR) -1 /* IUpdater::GetAppStates */
};

const CInterfaceStubVtbl _IUpdaterStubVtbl =
{
    &IID_IUpdater,
    &IUpdater_ServerInfo,
    14,
    0, /* pure interpreted */
    CStdStubBuffer_METHODS
};


/* Object interface: IUpdaterUser, ver. 0.0,
   GUID={0x02AFCB67,0x0899,0x4676,{0x91,0xA9,0x67,0xD9,0x2B,0x3B,0x79,0x18}} */

#pragma code_seg(".orpc")
static const unsigned short IUpdaterUser_FormatStringOffsetTable[] =
    {
    1012,
    1658,
    1700,
    1784,
    1826,
    1888,
    1958,
    2000,
    1498,
    2102,
    2178
    };

static const MIDL_STUBLESS_PROXY_INFO IUpdaterUser_ProxyInfo =
    {
    &Object_StubDesc,
    updater_idl__MIDL_ProcFormatString.Format,
    &IUpdaterUser_FormatStringOffsetTable[-3],
    0,
    0,
    0
    };


static const MIDL_SERVER_INFO IUpdaterUser_ServerInfo = 
    {
    &Object_StubDesc,
    0,
    updater_idl__MIDL_ProcFormatString.Format,
    &IUpdaterUser_FormatStringOffsetTable[-3],
    0,
    0,
    0,
    0};
CINTERFACE_PROXY_VTABLE(14) _IUpdaterUserProxyVtbl = 
{
    &IUpdaterUser_ProxyInfo,
    &IID_IUpdaterUser,
    IUnknown_QueryInterface_Proxy,
    IUnknown_AddRef_Proxy,
    IUnknown_Release_Proxy ,
    (void *) (INT_PTR) -1 /* IUpdaterUser::GetVersion */ ,
    (void *) (INT_PTR) -1 /* IUpdaterUser::FetchPolicies */ ,
    (void *) (INT_PTR) -1 /* IUpdaterUser::RegisterApp */ ,
    (void *) (INT_PTR) -1 /* IUpdaterUser::RunPeriodicTasks */ ,
    (void *) (INT_PTR) -1 /* IUpdaterUser::CheckForUpdate */ ,
    (void *) (INT_PTR) -1 /* IUpdaterUser::Update */ ,
    (void *) (INT_PTR) -1 /* IUpdaterUser::UpdateAll */ ,
    (void *) (INT_PTR) -1 /* IUpdaterUser::Install */ ,
    (void *) (INT_PTR) -1 /* IUpdaterUser::CancelInstalls */ ,
    (void *) (INT_PTR) -1 /* IUpdaterUser::RunInstaller */ ,
    (void *) (INT_PTR) -1 /* IUpdaterUser::GetAppStates */
};

const CInterfaceStubVtbl _IUpdaterUserStubVtbl =
{
    &IID_IUpdaterUser,
    &IUpdaterUser_ServerInfo,
    14,
    0, /* pure interpreted */
    CStdStubBuffer_METHODS
};


/* Object interface: IUpdaterSystem, ver. 0.0,
   GUID={0xFCE335F3,0xA55C,0x496E,{0x81,0x4F,0x85,0x97,0x1C,0x9F,0xA6,0xF1}} */

#pragma code_seg(".orpc")
static const unsigned short IUpdaterSystem_FormatStringOffsetTable[] =
    {
    1012,
    2220,
    2262,
    2346,
    2388,
    2450,
    2520,
    2562,
    1498,
    2664,
    2740
    };

static const MIDL_STUBLESS_PROXY_INFO IUpdaterSystem_ProxyInfo =
    {
    &Object_StubDesc,
    updater_idl__MIDL_ProcFormatString.Format,
    &IUpdaterSystem_FormatStringOffsetTable[-3],
    0,
    0,
    0
    };


static const MIDL_SERVER_INFO IUpdaterSystem_ServerInfo = 
    {
    &Object_StubDesc,
    0,
    updater_idl__MIDL_ProcFormatString.Format,
    &IUpdaterSystem_FormatStringOffsetTable[-3],
    0,
    0,
    0,
    0};
CINTERFACE_PROXY_VTABLE(14) _IUpdaterSystemProxyVtbl = 
{
    &IUpdaterSystem_ProxyInfo,
    &IID_IUpdaterSystem,
    IUnknown_QueryInterface_Proxy,
    IUnknown_AddRef_Proxy,
    IUnknown_Release_Proxy ,
    (void *) (INT_PTR) -1 /* IUpdaterSystem::GetVersion */ ,
    (void *) (INT_PTR) -1 /* IUpdaterSystem::FetchPolicies */ ,
    (void *) (INT_PTR) -1 /* IUpdaterSystem::RegisterApp */ ,
    (void *) (INT_PTR) -1 /* IUpdaterSystem::RunPeriodicTasks */ ,
    (void *) (INT_PTR) -1 /* IUpdaterSystem::CheckForUpdate */ ,
    (void *) (INT_PTR) -1 /* IUpdaterSystem::Update */ ,
    (void *) (INT_PTR) -1 /* IUpdaterSystem::UpdateAll */ ,
    (void *) (INT_PTR) -1 /* IUpdaterSystem::Install */ ,
    (void *) (INT_PTR) -1 /* IUpdaterSystem::CancelInstalls */ ,
    (void *) (INT_PTR) -1 /* IUpdaterSystem::RunInstaller */ ,
    (void *) (INT_PTR) -1 /* IUpdaterSystem::GetAppStates */
};

const CInterfaceStubVtbl _IUpdaterSystemStubVtbl =
{
    &IID_IUpdaterSystem,
    &IUpdaterSystem_ServerInfo,
    14,
    0, /* pure interpreted */
    CStdStubBuffer_METHODS
};


/* Object interface: IUpdater2, ver. 0.0,
   GUID={0x295F15EF,0x23C8,0x4BC6,{0x91,0xEB,0x1E,0x9D,0xA4,0x14,0x52,0x50}} */

#pragma code_seg(".orpc")
static const unsigned short IUpdater2_FormatStringOffsetTable[] =
    {
    1012,
    1054,
    1096,
    1180,
    1222,
    1284,
    1354,
    1396,
    1498,
    1540,
    1616,
    2782,
    2872,
    2942,
    3018,
    3132
    };

static const MIDL_STUBLESS_PROXY_INFO IUpdater2_ProxyInfo =
    {
    &Object_StubDesc,
    updater_idl__MIDL_ProcFormatString.Format,
    &IUpdater2_FormatStringOffsetTable[-3],
    0,
    0,
    0
    };


static const MIDL_SERVER_INFO IUpdater2_ServerInfo = 
    {
    &Object_StubDesc,
    0,
    updater_idl__MIDL_ProcFormatString.Format,
    &IUpdater2_FormatStringOffsetTable[-3],
    0,
    0,
    0,
    0};
CINTERFACE_PROXY_VTABLE(19) _IUpdater2ProxyVtbl = 
{
    &IUpdater2_ProxyInfo,
    &IID_IUpdater2,
    IUnknown_QueryInterface_Proxy,
    IUnknown_AddRef_Proxy,
    IUnknown_Release_Proxy ,
    (void *) (INT_PTR) -1 /* IUpdater::GetVersion */ ,
    (void *) (INT_PTR) -1 /* IUpdater::FetchPolicies */ ,
    (void *) (INT_PTR) -1 /* IUpdater::RegisterApp */ ,
    (void *) (INT_PTR) -1 /* IUpdater::RunPeriodicTasks */ ,
    (void *) (INT_PTR) -1 /* IUpdater::CheckForUpdate */ ,
    (void *) (INT_PTR) -1 /* IUpdater::Update */ ,
    (void *) (INT_PTR) -1 /* IUpdater::UpdateAll */ ,
    (void *) (INT_PTR) -1 /* IUpdater::Install */ ,
    (void *) (INT_PTR) -1 /* IUpdater::CancelInstalls */ ,
    (void *) (INT_PTR) -1 /* IUpdater::RunInstaller */ ,
    (void *) (INT_PTR) -1 /* IUpdater::GetAppStates */ ,
    (void *) (INT_PTR) -1 /* IUpdater2::RegisterApp2 */ ,
    (void *) (INT_PTR) -1 /* IUpdater2::CheckForUpdate2 */ ,
    (void *) (INT_PTR) -1 /* IUpdater2::Update2 */ ,
    (void *) (INT_PTR) -1 /* IUpdater2::Install2 */ ,
    (void *) (INT_PTR) -1 /* IUpdater2::RunInstaller2 */
};

const CInterfaceStubVtbl _IUpdater2StubVtbl =
{
    &IID_IUpdater2,
    &IUpdater2_ServerInfo,
    19,
    0, /* pure interpreted */
    CStdStubBuffer_METHODS
};


/* Object interface: IUpdater2User, ver. 0.0,
   GUID={0x0AB4AFBE,0xAEA1,0x4F22,{0x9D,0x45,0xE8,0x67,0x42,0x3B,0x8E,0x01}} */

#pragma code_seg(".orpc")
static const unsigned short IUpdater2User_FormatStringOffsetTable[] =
    {
    1012,
    1658,
    1700,
    1784,
    1826,
    1888,
    1958,
    2000,
    1498,
    2102,
    2178,
    3216,
    3306,
    3376,
    3452,
    3566
    };

static const MIDL_STUBLESS_PROXY_INFO IUpdater2User_ProxyInfo =
    {
    &Object_StubDesc,
    updater_idl__MIDL_ProcFormatString.Format,
    &IUpdater2User_FormatStringOffsetTable[-3],
    0,
    0,
    0
    };


static const MIDL_SERVER_INFO IUpdater2User_ServerInfo = 
    {
    &Object_StubDesc,
    0,
    updater_idl__MIDL_ProcFormatString.Format,
    &IUpdater2User_FormatStringOffsetTable[-3],
    0,
    0,
    0,
    0};
CINTERFACE_PROXY_VTABLE(19) _IUpdater2UserProxyVtbl = 
{
    &IUpdater2User_ProxyInfo,
    &IID_IUpdater2User,
    IUnknown_QueryInterface_Proxy,
    IUnknown_AddRef_Proxy,
    IUnknown_Release_Proxy ,
    (void *) (INT_PTR) -1 /* IUpdaterUser::GetVersion */ ,
    (void *) (INT_PTR) -1 /* IUpdaterUser::FetchPolicies */ ,
    (void *) (INT_PTR) -1 /* IUpdaterUser::RegisterApp */ ,
    (void *) (INT_PTR) -1 /* IUpdaterUser::RunPeriodicTasks */ ,
    (void *) (INT_PTR) -1 /* IUpdaterUser::CheckForUpdate */ ,
    (void *) (INT_PTR) -1 /* IUpdaterUser::Update */ ,
    (void *) (INT_PTR) -1 /* IUpdaterUser::UpdateAll */ ,
    (void *) (INT_PTR) -1 /* IUpdaterUser::Install */ ,
    (void *) (INT_PTR) -1 /* IUpdaterUser::CancelInstalls */ ,
    (void *) (INT_PTR) -1 /* IUpdaterUser::RunInstaller */ ,
    (void *) (INT_PTR) -1 /* IUpdaterUser::GetAppStates */ ,
    (void *) (INT_PTR) -1 /* IUpdater2User::RegisterApp2 */ ,
    (void *) (INT_PTR) -1 /* IUpdater2User::CheckForUpdate2 */ ,
    (void *) (INT_PTR) -1 /* IUpdater2User::Update2 */ ,
    (void *) (INT_PTR) -1 /* IUpdater2User::Install2 */ ,
    (void *) (INT_PTR) -1 /* IUpdater2User::RunInstaller2 */
};

const CInterfaceStubVtbl _IUpdater2UserStubVtbl =
{
    &IID_IUpdater2User,
    &IUpdater2User_ServerInfo,
    19,
    0, /* pure interpreted */
    CStdStubBuffer_METHODS
};


/* Object interface: IUpdater2System, ver. 0.0,
   GUID={0xEEDAB506,0xFC1A,0x42B5,{0x92,0x64,0xBC,0x6A,0x05,0x3D,0xDD,0xF0}} */

#pragma code_seg(".orpc")
static const unsigned short IUpdater2System_FormatStringOffsetTable[] =
    {
    1012,
    2220,
    2262,
    2346,
    2388,
    2450,
    2520,
    2562,
    1498,
    2664,
    2740,
    3650,
    3740,
    3810,
    3886,
    4000
    };

static const MIDL_STUBLESS_PROXY_INFO IUpdater2System_ProxyInfo =
    {
    &Object_StubDesc,
    updater_idl__MIDL_ProcFormatString.Format,
    &IUpdater2System_FormatStringOffsetTable[-3],
    0,
    0,
    0
    };


static const MIDL_SERVER_INFO IUpdater2System_ServerInfo = 
    {
    &Object_StubDesc,
    0,
    updater_idl__MIDL_ProcFormatString.Format,
    &IUpdater2System_FormatStringOffsetTable[-3],
    0,
    0,
    0,
    0};
CINTERFACE_PROXY_VTABLE(19) _IUpdater2SystemProxyVtbl = 
{
    &IUpdater2System_ProxyInfo,
    &IID_IUpdater2System,
    IUnknown_QueryInterface_Proxy,
    IUnknown_AddRef_Proxy,
    IUnknown_Release_Proxy ,
    (void *) (INT_PTR) -1 /* IUpdaterSystem::GetVersion */ ,
    (void *) (INT_PTR) -1 /* IUpdaterSystem::FetchPolicies */ ,
    (void *) (INT_PTR) -1 /* IUpdaterSystem::RegisterApp */ ,
    (void *) (INT_PTR) -1 /* IUpdaterSystem::RunPeriodicTasks */ ,
    (void *) (INT_PTR) -1 /* IUpdaterSystem::CheckForUpdate */ ,
    (void *) (INT_PTR) -1 /* IUpdaterSystem::Update */ ,
    (void *) (INT_PTR) -1 /* IUpdaterSystem::UpdateAll */ ,
    (void *) (INT_PTR) -1 /* IUpdaterSystem::Install */ ,
    (void *) (INT_PTR) -1 /* IUpdaterSystem::CancelInstalls */ ,
    (void *) (INT_PTR) -1 /* IUpdaterSystem::RunInstaller */ ,
    (void *) (INT_PTR) -1 /* IUpdaterSystem::GetAppStates */ ,
    (void *) (INT_PTR) -1 /* IUpdater2System::RegisterApp2 */ ,
    (void *) (INT_PTR) -1 /* IUpdater2System::CheckForUpdate2 */ ,
    (void *) (INT_PTR) -1 /* IUpdater2System::Update2 */ ,
    (void *) (INT_PTR) -1 /* IUpdater2System::Install2 */ ,
    (void *) (INT_PTR) -1 /* IUpdater2System::RunInstaller2 */
};

const CInterfaceStubVtbl _IUpdater2SystemStubVtbl =
{
    &IID_IUpdater2System,
    &IUpdater2System_ServerInfo,
    19,
    0, /* pure interpreted */
    CStdStubBuffer_METHODS
};

#ifdef __cplusplus
namespace {
#endif
static const MIDL_STUB_DESC Object_StubDesc = 
    {
    0,
    NdrOleAllocate,
    NdrOleFree,
    0,
    0,
    0,
    0,
    0,
    updater_idl__MIDL_TypeFormatString.Format,
    1, /* -error bounds_check flag */
    0x50002, /* Ndr library version */
    0,
    0x8010274, /* MIDL Version 8.1.628 */
    0,
    UserMarshalRoutines,
    0,  /* notify & notify_flag routine table */
    0x1, /* MIDL flag */
    0, /* cs routines */
    0,   /* proxy/server info */
    0
    };
#ifdef __cplusplus
}
#endif

const CInterfaceProxyVtbl * const _updater_idl_ProxyVtblList[] = 
{
    ( CInterfaceProxyVtbl *) &_IUpdateStateSystemProxyVtbl,
    ( CInterfaceProxyVtbl *) &_IUpdater2SystemProxyVtbl,
    ( CInterfaceProxyVtbl *) &_IUpdaterObserverSystemProxyVtbl,
    ( CInterfaceProxyVtbl *) &_IUpdateStateProxyVtbl,
    ( CInterfaceProxyVtbl *) &_IUpdaterAppStateSystemProxyVtbl,
    ( CInterfaceProxyVtbl *) &_IUpdaterCallbackSystemProxyVtbl,
    ( CInterfaceProxyVtbl *) &_ICompleteStatusUserProxyVtbl,
    ( CInterfaceProxyVtbl *) &_IUpdaterAppStateProxyVtbl,
    ( CInterfaceProxyVtbl *) &_IUpdaterAppStatesCallbackUserProxyVtbl,
    ( CInterfaceProxyVtbl *) &_IUpdaterUserProxyVtbl,
    ( CInterfaceProxyVtbl *) &_ICompleteStatusSystemProxyVtbl,
    ( CInterfaceProxyVtbl *) &_IUpdaterAppStatesCallbackSystemProxyVtbl,
    ( CInterfaceProxyVtbl *) &_IUpdaterCallbackProxyVtbl,
    ( CInterfaceProxyVtbl *) &_IUpdaterAppStateUserProxyVtbl,
    ( CInterfaceProxyVtbl *) &_IUpdaterCallbackUserProxyVtbl,
    ( CInterfaceProxyVtbl *) &_IUpdateStateUserProxyVtbl,
    ( CInterfaceProxyVtbl *) &_IUpdaterObserverUserProxyVtbl,
    ( CInterfaceProxyVtbl *) &_ICompleteStatusProxyVtbl,
    ( CInterfaceProxyVtbl *) &_IUpdaterProxyVtbl,
    ( CInterfaceProxyVtbl *) &_IUpdater2UserProxyVtbl,
    ( CInterfaceProxyVtbl *) &_IUpdaterAppStatesCallbackProxyVtbl,
    ( CInterfaceProxyVtbl *) &_IUpdater2ProxyVtbl,
    ( CInterfaceProxyVtbl *) &_IUpdaterSystemProxyVtbl,
    ( CInterfaceProxyVtbl *) &_IUpdaterObserverProxyVtbl,
    0
};

const CInterfaceStubVtbl * const _updater_idl_StubVtblList[] = 
{
    ( CInterfaceStubVtbl *) &_IUpdateStateSystemStubVtbl,
    ( CInterfaceStubVtbl *) &_IUpdater2SystemStubVtbl,
    ( CInterfaceStubVtbl *) &_IUpdaterObserverSystemStubVtbl,
    ( CInterfaceStubVtbl *) &_IUpdateStateStubVtbl,
    ( CInterfaceStubVtbl *) &_IUpdaterAppStateSystemStubVtbl,
    ( CInterfaceStubVtbl *) &_IUpdaterCallbackSystemStubVtbl,
    ( CInterfaceStubVtbl *) &_ICompleteStatusUserStubVtbl,
    ( CInterfaceStubVtbl *) &_IUpdaterAppStateStubVtbl,
    ( CInterfaceStubVtbl *) &_IUpdaterAppStatesCallbackUserStubVtbl,
    ( CInterfaceStubVtbl *) &_IUpdaterUserStubVtbl,
    ( CInterfaceStubVtbl *) &_ICompleteStatusSystemStubVtbl,
    ( CInterfaceStubVtbl *) &_IUpdaterAppStatesCallbackSystemStubVtbl,
    ( CInterfaceStubVtbl *) &_IUpdaterCallbackStubVtbl,
    ( CInterfaceStubVtbl *) &_IUpdaterAppStateUserStubVtbl,
    ( CInterfaceStubVtbl *) &_IUpdaterCallbackUserStubVtbl,
    ( CInterfaceStubVtbl *) &_IUpdateStateUserStubVtbl,
    ( CInterfaceStubVtbl *) &_IUpdaterObserverUserStubVtbl,
    ( CInterfaceStubVtbl *) &_ICompleteStatusStubVtbl,
    ( CInterfaceStubVtbl *) &_IUpdaterStubVtbl,
    ( CInterfaceStubVtbl *) &_IUpdater2UserStubVtbl,
    ( CInterfaceStubVtbl *) &_IUpdaterAppStatesCallbackStubVtbl,
    ( CInterfaceStubVtbl *) &_IUpdater2StubVtbl,
    ( CInterfaceStubVtbl *) &_IUpdaterSystemStubVtbl,
    ( CInterfaceStubVtbl *) &_IUpdaterObserverStubVtbl,
    0
};

PCInterfaceName const _updater_idl_InterfaceNamesList[] = 
{
    "IUpdateStateSystem",
    "IUpdater2System",
    "IUpdaterObserverSystem",
    "IUpdateState",
    "IUpdaterAppStateSystem",
    "IUpdaterCallbackSystem",
    "ICompleteStatusUser",
    "IUpdaterAppState",
    "IUpdaterAppStatesCallbackUser",
    "IUpdaterUser",
    "ICompleteStatusSystem",
    "IUpdaterAppStatesCallbackSystem",
    "IUpdaterCallback",
    "IUpdaterAppStateUser",
    "IUpdaterCallbackUser",
    "IUpdateStateUser",
    "IUpdaterObserverUser",
    "ICompleteStatus",
    "IUpdater",
    "IUpdater2User",
    "IUpdaterAppStatesCallback",
    "IUpdater2",
    "IUpdaterSystem",
    "IUpdaterObserver",
    0
};

const IID *  const _updater_idl_BaseIIDList[] = 
{
    0,
    0,
    0,
    0,
    &IID_IDispatch,
    0,
    0,
    &IID_IDispatch,
    0,
    0,
    0,
    0,
    0,
    &IID_IDispatch,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0
};


#define _updater_idl_CHECK_IID(n)	IID_GENERIC_CHECK_IID( _updater_idl, pIID, n)

int __stdcall _updater_idl_IID_Lookup( const IID * pIID, int * pIndex )
{
    IID_BS_LOOKUP_SETUP

    IID_BS_LOOKUP_INITIAL_TEST( _updater_idl, 24, 16 )
    IID_BS_LOOKUP_NEXT_TEST( _updater_idl, 8 )
    IID_BS_LOOKUP_NEXT_TEST( _updater_idl, 4 )
    IID_BS_LOOKUP_NEXT_TEST( _updater_idl, 2 )
    IID_BS_LOOKUP_NEXT_TEST( _updater_idl, 1 )
    IID_BS_LOOKUP_RETURN_RESULT( _updater_idl, 24, *pIndex )
    
}

EXTERN_C const ExtendedProxyFileInfo updater_idl_ProxyFileInfo = 
{
    (PCInterfaceProxyVtblList *) & _updater_idl_ProxyVtblList,
    (PCInterfaceStubVtblList *) & _updater_idl_StubVtblList,
    (const PCInterfaceName * ) & _updater_idl_InterfaceNamesList,
    (const IID ** ) & _updater_idl_BaseIIDList,
    & _updater_idl_IID_Lookup, 
    24,
    2,
    0, /* table of [async_uuid] interfaces */
    0, /* Filler1 */
    0, /* Filler2 */
    0  /* Filler3 */
};
#if _MSC_VER >= 1200
#pragma warning(pop)
#endif


#endif /* if defined(_ARM_) */

