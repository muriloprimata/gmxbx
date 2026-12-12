#include "tier0/dbg.h"
#include "tier0/platform.h"

// Stubs para as funções que a gente neutralizou
// Se o linker pedir mais, a gente adiciona depois

extern "C" {
    // assert_dialog.cpp
    void DoNewAssertDialog() {}
    
    // minidump.cpp
    void WriteMiniDump() {}
    void MinidumpUserStreamInfoAppend() {}
    
    // PMELib.cpp
    namespace PME {
        void Init() {}
        void Validate() {}
    }
    
    // stacktools.cpp
    void GetCallStack_Fast() {}
    
    // vcrmode.cpp
    void SetupWin32ConsoleIO() {}
    
    // mem_helpers.cpp
    int CalcHeapUsed() { return 0; }
}

// O problema do VirtualAllocFromApp (o linker não achou a lib)
// A gente força a definição dele aqui pra enganar o linker
extern "C" void* VirtualAllocFromApp(void* lpAddress, size_t dwSize, unsigned long flAllocationType, unsigned long flProtect) {
    return nullptr; // Stub seguro
}
