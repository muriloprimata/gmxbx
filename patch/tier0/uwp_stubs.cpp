// Stubs minimos das partes de depuracao do Windows desktop (UWP/Xbox)
#include "pch_tier0.h"
#include <time.h>
#include <stdarg.h>
#include "tier0/dbg.h"
#include "tier0/minidump.h"
#include "tier0/stacktools.h"
#include "tier0/vcrmode.h"
#include "tier0/PMELib.h"
#include "tier0/P4PerformanceCounters.h"
#include "mem_helpers.h"

// ---- stacktools.cpp
CCallStackStorage::CCallStackStorage( FN_GetCallStack GetStackFunction, uint32 iSkipCalls ) { iValidEntries = 0; }
CStackTop_ReferenceParentStack::CStackTop_ReferenceParentStack( void * const *pParentStackTrace, int iParentStackTraceLength ) {}
int GetCallStack( void **pReturnAddressesOut, int iArrayCount, int iSkipCount ) { return 0; }

// ---- minidump.cpp
void WriteMiniDump( const char *pszFilenameSuffix ) {}
void MinidumpUserStreamInfoAppend( const char *pFormat, ... ) {}
void CatchAndWriteMiniDumpForVoidPtrFn( FnVoidPtrFn pfn, void *pv, bool bExitQuietly ) { pfn( pv ); } // sem dump: so roda a funcao

// ---- assert_dialog.cpp (true/false: o macro de Assert nao chama DebuggerBreak)
bool ShouldUseNewAssertDialog() { return true; }
bool DoNewAssertDialog( const tchar *pFile, int line, const tchar *pExpression ) { return false; }

// ---- mem_helpers.cpp
bool g_bInitMemory = false;
void DoApplyMemoryInitializations( void *pMem, int nSize ) {}
size_t CalcHeapUsed() { return 0; }

// ---- PMELib.cpp (contadores de CPU Intel: nao existem no Xbox; so pme.cpp referencia)
const unsigned short cccr_escr_map[NCOUNTERS][8] = { { 0 } };
PME *PME::Instance() { return NULL; }
HRESULT PME::ReadMSR( uint32 dw_reg, int64 *pi64_value ) { return E_NOTIMPL; }
HRESULT PME::ReadMSR( uint32 dw_reg, uint64 *pi64_value ) { return E_NOTIMPL; }
HRESULT PME::WriteMSR( uint32 dw_reg, const int64 &i64_value ) { return E_NOTIMPL; }
HRESULT PME::WriteMSR( uint32 dw_reg, const uint64 &i64_value ) { return E_NOTIMPL; }

