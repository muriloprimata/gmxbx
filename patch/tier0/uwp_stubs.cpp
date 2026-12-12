#include "tier0/dbg.h"
#include "tier0/platform.h"
#include "tier0/threadtools.h"

// Stubs para as funções que a gente neutralizou
// As assinaturas foram corrigidas para bater com os headers originais

// assert_dialog.cpp (não tem extern "C")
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

// vcrmode.cpp (retorna bool, não void!)
bool SetupWin32ConsoleIO() { return true; }

// mem_helpers.cpp
int CalcHeapUsed() { return 0; }

// O problema do VirtualAllocFromApp (o linker não achou a lib)
// A gente força a definição dele aqui pra enganar o linker
extern "C" void* VirtualAllocFromApp(void* lpAddress, size_t dwSize, unsigned long flAllocationType, unsigned long flProtect) {
    return nullptr; // Stub seguro
}
