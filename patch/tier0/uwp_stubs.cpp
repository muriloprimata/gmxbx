#include "tier0/dbg.h"
#include "tier0/platform.h"
#include "tier0/threadtools.h"
#include "netadr.h"  // Agora o include tá no lugar certo (a pasta public é incluída pelo waf)

// Classes e funções de stack trace
CCallStackStorage::CCallStackStorage(int (*)(void**, int, int), unsigned int) { iValidEntries = 0; }
CStackTop_ReferenceParentStack::CStackTop_ReferenceParentStack(void* const*, int) {}
int GetCallStack(void**, int, int) { return 0; }
void WriteMiniDump(const char*) {}
void MinidumpUserStreamInfoAppend(const char*, ...) {}
void CatchAndWriteMiniDumpForVoidPtrFn(FnVoidPtrFn pfn, void* pv, bool) { if (pfn) pfn(pv); }
bool ShouldUseNewAssertDialog() { return false; }
bool DoNewAssertDialog(const tchar*, int, const tchar*) { return false; }
bool g_bInitMemory = false;
void DoApplyMemoryInitializations(void*, int) {}
size_t CalcHeapUsed() { return 0; }

// PME
const unsigned short cccr_escr_map[1][8] = { { 0 } };
PME* PME::Instance() { return nullptr; }
long PME::ReadMSR(uint32, int64*) { return 0; }
long PME::ReadMSR(uint32, uint64*) { return 0; }
long PME::WriteMSR(uint32, const int64&) { return 0; }
long PME::WriteMSR(uint32, const uint64&) { return 0; }

// VCR
static int VCRStub_Start(tchar const*, bool, IVCRHelpers*) { return 0; }
static void VCRStub_End() {}
static IVCRTrace* VCRStub_GetVCRTraceInterface() { return nullptr; }
static VCRMode_t VCRStub_GetMode() { return VCR_Disabled; }
static void VCRStub_SetEnabled(int) {}
static void VCRStub_SyncToken(tchar const*) {}
static double VCRStub_Hook_Sys_FloatTime(double time) { return time; }
static int VCRStub_Hook_PeekMessage(struct tagMSG*, void*, unsigned int, unsigned int, unsigned int) { return 0; }
static void VCRStub_Hook_RecordGameMsg(const InputEvent_t&) {}
static void VCRStub_Hook_RecordEndGameMsg() {}
static bool VCRStub_Hook_PlaybackGameMsg(InputEvent_t*) { return false; }
static int VCRStub_Hook_recvfrom(int, char*, int, int, struct sockaddr*, int*) { return -1; }
static void VCRStub_Hook_GetCursorPos(struct tagPOINT*) {}
static void VCRStub_Hook_ScreenToClient(void*, struct tagPOINT*) {}
static void VCRStub_Hook_Cmd_Exec(tchar**) {}
static tchar* VCRStub_Hook_GetCommandLine() { static char cmd[] = "GModXbox.exe -game garrysmod"; return cmd; }
static long VCRStub_Hook_RegOpenKeyEx(void*, const tchar*, unsigned long, unsigned long, void*) { return 2; }
static long VCRStub_Hook_RegSetValueEx(void*, tchar const*, unsigned long, unsigned long, uint8 const*, unsigned long) { return 2; }
static long VCRStub_Hook_RegQueryValueEx(void*, tchar const*, unsigned long*, unsigned long*, uint8*, unsigned long*) { return 2; }
static long VCRStub_Hook_RegCreateKeyEx(void*, tchar const*, unsigned long, tchar*, unsigned long, unsigned long, void*, void*, unsigned long*) { return 2; }
static void VCRStub_Hook_RegCloseKey(void*) {}
static int VCRStub_Hook_GetNumberOfConsoleInputEvents(void*, unsigned long*) { return 0; }
static int VCRStub_Hook_ReadConsoleInput(void*, void*, int, unsigned long*) { return 0; }
static void VCRStub_Hook_LocalTime(struct tm* today) { time_t t = time(nullptr); localtime_s(today, &t); }
static short VCRStub_Hook_GetKeyState(int) { return 0; }
static int VCRStub_Hook_recv(int, char*, int, int) { return -1; }
static int VCRStub_Hook_send(int, const char*, int, int) { return -1; }
static void VCRStub_GenericRecord(const tchar*, const void*, int) {}
static int VCRStub_GenericPlayback(const tchar*, void*, int, bool) { return 0; }
static void VCRStub_GenericValue(const tchar*, void*, int) {}
static double VCRStub_GetPercentCompleted() { return 0.0; }
static void* VCRStub_Hook_CreateThread(void*, unsigned long, void*, void*, unsigned long, uintp*) { return nullptr; }
static unsigned long VCRStub_Hook_WaitForSingleObject(void*, unsigned long) { return 0; }
static void VCRStub_Hook_EnterCriticalSection(void*) {}
static void VCRStub_Hook_Time(long* pTime) { *pTime = (long)time(nullptr); }
static void VCRStub_GenericString(const char*, const char*) {}
static void VCRStub_GenericValueVerify(const tchar*, const void*, int) {}
static unsigned long VCRStub_Hook_WaitForMultipleObjects(uint32, const void**, int, uint32) { return 0; }

