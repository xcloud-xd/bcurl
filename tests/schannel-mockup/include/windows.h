// Mirrored from upstream curl: tests/schannel-mockup/include/windows.h
// Upstream license: curl license (see COPYING / LICENSES/). SPDX-License-Identifier: curl
// Blood counterpart stub: symbol inventory only. Full logic port pending; working tool is root main.blood (bcurl.main).
// Symbols in upstream file:
//   MOCK_WINDOWS_H
//   WINAPI
//   APIENTRY
//   CALLBACK
//   TRUE
//   FALSE
//   _TEXT
//   TEXT
//   _tcslen
//   _tcschr
//   _tcsncmp
//   _tcsncpy_s
//   S_OK
//   S_FALSE
//   FAILED
//   SUCCEEDED
//   ERROR_SUCCESS
//   ERROR_INVALID_FUNCTION
//   ERROR_FILE_NOT_FOUND
//   ERROR_PATH_NOT_FOUND
//   ERROR_ACCESS_DENIED
//   ERROR_INVALID_HANDLE
//   ERROR_NOT_ENOUGH_MEMORY
//   ERROR_INVALID_DATA
//   ERROR_NOT_SUPPORTED
//   ERROR_INVALID_PASSWORD
//   ERROR_INVALID_PARAMETER
//   ERROR_INSUFFICIENT_BUFFER
//   ERROR_MORE_DATA
//   CP_UTF8
//   MB_ERR_INVALID_CHARS
//   LMEM_FIXED
//   LMEM_ZEROINIT
//   SEC_ENTRY
//   GetLastError
//   SetLastError
//   LocalAlloc
//   LocalFree
//   GetModuleHandleA
//   GetModuleHandleW
//   GetModuleHandle
//   void
//   GetProcAddress
//   curlx_tcsdup
//   curlx_convert_UTF8_to_tchar
//   curlx_convert_tchar_to_UTF8
//   WINAPI_ERROR_LEN
//   curlx_winapi_strerror
//   curlx_get_winapi_error
//   InterlockedIncrement
//   InterlockedDecrement

namespace curl.tests.schannel_mockup.include.windows

pub fn stub_origin() -> str {
    "tests/schannel-mockup/include/windows.h"
}
