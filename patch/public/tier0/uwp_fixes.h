#pragma once
#ifdef WINAPI_FAMILY_APP
    // Redireciona o VirtualAlloc para a versão UWP
    #define VirtualAlloc VirtualAllocFromApp
    
    // Transforma o TerminateThread num no-op (só fecha o handle)
    #define TerminateThread(handle, code) CloseHandle(handle)
#endif
