#include "tier0/dbg.h"
#include "tier0/platform.h"
#include "tier0/threadtools.h"

// Stack trace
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
VCR_t g_VCR = {0};
VCR_t* g_pVCR = &g_VCR;
