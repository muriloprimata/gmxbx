// Stubs gerados a partir da lista de unresolved externals do linker
#include "tier0/dbg.h"
#include "tier0/platform.h"
#include "tier0/threadtools.h"

// Classes de stack trace (definidas exatamente como o linker pediu)
class CCallStackStorage {
public:
    CCallStackStorage(int (*)(void**, int, int), unsigned int) {}
};

class CStackTop_ReferenceParentStack {
public:
    CStackTop_ReferenceParentStack(void* const*, int) {}
};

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
namespace PME {
    class PME {
    public:
        static PME* Instance() { static PME p; return &p; }
        long ReadMSR(unsigned int, __int64*) { return 0; }
        long WriteMSR(unsigned int, unsigned __int64 const&) { return 0; }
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
