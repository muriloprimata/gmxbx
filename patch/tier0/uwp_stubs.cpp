// Stubs gerados a partir da lista de unresolved externals do linker
#include "tier0/dbg.h"
#include "tier0/platform.h"
#include "tier0/threadtools.h"

// As classes já estão definidas nos headers.
// A gente só precisa implementar os construtores e métodos que o linker pediu.

// Implementação dos construtores (fora da classe)
CCallStackStorage::CCallStackStorage(int (*)(void**, int, int), unsigned int) {}
CStackTop_ReferenceParentStack::CStackTop_ReferenceParentStack(void* const*, int) {}

// Funcoes de stack trace
void GetCallStack() {}

// Minidump
void WriteMiniDump() {}
void MinidumpUserStreamInfoAppend() {}
void CatchAndWriteMiniDumpForVoidPtrFn() {}

// Memoria
unsigned __int64 CalcHeapUsed() { return 0; }
void DoApplyMemoryInitializations(void*, int) {}

// PME (Performance Monitoring Events)
// A classe PME já existe no header (pme.h). So implementamos os metodos estaticos.
// (Se der erro de novo, a gente tira e usa o macro #if 0)
namespace PME {
    long PME::ReadMSR(unsigned int, __int64*) { return 0; }
    long PME::WriteMSR(unsigned int, unsigned __int64 const&) { return 0; }
    PME* PME::Instance() { static PME p; return &p; }
}

// Variaveis globais
bool g_bInitMemory = false;
void* g_pVCR = nullptr;
unsigned short const (*cccr_escr_map)[8] = nullptr;

// Assert
void DoNewAssertDialog() {}
bool ShouldUseNewAssertDialog() { return false; }

// Console
bool SetupWin32ConsoleIO() { return true; }

// VirtualAllocFromApp
extern "C" void* VirtualAllocFromApp(void* lpAddress, size_t dwSize, unsigned long flAllocationType, unsigned long flProtect) {
    return nullptr;
}