VCR_t g_VCR = {
    VCRStub_Start, VCRStub_End, VCRStub_GetVCRTraceInterface, VCRStub_GetMode, VCRStub_SetEnabled,
    VCRStub_SyncToken, VCRStub_Hook_Sys_FloatTime, VCRStub_Hook_PeekMessage, VCRStub_Hook_RecordGameMsg,
    VCRStub_Hook_RecordEndGameMsg, VCRStub_Hook_PlaybackGameMsg, VCRStub_Hook_recvfrom, VCRStub_Hook_GetCursorPos,
    VCRStub_Hook_ScreenToClient, VCRStub_Hook_Cmd_Exec, VCRStub_Hook_GetCommandLine, VCRStub_Hook_RegOpenKeyEx,
    VCRStub_Hook_RegSetValueEx, VCRStub_Hook_RegQueryValueEx, VCRStub_Hook_RegCreateKeyEx, VCRStub_Hook_RegCloseKey,
    VCRStub_Hook_GetNumberOfConsoleInputEvents, VCRStub_Hook_ReadConsoleInput, VCRStub_Hook_LocalTime,
    VCRStub_Hook_GetKeyState, VCRStub_Hook_recv, VCRStub_Hook_send, VCRStub_GenericRecord, VCRStub_GenericPlayback,
    VCRStub_GenericValue, VCRStub_GetPercentCompleted, VCRStub_Hook_CreateThread, VCRStub_Hook_WaitForSingleObject,
    VCRStub_Hook_EnterCriticalSection, VCRStub_Hook_Time, VCRStub_GenericString, VCRStub_GenericValueVerify,
    VCRStub_Hook_WaitForMultipleObjects
};
VCR_t* g_pVCR = &g_VCR;

// --- STUBS DE REDE (para o linker) ---
bool NET_IsMultiplayer() { return false; }
bool NET_IsDedicated() { return false; }
double net_time = 0.0;
int build_number() { return 0; }
netadr_s net_local_adr = {};
SteamInfVersionInfo_t GetSteamInfIDVersionInfo() { return {}; }
char const* Sys_FindFirst(char const*, char*, int) { return nullptr; }
char const* Sys_FindNext(char*, int) { return nullptr; }
void Sys_FindClose() {}
bool NET_StringToAdr(char const*, netadr_s*) { return false; }
INetChannel* NET_CreateNetChannel(int, netadr_s*, char const*, INetChannelHandler*, bool, int) { return nullptr; }
int NET_SendPacket(INetChannel*, int, netadr_s const&, unsigned char const*, int, bf_write*, bool) { return 0; }
CRConClient& RCONClient() { static CRConClient* p = nullptr; return *p; }
IServerGameDLL* serverGameDLL = nullptr;
int g_iServerGameDLLVersion = 0;
IServerGameClients* serverGameClients = nullptr;
IServerGameTags* serverGameTags = nullptr;
void Sys_SetRegKeyValue(char const*, char const*, char const*) {}
