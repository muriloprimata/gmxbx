bool NET_IsMultiplayer() { return false; }
bool NET_IsDedicated() { return false; }
double net_time = 0.0;
int build_number() { return 0; }
void* net_local_adr = nullptr;
bool NET_StringToAdr(char const*, void*) { return false; }
class INetChannel* NET_CreateNetChannel(int, void*, char const*, void*, bool, int) { return nullptr; }
int NET_SendPacket(class INetChannel*, int, void*, unsigned char const*, int, void*, bool) { return 0; }
class CRConClient& RCONClient() { static CRConClient* p = nullptr; return *p; }
class IServerGameDLL* serverGameDLL = nullptr;
int g_iServerGameDLLVersion = 0;
class IServerGameClients* serverGameClients = nullptr;
class IServerGameTags* serverGameTags = nullptr;
void Sys_SetRegKeyValue(char const*, char const*, char const*) {}
char const* Sys_FindFirst(char const*, char*, int) { return nullptr; }
char const* Sys_FindNext(char*, int) { return nullptr; }
void Sys_FindClose() {}