// ---- vcrmode.cpp: tabela do VCR "desligado"
static int VCRStub_Start( tchar const *pFilename, bool bRecord, IVCRHelpers *pHelpers ) { return 0; }
static void VCRStub_End(  ) {  }
static IVCRTrace* VCRStub_GetVCRTraceInterface(  ) { return NULL; }
static VCRMode_t VCRStub_GetMode(  ) { return VCR_Disabled; }
static void VCRStub_SetEnabled( int bEnabled ) {  }
static void VCRStub_SyncToken( tchar const *pToken ) {  }
static double VCRStub_Hook_Sys_FloatTime( double time ) { return time; }
static int VCRStub_Hook_PeekMessage( struct tagMSG *msg, void *hWnd, unsigned int wMsgFilterMin, unsigned int wMsgFilterMax, unsigned int wRemoveMsg ) { return 0; }
static void VCRStub_Hook_RecordGameMsg( const InputEvent_t &event ) {  }
static void VCRStub_Hook_RecordEndGameMsg(  ) {  }
static bool VCRStub_Hook_PlaybackGameMsg( InputEvent_t *pEvent ) { return false; }
static int VCRStub_Hook_recvfrom( int s, char *buf, int len, int flags, struct sockaddr *from, int *fromlen ) { return -1; }
static void VCRStub_Hook_GetCursorPos( struct tagPOINT *pt ) {  }
static void VCRStub_Hook_ScreenToClient( void *hWnd, struct tagPOINT *pt ) {  }
static void VCRStub_Hook_Cmd_Exec( tchar **f ) {  }
static tchar* VCRStub_Hook_GetCommandLine(  ) { static char s_cmd[] = "GModXbox.exe -game garrysmod -windowed -novid"; /* TODO(gmod): vir do main.cpp */ return s_cmd; }
static long VCRStub_Hook_RegOpenKeyEx( void *hKey, const tchar *lpSubKey, unsigned long ulOptions, unsigned long samDesired, void *pHKey ) { return 2; }
static long VCRStub_Hook_RegSetValueEx( void *hKey, tchar const *lpValueName, unsigned long Reserved, unsigned long dwType, uint8 const *lpData, unsigned long cbData ) { return 2; }
static long VCRStub_Hook_RegQueryValueEx( void *hKey, tchar const *lpValueName, unsigned long *lpReserved, unsigned long *lpType, uint8 *lpData, unsigned long *lpcbData ) { return 2; }
static long VCRStub_Hook_RegCreateKeyEx( void *hKey, tchar const *lpSubKey, unsigned long Reserved, tchar *lpClass, unsigned long dwOptions, unsigned long samDesired, void *lpSecurityAttributes, void *phkResult, unsigned long *lpdwDisposition ) { return 2; }
static void VCRStub_Hook_RegCloseKey( void *hKey ) {  }
static int VCRStub_Hook_GetNumberOfConsoleInputEvents( void *hInput, unsigned long *pNumEvents ) { return 0; }
static int VCRStub_Hook_ReadConsoleInput( void *hInput, void *pRecs, int nMaxRecs, unsigned long *pNumRead ) { return 0; }
static void VCRStub_Hook_LocalTime( struct tm *today ) { time_t t = time( NULL ); localtime_s( today, &t ); }
static short VCRStub_Hook_GetKeyState( int nVirtKey ) { return 0; }
static int VCRStub_Hook_recv( int s, char *buf, int len, int flags ) { return -1; }
static int VCRStub_Hook_send( int s, const char *buf, int len, int flags ) { return -1; }
static void VCRStub_GenericRecord( const tchar *pEventName, const void *pData, int len ) {  }
static int VCRStub_GenericPlayback( const tchar *pEventName, void *pOutData, int maxLen, bool bForceLenSame ) { return 0; }
static void VCRStub_GenericValue( const tchar *pEventName, void *pData, int maxLen ) {  }
static double VCRStub_GetPercentCompleted(  ) { return 0.0; }
static void* VCRStub_Hook_CreateThread( void *lpThreadAttributes, unsigned long dwStackSize, void *lpStartAddress, void *lpParameter, unsigned long dwCreationFlags, uintp *lpThreadID )
{
#ifdef _WIN32
DWORD id = 0; HANDLE h = CreateThread( (LPSECURITY_ATTRIBUTES)lpThreadAttributes, (SIZE_T)dwStackSize, (LPTHREAD_START_ROUTINE)lpStartAddress, lpParameter, dwCreationFlags, &id ); if ( lpThreadID ) *lpThreadID = id; return h;
#else
return NULL;
#endif
}
static unsigned long VCRStub_Hook_WaitForSingleObject( void *handle, unsigned long dwMilliseconds )
{
#ifdef _WIN32
return WaitForSingleObjectEx( (HANDLE)handle, dwMilliseconds, FALSE );
#else
return 0;
#endif
}
static void VCRStub_Hook_EnterCriticalSection( void *pCS )
{
#ifdef _WIN32
EnterCriticalSection( (LPCRITICAL_SECTION)pCS );
#else

#endif
}
static void VCRStub_Hook_Time( long *pTime ) { *pTime = (long)time( NULL ); }
static void VCRStub_GenericString( const char *pEventName, const char *pString ) {  }
static void VCRStub_GenericValueVerify( const tchar *pEventName, const void *pData, int maxLen ) {  }
static unsigned long VCRStub_Hook_WaitForMultipleObjects( uint32 nHandles, const void **pHandles, int bWaitAll, uint32 timeout )
{
#ifdef _WIN32
return WaitForMultipleObjectsEx( nHandles, (const HANDLE *)pHandles, bWaitAll, timeout, FALSE );
#else
return 0;
#endif
}

