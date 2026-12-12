#include "tier0/platform.h"
#include "netadr.h"

// Stubs para as funções de rede que a gente neutralizou
bool NET_IsMultiplayer() { return false; }
double net_time = 0.0;
int build_number() { return 0; }
struct netadr_s net_local_adr = {};
struct SteamInfVersionInfo_t { int dummy; };
const SteamInfVersionInfo_t& GetSteamInfIDVersionInfo() { static SteamInfVersionInfo_t info = {0}; return info; }

// Funções do netadr_s
char const* netadr_s::ToString(bool) const { return ""; }
void netadr_s::SetIP(unsigned int) {}
void netadr_s::SetPort(unsigned short) {}
void netadr_s::SetType(enum netadrtype_t) {}
bool netadr_s::IsLocalhost() const { return true; }
enum netadrtype_t netadr_s::GetType() const { return NA_LOOPBACK; }
unsigned int netadr_s::GetIPHostByteOrder() const { return 0; }

// Funções de sistema de arquivos
char const* Sys_FindFirst(char const*, char*, int) { return nullptr; }
char const* Sys_FindNext(char*, int) { return nullptr; }
void Sys_FindClose() {}

// Funções de rede que faltam
bool NET_StringToAdr(char const*, struct netadr_s*) { return false; }
class INetChannel* NET_CreateNetChannel(int, struct netadr_s*, char const*, class INetChannelHandler*, bool, int) { return nullptr; }
int NET_SendPacket(class INetChannel*, int, struct netadr_s const&, unsigned char const*, int, class bf_write*, bool) { return 0; }
class CRConClient& RCONClient() { static CRConClient* p = nullptr; return *p; }

// Variáveis globais
class IServerGameDLL* serverGameDLL = nullptr;
int g_iServerGameDLLVersion = 0;
