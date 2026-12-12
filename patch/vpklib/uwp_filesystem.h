#ifndef UWP_FILESYSTEM_H
#define UWP_FILESYSTEM_H
#include <windows.h>
static inline HANDLE uwp_CreateFile(LPCSTR lpFileName, DWORD dwDesiredAccess, DWORD dwShareMode, LPSECURITY_ATTRIBUTES lpSecurityAttributes, DWORD dwCreationDisposition, DWORD dwFlagsAndAttributes, HANDLE hTemplateFile) {
    CREATEFILE2_EXTENDED_PARAMETERS params = {0}; params.dwSize = sizeof(params); params.dwFileAttributes = dwFlagsAndAttributes;
    wchar_t wFileName[MAX_PATH]; MultiByteToWideChar(CP_ACP, 0, lpFileName, -1, wFileName, MAX_PATH);
    return CreateFile2(wFileName, dwDesiredAccess, dwShareMode, dwCreationDisposition, &params);
}
static inline HANDLE uwp_CreateFileW(LPCWSTR lpFileName, DWORD dwDesiredAccess, DWORD dwShareMode, LPSECURITY_ATTRIBUTES lpSecurityAttributes, DWORD dwCreationDisposition, DWORD dwFlagsAndAttributes, HANDLE hTemplateFile) {
    CREATEFILE2_EXTENDED_PARAMETERS p = {0}; p.dwSize = sizeof(p); p.dwFileAttributes = dwFlagsAndAttributes;
    return CreateFile2(lpFileName, dwDesiredAccess, dwShareMode, dwCreationDisposition, &p);
}
#define CreateFile uwp_CreateFile
#define CreateFileA uwp_CreateFile
#define CreateFileW uwp_CreateFileW
static inline DWORD GetFileSize(HANDLE hFile, LPDWORD lpFileSizeHigh) {
    LARGE_INTEGER size; if (GetFileSizeEx(hFile, &size)) { if (lpFileSizeHigh) *lpFileSizeHigh = size.HighPart; return size.LowPart; } return INVALID_FILE_SIZE;
}
#endif