VCR_t g_VCR =
{
VCRStub_Start,
VCRStub_End,
VCRStub_GetVCRTraceInterface,
VCRStub_GetMode,
VCRStub_SetEnabled,
VCRStub_SyncToken,
VCRStub_Hook_Sys_FloatTime,
VCRStub_Hook_PeekMessage,
VCRStub_Hook_RecordGameMsg,
VCRStub_Hook_RecordEndGameMsg,
VCRStub_Hook_PlaybackGameMsg,
VCRStub_Hook_recvfrom,
VCRStub_Hook_GetCursorPos,
VCRStub_Hook_ScreenToClient,
VCRStub_Hook_Cmd_Exec,
VCRStub_Hook_GetCommandLine,
VCRStub_Hook_RegOpenKeyEx,
VCRStub_Hook_RegSetValueEx,
VCRStub_Hook_RegQueryValueEx,
VCRStub_Hook_RegCreateKeyEx,
VCRStub_Hook_RegCloseKey,
VCRStub_Hook_GetNumberOfConsoleInputEvents,
VCRStub_Hook_ReadConsoleInput,
VCRStub_Hook_LocalTime,
VCRStub_Hook_GetKeyState,
VCRStub_Hook_recv,
VCRStub_Hook_send,
VCRStub_GenericRecord,
VCRStub_GenericPlayback,
VCRStub_GenericValue,
VCRStub_GetPercentCompleted,
VCRStub_Hook_CreateThread,
VCRStub_Hook_WaitForSingleObject,
VCRStub_Hook_EnterCriticalSection,
VCRStub_Hook_Time,
VCRStub_GenericString,
VCRStub_GenericValueVerify,
VCRStub_Hook_WaitForMultipleObjects
};
VCR_t *g_pVCR = &g_VCR;
class IQueuedPacketSender;
IQueuedPacketSender *g_pQueuedPackedSender = nullptr;

// --- STUBS DE REDE (para o linker) ---
bool NET_IsMultiplayer() { return false; }
struct netadr_s {};
class INetChannel;
class INetChannelHandler;
class CRConClient;
class IServerGameDLL;
class IServerGameClients;
class IServerGameTags;
class bf_write;
bool NET_IsDedicated() { return false; }
double net_time = 0.0;
int build_number() { return 0; }
struct netadr_s net_local_adr = {};
struct SteamInfVersionInfo_t { int dummy; };
const SteamInfVersionInfo_t& GetSteamInfIDVersionInfo() { static SteamInfVersionInfo_t info = {0}; return info; }
char const* netadr_s::ToString(bool) const { return ""; }
void netadr_s::SetIP(unsigned int) {}
void netadr_s::SetPort(unsigned short) {}
void netadr_s::SetType(enum netadrtype_t) {}
bool netadr_s::IsLocalhost() const { return true; }
enum netadrtype_t netadr_s::GetType() const { return NA_LOOPBACK; }
unsigned int netadr_s::GetIPHostByteOrder() const { return 0; }
unsigned int netadr_s::GetIPNetworkByteOrder() const { return 0; }
unsigned short netadr_s::GetPort() const { return 0; }
char const* Sys_FindFirst(char const*, char*, int) { return nullptr; }
char const* Sys_FindNext(char*, int) { return nullptr; }
void Sys_FindClose() {}
bool NET_StringToAdr(char const*, struct netadr_s*) { return false; }
class INetChannel* NET_CreateNetChannel(int, struct netadr_s*, char const*, class INetChannelHandler*, bool, int) { return nullptr; }
int NET_SendPacket(class INetChannel*, int, struct netadr_s const&, unsigned char const*, int, class bf_write*, bool) { return 0; }
class CRConClient& RCONClient() { static CRConClient* p = nullptr; return *p; }
class IServerGameDLL* serverGameDLL = nullptr;
int g_iServerGameDLLVersion = 0;
class IServerGameClients* serverGameClients = nullptr;
class IServerGameTags* serverGameTags = nullptr;
void Sys_SetRegKeyValue(char const*, char const*, char const*) {}
