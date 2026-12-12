// Stubs gerados a partir da lista de unresolved externals do linker
#include "tier0/dbg.h"
#include "tier0/platform.h"
#include "tier0/threadtools.h"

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

// PME (Classe Fake para enganar o linker)
namespace PME {
    class PME {
    public:
        long ReadMSR(unsigned int, __int64*) { return 0; }
        long WriteMSR(unsigned int, unsigned __int64 const&) { return 0; }
        static PME* Instance() { static PME p; return &p; }
    };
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
