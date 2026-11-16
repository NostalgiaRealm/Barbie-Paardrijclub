/* Ghidra 12.1.4 generated C-like pseudocode for 00009204-unpacked.exe.
 * Not original source. Names and types are inferred unless a header says otherwise. Not verified to compile. */

/* ==== FUN_00401175 @ 00401175 ==== 
 * signature: undefined FUN_00401175(void)
 * body: 00401175-00401178
 */

undefined4 FUN_00401175(undefined4 param_1)

{
  return param_1;
}



/* ==== ImportThunk_0040117c @ 0040117c ==== 
 * signature: BOOL __stdcall ImportThunk_0040117c(HANDLE hObject)
 * body: 0040117c-00401181
 * thunk to: KERNEL32.DLL::CloseHandle
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot0040f180
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot0040f180 */

BOOL __stdcall ImportThunk_0040117c(HANDLE hObject)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040117c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = CloseHandle(hObject);
  return BVar1;
}



/* ==== ImportThunk_00401184 @ 00401184 ==== 
 * signature: HANDLE __stdcall ImportThunk_00401184(LPCSTR lpFileName, DWORD dwDesiredAccess, DWORD dwShareMode, LPSECURITY_ATTRIBUTES lpSecurityAttributes, DWORD dwCreationDisposition, DWORD dwFlagsAndAttributes, HANDLE hTemplateFile)
 * body: 00401184-00401189
 * thunk to: KERNEL32.DLL::CreateFileA
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot0040f17c
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot0040f17c */

HANDLE __stdcall
ImportThunk_00401184
          (LPCSTR lpFileName,DWORD dwDesiredAccess,DWORD dwShareMode,
          LPSECURITY_ATTRIBUTES lpSecurityAttributes,DWORD dwCreationDisposition,
          DWORD dwFlagsAndAttributes,HANDLE hTemplateFile)

{
  HANDLE pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00401184. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = CreateFileA(lpFileName,dwDesiredAccess,dwShareMode,lpSecurityAttributes,
                       dwCreationDisposition,dwFlagsAndAttributes,hTemplateFile);
  return pvVar1;
}



/* ==== ImportThunk_0040118c @ 0040118c ==== 
 * signature: noreturn void __stdcall ImportThunk_0040118c(UINT uExitCode)
 * body: 0040118c-00401191
 * thunk to: KERNEL32.DLL::ExitProcess
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot0040f178
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot0040f178 */

void __stdcall ImportThunk_0040118c(UINT uExitCode)

{
                    /* WARNING: Could not recover jumptable at 0x0040118c. Too many branches */
                    /* WARNING: Subroutine does not return */
                    /* WARNING: Treating indirect jump as call */
  ExitProcess(uExitCode);
  return;
}



/* ==== ImportThunk_00401194 @ 00401194 ==== 
 * signature: DWORD __stdcall ImportThunk_00401194(HANDLE hFile)
 * body: 00401194-00401199
 * thunk to: KERNEL32.DLL::GetFileType
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot0040f174
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot0040f174 */

DWORD __stdcall ImportThunk_00401194(HANDLE hFile)

{
  DWORD DVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00401194. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DVar1 = GetFileType(hFile);
  return DVar1;
}



/* ==== ImportThunk_0040119c @ 0040119c ==== 
 * signature: DWORD __stdcall ImportThunk_0040119c(HANDLE hFile, LPDWORD lpFileSizeHigh)
 * body: 0040119c-004011a1
 * thunk to: KERNEL32.DLL::GetFileSize
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot0040f170
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot0040f170 */

DWORD __stdcall ImportThunk_0040119c(HANDLE hFile,LPDWORD lpFileSizeHigh)

{
  DWORD DVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040119c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DVar1 = GetFileSize(hFile,lpFileSizeHigh);
  return DVar1;
}



/* ==== ImportThunk_004011a4 @ 004011a4 ==== 
 * signature: HANDLE __stdcall ImportThunk_004011a4(DWORD nStdHandle)
 * body: 004011a4-004011a9
 * thunk to: KERNEL32.DLL::GetStdHandle
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot0040f16c
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot0040f16c */

HANDLE __stdcall ImportThunk_004011a4(DWORD nStdHandle)

{
  HANDLE pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004011a4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = GetStdHandle(nStdHandle);
  return pvVar1;
}



/* ==== ImportThunk_004011ac @ 004011ac ==== 
 * signature: int __stdcall ImportThunk_004011ac(HWND hWnd, LPCSTR lpText, LPCSTR lpCaption, UINT uType)
 * body: 004011ac-004011b1
 * thunk to: USER32.DLL::MessageBoxA
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot0040f188
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot0040f188 */

int __stdcall ImportThunk_004011ac(HWND hWnd,LPCSTR lpText,LPCSTR lpCaption,UINT uType)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004011ac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = MessageBoxA(hWnd,lpText,lpCaption,uType);
  return iVar1;
}



/* ==== ImportThunk_004011b4 @ 004011b4 ==== 
 * signature: void __stdcall ImportThunk_004011b4(DWORD dwExceptionCode, DWORD dwExceptionFlags, DWORD nNumberOfArguments, ULONG_PTR * lpArguments)
 * body: 004011b4-004011b9
 * thunk to: KERNEL32.DLL::RaiseException
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot0040f168
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot0040f168 */

void __stdcall
ImportThunk_004011b4
          (DWORD dwExceptionCode,DWORD dwExceptionFlags,DWORD nNumberOfArguments,
          ULONG_PTR *lpArguments)

{
                    /* WARNING: Could not recover jumptable at 0x004011b4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  RaiseException(dwExceptionCode,dwExceptionFlags,nNumberOfArguments,lpArguments);
  return;
}



/* ==== ImportThunk_004011bc @ 004011bc ==== 
 * signature: BOOL __stdcall ImportThunk_004011bc(HANDLE hFile, LPVOID lpBuffer, DWORD nNumberOfBytesToRead, LPDWORD lpNumberOfBytesRead, LPOVERLAPPED lpOverlapped)
 * body: 004011bc-004011c1
 * thunk to: KERNEL32.DLL::ReadFile
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot0040f164
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot0040f164 */

BOOL __stdcall
ImportThunk_004011bc
          (HANDLE hFile,LPVOID lpBuffer,DWORD nNumberOfBytesToRead,LPDWORD lpNumberOfBytesRead,
          LPOVERLAPPED lpOverlapped)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004011bc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = ReadFile(hFile,lpBuffer,nNumberOfBytesToRead,lpNumberOfBytesRead,lpOverlapped);
  return BVar1;
}



/* ==== ImportThunk_004011c4 @ 004011c4 ==== 
 * signature: void __stdcall ImportThunk_004011c4(PVOID TargetFrame, PVOID TargetIp, PEXCEPTION_RECORD ExceptionRecord, PVOID ReturnValue)
 * body: 004011c4-004011c9
 * thunk to: KERNEL32.DLL::RtlUnwind
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot0040f160
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot0040f160 */

void __stdcall
ImportThunk_004011c4
          (PVOID TargetFrame,PVOID TargetIp,PEXCEPTION_RECORD ExceptionRecord,PVOID ReturnValue)

{
                    /* WARNING: Could not recover jumptable at 0x004011c4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  RtlUnwind(TargetFrame,TargetIp,ExceptionRecord,ReturnValue);
  return;
}



/* ==== ImportThunk_004011cc @ 004011cc ==== 
 * signature: BOOL __stdcall ImportThunk_004011cc(HANDLE hFile)
 * body: 004011cc-004011d1
 * thunk to: KERNEL32.DLL::SetEndOfFile
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot0040f15c
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot0040f15c */

BOOL __stdcall ImportThunk_004011cc(HANDLE hFile)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004011cc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = SetEndOfFile(hFile);
  return BVar1;
}



/* ==== ImportThunk_004011d4 @ 004011d4 ==== 
 * signature: DWORD __stdcall ImportThunk_004011d4(HANDLE hFile, LONG lDistanceToMove, PLONG lpDistanceToMoveHigh, DWORD dwMoveMethod)
 * body: 004011d4-004011d9
 * thunk to: KERNEL32.DLL::SetFilePointer
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot0040f158
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot0040f158 */

DWORD __stdcall
ImportThunk_004011d4
          (HANDLE hFile,LONG lDistanceToMove,PLONG lpDistanceToMoveHigh,DWORD dwMoveMethod)

{
  DWORD DVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004011d4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DVar1 = SetFilePointer(hFile,lDistanceToMove,lpDistanceToMoveHigh,dwMoveMethod);
  return DVar1;
}



/* ==== ImportThunk_004011dc @ 004011dc ==== 
 * signature: BOOL __stdcall ImportThunk_004011dc(HANDLE hFile, LPCVOID lpBuffer, DWORD nNumberOfBytesToWrite, LPDWORD lpNumberOfBytesWritten, LPOVERLAPPED lpOverlapped)
 * body: 004011dc-004011e1
 * thunk to: KERNEL32.DLL::WriteFile
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot0040f154
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot0040f154 */

BOOL __stdcall
ImportThunk_004011dc
          (HANDLE hFile,LPCVOID lpBuffer,DWORD nNumberOfBytesToWrite,LPDWORD lpNumberOfBytesWritten,
          LPOVERLAPPED lpOverlapped)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004011dc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = WriteFile(hFile,lpBuffer,nNumberOfBytesToWrite,lpNumberOfBytesWritten,lpOverlapped);
  return BVar1;
}



/* ==== ImportThunk_004011e4 @ 004011e4 ==== 
 * signature: LPSTR __stdcall ImportThunk_004011e4(void)
 * body: 004011e4-004011e9
 * thunk to: KERNEL32.DLL::GetCommandLineA
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot0040f150
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot0040f150 */

LPSTR __stdcall ImportThunk_004011e4(void)

{
  LPSTR pCVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004011e4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pCVar1 = GetCommandLineA();
  return pCVar1;
}



/* ==== ImportThunk_004011ec @ 004011ec ==== 
 * signature: DWORD __stdcall ImportThunk_004011ec(void)
 * body: 004011ec-004011f1
 * thunk to: KERNEL32.DLL::GetLastError
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot0040f14c
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot0040f14c */

DWORD __stdcall ImportThunk_004011ec(void)

{
  DWORD DVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004011ec. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DVar1 = GetLastError();
  return DVar1;
}



/* ==== ImportThunk_004011f4 @ 004011f4 ==== 
 * signature: HMODULE __stdcall ImportThunk_004011f4(LPCSTR lpModuleName)
 * body: 004011f4-004011f9
 * thunk to: KERNEL32.DLL::GetModuleHandleA
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot0040f148
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot0040f148 */

HMODULE __stdcall ImportThunk_004011f4(LPCSTR lpModuleName)

{
  HMODULE pHVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004011f4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pHVar1 = GetModuleHandleA(lpModuleName);
  return pHVar1;
}



/* ==== ImportThunk_004011fc @ 004011fc ==== 
 * signature: int __stdcall ImportThunk_004011fc(UINT CodePage, DWORD dwFlags, LPCSTR lpMultiByteStr, int cbMultiByte, LPWSTR lpWideCharStr, int cchWideChar)
 * body: 004011fc-00401201
 * thunk to: KERNEL32.DLL::MultiByteToWideChar
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot0040f144
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot0040f144 */

int __stdcall
ImportThunk_004011fc
          (UINT CodePage,DWORD dwFlags,LPCSTR lpMultiByteStr,int cbMultiByte,LPWSTR lpWideCharStr,
          int cchWideChar)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004011fc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = MultiByteToWideChar(CodePage,dwFlags,lpMultiByteStr,cbMultiByte,lpWideCharStr,cchWideChar)
  ;
  return iVar1;
}



/* ==== ImportThunk_00401204 @ 00401204 ==== 
 * signature: LPVOID __stdcall ImportThunk_00401204(DWORD dwTlsIndex)
 * body: 00401204-00401209
 * thunk to: KERNEL32.DLL::TlsGetValue
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot0040f140
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot0040f140 */

LPVOID __stdcall ImportThunk_00401204(DWORD dwTlsIndex)

{
  LPVOID pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00401204. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = TlsGetValue(dwTlsIndex);
  return pvVar1;
}



/* ==== ImportThunk_0040120c @ 0040120c ==== 
 * signature: BOOL __stdcall ImportThunk_0040120c(DWORD dwTlsIndex, LPVOID lpTlsValue)
 * body: 0040120c-00401211
 * thunk to: KERNEL32.DLL::TlsSetValue
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot0040f13c
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot0040f13c */

BOOL __stdcall ImportThunk_0040120c(DWORD dwTlsIndex,LPVOID lpTlsValue)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040120c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = TlsSetValue(dwTlsIndex,lpTlsValue);
  return BVar1;
}



/* ==== ImportThunk_00401214 @ 00401214 ==== 
 * signature: int __stdcall ImportThunk_00401214(UINT CodePage, DWORD dwFlags, LPCWSTR lpWideCharStr, int cchWideChar, LPSTR lpMultiByteStr, int cbMultiByte, LPCSTR lpDefaultChar, LPBOOL lpUsedDefaultChar)
 * body: 00401214-00401219
 * thunk to: KERNEL32.DLL::WideCharToMultiByte
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot0040f138
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot0040f138 */

int __stdcall
ImportThunk_00401214
          (UINT CodePage,DWORD dwFlags,LPCWSTR lpWideCharStr,int cchWideChar,LPSTR lpMultiByteStr,
          int cbMultiByte,LPCSTR lpDefaultChar,LPBOOL lpUsedDefaultChar)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00401214. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = WideCharToMultiByte(CodePage,dwFlags,lpWideCharStr,cchWideChar,lpMultiByteStr,cbMultiByte,
                              lpDefaultChar,lpUsedDefaultChar);
  return iVar1;
}



/* ==== ImportThunk_0040121c @ 0040121c ==== 
 * signature: BSTR __stdcall ImportThunk_0040121c(OLECHAR * strIn, UINT ui)
 * body: 0040121c-00401221
 * thunk to: OLEAUT32.DLL::SysAllocStringLen
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot0040f1a0
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot0040f1a0 */

BSTR __stdcall ImportThunk_0040121c(OLECHAR *strIn,UINT ui)

{
  BSTR pOVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040121c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pOVar1 = SysAllocStringLen(strIn,ui);
  return pOVar1;
}



/* ==== ImportThunk_00401224 @ 00401224 ==== 
 * signature: UINT __stdcall ImportThunk_00401224(BSTR param_1)
 * body: 00401224-00401229
 * thunk to: OLEAUT32.DLL::SysStringLen
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot0040f19c
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot0040f19c */

UINT __stdcall ImportThunk_00401224(BSTR param_1)

{
  UINT UVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00401224. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  UVar1 = SysStringLen(param_1);
  return UVar1;
}



/* ==== ImportThunk_0040122c @ 0040122c ==== 
 * signature: HRESULT __stdcall ImportThunk_0040122c(VARIANTARG * pvarg)
 * body: 0040122c-00401231
 * thunk to: OLEAUT32.DLL::VariantClear
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot0040f198
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot0040f198 */

HRESULT __stdcall ImportThunk_0040122c(VARIANTARG *pvarg)

{
  HRESULT HVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040122c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  HVar1 = VariantClear(pvarg);
  return HVar1;
}



/* ==== ImportThunk_00401234 @ 00401234 ==== 
 * signature: HRESULT __stdcall ImportThunk_00401234(VARIANT * pvarDest, VARIANTARG * pvargSrc)
 * body: 00401234-00401239
 * thunk to: OLEAUT32.DLL::VariantCopyInd
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot0040f194
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot0040f194 */

HRESULT __stdcall ImportThunk_00401234(VARIANT *pvarDest,VARIANTARG *pvargSrc)

{
  HRESULT HVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00401234. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  HVar1 = VariantCopyInd(pvarDest,pvargSrc);
  return HVar1;
}



/* ==== ImportThunk_0040123c @ 0040123c ==== 
 * signature: HRESULT __stdcall ImportThunk_0040123c(VARIANTARG * pvargDest, VARIANTARG * pvarSrc, LCID lcid, USHORT wFlags, VARTYPE vt)
 * body: 0040123c-00401241
 * thunk to: OLEAUT32.DLL::VariantChangeTypeEx
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot0040f190
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot0040f190 */

HRESULT __stdcall
ImportThunk_0040123c(VARIANTARG *pvargDest,VARIANTARG *pvarSrc,LCID lcid,USHORT wFlags,VARTYPE vt)

{
  HRESULT HVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040123c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  HVar1 = VariantChangeTypeEx(pvargDest,pvarSrc,lcid,wFlags,vt);
  return HVar1;
}



/* ==== ImportThunk_00401244 @ 00401244 ==== 
 * signature: HLOCAL __stdcall ImportThunk_00401244(UINT uFlags, SIZE_T uBytes)
 * body: 00401244-00401249
 * thunk to: KERNEL32.DLL::LocalAlloc
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot0040f134
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot0040f134 */

HLOCAL __stdcall ImportThunk_00401244(UINT uFlags,SIZE_T uBytes)

{
  HLOCAL pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00401244. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = LocalAlloc(uFlags,uBytes);
  return pvVar1;
}



/* ==== ImportThunk_0040124c @ 0040124c ==== 
 * signature: HLOCAL __stdcall ImportThunk_0040124c(HLOCAL hMem)
 * body: 0040124c-00401251
 * thunk to: KERNEL32.DLL::LocalFree
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot0040f130
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot0040f130 */

HLOCAL __stdcall ImportThunk_0040124c(HLOCAL hMem)

{
  HLOCAL pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040124c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = LocalFree(hMem);
  return pvVar1;
}



/* ==== ImportThunk_00401254 @ 00401254 ==== 
 * signature: LPVOID __stdcall ImportThunk_00401254(LPVOID lpAddress, SIZE_T dwSize, DWORD flAllocationType, DWORD flProtect)
 * body: 00401254-00401259
 * thunk to: KERNEL32.DLL::VirtualAlloc
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot0040f12c
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot0040f12c */

LPVOID __stdcall
ImportThunk_00401254(LPVOID lpAddress,SIZE_T dwSize,DWORD flAllocationType,DWORD flProtect)

{
  LPVOID pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00401254. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = VirtualAlloc(lpAddress,dwSize,flAllocationType,flProtect);
  return pvVar1;
}



/* ==== ImportThunk_0040125c @ 0040125c ==== 
 * signature: BOOL __stdcall ImportThunk_0040125c(LPVOID lpAddress, SIZE_T dwSize, DWORD dwFreeType)
 * body: 0040125c-00401261
 * thunk to: KERNEL32.DLL::VirtualFree
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot0040f128
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot0040f128 */

BOOL __stdcall ImportThunk_0040125c(LPVOID lpAddress,SIZE_T dwSize,DWORD dwFreeType)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040125c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = VirtualFree(lpAddress,dwSize,dwFreeType);
  return BVar1;
}



/* ==== ImportThunk_00401264 @ 00401264 ==== 
 * signature: void __stdcall ImportThunk_00401264(LPCRITICAL_SECTION lpCriticalSection)
 * body: 00401264-00401269
 * thunk to: KERNEL32.DLL::InitializeCriticalSection
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot0040f124
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot0040f124 */

void __stdcall ImportThunk_00401264(LPCRITICAL_SECTION lpCriticalSection)

{
                    /* WARNING: Could not recover jumptable at 0x00401264. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  InitializeCriticalSection(lpCriticalSection);
  return;
}



/* ==== ImportThunk_0040126c @ 0040126c ==== 
 * signature: void __stdcall ImportThunk_0040126c(LPCRITICAL_SECTION lpCriticalSection)
 * body: 0040126c-00401271
 * thunk to: KERNEL32.DLL::EnterCriticalSection
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot0040f120
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot0040f120 */

void __stdcall ImportThunk_0040126c(LPCRITICAL_SECTION lpCriticalSection)

{
                    /* WARNING: Could not recover jumptable at 0x0040126c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  EnterCriticalSection(lpCriticalSection);
  return;
}



/* ==== ImportThunk_00401274 @ 00401274 ==== 
 * signature: void __stdcall ImportThunk_00401274(LPCRITICAL_SECTION lpCriticalSection)
 * body: 00401274-00401279
 * thunk to: KERNEL32.DLL::LeaveCriticalSection
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot0040f11c
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot0040f11c */

void __stdcall ImportThunk_00401274(LPCRITICAL_SECTION lpCriticalSection)

{
                    /* WARNING: Could not recover jumptable at 0x00401274. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LeaveCriticalSection(lpCriticalSection);
  return;
}



/* ==== ImportThunk_0040127c @ 0040127c ==== 
 * signature: void __stdcall ImportThunk_0040127c(LPCRITICAL_SECTION lpCriticalSection)
 * body: 0040127c-00401281
 * thunk to: KERNEL32.DLL::DeleteCriticalSection
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot0040f118
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot0040f118 */

void __stdcall ImportThunk_0040127c(LPCRITICAL_SECTION lpCriticalSection)

{
                    /* WARNING: Could not recover jumptable at 0x0040127c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DeleteCriticalSection(lpCriticalSection);
  return;
}



/* ==== FUN_00401284 @ 00401284 ==== 
 * signature: int * __register FUN_00401284(void)
 * body: 00401284-004012d2
 */

int * FUN_00401284(void)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  
  if (DAT_0040e438 == (int *)0x0) {
    puVar1 = ImportThunk_00401244(0,0x644);
    if (puVar1 == (undefined4 *)0x0) {
      return (int *)0x0;
    }
    *puVar1 = DAT_0040e434;
    iVar3 = 0;
    DAT_0040e434 = puVar1;
    do {
      piVar2 = puVar1 + iVar3 * 4 + 1;
      *piVar2 = (int)DAT_0040e438;
      iVar3 = iVar3 + 1;
      DAT_0040e438 = piVar2;
    } while (iVar3 != 100);
  }
  piVar2 = DAT_0040e438;
  DAT_0040e438 = (int *)*DAT_0040e438;
  return piVar2;
}



/* ==== FUN_004012d4 @ 004012d4 ==== 
 * signature: undefined __register FUN_004012d4(int param_1)
 * body: 004012d4-004012d9
 */

void FUN_004012d4(int param_1)

{
  *(int *)param_1 = param_1;
  *(int *)(param_1 + 4) = param_1;
  return;
}



/* ==== FUN_004012dc @ 004012dc ==== 
 * signature: undefined4 __register FUN_004012dc(int * param_1, int * param_2)
 * body: 004012dc-0040130b
 */

undefined4 FUN_004012dc(int *param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = FUN_00401284();
  if (piVar2 == (int *)0x0) {
    return 0;
  }
  piVar2[2] = *param_2;
  piVar2[3] = param_2[1];
  iVar1 = *param_1;
  *piVar2 = iVar1;
  piVar2[1] = (int)param_1;
  *(int **)(iVar1 + 4) = piVar2;
  *param_1 = (int)piVar2;
  return CONCAT31((int3)((uint)piVar2 >> 8),1);
}



/* ==== FUN_0040130c @ 0040130c ==== 
 * signature: undefined __register FUN_0040130c(int * param_1)
 * body: 0040130c-00401323
 */

void FUN_0040130c(int *param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)param_1[1];
  iVar2 = *param_1;
  *piVar1 = iVar2;
  *(int **)(iVar2 + 4) = piVar1;
  *param_1 = (int)DAT_0040e438;
  DAT_0040e438 = param_1;
  return;
}



/* ==== FUN_00401324 @ 00401324 ==== 
 * signature: undefined __register FUN_00401324(int * param_1, int * param_2, int * param_3)
 * body: 00401324-00401394
 */

void FUN_00401324(int *param_1,int *param_2,int *param_3)

{
  int *piVar1;
  undefined4 uVar2;
  int *piVar3;
  
  piVar3 = (int *)*param_1;
  *param_3 = *param_2;
  param_3[1] = param_2[1];
  do {
    piVar1 = (int *)*piVar3;
    if (piVar3[2] + piVar3[3] == *param_3) {
      FUN_0040130c(piVar3);
      *param_3 = piVar3[2];
      param_3[1] = param_3[1] + piVar3[3];
    }
    else if (piVar3[2] == *param_3 + param_3[1]) {
      FUN_0040130c(piVar3);
      param_3[1] = param_3[1] + piVar3[3];
    }
    piVar3 = piVar1;
  } while (param_1 != piVar1);
  uVar2 = FUN_004012dc(param_1,param_3);
  if ((char)uVar2 == '\0') {
    *param_3 = 0;
  }
  return;
}



/* ==== FUN_00401398 @ 00401398 ==== 
 * signature: undefined4 __register FUN_00401398(int * param_1, uint * param_2)
 * body: 00401398-00401426
 */

undefined4 FUN_00401398(int *param_1,uint *param_2)

{
  uint uVar1;
  uint uVar2;
  int *piVar3;
  int local_18;
  int local_14;
  
  piVar3 = param_1;
  while( true ) {
    uVar1 = *param_2;
    uVar2 = piVar3[2];
    if ((uVar2 <= uVar1) && (uVar1 + param_2[1] <= uVar2 + piVar3[3])) break;
    piVar3 = (int *)*piVar3;
    if (param_1 == piVar3) {
      return 0;
    }
  }
  if (uVar1 == uVar2) {
    piVar3[2] = piVar3[2] + param_2[1];
    uVar2 = param_2[1];
    piVar3[3] = piVar3[3] - uVar2;
    if (piVar3[3] == 0) {
      uVar2 = FUN_0040130c(piVar3);
    }
  }
  else if (*param_2 + param_2[1] == uVar2 + piVar3[3]) {
    piVar3[3] = piVar3[3] - param_2[1];
  }
  else {
    local_18 = *param_2 + param_2[1];
    local_14 = (uVar2 + piVar3[3]) - local_18;
    piVar3[3] = *param_2 - uVar2;
    uVar2 = FUN_004012dc(piVar3,&local_18);
    if ((char)uVar2 == '\0') {
      return 0;
    }
  }
  return CONCAT31((int3)(uVar2 >> 8),1);
}



/* ==== FUN_00401428 @ 00401428 ==== 
 * signature: undefined __register FUN_00401428(int param_1, int * param_2)
 * body: 00401428-0040148a
 */

void FUN_00401428(int param_1,int *param_2)

{
  LPVOID pvVar1;
  undefined4 uVar2;
  SIZE_T dwSize;
  
  if (param_1 < 0x100000) {
    dwSize = 0x100000;
  }
  else {
    dwSize = param_1 + 0xffffU & 0xffff0000;
  }
  param_2[1] = dwSize;
  pvVar1 = ImportThunk_00401254((LPVOID)0x0,dwSize,0x2000,1);
  *param_2 = (int)pvVar1;
  if (pvVar1 != (LPVOID)0x0) {
    uVar2 = FUN_004012dc(&DAT_0040e43c,param_2);
    if ((char)uVar2 == '\0') {
      ImportThunk_0040125c((LPVOID)*param_2,0,0x8000);
      *param_2 = 0;
    }
  }
  return;
}



/* ==== FUN_0040148c @ 0040148c ==== 
 * signature: undefined __register FUN_0040148c(LPVOID param_1, int param_2, int * param_3)
 * body: 0040148c-00401502
 */

void FUN_0040148c(LPVOID param_1,int param_2,int *param_3)

{
  LPVOID pvVar1;
  undefined4 uVar2;
  uint dwSize;
  
  param_3[1] = 0x100000;
  pvVar1 = ImportThunk_00401254(param_1,0x100000,0x2000,4);
  *param_3 = (int)pvVar1;
  if (pvVar1 == (LPVOID)0x0) {
    dwSize = param_2 + 0xffffU & 0xffff0000;
    param_3[1] = dwSize;
    pvVar1 = ImportThunk_00401254(param_1,dwSize,0x2000,4);
    *param_3 = (int)pvVar1;
  }
  if (*param_3 != 0) {
    uVar2 = FUN_004012dc(&DAT_0040e43c,param_3);
    if ((char)uVar2 == '\0') {
      ImportThunk_0040125c((LPVOID)*param_3,0,0x8000);
      *param_3 = 0;
    }
  }
  return;
}



/* ==== FUN_00401504 @ 00401504 ==== 
 * signature: undefined __register FUN_00401504(LPVOID param_1, int param_2, undefined4 * param_3)
 * body: 00401504-004015bb
 */

void FUN_00401504(LPVOID param_1,int param_2,undefined4 *param_3)

{
  int *piVar1;
  LPVOID lpAddress;
  BOOL BVar2;
  int *piVar3;
  LPVOID local_1c;
  uint local_18;
  
  local_1c = (LPVOID)0xffffffff;
  local_18 = 0;
  piVar1 = DAT_0040e43c;
  while (piVar3 = piVar1, (int **)piVar3 != &DAT_0040e43c) {
    piVar1 = (int *)*piVar3;
    lpAddress = (LPVOID)piVar3[2];
    if ((param_1 <= lpAddress) &&
       ((uint)((int)lpAddress + piVar3[3]) <= (uint)(param_2 + (int)param_1))) {
      if (lpAddress < local_1c) {
        local_1c = lpAddress;
      }
      if (local_18 < (uint)((int)lpAddress + piVar3[3])) {
        local_18 = (int)lpAddress + piVar3[3];
      }
      BVar2 = ImportThunk_0040125c(lpAddress,0,0x8000);
      if (BVar2 == 0) {
        DAT_0040e418 = 1;
      }
      FUN_0040130c(piVar3);
    }
  }
  *param_3 = 0;
  if (local_18 != 0) {
    *param_3 = local_1c;
    param_3[1] = local_18 - (int)local_1c;
  }
  return;
}



/* ==== FUN_004015bc @ 004015bc ==== 
 * signature: undefined __register FUN_004015bc(uint param_1, int param_2, undefined4 * param_3)
 * body: 004015bc-0040164d
 */

void FUN_004015bc(uint param_1,int param_2,undefined4 *param_3)

{
  LPVOID pvVar1;
  LPVOID pvVar2;
  LPVOID lpAddress;
  LPVOID pvVar3;
  undefined4 *puVar4;
  LPVOID pvVar5;
  
  pvVar3 = (LPVOID)(param_1 & 0xfffff000);
  pvVar2 = (LPVOID)(param_1 + param_2 + 0xfff & 0xfffff000);
  *param_3 = pvVar3;
  param_3[1] = (int)pvVar2 - (int)pvVar3;
  puVar4 = DAT_0040e43c;
  while( true ) {
    if ((undefined4 **)puVar4 == &DAT_0040e43c) {
      return;
    }
    pvVar1 = (LPVOID)puVar4[2];
    lpAddress = pvVar1;
    if (pvVar1 < pvVar3) {
      lpAddress = pvVar3;
    }
    pvVar5 = (LPVOID)(puVar4[3] + (int)pvVar1);
    if (pvVar2 < (LPVOID)(puVar4[3] + (int)pvVar1)) {
      pvVar5 = pvVar2;
    }
    if ((lpAddress < pvVar5) &&
       (pvVar1 = ImportThunk_00401254(lpAddress,(int)pvVar5 - (int)lpAddress,0x1000,4),
       pvVar1 == (LPVOID)0x0)) break;
    puVar4 = (undefined4 *)*puVar4;
  }
  *param_3 = 0;
  return;
}



/* ==== FUN_00401650 @ 00401650 ==== 
 * signature: undefined __register FUN_00401650(int param_1, int param_2, undefined4 * param_3)
 * body: 00401650-004016cc
 */

void FUN_00401650(int param_1,int param_2,undefined4 *param_3)

{
  LPVOID pvVar1;
  BOOL BVar2;
  LPVOID lpAddress;
  LPVOID pvVar3;
  LPVOID pvVar4;
  undefined4 *puVar5;
  LPVOID pvVar6;
  
  pvVar4 = (LPVOID)(param_1 + 0xfffU & 0xfffff000);
  pvVar3 = (LPVOID)(param_1 + param_2 & 0xfffff000);
  *param_3 = pvVar4;
  param_3[1] = (int)pvVar3 - (int)pvVar4;
  for (puVar5 = DAT_0040e43c; (undefined4 **)puVar5 != &DAT_0040e43c; puVar5 = (undefined4 *)*puVar5
      ) {
    pvVar1 = (LPVOID)puVar5[2];
    lpAddress = pvVar1;
    if (pvVar1 < pvVar4) {
      lpAddress = pvVar4;
    }
    pvVar6 = (LPVOID)(puVar5[3] + (int)pvVar1);
    if (pvVar3 < (LPVOID)(puVar5[3] + (int)pvVar1)) {
      pvVar6 = pvVar3;
    }
    if (lpAddress < pvVar6) {
      BVar2 = ImportThunk_0040125c(lpAddress,(int)pvVar6 - (int)lpAddress,0x4000);
      if (BVar2 == 0) {
        DAT_0040e418 = 2;
      }
    }
  }
  return;
}



/* ==== FUN_004016d0 @ 004016d0 ==== 
 * signature: undefined __register FUN_004016d0(int param_1, int * param_2)
 * body: 004016d0-0040175d
 */

void FUN_004016d0(int param_1,int *param_2)

{
  int *piVar1;
  uint uVar2;
  int local_18 [2];
  
  uVar2 = param_1 + 0x3fffU & 0xffffc000;
  piVar1 = DAT_0040e44c;
  do {
    for (; (int **)piVar1 != &DAT_0040e44c; piVar1 = (int *)*piVar1) {
      if ((int)uVar2 <= piVar1[3]) {
        FUN_004015bc(piVar1[2],uVar2,param_2);
        if (*param_2 == 0) {
          return;
        }
        piVar1[2] = piVar1[2] + param_2[1];
        piVar1[3] = piVar1[3] - param_2[1];
        if (piVar1[3] != 0) {
          return;
        }
        FUN_0040130c(piVar1);
        return;
      }
    }
    FUN_00401428(uVar2,param_2);
    if (*param_2 == 0) {
      return;
    }
    FUN_00401324((int *)&DAT_0040e44c,param_2,local_18);
    piVar1 = DAT_0040e44c;
  } while (local_18[0] != 0);
  FUN_00401504((LPVOID)*param_2,param_2[1],local_18);
  *param_2 = 0;
  return;
}



/* ==== FUN_00401760 @ 00401760 ==== 
 * signature: undefined __register FUN_00401760(LPVOID param_1, int param_2, int * param_3)
 * body: 00401760-00401882
 */

void FUN_00401760(LPVOID param_1,int param_2,int *param_3)

{
  int *piVar1;
  uint uVar2;
  LPVOID local_20;
  int local_1c;
  int local_18 [2];
  
  uVar2 = param_2 + 0x3fffU & 0xffffc000;
  piVar1 = DAT_0040e44c;
LAB_00401786:
  do {
    for (; ((int **)piVar1 != &DAT_0040e44c && (param_1 != (LPVOID)piVar1[2]));
        piVar1 = (int *)*piVar1) {
    }
    if (param_1 == (LPVOID)piVar1[2]) {
      if ((int)uVar2 <= piVar1[3]) goto LAB_00401833;
      FUN_0040148c((LPVOID)(piVar1[2] + piVar1[3]),uVar2 - piVar1[3],(int *)&local_20);
      if (local_20 != (LPVOID)0x0) {
        FUN_00401324((int *)&DAT_0040e44c,(int *)&local_20,local_18);
        piVar1 = DAT_0040e44c;
        if (local_18[0] == 0) {
          FUN_00401504(local_20,local_1c,local_18);
          *param_3 = 0;
          return;
        }
        goto LAB_00401786;
      }
    }
    FUN_0040148c(param_1,uVar2,(int *)&local_20);
    if (local_20 == (LPVOID)0x0) {
LAB_00401833:
      if ((param_1 != (LPVOID)piVar1[2]) || (piVar1[3] < (int)uVar2)) {
        *param_3 = 0;
        return;
      }
      FUN_004015bc((uint)piVar1[2],uVar2,param_3);
      if (*param_3 == 0) {
        return;
      }
      piVar1[2] = piVar1[2] + param_3[1];
      piVar1[3] = piVar1[3] - param_3[1];
      if (piVar1[3] != 0) {
        return;
      }
      FUN_0040130c(piVar1);
      return;
    }
    FUN_00401324((int *)&DAT_0040e44c,(int *)&local_20,local_18);
    piVar1 = DAT_0040e44c;
    if (local_18[0] == 0) {
      FUN_00401504(local_20,local_1c,local_18);
      *param_3 = 0;
      return;
    }
  } while( true );
}



/* ==== FUN_00401884 @ 00401884 ==== 
 * signature: undefined __register FUN_00401884(int param_1, int param_2, int * param_3)
 * body: 00401884-0040190f
 */

void FUN_00401884(int param_1,int param_2,int *param_3)

{
  uint uVar1;
  uint uVar2;
  LPVOID local_1c;
  int local_18;
  LPVOID local_14;
  int local_10;
  
  uVar1 = param_1 + 0x3fffU & 0xffffc000;
  uVar2 = param_2 + param_1 & 0xffffc000;
  if (uVar1 < uVar2) {
    FUN_00401650(uVar1,uVar2 - uVar1,param_3);
    FUN_00401324(&DAT_0040e44c,param_3,(int *)&local_1c);
    if (local_1c != (LPVOID)0x0) {
      FUN_00401504(local_1c,local_18,&local_14);
      local_1c = local_14;
      local_18 = local_10;
    }
    if (local_1c != (LPVOID)0x0) {
      FUN_00401398(&DAT_0040e44c,(uint *)&local_1c);
    }
  }
  else {
    *param_3 = 0;
  }
  return;
}



/* ==== FUN_00401910 @ 00401910 ==== 
 * signature: undefined __register FUN_00401910(void)
 * body: 00401910-004019c5
 */

void FUN_00401910(void)

{
  int iVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_10;
  
  uStack_10 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_10;
  ImportThunk_00401264((LPCRITICAL_SECTION)&DAT_0040e41c);
  if (DAT_0040e032 != '\0') {
    ImportThunk_0040126c((LPCRITICAL_SECTION)&DAT_0040e41c);
  }
  FUN_004012d4(0x40e43c);
  FUN_004012d4(0x40e44c);
  FUN_004012d4(0x40e478);
  DAT_0040e474 = ImportThunk_00401244(0,0xff8);
  if (DAT_0040e474 != (HLOCAL)0x0) {
    iVar1 = 3;
    do {
      *(undefined4 *)((int)DAT_0040e474 + iVar1 * 4 + -0xc) = 0;
      iVar1 = iVar1 + 1;
    } while (iVar1 != 0x401);
    DAT_0040e460 = &DAT_0040e45c;
    DAT_0040e45c = &DAT_0040e45c;
    DAT_0040e468 = &DAT_0040e45c;
    DAT_0040e415 = 1;
  }
  *in_FS_OFFSET = uStack_10;
  if (DAT_0040e032 != '\0') {
    uStack_10 = 0x4019c5;
    ImportThunk_00401274((LPCRITICAL_SECTION)&DAT_0040e41c);
  }
  return;
}



/* ==== thunk_FUN_00402ddc @ 004019c6 ==== 
 * signature: undefined4 __register thunk_FUN_00402ddc(void)
 * body: 004019c6-004019ca
 * thunk to: FUN_00402ddc
 */

undefined4 thunk_FUN_00402ddc(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402ddc();
  return uVar1;
}



/* ==== FUN_004019cb @ 004019cb ==== 
 * signature: undefined __register FUN_004019cb(void)
 * body: 004019cb-004019cc
 */

void FUN_004019cb(void)

{
  if (DAT_0040e032 != '\0') {
    ImportThunk_00401274((LPCRITICAL_SECTION)&DAT_0040e41c);
  }
  return;
}



/* ==== FUN_004019cd @ 004019cd ==== 
 * signature: undefined1 __register FUN_004019cd(void)
 * body: 004019cd-004019d3
 */

undefined1 FUN_004019cd(void)

{
  return DAT_0040e415;
}



/* ==== FUN_004019d4 @ 004019d4 ==== 
 * signature: undefined __register FUN_004019d4(void)
 * body: 004019d4-00401aab;00401ab3-00401ab5
 */

void FUN_004019d4(void)

{
  undefined4 *puVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_14;
  
  if (DAT_0040e415 == '\0') {
    return;
  }
  uStack_14 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_14;
  if (DAT_0040e032 != '\0') {
    ImportThunk_0040126c((LPCRITICAL_SECTION)&DAT_0040e41c);
  }
  DAT_0040e415 = 0;
  ImportThunk_0040124c(DAT_0040e474);
  DAT_0040e474 = (HLOCAL)0x0;
  for (puVar1 = DAT_0040e43c; (undefined4 **)puVar1 != &DAT_0040e43c; puVar1 = (undefined4 *)*puVar1
      ) {
    ImportThunk_0040125c((LPVOID)puVar1[2],0,0x8000);
  }
  FUN_004012d4(0x40e43c);
  FUN_004012d4(0x40e44c);
  FUN_004012d4(0x40e478);
  puVar1 = DAT_0040e434;
  while (puVar1 != (undefined4 *)0x0) {
    DAT_0040e434 = (undefined4 *)*puVar1;
    ImportThunk_0040124c(puVar1);
    puVar1 = DAT_0040e434;
  }
  DAT_0040e434 = puVar1;
  *in_FS_OFFSET = uStack_14;
  if (DAT_0040e032 != '\0') {
    uStack_14 = 0x401aa1;
    ImportThunk_00401274((LPCRITICAL_SECTION)&DAT_0040e41c);
  }
  uStack_14 = 0x401aab;
  ImportThunk_0040127c((LPCRITICAL_SECTION)&DAT_0040e41c);
  return;
}



/* ==== thunk_FUN_00402ddc @ 00401aac ==== 
 * signature: undefined4 __register thunk_FUN_00402ddc(void)
 * body: 00401aac-00401ab0
 * thunk to: FUN_00402ddc
 */

undefined4 thunk_FUN_00402ddc(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402ddc();
  return uVar1;
}



/* ==== FUN_00401ab1 @ 00401ab1 ==== 
 * signature: undefined __register FUN_00401ab1(void)
 * body: 00401ab1-00401ab2
 */

void FUN_00401ab1(void)

{
  if (DAT_0040e032 != '\0') {
    ImportThunk_00401274((LPCRITICAL_SECTION)&DAT_0040e41c);
  }
  ImportThunk_0040127c((LPCRITICAL_SECTION)&DAT_0040e41c);
  return;
}



/* ==== FUN_00401ab8 @ 00401ab8 ==== 
 * signature: undefined __register FUN_00401ab8(int * param_1)
 * body: 00401ab8-00401b0a
 */

void FUN_00401ab8(int *param_1)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  
  if (param_1 == DAT_0040e468) {
    DAT_0040e468 = (int *)param_1[1];
  }
  piVar1 = (int *)param_1[1];
  uVar2 = param_1[2];
  if ((int)uVar2 < 0x1001) {
    if (param_1 != piVar1) {
      *(int **)(DAT_0040e474 + -0xc + (uVar2 & 0xfffffffc)) = piVar1;
      iVar3 = *param_1;
      *piVar1 = iVar3;
      *(int **)(iVar3 + 4) = piVar1;
      return;
    }
    *(undefined4 *)(DAT_0040e474 + -0xc + (uVar2 & 0xfffffffc)) = 0;
  }
  else {
    iVar3 = *param_1;
    *piVar1 = iVar3;
    *(int **)(iVar3 + 4) = piVar1;
  }
  return;
}



/* ==== FUN_00401b0c @ 00401b0c ==== 
 * signature: undefined4 * __register FUN_00401b0c(uint param_1)
 * body: 00401b0c-00401b3a
 */

undefined4 * FUN_00401b0c(uint param_1)

{
  undefined4 *puVar1;
  
  puVar1 = DAT_0040e478;
  while( true ) {
    if ((undefined4 **)puVar1 == &DAT_0040e478) {
      DAT_0040e418 = 3;
      return (undefined4 *)0x0;
    }
    if (((uint)puVar1[2] <= param_1) && (param_1 < (uint)(puVar1[2] + puVar1[3]))) break;
    puVar1 = (undefined4 *)*puVar1;
  }
  return puVar1;
}



/* ==== FUN_00401b3c @ 00401b3c ==== 
 * signature: undefined __register FUN_00401b3c(uint * param_1, uint param_2)
 * body: 00401b3c-00401b6b
 */

void FUN_00401b3c(uint *param_1,uint param_2)

{
  uint *puVar1;
  
  puVar1 = (uint *)((param_2 - 4) + (int)param_1);
  if (0xf < (int)param_2) {
    *puVar1 = 0x80000007;
    FUN_00401cf8(param_1,param_2 - 4);
    return;
  }
  if (3 < (int)param_2) {
    *param_1 = param_2 | 0x80000002;
    *puVar1 = param_2 | 0x80000002;
  }
  return;
}



/* ==== FUN_00401b6c @ 00401b6c ==== 
 * signature: undefined __register FUN_00401b6c(int param_1)
 * body: 00401b6c-00401b8d
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00401b6c(int param_1)

{
  _DAT_0040e3fc = _DAT_0040e3fc + 1;
  _DAT_0040e400 = _DAT_0040e400 + ((*(uint *)(param_1 + -4) & 0x7ffffffc) - 4);
  FUN_00402154(param_1);
  return;
}



/* ==== FUN_00401b90 @ 00401b90 ==== 
 * signature: undefined __register FUN_00401b90(uint * param_1, uint param_2)
 * body: 00401b90-00401bb7
 */

void FUN_00401b90(uint *param_1,uint param_2)

{
  if (0xb < (int)param_2) {
    *param_1 = param_2 | 2;
    FUN_00401b6c((int)(param_1 + 1));
    return;
  }
  if (3 < (int)param_2) {
    *param_1 = param_2 | 0x80000002;
  }
  *(uint *)((int)param_1 + param_2) = *(uint *)((int)param_1 + param_2) & 0xfffffffe;
  return;
}



/* ==== FUN_00401bb8 @ 00401bb8 ==== 
 * signature: uint __register FUN_00401bb8(int param_1)
 * body: 00401bb8-00401c24
 */

uint FUN_00401bb8(int param_1)

{
  uint uVar1;
  uint *puVar2;
  uint uVar3;
  
  uVar1 = *(uint *)(param_1 + -4);
  if ((undefined1 *)(uVar1 & 0x80000002) != &DAT_80000002) {
    DAT_0040e418 = 4;
  }
  uVar3 = uVar1 & 0x7ffffffc;
  puVar2 = (uint *)(param_1 - uVar3);
  if (((uVar1 ^ *puVar2) & 0xfffffffe) != 0) {
    DAT_0040e418 = 5;
  }
  if ((*puVar2 & 1) != 0) {
    uVar1 = puVar2[-1];
    if (uVar1 != ((int *)((int)puVar2 - uVar1))[2]) {
      DAT_0040e418 = 6;
    }
    FUN_00401ab8((int *)((int)puVar2 - uVar1));
    uVar3 = uVar3 + uVar1;
  }
  return uVar3;
}



/* ==== FUN_00401c28 @ 00401c28 ==== 
 * signature: uint __register FUN_00401c28(uint * param_1)
 * body: 00401c28-00401c5f
 */

uint FUN_00401c28(uint *param_1)

{
  uint uVar1;
  uint *puVar2;
  uint uVar3;
  
  uVar3 = 0;
  uVar1 = *param_1;
  if ((uVar1 & 0x80000000) != 0) {
    uVar3 = uVar1 & 0x7ffffffc;
    param_1 = (uint *)((int)param_1 + uVar3);
    uVar1 = *param_1;
  }
  if ((uVar1 & 2) == 0) {
    FUN_00401ab8((int *)param_1);
    uVar3 = uVar3 + param_1[2];
    puVar2 = (uint *)((int)param_1 + param_1[2]);
    *puVar2 = *puVar2 & 0xfffffffe;
  }
  return uVar3;
}



/* ==== FUN_00401c60 @ 00401c60 ==== 
 * signature: undefined4 __register FUN_00401c60(uint * param_1, int param_2)
 * body: 00401c60-00401cf7
 */

undefined4 FUN_00401c60(uint *param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  uint *puVar4;
  uint local_18;
  int local_14;
  
  piVar2 = FUN_00401b0c((uint)param_1);
  iVar1 = piVar2[2];
  if ((iVar1 + piVar2[3]) - (param_2 + (int)param_1) < 0xd) {
    param_2 = (iVar1 + piVar2[3]) - (int)param_1;
  }
  if ((int)param_1 - iVar1 < 0xc) {
    FUN_00401884(iVar1,(int)param_1 + (param_2 - piVar2[2]),(int *)&local_18);
  }
  else {
    FUN_00401884((int)(param_1 + 1),param_2 + -4,(int *)&local_18);
  }
  if (local_18 == 0) {
    uVar3 = 0;
  }
  else {
    FUN_00401b3c(param_1,local_18 - (int)param_1);
    puVar4 = (uint *)(local_18 + local_14);
    if (puVar4 < (uint *)(piVar2[2] + piVar2[3])) {
      FUN_00401b90(puVar4,(int)param_1 + (param_2 - (int)puVar4));
    }
    uVar3 = FUN_00401398(piVar2,&local_18);
    uVar3 = CONCAT31((int3)((uint)uVar3 >> 8),1);
  }
  return uVar3;
}



/* ==== FUN_00401cf8 @ 00401cf8 ==== 
 * signature: undefined __register FUN_00401cf8(uint * param_1, uint param_2)
 * body: 00401cf8-00401d75
 */

void FUN_00401cf8(uint *param_1,uint param_2)

{
  uint *puVar1;
  uint uVar2;
  uint *puVar3;
  undefined4 uVar4;
  
  param_1[2] = param_2;
  *(uint *)((int)param_1 + (param_2 - 4)) = param_2;
  if ((int)param_2 < 0x1001) {
    puVar1 = *(uint **)(DAT_0040e474 + -0xc + (param_2 >> 2) * 4);
    if (puVar1 == (uint *)0x0) {
      *(uint **)(DAT_0040e474 + -0xc + (param_2 >> 2) * 4) = param_1;
      param_1[1] = (uint)param_1;
      *param_1 = (uint)param_1;
    }
    else {
      uVar2 = *puVar1;
      param_1[1] = (uint)puVar1;
      *param_1 = uVar2;
      *puVar1 = (uint)param_1;
      *(uint **)(uVar2 + 4) = param_1;
    }
  }
  else {
    if ((0x3bff < (int)param_2) && (uVar4 = FUN_00401c60(param_1,param_2), (char)uVar4 != '\0')) {
      return;
    }
    puVar1 = DAT_0040e468;
    uVar2 = *DAT_0040e468;
    puVar3 = param_1;
    param_1[1] = (uint)DAT_0040e468;
    DAT_0040e468 = puVar3;
    *param_1 = uVar2;
    *puVar1 = (uint)param_1;
    *(uint **)(uVar2 + 4) = param_1;
  }
  return;
}



/* ==== FUN_00401d78 @ 00401d78 ==== 
 * signature: undefined __register FUN_00401d78(void)
 * body: 00401d78-00401dc1
 */

void FUN_00401d78(void)

{
  if (0 < (int)DAT_0040e46c) {
    if ((int)DAT_0040e46c < 0xc) {
      DAT_0040e418 = 7;
    }
    else {
      *DAT_0040e470 = DAT_0040e46c | 2;
      FUN_00401b6c((int)(DAT_0040e470 + 1));
      DAT_0040e470 = (uint *)0x0;
      DAT_0040e46c = 0;
    }
  }
  return;
}



/* ==== FUN_00401dc4 @ 00401dc4 ==== 
 * signature: undefined4 __register FUN_00401dc4(uint * param_1)
 * body: 00401dc4-00401e4c
 */

undefined4 FUN_00401dc4(uint *param_1)

{
  undefined4 uVar1;
  uint uVar2;
  uint local_1c;
  uint local_18;
  uint local_14;
  int local_10;
  
  local_1c = *param_1;
  local_18 = param_1[1];
  FUN_00401d78();
  FUN_00401324(&DAT_0040e478,(int *)&local_1c,(int *)&local_14);
  if (local_14 == 0) {
    uVar1 = 0;
  }
  else {
    if (local_14 < local_1c) {
      uVar2 = FUN_00401bb8(local_1c);
      local_1c = local_1c - uVar2;
      local_18 = local_18 + uVar2;
    }
    if ((uint *)(local_1c + local_18) < (uint *)(local_14 + local_10)) {
      uVar2 = FUN_00401c28((uint *)(local_1c + local_18));
      local_18 = local_18 + uVar2;
    }
    if ((uint *)(local_14 + local_10) == (uint *)(local_1c + local_18)) {
      FUN_00401b3c((uint *)(local_1c + local_18) + -1,4);
      local_18 = local_18 - 4;
    }
    DAT_0040e470 = local_1c;
    DAT_0040e46c = local_18;
    uVar1 = CONCAT31((int3)(local_18 >> 8),1);
  }
  return uVar1;
}



/* ==== FUN_00401e50 @ 00401e50 ==== 
 * signature: undefined4 __register FUN_00401e50(int param_1)
 * body: 00401e50-00401e7a
 */

undefined4 FUN_00401e50(int param_1)

{
  undefined4 uVar1;
  uint local_c [2];
  
  FUN_004016d0(param_1 + 4,(int *)local_c);
  if ((local_c[0] != 0) && (uVar1 = FUN_00401dc4(local_c), (char)uVar1 != '\0')) {
    return CONCAT31((int3)((uint)uVar1 >> 8),1);
  }
  return 0;
}



/* ==== FUN_00401e7c @ 00401e7c ==== 
 * signature: undefined4 __register FUN_00401e7c(LPVOID param_1, int param_2)
 * body: 00401e7c-00401eac
 */

undefined4 FUN_00401e7c(LPVOID param_1,int param_2)

{
  undefined4 uVar1;
  uint local_10 [2];
  
  FUN_00401760(param_1,param_2 + 4,(int *)local_10);
  if ((local_10[0] != 0) && (uVar1 = FUN_00401dc4(local_10), (char)uVar1 != '\0')) {
    return CONCAT31((int3)((uint)uVar1 >> 8),1);
  }
  return 0;
}



/* ==== FUN_00401eb0 @ 00401eb0 ==== 
 * signature: int __register FUN_00401eb0(uint param_1)
 * body: 00401eb0-00401ed4
 */

int FUN_00401eb0(uint param_1)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = param_1 >> 2;
  if (uVar2 < 0x401) {
    do {
      iVar1 = *(int *)(DAT_0040e474 + -0xc + uVar2 * 4);
      if (iVar1 != 0) {
        return iVar1;
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 != 0x401);
  }
  return 0;
}



/* ==== FUN_00401ed8 @ 00401ed8 ==== 
 * signature: uint * __register FUN_00401ed8(uint param_1)
 * body: 00401ed8-00401fcb
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint * FUN_00401ed8(uint param_1)

{
  uint *puVar1;
  uint *puVar2;
  undefined4 uVar3;
  uint uVar4;
  
  while ((puVar1 = DAT_0040e468, puVar2 = DAT_0040e460, (int)DAT_0040e460[2] < (int)param_1 &&
         (uVar4 = DAT_0040e468[2], puVar2 = DAT_0040e468, (int)uVar4 < (int)param_1))) {
    DAT_0040e468[2] = param_1;
    puVar2 = puVar1;
    do {
      puVar2 = (uint *)puVar2[1];
    } while ((int)puVar2[2] < (int)param_1);
    DAT_0040e468[2] = uVar4;
    puVar1 = puVar2;
    if ((puVar2 != DAT_0040e468) ||
       (((int)param_1 < 0x1001 &&
        (puVar2 = (uint *)FUN_00401eb0(param_1), puVar1 = DAT_0040e468, puVar2 != (uint *)0x0))))
    break;
    uVar3 = FUN_00401e50(param_1);
    puVar2 = DAT_0040e470;
    if ((char)uVar3 == '\0') {
      return (uint *)0x0;
    }
    if ((int)param_1 <= DAT_0040e46c) {
      DAT_0040e46c = DAT_0040e46c - param_1;
      if (DAT_0040e46c < 0xc) {
        param_1 = param_1 + DAT_0040e46c;
        DAT_0040e46c = 0;
      }
      DAT_0040e470 = (uint *)((int)DAT_0040e470 + param_1);
      *puVar2 = param_1 | 2;
      _DAT_0040e3fc = _DAT_0040e3fc + 1;
      _DAT_0040e400 = _DAT_0040e400 + (param_1 - 4);
      return puVar2 + 1;
    }
  }
  DAT_0040e468 = puVar1;
  FUN_00401ab8((int *)puVar2);
  uVar4 = puVar2[2];
  if ((int)(uVar4 - param_1) < 0xc) {
    if (puVar2 == DAT_0040e468) {
      DAT_0040e468 = (uint *)puVar2[1];
    }
    *(uint *)((int)puVar2 + uVar4) = *(uint *)((int)puVar2 + uVar4) & 0xfffffffe;
  }
  else {
    FUN_00401cf8((uint *)((int)puVar2 + param_1),uVar4 - param_1);
    uVar4 = param_1;
  }
  *puVar2 = uVar4 | 2;
  _DAT_0040e3fc = _DAT_0040e3fc + 1;
  _DAT_0040e400 = _DAT_0040e400 + (uVar4 - 4);
  return puVar2 + 1;
}



/* ==== FUN_00401fcc @ 00401fcc ==== 
 * signature: uint * __register FUN_00401fcc(int param_1)
 * body: 00401fcc-0040213f
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint * FUN_00401fcc(int param_1)

{
  uint *puVar1;
  char cVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_24;
  
  if (DAT_0040e415 == '\0') {
    cVar2 = FUN_00401910();
    if (cVar2 == '\0') {
      puVar3 = (uint *)FUN_00402147();
      return puVar3;
    }
  }
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  if (DAT_0040e032 != '\0') {
    ImportThunk_0040126c((LPCRITICAL_SECTION)&DAT_0040e41c);
  }
  puVar3 = DAT_0040e470;
  uVar5 = param_1 + 7U & 0xfffffffc;
  if ((int)uVar5 < 0xc) {
    uVar5 = 0xc;
  }
  if ((int)uVar5 < 0x1001) {
    uVar4 = uVar5;
    if ((int)uVar5 < 0) {
      uVar4 = uVar5 + 3;
    }
    puVar1 = *(uint **)(DAT_0040e474 + -0xc + ((int)uVar4 >> 2) * 4);
    if (puVar1 != (uint *)0x0) {
      *(uint *)((int)puVar1 + uVar5) = *(uint *)((int)puVar1 + uVar5) & 0xfffffffe;
      puVar3 = (uint *)puVar1[1];
      if (puVar1 == puVar3) {
        uVar4 = uVar5;
        if ((int)uVar5 < 0) {
          uVar4 = uVar5 + 3;
        }
        *(undefined4 *)(DAT_0040e474 + -0xc + ((int)uVar4 >> 2) * 4) = 0;
      }
      else {
        uVar4 = uVar5;
        if ((int)uVar5 < 0) {
          uVar4 = uVar5 + 3;
        }
        *(uint **)(DAT_0040e474 + -0xc + ((int)uVar4 >> 2) * 4) = puVar3;
        uVar4 = *puVar1;
        *(uint **)(uVar4 + 4) = puVar3;
        *puVar3 = uVar4;
      }
      *puVar1 = puVar1[2] | 2;
      _DAT_0040e3fc = _DAT_0040e3fc + 1;
      _DAT_0040e400 = _DAT_0040e400 + (uVar5 - 4);
      FUN_00402f34();
      puVar3 = (uint *)FUN_00402147();
      return puVar3;
    }
  }
  if ((int)uVar5 <= DAT_0040e46c) {
    DAT_0040e46c = DAT_0040e46c - uVar5;
    if (DAT_0040e46c < 0xc) {
      uVar5 = uVar5 + DAT_0040e46c;
      DAT_0040e46c = 0;
    }
    DAT_0040e470 = (uint *)((int)DAT_0040e470 + uVar5);
    *puVar3 = uVar5 | 2;
    _DAT_0040e3fc = _DAT_0040e3fc + 1;
    _DAT_0040e400 = _DAT_0040e400 + (uVar5 - 4);
    FUN_00402f34();
    puVar3 = (uint *)FUN_00402147();
    return puVar3;
  }
  FUN_00401ed8(uVar5);
  puVar3 = (uint *)0x0;
  *in_FS_OFFSET = uStack_24;
  if (DAT_0040e032 != '\0') {
    uStack_24 = 0x40213f;
    ImportThunk_00401274((LPCRITICAL_SECTION)&DAT_0040e41c);
  }
  return puVar3;
}



/* ==== thunk_FUN_00402ddc @ 00402140 ==== 
 * signature: undefined4 __register thunk_FUN_00402ddc(void)
 * body: 00402140-00402144
 * thunk to: FUN_00402ddc
 */

undefined4 thunk_FUN_00402ddc(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402ddc();
  return uVar1;
}



/* ==== FUN_00402145 @ 00402145 ==== 
 * signature: undefined __register FUN_00402145(void)
 * body: 00402145-00402146
 */

void FUN_00402145(void)

{
  if (DAT_0040e032 != '\0') {
    ImportThunk_00401274((LPCRITICAL_SECTION)&DAT_0040e41c);
  }
  return;
}



/* ==== FUN_00402147 @ 00402147 ==== 
 * signature: undefined4 __register FUN_00402147(void)
 * body: 00402147-00402150
 */

undefined4 FUN_00402147(void)

{
  int unaff_EBP;
  
  return *(undefined4 *)(unaff_EBP + -4);
}



/* ==== FUN_00402154 @ 00402154 ==== 
 * signature: undefined4 __register FUN_00402154(int param_1)
 * body: 00402154-004022e5
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00402154(int param_1)

{
  uint uVar1;
  char cVar2;
  undefined4 uVar3;
  uint *puVar4;
  uint uVar5;
  uint *puVar6;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  
  DAT_0040e418 = 0;
  if (DAT_0040e415 == '\0') {
    cVar2 = FUN_00401910();
    if (cVar2 == '\0') {
      DAT_0040e418 = 8;
      uVar3 = FUN_004022ed();
      return uVar3;
    }
  }
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  if (DAT_0040e032 != '\0') {
    ImportThunk_0040126c((LPCRITICAL_SECTION)&DAT_0040e41c);
  }
  puVar6 = (uint *)(param_1 + -4);
  uVar5 = *puVar6;
  if ((uVar5 & 2) == 0) {
    DAT_0040e418 = 9;
    goto LAB_004022bd;
  }
  _DAT_0040e3fc = _DAT_0040e3fc + -1;
  _DAT_0040e400 = _DAT_0040e400 - ((uVar5 & 0x7ffffffc) - 4);
  if ((uVar5 & 1) != 0) {
    uVar1 = *(uint *)(param_1 + -8);
    if (((int)uVar1 < 0xc) || ((uVar1 & 0x80000003) != 0)) {
      DAT_0040e418 = 10;
      goto LAB_004022bd;
    }
    puVar6 = (uint *)((int)puVar6 - uVar1);
    if (uVar1 != puVar6[2]) {
      DAT_0040e418 = 10;
      goto LAB_004022bd;
    }
    uVar5 = uVar5 + uVar1;
    FUN_00401ab8((int *)puVar6);
  }
  uVar5 = uVar5 & 0x7ffffffc;
  puVar4 = (uint *)((int)puVar6 + uVar5);
  if (puVar4 == DAT_0040e470) {
    DAT_0040e470 = (uint *)((int)DAT_0040e470 - uVar5);
    DAT_0040e46c = DAT_0040e46c + uVar5;
    if (0x3c00 < DAT_0040e46c) {
      FUN_00401d78();
    }
    FUN_00402f34();
    uVar3 = FUN_004022ed();
    return uVar3;
  }
  if ((*puVar4 & 2) == 0) {
    if (((puVar4[1] == 0) || (*puVar4 == 0)) || ((int)puVar4[2] < 0xc)) {
      DAT_0040e418 = 0xb;
      goto LAB_004022bd;
    }
    uVar5 = uVar5 + puVar4[2];
    FUN_00401ab8((int *)puVar4);
  }
  else {
    if ((*puVar4 & 0x7ffffffc) < 4) {
      DAT_0040e418 = 0xb;
      goto LAB_004022bd;
    }
    *puVar4 = *puVar4 | 1;
  }
  FUN_00401cf8(puVar6,uVar5);
LAB_004022bd:
  uVar3 = 0;
  *in_FS_OFFSET = uStack_20;
  if (DAT_0040e032 != '\0') {
    uStack_20 = 0x4022e5;
    ImportThunk_00401274((LPCRITICAL_SECTION)&DAT_0040e41c);
  }
  return uVar3;
}



/* ==== thunk_FUN_00402ddc @ 004022e6 ==== 
 * signature: undefined4 __register thunk_FUN_00402ddc(void)
 * body: 004022e6-004022ea
 * thunk to: FUN_00402ddc
 */

undefined4 thunk_FUN_00402ddc(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402ddc();
  return uVar1;
}



/* ==== FUN_004022eb @ 004022eb ==== 
 * signature: undefined __register FUN_004022eb(void)
 * body: 004022eb-004022ec
 */

void FUN_004022eb(void)

{
  if (DAT_0040e032 != '\0') {
    ImportThunk_00401274((LPCRITICAL_SECTION)&DAT_0040e41c);
  }
  return;
}



/* ==== FUN_004022ed @ 004022ed ==== 
 * signature: undefined4 __register FUN_004022ed(void)
 * body: 004022ed-004022f5
 */

undefined4 FUN_004022ed(void)

{
  int unaff_EBP;
  
  return *(undefined4 *)(unaff_EBP + -4);
}



/* ==== FUN_004022f8 @ 004022f8 ==== 
 * signature: undefined4 __register FUN_004022f8(int param_1, int param_2)
 * body: 004022f8-004024c6
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_004022f8(int param_1,int param_2)

{
  uint uVar1;
  byte *pbVar2;
  undefined4 uVar3;
  uint *puVar4;
  uint *puVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint local_18;
  uint local_14;
  
  uVar6 = param_2 + 7U & 0xfffffffc;
  if ((int)uVar6 < 0xc) {
    uVar6 = 0xc;
  }
  puVar5 = (uint *)(param_1 + -4);
  uVar8 = *puVar5 & 0x7ffffffc;
  pbVar2 = (byte *)((int)puVar5 + uVar8);
  uVar7 = uVar6;
  if (uVar8 < uVar6) {
    do {
      local_14 = uVar6 - uVar8;
      if ((byte *)((int)puVar5 + uVar8) == DAT_0040e470) {
        if ((int)local_14 <= DAT_0040e46c) {
          DAT_0040e46c = DAT_0040e46c - local_14;
          DAT_0040e470 = DAT_0040e470 + local_14;
          if (DAT_0040e46c < 0xc) {
            DAT_0040e470 = DAT_0040e470 + DAT_0040e46c;
            uVar6 = uVar6 + DAT_0040e46c;
            DAT_0040e46c = 0;
          }
          _DAT_0040e400 = _DAT_0040e400 + (uVar6 - uVar8);
          uVar7 = *puVar5;
          *puVar5 = uVar6 | uVar7 & 0x80000003;
          return CONCAT31((int3)((uVar7 & 0x80000003) >> 8),1);
        }
        FUN_00401d78();
      }
      puVar4 = (uint *)((int)puVar5 + uVar8);
      if ((*puVar4 & 2) == 0) {
        uVar1 = puVar4[2];
        if (local_14 <= uVar1) {
          FUN_00401ab8((int *)puVar4);
          uVar1 = uVar1 - local_14;
          if ((int)uVar1 < 0xc) {
            puVar4 = (uint *)((int)puVar5 + uVar6 + uVar1);
            *puVar4 = *puVar4 & 0xfffffffe;
            uVar7 = uVar6 + uVar1;
          }
          else {
            FUN_00401cf8((uint *)((int)puVar5 + uVar6),uVar1);
          }
          goto LAB_004024a7;
        }
        puVar4 = (uint *)((int)puVar4 + uVar1);
        local_14 = local_14 - uVar1;
      }
    } while (((*puVar4 & 0x80000000) != 0) &&
            (uVar3 = FUN_00401e7c((byte *)((*puVar4 & 0x7ffffffc) + (int)puVar4),local_14),
            (char)uVar3 != '\0'));
    uVar3 = 0;
  }
  else {
    local_18 = uVar8 - uVar6;
    if (pbVar2 == DAT_0040e470) {
      DAT_0040e470 = DAT_0040e470 + -local_18;
      DAT_0040e46c = DAT_0040e46c + local_18;
      if (DAT_0040e46c < 0xc) {
        DAT_0040e470 = DAT_0040e470 + local_18;
        DAT_0040e46c = DAT_0040e46c - local_18;
        uVar7 = uVar8;
      }
    }
    else {
      if ((*pbVar2 & 2) == 0) {
        local_18 = local_18 + *(int *)(pbVar2 + 8);
        FUN_00401ab8((int *)pbVar2);
      }
      uVar7 = uVar8;
      if (0xb < (int)local_18) {
        *(uint *)((int)puVar5 + uVar6) = local_18 | 2;
        FUN_00401b6c((int)((uint *)((int)puVar5 + uVar6) + 1));
        uVar7 = uVar6;
      }
    }
LAB_004024a7:
    _DAT_0040e400 = _DAT_0040e400 + (uVar7 - uVar8);
    uVar6 = *puVar5;
    *puVar5 = uVar7 | uVar6 & 0x80000003;
    uVar3 = CONCAT31((int3)((uVar6 & 0x80000003) >> 8),1);
  }
  return uVar3;
}



/* ==== FUN_004024c8 @ 004024c8 ==== 
 * signature: undefined4 __register FUN_004024c8(undefined4 * param_1, uint param_2)
 * body: 004024c8-00402579
 */

undefined4 FUN_004024c8(undefined4 *param_1,uint param_2)

{
  char cVar1;
  undefined4 uVar2;
  uint *puVar3;
  uint uVar4;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  
  if ((DAT_0040e415 == '\0') && (cVar1 = FUN_00401910(), cVar1 == '\0')) {
    uVar2 = FUN_00402581();
    return uVar2;
  }
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  if (DAT_0040e032 != '\0') {
    ImportThunk_0040126c((LPCRITICAL_SECTION)&DAT_0040e41c);
  }
  uVar2 = FUN_004022f8((int)param_1,param_2);
  if ((char)uVar2 == '\0') {
    puVar3 = FUN_00401fcc(param_2);
    uVar4 = (param_1[-1] & 0x7ffffffc) - 4;
    if ((int)param_2 < (int)uVar4) {
      uVar4 = param_2;
    }
    if (puVar3 != (uint *)0x0) {
      FUN_00402688(param_1,puVar3,uVar4);
      FUN_00402154((int)param_1);
    }
  }
  uVar2 = 0;
  *in_FS_OFFSET = uStack_20;
  if (DAT_0040e032 != '\0') {
    uStack_20 = 0x402579;
    ImportThunk_00401274((LPCRITICAL_SECTION)&DAT_0040e41c);
  }
  return uVar2;
}



/* ==== thunk_FUN_00402ddc @ 0040257a ==== 
 * signature: undefined4 __register thunk_FUN_00402ddc(void)
 * body: 0040257a-0040257e
 * thunk to: FUN_00402ddc
 */

undefined4 thunk_FUN_00402ddc(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402ddc();
  return uVar1;
}



/* ==== FUN_0040257f @ 0040257f ==== 
 * signature: undefined __register FUN_0040257f(void)
 * body: 0040257f-00402580
 */

void FUN_0040257f(void)

{
  if (DAT_0040e032 != '\0') {
    ImportThunk_00401274((LPCRITICAL_SECTION)&DAT_0040e41c);
  }
  return;
}



/* ==== FUN_00402581 @ 00402581 ==== 
 * signature: undefined4 __register FUN_00402581(void)
 * body: 00402581-00402589
 */

undefined4 FUN_00402581(void)

{
  int unaff_EBP;
  
  return *(undefined4 *)(unaff_EBP + -4);
}



/* ==== FUN_0040258c @ 0040258c ==== 
 * signature: undefined __register FUN_0040258c(int param_1)
 * body: 0040258c-004025a1
 */

void FUN_0040258c(int param_1)

{
  int iVar1;
  
  if (param_1 != 0) {
    iVar1 = (*(code *)PTR_FUN_0040d004)();
    if (iVar1 == 0) {
      FUN_0040260c(1);
      return;
    }
  }
  return;
}



/* ==== FUN_004025a2 @ 004025a2 ==== 
 * signature: undefined __register FUN_004025a2(void)
 * body: 004025a2-004025a2
 */

void FUN_004025a2(void)

{
  return;
}



/* ==== FUN_004025a4 @ 004025a4 ==== 
 * signature: undefined __register FUN_004025a4(int param_1)
 * body: 004025a4-004025b9
 */

void FUN_004025a4(int param_1)

{
  int iVar1;
  
  if (param_1 != 0) {
    iVar1 = (*(code *)PTR_FUN_0040d008)();
    if (iVar1 != 0) {
      FUN_0040260c(CONCAT31((int3)((uint)iVar1 >> 8),2));
      return;
    }
  }
  return;
}



/* ==== FUN_004025ba @ 004025ba ==== 
 * signature: undefined __register FUN_004025ba(void)
 * body: 004025ba-004025ba
 */

void FUN_004025ba(void)

{
  return;
}



/* ==== FUN_004025bc @ 004025bc ==== 
 * signature: undefined __register FUN_004025bc(int * param_1, int param_2)
 * body: 004025bc-00402608
 */

void FUN_004025bc(int *param_1,int param_2)

{
  int iVar1;
  
  iVar1 = *param_1;
  if (iVar1 != 0) {
    if (param_2 == 0) {
      *param_1 = 0;
      iVar1 = (*(code *)PTR_FUN_0040d008)(iVar1);
      if (iVar1 == 0) {
        return;
      }
      FUN_0040260c(CONCAT31((int3)((uint)iVar1 >> 8),2));
      return;
    }
    iVar1 = (*(code *)PTR_FUN_0040d00c)(iVar1);
    if (iVar1 != 0) {
      *param_1 = iVar1;
      return;
    }
LAB_004025ed:
    FUN_0040260c(1);
    return;
  }
  if (param_2 != 0) {
    iVar1 = (*(code *)PTR_FUN_0040d004)(param_2);
    if (iVar1 == 0) goto LAB_004025ed;
    *param_1 = iVar1;
  }
  return;
}



/* ==== FUN_0040260c @ 0040260c ==== 
 * signature: undefined __register FUN_0040260c(uint param_1)
 * body: 0040260c-00402634
 */

void FUN_0040260c(uint param_1)

{
  uint uVar1;
  UINT UVar2;
  LPVOID pvVar3;
  undefined4 in_stack_00000000;
  
  uVar1 = param_1 & 0x7f;
  if (DAT_0040e004 != (code *)0x0) {
    uVar1 = (*DAT_0040e004)(uVar1,in_stack_00000000);
  }
  UVar2 = CONCAT31((int3)(uVar1 - 1 >> 8),*(undefined1 *)(uVar1 + 0x402634));
  if ((int)(uVar1 - 1) < 0) {
    pvVar3 = FUN_00403134();
    UVar2 = *(UINT *)((int)pvVar3 + 4);
  }
  FUN_004041c9(UVar2);
  return;
}



/* ==== RetAfterRuntimeErrorMap @ 00402649 ==== 
 * signature: undefined RetAfterRuntimeErrorMap(void)
 * body: 00402649-00402649
 * note: Name source: Exact RET followed by two-byte8bc0 alignment and next aligned routine; retained separately without asserting authored function name.
 */

/* Name source: Exact RET followed by two-byte8bc0 alignment and next aligned routine; retained
   separately without asserting authored function name. */

void RetAfterRuntimeErrorMap(void)

{
  return;
}



/* ==== FUN_0040264c @ 0040264c ==== 
 * signature: undefined __register FUN_0040264c(void)
 * body: 0040264c-00402667
 */

void FUN_0040264c(void)

{
  LPVOID pvVar1;
  
  pvVar1 = FUN_00403134();
  if (*(int *)((int)pvVar1 + 4) == 0) {
    return;
  }
  FUN_0040260c(0);
  return;
}



/* ==== FUN_00402668 @ 00402668 ==== 
 * signature: undefined __register FUN_00402668(void)
 * body: 00402668-00402668
 */

void FUN_00402668(void)

{
  return;
}



/* ==== FUN_0040266c @ 0040266c ==== 
 * signature: undefined __register FUN_0040266c(undefined4 param_1)
 * body: 0040266c-00402678
 */

void FUN_0040266c(undefined4 param_1)

{
  LPVOID pvVar1;
  
  pvVar1 = FUN_00403134();
  *(undefined4 *)((int)pvVar1 + 4) = param_1;
  return;
}



/* ==== FUN_0040267c @ 0040267c ==== 
 * signature: undefined __register FUN_0040267c(void)
 * body: 0040267c-00402685
 */

void FUN_0040267c(void)

{
  DWORD DVar1;
  
  DVar1 = ImportThunk_004011ec();
  FUN_0040266c(DVar1);
  return;
}



/* ==== FUN_00402686 @ 00402686 ==== 
 * signature: undefined __register FUN_00402686(void)
 * body: 00402686-00402686
 */

void FUN_00402686(void)

{
  return;
}



/* ==== FUN_00402688 @ 00402688 ==== 
 * signature: undefined __register FUN_00402688(undefined4 * param_1, undefined4 * param_2, uint param_3)
 * body: 00402688-004026c7
 */

void FUN_00402688(undefined4 *param_1,undefined4 *param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined1 *puVar4;
  undefined4 *puVar5;
  undefined1 *puVar6;
  
  iVar1 = (int)param_3 >> 2;
  if ((int)param_1 < (int)param_2) {
    puVar3 = (undefined4 *)((int)param_1 + (param_3 - 4));
    puVar5 = (undefined4 *)((int)param_2 + (param_3 - 4));
    if (-1 < iVar1) {
      for (; iVar1 != 0; iVar1 = iVar1 + -1) {
        *puVar5 = *puVar3;
        puVar3 = puVar3 + -1;
        puVar5 = puVar5 + -1;
      }
      puVar4 = (undefined1 *)((int)puVar3 + 3);
      puVar6 = (undefined1 *)((int)puVar5 + 3);
      for (uVar2 = param_3 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
        *puVar6 = *puVar4;
        puVar4 = puVar4 + -1;
        puVar6 = puVar6 + -1;
      }
    }
  }
  else if ((param_2 != param_1) && (-1 < iVar1)) {
    for (; iVar1 != 0; iVar1 = iVar1 + -1) {
      *param_2 = *param_1;
      param_1 = param_1 + 1;
      param_2 = param_2 + 1;
    }
    for (uVar2 = param_3 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
      *(undefined1 *)param_2 = *(undefined1 *)param_1;
      param_1 = (undefined4 *)((int)param_1 + 1);
      param_2 = (undefined4 *)((int)param_2 + 1);
    }
    return;
  }
  return;
}



/* ==== FUN_004026c8 @ 004026c8 ==== 
 * signature: undefined __register FUN_004026c8(void)
 * body: 004026c8-004026d1
 */

void FUN_004026c8(void)

{
  FUN_004041c9(0xd2);
  return;
}



/* ==== FUN_004026d2 @ 004026d2 ==== 
 * signature: undefined __register FUN_004026d2(void)
 * body: 004026d2-004026d2
 */

void FUN_004026d2(void)

{
  return;
}



/* ==== FUN_004026d4 @ 004026d4 ==== 
 * signature: int * __register FUN_004026d4(int * param_1, int * param_2, uint param_3)
 * body: 004026d4-00402742
 */

int * FUN_004026d4(int *param_1,int *param_2,uint param_3)

{
  uint uVar1;
  
  uVar1 = param_3 >> 2;
  do {
    if (uVar1 == 0) {
LAB_00402704:
      uVar1 = param_3 & 3;
      if (((uVar1 != 0) && ((char)*param_1 == (char)*param_2)) &&
         ((uVar1 == 1 ||
          ((*(char *)((int)param_1 + 1) == *(char *)((int)param_2 + 1) &&
           ((uVar1 == 2 || (*(char *)((int)param_1 + 2) == *(char *)((int)param_2 + 2))))))))) {
        return (int *)0x0;
      }
      return param_1;
    }
    if (*param_1 != *param_2) {
      return param_1;
    }
    if (uVar1 == 1) {
      param_1 = param_1 + 1;
      param_2 = param_2 + 1;
      goto LAB_00402704;
    }
    if (param_1[1] != param_2[1]) {
      return param_1;
    }
    param_1 = param_1 + 2;
    param_2 = param_2 + 2;
    uVar1 = uVar1 - 2;
  } while( true );
}



/* ==== FUN_00402744 @ 00402744 ==== 
 * signature: undefined __register FUN_00402744(undefined4 * param_1, uint param_2, undefined1 param_3)
 * body: 00402744-00402762
 */

void FUN_00402744(undefined4 *param_1,uint param_2,undefined1 param_3)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = (int)param_2 >> 2;
  if (-1 < iVar1) {
    for (; iVar1 != 0; iVar1 = iVar1 + -1) {
      *param_1 = CONCAT22(CONCAT11(param_3,param_3),CONCAT11(param_3,param_3));
      param_1 = param_1 + 1;
    }
    for (uVar2 = param_2 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
      *(undefined1 *)param_1 = param_3;
      param_1 = (undefined4 *)((int)param_1 + 1);
    }
  }
  return;
}



/* ==== FUN_00402764 @ 00402764 ==== 
 * signature: undefined4 __register FUN_00402764(uint param_1)
 * body: 00402764-00402779
 */

undefined4 FUN_00402764(uint param_1)

{
  DAT_0040e02c = DAT_0040e02c * 0x8088405 + 1;
  return (int)((ulonglong)param_1 * (ulonglong)DAT_0040e02c >> 0x20);
}



/* ==== FUN_0040277c @ 0040277c ==== 
 * signature: undefined __register FUN_0040277c(byte * param_1, int * param_2)
 * body: 0040277c-00402822
 */

void FUN_0040277c(byte *param_1,int *param_2)

{
  uint uVar1;
  byte bVar2;
  byte bVar3;
  byte *pbVar4;
  byte *pbVar5;
  int iVar6;
  
  pbVar5 = (byte *)0x0;
  if (param_1 == (byte *)0x0) {
LAB_004027d7:
    pbVar5 = pbVar5 + 1;
  }
  else {
    uVar1 = 0;
    pbVar5 = param_1;
    do {
      pbVar4 = pbVar5;
      bVar2 = *pbVar4;
      pbVar5 = pbVar4 + 1;
    } while (bVar2 == 0x20);
    if ((bVar2 != 0x2d) && (bVar2 != 0x2b)) {
      if (bVar2 != 0x24) goto LAB_004027a8;
      bVar2 = *pbVar5;
      pbVar5 = pbVar4 + 2;
      if (bVar2 == 0) goto LAB_004027d7;
      do {
        if (0x60 < bVar2) {
          bVar2 = bVar2 - 0x20;
        }
        bVar3 = bVar2 - 0x30;
        if (9 < bVar3) {
          if (5 < (byte)(bVar2 + 0xbf)) goto LAB_004027de;
          bVar3 = bVar2 - 0x37;
        }
        if (0xfffffff < uVar1) goto LAB_004027de;
        uVar1 = uVar1 * 0x10 + (uint)bVar3;
        bVar2 = *pbVar5;
        pbVar5 = pbVar5 + 1;
      } while (bVar2 != 0);
LAB_004027ce:
      iVar6 = 0;
      goto LAB_004027d1;
    }
    bVar2 = *pbVar5;
    pbVar5 = pbVar4 + 2;
LAB_004027a8:
    if (bVar2 != 0) {
      do {
        if ((9 < (byte)(bVar2 - 0x30)) || (0xccccccc < uVar1)) goto LAB_004027de;
        uVar1 = uVar1 * 10 + (uint)(byte)(bVar2 - 0x30);
        bVar2 = *pbVar5;
        pbVar5 = pbVar5 + 1;
      } while (bVar2 != 0);
      if (-1 < (int)uVar1) goto LAB_004027ce;
    }
  }
LAB_004027de:
  iVar6 = (int)pbVar5 - (int)param_1;
LAB_004027d1:
  *param_2 = iVar6;
  return;
}



/* ==== FUN_00402823 @ 00402823 ==== 
 * signature: undefined __register FUN_00402823(void)
 * body: 00402823-00402823
 */

void FUN_00402823(void)

{
  return;
}



/* ==== FUN_00402824 @ 00402824 ==== 
 * signature: undefined __register FUN_00402824(char * param_1, char * param_2)
 * body: 00402824-0040283a
 */

void FUN_00402824(char *param_1,char *param_2)

{
  char cVar1;
  char *pcVar2;
  char cVar3;
  
  cVar3 = -1;
  pcVar2 = param_1;
  do {
    cVar1 = *param_2;
    param_2 = param_2 + 1;
    if (cVar1 == '\0') break;
    pcVar2 = pcVar2 + 1;
    *pcVar2 = cVar1;
    cVar3 = cVar3 + -1;
  } while (cVar3 != '\0');
  *param_1 = (char)pcVar2 - (char)param_1;
  return;
}



/* ==== FUN_0040283c @ 0040283c ==== 
 * signature: undefined __register FUN_0040283c(void)
 * body: 0040283c-00402845
 */

void FUN_0040283c(void)

{
  return;
}



/* ==== TObject.ClassType @ 00402848 ==== 
 * signature: undefined4 __register TObject.ClassType(undefined4 * param_1)
 * body: 00402848-0040284a
 * note: Name source: TObject.ClassType
 */

/* Name source: TObject.ClassType */

undefined4 TObject_ClassType(undefined4 *param_1)

{
  return *param_1;
}



/* ==== TObject.ClassName @ 0040284c ==== 
 * signature: undefined __register TObject.ClassName(int param_1, byte * param_2)
 * body: 0040284c-0040285c
 * note: Name source: TObject.ClassName
 */

/* Name source: TObject.ClassName */

void TObject_ClassName(int param_1,byte *param_2)

{
  int iVar1;
  byte *pbVar2;
  
  pbVar2 = *(byte **)(param_1 + -0x1c);
  for (iVar1 = **(byte **)(param_1 + -0x1c) + 1; iVar1 != 0; iVar1 = iVar1 + -1) {
    *param_2 = *pbVar2;
    pbVar2 = pbVar2 + 1;
    param_2 = param_2 + 1;
  }
  return;
}



/* ==== TObject.ClassNameIs @ 00402860 ==== 
 * signature: undefined1 __register TObject.ClassNameIs(int param_1, int param_2)
 * body: 00402860-00402886
 * note: Name source: TObject.ClassNameIs
 */

/* Name source: TObject.ClassNameIs */

undefined1 TObject_ClassNameIs(int param_1,int param_2)

{
  uint uVar1;
  short sVar2;
  
  sVar2 = 0;
  if (param_2 != 0) {
    uVar1 = (uint)**(byte **)(param_1 + -0x1c);
    if (uVar1 == *(uint *)(param_2 + -4)) {
      do {
        sVar2 = (((*(byte **)(param_1 + -0x1c))[uVar1] ^ *(byte *)(param_2 + -1 + uVar1)) & 0xdf) *
                0x100;
        if ((char)((ushort)sVar2 >> 8) != '\0') goto LAB_00402883;
        uVar1 = uVar1 - 1;
      } while (uVar1 != 0);
      sVar2 = sVar2 + 1;
    }
  }
LAB_00402883:
  return (char)sVar2;
}



/* ==== TObject.ClassParent @ 00402888 ==== 
 * signature: undefined4 __register TObject.ClassParent(int param_1)
 * body: 00402888-0040288b
 * note: Name source: TObject.ClassParent
 */

/* Name source: TObject.ClassParent */

undefined4 TObject_ClassParent(int param_1)

{
  return *(undefined4 *)(param_1 + -0x14);
}



/* ==== TObject.NewInstance @ 0040288c ==== 
 * signature: int * __register TObject.NewInstance(int param_1)
 * body: 0040288c-004028b1
 * note: Name source: TObject.NewInstance,TObject.NewInstance,Exception.NewInstance,EAbort.NewInstance,EOutOfMemory.NewInstance,EInOutError.NewInstance,EIntError.NewInstance,EDivByZero.NewInstance,ERangeError.NewInstance,EIntOverflow.NewInstance,EMathError.NewInstance,EInvalidOp.NewInstance,EZeroDivide.NewInstance,EOverflow.NewInstance,EUnderflow.NewInstance,EInvalidPointer.NewInstance,EInvalidCast.NewInstance,EConvertError.NewInstance,EAccessViolation.NewInstance,EPrivilege.NewInstance,EStackOverflow.NewInstance,EControlC.NewInstance,EVariantError.NewInstance,EExternalException.NewInstance,TSimpleStringList.NewInstance,TUninstallLog.NewInstance,TExtUninstallLog.NewInstance
 */

/* Name source:
   TObject.NewInstance,TObject.NewInstance,Exception.NewInstance,EAbort.NewInstance,EOutOfMemory.NewInstance,EInOutError.NewInstance,EIntError.NewInstance,EDivByZero.NewInstance,ERangeError.NewInstance,EIntOverflow.NewInstance,EMathError.NewInstance,EInvalidOp.NewInstance,EZeroDivide.NewInstance,EOverflow.NewInstance,EUnderflow.NewInstance,EInvalidPointer.NewInstance,EInvalidCast.NewInstance,EConvertError.NewInstance,EAccessViolation.NewInstance,EPrivilege.NewInstance,EStackOverflow.NewInstance,EControlC.NewInstance,EVariantError.NewInstance,EExternalException.NewInstance,TSimpleStringList.NewInstance,TUninstallLog.NewInstance,TExtUninstallLog.NewInstance
    */

int * TObject_NewInstance(int param_1)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  byte bVar5;
  
  bVar5 = 0;
  piVar1 = (int *)FUN_0040258c(*(int *)(param_1 + -0x18));
  *piVar1 = param_1;
  uVar3 = *(uint *)(param_1 + -0x18);
  uVar2 = uVar3 >> 2;
  piVar4 = piVar1 + (uint)bVar5 * -2 + 1;
  while (uVar2 = uVar2 - 1, uVar2 != 0) {
    *piVar4 = 0;
    piVar4 = piVar4 + (uint)bVar5 * -2 + 1;
  }
  for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
    *(undefined1 *)piVar4 = 0;
    piVar4 = (int *)((int)piVar4 + (uint)bVar5 * -2 + 1);
  }
  return piVar1;
}



/* ==== TObject.FreeInstance @ 004028b4 ==== 
 * signature: undefined __register TObject.FreeInstance(int * param_1)
 * body: 004028b4-004028d6
 * note: Name source: TObject.FreeInstance,TObject.FreeInstance,Exception.FreeInstance,EAbort.FreeInstance,EInOutError.FreeInstance,EIntError.FreeInstance,EDivByZero.FreeInstance,ERangeError.FreeInstance,EIntOverflow.FreeInstance,EMathError.FreeInstance,EInvalidOp.FreeInstance,EZeroDivide.FreeInstance,EOverflow.FreeInstance,EUnderflow.FreeInstance,EInvalidPointer.FreeInstance,EInvalidCast.FreeInstance,EConvertError.FreeInstance,EAccessViolation.FreeInstance,EPrivilege.FreeInstance,EStackOverflow.FreeInstance,EControlC.FreeInstance,EVariantError.FreeInstance,EExternalException.FreeInstance,TSimpleStringList.FreeInstance,TUninstallLog.FreeInstance,TExtUninstallLog.FreeInstance
 */

/* Name source:
   TObject.FreeInstance,TObject.FreeInstance,Exception.FreeInstance,EAbort.FreeInstance,EInOutError.FreeInstance,EIntError.FreeInstance,EDivByZero.FreeInstance,ERangeError.FreeInstance,EIntOverflow.FreeInstance,EMathError.FreeInstance,EInvalidOp.FreeInstance,EZeroDivide.FreeInstance,EOverflow.FreeInstance,EUnderflow.FreeInstance,EInvalidPointer.FreeInstance,EInvalidCast.FreeInstance,EConvertError.FreeInstance,EAccessViolation.FreeInstance,EPrivilege.FreeInstance,EStackOverflow.FreeInstance,EControlC.FreeInstance,EVariantError.FreeInstance,EExternalException.FreeInstance,TSimpleStringList.FreeInstance,TUninstallLog.FreeInstance,TExtUninstallLog.FreeInstance
    */

void TObject_FreeInstance(int *param_1)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = *param_1;
  do {
    piVar1 = (int *)(iVar2 + -0x30);
    iVar2 = *(int *)(iVar2 + -0x14);
    if (*piVar1 != 0) {
      FUN_004037c0((int)param_1,*piVar1);
    }
  } while (iVar2 != 0);
  FUN_004025a4((int)param_1);
  return;
}



/* ==== TObject.InstanceSize @ 004028d8 ==== 
 * signature: undefined4 __register TObject.InstanceSize(int param_1)
 * body: 004028d8-004028db
 * note: Name source: TObject.InstanceSize
 */

/* Name source: TObject.InstanceSize */

undefined4 TObject_InstanceSize(int param_1)

{
  return *(undefined4 *)(param_1 + -0x18);
}



/* ==== FUN_004028dc @ 004028dc ==== 
 * signature: undefined __register FUN_004028dc(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 004028dc-004028f6
 */

void FUN_004028dc(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 extraout_EDX;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_00000000;
  undefined4 in_stack_fffffff0;
  undefined4 in_stack_fffffff4;
  
  if ((char)param_2 != '\0') {
    FUN_00402aa8(param_1,param_2,param_3,in_stack_fffffff0,in_stack_fffffff4);
    param_2 = extraout_EDX;
  }
  if ((char)param_2 != '\0') {
    *in_FS_OFFSET = in_stack_00000000;
  }
  return;
}



/* ==== TObject.Destroy @ 004028f8 ==== 
 * signature: undefined __register TObject.Destroy(int * param_1, char param_2)
 * body: 004028f8-00402901
 * note: Name source: TObject.Destroy,Exception.Destroy,EAbort.Destroy,EInOutError.Destroy,EIntError.Destroy,EDivByZero.Destroy,ERangeError.Destroy,EIntOverflow.Destroy,EMathError.Destroy,EInvalidOp.Destroy,EZeroDivide.Destroy,EOverflow.Destroy,EUnderflow.Destroy,EInvalidPointer.Destroy,EInvalidCast.Destroy,EConvertError.Destroy,EAccessViolation.Destroy,EPrivilege.Destroy,EStackOverflow.Destroy,EControlC.Destroy,EVariantError.Destroy,EExternalException.Destroy
 */

/* Name source:
   TObject.Destroy,Exception.Destroy,EAbort.Destroy,EInOutError.Destroy,EIntError.Destroy,EDivByZero.Destroy,ERangeError.Destroy,EIntOverflow.Destroy,EMathError.Destroy,EInvalidOp.Destroy,EZeroDivide.Destroy,EOverflow.Destroy,EUnderflow.Destroy,EInvalidPointer.Destroy,EInvalidCast.Destroy,EConvertError.Destroy,EAccessViolation.Destroy,EPrivilege.Destroy,EStackOverflow.Destroy,EControlC.Destroy,EVariantError.Destroy,EExternalException.Destroy
    */

void TObject_Destroy(int *param_1,char param_2)

{
  if (param_2 != '\0') {
    FUN_00402ae4(param_1);
  }
  return;
}



/* ==== TObject.Free @ 00402904 ==== 
 * signature: undefined __register TObject.Free(int * param_1)
 * body: 00402904-0040290f
 * note: Name source: TObject.Free
 */

/* Name source: TObject.Free */

void TObject_Free(int *param_1)

{
  if (param_1 != (int *)0x0) {
    (**(code **)(*param_1 + -4))(param_1,1);
  }
  return;
}



/* ==== TObject.InitInstance @ 00402910 ==== 
 * signature: int * __register TObject.InitInstance(int param_1, int * param_2)
 * body: 00402910-00402929
 * note: Name source: TObject.InitInstance
 */

/* Name source: TObject.InitInstance */

int * TObject_InitInstance(int param_1,int *param_2)

{
  uint uVar1;
  uint uVar2;
  int *piVar3;
  
  *param_2 = param_1;
  uVar2 = *(uint *)(param_1 + -0x18);
  uVar1 = uVar2 >> 2;
  piVar3 = param_2;
  while( true ) {
    piVar3 = piVar3 + 1;
    uVar1 = uVar1 - 1;
    if (uVar1 == 0) break;
    *piVar3 = 0;
  }
  for (uVar2 = uVar2 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
    *(undefined1 *)piVar3 = 0;
    piVar3 = (int *)((int)piVar3 + 1);
  }
  return param_2;
}



/* ==== TObject.CleanupInstance @ 0040292c ==== 
 * signature: undefined __register TObject.CleanupInstance(int * param_1)
 * body: 0040292c-00402949
 * note: Name source: TObject.CleanupInstance
 */

/* Name source: TObject.CleanupInstance */

void TObject_CleanupInstance(int *param_1)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = *param_1;
  do {
    piVar1 = (int *)(iVar2 + -0x30);
    iVar2 = *(int *)(iVar2 + -0x14);
    if (*piVar1 != 0) {
      FUN_004037c0((int)param_1,*piVar1);
    }
  } while (iVar2 != 0);
  return;
}



/* ==== FUN_0040294c @ 0040294c ==== 
 * signature: undefined4 __register FUN_0040294c(int * param_1, int param_2)
 * body: 0040294c-00402960
 */

undefined4 FUN_0040294c(int *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  if (param_1 != (int *)0x0) {
    iVar1 = *param_1;
    while (iVar1 != param_2) {
      iVar1 = *(int *)(iVar1 + -0x14);
      if (iVar1 == 0) {
        return 0;
      }
    }
    uVar2 = CONCAT31((int3)((uint)iVar1 >> 8),1);
  }
  return uVar2;
}



/* ==== FUN_00402964 @ 00402964 ==== 
 * signature: undefined __register FUN_00402964(int param_1)
 * body: 00402964-0040298d
 */

void FUN_00402964(int param_1)

{
  uint uVar1;
  ushort unaff_BX;
  ushort *puVar2;
  bool bVar3;
  
  do {
    puVar2 = *(ushort **)(param_1 + -0x20);
    if (puVar2 != (ushort *)0x0) {
      uVar1 = (uint)*puVar2;
      bVar3 = puVar2 + 1 == (ushort *)0x0;
      puVar2 = puVar2 + 1;
      do {
        if (uVar1 == 0) break;
        uVar1 = uVar1 - 1;
        bVar3 = unaff_BX == *puVar2;
        puVar2 = puVar2 + 1;
      } while (!bVar3);
      if (bVar3) {
        return;
      }
    }
    param_1 = *(int *)(param_1 + -0x14);
    if (param_1 == 0) {
      return;
    }
  } while( true );
}



/* ==== TObject.InheritsFrom @ 00402990 ==== 
 * signature: undefined4 __register TObject.InheritsFrom(int param_1, int param_2)
 * body: 00402990-0040299e
 * note: Name source: TObject.InheritsFrom
 */

/* Name source: TObject.InheritsFrom */

undefined4 TObject_InheritsFrom(int param_1,int param_2)

{
  do {
    if (param_1 == param_2) {
      return CONCAT31((int3)((uint)param_1 >> 8),1);
    }
    param_1 = *(int *)(param_1 + -0x14);
  } while (param_1 != 0);
  return 0;
}



/* ==== TObject.ClassInfo @ 004029a0 ==== 
 * signature: undefined4 __register TObject.ClassInfo(int param_1)
 * body: 004029a0-004029a3
 * note: Name source: TObject.ClassInfo
 */

/* Name source: TObject.ClassInfo */

undefined4 TObject_ClassInfo(int param_1)

{
  return *(undefined4 *)(param_1 + -0x2c);
}



/* ==== TObject.DefaultHandler @ 004029a4 ==== 
 * signature: undefined __register TObject.DefaultHandler(void)
 * body: 004029a4-004029a4
 * note: Name source: TObject.DefaultHandler,TObject.DefaultHandler,Exception.DefaultHandler,EAbort.DefaultHandler,EOutOfMemory.DefaultHandler,EInOutError.DefaultHandler,EIntError.DefaultHandler,EDivByZero.DefaultHandler,ERangeError.DefaultHandler,EIntOverflow.DefaultHandler,EMathError.DefaultHandler,EInvalidOp.DefaultHandler,EZeroDivide.DefaultHandler,EOverflow.DefaultHandler,EUnderflow.DefaultHandler,EInvalidPointer.DefaultHandler,EInvalidCast.DefaultHandler,EConvertError.DefaultHandler,EAccessViolation.DefaultHandler,EPrivilege.DefaultHandler,EStackOverflow.DefaultHandler,EControlC.DefaultHandler,EVariantError.DefaultHandler,EExternalException.DefaultHandler,TSimpleStringList.DefaultHandler,TUninstallLog.DefaultHandler,TExtUninstallLog.DefaultHandler
 */

/* Name source:
   TObject.DefaultHandler,TObject.DefaultHandler,Exception.DefaultHandler,EAbort.DefaultHandler,EOutOfMemory.DefaultHandler,EInOutError.DefaultHandler,EIntError.DefaultHandler,EDivByZero.DefaultHandler,ERangeError.DefaultHandler,EIntOverflow.DefaultHandler,EMathError.DefaultHandler,EInvalidOp.DefaultHandler,EZeroDivide.DefaultHandler,EOverflow.DefaultHandler,EUnderflow.DefaultHandler,EInvalidPointer.DefaultHandler,EInvalidCast.DefaultHandler,EConvertError.DefaultHandler,EAccessViolation.DefaultHandler,EPrivilege.DefaultHandler,EStackOverflow.DefaultHandler,EControlC.DefaultHandler,EVariantError.DefaultHandler,EExternalException.DefaultHandler,TSimpleStringList.DefaultHandler,TUninstallLog.DefaultHandler,TExtUninstallLog.DefaultHandler
    */

void TObject_DefaultHandler(void)

{
  return;
}



/* ==== TObject.Dispatch @ 004029a8 ==== 
 * signature: undefined __register TObject.Dispatch(int * param_1, ushort * param_2)
 * body: 004029a8-004029cd
 * note: Name source: TObject.Dispatch
 */

/* Name source: TObject.Dispatch */

void TObject_Dispatch(int *param_1,ushort *param_2)

{
  ushort uVar1;
  undefined4 unaff_EBX;
  bool bVar2;
  
  uVar1 = *param_2;
  if ((uVar1 != 0) && (bVar2 = uVar1 == 0xc000, uVar1 < 0xc000)) {
    FUN_00402964(*param_1);
    if (!bVar2) {
                    /* WARNING: Could not recover jumptable at 0x004029c6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(code *)CONCAT22((short)((uint)unaff_EBX >> 0x10),uVar1))();
      return;
    }
  }
                    /* WARNING: Could not recover jumptable at 0x004029cb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + -0x10))();
  return;
}



/* ==== FUN_004029ce @ 004029ce ==== 
 * signature: undefined __register FUN_004029ce(void)
 * body: 004029ce-004029ce
 */

void FUN_004029ce(void)

{
  return;
}



/* ==== TObject.MethodAddress @ 004029d0 ==== 
 * signature: undefined4 __register TObject.MethodAddress(int param_1, byte * param_2)
 * body: 004029d0-00402a19
 * note: Name source: TObject.MethodAddress
 */

/* Name source: TObject.MethodAddress */

undefined4 TObject_MethodAddress(int param_1,byte *param_2)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  byte bVar4;
  undefined2 *puVar5;
  int iVar6;
  
  iVar2 = 0;
  iVar6 = 0;
  bVar4 = *param_2;
  do {
    puVar5 = *(undefined2 **)(param_1 + -0x24);
    if (puVar5 != (undefined2 *)0x0) {
      iVar6 = CONCAT22((short)((uint)iVar6 >> 0x10),*puVar5);
      puVar5 = puVar5 + 1;
      do {
        bVar1 = *(byte *)(puVar5 + 3);
        iVar3 = CONCAT31((int3)((uint)iVar2 >> 8),bVar1);
        if (bVar1 == bVar4) {
          iVar3 = CONCAT22((short)((uint)iVar2 >> 0x10),(ushort)bVar1);
          while (((*(byte *)((int)puVar5 + iVar3 + 6) ^ param_2[iVar3]) & 0xdf) == 0) {
            iVar3 = iVar3 + -1;
            if (iVar3 == 0) {
              return *(undefined4 *)(puVar5 + 1);
            }
          }
          bVar4 = *param_2;
        }
        iVar2 = CONCAT22((short)((uint)iVar3 >> 0x10),*puVar5);
        puVar5 = (undefined2 *)((int)puVar5 + iVar2);
        iVar6 = iVar6 + -1;
      } while (iVar6 != 0);
    }
    param_1 = *(int *)(param_1 + -0x14);
  } while (param_1 != 0);
  return 0;
}



/* ==== TObject.MethodName @ 00402a1c ==== 
 * signature: undefined __register TObject.MethodName(int param_1, int param_2, byte * param_3)
 * body: 00402a1c-00402a57
 * note: Name source: TObject.MethodName
 */

/* Name source: TObject.MethodName */

void TObject_MethodName(int param_1,int param_2,byte *param_3)

{
  undefined2 *puVar1;
  int iVar2;
  ushort *puVar3;
  
  iVar2 = 0;
  do {
    puVar1 = *(undefined2 **)(param_1 + -0x24);
    if (puVar1 != (undefined2 *)0x0) {
      iVar2 = CONCAT22((short)((uint)iVar2 >> 0x10),*puVar1);
      puVar3 = puVar1 + 1;
      do {
        if (param_2 == *(int *)(puVar3 + 1)) {
          iVar2 = (byte)puVar3[3] + 1;
          puVar3 = puVar3 + 3;
          for (; iVar2 != 0; iVar2 = iVar2 + -1) {
            *param_3 = (byte)*puVar3;
            puVar3 = (ushort *)((int)puVar3 + 1);
            param_3 = param_3 + 1;
          }
          return;
        }
        puVar3 = (ushort *)((int)puVar3 + (uint)*puVar3);
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
    }
    param_1 = *(int *)(param_1 + -0x14);
  } while (param_1 != 0);
  *param_3 = 0;
  return;
}



/* ==== TObject.FieldAddress @ 00402a58 ==== 
 * signature: int __register TObject.FieldAddress(int * param_1, char * param_2)
 * body: 00402a58-00402aa7
 * note: Name source: TObject.FieldAddress
 */

/* Name source: TObject.FieldAddress */

int TObject_FieldAddress(int *param_1,char *param_2)

{
  undefined2 *puVar1;
  int iVar2;
  int iVar3;
  char cVar4;
  int *piVar5;
  int iVar6;
  
  iVar3 = 0;
  iVar6 = 0;
  cVar4 = *param_2;
  iVar2 = *param_1;
  do {
    puVar1 = *(undefined2 **)(iVar2 + -0x28);
    if (puVar1 != (undefined2 *)0x0) {
      iVar6 = CONCAT22((short)((uint)iVar6 >> 0x10),*puVar1);
      piVar5 = (int *)(puVar1 + 3);
      do {
        iVar3 = CONCAT31((int3)((uint)iVar3 >> 8),*(char *)((int)piVar5 + 6));
        if (*(char *)((int)piVar5 + 6) == cVar4) {
          while (((*(byte *)((int)piVar5 + iVar3 + 6) ^ param_2[iVar3]) & 0xdf) == 0) {
            iVar3 = iVar3 + -1;
            if (iVar3 == 0) {
              return *piVar5 + (int)param_1;
            }
          }
          cVar4 = *param_2;
          iVar3 = CONCAT31((int3)((uint)iVar3 >> 8),*(undefined1 *)((int)piVar5 + 6));
        }
        piVar5 = (int *)((int)piVar5 + iVar3 + 7);
        iVar6 = iVar6 + -1;
      } while (iVar6 != 0);
    }
    iVar2 = *(int *)(iVar2 + -0x14);
  } while (iVar2 != 0);
  return 0;
}



/* ==== FUN_00402aa8 @ 00402aa8 ==== 
 * signature: undefined __register FUN_00402aa8(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5)
 * body: 00402aa8-00402acc
 */

void FUN_00402aa8(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  int *in_FS_OFFSET;
  
  (**(code **)(param_1 + -0xc))();
  *in_FS_OFFSET = (int)&param_4;
  return;
}



/* ==== thunk_FUN_00402be8 @ 00402acd ==== 
 * signature: undefined4 __register thunk_FUN_00402be8(void)
 * body: 00402acd-00402ad1
 * thunk to: FUN_00402be8
 */

undefined4 thunk_FUN_00402be8(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402be8();
  return uVar1;
}



/* ==== FUN_00402ad2 @ 00402ad2 ==== 
 * signature: undefined __register FUN_00402ad2(void)
 * body: 00402ad2-00402ae3
 */

void FUN_00402ad2(void)

{
  int in_stack_0000002c;
  
  TObject_Free(*(int **)(in_stack_0000002c + 0xc));
  FUN_00402eb0();
  return;
}



/* ==== FUN_00402ae4 @ 00402ae4 ==== 
 * signature: undefined __register FUN_00402ae4(int * param_1)
 * body: 00402ae4-00402ae9
 */

void FUN_00402ae4(int *param_1)

{
  (**(code **)(*param_1 + -8))();
  return;
}



/* ==== FUN_00402aec @ 00402aec ==== 
 * signature: undefined __register FUN_00402aec(void)
 * body: 00402aec-00402b05
 */

void FUN_00402aec(void)

{
  if (1 < DAT_0040d000) {
    ImportThunk_004011b4(0xeedfacf,0,0,(ULONG_PTR *)0x0);
  }
  return;
}



/* ==== FUN_00402b08 @ 00402b08 ==== 
 * signature: undefined4 __register FUN_00402b08(undefined4 param_1, ULONG_PTR param_2)
 * body: 00402b08-00402b27
 */

undefined4 FUN_00402b08(undefined4 param_1,ULONG_PTR param_2)

{
  ULONG_PTR UStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  if (DAT_0040d000 != '\0') {
    UStack_c = param_2;
    uStack_8 = param_1;
    uStack_4 = param_1;
    ImportThunk_004011b4(0xeedfad4,0,2,&UStack_c);
    param_1 = uStack_4;
  }
  return param_1;
}



/* ==== FUN_00402b28 @ 00402b28 ==== 
 * signature: undefined4 __register FUN_00402b28(void)
 * body: 00402b28-00402b3b
 */

undefined4 FUN_00402b28(void)

{
  undefined4 in_stack_00000004;
  
  ImportThunk_004011b4(0xeedfad0,0,1,(ULONG_PTR *)&stack0x00000000);
  return in_stack_00000004;
}



/* ==== FUN_00402b3c @ 00402b3c ==== 
 * signature: undefined __register FUN_00402b3c(void)
 * body: 00402b3c-00402b4e
 */

void FUN_00402b3c(void)

{
  if (1 < DAT_0040d000) {
    FUN_00402b28();
    return;
  }
  return;
}



/* ==== FUN_00402b50 @ 00402b50 ==== 
 * signature: undefined __register FUN_00402b50(void)
 * body: 00402b50-00402b60
 */

void FUN_00402b50(void)

{
  if (1 < DAT_0040d000) {
    FUN_00402b28();
    return;
  }
  return;
}



/* ==== FUN_00402b64 @ 00402b64 ==== 
 * signature: int __register FUN_00402b64(int param_1, undefined4 param_2, char * param_3)
 * body: 00402b64-00402b81
 */

int FUN_00402b64(int param_1,undefined4 param_2,char *param_3)

{
  if (((param_3 != (char *)0x0) && (param_1 = *(int *)(param_3 + 1), *param_3 != -0x17)) &&
     (*param_3 == -0x15)) {
    param_1 = (int)(char)param_1;
  }
  return param_1;
}



/* ==== FUN_00402b84 @ 00402b84 ==== 
 * signature: int __register FUN_00402b84(int param_1, undefined4 param_2, char * param_3)
 * body: 00402b84-00402ba9
 */

int FUN_00402b84(int param_1,undefined4 param_2,char *param_3)

{
  ULONG_PTR UStack_10;
  char *pcStack_c;
  undefined4 uStack_8;
  int iStack_4;
  
  if (1 < DAT_0040d000) {
    UStack_10 = 0x402b95;
    pcStack_c = param_3;
    uStack_8 = param_2;
    iStack_4 = param_1;
    FUN_00402b64(param_1,param_2,param_3);
    ImportThunk_004011b4(0xeedfad1,0,1,&UStack_10);
    param_1 = iStack_4;
  }
  return param_1;
}



/* ==== FUN_00402bac @ 00402bac ==== 
 * signature: undefined __register FUN_00402bac(undefined4 param_1, ULONG_PTR param_2)
 * body: 00402bac-00402bc6
 */

void FUN_00402bac(undefined4 param_1,ULONG_PTR param_2)

{
  ULONG_PTR UStack_4;
  
  if (1 < DAT_0040d000) {
    UStack_4 = param_2;
    ImportThunk_004011b4(0xeedfad2,0,1,&UStack_4);
  }
  return;
}



/* ==== FUN_00402bc8 @ 00402bc8 ==== 
 * signature: undefined4 __register FUN_00402bc8(undefined4 param_1, ULONG_PTR param_2)
 * body: 00402bc8-00402be4
 */

undefined4 FUN_00402bc8(undefined4 param_1,ULONG_PTR param_2)

{
  ULONG_PTR UStack_8;
  undefined4 uStack_4;
  
  if (1 < DAT_0040d000) {
    UStack_8 = param_2;
    uStack_4 = param_1;
    ImportThunk_004011b4(0xeedfad3,0,2,&UStack_8);
    param_1 = uStack_4;
  }
  return param_1;
}



/* ==== FUN_00402be8 @ 00402be8 ==== 
 * signature: undefined4 __register FUN_00402be8(void)
 * body: 00402be8-00402c84;00402ca5-00402caa
 */

undefined4 FUN_00402be8(void)

{
  int iVar1;
  LPVOID pvVar2;
  undefined4 uVar3;
  PEXCEPTION_RECORD in_stack_00000004;
  PVOID in_stack_00000008;
  ULONG_PTR in_stack_0000000c;
  
  if ((in_stack_00000004->ExceptionFlags & 6) == 0) {
    if (in_stack_00000004->ExceptionCode == 0xeedface) {
LAB_00402c36:
      in_stack_00000004->ExceptionFlags = in_stack_00000004->ExceptionFlags | 2;
      ImportThunk_004011c4(in_stack_00000008,(PVOID)0x402c59,in_stack_00000004,(PVOID)0x0);
      pvVar2 = FUN_00403134();
      *(undefined1 **)pvVar2 = &stack0xffffffdc;
      iVar1 = *(int *)((int)in_stack_00000008 + 4);
      *(code **)((int)in_stack_00000008 + 4) = thunk_FUN_00402ddc;
      FUN_00402b50();
                    /* WARNING: Could not recover jumptable at 0x00402c83. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar3 = (*(code *)(iVar1 + 5))();
      return uVar3;
    }
    FUN_0040283c();
    if (DAT_0040e00c != (code *)0x0) {
      iVar1 = (*DAT_0040e00c)();
      if (iVar1 != 0) {
        FUN_00402b08(iVar1,in_stack_0000000c);
        goto LAB_00402c36;
      }
    }
  }
  return 1;
}



/* ==== thunk_FUN_00402ddc @ 00402c85 ==== 
 * signature: undefined4 __register thunk_FUN_00402ddc(void)
 * body: 00402c85-00402c89
 * thunk to: FUN_00402ddc
 */

undefined4 thunk_FUN_00402ddc(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402ddc();
  return uVar1;
}



/* ==== FUN_00402c8a @ 00402c8a ==== 
 * signature: undefined __register FUN_00402c8a(void)
 * body: 00402c8a-00402ca4
 */

void FUN_00402c8a(void)

{
  int *piVar1;
  int *piVar2;
  
  piVar2 = FUN_00403134();
  piVar1 = (int *)*piVar2;
  *piVar2 = *piVar1;
  TObject_Free((int *)piVar1[2]);
  return;
}



/* ==== FUN_00402cac @ 00402cac ==== 
 * signature: undefined4 __register FUN_00402cac(void)
 * body: 00402cac-00402db3
 */

undefined4 FUN_00402cac(void)

{
  int *piVar1;
  byte bVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  byte *pbVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  undefined4 *in_FS_OFFSET;
  bool bVar11;
  PEXCEPTION_RECORD in_stack_00000004;
  PVOID in_stack_00000008;
  ULONG_PTR in_stack_0000000c;
  int *piStack_24;
  PVOID pvStack_20;
  ULONG_PTR UStack_1c;
  undefined4 uStack_14;
  
  if ((in_stack_00000004->ExceptionFlags & 6) != 0) {
    return 1;
  }
  if (in_stack_00000004->ExceptionCode == 0xeedface) {
    iVar3 = *(int *)in_stack_00000004->ExceptionInformation[1];
  }
  else {
    FUN_0040283c();
    if (DAT_0040e008 == (code *)0x0) {
      return 1;
    }
    iVar3 = (*DAT_0040e008)();
    if (iVar3 == 0) {
      uVar4 = FUN_00402dd4();
      return uVar4;
    }
  }
  iVar8 = *(int *)(*(int *)((int)in_stack_00000008 + 4) + 5);
  piVar9 = (int *)(*(int *)((int)in_stack_00000008 + 4) + 9);
  while (iVar5 = *piVar9, iVar10 = iVar3, iVar5 != 0) {
    do {
      if (iVar5 == iVar10) goto LAB_00402d3e;
      if (*(int *)(iVar5 + -0x18) == *(int *)(iVar10 + -0x18)) {
        bVar2 = **(byte **)(iVar5 + -0x1c);
        if (bVar2 == **(byte **)(iVar10 + -0x1c)) {
          pbVar7 = *(byte **)(iVar10 + -0x1c) + 1;
          bVar11 = pbVar7 == (byte *)0x0;
          uStack_14 = 0x402d24;
          FUN_004026d4((int *)(*(byte **)(iVar5 + -0x1c) + 1),(int *)pbVar7,(uint)bVar2);
          if (bVar11) goto LAB_00402d3e;
        }
      }
      piVar1 = (int *)(iVar10 + -0x14);
      iVar5 = *piVar9;
      iVar10 = *piVar1;
    } while (*piVar1 != 0);
    piVar9 = piVar9 + 2;
    iVar8 = iVar8 + -1;
    if (iVar8 == 0) {
      uVar4 = FUN_00402dd4();
      return uVar4;
    }
  }
LAB_00402d3e:
  UStack_1c = in_stack_00000004->ExceptionInformation[1];
  pvStack_20 = (PVOID)in_stack_00000004->ExceptionInformation[0];
  if (in_stack_00000004->ExceptionCode != 0xeedface) {
    uStack_14 = 0x402d56;
    uVar4 = (*DAT_0040e00c)();
    uStack_14 = 0x402d5f;
    UStack_1c = FUN_00402b08(uVar4,in_stack_0000000c);
    pvStack_20 = in_stack_00000004->ExceptionAddress;
  }
  uStack_14 = *in_FS_OFFSET;
  in_stack_00000004->ExceptionFlags = in_stack_00000004->ExceptionFlags | 2;
  piStack_24 = piVar9;
  ImportThunk_004011c4(in_stack_00000008,(PVOID)0x402d88,in_stack_00000004,(PVOID)0x0);
  piVar9 = piStack_24;
  piStack_24 = (int *)0x402d92;
  puVar6 = FUN_00403134();
  piStack_24 = (int *)*puVar6;
  *puVar6 = &piStack_24;
  *(code **)((int)in_stack_00000008 + 4) = thunk_FUN_00402ddc;
  FUN_00402b3c();
                    /* WARNING: Could not recover jumptable at 0x00402db1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar4 = (*(code *)piVar9[1])();
  return uVar4;
}



/* ==== thunk_FUN_00402ddc @ 00402db4 ==== 
 * signature: undefined4 __register thunk_FUN_00402ddc(void)
 * body: 00402db4-00402db8
 * thunk to: FUN_00402ddc
 */

undefined4 thunk_FUN_00402ddc(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402ddc();
  return uVar1;
}



/* ==== FUN_00402db9 @ 00402db9 ==== 
 * signature: undefined __register FUN_00402db9(void)
 * body: 00402db9-00402dd3
 */

void FUN_00402db9(void)

{
  int *piVar1;
  int *piVar2;
  
  piVar2 = FUN_00403134();
  piVar1 = (int *)*piVar2;
  *piVar2 = *piVar1;
  TObject_Free((int *)piVar1[2]);
  return;
}



/* ==== FUN_00402dd4 @ 00402dd4 ==== 
 * signature: undefined4 __register FUN_00402dd4(void)
 * body: 00402dd4-00402dd9
 */

undefined4 FUN_00402dd4(void)

{
  return 1;
}



/* ==== FUN_00402ddc @ 00402ddc ==== 
 * signature: undefined4 __register FUN_00402ddc(void)
 * body: 00402ddc-00402e11
 */

undefined4 FUN_00402ddc(void)

{
  int iVar1;
  code *extraout_ECX;
  int in_stack_00000004;
  int in_stack_00000008;
  
  if ((*(uint *)(in_stack_00000004 + 4) & 6) != 0) {
    iVar1 = *(int *)(in_stack_00000008 + 4);
    *(undefined4 *)(in_stack_00000008 + 4) = 0x402e0c;
    FUN_00402b84(in_stack_00000004,in_stack_00000008,(char *)(iVar1 + 5));
    (*extraout_ECX)();
  }
  return 1;
}



/* ==== FUN_00402e14 @ 00402e14 ==== 
 * signature: undefined __register FUN_00402e14(void)
 * body: 00402e14-00402e3d
 */

void FUN_00402e14(void)

{
  code *unaff_EBX;
  int unaff_ESI;
  int iVar1;
  int unaff_EDI;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_c;
  code *pcStack_8;
  
  pcStack_8 = FUN_00402e44;
  uStack_c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_c;
  if ((unaff_ESI != 0) && (-1 < unaff_ESI)) {
    iVar1 = unaff_ESI + -1;
    do {
      uStack_c = *(undefined4 *)(unaff_EDI + iVar1 * 4);
      iVar1 = iVar1 + -1;
    } while (-1 < iVar1);
  }
  (*unaff_EBX)();
  *in_FS_OFFSET = *(undefined4 *)*in_FS_OFFSET;
  return;
}



/* ==== FUN_00402e3e @ 00402e3e ==== 
 * signature: undefined4 __register FUN_00402e3e(void)
 * body: 00402e3e-00402e43
 */

undefined4 FUN_00402e3e(void)

{
  return 1;
}



/* ==== FUN_00402e44 @ 00402e44 ==== 
 * signature: PVOID __register FUN_00402e44(void)
 * body: 00402e44-00402e90
 */

PVOID FUN_00402e44(void)

{
  PVOID pvVar1;
  undefined4 *in_FS_OFFSET;
  PEXCEPTION_RECORD in_stack_00000004;
  PVOID in_stack_00000008;
  
  FUN_0040283c();
  if ((in_stack_00000004->ExceptionFlags & 6) == 0) {
    in_stack_00000004->ExceptionFlags = in_stack_00000004->ExceptionFlags | 2;
    ImportThunk_004011c4(in_stack_00000008,(PVOID)0x402e6c,in_stack_00000004,(PVOID)0x0);
    if (in_stack_00000004->ExceptionCode == 0xeedface) {
      pvVar1 = (PVOID)in_stack_00000004->ExceptionInformation[0];
    }
    else {
      pvVar1 = in_stack_00000004->ExceptionAddress;
    }
    *in_FS_OFFSET = *(undefined4 *)*in_FS_OFFSET;
    return pvVar1;
  }
  return (PVOID)0x1;
}



/* ==== FUN_00402e94 @ 00402e94 ==== 
 * signature: undefined __register FUN_00402e94(undefined4 param_1)
 * body: 00402e94-00402eab
 */

void FUN_00402e94(undefined4 param_1)

{
  ULONG_PTR UStack_18;
  undefined4 uStack_14;
  
  uStack_14 = param_1;
  ImportThunk_004011b4(0xeedface,1,7,&UStack_18);
  return;
}



/* ==== FUN_00402eac @ 00402eac ==== 
 * signature: undefined __register FUN_00402eac(void)
 * body: 00402eac-00402eac
 */

void FUN_00402eac(void)

{
  return;
}



/* ==== FUN_00402eb0 @ 00402eb0 ==== 
 * signature: undefined4 __register FUN_00402eb0(void)
 * body: 00402eb0-00402f00
 */

undefined4 FUN_00402eb0(void)

{
  uint *puVar1;
  int *piVar2;
  int *piVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 *in_stack_00000014;
  int in_stack_00000030;
  
  *(undefined4 *)(in_stack_00000030 + 4) = 0x402efb;
  piVar3 = FUN_00403134();
  piVar2 = (int *)*piVar3;
  *piVar3 = *piVar2;
  piVar3 = (int *)piVar2[3];
  puVar1 = (uint *)(piVar3 + 1);
  *puVar1 = *puVar1 & 0xfffffffd;
  if (*piVar3 != 0xeedface) {
    TObject_Free((int *)piVar2[2]);
    FUN_00402aec();
  }
  *in_stack_00000014 = *(undefined4 *)*in_FS_OFFSET;
  return 1;
}



/* ==== FUN_00402f04 @ 00402f04 ==== 
 * signature: undefined __register FUN_00402f04(void)
 * body: 00402f04-00402f32
 * note: Verified return/resumption semantics: original POP EDX at402f1f saves original call return; restores ESP/FS/EBP, calls402bac preserving EDX, JMP EDX at402f31 resumes original call fallthrough, same native helper semantics as engine403210
 */

/* WARNING (jumptable): Unable to track spacebase fully for stack */
/* WARNING: Unable to track spacebase fully for stack */
/* Verified return/resumption semantics: original POP EDX at402f1f saves original call return;
   restores ESP/FS/EBP, calls402bac preserving EDX, JMP EDX at402f31 resumes original call
   fallthrough, same native helper semantics as engine403210 */

void FUN_00402f04(void)

{
  int *piVar1;
  int *piVar2;
  code *UNRECOVERED_JUMPTABLE;
  undefined4 *in_FS_OFFSET;
  ULONG_PTR in_stack_00000000;
  undefined4 *in_stack_00000030;
  
  piVar2 = FUN_00403134();
  piVar1 = (int *)*piVar2;
  *piVar2 = *piVar1;
  TObject_Free((int *)piVar1[2]);
  *in_FS_OFFSET = *in_stack_00000030;
  in_stack_00000030[2] = 0x402f31;
  FUN_00402bac(in_stack_00000030[1],in_stack_00000000);
                    /* WARNING: Could not recover jumptable at 0x00402f31. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* ==== FUN_00402f33 @ 00402f33 ==== 
 * signature: undefined __register FUN_00402f33(void)
 * body: 00402f33-00402f33
 */

void FUN_00402f33(void)

{
  return;
}



/* ==== FUN_00402f34 @ 00402f34 ==== 
 * signature: undefined __register FUN_00402f34(void)
 * body: 00402f34-00402f48
 */

void FUN_00402f34(void)

{
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_00000004;
  int in_stack_00000008;
  
  *in_FS_OFFSET = in_stack_00000004;
  (*(code *)(in_stack_00000008 + 5))();
  return;
}



/* ==== FUN_00402f49 @ 00402f49 ==== 
 * signature: undefined __register FUN_00402f49(void)
 * body: 00402f49-00402f49
 */

void FUN_00402f49(void)

{
  return;
}



/* ==== FUN_00402f4c @ 00402f4c ==== 
 * signature: undefined __register FUN_00402f4c(UINT param_1)
 * body: 00402f4c-00402f53
 */

void FUN_00402f4c(UINT param_1)

{
  FUN_004041c9(param_1);
  return;
}



/* ==== FUN_00402f54 @ 00402f54 ==== 
 * signature: undefined __register FUN_00402f54(void)
 * body: 00402f54-00402f54
 */

void FUN_00402f54(void)

{
  return;
}



/* ==== FUN_00402f58 @ 00402f58 ==== 
 * signature: undefined __register FUN_00402f58(void)
 * body: 00402f58-00402ff7
 */

void FUN_00402f58(void)

{
  int iVar1;
  UINT UVar2;
  int *in_stack_00000004;
  
  iVar1 = *in_stack_00000004;
  if (iVar1 < -0x3fffff6d) {
    if (iVar1 == -0x3fffff6e) {
LAB_00402fc5:
      UVar2 = 0xcf;
      goto LAB_00402fe7;
    }
    if (iVar1 < -0x3fffff71) {
      if (iVar1 == -0x3fffff72) {
        UVar2 = 200;
        goto LAB_00402fe7;
      }
      if (iVar1 == -0x3ffffffb) {
        UVar2 = 0xd8;
        goto LAB_00402fe7;
      }
      if (iVar1 == -0x3fffff74) {
        UVar2 = 0xc9;
        goto LAB_00402fe7;
      }
      if (iVar1 == -0x3fffff73) goto LAB_00402fd1;
    }
    else {
      if (iVar1 + 0x3fffff71U < 2) goto LAB_00402fc5;
      if (iVar1 + 0x3fffff71U == 2) {
        UVar2 = 0xcd;
        goto LAB_00402fe7;
      }
    }
  }
  else if (iVar1 < -0x3fffff69) {
    if (iVar1 == -0x3fffff6a) {
      UVar2 = 0xda;
      goto LAB_00402fe7;
    }
    if (iVar1 == -0x3fffff6d) {
LAB_00402fd1:
      UVar2 = 0xce;
      goto LAB_00402fe7;
    }
    if (iVar1 == -0x3fffff6c) {
      UVar2 = 200;
      goto LAB_00402fe7;
    }
    if (iVar1 == -0x3fffff6b) {
      UVar2 = 0xd7;
      goto LAB_00402fe7;
    }
  }
  else {
    if (iVar1 == -0x3fffff03) {
      UVar2 = 0xca;
      goto LAB_00402fe7;
    }
    if (iVar1 == -0x3ffffec6) {
      UVar2 = 0xd9;
      goto LAB_00402fe7;
    }
  }
  UVar2 = 0xd9;
LAB_00402fe7:
  FUN_00402f4c(UVar2);
  return;
}



/* ==== FUN_00402ff8 @ 00402ff8 ==== 
 * signature: undefined4 __register FUN_00402ff8(void)
 * body: 00402ff8-00403072
 */

undefined4 FUN_00402ff8(void)

{
  UINT UVar1;
  PEXCEPTION_RECORD ExceptionRecord;
  int iVar2;
  undefined4 uVar3;
  ULONG_PTR UVar4;
  int *in_stack_00000004;
  PVOID in_stack_00000008;
  
  if ((in_stack_00000004[1] & 6U) != 0) {
    return 0;
  }
  ExceptionRecord = (PEXCEPTION_RECORD)FUN_0040283c();
  ImportThunk_004011c4(in_stack_00000008,(PVOID)0x40301c,ExceptionRecord,(PVOID)0x0);
  UVar4 = in_stack_00000004[5];
  iVar2 = in_stack_00000004[6];
  if (*in_stack_00000004 == 0xeedface) {
LAB_0040304b:
    FUN_00402bc8(iVar2,UVar4);
    if (DAT_0040e000 != (code *)0x0) {
      (*DAT_0040e000)();
    }
    uVar3 = FUN_004041c9(0xd9);
    return uVar3;
  }
  if ((DAT_0040e00c != (code *)0x0) && (iVar2 = (*DAT_0040e00c)(in_stack_00000004), iVar2 != 0)) {
    UVar4 = in_stack_00000004[3];
    goto LAB_0040304b;
  }
  iVar2 = *in_stack_00000004;
  if (iVar2 < -0x3fffff6d) {
    if (iVar2 == -0x3fffff6e) {
LAB_00402fc5:
      UVar1 = 0xcf;
      goto LAB_00402fe7;
    }
    if (iVar2 < -0x3fffff71) {
      if (iVar2 == -0x3fffff72) {
        UVar1 = 200;
        goto LAB_00402fe7;
      }
      if (iVar2 == -0x3ffffffb) {
        UVar1 = 0xd8;
        goto LAB_00402fe7;
      }
      if (iVar2 == -0x3fffff74) {
        UVar1 = 0xc9;
        goto LAB_00402fe7;
      }
      if (iVar2 == -0x3fffff73) goto LAB_00402fd1;
    }
    else {
      if (iVar2 + 0x3fffff71U < 2) goto LAB_00402fc5;
      if (iVar2 + 0x3fffff71U == 2) {
        UVar1 = 0xcd;
        goto LAB_00402fe7;
      }
    }
  }
  else if (iVar2 < -0x3fffff69) {
    if (iVar2 == -0x3fffff6a) {
      UVar1 = 0xda;
      goto LAB_00402fe7;
    }
    if (iVar2 == -0x3fffff6d) {
LAB_00402fd1:
      UVar1 = 0xce;
      goto LAB_00402fe7;
    }
    if (iVar2 == -0x3fffff6c) {
      UVar1 = 200;
      goto LAB_00402fe7;
    }
    if (iVar2 == -0x3fffff6b) {
      UVar1 = 0xd7;
      goto LAB_00402fe7;
    }
  }
  else {
    if (iVar2 == -0x3fffff03) {
      UVar1 = 0xca;
      goto LAB_00402fe7;
    }
    if (iVar2 == -0x3ffffec6) {
      UVar1 = 0xd9;
      goto LAB_00402fe7;
    }
  }
  UVar1 = 0xd9;
LAB_00402fe7:
  uVar3 = FUN_00402f4c(UVar1);
  return uVar3;
}



/* ==== FUN_00403074 @ 00403074 ==== 
 * signature: undefined __register FUN_00403074(void)
 * body: 00403074-00403091
 */

void FUN_00403074(void)

{
  int iVar1;
  int unaff_EBP;
  int *in_FS_OFFSET;
  
  DAT_0040e488 = (int *)(unaff_EBP + -0xc);
  iVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = (int)DAT_0040e488;
  *DAT_0040e488 = iVar1;
  *(code **)(unaff_EBP + -8) = FUN_00402ff8;
  *(int *)(unaff_EBP + -4) = unaff_EBP;
  return;
}



/* ==== FUN_00403094 @ 00403094 ==== 
 * signature: undefined __register FUN_00403094(void)
 * body: 00403094-004030b8
 */

void FUN_00403094(void)

{
  int *piVar1;
  int *in_FS_OFFSET;
  
  piVar1 = (int *)*in_FS_OFFSET;
  if (DAT_0040e488 == piVar1) {
    *in_FS_OFFSET = *DAT_0040e488;
    return;
  }
  while( true ) {
    if (piVar1 == (int *)0xffffffff) {
      return;
    }
    if ((int *)*piVar1 == DAT_0040e488) break;
    piVar1 = (int *)*piVar1;
  }
  *piVar1 = *DAT_0040e488;
  return;
}



/* ==== FUN_004030bc @ 004030bc ==== 
 * signature: undefined1 * __register FUN_004030bc(void)
 * body: 004030bc-004030e8
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * FUN_004030bc(void)

{
  FUN_00403074();
  DAT_0040e014 = ImportThunk_004011f4((LPCSTR)0x0);
  _DAT_0040e01c = ImportThunk_004011e4();
  _DAT_0040e018 = 10;
  return FUN_00402e14;
}



/* ==== FUN_004030ec @ 004030ec ==== 
 * signature: undefined __register FUN_004030ec(void)
 * body: 004030ec-00403131
 */

void FUN_004030ec(void)

{
  HLOCAL lpTlsValue;
  
  if ((int)_tls_index < 0) {
    FUN_004041c9(0xe2);
  }
  lpTlsValue = ImportThunk_00401244(0x40,8);
  if (lpTlsValue == (HLOCAL)0x0) {
    FUN_004041c9(0xe2);
  }
  else {
    ImportThunk_0040120c(_tls_index,lpTlsValue);
  }
  DAT_0040e48c = lpTlsValue;
  return;
}



/* ==== FUN_00403134 @ 00403134 ==== 
 * signature: LPVOID __register FUN_00403134(void)
 * body: 00403134-00403176
 */

LPVOID FUN_00403134(void)

{
  LPVOID pvVar1;
  int in_FS_OFFSET;
  
  if (DAT_0040e030 == '\0') {
    return *(LPVOID *)(*(int *)(in_FS_OFFSET + 0x2c) + _tls_index * 4);
  }
  pvVar1 = ImportThunk_00401204(_tls_index);
  if (pvVar1 != (LPVOID)0x0) {
    return pvVar1;
  }
  FUN_004030ec();
  pvVar1 = ImportThunk_00401204(_tls_index);
  if (pvVar1 != (LPVOID)0x0) {
    return pvVar1;
  }
  return DAT_0040e48c;
}



/* ==== FUN_00403178 @ 00403178 ==== 
 * signature: undefined __register FUN_00403178(int * param_1)
 * body: 00403178-00403197
 */

void FUN_00403178(int *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *param_1;
  if (iVar1 != 0) {
    *param_1 = 0;
    iVar2 = *(int *)(iVar1 + -8) + -1;
    if ((0 < *(int *)(iVar1 + -8)) && (*(int *)(iVar1 + -8) = iVar2, iVar2 == 0)) {
      FUN_004025a4(iVar1 + -8);
    }
  }
  return;
}



/* ==== FUN_00403198 @ 00403198 ==== 
 * signature: undefined __register FUN_00403198(int * param_1, int param_2)
 * body: 00403198-004031c5
 */

void FUN_00403198(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  do {
    iVar1 = *param_1;
    if (iVar1 != 0) {
      *param_1 = 0;
      iVar2 = *(int *)(iVar1 + -8) + -1;
      if ((0 < *(int *)(iVar1 + -8)) && (*(int *)(iVar1 + -8) = iVar2, iVar2 == 0)) {
        FUN_004025a4(iVar1 + -8);
      }
    }
    param_1 = param_1 + 1;
    param_2 = param_2 + -1;
  } while (param_2 != 0);
  return;
}



/* ==== FUN_004031c8 @ 004031c8 ==== 
 * signature: undefined __register FUN_004031c8(int * param_1, undefined4 * param_2)
 * body: 004031c8-00403208
 */

void FUN_004031c8(int *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  
  if (param_2 != (undefined4 *)0x0) {
    iVar2 = param_2[-2] + 1;
    if (iVar2 == 0 || (int)param_2[-2] < -1) {
      puVar1 = FUN_00403234(param_2[-1]);
      FUN_00402688(param_2,puVar1,param_2[-1]);
      param_2 = puVar1;
    }
    else {
      param_2[-2] = iVar2;
    }
  }
  LOCK();
  iVar2 = *param_1;
  *param_1 = (int)param_2;
  UNLOCK();
  if (iVar2 != 0) {
    iVar3 = *(int *)(iVar2 + -8) + -1;
    if ((0 < *(int *)(iVar2 + -8)) && (*(int *)(iVar2 + -8) = iVar3, iVar3 == 0)) {
      FUN_004025a4(iVar2 + -8);
    }
  }
  return;
}



/* ==== FUN_0040320c @ 0040320c ==== 
 * signature: undefined __register FUN_0040320c(int * param_1, int param_2)
 * body: 0040320c-00403232
 */

void FUN_0040320c(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  if ((param_2 != 0) &&
     (iVar1 = *(int *)(param_2 + -8) + 1, iVar1 != 0 && -2 < *(int *)(param_2 + -8))) {
    *(int *)(param_2 + -8) = iVar1;
  }
  LOCK();
  iVar1 = *param_1;
  *param_1 = param_2;
  UNLOCK();
  if (iVar1 != 0) {
    iVar2 = *(int *)(iVar1 + -8) + -1;
    if ((0 < *(int *)(iVar1 + -8)) && (*(int *)(iVar1 + -8) = iVar2, iVar2 == 0)) {
      FUN_004025a4(iVar1 + -8);
    }
  }
  return;
}



/* ==== FUN_00403234 @ 00403234 ==== 
 * signature: undefined4 * __register FUN_00403234(int param_1)
 * body: 00403234-00403256
 */

undefined4 * FUN_00403234(int param_1)

{
  undefined4 *puVar1;
  
  if (0 < param_1) {
    puVar1 = (undefined4 *)FUN_0040258c(param_1 + 9);
    puVar1[1] = param_1;
    *puVar1 = 1;
    *(undefined1 *)((int)(puVar1 + 2) + param_1) = 0;
    return puVar1 + 2;
  }
  return (undefined4 *)0x0;
}



/* ==== FUN_00403258 @ 00403258 ==== 
 * signature: undefined __register FUN_00403258(int * param_1, undefined4 * param_2, uint param_3)
 * body: 00403258-00403285
 */

void FUN_00403258(int *param_1,undefined4 *param_2,uint param_3)

{
  undefined4 *puVar1;
  
  puVar1 = FUN_00403234(param_3);
  if (param_2 != (undefined4 *)0x0) {
    FUN_00402688(param_2,puVar1,param_3);
  }
  FUN_00403178(param_1);
  *param_1 = (int)puVar1;
  return;
}



/* ==== FUN_00403288 @ 00403288 ==== 
 * signature: undefined __register FUN_00403288(int * param_1, undefined4 param_2)
 * body: 00403288-00403296
 */

void FUN_00403288(int *param_1,undefined4 param_2)

{
  undefined4 uStack_4;
  
  uStack_4 = param_2;
  FUN_00403258(param_1,&uStack_4,1);
  return;
}



/* ==== FUN_00403298 @ 00403298 ==== 
 * signature: undefined __register FUN_00403298(int * param_1, byte * param_2)
 * body: 00403298-004032a2
 */

void FUN_00403298(int *param_1,byte *param_2)

{
  FUN_00403258(param_1,(undefined4 *)(param_2 + 1),(uint)*param_2);
  return;
}



/* ==== FUN_004032a4 @ 004032a4 ==== 
 * signature: undefined __register FUN_004032a4(int * param_1, char * param_2)
 * body: 004032a4-004032cf
 */

void FUN_004032a4(int *param_1,char *param_2)

{
  uint uVar1;
  char *pcVar2;
  
  uVar1 = 0;
  pcVar2 = param_2;
  if (param_2 != (char *)0x0) {
    for (; *pcVar2 != '\0'; pcVar2 = pcVar2 + 4) {
      if (pcVar2[1] == '\0') {
LAB_004032c5:
        pcVar2 = pcVar2 + 1;
        break;
      }
      if (pcVar2[2] == '\0') {
LAB_004032c4:
        pcVar2 = pcVar2 + 1;
        goto LAB_004032c5;
      }
      if (pcVar2[3] == '\0') {
        pcVar2 = pcVar2 + 1;
        goto LAB_004032c4;
      }
    }
    uVar1 = (int)pcVar2 - (int)param_2;
  }
  FUN_00403258(param_1,(undefined4 *)param_2,uVar1);
  return;
}



/* ==== FUN_004032d0 @ 004032d0 ==== 
 * signature: undefined __register FUN_004032d0(void)
 * body: 004032d0-004032d0
 */

void FUN_004032d0(void)

{
  return;
}



/* ==== FUN_004032d4 @ 004032d4 ==== 
 * signature: undefined __register FUN_004032d4(int * param_1, char * param_2, uint param_3)
 * body: 004032d4-004032ea
 */

void FUN_004032d4(int *param_1,char *param_2,uint param_3)

{
  uint uVar1;
  char *pcVar2;
  bool bVar3;
  
  bVar3 = true;
  uVar1 = param_3;
  pcVar2 = param_2;
  do {
    if (uVar1 == 0) break;
    uVar1 = uVar1 - 1;
    bVar3 = *pcVar2 == '\0';
    pcVar2 = pcVar2 + 1;
  } while (!bVar3);
  if (bVar3) {
    uVar1 = ~uVar1;
  }
  FUN_00403258(param_1,(undefined4 *)param_2,uVar1 + param_3);
  return;
}



/* ==== FUN_004032eb @ 004032eb ==== 
 * signature: undefined __register FUN_004032eb(void)
 * body: 004032eb-004032eb
 */

void FUN_004032eb(void)

{
  return;
}



/* ==== FUN_004032ec @ 004032ec ==== 
 * signature: undefined4 __register FUN_004032ec(int param_1)
 * body: 004032ec-004032f3
 */

undefined4 FUN_004032ec(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (param_1 != 0) {
    uVar1 = *(undefined4 *)(param_1 + -4);
  }
  return uVar1;
}



/* ==== FUN_004032f4 @ 004032f4 ==== 
 * signature: undefined __register FUN_004032f4(int * param_1, undefined4 * param_2)
 * body: 004032f4-00403337
 */

void FUN_004032f4(int *param_1,undefined4 *param_2)

{
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  
  if (param_2 == (undefined4 *)0x0) {
    return;
  }
  puVar2 = (undefined4 *)*param_1;
  if (puVar2 != (undefined4 *)0x0) {
    uVar1 = puVar2[-1];
    if (param_2 == puVar2) {
      FUN_0040361c(param_1,param_2[-1] + uVar1);
      param_2 = (undefined4 *)*param_1;
      uVar5 = uVar1;
    }
    else {
      FUN_0040361c(param_1,param_2[-1] + uVar1);
      uVar5 = param_2[-1];
    }
    FUN_00402688(param_2,(undefined4 *)(*param_1 + uVar1),uVar5);
    return;
  }
  if (param_2 != (undefined4 *)0x0) {
    iVar3 = param_2[-2] + 1;
    if (iVar3 == 0 || (int)param_2[-2] < -1) {
      puVar2 = FUN_00403234(param_2[-1]);
      FUN_00402688(param_2,puVar2,param_2[-1]);
      param_2 = puVar2;
    }
    else {
      param_2[-2] = iVar3;
    }
  }
  LOCK();
  iVar3 = *param_1;
  *param_1 = (int)param_2;
  UNLOCK();
  if (iVar3 != 0) {
    iVar4 = *(int *)(iVar3 + -8) + -1;
    if ((0 < *(int *)(iVar3 + -8)) && (*(int *)(iVar3 + -8) = iVar4, iVar4 == 0)) {
      FUN_004025a4(iVar3 + -8);
    }
  }
  return;
}



/* ==== FUN_00403338 @ 00403338 ==== 
 * signature: undefined __register FUN_00403338(int * param_1, undefined4 * param_2, undefined4 * param_3)
 * body: 00403338-004033aa
 */

void FUN_00403338(int *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  
  if (param_2 == (undefined4 *)0x0) {
    FUN_004031c8(param_1,param_3);
    return;
  }
  if (param_3 == (undefined4 *)0x0) {
    if (param_2 != (undefined4 *)0x0) {
      iVar2 = param_2[-2] + 1;
      if (iVar2 == 0 || (int)param_2[-2] < -1) {
        puVar1 = FUN_00403234(param_2[-1]);
        FUN_00402688(param_2,puVar1,param_2[-1]);
        param_2 = puVar1;
      }
      else {
        param_2[-2] = iVar2;
      }
    }
    LOCK();
    iVar2 = *param_1;
    *param_1 = (int)param_2;
    UNLOCK();
    if (iVar2 != 0) {
      iVar3 = *(int *)(iVar2 + -8) + -1;
      if ((0 < *(int *)(iVar2 + -8)) && (*(int *)(iVar2 + -8) = iVar3, iVar3 == 0)) {
        FUN_004025a4(iVar2 + -8);
      }
    }
    return;
  }
  if (param_2 == (undefined4 *)*param_1) {
    FUN_004032f4(param_1,param_3);
    return;
  }
  if (param_3 != (undefined4 *)*param_1) {
    FUN_004031c8(param_1,param_2);
    FUN_004032f4(param_1,param_3);
    return;
  }
  puVar1 = FUN_00403234(param_2[-1] + param_3[-1]);
  FUN_00402688(param_2,puVar1,param_2[-1]);
  FUN_00402688(param_3,(undefined4 *)((int)puVar1 + param_2[-1]),param_3[-1]);
  if (puVar1 != (undefined4 *)0x0) {
    puVar1[-2] = puVar1[-2] + -1;
  }
  FUN_004031c8(param_1,puVar1);
  return;
}



/* ==== FUN_004033ab @ 004033ab ==== 
 * signature: undefined __register FUN_004033ab(void)
 * body: 004033ab-004033ab
 */

void FUN_004033ab(void)

{
  return;
}



/* ==== FUN_004033ac @ 004033ac ==== 
 * signature: undefined __register FUN_004033ac(int * param_1, int param_2)
 * body: 004033ac-004033f7
 */

void FUN_004033ac(int *param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  code *UNRECOVERED_JUMPTABLE;
  
  iVar2 = 0;
  iVar4 = param_2;
  do {
    if (*(int *)(&stack0x00000000 + iVar4 * 4) != 0) {
      iVar2 = iVar2 + *(int *)(*(int *)(&stack0x00000000 + iVar4 * 4) + -4);
    }
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  puVar3 = FUN_00403234(iVar2);
  puVar5 = puVar3;
  do {
    puVar1 = *(undefined4 **)(&stack0x00000000 + param_2 * 4);
    puVar6 = puVar5;
    if (puVar1 != (undefined4 *)0x0) {
      puVar6 = (undefined4 *)((int)puVar5 + puVar1[-1]);
      FUN_00402688(puVar1,puVar5,puVar1[-1]);
    }
    param_2 = param_2 + -1;
    puVar5 = puVar6;
  } while (param_2 != 0);
  if (puVar3 != (undefined4 *)0x0) {
    puVar3[-2] = puVar3[-2] + -1;
  }
  FUN_004031c8(param_1,puVar3);
                    /* WARNING: Could not recover jumptable at 0x004033f6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(UNRECOVERED_JUMPTABLE);
  return;
}



/* ==== FUN_004033f8 @ 004033f8 ==== 
 * signature: undefined __register FUN_004033f8(void)
 * body: 004033f8-004033f8
 */

void FUN_004033f8(void)

{
  return;
}



/* ==== FUN_004033fc @ 004033fc ==== 
 * signature: uint * __register FUN_004033fc(uint * param_1, uint * param_2)
 * body: 004033fc-0040349d
 */

uint * FUN_004033fc(uint *param_1,uint *param_2)

{
  uint uVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  
  if (param_1 != param_2) {
    if (param_1 == (uint *)0x0) {
      param_1 = (uint *)-param_2[-1];
    }
    else if (param_2 == (uint *)0x0) {
      param_1 = (uint *)param_1[-1];
    }
    else {
      uVar3 = param_2[-1];
      puVar2 = (uint *)(param_1[-1] - uVar3);
      if (param_1[-1] < uVar3 || puVar2 == (uint *)0x0) {
        uVar3 = uVar3 + (int)puVar2;
      }
      for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 2) {
        if (*param_1 != *param_2) {
          return puVar2;
        }
        if (uVar4 == 1) {
          param_1 = param_1 + 1;
          param_2 = param_2 + 1;
          break;
        }
        if (param_1[1] != param_2[1]) {
          return puVar2;
        }
        param_1 = param_1 + 2;
        param_2 = param_2 + 2;
      }
      uVar3 = uVar3 & 3;
      if (uVar3 != 0) {
        uVar4 = *param_1;
        uVar1 = *param_2;
        if ((char)uVar4 != (char)uVar1) {
          return puVar2;
        }
        if (uVar3 != 1) {
          if ((char)(uVar4 >> 8) != (char)(uVar1 >> 8)) {
            return puVar2;
          }
          if ((uVar3 != 2) && ((uVar4 & 0xff0000) != (uVar1 & 0xff0000))) {
            return puVar2;
          }
        }
      }
      param_1 = (uint *)((int)puVar2 * 2);
    }
  }
  return param_1;
}



/* ==== FUN_004034a0 @ 004034a0 ==== 
 * signature: undefined __register FUN_004034a0(int param_1)
 * body: 004034a0-004034ad
 */

void FUN_004034a0(int param_1)

{
  int iVar1;
  
  if ((param_1 != 0) &&
     (iVar1 = *(int *)(param_1 + -8) + 1, iVar1 != 0 && -2 < *(int *)(param_1 + -8))) {
    *(int *)(param_1 + -8) = iVar1;
  }
  return;
}



/* ==== FUN_004034b0 @ 004034b0 ==== 
 * signature: undefined * __register FUN_004034b0(undefined * param_1)
 * body: 004034b0-004034b4;004034b6-004034bb
 */

undefined * FUN_004034b0(undefined *param_1)

{
  if (param_1 != (undefined *)0x0) {
    return param_1;
  }
  return &DAT_004034b5;
}



/* ==== FUN_004034bc @ 004034bc ==== 
 * signature: int __register FUN_004034bc(int * param_1)
 * body: 004034bc-004034ef
 */

int FUN_004034bc(int *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  
  iVar3 = *param_1;
  if ((iVar3 != 0) && (*(int *)(iVar3 + -8) != 1)) {
    puVar2 = FUN_00403234(*(int *)(iVar3 + -4));
    puVar1 = (undefined4 *)*param_1;
    *param_1 = (int)puVar2;
    if (0 < (int)puVar1[-2]) {
      puVar1[-2] = puVar1[-2] + -1;
    }
    FUN_00402688(puVar1,puVar2,puVar1[-1]);
    iVar3 = *param_1;
  }
  return iVar3;
}



/* ==== FUN_004034f0 @ 004034f0 ==== 
 * signature: undefined __register FUN_004034f0(int param_1, int param_2, uint param_3, int * param_4)
 * body: 004034f0-0040352e
 */

void FUN_004034f0(int param_1,int param_2,uint param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  
  if ((param_1 != 0) && (iVar1 = *(int *)(param_1 + -4), iVar1 != 0)) {
    iVar2 = param_2 + -1;
    if (param_2 < 1) {
      iVar2 = 0;
    }
    else if (iVar1 <= iVar2) goto LAB_00403522;
    if (-1 < (int)param_3) {
      if (iVar1 - iVar2 < (int)param_3) {
        param_3 = iVar1 - iVar2;
      }
      FUN_00403258(param_4,(undefined4 *)(iVar2 + param_1),param_3);
      return;
    }
  }
LAB_00403522:
  FUN_00403178(param_4);
  return;
}



/* ==== FUN_0040352f @ 0040352f ==== 
 * signature: undefined __register FUN_0040352f(void)
 * body: 0040352f-0040352f
 */

void FUN_0040352f(void)

{
  return;
}



/* ==== FUN_00403530 @ 00403530 ==== 
 * signature: undefined __register FUN_00403530(int * param_1, int param_2, int param_3)
 * body: 00403530-00403577
 */

void FUN_00403530(int *param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  FUN_004034bc(param_1);
  iVar1 = *param_1;
  if (iVar1 != 0) {
    iVar3 = param_2 + -1;
    if (((0 < param_2) && (iVar3 < *(int *)(iVar1 + -4))) && (0 < param_3)) {
      iVar2 = *(int *)(iVar1 + -4) - iVar3;
      if (iVar2 < param_3) {
        param_3 = iVar2;
      }
      FUN_00402688((undefined4 *)(iVar1 + iVar3 + param_3),(undefined4 *)(iVar1 + iVar3),
                   iVar2 - param_3);
      FUN_0040361c(param_1,*(int *)(*param_1 + -4) - param_3);
    }
  }
  return;
}



/* ==== FUN_00403578 @ 00403578 ==== 
 * signature: undefined __register FUN_00403578(undefined4 * param_1, int * param_2, int param_3)
 * body: 00403578-004035d2
 */

void FUN_00403578(undefined4 *param_1,int *param_2,int param_3)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  
  if (param_1 != (undefined4 *)0x0) {
    puVar1 = (undefined4 *)*param_2;
    iVar3 = 0;
    if (puVar1 != (undefined4 *)0x0) {
      iVar3 = puVar1[-1];
    }
    iVar4 = param_3 + -1;
    if (param_3 < 1) {
      iVar4 = 0;
    }
    if (iVar3 < iVar4) {
      iVar4 = iVar3;
    }
    uVar2 = param_1[-1];
    FUN_0040361c(param_2,iVar3 + uVar2);
    if (puVar1 == param_1) {
      param_1 = (undefined4 *)*param_2;
    }
    iVar3 = *param_2;
    FUN_00402688((undefined4 *)(iVar3 + iVar4),(undefined4 *)(iVar4 + uVar2 + iVar3),
                 *(int *)(iVar3 + -4) - (iVar4 + uVar2));
    FUN_00402688(param_1,(undefined4 *)(*param_2 + iVar4),uVar2);
  }
  return;
}



/* ==== FUN_004035d4 @ 004035d4 ==== 
 * signature: int __register FUN_004035d4(char * param_1, char * param_2)
 * body: 004035d4-00403618
 */

int FUN_004035d4(char *param_1,char *param_2)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  char *pcVar6;
  bool bVar7;
  
  if (param_1 != (char *)0x0) {
    if (param_2 == (char *)0x0) {
      return 0;
    }
    iVar4 = *(int *)(param_1 + -4) + -1;
    if (-1 < iVar4) {
      iVar2 = *(int *)(param_2 + -4) - iVar4;
      bVar7 = iVar2 == 0;
      pcVar5 = param_2;
      if (!bVar7 && iVar4 <= *(int *)(param_2 + -4)) {
LAB_004035f4:
        do {
          if (iVar2 != 0) {
            iVar2 = iVar2 + -1;
            pcVar1 = pcVar5 + 1;
            bVar7 = *param_1 == *pcVar5;
            pcVar5 = pcVar1;
            if (!bVar7) goto LAB_004035f4;
          }
          iVar3 = iVar4;
          pcVar6 = pcVar5;
          pcVar1 = param_1;
          if (!bVar7) {
            return 0;
          }
          do {
            if (iVar3 == 0) break;
            bVar7 = pcVar1[1] == *pcVar6;
            iVar3 = iVar3 + -1;
            pcVar6 = pcVar6 + 1;
            pcVar1 = pcVar1 + 1;
          } while (bVar7);
          if (bVar7) {
            return (int)pcVar5 - (int)param_2;
          }
        } while( true );
      }
    }
  }
  return 0;
}



/* ==== FUN_0040361c @ 0040361c ==== 
 * signature: undefined __register FUN_0040361c(int * param_1, uint param_2)
 * body: 0040361c-0040367d
 */

void FUN_0040361c(int *param_1,uint param_2)

{
  undefined4 *puVar1;
  uint uVar2;
  undefined4 *puVar3;
  int iStack_10;
  
  puVar3 = (undefined4 *)0x0;
  if (param_2 != 0) {
    iStack_10 = *param_1;
    if ((iStack_10 != 0) && (*(int *)(iStack_10 + -8) == 1)) {
      iStack_10 = iStack_10 + -8;
      FUN_004025bc(&iStack_10,param_2 + 9);
      *param_1 = iStack_10 + 8;
      *(uint *)(iStack_10 + 4) = param_2;
      *(undefined1 *)(iStack_10 + 8 + param_2) = 0;
      return;
    }
    iStack_10 = 0x403659;
    puVar3 = FUN_00403234(param_2);
    puVar1 = (undefined4 *)*param_1;
    if (puVar1 != (undefined4 *)0x0) {
      uVar2 = puVar1[-1];
      if ((int)param_2 <= (int)puVar1[-1]) {
        uVar2 = param_2;
      }
      iStack_10 = 0x403671;
      FUN_00402688(puVar1,puVar3,uVar2);
    }
  }
  iStack_10 = 0x403678;
  FUN_00403178(param_1);
  *param_1 = (int)puVar3;
  return;
}



/* ==== FUN_00403680 @ 00403680 ==== 
 * signature: undefined __register FUN_00403680(undefined * param_1, undefined1 * param_2)
 * body: 00403680-00403686
 */

void FUN_00403680(undefined *param_1,undefined1 *param_2)

{
  FUN_00403688(param_1,param_2,0);
  return;
}



/* ==== FUN_00403687 @ 00403687 ==== 
 * signature: undefined __register FUN_00403687(void)
 * body: 00403687-00403687
 */

void FUN_00403687(void)

{
  return;
}



/* ==== FUN_00403688 @ 00403688 ==== 
 * signature: undefined __register FUN_00403688(undefined * param_1, undefined1 * param_2, int param_3)
 * body: 00403688-004036a6
 */

void FUN_00403688(undefined *param_1,undefined1 *param_2,int param_3)

{
  undefined *puVar1;
  int iVar2;
  
  iVar2 = 0;
  if (param_2 != (undefined1 *)0x0) {
    iVar2 = *(int *)(param_2 + -4);
    param_3 = param_3 - iVar2;
  }
  puVar1 = FUN_00404557(param_1,param_3);
  FUN_004044ec(puVar1,param_2,iVar2);
  return;
}



/* ==== FUN_004036a7 @ 004036a7 ==== 
 * signature: undefined __register FUN_004036a7(void)
 * body: 004036a7-004036a7
 */

void FUN_004036a7(void)

{
  return;
}



/* ==== FUN_004036a8 @ 004036a8 ==== 
 * signature: undefined __register FUN_004036a8(undefined * param_1, int * param_2)
 * body: 004036a8-00403707
 */

void FUN_004036a8(undefined *param_1,int *param_2)

{
  undefined4 *puVar1;
  undefined4 *puStack_10c;
  byte local_108 [252];
  undefined4 uStack_c;
  
  uStack_c = 0x4036b5;
  FUN_00403178(param_2);
  puStack_10c = (undefined4 *)0x4036c9;
  FUN_00404248(param_1,local_108,0xff);
  puStack_10c = (undefined4 *)0x4036d2;
  FUN_00403298(param_2,local_108);
  while (local_108[0] == 0xff) {
    puStack_10c = (undefined4 *)0x4036e6;
    FUN_00404248(param_1,local_108,0xff);
    puStack_10c = (undefined4 *)0x0;
    FUN_00403298((int *)&puStack_10c,local_108);
    puVar1 = puStack_10c;
    puStack_10c = (undefined4 *)0x4036f9;
    FUN_004032f4(param_2,puVar1);
  }
  return;
}



/* ==== FUN_00403708 @ 00403708 ==== 
 * signature: undefined __register FUN_00403708(int param_1, int param_2)
 * body: 00403708-0040372f
 */

void FUN_00403708(int param_1,int param_2)

{
  bool bVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  
  puVar2 = (undefined4 *)(param_2 + 10 + (uint)*(byte *)(param_2 + 1));
  iVar3 = *(int *)(param_2 + 6 + (uint)*(byte *)(param_2 + 1));
  do {
    FUN_004037b4(puVar2[1] + param_1,*puVar2);
    puVar2 = puVar2 + 2;
    iVar4 = iVar3 + -1;
    bVar1 = 0 < iVar3;
    iVar3 = iVar4;
  } while (iVar4 != 0 && bVar1);
  return;
}



/* ==== FUN_00403730 @ 00403730 ==== 
 * signature: undefined __register FUN_00403730(undefined4 * param_1, char * param_2, int param_3)
 * body: 00403730-004037b0
 */

void FUN_00403730(undefined4 *param_1,char *param_2,int param_3)

{
  char cVar1;
  bool bVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  
  cVar1 = *param_2;
  uVar3 = (uint)(byte)param_2[1];
  if (cVar1 == '\n') {
    do {
      *param_1 = 0;
      param_1 = param_1 + 1;
      iVar4 = param_3 + -1;
      bVar2 = 0 < param_3;
      param_3 = iVar4;
    } while (iVar4 != 0 && bVar2);
  }
  else if (cVar1 == '\f') {
    do {
      *param_1 = 0;
      param_1[1] = 0;
      param_1[2] = 0;
      param_1[3] = 0;
      param_1 = param_1 + 4;
      iVar4 = param_3 + -1;
      bVar2 = 0 < param_3;
      param_3 = iVar4;
    } while (iVar4 != 0 && bVar2);
  }
  else if (cVar1 == '\r') {
    do {
      iVar4 = *(int *)(param_2 + uVar3 + 2);
      FUN_00403730(param_1,*(char **)(param_2 + uVar3 + 10),*(int *)(param_2 + uVar3 + 6));
      iVar5 = param_3 + -1;
      bVar2 = 0 < param_3;
      param_1 = (undefined4 *)((int)param_1 + iVar4);
      param_3 = iVar5;
    } while (iVar5 != 0 && bVar2);
  }
  else {
    if (cVar1 != '\x0e') {
      FUN_0040260c(CONCAT31((int3)((uint)param_1 >> 8),2));
      return;
    }
    do {
      iVar4 = *(int *)(param_2 + uVar3 + 2);
      FUN_00403708((int)param_1,(int)param_2);
      iVar5 = param_3 + -1;
      bVar2 = 0 < param_3;
      param_1 = (undefined4 *)((int)param_1 + iVar4);
      param_3 = iVar5;
    } while (iVar5 != 0 && bVar2);
  }
  return;
}



/* ==== FUN_004037b1 @ 004037b1 ==== 
 * signature: undefined __register FUN_004037b1(undefined4 * param_1, char * param_2)
 * body: 004037b1-004037b3
 */

void FUN_004037b1(undefined4 *param_1,char *param_2)

{
  FUN_00403730(param_1,param_2,1);
  return;
}



/* ==== FUN_004037b4 @ 004037b4 ==== 
 * signature: undefined __register FUN_004037b4(undefined4 param_1, undefined4 param_2)
 * body: 004037b4-004037bd
 */

void FUN_004037b4(undefined4 *param_1,char *param_2)

{
  FUN_00403730(param_1,param_2,1);
  return;
}



/* ==== FUN_004037be @ 004037be ==== 
 * signature: undefined __register FUN_004037be(void)
 * body: 004037be-004037be
 */

void FUN_004037be(void)

{
  return;
}



/* ==== FUN_004037c0 @ 004037c0 ==== 
 * signature: undefined __register FUN_004037c0(int param_1, int param_2)
 * body: 004037c0-004037e7
 */

void FUN_004037c0(int param_1,int param_2)

{
  bool bVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  
  puVar2 = (undefined4 *)(param_2 + 10 + (uint)*(byte *)(param_2 + 1));
  iVar3 = *(int *)(param_2 + 6 + (uint)*(byte *)(param_2 + 1));
  do {
    FUN_00403870((VARIANTARG *)(puVar2[1] + param_1),(char *)*puVar2);
    puVar2 = puVar2 + 2;
    iVar4 = iVar3 + -1;
    bVar1 = 0 < iVar3;
    iVar3 = iVar4;
  } while (iVar4 != 0 && bVar1);
  return;
}



/* ==== FUN_004037e8 @ 004037e8 ==== 
 * signature: undefined __register FUN_004037e8(VARIANTARG * param_1, char * param_2, int param_3)
 * body: 004037e8-0040386f
 */

void FUN_004037e8(VARIANTARG *param_1,char *param_2,int param_3)

{
  char cVar1;
  bool bVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  
  cVar1 = *param_2;
  uVar3 = (uint)(byte)param_2[1];
  if (cVar1 == '\n') {
    if (param_3 < 2) {
      FUN_00403178((int *)param_1);
    }
    else {
      FUN_00403198((int *)param_1,param_3);
    }
  }
  else if (cVar1 == '\f') {
    do {
      thunk_FUN_004039b8(param_1);
      iVar4 = param_3 + -1;
      bVar2 = 0 < param_3;
      param_1 = param_1 + 1;
      param_3 = iVar4;
    } while (iVar4 != 0 && bVar2);
  }
  else if (cVar1 == '\r') {
    do {
      iVar4 = *(int *)(param_2 + uVar3 + 2);
      FUN_004037e8(param_1,*(char **)(param_2 + uVar3 + 10),*(int *)(param_2 + uVar3 + 6));
      iVar5 = param_3 + -1;
      bVar2 = 0 < param_3;
      param_1 = (VARIANTARG *)((int)&param_1->n1 + iVar4);
      param_3 = iVar5;
    } while (iVar5 != 0 && bVar2);
  }
  else {
    if (cVar1 != '\x0e') {
      FUN_0040260c(CONCAT31((int3)((uint)param_1 >> 8),2));
      return;
    }
    do {
      iVar4 = *(int *)(param_2 + uVar3 + 2);
      FUN_004037c0((int)param_1,(int)param_2);
      iVar5 = param_3 + -1;
      bVar2 = 0 < param_3;
      param_1 = (VARIANTARG *)((int)&param_1->n1 + iVar4);
      param_3 = iVar5;
    } while (iVar5 != 0 && bVar2);
  }
  return;
}



/* ==== FUN_00403870 @ 00403870 ==== 
 * signature: undefined __register FUN_00403870(VARIANTARG * param_1, char * param_2)
 * body: 00403870-00403879
 */

void FUN_00403870(VARIANTARG *param_1,char *param_2)

{
  FUN_004037e8(param_1,param_2,1);
  return;
}



/* ==== FUN_0040387a @ 0040387a ==== 
 * signature: undefined __register FUN_0040387a(void)
 * body: 0040387a-0040387a
 */

void FUN_0040387a(void)

{
  return;
}



/* ==== FUN_0040387c @ 0040387c ==== 
 * signature: undefined __register FUN_0040387c(LPCWSTR param_1, int param_2, int * param_3)
 * body: 0040387c-00403904
 */

void FUN_0040387c(LPCWSTR param_1,int param_2,int *param_3)

{
  uint uVar1;
  CHAR local_810 [2048];
  
  if (param_2 == 0) {
    FUN_00403178(param_3);
  }
  else if (param_2 < 0x400) {
    uVar1 = ImportThunk_00401214(0,0,param_1,param_2,local_810,0x800,(LPCSTR)0x0,(LPBOOL)0x0);
    FUN_00403258(param_3,(undefined4 *)local_810,uVar1);
  }
  else {
    uVar1 = ImportThunk_00401214(0,0,param_1,param_2,(LPSTR)0x0,0,(LPCSTR)0x0,(LPBOOL)0x0);
    FUN_00403258(param_3,(undefined4 *)0x0,uVar1);
    ImportThunk_00401214(0,0,param_1,param_2,(LPSTR)*param_3,uVar1,(LPCSTR)0x0,(LPBOOL)0x0);
  }
  return;
}



/* ==== FUN_00403908 @ 00403908 ==== 
 * signature: undefined __register FUN_00403908(LPCWSTR param_1, int * param_2)
 * body: 00403908-00403921
 */

void FUN_00403908(LPCWSTR param_1,int *param_2)

{
  UINT UVar1;
  
  UVar1 = ImportThunk_00401224(param_1);
  FUN_0040387c(param_1,UVar1,param_2);
  return;
}



/* ==== FUN_00403924 @ 00403924 ==== 
 * signature: BSTR __register FUN_00403924(LPCSTR param_1)
 * body: 00403924-004039a6
 */

BSTR FUN_00403924(LPCSTR param_1)

{
  int cbMultiByte;
  int iVar1;
  LPCSTR lpMultiByteStr;
  UINT UVar2;
  BSTR lpWideCharStr;
  WCHAR *lpWideCharStr_00;
  WCHAR local_810 [1024];
  
  lpWideCharStr_00 = local_810;
  cbMultiByte = FUN_004032ec((int)param_1);
  iVar1 = FUN_004032ec((int)param_1);
  if (iVar1 < 0x400) {
    iVar1 = 0x400;
    lpMultiByteStr = FUN_004034b0(param_1);
    UVar2 = ImportThunk_004011fc(0,0,lpMultiByteStr,cbMultiByte,lpWideCharStr_00,iVar1);
    lpWideCharStr = ImportThunk_0040121c(local_810,UVar2);
  }
  else {
    UVar2 = ImportThunk_004011fc(0,0,param_1,cbMultiByte,(LPWSTR)0x0,0);
    lpWideCharStr = ImportThunk_0040121c((OLECHAR *)0x0,UVar2);
    ImportThunk_004011fc(0,0,param_1,cbMultiByte,lpWideCharStr,UVar2);
  }
  return lpWideCharStr;
}



/* ==== thunk_FUN_0040260c @ 004039a8 ==== 
 * signature: undefined __register thunk_FUN_0040260c(uint param_1)
 * body: 004039a8-004039ae
 * thunk to: FUN_0040260c
 */

void thunk_FUN_0040260c(uint param_1)

{
  FUN_0040260c(CONCAT31((int3)(param_1 >> 8),0xf));
  return;
}



/* ==== FUN_004039af @ 004039af ==== 
 * signature: undefined __register FUN_004039af(void)
 * body: 004039af-004039af
 */

void FUN_004039af(void)

{
  return;
}



/* ==== FUN_004039b7 @ 004039b7 ==== 
 * signature: undefined __register FUN_004039b7(void)
 * body: 004039b7-004039b7
 */

void FUN_004039b7(void)

{
  return;
}



/* ==== FUN_004039b8 @ 004039b8 ==== 
 * signature: undefined __register FUN_004039b8(VARIANTARG * param_1)
 * body: 004039b8-004039eb
 */

void FUN_004039b8(VARIANTARG *param_1)

{
  ushort uVar1;
  
  uVar1 = (param_1->n1).n2.vt;
  if (((uVar1 & 0x4000) == 0) && (7 < uVar1)) {
    if (uVar1 == 0x100) {
      (param_1->n1).n2.vt = 0;
      FUN_00403178((int *)((int)&param_1->n1 + 8));
      return;
    }
    ImportThunk_0040122c(param_1);
    return;
  }
  (param_1->n1).n2.vt = 0;
  return;
}



/* ==== FUN_004039ec @ 004039ec ==== 
 * signature: undefined __register FUN_004039ec(VARIANT * param_1, VARIANTARG * param_2)
 * body: 004039b0-004039b6;004039ec-00403a5c
 */

void FUN_004039ec(VARIANT *param_1,VARIANTARG *param_2)

{
  int iVar1;
  HRESULT HVar2;
  int iVar3;
  
  if (param_1 != param_2) {
    if (7 < (param_1->n1).n2.vt) {
      if ((param_1->n1).n2.vt == 0x100) {
        FUN_00403178((int *)((int)&param_1->n1 + 8));
      }
      else {
        ImportThunk_0040122c(param_1);
      }
    }
    if ((param_2->n1).n2.vt < 8) {
      *(undefined4 *)&param_1->n1 = *(undefined4 *)&param_2->n1;
      *(undefined4 *)((int)&param_1->n1 + 8) = *(undefined4 *)((int)&param_2->n1 + 8);
      *(undefined4 *)((int)&param_1->n1 + 0xc) = *(undefined4 *)((int)&param_2->n1 + 0xc);
      return;
    }
    if ((param_2->n1).n2.vt == 0x100) {
      iVar1 = *(int *)((int)&param_2->n1 + 8);
      if ((iVar1 != 0) &&
         (iVar3 = *(int *)(iVar1 + -8) + 1, iVar3 != 0 && -2 < *(int *)(iVar1 + -8))) {
        *(int *)(iVar1 + -8) = iVar3;
      }
      (param_1->n1).n2.vt = 0x100;
      *(int *)((int)&param_1->n1 + 8) = iVar1;
      return;
    }
    (param_1->n1).n2.vt = 0;
    HVar2 = ImportThunk_00401234(param_1,param_2);
    if (HVar2 != 0) {
      FUN_0040260c(CONCAT31((int3)((uint)HVar2 >> 8),0x10));
      return;
    }
  }
  return;
}



/* ==== FUN_00403a60 @ 00403a60 ==== 
 * signature: undefined __register FUN_00403a60(VARIANTARG * param_1, VARIANTARG * param_2, VARTYPE param_3)
 * body: 00403a60-00403acf
 */

void FUN_00403a60(VARIANTARG *param_1,VARIANTARG *param_2,VARTYPE param_3)

{
  uint uVar1;
  _union_2683 local_14;
  
  if ((param_1->n1).n2.vt == 0x100) {
    local_14._0_4_ = local_14._0_4_ & 0xffff0000;
    uVar1 = ImportThunk_0040123c((VARIANTARG *)&local_14.n2,param_2,0x400,0,param_3);
    if (uVar1 != 0) {
      thunk_FUN_0040260c(uVar1);
    }
    FUN_004039b8(param_1);
    *(undefined4 *)&param_1->n1 = local_14._0_4_;
    *(undefined4 *)((int)&param_1->n1 + 8) = local_14._8_4_;
    *(undefined4 *)((int)&param_1->n1 + 0xc) = local_14._12_4_;
  }
  else {
    uVar1 = ImportThunk_0040123c(param_1,param_2,0x400,0,param_3);
    if (uVar1 != 0) {
      thunk_FUN_0040260c(uVar1);
    }
  }
  return;
}



/* ==== FUN_00403ad0 @ 00403ad0 ==== 
 * signature: undefined __register FUN_00403ad0(VARIANTARG * param_1, int param_2)
 * body: 00403ad0-00403afc
 */

void FUN_00403ad0(VARIANTARG *param_1,int param_2)

{
  int local_8;
  
  local_8 = 0;
  FUN_00403908(*(LPCWSTR *)(param_2 + 8),&local_8);
  FUN_004039b8(param_1);
  (param_1->n1).n2.vt = 0x100;
  *(int *)((int)&param_1->n1 + 8) = local_8;
  return;
}



/* ==== FUN_00403b00 @ 00403b00 ==== 
 * signature: undefined __register FUN_00403b00(VARIANTARG * param_1, int param_2)
 * body: 00403b00-00403b1f
 */

void FUN_00403b00(VARIANTARG *param_1,int param_2)

{
  BSTR pOVar1;
  
  pOVar1 = FUN_00403924(*(LPCSTR *)(param_2 + 8));
  FUN_004039b8(param_1);
  (param_1->n1).n2.vt = 8;
  *(BSTR *)((int)&param_1->n1 + 8) = pOVar1;
  return;
}



/* ==== FUN_00403b20 @ 00403b20 ==== 
 * signature: undefined __register FUN_00403b20(VARIANT * param_1, VARIANTARG * param_2, VARTYPE param_3)
 * body: 00403b20-00403b98;00403ba0-00403bf7;00403bff-00403c0d
 */

void FUN_00403b20(VARIANT *param_1,VARIANTARG *param_2,VARTYPE param_3)

{
  VARTYPE VVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_28;
  code *pcStack_24;
  undefined1 *puStack_20;
  _union_2683 local_14;
  
  VVar1 = (param_2->n1).n2.vt;
  if (param_3 == VVar1) {
    puStack_20 = (undefined1 *)0x403b3c;
    FUN_004039ec(param_1,param_2);
  }
  else if (VVar1 == 0x100) {
    if (param_3 != 8) {
      local_14.n2.vt = 0;
      puStack_20 = (undefined1 *)0x403b68;
      FUN_00403b00((VARIANTARG *)&local_14.n2,(int)param_2);
      pcStack_24 = thunk_FUN_00402ddc;
      uStack_28 = *in_FS_OFFSET;
      *in_FS_OFFSET = &uStack_28;
      puStack_20 = &stack0xfffffffc;
      FUN_00403a60(param_1,(VARIANTARG *)&local_14.n2,param_3);
      *in_FS_OFFSET = uStack_28;
      puStack_20 = (undefined1 *)0x403c09;
      pcStack_24 = (code *)0x403b98;
      FUN_004039b8((VARIANTARG *)&local_14.n2);
      return;
    }
    puStack_20 = (undefined1 *)0x403b55;
    FUN_00403b00(param_1,(int)param_2);
  }
  else if (param_3 == 0x100) {
    if (VVar1 != 8) {
      local_14.n2.vt = 0;
      puStack_20 = (undefined1 *)0x403bc9;
      FUN_00403a60((VARIANTARG *)&local_14.n2,param_2,8);
      pcStack_24 = thunk_FUN_00402ddc;
      uStack_28 = *in_FS_OFFSET;
      *in_FS_OFFSET = &uStack_28;
      puStack_20 = &stack0xfffffffc;
      FUN_00403ad0(param_1,(int)&local_14);
      *in_FS_OFFSET = uStack_28;
      puStack_20 = (undefined1 *)0x403c09;
      pcStack_24 = (code *)0x403bf7;
      FUN_004039b8((VARIANTARG *)&local_14.n2);
      return;
    }
    puStack_20 = (undefined1 *)0x403bb5;
    FUN_00403ad0(param_1,(int)param_2);
  }
  else {
    puStack_20 = (undefined1 *)0x403c09;
    FUN_00403a60(param_1,param_2,param_3);
  }
  return;
}



/* ==== thunk_FUN_00402ddc @ 00403b99 ==== 
 * signature: undefined4 __register thunk_FUN_00402ddc(void)
 * body: 00403b99-00403b9d
 * thunk to: FUN_00402ddc
 */

undefined4 thunk_FUN_00402ddc(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402ddc();
  return uVar1;
}



/* ==== FUN_00403b9e @ 00403b9e ==== 
 * signature: undefined __register FUN_00403b9e(void)
 * body: 00403b9e-00403b9f
 */

void FUN_00403b9e(void)

{
  int unaff_EBP;
  
  FUN_004039b8((VARIANTARG *)(unaff_EBP + -0x10));
  return;
}



/* ==== thunk_FUN_00402ddc @ 00403bf8 ==== 
 * signature: undefined4 __register thunk_FUN_00402ddc(void)
 * body: 00403bf8-00403bfc
 * thunk to: FUN_00402ddc
 */

undefined4 thunk_FUN_00402ddc(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402ddc();
  return uVar1;
}



/* ==== FUN_00403bfd @ 00403bfd ==== 
 * signature: undefined __register FUN_00403bfd(void)
 * body: 00403bfd-00403bfe
 */

void FUN_00403bfd(void)

{
  int unaff_EBP;
  
  FUN_004039b8((VARIANTARG *)(unaff_EBP + -0x10));
  return;
}



/* ==== FUN_00403c10 @ 00403c10 ==== 
 * signature: undefined __register FUN_00403c10(int * param_1, VARIANTARG * param_2)
 * body: 00403c10-00403c48
 */

void FUN_00403c10(int *param_1,VARIANTARG *param_2)

{
  _union_2683 local_14;
  
  if ((param_2->n1).n2.vt == 0x100) {
    FUN_004031c8(param_1,*(undefined4 **)((int)&param_2->n1 + 8));
    return;
  }
  local_14.n2.vt = 0;
  FUN_00403b20((VARIANT *)&local_14.n2,param_2,0x100);
  FUN_00403178(param_1);
  *param_1 = local_14._8_4_;
  return;
}



/* ==== thunk_FUN_004039b8 @ 00403c4c ==== 
 * signature: undefined __register thunk_FUN_004039b8(VARIANTARG * param_1)
 * body: 00403c4c-00403c50
 * thunk to: FUN_004039b8
 */

void thunk_FUN_004039b8(VARIANTARG *param_1)

{
  ushort uVar1;
  
  uVar1 = (param_1->n1).n2.vt;
  if (((uVar1 & 0x4000) == 0) && (7 < uVar1)) {
    if (uVar1 == 0x100) {
      (param_1->n1).n2.vt = 0;
      FUN_00403178((int *)((int)&param_1->n1 + 8));
      return;
    }
    ImportThunk_0040122c(param_1);
    return;
  }
  (param_1->n1).n2.vt = 0;
  return;
}



/* ==== FUN_00403c51 @ 00403c51 ==== 
 * signature: undefined __register FUN_00403c51(void)
 * body: 00403c51-00403c51
 */

void FUN_00403c51(void)

{
  return;
}



/* ==== FUN_00403c54 @ 00403c54 ==== 
 * signature: undefined __register FUN_00403c54(void)
 * body: 00403c54-00403c6f
 */

void FUN_00403c54(void)

{
  undefined4 *puVar1;
  
  DAT_0040e024 = DAT_0040e490[1];
  puVar1 = DAT_0040e490 + 2;
  DAT_0040e490 = (undefined4 *)*DAT_0040e490;
  (*(code *)*puVar1)();
  return;
}



/* ==== FUN_00403c70 @ 00403c70 ==== 
 * signature: undefined __register FUN_00403c70(undefined4 * param_1)
 * body: 00403c70-00403c90
 */

void FUN_00403c70(undefined4 *param_1)

{
  *param_1 = DAT_0040e490;
  param_1[1] = DAT_0040e024;
  DAT_0040e490 = param_1;
  DAT_0040e024 = FUN_00403c54;
  return;
}



/* ==== FUN_00403c94 @ 00403c94 ==== 
 * signature: DWORD __register FUN_00403c94(undefined4 * param_1)
 * body: 00403c94-00403cba
 */

DWORD FUN_00403c94(undefined4 *param_1)

{
  BOOL BVar1;
  DWORD DVar2;
  
  param_1[4] = 0;
  param_1[3] = 0;
  BVar1 = ImportThunk_004011bc
                    ((HANDLE)*param_1,(LPVOID)param_1[5],param_1[2],param_1 + 4,(LPOVERLAPPED)0x0);
  if (BVar1 != 0) {
    return 0;
  }
  DVar2 = ImportThunk_004011ec();
  return DVar2;
}



/* ==== FUN_00403cbb @ 00403cbb ==== 
 * signature: undefined4 __register FUN_00403cbb(void)
 * body: 00403cbb-00403cbd
 */

undefined4 FUN_00403cbb(void)

{
  return 0;
}



/* ==== FUN_00403cbe @ 00403cbe ==== 
 * signature: DWORD __register FUN_00403cbe(undefined4 * param_1, undefined4 param_2, DWORD param_3)
 * body: 00403cbe-00403cea
 */

DWORD FUN_00403cbe(undefined4 *param_1,undefined4 param_2,DWORD param_3)

{
  BOOL BVar1;
  DWORD DVar2;
  DWORD local_4;
  
  DVar2 = param_1[3];
  if (0 < (int)DVar2) {
    param_1[3] = 0;
    local_4 = param_3;
    BVar1 = ImportThunk_004011dc
                      ((HANDLE)*param_1,(LPCVOID)param_1[5],DVar2,&local_4,(LPOVERLAPPED)0x0);
    if (BVar1 == 0) {
      DVar2 = ImportThunk_004011ec();
      return DVar2;
    }
  }
  return 0;
}



/* ==== FUN_00403ceb @ 00403ceb ==== 
 * signature: undefined __register FUN_00403ceb(undefined4 * param_1)
 * body: 00403ceb-00403d02
 */

void FUN_00403ceb(undefined4 *param_1)

{
  BOOL BVar1;
  
  param_1[1] = 0xd7b0;
  BVar1 = ImportThunk_0040117c((HANDLE)*param_1);
  if (BVar1 == 1) {
    return;
  }
  ImportThunk_004011ec();
  return;
}



/* ==== FUN_00403d03 @ 00403d03 ==== 
 * signature: DWORD __register FUN_00403d03(undefined4 * param_1)
 * body: 00403d03-00403e90
 */

DWORD FUN_00403d03(undefined4 *param_1)

{
  int iVar1;
  DWORD DVar2;
  HANDLE pvVar3;
  LONG lDistanceToMove;
  BOOL BVar4;
  uint uVar5;
  DWORD dwCreationDisposition;
  DWORD dwShareMode;
  uint uVar6;
  
  param_1[3] = 0;
  param_1[4] = 0;
  iVar1 = param_1[1];
  if (iVar1 == 0xd7b1) {
    DVar2 = 0x80000000;
    dwShareMode = 2;
    dwCreationDisposition = 3;
    param_1[7] = FUN_00403c94;
  }
  else {
    if (iVar1 == 0xd7b2) {
      DVar2 = 0x40000000;
      dwCreationDisposition = 2;
    }
    else {
      if (iVar1 - 0xd7b3U != 0) {
        return iVar1 - 0xd7b3U;
      }
      DVar2 = 0xc0000000;
      dwCreationDisposition = 3;
    }
    dwShareMode = 1;
    param_1[7] = FUN_00403cbe;
  }
  param_1[9] = FUN_00403ceb;
  param_1[8] = FUN_00403cbb;
  if (*(char *)(param_1 + 0x12) == '\0') {
    param_1[9] = FUN_00403cbb;
    if (param_1[1] == 0xd7b2) {
      DVar2 = 0xfffffff5;
    }
    else {
      DVar2 = 0xfffffff6;
    }
    pvVar3 = ImportThunk_004011a4(DVar2);
    if (pvVar3 != (HANDLE)0xffffffff) {
      *param_1 = pvVar3;
LAB_00403e4a:
      if (param_1[1] != 0xd7b1) {
        DVar2 = ImportThunk_00401194((HANDLE)*param_1);
        if (DVar2 == 0) {
          ImportThunk_0040117c((HANDLE)*param_1);
          param_1[1] = 0xd7b0;
          return 0x69;
        }
        if (DVar2 == 2) {
          param_1[8] = FUN_00403cbe;
        }
      }
      return 0;
    }
  }
  else {
    pvVar3 = ImportThunk_00401184
                       ((LPCSTR)(param_1 + 0x12),DVar2,dwShareMode,(LPSECURITY_ATTRIBUTES)0x0,
                        dwCreationDisposition,0x80,(HANDLE)0x0);
    if (pvVar3 != (HANDLE)0xffffffff) {
      *param_1 = pvVar3;
      if (param_1[1] != 0xd7b3) goto LAB_00403e4a;
      param_1[1] = param_1[1] + -1;
      DVar2 = ImportThunk_0040119c((HANDLE)*param_1,(LPDWORD)0x0);
      if (DVar2 != 0xffffffff) {
        lDistanceToMove = DVar2 - 0x80;
        if (DVar2 + 1 < 0x81) {
          lDistanceToMove = 0;
        }
        DVar2 = ImportThunk_004011d4((HANDLE)*param_1,lDistanceToMove,(PLONG)0x0,0);
        if (DVar2 != 0xffffffff) {
          uVar6 = 0;
          BVar4 = ImportThunk_004011bc
                            ((HANDLE)*param_1,param_1 + 0x53,0x80,(LPDWORD)&stack0xfffffff8,
                             (LPOVERLAPPED)0x0);
          if (BVar4 == 1) {
            for (uVar5 = 0; uVar5 < uVar6; uVar5 = uVar5 + 1) {
              if (*(char *)((int)param_1 + uVar5 + 0x14c) == '\x1a') {
                DVar2 = ImportThunk_004011d4((HANDLE)*param_1,uVar5 - uVar6,(PLONG)0x0,2);
                if ((DVar2 == 0xffffffff) ||
                   (BVar4 = ImportThunk_004011cc((HANDLE)*param_1), BVar4 != 1)) goto LAB_00403e83;
                break;
              }
            }
            goto LAB_00403e4a;
          }
        }
      }
    }
  }
LAB_00403e83:
  param_1[1] = 0xd7b0;
  DVar2 = ImportThunk_004011ec();
  return DVar2;
}



/* ==== FUN_00403e91 @ 00403e91 ==== 
 * signature: undefined __register FUN_00403e91(undefined4 * param_1, char * param_2)
 * body: 00403e91-00403ee6
 */

void FUN_00403e91(undefined4 *param_1,char *param_2)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  char cVar4;
  
  param_1[5] = param_1 + 0x53;
  *param_1 = 0;
  param_1[1] = 0xd7b0;
  param_1[2] = 0x80;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[6] = FUN_00403d03;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  pcVar3 = (char *)(param_1 + 0x12);
  if (param_2 != (char *)0x0) {
    cVar4 = -0x7e;
    do {
      pcVar2 = pcVar3;
      cVar1 = *param_2;
      *pcVar2 = cVar1;
      if (cVar1 == '\0') {
        return;
      }
      cVar1 = param_2[1];
      param_2 = param_2 + 2;
      pcVar2[1] = cVar1;
      if (cVar1 == '\0') {
        return;
      }
      cVar4 = cVar4 + -1;
      pcVar3 = pcVar2 + 2;
    } while (cVar4 != '\0');
    pcVar3 = pcVar2 + 1;
  }
  *pcVar3 = '\0';
  return;
}



/* ==== FUN_00403ee7 @ 00403ee7 ==== 
 * signature: undefined __register FUN_00403ee7(int param_1)
 * body: 00403ee7-00403f0b
 */

void FUN_00403ee7(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 4) == 0xd7b2) {
    iVar1 = (**(code **)(param_1 + 0x1c))();
    if (iVar1 != 0) {
LAB_00403f07:
      FUN_0040266c(iVar1);
      return;
    }
  }
  else if (*(int *)(param_1 + 4) != 0xd7b1) {
    iVar1 = 0x67;
    goto LAB_00403f07;
  }
  return;
}



/* ==== FUN_00403f0c @ 00403f0c ==== 
 * signature: undefined __register FUN_00403f0c(int param_1)
 * body: 00403f0c-00403f30
 */

void FUN_00403f0c(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 4) == 0xd7b2) {
    iVar1 = (**(code **)(param_1 + 0x20))();
    if (iVar1 != 0) {
LAB_00403f2c:
      FUN_0040266c(iVar1);
      return;
    }
  }
  else if (*(int *)(param_1 + 4) != 0xd7b1) {
    iVar1 = 0x67;
    goto LAB_00403f2c;
  }
  return;
}



/* ==== FUN_00403f34 @ 00403f34 ==== 
 * signature: uint __register FUN_00403f34(undefined4 * param_1, LPVOID param_2, uint param_3, uint * param_4)
 * body: 00403f34-00403f96
 */

uint FUN_00403f34(undefined4 *param_1,LPVOID param_2,uint param_3,uint *param_4)

{
  BOOL BVar1;
  uint uVar2;
  DWORD DVar3;
  DWORD DStack_10;
  uint uStack_c;
  
  if (param_1[1] - 0xd7b1 < 3) {
    DStack_10 = 0;
    uStack_c = param_3;
    BVar1 = ImportThunk_004011bc
                      ((HANDLE)*param_1,param_2,param_1[2] * param_3,&DStack_10,(LPOVERLAPPED)0x0);
    if (BVar1 == 1) {
      uVar2 = DStack_10 / (uint)param_1[2];
      if (param_4 != (uint *)0x0) {
        *param_4 = uVar2;
        return uVar2;
      }
      if (uVar2 == uStack_c) {
        return uVar2;
      }
      DVar3 = 100;
    }
    else {
      uStack_c = 0x403f87;
      DVar3 = ImportThunk_004011ec();
    }
  }
  else {
    DVar3 = 0x67;
  }
  uStack_c = 0x403f8c;
  FUN_0040266c(DVar3);
  return 0;
}



/* ==== FUN_00403f98 @ 00403f98 ==== 
 * signature: undefined __register FUN_00403f98(undefined * param_1)
 * body: 00403f98-00403fd1
 */

void FUN_00403f98(undefined *param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 4) != 0xd7b1) {
    if (2 < *(int *)(param_1 + 4) - 0xd7b1U) {
      if (param_1 == &DAT_0040e038) {
        return;
      }
      iVar1 = 0x67;
      goto LAB_00403fbd;
    }
    iVar1 = (**(code **)(param_1 + 0x1c))();
    if (iVar1 != 0) goto LAB_00403fbd;
  }
  iVar1 = (**(code **)(param_1 + 0x24))(param_1);
  if (iVar1 == 0) {
    return;
  }
LAB_00403fbd:
  FUN_0040266c(iVar1);
  return;
}



/* ==== FUN_00403fd4 @ 00403fd4 ==== 
 * signature: undefined4 __register FUN_00403fd4(undefined * param_1)
 * body: 00403fd4-00404005
 */

uint FUN_00403fd4(undefined *param_1)

{
  char cVar1;
  uint uVar2;
  uint3 extraout_var;
  
  if ((*(int *)(param_1 + 4) == 0xd7b1) && (*(uint *)(param_1 + 0xc) < *(uint *)(param_1 + 0x10))) {
    uVar2 = (uint)param_1 & 0xffffff00;
    if (*(char *)(*(uint *)(param_1 + 0xc) + *(int *)(param_1 + 0x14)) != '\x1a') {
      return uVar2;
    }
  }
  else {
    cVar1 = FUN_004041d4(param_1);
    uVar2 = CONCAT31(extraout_var,cVar1);
    if (cVar1 != '\x1a') {
      *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + -1;
      return (uint)extraout_var << 8;
    }
  }
  return CONCAT31((int3)(uVar2 >> 8),1);
}



/* ==== FUN_00404008 @ 00404008 ==== 
 * signature: uint __register FUN_00404008(undefined4 * param_1)
 * body: 00404008-0040404a
 */

uint FUN_00404008(undefined4 *param_1)

{
  DWORD DVar1;
  uint uVar2;
  
  if (param_1[1] - 0xd7b1 < 3) {
    DVar1 = ImportThunk_004011d4((HANDLE)*param_1,0,(PLONG)0x0,1);
    if (DVar1 == 0xffffffff) {
      FUN_0040267c();
      uVar2 = 0xffffffff;
    }
    else {
      uVar2 = DVar1 / (uint)param_1[2];
    }
  }
  else {
    FUN_0040266c(0x67);
    uVar2 = 0xffffffff;
  }
  return uVar2;
}



/* ==== FUN_0040404c @ 0040404c ==== 
 * signature: uint __register FUN_0040404c(undefined4 * param_1)
 * body: 0040404c-0040408a
 */

uint FUN_0040404c(undefined4 *param_1)

{
  DWORD DVar1;
  uint uVar2;
  
  if (param_1[1] - 0xd7b1 < 3) {
    DVar1 = ImportThunk_0040119c((HANDLE)*param_1,(LPDWORD)0x0);
    if (DVar1 == 0xffffffff) {
      FUN_0040267c();
      uVar2 = 0xffffffff;
    }
    else {
      uVar2 = DVar1 / (uint)param_1[2];
    }
  }
  else {
    FUN_0040266c(0x67);
    uVar2 = 0xffffffff;
  }
  return uVar2;
}



/* ==== FUN_0040408c @ 0040408c ==== 
 * signature: bool __register FUN_0040408c(UINT param_1)
 * body: 0040408c-004041a3
 */

bool FUN_0040408c(UINT param_1)

{
  ulonglong uVar1;
  code *pcVar2;
  UINT UVar3;
  uint uVar4;
  undefined *puVar5;
  char *pcVar6;
  byte *pbVar7;
  
  DAT_0040e020 = param_1;
  if (DAT_0040e030 != '\0') {
    if (DAT_0040e414 == '\0') goto LAB_00404167;
    if ((DAT_0040e414 != '\x01') && (param_1 == 0)) goto LAB_00404172;
  }
  while (pcVar2 = DAT_0040e024, DAT_0040e024 != (code *)0x0) {
    DAT_0040e024 = (code *)0x0;
    (*pcVar2)();
  }
  if (DAT_0040e028 != 0) {
    pcVar6 = s_Runtime_error_at_00000000_0040d014 + 0x10;
    UVar3 = DAT_0040e020;
    do {
      uVar1 = (ulonglong)UVar3;
      UVar3 = UVar3 / 10;
      *pcVar6 = (char)(uVar1 % 10) + '0';
      pcVar6 = pcVar6 + -1;
    } while (UVar3 != 0);
    pbVar7 = (byte *)(s_Runtime_error_at_00000000_0040d014 + 0x1c);
    uVar4 = DAT_0040e028 - 0x401178;
    do {
      *pbVar7 = DelphiData_004041a4[uVar4 & 0xf];
      pbVar7 = pbVar7 + -1;
      uVar4 = uVar4 >> 4;
    } while (uVar4 != 0);
    if (DAT_0040e031 == '\0') {
      ImportThunk_004011ac((HWND)0x0,s_Runtime_error_at_00000000_0040d014,s_Error_0040d032,0);
    }
    else {
      puVar5 = (undefined *)FUN_00404634(&DAT_0040e204,s_Runtime_error_at_00000000_0040d014);
      FUN_004045b7(puVar5);
    }
  }
  FUN_00403f98(&DAT_0040e038);
  FUN_00403f98(&DAT_0040e204);
  FUN_004019d4();
  if (DAT_0040e414 != '\0') {
LAB_00404172:
    FUN_00403094();
    DAT_0040e414 = 0;
    return (bool)('\x01' - (DAT_0040e020 != 0));
  }
  FUN_00403094();
LAB_00404167:
                    /* WARNING: Subroutine does not return */
  ImportThunk_0040118c(DAT_0040e020);
}



/* ==== FUN_004041b4 @ 004041b4 ==== 
 * signature: undefined __register FUN_004041b4(void)
 * body: 004041b4-004041b7
 */

void FUN_004041b4(void)

{
  FUN_004041b8(0);
  return;
}



/* ==== FUN_004041b8 @ 004041b8 ==== 
 * signature: undefined __register FUN_004041b8(UINT param_1)
 * body: 004041b8-004041c4
 */

void FUN_004041b8(UINT param_1)

{
  DAT_0040e028 = 0;
  FUN_0040408c(param_1);
  return;
}



/* ==== FUN_004041c5 @ 004041c5 ==== 
 * signature: undefined __register FUN_004041c5(void)
 * body: 004041c5-004041c8
 */

void FUN_004041c5(void)

{
  FUN_004041c9(0);
  return;
}



/* ==== FUN_004041c9 @ 004041c9 ==== 
 * signature: undefined __register FUN_004041c9(UINT param_1)
 * body: 004041c9-004041d3
 */

void FUN_004041c9(UINT param_1)

{
  undefined4 in_stack_00000000;
  
  DAT_0040e028 = in_stack_00000000;
  FUN_0040408c(param_1);
  return;
}



/* ==== FUN_004041d4 @ 004041d4 ==== 
 * signature: char __register FUN_004041d4(undefined * param_1)
 * body: 004041d4-00404246
 */

char FUN_004041d4(undefined *param_1)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  
  if (*(int *)(param_1 + 4) != 0xd7b1) {
    if (param_1 == &DAT_0040e038) {
      FUN_00404343(&DAT_0040e038);
      param_1 = &DAT_0040e038;
      if (DAT_0040e03c == 0xd7b1) goto LAB_004041dd;
    }
    FUN_0040266c(0x68);
    return '\x1a';
  }
LAB_004041dd:
  uVar3 = *(uint *)(param_1 + 0xc);
  if (*(uint *)(param_1 + 0x10) <= uVar3) {
    iVar2 = (**(code **)(param_1 + 0x1c))();
    if (iVar2 != 0) {
      FUN_0040266c(iVar2);
      return '\x1a';
    }
    uVar3 = *(uint *)(param_1 + 0xc);
    if (*(uint *)(param_1 + 0x10) <= uVar3) {
      *(undefined1 *)(*(int *)(param_1 + 0x14) + uVar3) = 0x1a;
      *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
      return '\x1a';
    }
  }
  cVar1 = *(char *)(*(int *)(param_1 + 0x14) + uVar3);
  if (cVar1 != '\x1a') {
    *(uint *)(param_1 + 0xc) = uVar3 + 1;
  }
  return cVar1;
}



/* ==== FUN_00404248 @ 00404248 ==== 
 * signature: undefined __register FUN_00404248(undefined * param_1, undefined1 * param_2, int param_3)
 * body: 00404248-00404252
 */

void FUN_00404248(undefined *param_1,undefined1 *param_2,int param_3)

{
  undefined1 extraout_CL;
  
  FUN_0040425f(param_1,param_2 + 1,param_3);
  *param_2 = extraout_CL;
  return;
}



/* ==== FUN_00404253 @ 00404253 ==== 
 * signature: undefined __register FUN_00404253(undefined * param_1, char * param_2, int param_3)
 * body: 00404253-0040425e
 */

void FUN_00404253(undefined *param_1,char *param_2,int param_3)

{
  int extraout_ECX;
  
  FUN_0040425f(param_1,param_2,param_3);
  param_2[extraout_ECX] = '\0';
  return;
}



/* ==== FUN_0040425f @ 0040425f ==== 
 * signature: undefined __register FUN_0040425f(undefined * param_1, char * param_2, int param_3)
 * body: 0040425f-004042dc
 */

void FUN_0040425f(undefined *param_1,char *param_2,int param_3)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  char *pcVar5;
  int iVar6;
  byte bVar7;
  int iVar4;
  
  bVar7 = 0;
  if ((*(int *)(param_1 + 4) == 0xd7b1) ||
     ((param_1 == &DAT_0040e038 && (FUN_00404343(&DAT_0040e038), DAT_0040e03c == 0xd7b1)))) {
    if (0 < param_3) {
      pcVar5 = (char *)(*(int *)(param_1 + 0xc) + *(int *)(param_1 + 0x14));
      iVar4 = *(int *)(param_1 + 0x10) - *(int *)(param_1 + 0xc);
      do {
        iVar3 = iVar4 + -1;
        if (iVar4 < 1) {
          *(char **)(param_1 + 0xc) = pcVar5;
          cVar2 = FUN_004041d4(param_1);
          iVar3 = *(int *)(param_1 + 0x10) - *(int *)(param_1 + 0xc);
          pcVar5 = (char *)(*(int *)(param_1 + 0xc) + *(int *)(param_1 + 0x14));
        }
        else {
          cVar2 = *pcVar5;
          pcVar5 = pcVar5 + 1;
        }
        if (cVar2 == '\x1a') {
          return;
        }
        if (cVar2 == '\r') {
          pcVar5 = pcVar5 + -1;
          break;
        }
        *param_2 = cVar2;
        iVar6 = param_3 + -1;
        bVar1 = 0 < param_3;
        iVar4 = iVar3;
        param_3 = iVar6;
        param_2 = param_2 + (uint)bVar7 * -2 + 1;
      } while (iVar6 != 0 && bVar1);
      *(int *)(param_1 + 0xc) = (int)pcVar5 - *(int *)(param_1 + 0x14);
    }
  }
  else {
    FUN_0040266c(0x68);
  }
  return;
}



/* ==== FUN_004042e0 @ 004042e0 ==== 
 * signature: undefined __register FUN_004042e0(undefined * param_1)
 * body: 004042e0-00404307
 */

void FUN_004042e0(undefined *param_1)

{
  char cVar1;
  
  do {
    cVar1 = FUN_004041d4(param_1);
    if (cVar1 == '\x1a') {
      return;
    }
  } while (cVar1 != '\r');
  cVar1 = FUN_004041d4(param_1);
  if (cVar1 != '\n') {
    if (cVar1 == '\x1a') {
      return;
    }
    *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + -1;
  }
  return;
}



/* ==== FUN_00404308 @ 00404308 ==== 
 * signature: undefined __register FUN_00404308(undefined * param_1, undefined4 param_2)
 * body: 00404308-00404342
 */

void FUN_00404308(undefined *param_1,undefined4 param_2)

{
  int iVar1;
  
  if (*(int *)(param_1 + 4) != 0xd7b0) {
    if (3 < *(int *)(param_1 + 4) - 0xd7b0U) {
      FUN_0040266c(0x66);
      return;
    }
    FUN_00403f98(param_1);
  }
  *(undefined4 *)(param_1 + 4) = param_2;
  iVar1 = (**(code **)(param_1 + 0x18))(param_1);
  if (iVar1 != 0) {
    FUN_0040266c(iVar1);
  }
  return;
}



/* ==== FUN_00404343 @ 00404343 ==== 
 * signature: undefined __register FUN_00404343(undefined * param_1)
 * body: 00404343-00404349
 */

void FUN_00404343(undefined *param_1)

{
  FUN_00404308(param_1,0xd7b1);
  return;
}



/* ==== FUN_0040434a @ 0040434a ==== 
 * signature: undefined __register FUN_0040434a(undefined * param_1)
 * body: 0040434a-00404350
 */

void FUN_0040434a(undefined *param_1)

{
  FUN_00404308(param_1,0xd7b2);
  return;
}



/* ==== FUN_00404351 @ 00404351 ==== 
 * signature: undefined __register FUN_00404351(undefined * param_1)
 * body: 00404351-00404357
 */

void FUN_00404351(undefined *param_1)

{
  FUN_00404308(param_1,0xd7b3);
  return;
}



/* ==== FUN_00404358 @ 00404358 ==== 
 * signature: undefined __register FUN_00404358(undefined4 * param_1, undefined4 param_2, int param_3)
 * body: 00404358-00404402;00404406-00404438
 */

void FUN_00404358(undefined4 *param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  DWORD dwDesiredAccess;
  HANDLE pvVar2;
  DWORD DVar3;
  DWORD dwCreationDisposition;
  
  if (param_1[1] != 0xd7b0) {
    if (3 < param_1[1] - 0xd7b0) {
      DVar3 = 0x66;
      goto LAB_00404432;
    }
    iVar1 = (*(code *)param_1[9])();
    if (iVar1 != 0) {
      FUN_0040266c(iVar1);
    }
  }
  param_1[1] = 0xd7b3;
  param_1[2] = param_2;
  param_1[9] = FUN_0040447a;
  param_1[7] = FUN_00404403;
  if (*(char *)(param_1 + 0x12) == '\0') {
    param_1[9] = FUN_00404403;
    if (param_3 == 3) {
      DVar3 = 0xfffffff5;
    }
    else {
      DVar3 = 0xfffffff6;
    }
    pvVar2 = ImportThunk_004011a4(DVar3);
  }
  else {
    dwDesiredAccess = 0xc0000000;
    DVar3 = *(DWORD *)(DelphiData_00404439 + ((DAT_0040e033 & 0x70) >> 2));
    dwCreationDisposition = 2;
    if ((param_3 != 3) && (dwCreationDisposition = 3, param_3 != 2)) {
      dwDesiredAccess = 0x40000000;
      param_1[1] = 0xd7b2;
      if (param_3 != 1) {
        dwDesiredAccess = 0x80000000;
        param_1[1] = 0xd7b1;
      }
    }
    pvVar2 = ImportThunk_00401184
                       ((LPCSTR)(param_1 + 0x12),dwDesiredAccess,DVar3,(LPSECURITY_ATTRIBUTES)0x0,
                        dwCreationDisposition,0x80,(HANDLE)0x0);
  }
  if (pvVar2 != (HANDLE)0xffffffff) {
    *param_1 = pvVar2;
    return;
  }
  param_1[1] = 0xd7b0;
  DVar3 = ImportThunk_004011ec();
LAB_00404432:
  FUN_0040266c(DVar3);
  return;
}



/* ==== FUN_00404403 @ 00404403 ==== 
 * signature: undefined4 __register FUN_00404403(void)
 * body: 00404403-00404405
 */

undefined4 FUN_00404403(void)

{
  return 0;
}



/* ==== FUN_00404459 @ 00404459 ==== 
 * signature: undefined __register FUN_00404459(undefined4 * param_1, undefined4 param_2)
 * body: 00404459-0040446f
 */

void FUN_00404459(undefined4 *param_1,undefined4 param_2)

{
  uint uVar1;
  
  uVar1 = DAT_0040e033 & 0xffffff03;
  if (2 < (byte)uVar1) {
    uVar1 = 2;
  }
  FUN_00404358(param_1,param_2,uVar1);
  return;
}



/* ==== FUN_00404470 @ 00404470 ==== 
 * signature: undefined __register FUN_00404470(undefined4 * param_1, undefined4 param_2)
 * body: 00404470-00404479
 */

void FUN_00404470(undefined4 *param_1,undefined4 param_2)

{
  FUN_00404358(param_1,param_2,3);
  return;
}



/* ==== FUN_0040447a @ 0040447a ==== 
 * signature: undefined __register FUN_0040447a(undefined4 * param_1)
 * body: 0040447a-0040448f
 */

void FUN_0040447a(undefined4 *param_1)

{
  DWORD DVar1;
  BOOL BVar2;
  
  param_1[1] = 0xd7b0;
  BVar2 = ImportThunk_0040117c((HANDLE)*param_1);
  if (BVar2 == 1) {
    return;
  }
  DVar1 = ImportThunk_004011ec();
  FUN_0040266c(DVar1);
  return;
}



/* ==== FUN_00404490 @ 00404490 ==== 
 * signature: undefined __register FUN_00404490(undefined4 * param_1, int param_2)
 * body: 00404490-004044c1
 */

void FUN_00404490(undefined4 *param_1,int param_2)

{
  DWORD DVar1;
  
  if (2 < param_1[1] - 0xd7b1) {
    FUN_0040266c(0x67);
    return;
  }
  DVar1 = ImportThunk_004011d4((HANDLE)*param_1,param_1[2] * param_2,(PLONG)0x0,0);
  if (DVar1 != 0xffffffff) {
    return;
  }
  DVar1 = ImportThunk_004011ec();
  FUN_0040266c(DVar1);
  return;
}



/* ==== FUN_004044c4 @ 004044c4 ==== 
 * signature: undefined __register FUN_004044c4(undefined4 * param_1)
 * body: 004044c4-004044ea
 */

void FUN_004044c4(undefined4 *param_1)

{
  DWORD DVar1;
  BOOL BVar2;
  
  if (2 < param_1[1] - 0xd7b1) {
    FUN_0040266c(0x67);
    return;
  }
  BVar2 = ImportThunk_004011cc((HANDLE)*param_1);
  if (BVar2 == 1) {
    return;
  }
  DVar1 = ImportThunk_004011ec();
  FUN_0040266c(DVar1);
  return;
}



/* ==== FUN_004044ec @ 004044ec ==== 
 * signature: undefined * __register FUN_004044ec(undefined * param_1, undefined1 * param_2, int param_3)
 * body: 004044ec-00404556
 */

undefined * FUN_004044ec(undefined *param_1,undefined1 *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined1 *puVar3;
  byte bVar4;
  
  bVar4 = 0;
  if ((*(int *)(param_1 + 4) == 0xd7b2) ||
     ((param_1 == &DAT_0040e204 && (FUN_0040434a(&DAT_0040e204), iRam0040e208 == 0xd7b2)))) {
    do {
      iVar1 = *(int *)(param_1 + 0xc);
      iVar2 = *(int *)(param_1 + 8) - *(int *)(param_1 + 0xc);
      if (param_3 < iVar2) {
        *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + param_3;
        puVar3 = (undefined1 *)(*(int *)(param_1 + 0x14) + iVar1);
        for (; param_3 != 0; param_3 = param_3 + -1) {
          *puVar3 = *param_2;
          param_2 = param_2 + (uint)bVar4 * -2 + 1;
          puVar3 = puVar3 + (uint)bVar4 * -2 + 1;
        }
        return param_1;
      }
      *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + iVar2;
      param_3 = param_3 - iVar2;
      puVar3 = (undefined1 *)(*(int *)(param_1 + 0x14) + iVar1);
      for (; iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar3 = *param_2;
        param_2 = param_2 + (uint)bVar4 * -2 + 1;
        puVar3 = puVar3 + (uint)bVar4 * -2 + 1;
      }
      iVar1 = (**(code **)(param_1 + 0x1c))();
    } while (iVar1 == 0);
    FUN_0040266c(iVar1);
  }
  else {
    param_1 = (undefined *)FUN_0040266c(0x69);
  }
  return param_1;
}



/* ==== FUN_00404557 @ 00404557 ==== 
 * signature: undefined * __register FUN_00404557(undefined * param_1, int param_2)
 * body: 00404557-0040458f
 */

undefined * FUN_00404557(undefined *param_1,int param_2)

{
  int iVar1;
  LPVOID pvVar2;
  int iVar3;
  undefined *puVar4;
  undefined1 *puVar5;
  byte bVar6;
  
  bVar6 = 0;
  while (0x40 < param_2) {
    param_2 = param_2 + -0x40;
    FUN_004044ec(param_1,&DAT_0040d038,0x40);
    pvVar2 = FUN_00403134();
    if (*(int *)((int)pvVar2 + 4) != 0) {
      return param_1;
    }
  }
  if (0 < param_2) {
    puVar4 = &DAT_0040d038;
    if ((*(int *)(param_1 + 4) == 0xd7b2) ||
       ((param_1 == &DAT_0040e204 && (FUN_0040434a(&DAT_0040e204), iRam0040e208 == 0xd7b2)))) {
      do {
        iVar1 = *(int *)(param_1 + 0xc);
        iVar3 = *(int *)(param_1 + 8) - *(int *)(param_1 + 0xc);
        if (param_2 < iVar3) {
          *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + param_2;
          puVar5 = (undefined1 *)(*(int *)(param_1 + 0x14) + iVar1);
          for (; param_2 != 0; param_2 = param_2 + -1) {
            *puVar5 = *puVar4;
            puVar4 = puVar4 + (uint)bVar6 * -2 + 1;
            puVar5 = puVar5 + (uint)bVar6 * -2 + 1;
          }
          return param_1;
        }
        *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + iVar3;
        param_2 = param_2 - iVar3;
        puVar5 = (undefined1 *)(*(int *)(param_1 + 0x14) + iVar1);
        for (; iVar3 != 0; iVar3 = iVar3 + -1) {
          *puVar5 = *puVar4;
          puVar4 = puVar4 + (uint)bVar6 * -2 + 1;
          puVar5 = puVar5 + (uint)bVar6 * -2 + 1;
        }
        iVar1 = (**(code **)(param_1 + 0x1c))();
      } while (iVar1 == 0);
      FUN_0040266c(iVar1);
    }
    else {
      param_1 = (undefined *)FUN_0040266c(0x69);
    }
    return param_1;
  }
  return param_1;
}



/* ==== FUN_00404590 @ 00404590 ==== 
 * signature: undefined __register FUN_00404590(undefined * param_1, byte * param_2)
 * body: 00404590-00404599
 */

void FUN_00404590(undefined *param_1,byte *param_2)

{
  FUN_004044ec(param_1,param_2 + 1,(uint)*param_2);
  return;
}



/* ==== FUN_0040459a @ 0040459a ==== 
 * signature: undefined __register FUN_0040459a(undefined * param_1, byte * param_2, int param_3)
 * body: 0040459a-004045b6
 */

void FUN_0040459a(undefined *param_1,byte *param_2,int param_3)

{
  uint uVar1;
  
  uVar1 = (uint)*param_2;
  if (param_3 - uVar1 != 0 && (int)uVar1 <= param_3) {
    FUN_00404557(param_1,param_3 - uVar1);
  }
  FUN_004044ec(param_1,param_2 + 1,uVar1);
  return;
}



/* ==== FUN_004045b7 @ 004045b7 ==== 
 * signature: undefined __register FUN_004045b7(undefined * param_1)
 * body: 004045b7-004045ca
 */

void FUN_004045b7(undefined *param_1)

{
  undefined *puVar1;
  
  puVar1 = FUN_004044ec(param_1,&DAT_0040d078,2);
  FUN_00403f0c((int)puVar1);
  return;
}



/* ==== FUN_004045cb @ 004045cb ==== 
 * signature: undefined * __register FUN_004045cb(undefined * param_1, undefined1 param_2)
 * body: 004045cb-0040461c
 */

undefined * FUN_004045cb(undefined *param_1,undefined1 param_2)

{
  int iVar1;
  undefined *puVar2;
  
  if ((*(int *)(param_1 + 4) != 0xd7b2) &&
     ((param_1 != &DAT_0040e204 || (FUN_0040434a(&DAT_0040e204), iRam0040e208 != 0xd7b2)))) {
    puVar2 = (undefined *)FUN_0040266c(0x69);
    return puVar2;
  }
  do {
    if (*(int *)(param_1 + 0xc) < *(int *)(param_1 + 8)) {
      *(undefined1 *)(*(int *)(param_1 + 0xc) + *(int *)(param_1 + 0x14)) = param_2;
      *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 1;
      return param_1;
    }
    iVar1 = (**(code **)(param_1 + 0x1c))();
  } while (iVar1 == 0);
  FUN_0040266c(iVar1);
  return param_1;
}



/* ==== FUN_0040461d @ 0040461d ==== 
 * signature: undefined __register FUN_0040461d(undefined * param_1, undefined4 param_2, int param_3)
 * body: 0040461d-00404633
 */

void FUN_0040461d(undefined *param_1,undefined4 param_2,int param_3)

{
  undefined *puVar1;
  undefined4 uStack_4;
  
  uStack_4 = param_2;
  puVar1 = FUN_00404557(param_1,param_3 + -1);
  FUN_004044ec(puVar1,(undefined1 *)&uStack_4,1);
  return;
}



/* ==== FUN_00404634 @ 00404634 ==== 
 * signature: undefined __register FUN_00404634(undefined * param_1, char * param_2)
 * body: 00404634-00404661
 */

void FUN_00404634(undefined *param_1,char *param_2)

{
  char cVar1;
  uint uVar2;
  char *pcVar3;
  
  uVar2 = 0xffffffff;
  pcVar3 = param_2;
  do {
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  FUN_00404557(param_1,-(~uVar2 - 1));
  FUN_004044ec(param_1,param_2,~uVar2 - 1);
  return;
}



/* ==== FUN_00404664 @ 00404664 ==== 
 * signature: undefined __register FUN_00404664(int param_1)
 * body: 00404664-004046fd
 */

void FUN_00404664(int param_1)

{
  uint uVar1;
  
  if (param_1 < 0) {
    uVar1 = -param_1;
    if (0x13ff < (int)uVar1) {
      return;
    }
    if ((uVar1 >> 5 != 0) && (uVar1 >> 9 != 0)) {
      return;
    }
  }
  else if ((param_1 != 0) && (0x13ff < param_1)) {
    return;
  }
  return;
}



/* ==== FUN_00404938 @ 00404938 ==== 
 * signature: undefined __register FUN_00404938(void)
 * body: 00404938-004049d9
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00404938(void)

{
  LPVOID pvVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  code *pcStack_18;
  undefined1 *puStack_14;
  
  puStack_14 = &stack0xfffffffc;
  pcStack_18 = thunk_FUN_00402ddc;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  _DAT_0040e3d4 = _tls_index << 2;
  DAT_0040e020 = 0;
  DAT_0040e024 = 0;
  DAT_0040e028 = 0;
  pvVar1 = FUN_00403134();
  *(undefined4 *)((int)pvVar1 + 4) = 0;
  DAT_0040e02c = 0;
  DAT_0040e033 = 2;
  DAT_0040e034 = 2;
  DAT_0040e035 = 3;
  _DAT_0040e3dc = 0;
  _DAT_0040e3ec = 1;
  FUN_0040283c();
  FUN_00403e91((undefined4 *)&DAT_0040e038,"");
  FUN_00403e91((undefined4 *)&DAT_0040e204,"");
  *in_FS_OFFSET = uStack_1c;
  return;
}



/* ==== thunk_FUN_00402ddc @ 004049da ==== 
 * signature: undefined4 __register thunk_FUN_00402ddc(void)
 * body: 004049da-004049de
 * thunk to: FUN_00402ddc
 */

undefined4 thunk_FUN_00402ddc(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402ddc();
  return uVar1;
}



/* ==== FUN_004049df @ 004049df ==== 
 * signature: undefined __register FUN_004049df(void)
 * body: 004049df-004049e0
 */

void FUN_004049df(void)

{
  return;
}



/* ==== FUN_004049e1 @ 004049e1 ==== 
 * signature: undefined __register FUN_004049e1(void)
 * body: 004049e1-004049e5
 */

void FUN_004049e1(void)

{
  return;
}



/* ==== ImportThunk_004049ec @ 004049ec ==== 
 * signature: BOOL __stdcall ImportThunk_004049ec(PSID_IDENTIFIER_AUTHORITY pIdentifierAuthority, BYTE nSubAuthorityCount, DWORD nSubAuthority0, DWORD nSubAuthority1, DWORD nSubAuthority2, DWORD nSubAuthority3, DWORD nSubAuthority4, DWORD nSubAuthority5, DWORD nSubAuthority6, DWORD nSubAuthority7, PSID * pSid)
 * body: 004049ec-004049f1
 * thunk to: ADVAPI32.DLL::AllocateAndInitializeSid
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot0040f1e8
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot0040f1e8 */

BOOL __stdcall
ImportThunk_004049ec
          (PSID_IDENTIFIER_AUTHORITY pIdentifierAuthority,BYTE nSubAuthorityCount,
          DWORD nSubAuthority0,DWORD nSubAuthority1,DWORD nSubAuthority2,DWORD nSubAuthority3,
          DWORD nSubAuthority4,DWORD nSubAuthority5,DWORD nSubAuthority6,DWORD nSubAuthority7,
          PSID *pSid)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004049ec. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = AllocateAndInitializeSid
                    (pIdentifierAuthority,nSubAuthorityCount,nSubAuthority0,nSubAuthority1,
                     nSubAuthority2,nSubAuthority3,nSubAuthority4,nSubAuthority5,nSubAuthority6,
                     nSubAuthority7,pSid);
  return BVar1;
}



/* ==== ImportThunk_004049f4 @ 004049f4 ==== 
 * signature: BOOL __stdcall ImportThunk_004049f4(PSID pSid1, PSID pSid2)
 * body: 004049f4-004049f9
 * thunk to: ADVAPI32.DLL::EqualSid
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot0040f1e4
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot0040f1e4 */

BOOL __stdcall ImportThunk_004049f4(PSID pSid1,PSID pSid2)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004049f4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = EqualSid(pSid1,pSid2);
  return BVar1;
}



/* ==== ImportThunk_004049fc @ 004049fc ==== 
 * signature: PVOID __stdcall ImportThunk_004049fc(PSID pSid)
 * body: 004049fc-00404a01
 * thunk to: ADVAPI32.DLL::FreeSid
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot0040f1e0
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot0040f1e0 */

PVOID __stdcall ImportThunk_004049fc(PSID pSid)

{
  PVOID pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004049fc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = FreeSid(pSid);
  return pvVar1;
}



/* ==== ImportThunk_00404a04 @ 00404a04 ==== 
 * signature: BOOL __stdcall ImportThunk_00404a04(HANDLE TokenHandle, TOKEN_INFORMATION_CLASS TokenInformationClass, LPVOID TokenInformation, DWORD TokenInformationLength, PDWORD ReturnLength)
 * body: 00404a04-00404a09
 * thunk to: ADVAPI32.DLL::GetTokenInformation
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot0040f1dc
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot0040f1dc */

BOOL __stdcall
ImportThunk_00404a04
          (HANDLE TokenHandle,TOKEN_INFORMATION_CLASS TokenInformationClass,LPVOID TokenInformation,
          DWORD TokenInformationLength,PDWORD ReturnLength)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00404a04. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = GetTokenInformation(TokenHandle,TokenInformationClass,TokenInformation,
                              TokenInformationLength,ReturnLength);
  return BVar1;
}



/* ==== ImportThunk_00404a0c @ 00404a0c ==== 
 * signature: BOOL __stdcall ImportThunk_00404a0c(LPCSTR lpSystemName, LPCSTR lpName, PLUID lpLuid)
 * body: 00404a0c-00404a11
 * thunk to: ADVAPI32.DLL::LookupPrivilegeValueA
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot0040f1d8
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot0040f1d8 */

BOOL __stdcall ImportThunk_00404a0c(LPCSTR lpSystemName,LPCSTR lpName,PLUID lpLuid)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00404a0c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = LookupPrivilegeValueA(lpSystemName,lpName,lpLuid);
  return BVar1;
}



/* ==== ImportThunk_00404a14 @ 00404a14 ==== 
 * signature: BOOL __stdcall ImportThunk_00404a14(HANDLE ProcessHandle, DWORD DesiredAccess, PHANDLE TokenHandle)
 * body: 00404a14-00404a19
 * thunk to: ADVAPI32.DLL::OpenProcessToken
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot0040f1d4
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot0040f1d4 */

BOOL __stdcall ImportThunk_00404a14(HANDLE ProcessHandle,DWORD DesiredAccess,PHANDLE TokenHandle)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00404a14. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = OpenProcessToken(ProcessHandle,DesiredAccess,TokenHandle);
  return BVar1;
}



/* ==== ImportThunk_00404a1c @ 00404a1c ==== 
 * signature: BOOL __stdcall ImportThunk_00404a1c(HANDLE ThreadHandle, DWORD DesiredAccess, BOOL OpenAsSelf, PHANDLE TokenHandle)
 * body: 00404a1c-00404a21
 * thunk to: ADVAPI32.DLL::OpenThreadToken
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot0040f1d0
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot0040f1d0 */

BOOL __stdcall
ImportThunk_00404a1c(HANDLE ThreadHandle,DWORD DesiredAccess,BOOL OpenAsSelf,PHANDLE TokenHandle)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00404a1c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = OpenThreadToken(ThreadHandle,DesiredAccess,OpenAsSelf,TokenHandle);
  return BVar1;
}



/* ==== ImportThunk_00404a24 @ 00404a24 ==== 
 * signature: LSTATUS __stdcall ImportThunk_00404a24(HKEY hKey)
 * body: 00404a24-00404a29
 * thunk to: ADVAPI32.DLL::RegCloseKey
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot0040f1cc
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot0040f1cc */

LSTATUS __stdcall ImportThunk_00404a24(HKEY hKey)

{
  LSTATUS LVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00404a24. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LVar1 = RegCloseKey(hKey);
  return LVar1;
}



/* ==== ImportThunk_00404a2c @ 00404a2c ==== 
 * signature: LSTATUS __stdcall ImportThunk_00404a2c(HKEY hKey, LPCSTR lpSubKey, DWORD Reserved, LPSTR lpClass, DWORD dwOptions, REGSAM samDesired, LPSECURITY_ATTRIBUTES lpSecurityAttributes, PHKEY phkResult, LPDWORD lpdwDisposition)
 * body: 00404a2c-00404a31
 * thunk to: ADVAPI32.DLL::RegCreateKeyExA
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot0040f1c8
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot0040f1c8 */

LSTATUS __stdcall
ImportThunk_00404a2c
          (HKEY hKey,LPCSTR lpSubKey,DWORD Reserved,LPSTR lpClass,DWORD dwOptions,REGSAM samDesired,
          LPSECURITY_ATTRIBUTES lpSecurityAttributes,PHKEY phkResult,LPDWORD lpdwDisposition)

{
  LSTATUS LVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00404a2c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LVar1 = RegCreateKeyExA(hKey,lpSubKey,Reserved,lpClass,dwOptions,samDesired,lpSecurityAttributes,
                          phkResult,lpdwDisposition);
  return LVar1;
}



/* ==== ImportThunk_00404a34 @ 00404a34 ==== 
 * signature: LSTATUS __stdcall ImportThunk_00404a34(HKEY hKey, LPCSTR lpSubKey)
 * body: 00404a34-00404a39
 * thunk to: ADVAPI32.DLL::RegDeleteKeyA
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot0040f1c4
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot0040f1c4 */

LSTATUS __stdcall ImportThunk_00404a34(HKEY hKey,LPCSTR lpSubKey)

{
  LSTATUS LVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00404a34. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LVar1 = RegDeleteKeyA(hKey,lpSubKey);
  return LVar1;
}



/* ==== ImportThunk_00404a3c @ 00404a3c ==== 
 * signature: LSTATUS __stdcall ImportThunk_00404a3c(HKEY hKey, LPCSTR lpValueName)
 * body: 00404a3c-00404a41
 * thunk to: ADVAPI32.DLL::RegDeleteValueA
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot0040f1c0
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot0040f1c0 */

LSTATUS __stdcall ImportThunk_00404a3c(HKEY hKey,LPCSTR lpValueName)

{
  LSTATUS LVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00404a3c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LVar1 = RegDeleteValueA(hKey,lpValueName);
  return LVar1;
}



/* ==== ImportThunk_00404a44 @ 00404a44 ==== 
 * signature: LSTATUS __stdcall ImportThunk_00404a44(HKEY hKey, DWORD dwIndex, LPSTR lpName, LPDWORD lpcchName, LPDWORD lpReserved, LPSTR lpClass, LPDWORD lpcchClass, PFILETIME lpftLastWriteTime)
 * body: 00404a44-00404a49
 * thunk to: ADVAPI32.DLL::RegEnumKeyExA
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot0040f1bc
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot0040f1bc */

LSTATUS __stdcall
ImportThunk_00404a44
          (HKEY hKey,DWORD dwIndex,LPSTR lpName,LPDWORD lpcchName,LPDWORD lpReserved,LPSTR lpClass,
          LPDWORD lpcchClass,PFILETIME lpftLastWriteTime)

{
  LSTATUS LVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00404a44. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LVar1 = RegEnumKeyExA(hKey,dwIndex,lpName,lpcchName,lpReserved,lpClass,lpcchClass,
                        lpftLastWriteTime);
  return LVar1;
}



/* ==== ImportThunk_00404a4c @ 00404a4c ==== 
 * signature: LSTATUS __stdcall ImportThunk_00404a4c(HKEY hKey, DWORD dwIndex, LPSTR lpValueName, LPDWORD lpcchValueName, LPDWORD lpReserved, LPDWORD lpType, LPBYTE lpData, LPDWORD lpcbData)
 * body: 00404a4c-00404a51
 * thunk to: ADVAPI32.DLL::RegEnumValueA
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot0040f1b8
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot0040f1b8 */

LSTATUS __stdcall
ImportThunk_00404a4c
          (HKEY hKey,DWORD dwIndex,LPSTR lpValueName,LPDWORD lpcchValueName,LPDWORD lpReserved,
          LPDWORD lpType,LPBYTE lpData,LPDWORD lpcbData)

{
  LSTATUS LVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00404a4c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LVar1 = RegEnumValueA(hKey,dwIndex,lpValueName,lpcchValueName,lpReserved,lpType,lpData,lpcbData);
  return LVar1;
}



/* ==== ImportThunk_00404a54 @ 00404a54 ==== 
 * signature: LSTATUS __stdcall ImportThunk_00404a54(HKEY hKey, LPCSTR lpSubKey, DWORD ulOptions, REGSAM samDesired, PHKEY phkResult)
 * body: 00404a54-00404a59
 * thunk to: ADVAPI32.DLL::RegOpenKeyExA
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot0040f1b4
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot0040f1b4 */

LSTATUS __stdcall
ImportThunk_00404a54(HKEY hKey,LPCSTR lpSubKey,DWORD ulOptions,REGSAM samDesired,PHKEY phkResult)

{
  LSTATUS LVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00404a54. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LVar1 = RegOpenKeyExA(hKey,lpSubKey,ulOptions,samDesired,phkResult);
  return LVar1;
}



/* ==== ImportThunk_00404a5c @ 00404a5c ==== 
 * signature: LSTATUS __stdcall ImportThunk_00404a5c(HKEY hKey, LPSTR lpClass, LPDWORD lpcchClass, LPDWORD lpReserved, LPDWORD lpcSubKeys, LPDWORD lpcbMaxSubKeyLen, LPDWORD lpcbMaxClassLen, LPDWORD lpcValues, LPDWORD lpcbMaxValueNameLen, LPDWORD lpcbMaxValueLen, LPDWORD lpcbSecurityDescriptor, PFILETIME lpftLastWriteTime)
 * body: 00404a5c-00404a61
 * thunk to: ADVAPI32.DLL::RegQueryInfoKeyA
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot0040f1b0
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot0040f1b0 */

LSTATUS __stdcall
ImportThunk_00404a5c
          (HKEY hKey,LPSTR lpClass,LPDWORD lpcchClass,LPDWORD lpReserved,LPDWORD lpcSubKeys,
          LPDWORD lpcbMaxSubKeyLen,LPDWORD lpcbMaxClassLen,LPDWORD lpcValues,
          LPDWORD lpcbMaxValueNameLen,LPDWORD lpcbMaxValueLen,LPDWORD lpcbSecurityDescriptor,
          PFILETIME lpftLastWriteTime)

{
  LSTATUS LVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00404a5c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LVar1 = RegQueryInfoKeyA(hKey,lpClass,lpcchClass,lpReserved,lpcSubKeys,lpcbMaxSubKeyLen,
                           lpcbMaxClassLen,lpcValues,lpcbMaxValueNameLen,lpcbMaxValueLen,
                           lpcbSecurityDescriptor,lpftLastWriteTime);
  return LVar1;
}



/* ==== ImportThunk_00404a64 @ 00404a64 ==== 
 * signature: LSTATUS __stdcall ImportThunk_00404a64(HKEY hKey, LPCSTR lpValueName, LPDWORD lpReserved, LPDWORD lpType, LPBYTE lpData, LPDWORD lpcbData)
 * body: 00404a64-00404a69
 * thunk to: ADVAPI32.DLL::RegQueryValueExA
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot0040f1ac
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot0040f1ac */

LSTATUS __stdcall
ImportThunk_00404a64
          (HKEY hKey,LPCSTR lpValueName,LPDWORD lpReserved,LPDWORD lpType,LPBYTE lpData,
          LPDWORD lpcbData)

{
  LSTATUS LVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00404a64. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LVar1 = RegQueryValueExA(hKey,lpValueName,lpReserved,lpType,lpData,lpcbData);
  return LVar1;
}



/* ==== ImportThunk_00404a6c @ 00404a6c ==== 
 * signature: LSTATUS __stdcall ImportThunk_00404a6c(HKEY hKey, LPCSTR lpValueName, DWORD Reserved, DWORD dwType, BYTE * lpData, DWORD cbData)
 * body: 00404a6c-00404a71
 * thunk to: ADVAPI32.DLL::RegSetValueExA
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot0040f1a8
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot0040f1a8 */

LSTATUS __stdcall
ImportThunk_00404a6c
          (HKEY hKey,LPCSTR lpValueName,DWORD Reserved,DWORD dwType,BYTE *lpData,DWORD cbData)

{
  LSTATUS LVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00404a6c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LVar1 = RegSetValueExA(hKey,lpValueName,Reserved,dwType,lpData,cbData);
  return LVar1;
}



/* ==== ImportThunk_00404a74 @ 00404a74 ==== 
 * signature: BOOL __stdcall ImportThunk_00404a74(HANDLE hObject)
 * body: 00404a74-00404a79
 * thunk to: KERNEL32.DLL::CloseHandle
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot0040f2c0
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot0040f2c0 */

BOOL __stdcall ImportThunk_00404a74(HANDLE hObject)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00404a74. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = CloseHandle(hObject);
  return BVar1;
}



/* ==== ImportThunk_00404a7c @ 00404a7c ==== 
 * signature: BOOL __stdcall ImportThunk_00404a7c(LPCSTR lpExistingFileName, LPCSTR lpNewFileName, BOOL bFailIfExists)
 * body: 00404a7c-00404a81
 * thunk to: KERNEL32.DLL::CopyFileA
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot0040f2bc
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot0040f2bc */

BOOL __stdcall
ImportThunk_00404a7c(LPCSTR lpExistingFileName,LPCSTR lpNewFileName,BOOL bFailIfExists)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00404a7c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = CopyFileA(lpExistingFileName,lpNewFileName,bFailIfExists);
  return BVar1;
}



/* ==== ImportThunk_00404a84 @ 00404a84 ==== 
 * signature: HANDLE __stdcall ImportThunk_00404a84(LPCSTR lpFileName, DWORD dwDesiredAccess, DWORD dwShareMode, LPSECURITY_ATTRIBUTES lpSecurityAttributes, DWORD dwCreationDisposition, DWORD dwFlagsAndAttributes, HANDLE hTemplateFile)
 * body: 00404a84-00404a89
 * thunk to: KERNEL32.DLL::CreateFileA
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot0040f2b8
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot0040f2b8 */

HANDLE __stdcall
ImportThunk_00404a84
          (LPCSTR lpFileName,DWORD dwDesiredAccess,DWORD dwShareMode,
          LPSECURITY_ATTRIBUTES lpSecurityAttributes,DWORD dwCreationDisposition,
          DWORD dwFlagsAndAttributes,HANDLE hTemplateFile)

{
  HANDLE pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00404a84. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = CreateFileA(lpFileName,dwDesiredAccess,dwShareMode,lpSecurityAttributes,
                       dwCreationDisposition,dwFlagsAndAttributes,hTemplateFile);
  return pvVar1;
}



/* ==== ImportThunk_00404a8c @ 00404a8c ==== 
 * signature: BOOL __stdcall ImportThunk_00404a8c(LPCSTR lpApplicationName, LPSTR lpCommandLine, LPSECURITY_ATTRIBUTES lpProcessAttributes, LPSECURITY_ATTRIBUTES lpThreadAttributes, BOOL bInheritHandles, DWORD dwCreationFlags, LPVOID lpEnvironment, LPCSTR lpCurrentDirectory, LPSTARTUPINFOA lpStartupInfo, LPPROCESS_INFORMATION lpProcessInformation)
 * body: 00404a8c-00404a91
 * thunk to: KERNEL32.DLL::CreateProcessA
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot0040f2b4
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot0040f2b4 */

BOOL __stdcall
ImportThunk_00404a8c
          (LPCSTR lpApplicationName,LPSTR lpCommandLine,LPSECURITY_ATTRIBUTES lpProcessAttributes,
          LPSECURITY_ATTRIBUTES lpThreadAttributes,BOOL bInheritHandles,DWORD dwCreationFlags,
          LPVOID lpEnvironment,LPCSTR lpCurrentDirectory,LPSTARTUPINFOA lpStartupInfo,
          LPPROCESS_INFORMATION lpProcessInformation)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00404a8c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = CreateProcessA(lpApplicationName,lpCommandLine,lpProcessAttributes,lpThreadAttributes,
                         bInheritHandles,dwCreationFlags,lpEnvironment,lpCurrentDirectory,
                         lpStartupInfo,lpProcessInformation);
  return BVar1;
}



/* ==== ImportThunk_00404a94 @ 00404a94 ==== 
 * signature: BOOL __stdcall ImportThunk_00404a94(LPCSTR lpFileName)
 * body: 00404a94-00404a99
 * thunk to: KERNEL32.DLL::DeleteFileA
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot0040f2b0
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot0040f2b0 */

BOOL __stdcall ImportThunk_00404a94(LPCSTR lpFileName)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00404a94. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = DeleteFileA(lpFileName);
  return BVar1;
}



/* ==== ImportThunk_00404a9c @ 00404a9c ==== 
 * signature: BOOL __stdcall ImportThunk_00404a9c(HANDLE hFindFile)
 * body: 00404a9c-00404aa1
 * thunk to: KERNEL32.DLL::FindClose
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot0040f2ac
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot0040f2ac */

BOOL __stdcall ImportThunk_00404a9c(HANDLE hFindFile)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00404a9c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = FindClose(hFindFile);
  return BVar1;
}



/* ==== ImportThunk_00404aa4 @ 00404aa4 ==== 
 * signature: HANDLE __stdcall ImportThunk_00404aa4(LPCSTR lpFileName, LPWIN32_FIND_DATAA lpFindFileData)
 * body: 00404aa4-00404aa9
 * thunk to: KERNEL32.DLL::FindFirstFileA
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot0040f2a8
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot0040f2a8 */

HANDLE __stdcall ImportThunk_00404aa4(LPCSTR lpFileName,LPWIN32_FIND_DATAA lpFindFileData)

{
  HANDLE pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00404aa4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = FindFirstFileA(lpFileName,lpFindFileData);
  return pvVar1;
}



/* ==== ImportThunk_00404aac @ 00404aac ==== 
 * signature: BOOL __stdcall ImportThunk_00404aac(HANDLE hFindFile, LPWIN32_FIND_DATAA lpFindFileData)
 * body: 00404aac-00404ab1
 * thunk to: KERNEL32.DLL::FindNextFileA
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot0040f2a4
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot0040f2a4 */

BOOL __stdcall ImportThunk_00404aac(HANDLE hFindFile,LPWIN32_FIND_DATAA lpFindFileData)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00404aac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = FindNextFileA(hFindFile,lpFindFileData);
  return BVar1;
}



/* ==== ImportThunk_00404ab4 @ 00404ab4 ==== 
 * signature: HRSRC __stdcall ImportThunk_00404ab4(HMODULE hModule, LPCSTR lpName, LPCSTR lpType)
 * body: 00404ab4-00404ab9
 * thunk to: KERNEL32.DLL::FindResourceA
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot0040f2a0
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot0040f2a0 */

HRSRC __stdcall ImportThunk_00404ab4(HMODULE hModule,LPCSTR lpName,LPCSTR lpType)

{
  HRSRC pHVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00404ab4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pHVar1 = FindResourceA(hModule,lpName,lpType);
  return pHVar1;
}



/* ==== ImportThunk_00404abc @ 00404abc ==== 
 * signature: DWORD __stdcall ImportThunk_00404abc(DWORD dwFlags, LPCVOID lpSource, DWORD dwMessageId, DWORD dwLanguageId, LPSTR lpBuffer, DWORD nSize, va_list * Arguments)
 * body: 00404abc-00404ac1
 * thunk to: KERNEL32.DLL::FormatMessageA
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot0040f29c
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot0040f29c */

DWORD __stdcall
ImportThunk_00404abc
          (DWORD dwFlags,LPCVOID lpSource,DWORD dwMessageId,DWORD dwLanguageId,LPSTR lpBuffer,
          DWORD nSize,va_list *Arguments)

{
  DWORD DVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00404abc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DVar1 = FormatMessageA(dwFlags,lpSource,dwMessageId,dwLanguageId,lpBuffer,nSize,Arguments);
  return DVar1;
}



/* ==== ImportThunk_00404ac4 @ 00404ac4 ==== 
 * signature: BOOL __stdcall ImportThunk_00404ac4(HMODULE hLibModule)
 * body: 00404ac4-00404ac9
 * thunk to: KERNEL32.DLL::FreeLibrary
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot0040f298
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot0040f298 */

BOOL __stdcall ImportThunk_00404ac4(HMODULE hLibModule)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00404ac4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = FreeLibrary(hLibModule);
  return BVar1;
}



/* ==== ImportThunk_00404acc @ 00404acc ==== 
 * signature: BOOL __stdcall ImportThunk_00404acc(UINT CodePage, LPCPINFO lpCPInfo)
 * body: 00404acc-00404ad1
 * thunk to: KERNEL32.DLL::GetCPInfo
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot0040f294
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot0040f294 */

BOOL __stdcall ImportThunk_00404acc(UINT CodePage,LPCPINFO lpCPInfo)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00404acc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = GetCPInfo(CodePage,lpCPInfo);
  return BVar1;
}



/* ==== ImportThunk_00404ad4 @ 00404ad4 ==== 
 * signature: LPSTR __stdcall ImportThunk_00404ad4(void)
 * body: 00404ad4-00404ad9
 * thunk to: KERNEL32.DLL::GetCommandLineA
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot0040f290
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot0040f290 */

LPSTR __stdcall ImportThunk_00404ad4(void)

{
  LPSTR pCVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00404ad4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pCVar1 = GetCommandLineA();
  return pCVar1;
}



/* ==== ImportThunk_00404adc @ 00404adc ==== 
 * signature: DWORD __stdcall ImportThunk_00404adc(DWORD nBufferLength, LPSTR lpBuffer)
 * body: 00404adc-00404ae1
 * thunk to: KERNEL32.DLL::GetCurrentDirectoryA
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot0040f28c
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot0040f28c */

DWORD __stdcall ImportThunk_00404adc(DWORD nBufferLength,LPSTR lpBuffer)

{
  DWORD DVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00404adc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DVar1 = GetCurrentDirectoryA(nBufferLength,lpBuffer);
  return DVar1;
}



/* ==== ImportThunk_00404ae4 @ 00404ae4 ==== 
 * signature: HANDLE __stdcall ImportThunk_00404ae4(void)
 * body: 00404ae4-00404ae9
 * thunk to: KERNEL32.DLL::GetCurrentProcess
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot0040f288
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot0040f288 */

HANDLE __stdcall ImportThunk_00404ae4(void)

{
  HANDLE pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00404ae4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = GetCurrentProcess();
  return pvVar1;
}



/* ==== ImportThunk_00404aec @ 00404aec ==== 
 * signature: HANDLE __stdcall ImportThunk_00404aec(void)
 * body: 00404aec-00404af1
 * thunk to: KERNEL32.DLL::GetCurrentThread
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot0040f284
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot0040f284 */

HANDLE __stdcall ImportThunk_00404aec(void)

{
  HANDLE pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00404aec. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = GetCurrentThread();
  return pvVar1;
}



/* ==== ImportThunk_00404af4 @ 00404af4 ==== 
 * signature: DWORD __stdcall ImportThunk_00404af4(LPCSTR lpName, LPSTR lpBuffer, DWORD nSize)
 * body: 00404af4-00404af9
 * thunk to: KERNEL32.DLL::GetEnvironmentVariableA
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot0040f280
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot0040f280 */

DWORD __stdcall ImportThunk_00404af4(LPCSTR lpName,LPSTR lpBuffer,DWORD nSize)

{
  DWORD DVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00404af4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DVar1 = GetEnvironmentVariableA(lpName,lpBuffer,nSize);
  return DVar1;
}



/* ==== ImportThunk_00404afc @ 00404afc ==== 
 * signature: BOOL __stdcall ImportThunk_00404afc(HANDLE hProcess, LPDWORD lpExitCode)
 * body: 00404afc-00404b01
 * thunk to: KERNEL32.DLL::GetExitCodeProcess
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot0040f27c
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot0040f27c */

BOOL __stdcall ImportThunk_00404afc(HANDLE hProcess,LPDWORD lpExitCode)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00404afc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = GetExitCodeProcess(hProcess,lpExitCode);
  return BVar1;
}



/* ==== ImportThunk_00404b04 @ 00404b04 ==== 
 * signature: DWORD __stdcall ImportThunk_00404b04(LPCSTR lpFileName)
 * body: 00404b04-00404b09
 * thunk to: KERNEL32.DLL::GetFileAttributesA
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot0040f278
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot0040f278 */

DWORD __stdcall ImportThunk_00404b04(LPCSTR lpFileName)

{
  DWORD DVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00404b04. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DVar1 = GetFileAttributesA(lpFileName);
  return DVar1;
}



/* ==== ImportThunk_00404b0c @ 00404b0c ==== 
 * signature: DWORD __stdcall ImportThunk_00404b0c(LPCSTR lpFileName, DWORD nBufferLength, LPSTR lpBuffer, LPSTR * lpFilePart)
 * body: 00404b0c-00404b11
 * thunk to: KERNEL32.DLL::GetFullPathNameA
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot0040f274
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot0040f274 */

DWORD __stdcall
ImportThunk_00404b0c(LPCSTR lpFileName,DWORD nBufferLength,LPSTR lpBuffer,LPSTR *lpFilePart)

{
  DWORD DVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00404b0c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DVar1 = GetFullPathNameA(lpFileName,nBufferLength,lpBuffer,lpFilePart);
  return DVar1;
}



/* ==== ImportThunk_00404b14 @ 00404b14 ==== 
 * signature: DWORD __stdcall ImportThunk_00404b14(void)
 * body: 00404b14-00404b19
 * thunk to: KERNEL32.DLL::GetLastError
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot0040f270
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot0040f270 */

DWORD __stdcall ImportThunk_00404b14(void)

{
  DWORD DVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00404b14. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DVar1 = GetLastError();
  return DVar1;
}



/* ==== ImportThunk_00404b1c @ 00404b1c ==== 
 * signature: int __stdcall ImportThunk_00404b1c(LCID Locale, LCTYPE LCType, LPSTR lpLCData, int cchData)
 * body: 00404b1c-00404b21
 * thunk to: KERNEL32.DLL::GetLocaleInfoA
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot0040f26c
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot0040f26c */

int __stdcall ImportThunk_00404b1c(LCID Locale,LCTYPE LCType,LPSTR lpLCData,int cchData)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00404b1c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = GetLocaleInfoA(Locale,LCType,lpLCData,cchData);
  return iVar1;
}



/* ==== ImportThunk_00404b24 @ 00404b24 ==== 
 * signature: DWORD __stdcall ImportThunk_00404b24(HMODULE hModule, LPSTR lpFilename, DWORD nSize)
 * body: 00404b24-00404b29
 * thunk to: KERNEL32.DLL::GetModuleFileNameA
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot0040f268
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot0040f268 */

DWORD __stdcall ImportThunk_00404b24(HMODULE hModule,LPSTR lpFilename,DWORD nSize)

{
  DWORD DVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00404b24. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DVar1 = GetModuleFileNameA(hModule,lpFilename,nSize);
  return DVar1;
}



/* ==== ImportThunk_00404b2c @ 00404b2c ==== 
 * signature: HMODULE __stdcall ImportThunk_00404b2c(LPCSTR lpModuleName)
 * body: 00404b2c-00404b31
 * thunk to: KERNEL32.DLL::GetModuleHandleA
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot0040f264
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot0040f264 */

HMODULE __stdcall ImportThunk_00404b2c(LPCSTR lpModuleName)

{
  HMODULE pHVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00404b2c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pHVar1 = GetModuleHandleA(lpModuleName);
  return pHVar1;
}



/* ==== ImportThunk_00404b34 @ 00404b34 ==== 
 * signature: DWORD __stdcall ImportThunk_00404b34(LPCSTR lpAppName, LPCSTR lpKeyName, LPCSTR lpDefault, LPSTR lpReturnedString, DWORD nSize, LPCSTR lpFileName)
 * body: 00404b34-00404b39
 * thunk to: KERNEL32.DLL::GetPrivateProfileStringA
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot0040f260
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot0040f260 */

DWORD __stdcall
ImportThunk_00404b34
          (LPCSTR lpAppName,LPCSTR lpKeyName,LPCSTR lpDefault,LPSTR lpReturnedString,DWORD nSize,
          LPCSTR lpFileName)

{
  DWORD DVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00404b34. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DVar1 = GetPrivateProfileStringA(lpAppName,lpKeyName,lpDefault,lpReturnedString,nSize,lpFileName);
  return DVar1;
}



/* ==== ImportThunk_00404b3c @ 00404b3c ==== 
 * signature: FARPROC __stdcall ImportThunk_00404b3c(HMODULE hModule, LPCSTR lpProcName)
 * body: 00404b3c-00404b41
 * thunk to: KERNEL32.DLL::GetProcAddress
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot0040f25c
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot0040f25c */

FARPROC __stdcall ImportThunk_00404b3c(HMODULE hModule,LPCSTR lpProcName)

{
  FARPROC pFVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00404b3c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pFVar1 = GetProcAddress(hModule,lpProcName);
  return pFVar1;
}



/* ==== ImportThunk_00404b44 @ 00404b44 ==== 
 * signature: DWORD __stdcall ImportThunk_00404b44(LPCSTR lpAppName, LPCSTR lpKeyName, LPCSTR lpDefault, LPSTR lpReturnedString, DWORD nSize)
 * body: 00404b44-00404b49
 * thunk to: KERNEL32.DLL::GetProfileStringA
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot0040f258
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot0040f258 */

DWORD __stdcall
ImportThunk_00404b44
          (LPCSTR lpAppName,LPCSTR lpKeyName,LPCSTR lpDefault,LPSTR lpReturnedString,DWORD nSize)

{
  DWORD DVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00404b44. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DVar1 = GetProfileStringA(lpAppName,lpKeyName,lpDefault,lpReturnedString,nSize);
  return DVar1;
}



/* ==== ImportThunk_00404b4c @ 00404b4c ==== 
 * signature: DWORD __stdcall ImportThunk_00404b4c(LPCSTR lpszLongPath, LPSTR lpszShortPath, DWORD cchBuffer)
 * body: 00404b4c-00404b51
 * thunk to: KERNEL32.DLL::GetShortPathNameA
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot0040f254
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot0040f254 */

DWORD __stdcall ImportThunk_00404b4c(LPCSTR lpszLongPath,LPSTR lpszShortPath,DWORD cchBuffer)

{
  DWORD DVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00404b4c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DVar1 = GetShortPathNameA(lpszLongPath,lpszShortPath,cchBuffer);
  return DVar1;
}



/* ==== ImportThunk_00404b54 @ 00404b54 ==== 
 * signature: LCID __stdcall ImportThunk_00404b54(void)
 * body: 00404b54-00404b59
 * thunk to: KERNEL32.DLL::GetSystemDefaultLCID
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot0040f250
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot0040f250 */

LCID __stdcall ImportThunk_00404b54(void)

{
  LCID LVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00404b54. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LVar1 = GetSystemDefaultLCID();
  return LVar1;
}



/* ==== ImportThunk_00404b5c @ 00404b5c ==== 
 * signature: UINT __stdcall ImportThunk_00404b5c(LPSTR lpBuffer, UINT uSize)
 * body: 00404b5c-00404b61
 * thunk to: KERNEL32.DLL::GetSystemDirectoryA
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot0040f24c
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot0040f24c */

UINT __stdcall ImportThunk_00404b5c(LPSTR lpBuffer,UINT uSize)

{
  UINT UVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00404b5c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  UVar1 = GetSystemDirectoryA(lpBuffer,uSize);
  return UVar1;
}



/* ==== ImportThunk_00404b64 @ 00404b64 ==== 
 * signature: DWORD __stdcall ImportThunk_00404b64(void)
 * body: 00404b64-00404b69
 * thunk to: KERNEL32.DLL::GetVersion
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot0040f248
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot0040f248 */

DWORD __stdcall ImportThunk_00404b64(void)

{
  DWORD DVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00404b64. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DVar1 = GetVersion();
  return DVar1;
}



/* ==== ImportThunk_00404b6c @ 00404b6c ==== 
 * signature: BOOL __stdcall ImportThunk_00404b6c(LPOSVERSIONINFOA lpVersionInformation)
 * body: 00404b6c-00404b71
 * thunk to: KERNEL32.DLL::GetVersionExA
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot0040f244
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot0040f244 */

BOOL __stdcall ImportThunk_00404b6c(LPOSVERSIONINFOA lpVersionInformation)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00404b6c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = GetVersionExA(lpVersionInformation);
  return BVar1;
}



/* ==== ImportThunk_00404b74 @ 00404b74 ==== 
 * signature: UINT __stdcall ImportThunk_00404b74(LPSTR lpBuffer, UINT uSize)
 * body: 00404b74-00404b79
 * thunk to: KERNEL32.DLL::GetWindowsDirectoryA
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot0040f240
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot0040f240 */

UINT __stdcall ImportThunk_00404b74(LPSTR lpBuffer,UINT uSize)

{
  UINT UVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00404b74. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  UVar1 = GetWindowsDirectoryA(lpBuffer,uSize);
  return UVar1;
}



/* ==== ImportThunk_00404b7c @ 00404b7c ==== 
 * signature: HMODULE __stdcall ImportThunk_00404b7c(LPCSTR lpLibFileName)
 * body: 00404b7c-00404b81
 * thunk to: KERNEL32.DLL::LoadLibraryA
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot0040f23c
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot0040f23c */

HMODULE __stdcall ImportThunk_00404b7c(LPCSTR lpLibFileName)

{
  HMODULE pHVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00404b7c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pHVar1 = LoadLibraryA(lpLibFileName);
  return pHVar1;
}



/* ==== ImportThunk_00404b84 @ 00404b84 ==== 
 * signature: HGLOBAL __stdcall ImportThunk_00404b84(HMODULE hModule, HRSRC hResInfo)
 * body: 00404b84-00404b89
 * thunk to: KERNEL32.DLL::LoadResource
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot0040f238
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot0040f238 */

HGLOBAL __stdcall ImportThunk_00404b84(HMODULE hModule,HRSRC hResInfo)

{
  HGLOBAL pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00404b84. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = LoadResource(hModule,hResInfo);
  return pvVar1;
}



/* ==== ImportThunk_00404b8c @ 00404b8c ==== 
 * signature: LPVOID __stdcall ImportThunk_00404b8c(HGLOBAL hResData)
 * body: 00404b8c-00404b91
 * thunk to: KERNEL32.DLL::LockResource
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot0040f234
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot0040f234 */

LPVOID __stdcall ImportThunk_00404b8c(HGLOBAL hResData)

{
  LPVOID pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00404b8c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = LockResource(hResData);
  return pvVar1;
}



/* ==== ImportThunk_00404b94 @ 00404b94 ==== 
 * signature: undefined __register ImportThunk_00404b94(void)
 * body: 00404b94-00404b99
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot0040f230
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot0040f230 */

void ImportThunk_00404b94(void)

{
  LPCSTR in_stack_00000004;
  LPCSTR in_stack_00000008;
  
                    /* WARNING: Could not recover jumptable at 0x00404b94. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  MoveFileA(in_stack_00000004,in_stack_00000008);
  return;
}



/* ==== ImportThunk_00404b9c @ 00404b9c ==== 
 * signature: BOOL __stdcall ImportThunk_00404b9c(LPCSTR lpExistingFileName, LPCSTR lpNewFileName, DWORD dwFlags)
 * body: 00404b9c-00404ba1
 * thunk to: KERNEL32.DLL::MoveFileExA
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot0040f22c
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot0040f22c */

BOOL __stdcall ImportThunk_00404b9c(LPCSTR lpExistingFileName,LPCSTR lpNewFileName,DWORD dwFlags)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00404b9c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = MoveFileExA(lpExistingFileName,lpNewFileName,dwFlags);
  return BVar1;
}



/* ==== ImportThunk_00404ba4 @ 00404ba4 ==== 
 * signature: int __stdcall ImportThunk_00404ba4(int nNumber, int nNumerator, int nDenominator)
 * body: 00404ba4-00404ba9
 * thunk to: KERNEL32.DLL::MulDiv
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot0040f228
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot0040f228 */

int __stdcall ImportThunk_00404ba4(int nNumber,int nNumerator,int nDenominator)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00404ba4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = MulDiv(nNumber,nNumerator,nDenominator);
  return iVar1;
}



/* ==== ImportThunk_00404bac @ 00404bac ==== 
 * signature: int __stdcall ImportThunk_00404bac(UINT CodePage, DWORD dwFlags, LPCSTR lpMultiByteStr, int cbMultiByte, LPWSTR lpWideCharStr, int cchWideChar)
 * body: 00404bac-00404bb1
 * thunk to: KERNEL32.DLL::MultiByteToWideChar
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot0040f224
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot0040f224 */

int __stdcall
ImportThunk_00404bac
          (UINT CodePage,DWORD dwFlags,LPCSTR lpMultiByteStr,int cbMultiByte,LPWSTR lpWideCharStr,
          int cchWideChar)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00404bac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = MultiByteToWideChar(CodePage,dwFlags,lpMultiByteStr,cbMultiByte,lpWideCharStr,cchWideChar)
  ;
  return iVar1;
}



/* ==== ImportThunk_00404bb4 @ 00404bb4 ==== 
 * signature: HANDLE __stdcall ImportThunk_00404bb4(DWORD dwDesiredAccess, BOOL bInheritHandle, LPCSTR lpName)
 * body: 00404bb4-00404bb9
 * thunk to: KERNEL32.DLL::OpenMutexA
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot0040f220
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot0040f220 */

HANDLE __stdcall ImportThunk_00404bb4(DWORD dwDesiredAccess,BOOL bInheritHandle,LPCSTR lpName)

{
  HANDLE pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00404bb4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = OpenMutexA(dwDesiredAccess,bInheritHandle,lpName);
  return pvVar1;
}



/* ==== ImportThunk_00404bbc @ 00404bbc ==== 
 * signature: HANDLE __stdcall ImportThunk_00404bbc(DWORD dwDesiredAccess, BOOL bInheritHandle, DWORD dwProcessId)
 * body: 00404bbc-00404bc1
 * thunk to: KERNEL32.DLL::OpenProcess
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot0040f21c
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot0040f21c */

HANDLE __stdcall ImportThunk_00404bbc(DWORD dwDesiredAccess,BOOL bInheritHandle,DWORD dwProcessId)

{
  HANDLE pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00404bbc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = OpenProcess(dwDesiredAccess,bInheritHandle,dwProcessId);
  return pvVar1;
}



/* ==== ImportThunk_00404bc4 @ 00404bc4 ==== 
 * signature: BOOL __stdcall ImportThunk_00404bc4(LPCSTR lpPathName)
 * body: 00404bc4-00404bc9
 * thunk to: KERNEL32.DLL::RemoveDirectoryA
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot0040f218
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot0040f218 */

BOOL __stdcall ImportThunk_00404bc4(LPCSTR lpPathName)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00404bc4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = RemoveDirectoryA(lpPathName);
  return BVar1;
}



/* ==== ImportThunk_00404bcc @ 00404bcc ==== 
 * signature: BOOL __stdcall ImportThunk_00404bcc(LPCSTR lpPathName)
 * body: 00404bcc-00404bd1
 * thunk to: KERNEL32.DLL::SetCurrentDirectoryA
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot0040f214
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot0040f214 */

BOOL __stdcall ImportThunk_00404bcc(LPCSTR lpPathName)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00404bcc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = SetCurrentDirectoryA(lpPathName);
  return BVar1;
}



/* ==== ImportThunk_00404bd4 @ 00404bd4 ==== 
 * signature: UINT __stdcall ImportThunk_00404bd4(UINT uMode)
 * body: 00404bd4-00404bd9
 * thunk to: KERNEL32.DLL::SetErrorMode
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot0040f210
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot0040f210 */

UINT __stdcall ImportThunk_00404bd4(UINT uMode)

{
  UINT UVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00404bd4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  UVar1 = SetErrorMode(uMode);
  return UVar1;
}



/* ==== ImportThunk_00404bdc @ 00404bdc ==== 
 * signature: BOOL __stdcall ImportThunk_00404bdc(LPCSTR lpFileName, DWORD dwFileAttributes)
 * body: 00404bdc-00404be1
 * thunk to: KERNEL32.DLL::SetFileAttributesA
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot0040f20c
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot0040f20c */

BOOL __stdcall ImportThunk_00404bdc(LPCSTR lpFileName,DWORD dwFileAttributes)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00404bdc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = SetFileAttributesA(lpFileName,dwFileAttributes);
  return BVar1;
}



/* ==== ImportThunk_00404be4 @ 00404be4 ==== 
 * signature: void __stdcall ImportThunk_00404be4(DWORD dwErrCode)
 * body: 00404be4-00404be9
 * thunk to: KERNEL32.DLL::SetLastError
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot0040f208
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot0040f208 */

void __stdcall ImportThunk_00404be4(DWORD dwErrCode)

{
                    /* WARNING: Could not recover jumptable at 0x00404be4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  SetLastError(dwErrCode);
  return;
}



/* ==== ImportThunk_00404bec @ 00404bec ==== 
 * signature: DWORD __stdcall ImportThunk_00404bec(HMODULE hModule, HRSRC hResInfo)
 * body: 00404bec-00404bf1
 * thunk to: KERNEL32.DLL::SizeofResource
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot0040f204
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot0040f204 */

DWORD __stdcall ImportThunk_00404bec(HMODULE hModule,HRSRC hResInfo)

{
  DWORD DVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00404bec. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DVar1 = SizeofResource(hModule,hResInfo);
  return DVar1;
}



/* ==== ImportThunk_00404bf4 @ 00404bf4 ==== 
 * signature: void __stdcall ImportThunk_00404bf4(DWORD dwMilliseconds)
 * body: 00404bf4-00404bf9
 * thunk to: KERNEL32.DLL::Sleep
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot0040f200
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot0040f200 */

void __stdcall ImportThunk_00404bf4(DWORD dwMilliseconds)

{
                    /* WARNING: Could not recover jumptable at 0x00404bf4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  Sleep(dwMilliseconds);
  return;
}



/* ==== ImportThunk_00404bfc @ 00404bfc ==== 
 * signature: DWORD __stdcall ImportThunk_00404bfc(HANDLE hHandle, DWORD dwMilliseconds)
 * body: 00404bfc-00404c01
 * thunk to: KERNEL32.DLL::WaitForSingleObject
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot0040f1fc
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot0040f1fc */

DWORD __stdcall ImportThunk_00404bfc(HANDLE hHandle,DWORD dwMilliseconds)

{
  DWORD DVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00404bfc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DVar1 = WaitForSingleObject(hHandle,dwMilliseconds);
  return DVar1;
}



/* ==== ImportThunk_00404c04 @ 00404c04 ==== 
 * signature: BOOL __stdcall ImportThunk_00404c04(LPCSTR lpAppName, LPCSTR lpKeyName, LPCSTR lpString, LPCSTR lpFileName)
 * body: 00404c04-00404c09
 * thunk to: KERNEL32.DLL::WritePrivateProfileStringA
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot0040f1f8
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot0040f1f8 */

BOOL __stdcall
ImportThunk_00404c04(LPCSTR lpAppName,LPCSTR lpKeyName,LPCSTR lpString,LPCSTR lpFileName)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00404c04. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = WritePrivateProfileStringA(lpAppName,lpKeyName,lpString,lpFileName);
  return BVar1;
}



/* ==== ImportThunk_00404c0c @ 00404c0c ==== 
 * signature: BOOL __stdcall ImportThunk_00404c0c(LPCSTR lpAppName, LPCSTR lpKeyName, LPCSTR lpString)
 * body: 00404c0c-00404c11
 * thunk to: KERNEL32.DLL::WriteProfileStringA
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot0040f1f4
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot0040f1f4 */

BOOL __stdcall ImportThunk_00404c0c(LPCSTR lpAppName,LPCSTR lpKeyName,LPCSTR lpString)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00404c0c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = WriteProfileStringA(lpAppName,lpKeyName,lpString);
  return BVar1;
}



/* ==== ImportThunk_00404c14 @ 00404c14 ==== 
 * signature: int __stdcall ImportThunk_00404c14(LPCWSTR lpString)
 * body: 00404c14-00404c19
 * thunk to: KERNEL32.DLL::lstrlenW
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot0040f1f0
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot0040f1f0 */

int __stdcall ImportThunk_00404c14(LPCWSTR lpString)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00404c14. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = lstrlenW(lpString);
  return iVar1;
}



/* ==== ImportThunk_00404c1c @ 00404c1c ==== 
 * signature: HFONT __stdcall ImportThunk_00404c1c(LOGFONTA * lplf)
 * body: 00404c1c-00404c21
 * thunk to: GDI32.DLL::CreateFontIndirectA
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot0040f2f0
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot0040f2f0 */

HFONT __stdcall ImportThunk_00404c1c(LOGFONTA *lplf)

{
  HFONT pHVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00404c1c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pHVar1 = CreateFontIndirectA(lplf);
  return pHVar1;
}



/* ==== ImportThunk_00404c24 @ 00404c24 ==== 
 * signature: BOOL __stdcall ImportThunk_00404c24(HGDIOBJ ho)
 * body: 00404c24-00404c29
 * thunk to: GDI32.DLL::DeleteObject
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot0040f2ec
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot0040f2ec */

BOOL __stdcall ImportThunk_00404c24(HGDIOBJ ho)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00404c24. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = DeleteObject(ho);
  return BVar1;
}



/* ==== ImportThunk_00404c2c @ 00404c2c ==== 
 * signature: int __stdcall ImportThunk_00404c2c(HDC hdc, LPCSTR lpLogfont, FONTENUMPROCA lpProc, LPARAM lParam)
 * body: 00404c2c-00404c31
 * thunk to: GDI32.DLL::EnumFontsA
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot0040f2e8
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot0040f2e8 */

int __stdcall ImportThunk_00404c2c(HDC hdc,LPCSTR lpLogfont,FONTENUMPROCA lpProc,LPARAM lParam)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00404c2c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = EnumFontsA(hdc,lpLogfont,lpProc,lParam);
  return iVar1;
}



/* ==== ImportThunk_00404c34 @ 00404c34 ==== 
 * signature: int __stdcall ImportThunk_00404c34(HDC hdc, int index)
 * body: 00404c34-00404c39
 * thunk to: GDI32.DLL::GetDeviceCaps
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot0040f2e4
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot0040f2e4 */

int __stdcall ImportThunk_00404c34(HDC hdc,int index)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00404c34. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = GetDeviceCaps(hdc,index);
  return iVar1;
}



/* ==== ImportThunk_00404c3c @ 00404c3c ==== 
 * signature: int __stdcall ImportThunk_00404c3c(HANDLE h, int c, LPVOID pv)
 * body: 00404c3c-00404c41
 * thunk to: GDI32.DLL::GetObjectA
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot0040f2e0
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot0040f2e0 */

int __stdcall ImportThunk_00404c3c(HANDLE h,int c,LPVOID pv)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00404c3c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = GetObjectA(h,c,pv);
  return iVar1;
}



/* ==== ImportThunk_00404c44 @ 00404c44 ==== 
 * signature: HGDIOBJ __stdcall ImportThunk_00404c44(int i)
 * body: 00404c44-00404c49
 * thunk to: GDI32.DLL::GetStockObject
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot0040f2dc
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot0040f2dc */

HGDIOBJ __stdcall ImportThunk_00404c44(int i)

{
  HGDIOBJ pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00404c44. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = GetStockObject(i);
  return pvVar1;
}



/* ==== ImportThunk_00404c4c @ 00404c4c ==== 
 * signature: BOOL __stdcall ImportThunk_00404c4c(HDC hdc, LPCSTR lpString, int c, LPSIZE psizl)
 * body: 00404c4c-00404c51
 * thunk to: GDI32.DLL::GetTextExtentPoint32A
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot0040f2d8
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot0040f2d8 */

BOOL __stdcall ImportThunk_00404c4c(HDC hdc,LPCSTR lpString,int c,LPSIZE psizl)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00404c4c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = GetTextExtentPoint32A(hdc,lpString,c,psizl);
  return BVar1;
}



/* ==== ImportThunk_00404c54 @ 00404c54 ==== 
 * signature: BOOL __stdcall ImportThunk_00404c54(LPCSTR lpFileName)
 * body: 00404c54-00404c59
 * thunk to: GDI32.DLL::RemoveFontResourceA
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot0040f2d4
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot0040f2d4 */

BOOL __stdcall ImportThunk_00404c54(LPCSTR lpFileName)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00404c54. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = RemoveFontResourceA(lpFileName);
  return BVar1;
}



/* ==== ImportThunk_00404c5c @ 00404c5c ==== 
 * signature: HGDIOBJ __stdcall ImportThunk_00404c5c(HDC hdc, HGDIOBJ h)
 * body: 00404c5c-00404c61
 * thunk to: GDI32.DLL::SelectObject
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot0040f2d0
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot0040f2d0 */

HGDIOBJ __stdcall ImportThunk_00404c5c(HDC hdc,HGDIOBJ h)

{
  HGDIOBJ pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00404c5c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = SelectObject(hdc,h);
  return pvVar1;
}



/* ==== ImportThunk_00404c64 @ 00404c64 ==== 
 * signature: COLORREF __stdcall ImportThunk_00404c64(HDC hdc, COLORREF color)
 * body: 00404c64-00404c69
 * thunk to: GDI32.DLL::SetBkColor
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot0040f2cc
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot0040f2cc */

COLORREF __stdcall ImportThunk_00404c64(HDC hdc,COLORREF color)

{
  COLORREF CVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00404c64. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  CVar1 = SetBkColor(hdc,color);
  return CVar1;
}



/* ==== ImportThunk_00404c6c @ 00404c6c ==== 
 * signature: COLORREF __stdcall ImportThunk_00404c6c(HDC hdc, COLORREF color)
 * body: 00404c6c-00404c71
 * thunk to: GDI32.DLL::SetTextColor
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot0040f2c8
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot0040f2c8 */

COLORREF __stdcall ImportThunk_00404c6c(HDC hdc,COLORREF color)

{
  COLORREF CVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00404c6c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  CVar1 = SetTextColor(hdc,color);
  return CVar1;
}



/* ==== ImportThunk_00404c74 @ 00404c74 ==== 
 * signature: HDC __stdcall ImportThunk_00404c74(HWND hWnd, LPPAINTSTRUCT lpPaint)
 * body: 00404c74-00404c79
 * thunk to: USER32.DLL::BeginPaint
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot0040f3b0
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot0040f3b0 */

HDC __stdcall ImportThunk_00404c74(HWND hWnd,LPPAINTSTRUCT lpPaint)

{
  HDC pHVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00404c74. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pHVar1 = BeginPaint(hWnd,lpPaint);
  return pHVar1;
}



/* ==== ImportThunk_00404c7c @ 00404c7c ==== 
 * signature: LRESULT __stdcall ImportThunk_00404c7c(WNDPROC lpPrevWndFunc, HWND hWnd, UINT Msg, WPARAM wParam, LPARAM lParam)
 * body: 00404c7c-00404c81
 * thunk to: USER32.DLL::CallWindowProcA
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot0040f3ac
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot0040f3ac */

LRESULT __stdcall
ImportThunk_00404c7c(WNDPROC lpPrevWndFunc,HWND hWnd,UINT Msg,WPARAM wParam,LPARAM lParam)

{
  LRESULT LVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00404c7c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LVar1 = CallWindowProcA(lpPrevWndFunc,hWnd,Msg,wParam,lParam);
  return LVar1;
}



/* ==== ImportThunk_00404c84 @ 00404c84 ==== 
 * signature: LPSTR __stdcall ImportThunk_00404c84(LPCSTR lpsz)
 * body: 00404c84-00404c89
 * thunk to: USER32.DLL::CharNextA
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot0040f3b8
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot0040f3b8 */

LPSTR __stdcall ImportThunk_00404c84(LPCSTR lpsz)

{
  LPSTR pCVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00404c84. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pCVar1 = CharNextA(lpsz);
  return pCVar1;
}



/* ==== ImportThunk_00404c8c @ 00404c8c ==== 
 * signature: LPSTR __stdcall ImportThunk_00404c8c(LPCSTR lpszStart, LPCSTR lpszCurrent)
 * body: 00404c8c-00404c91
 * thunk to: USER32.DLL::CharPrevA
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot0040f3b4
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot0040f3b4 */

LPSTR __stdcall ImportThunk_00404c8c(LPCSTR lpszStart,LPCSTR lpszCurrent)

{
  LPSTR pCVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00404c8c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pCVar1 = CharPrevA(lpszStart,lpszCurrent);
  return pCVar1;
}



/* ==== ImportThunk_00404c94 @ 00404c94 ==== 
 * signature: HWND __stdcall ImportThunk_00404c94(HINSTANCE hInstance, LPCDLGTEMPLATEA lpTemplate, HWND hWndParent, DLGPROC lpDialogFunc, LPARAM dwInitParam)
 * body: 00404c94-00404c99
 * thunk to: USER32.DLL::CreateDialogIndirectParamA
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot0040f3a8
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot0040f3a8 */

HWND __stdcall
ImportThunk_00404c94
          (HINSTANCE hInstance,LPCDLGTEMPLATEA lpTemplate,HWND hWndParent,DLGPROC lpDialogFunc,
          LPARAM dwInitParam)

{
  HWND pHVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00404c94. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pHVar1 = CreateDialogIndirectParamA(hInstance,lpTemplate,hWndParent,lpDialogFunc,dwInitParam);
  return pHVar1;
}



/* ==== ImportThunk_00404c9c @ 00404c9c ==== 
 * signature: HWND __stdcall ImportThunk_00404c9c(DWORD dwExStyle, LPCSTR lpClassName, LPCSTR lpWindowName, DWORD dwStyle, int X, int Y, int nWidth, int nHeight, HWND hWndParent, HMENU hMenu, HINSTANCE hInstance, LPVOID lpParam)
 * body: 00404c9c-00404ca1
 * thunk to: USER32.DLL::CreateWindowExA
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot0040f3a4
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot0040f3a4 */

HWND __stdcall
ImportThunk_00404c9c
          (DWORD dwExStyle,LPCSTR lpClassName,LPCSTR lpWindowName,DWORD dwStyle,int X,int Y,
          int nWidth,int nHeight,HWND hWndParent,HMENU hMenu,HINSTANCE hInstance,LPVOID lpParam)

{
  HWND pHVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00404c9c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pHVar1 = CreateWindowExA(dwExStyle,lpClassName,lpWindowName,dwStyle,X,Y,nWidth,nHeight,hWndParent,
                           hMenu,hInstance,lpParam);
  return pHVar1;
}



/* ==== ImportThunk_00404ca4 @ 00404ca4 ==== 
 * signature: BOOL __stdcall ImportThunk_00404ca4(HMENU hMenu, UINT uPosition, UINT uFlags)
 * body: 00404ca4-00404ca9
 * thunk to: USER32.DLL::DeleteMenu
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot0040f3a0
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot0040f3a0 */

BOOL __stdcall ImportThunk_00404ca4(HMENU hMenu,UINT uPosition,UINT uFlags)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00404ca4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = DeleteMenu(hMenu,uPosition,uFlags);
  return BVar1;
}



/* ==== ImportThunk_00404cac @ 00404cac ==== 
 * signature: BOOL __stdcall ImportThunk_00404cac(HWND hWnd)
 * body: 00404cac-00404cb1
 * thunk to: USER32.DLL::DestroyWindow
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot0040f39c
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot0040f39c */

BOOL __stdcall ImportThunk_00404cac(HWND hWnd)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00404cac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = DestroyWindow(hWnd);
  return BVar1;
}



/* ==== ImportThunk_00404cb4 @ 00404cb4 ==== 
 * signature: INT_PTR __stdcall ImportThunk_00404cb4(HINSTANCE hInstance, LPCDLGTEMPLATEA hDialogTemplate, HWND hWndParent, DLGPROC lpDialogFunc, LPARAM dwInitParam)
 * body: 00404cb4-00404cb9
 * thunk to: USER32.DLL::DialogBoxIndirectParamA
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot0040f398
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot0040f398 */

INT_PTR __stdcall
ImportThunk_00404cb4
          (HINSTANCE hInstance,LPCDLGTEMPLATEA hDialogTemplate,HWND hWndParent,DLGPROC lpDialogFunc,
          LPARAM dwInitParam)

{
  INT_PTR IVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00404cb4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  IVar1 = DialogBoxIndirectParamA(hInstance,hDialogTemplate,hWndParent,lpDialogFunc,dwInitParam);
  return IVar1;
}



/* ==== ImportThunk_00404cbc @ 00404cbc ==== 
 * signature: LRESULT __stdcall ImportThunk_00404cbc(MSG * lpMsg)
 * body: 00404cbc-00404cc1
 * thunk to: USER32.DLL::DispatchMessageA
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot0040f394
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot0040f394 */

LRESULT __stdcall ImportThunk_00404cbc(MSG *lpMsg)

{
  LRESULT LVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00404cbc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LVar1 = DispatchMessageA(lpMsg);
  return LVar1;
}



/* ==== ImportThunk_00404cc4 @ 00404cc4 ==== 
 * signature: BOOL __stdcall ImportThunk_00404cc4(HDC hDC, int X, int Y, HICON hIcon)
 * body: 00404cc4-00404cc9
 * thunk to: USER32.DLL::DrawIcon
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot0040f390
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot0040f390 */

BOOL __stdcall ImportThunk_00404cc4(HDC hDC,int X,int Y,HICON hIcon)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00404cc4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = DrawIcon(hDC,X,Y,hIcon);
  return BVar1;
}



/* ==== ImportThunk_00404ccc @ 00404ccc ==== 
 * signature: int __stdcall ImportThunk_00404ccc(HDC hdc, LPCSTR lpchText, int cchText, LPRECT lprc, UINT format)
 * body: 00404ccc-00404cd1
 * thunk to: USER32.DLL::DrawTextA
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot0040f38c
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot0040f38c */

int __stdcall ImportThunk_00404ccc(HDC hdc,LPCSTR lpchText,int cchText,LPRECT lprc,UINT format)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00404ccc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = DrawTextA(hdc,lpchText,cchText,lprc,format);
  return iVar1;
}



/* ==== ImportThunk_00404cd4 @ 00404cd4 ==== 
 * signature: BOOL __stdcall ImportThunk_00404cd4(HWND hDlg, INT_PTR nResult)
 * body: 00404cd4-00404cd9
 * thunk to: USER32.DLL::EndDialog
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot0040f388
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot0040f388 */

BOOL __stdcall ImportThunk_00404cd4(HWND hDlg,INT_PTR nResult)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00404cd4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = EndDialog(hDlg,nResult);
  return BVar1;
}



/* ==== ImportThunk_00404cdc @ 00404cdc ==== 
 * signature: BOOL __stdcall ImportThunk_00404cdc(HWND hWnd, PAINTSTRUCT * lpPaint)
 * body: 00404cdc-00404ce1
 * thunk to: USER32.DLL::EndPaint
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot0040f384
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot0040f384 */

BOOL __stdcall ImportThunk_00404cdc(HWND hWnd,PAINTSTRUCT *lpPaint)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00404cdc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = EndPaint(hWnd,lpPaint);
  return BVar1;
}



/* ==== ImportThunk_00404ce4 @ 00404ce4 ==== 
 * signature: BOOL __stdcall ImportThunk_00404ce4(UINT uFlags, DWORD dwReason)
 * body: 00404ce4-00404ce9
 * thunk to: USER32.DLL::ExitWindowsEx
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot0040f380
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot0040f380 */

BOOL __stdcall ImportThunk_00404ce4(UINT uFlags,DWORD dwReason)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00404ce4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = ExitWindowsEx(uFlags,dwReason);
  return BVar1;
}



/* ==== ImportThunk_00404cec @ 00404cec ==== 
 * signature: int __stdcall ImportThunk_00404cec(HDC hDC, RECT * lprc, HBRUSH hbr)
 * body: 00404cec-00404cf1
 * thunk to: USER32.DLL::FillRect
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot0040f37c
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot0040f37c */

int __stdcall ImportThunk_00404cec(HDC hDC,RECT *lprc,HBRUSH hbr)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00404cec. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = FillRect(hDC,lprc,hbr);
  return iVar1;
}



/* ==== ImportThunk_00404cf4 @ 00404cf4 ==== 
 * signature: HDC __stdcall ImportThunk_00404cf4(HWND hWnd)
 * body: 00404cf4-00404cf9
 * thunk to: USER32.DLL::GetDC
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot0040f378
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot0040f378 */

HDC __stdcall ImportThunk_00404cf4(HWND hWnd)

{
  HDC pHVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00404cf4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pHVar1 = GetDC(hWnd);
  return pHVar1;
}



/* ==== ImportThunk_00404cfc @ 00404cfc ==== 
 * signature: HWND __stdcall ImportThunk_00404cfc(HWND hDlg, int nIDDlgItem)
 * body: 00404cfc-00404d01
 * thunk to: USER32.DLL::GetDlgItem
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot0040f374
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot0040f374 */

HWND __stdcall ImportThunk_00404cfc(HWND hDlg,int nIDDlgItem)

{
  HWND pHVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00404cfc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pHVar1 = GetDlgItem(hDlg,nIDDlgItem);
  return pHVar1;
}



/* ==== ImportThunk_00404d04 @ 00404d04 ==== 
 * signature: UINT __stdcall ImportThunk_00404d04(HWND hDlg, int nIDDlgItem, LPSTR lpString, int cchMax)
 * body: 00404d04-00404d09
 * thunk to: USER32.DLL::GetDlgItemTextA
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot0040f370
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot0040f370 */

UINT __stdcall ImportThunk_00404d04(HWND hDlg,int nIDDlgItem,LPSTR lpString,int cchMax)

{
  UINT UVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00404d04. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  UVar1 = GetDlgItemTextA(hDlg,nIDDlgItem,lpString,cchMax);
  return UVar1;
}



/* ==== ImportThunk_00404d0c @ 00404d0c ==== 
 * signature: HANDLE __stdcall ImportThunk_00404d0c(HWND hWnd, LPCSTR lpString)
 * body: 00404d0c-00404d11
 * thunk to: USER32.DLL::GetPropA
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot0040f36c
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot0040f36c */

HANDLE __stdcall ImportThunk_00404d0c(HWND hWnd,LPCSTR lpString)

{
  HANDLE pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00404d0c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = GetPropA(hWnd,lpString);
  return pvVar1;
}



/* ==== ImportThunk_00404d14 @ 00404d14 ==== 
 * signature: DWORD __stdcall ImportThunk_00404d14(int nIndex)
 * body: 00404d14-00404d19
 * thunk to: USER32.DLL::GetSysColor
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot0040f368
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot0040f368 */

DWORD __stdcall ImportThunk_00404d14(int nIndex)

{
  DWORD DVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00404d14. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DVar1 = GetSysColor(nIndex);
  return DVar1;
}



/* ==== ImportThunk_00404d1c @ 00404d1c ==== 
 * signature: HMENU __stdcall ImportThunk_00404d1c(HWND hWnd, BOOL bRevert)
 * body: 00404d1c-00404d21
 * thunk to: USER32.DLL::GetSystemMenu
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot0040f364
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot0040f364 */

HMENU __stdcall ImportThunk_00404d1c(HWND hWnd,BOOL bRevert)

{
  HMENU pHVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00404d1c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pHVar1 = GetSystemMenu(hWnd,bRevert);
  return pHVar1;
}



/* ==== ImportThunk_00404d24 @ 00404d24 ==== 
 * signature: int __stdcall ImportThunk_00404d24(int nIndex)
 * body: 00404d24-00404d29
 * thunk to: USER32.DLL::GetSystemMetrics
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot0040f360
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot0040f360 */

int __stdcall ImportThunk_00404d24(int nIndex)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00404d24. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = GetSystemMetrics(nIndex);
  return iVar1;
}



/* ==== ImportThunk_00404d2c @ 00404d2c ==== 
 * signature: BOOL __stdcall ImportThunk_00404d2c(HWND hWnd, LPRECT lpRect)
 * body: 00404d2c-00404d31
 * thunk to: USER32.DLL::GetWindowRect
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot0040f35c
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot0040f35c */

BOOL __stdcall ImportThunk_00404d2c(HWND hWnd,LPRECT lpRect)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00404d2c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = GetWindowRect(hWnd,lpRect);
  return BVar1;
}



/* ==== ImportThunk_00404d34 @ 00404d34 ==== 
 * signature: DWORD __stdcall ImportThunk_00404d34(HWND hWnd, LPDWORD lpdwProcessId)
 * body: 00404d34-00404d39
 * thunk to: USER32.DLL::GetWindowThreadProcessId
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot0040f358
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot0040f358 */

DWORD __stdcall ImportThunk_00404d34(HWND hWnd,LPDWORD lpdwProcessId)

{
  DWORD DVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00404d34. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DVar1 = GetWindowThreadProcessId(hWnd,lpdwProcessId);
  return DVar1;
}



/* ==== ImportThunk_00404d3c @ 00404d3c ==== 
 * signature: BOOL __stdcall ImportThunk_00404d3c(HWND hWnd, UINT_PTR uIDEvent)
 * body: 00404d3c-00404d41
 * thunk to: USER32.DLL::KillTimer
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot0040f354
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot0040f354 */

BOOL __stdcall ImportThunk_00404d3c(HWND hWnd,UINT_PTR uIDEvent)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00404d3c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = KillTimer(hWnd,uIDEvent);
  return BVar1;
}



/* ==== ImportThunk_00404d44 @ 00404d44 ==== 
 * signature: int __stdcall ImportThunk_00404d44(HINSTANCE hInstance, UINT uID, LPSTR lpBuffer, int cchBufferMax)
 * body: 00404d44-00404d49
 * thunk to: USER32.DLL::LoadStringA
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot0040f350
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot0040f350 */

int __stdcall ImportThunk_00404d44(HINSTANCE hInstance,UINT uID,LPSTR lpBuffer,int cchBufferMax)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00404d44. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = LoadStringA(hInstance,uID,lpBuffer,cchBufferMax);
  return iVar1;
}



/* ==== ImportThunk_00404d4c @ 00404d4c ==== 
 * signature: int __stdcall ImportThunk_00404d4c(HWND hWndFrom, HWND hWndTo, LPPOINT lpPoints, UINT cPoints)
 * body: 00404d4c-00404d51
 * thunk to: USER32.DLL::MapWindowPoints
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot0040f34c
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot0040f34c */

int __stdcall ImportThunk_00404d4c(HWND hWndFrom,HWND hWndTo,LPPOINT lpPoints,UINT cPoints)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00404d4c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = MapWindowPoints(hWndFrom,hWndTo,lpPoints,cPoints);
  return iVar1;
}



/* ==== ImportThunk_00404d54 @ 00404d54 ==== 
 * signature: int __stdcall ImportThunk_00404d54(HWND hWnd, LPCSTR lpText, LPCSTR lpCaption, UINT uType)
 * body: 00404d54-00404d59
 * thunk to: USER32.DLL::MessageBoxA
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot0040f348
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot0040f348 */

int __stdcall ImportThunk_00404d54(HWND hWnd,LPCSTR lpText,LPCSTR lpCaption,UINT uType)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00404d54. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = MessageBoxA(hWnd,lpText,lpCaption,uType);
  return iVar1;
}



/* ==== ImportThunk_00404d5c @ 00404d5c ==== 
 * signature: BOOL __stdcall ImportThunk_00404d5c(HWND hWnd, int X, int Y, int nWidth, int nHeight, BOOL bRepaint)
 * body: 00404d5c-00404d61
 * thunk to: USER32.DLL::MoveWindow
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot0040f344
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot0040f344 */

BOOL __stdcall ImportThunk_00404d5c(HWND hWnd,int X,int Y,int nWidth,int nHeight,BOOL bRepaint)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00404d5c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = MoveWindow(hWnd,X,Y,nWidth,nHeight,bRepaint);
  return BVar1;
}



/* ==== ImportThunk_00404d64 @ 00404d64 ==== 
 * signature: DWORD __stdcall ImportThunk_00404d64(DWORD nCount, HANDLE * pHandles, BOOL fWaitAll, DWORD dwMilliseconds, DWORD dwWakeMask)
 * body: 00404d64-00404d69
 * thunk to: USER32.DLL::MsgWaitForMultipleObjects
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot0040f340
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot0040f340 */

DWORD __stdcall
ImportThunk_00404d64
          (DWORD nCount,HANDLE *pHandles,BOOL fWaitAll,DWORD dwMilliseconds,DWORD dwWakeMask)

{
  DWORD DVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00404d64. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DVar1 = MsgWaitForMultipleObjects(nCount,pHandles,fWaitAll,dwMilliseconds,dwWakeMask);
  return DVar1;
}



/* ==== ImportThunk_00404d6c @ 00404d6c ==== 
 * signature: BOOL __stdcall ImportThunk_00404d6c(LPMSG lpMsg, HWND hWnd, UINT wMsgFilterMin, UINT wMsgFilterMax, UINT wRemoveMsg)
 * body: 00404d6c-00404d71
 * thunk to: USER32.DLL::PeekMessageA
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot0040f33c
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot0040f33c */

BOOL __stdcall
ImportThunk_00404d6c(LPMSG lpMsg,HWND hWnd,UINT wMsgFilterMin,UINT wMsgFilterMax,UINT wRemoveMsg)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00404d6c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = PeekMessageA(lpMsg,hWnd,wMsgFilterMin,wMsgFilterMax,wRemoveMsg);
  return BVar1;
}



/* ==== ImportThunk_00404d74 @ 00404d74 ==== 
 * signature: void __stdcall ImportThunk_00404d74(int nExitCode)
 * body: 00404d74-00404d79
 * thunk to: USER32.DLL::PostQuitMessage
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot0040f338
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot0040f338 */

void __stdcall ImportThunk_00404d74(int nExitCode)

{
                    /* WARNING: Could not recover jumptable at 0x00404d74. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  PostQuitMessage(nExitCode);
  return;
}



/* ==== ImportThunk_00404d7c @ 00404d7c ==== 
 * signature: int __stdcall ImportThunk_00404d7c(HWND hWnd, HDC hDC)
 * body: 00404d7c-00404d81
 * thunk to: USER32.DLL::ReleaseDC
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot0040f334
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot0040f334 */

int __stdcall ImportThunk_00404d7c(HWND hWnd,HDC hDC)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00404d7c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = ReleaseDC(hWnd,hDC);
  return iVar1;
}



/* ==== ImportThunk_00404d84 @ 00404d84 ==== 
 * signature: HANDLE __stdcall ImportThunk_00404d84(HWND hWnd, LPCSTR lpString)
 * body: 00404d84-00404d89
 * thunk to: USER32.DLL::RemovePropA
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot0040f330
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot0040f330 */

HANDLE __stdcall ImportThunk_00404d84(HWND hWnd,LPCSTR lpString)

{
  HANDLE pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00404d84. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = RemovePropA(hWnd,lpString);
  return pvVar1;
}



/* ==== ImportThunk_00404d8c @ 00404d8c ==== 
 * signature: LRESULT __stdcall ImportThunk_00404d8c(HWND hDlg, int nIDDlgItem, UINT Msg, WPARAM wParam, LPARAM lParam)
 * body: 00404d8c-00404d91
 * thunk to: USER32.DLL::SendDlgItemMessageA
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot0040f32c
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot0040f32c */

LRESULT __stdcall
ImportThunk_00404d8c(HWND hDlg,int nIDDlgItem,UINT Msg,WPARAM wParam,LPARAM lParam)

{
  LRESULT LVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00404d8c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LVar1 = SendDlgItemMessageA(hDlg,nIDDlgItem,Msg,wParam,lParam);
  return LVar1;
}



/* ==== ImportThunk_00404d94 @ 00404d94 ==== 
 * signature: LRESULT __stdcall ImportThunk_00404d94(HWND hWnd, UINT Msg, WPARAM wParam, LPARAM lParam)
 * body: 00404d94-00404d99
 * thunk to: USER32.DLL::SendMessageA
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot0040f328
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot0040f328 */

LRESULT __stdcall ImportThunk_00404d94(HWND hWnd,UINT Msg,WPARAM wParam,LPARAM lParam)

{
  LRESULT LVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00404d94. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LVar1 = SendMessageA(hWnd,Msg,wParam,lParam);
  return LVar1;
}



/* ==== ImportThunk_00404d9c @ 00404d9c ==== 
 * signature: BOOL __stdcall ImportThunk_00404d9c(HWND hWnd, UINT Msg, WPARAM wParam, LPARAM lParam)
 * body: 00404d9c-00404da1
 * thunk to: USER32.DLL::SendNotifyMessageA
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot0040f324
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot0040f324 */

BOOL __stdcall ImportThunk_00404d9c(HWND hWnd,UINT Msg,WPARAM wParam,LPARAM lParam)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00404d9c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = SendNotifyMessageA(hWnd,Msg,wParam,lParam);
  return BVar1;
}



/* ==== ImportThunk_00404da4 @ 00404da4 ==== 
 * signature: BOOL __stdcall ImportThunk_00404da4(HWND hDlg, int nIDDlgItem, LPCSTR lpString)
 * body: 00404da4-00404da9
 * thunk to: USER32.DLL::SetDlgItemTextA
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot0040f320
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot0040f320 */

BOOL __stdcall ImportThunk_00404da4(HWND hDlg,int nIDDlgItem,LPCSTR lpString)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00404da4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = SetDlgItemTextA(hDlg,nIDDlgItem,lpString);
  return BVar1;
}



/* ==== ImportThunk_00404dac @ 00404dac ==== 
 * signature: BOOL __stdcall ImportThunk_00404dac(HWND hWnd)
 * body: 00404dac-00404db1
 * thunk to: USER32.DLL::SetForegroundWindow
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot0040f31c
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot0040f31c */

BOOL __stdcall ImportThunk_00404dac(HWND hWnd)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00404dac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = SetForegroundWindow(hWnd);
  return BVar1;
}



/* ==== ImportThunk_00404db4 @ 00404db4 ==== 
 * signature: BOOL __stdcall ImportThunk_00404db4(HWND hWnd, LPCSTR lpString, HANDLE hData)
 * body: 00404db4-00404db9
 * thunk to: USER32.DLL::SetPropA
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot0040f318
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot0040f318 */

BOOL __stdcall ImportThunk_00404db4(HWND hWnd,LPCSTR lpString,HANDLE hData)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00404db4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = SetPropA(hWnd,lpString,hData);
  return BVar1;
}



/* ==== ImportThunk_00404dbc @ 00404dbc ==== 
 * signature: UINT_PTR __stdcall ImportThunk_00404dbc(HWND hWnd, UINT_PTR nIDEvent, UINT uElapse, TIMERPROC lpTimerFunc)
 * body: 00404dbc-00404dc1
 * thunk to: USER32.DLL::SetTimer
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot0040f314
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot0040f314 */

UINT_PTR __stdcall
ImportThunk_00404dbc(HWND hWnd,UINT_PTR nIDEvent,UINT uElapse,TIMERPROC lpTimerFunc)

{
  UINT_PTR UVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00404dbc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  UVar1 = SetTimer(hWnd,nIDEvent,uElapse,lpTimerFunc);
  return UVar1;
}



/* ==== ImportThunk_00404dc4 @ 00404dc4 ==== 
 * signature: LONG __stdcall ImportThunk_00404dc4(HWND hWnd, int nIndex, LONG dwNewLong)
 * body: 00404dc4-00404dc9
 * thunk to: USER32.DLL::SetWindowLongA
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot0040f310
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot0040f310 */

LONG __stdcall ImportThunk_00404dc4(HWND hWnd,int nIndex,LONG dwNewLong)

{
  LONG LVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00404dc4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LVar1 = SetWindowLongA(hWnd,nIndex,dwNewLong);
  return LVar1;
}



/* ==== ImportThunk_00404dcc @ 00404dcc ==== 
 * signature: BOOL __stdcall ImportThunk_00404dcc(HWND hWnd, HWND hWndInsertAfter, int X, int Y, int cx, int cy, UINT uFlags)
 * body: 00404dcc-00404dd1
 * thunk to: USER32.DLL::SetWindowPos
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot0040f30c
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot0040f30c */

BOOL __stdcall
ImportThunk_00404dcc(HWND hWnd,HWND hWndInsertAfter,int X,int Y,int cx,int cy,UINT uFlags)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00404dcc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = SetWindowPos(hWnd,hWndInsertAfter,X,Y,cx,cy,uFlags);
  return BVar1;
}



/* ==== ImportThunk_00404dd4 @ 00404dd4 ==== 
 * signature: BOOL __stdcall ImportThunk_00404dd4(HWND hWnd, LPCSTR lpString)
 * body: 00404dd4-00404dd9
 * thunk to: USER32.DLL::SetWindowTextA
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot0040f308
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot0040f308 */

BOOL __stdcall ImportThunk_00404dd4(HWND hWnd,LPCSTR lpString)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00404dd4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = SetWindowTextA(hWnd,lpString);
  return BVar1;
}



/* ==== ImportThunk_00404ddc @ 00404ddc ==== 
 * signature: BOOL __stdcall ImportThunk_00404ddc(HWND hWnd, int nCmdShow)
 * body: 00404ddc-00404de1
 * thunk to: USER32.DLL::ShowWindow
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot0040f304
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot0040f304 */

BOOL __stdcall ImportThunk_00404ddc(HWND hWnd,int nCmdShow)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00404ddc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = ShowWindow(hWnd,nCmdShow);
  return BVar1;
}



/* ==== ImportThunk_00404de4 @ 00404de4 ==== 
 * signature: BOOL __stdcall ImportThunk_00404de4(MSG * lpMsg)
 * body: 00404de4-00404de9
 * thunk to: USER32.DLL::TranslateMessage
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot0040f300
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot0040f300 */

BOOL __stdcall ImportThunk_00404de4(MSG *lpMsg)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00404de4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = TranslateMessage(lpMsg);
  return BVar1;
}



/* ==== ImportThunk_00404dec @ 00404dec ==== 
 * signature: DWORD __stdcall ImportThunk_00404dec(HANDLE hProcess, DWORD dwMilliseconds)
 * body: 00404dec-00404df1
 * thunk to: USER32.DLL::WaitForInputIdle
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot0040f2fc
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot0040f2fc */

DWORD __stdcall ImportThunk_00404dec(HANDLE hProcess,DWORD dwMilliseconds)

{
  DWORD DVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00404dec. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DVar1 = WaitForInputIdle(hProcess,dwMilliseconds);
  return DVar1;
}



/* ==== ImportThunk_00404df4 @ 00404df4 ==== 
 * signature: BOOL __stdcall ImportThunk_00404df4(void)
 * body: 00404df4-00404df9
 * thunk to: USER32.DLL::WaitMessage
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot0040f2f8
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot0040f2f8 */

BOOL __stdcall ImportThunk_00404df4(void)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00404df4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = WaitMessage();
  return BVar1;
}



/* ==== FUN_00404dfc @ 00404dfc ==== 
 * signature: uint __register FUN_00404dfc(uint param_1, int param_2)
 * body: 00404dfc-00404e07
 */

uint FUN_00404dfc(uint param_1,int param_2)

{
  return param_1 & 0xffff | param_2 << 0x10;
}



/* ==== FUN_00404e08 @ 00404e08 ==== 
 * signature: bool __register FUN_00404e08(int param_1)
 * body: 00404e08-00404e10
 */

bool FUN_00404e08(int param_1)

{
  return -1 < param_1;
}



/* ==== FUN_00404e14 @ 00404e14 ==== 
 * signature: undefined __register FUN_00404e14(uint param_1, int param_2)
 * body: 00404e14-00404e19
 */

void FUN_00404e14(uint param_1,int param_2)

{
  FUN_00404dfc(param_1,param_2);
  return;
}



/* ==== FUN_004053d4 @ 004053d4 ==== 
 * signature: undefined __register FUN_004053d4(UINT param_1, undefined4 param_2)
 * body: 004053d4-004053eb
 */

void FUN_004053d4(UINT param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00406270(0x40522c,CONCAT31((int3)((uint)param_2 >> 8),1),param_1);
  FUN_00402e94(uVar1);
  return;
}



/* ==== FUN_004053ec @ 004053ec ==== 
 * signature: undefined __register FUN_004053ec(UINT param_1, undefined4 param_2, undefined4 param_3)
 * body: 004053ec-0040540d
 */

void FUN_004053ec(UINT param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = FUN_004062e0(0x40522c,CONCAT31((int3)((uint)param_2 >> 8),1),param_1,param_3,param_2);
  FUN_00402e94(uVar1);
  return;
}



/* ==== FUN_00405410 @ 00405410 ==== 
 * signature: undefined4 * __register FUN_00405410(uint param_1)
 * body: 00405410-0040542c
 */

undefined4 * FUN_00405410(uint param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_0040258c(param_1);
  FUN_00402744(puVar1,param_1,0);
  return puVar1;
}



/* ==== FUN_00405430 @ 00405430 ==== 
 * signature: int __register FUN_00405430(char * param_1, char * param_2)
 * body: 00405430-00405482
 */

int FUN_00405430(char *param_1,char *param_2)

{
  char *pcVar1;
  char *pcVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  byte bVar6;
  byte bVar7;
  bool bVar8;
  
  uVar3 = 0;
  if (param_1 != (char *)0x0) {
    uVar3 = *(uint *)(param_1 + -4);
  }
  uVar5 = 0;
  if (param_2 != (char *)0x0) {
    uVar5 = *(uint *)(param_2 + -4);
  }
  uVar4 = uVar3;
  if (uVar5 < uVar3) {
    uVar4 = uVar5;
  }
  bVar8 = true;
LAB_0040544f:
  do {
    if (uVar4 != 0) {
      uVar4 = uVar4 - 1;
      pcVar2 = param_2 + 1;
      pcVar1 = param_1 + 1;
      bVar8 = *param_1 == *param_2;
      param_1 = pcVar1;
      param_2 = pcVar2;
      if (bVar8) goto LAB_0040544f;
    }
    if (bVar8) goto LAB_0040547d;
    bVar6 = param_1[-1];
    if ((0x60 < bVar6) && (bVar6 < 0x7b)) {
      bVar6 = bVar6 - 0x20;
    }
    bVar7 = param_2[-1];
    if ((0x60 < bVar7) && (bVar7 < 0x7b)) {
      bVar7 = bVar7 - 0x20;
    }
    bVar8 = bVar6 == bVar7;
    if (!bVar8) {
      uVar3 = (uint)bVar6;
      uVar5 = (uint)bVar7;
LAB_0040547d:
      return uVar3 - uVar5;
    }
  } while( true );
}



/* ==== FUN_00405484 @ 00405484 ==== 
 * signature: undefined __register FUN_00405484(int param_1, int * param_2)
 * body: 00405484-004054d0
 */

void FUN_00405484(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_004032ec(param_1);
  for (iVar2 = 1; (iVar2 <= iVar1 && (*(byte *)(param_1 + -1 + iVar2) < 0x21)); iVar2 = iVar2 + 1) {
  }
  if (iVar1 < iVar2) {
    FUN_00403178(param_2);
  }
  else {
    for (; *(byte *)(param_1 + -1 + iVar1) < 0x21; iVar1 = iVar1 + -1) {
    }
    FUN_004034f0(param_1,iVar2,(iVar1 - iVar2) + 1,param_2);
  }
  return;
}



/* ==== FUN_004054d4 @ 004054d4 ==== 
 * signature: undefined __register FUN_004054d4(undefined4 param_1, int * param_2)
 * body: 004054d4-004054f4
 */

void FUN_004054d4(undefined4 param_1,int *param_2)

{
  undefined4 local_8;
  undefined1 local_4;
  
  local_4 = 0;
  local_8 = param_1;
  FUN_00405ab8(param_2,DelphiData_004054f5 + 0xb,&local_8,0);
  return;
}



/* ==== FUN_00405504 @ 00405504 ==== 
 * signature: undefined4 __register FUN_00405504(byte * param_1)
 * body: 00405504-0040553c
 */

undefined4 FUN_00405504(byte *param_1)

{
  undefined4 uVar1;
  int local_14;
  byte *local_10;
  undefined1 local_c;
  
  uVar1 = FUN_0040277c(param_1,&local_14);
  if (local_14 != 0) {
    local_c = 0xb;
    local_10 = param_1;
    FUN_004053ec(0xff80,&local_10,0);
  }
  return uVar1;
}



/* ==== FUN_00405540 @ 00405540 ==== 
 * signature: undefined4 __register FUN_00405540(byte * param_1, undefined4 param_2, int param_3)
 * body: 00405540-00405555
 */

undefined4 FUN_00405540(byte *param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  int local_8;
  
  local_8 = param_3;
  uVar1 = FUN_0040277c(param_1,&local_8);
  if (local_8 != 0) {
    uVar1 = param_2;
  }
  return uVar1;
}



/* ==== FUN_00405558 @ 00405558 ==== 
 * signature: undefined __register FUN_00405558(UINT param_1, int * param_2)
 * body: 00405558-0040558d
 */

void FUN_00405558(UINT param_1,int *param_2)

{
  uint uVar1;
  CHAR local_408 [1024];
  
  uVar1 = ImportThunk_00404d44(DAT_0040e014,param_1,local_408,0x400);
  FUN_00403258(param_2,(undefined4 *)local_408,uVar1);
  return;
}



/* ==== FUN_00405590 @ 00405590 ==== 
 * signature: bool __register FUN_00405590(undefined * param_1)
 * body: 00405590-004055a7
 */

bool FUN_00405590(undefined *param_1)

{
  LPCSTR lpFileName;
  BOOL BVar1;
  
  lpFileName = FUN_004034b0(param_1);
  BVar1 = ImportThunk_00404a94(lpFileName);
  return BVar1 != 0;
}



/* ==== FUN_004055a8 @ 004055a8 ==== 
 * signature: undefined __register FUN_004055a8(undefined * param_1, int * param_2)
 * body: 004055a8-004055e1
 */

void FUN_004055a8(undefined *param_1,int *param_2)

{
  LPCSTR lpFileName;
  DWORD DVar1;
  CHAR *lpBuffer;
  LPSTR *lpFilePart;
  LPSTR pCStack_110;
  CHAR local_10c [260];
  
  lpFilePart = &pCStack_110;
  lpBuffer = local_10c;
  DVar1 = 0x104;
  lpFileName = FUN_004034b0(param_1);
  DVar1 = ImportThunk_00404b0c(lpFileName,DVar1,lpBuffer,lpFilePart);
  FUN_00403258(param_2,(undefined4 *)local_10c,DVar1);
  return;
}



/* ==== FUN_004055e4 @ 004055e4 ==== 
 * signature: undefined __register FUN_004055e4(int * param_1)
 * body: 004055e4-0040560a
 */

void FUN_004055e4(int *param_1)

{
  DWORD DVar1;
  CHAR aCStack_108 [260];
  
  DVar1 = ImportThunk_00404adc(0x104,aCStack_108);
  FUN_00403258(param_1,(undefined4 *)aCStack_108,DVar1);
  return;
}



/* ==== FUN_0040560c @ 0040560c ==== 
 * signature: bool __register FUN_0040560c(undefined * param_1)
 * body: 0040560c-00405623
 */

bool FUN_0040560c(undefined *param_1)

{
  LPCSTR lpPathName;
  BOOL BVar1;
  
  lpPathName = FUN_004034b0(param_1);
  BVar1 = ImportThunk_00404bcc(lpPathName);
  return BVar1 != 0;
}



/* ==== FUN_00405624 @ 00405624 ==== 
 * signature: int __register FUN_00405624(char * param_1)
 * body: 00405624-0040563a
 */

int FUN_00405624(char *param_1)

{
  char cVar1;
  int iVar2;
  
  iVar2 = -1;
  do {
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
    cVar1 = *param_1;
    param_1 = param_1 + 1;
  } while (cVar1 != '\0');
  return -2 - iVar2;
}



/* ==== FUN_0040563c @ 0040563c ==== 
 * signature: undefined __register FUN_0040563c(undefined4 * param_1, undefined4 * param_2, uint param_3)
 * body: 0040563c-00405677
 */

void FUN_0040563c(undefined4 *param_1,undefined4 *param_2,uint param_3)

{
  uint uVar1;
  undefined1 *puVar2;
  undefined4 *puVar3;
  undefined1 *puVar4;
  undefined4 *puVar5;
  
  if ((int)param_2 < (int)param_1) {
    puVar2 = (undefined1 *)((int)param_2 + (param_3 - 1));
    puVar4 = (undefined1 *)((int)param_1 + (param_3 - 1));
    for (uVar1 = param_3 & 3; uVar1 != 0; uVar1 = uVar1 - 1) {
      *puVar4 = *puVar2;
      puVar2 = puVar2 + -1;
      puVar4 = puVar4 + -1;
    }
    puVar3 = (undefined4 *)(puVar2 + -3);
    puVar5 = (undefined4 *)(puVar4 + -3);
    for (uVar1 = param_3 >> 2; uVar1 != 0; uVar1 = uVar1 - 1) {
      *puVar5 = *puVar3;
      puVar3 = puVar3 + -1;
      puVar5 = puVar5 + -1;
    }
  }
  else if (param_1 != param_2) {
    for (uVar1 = param_3 >> 2; uVar1 != 0; uVar1 = uVar1 - 1) {
      *param_1 = *param_2;
      param_2 = param_2 + 1;
      param_1 = param_1 + 1;
    }
    for (uVar1 = param_3 & 3; uVar1 != 0; uVar1 = uVar1 - 1) {
      *(undefined1 *)param_1 = *(undefined1 *)param_2;
      param_2 = (undefined4 *)((int)param_2 + 1);
      param_1 = (undefined4 *)((int)param_1 + 1);
    }
    return;
  }
  return;
}



/* ==== FUN_00405678 @ 00405678 ==== 
 * signature: char * __register FUN_00405678(char * param_1, char * param_2, int param_3)
 * body: 00405678-004056a8
 */

char * FUN_00405678(char *param_1,char *param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  char *pcVar3;
  bool bVar4;
  
  bVar4 = param_3 == 0;
  iVar1 = param_3;
  pcVar3 = param_2;
  if (!bVar4) {
    do {
      if (iVar1 == 0) break;
      iVar1 = iVar1 + -1;
      bVar4 = *pcVar3 == '\0';
      pcVar3 = pcVar3 + 1;
    } while (!bVar4);
    if (bVar4) {
      iVar1 = iVar1 + 1;
    }
  }
  pcVar3 = param_1;
  for (uVar2 = (uint)(param_3 - iVar1) >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
    *(undefined4 *)pcVar3 = *(undefined4 *)param_2;
    param_2 = param_2 + 4;
    pcVar3 = pcVar3 + 4;
  }
  for (uVar2 = param_3 - iVar1 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
    *pcVar3 = *param_2;
    param_2 = param_2 + 1;
    pcVar3 = pcVar3 + 1;
  }
  *pcVar3 = '\0';
  return param_1;
}



/* ==== FUN_004056ac @ 004056ac ==== 
 * signature: char * __register FUN_004056ac(char * param_1, char param_2)
 * body: 004056ac-004056cb
 */

char * FUN_004056ac(char *param_1,char param_2)

{
  char *pcVar1;
  uint uVar2;
  char *pcVar3;
  bool bVar4;
  
  uVar2 = 0xffffffff;
  bVar4 = true;
  pcVar3 = param_1;
  do {
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    bVar4 = *pcVar3 == '\0';
    pcVar3 = pcVar3 + 1;
  } while (!bVar4);
  uVar2 = ~uVar2;
  do {
    pcVar3 = param_1;
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    pcVar3 = param_1 + 1;
    bVar4 = param_2 == *param_1;
    param_1 = pcVar3;
  } while (!bVar4);
  pcVar1 = (char *)0x0;
  if (bVar4) {
    pcVar1 = pcVar3 + -1;
  }
  return pcVar1;
}



/* ==== FUN_004056cc @ 004056cc ==== 
 * signature: char * __register FUN_004056cc(char * param_1, char param_2)
 * body: 004056cc-004056ec
 */

char * FUN_004056cc(char *param_1,char param_2)

{
  char cVar1;
  char *pcVar2;
  uint uVar3;
  char *pcVar4;
  bool bVar5;
  
  uVar3 = 0xffffffff;
  do {
    pcVar2 = param_1;
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    pcVar2 = param_1 + 1;
    cVar1 = *param_1;
    param_1 = pcVar2;
  } while (cVar1 != '\0');
  uVar3 = ~uVar3;
  bVar5 = pcVar2 + -1 == (char *)0x0;
  pcVar2 = pcVar2 + -1;
  do {
    pcVar4 = pcVar2;
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    pcVar4 = pcVar2 + -1;
    bVar5 = param_2 == *pcVar2;
    pcVar2 = pcVar4;
  } while (!bVar5);
  pcVar2 = (char *)0x0;
  if (bVar5) {
    pcVar2 = pcVar4 + 1;
  }
  return pcVar2;
}



/* ==== FUN_004056f0 @ 004056f0 ==== 
 * signature: undefined __register FUN_004056f0(char * param_1, int * param_2)
 * body: 004056f0-00405701
 */

void FUN_004056f0(char *param_1,int *param_2)

{
  FUN_004032a4(param_2,param_1);
  return;
}



/* ==== FUN_00405704 @ 00405704 ==== 
 * signature: undefined __register FUN_00405704(int param_1, undefined4 * param_2, uint param_3)
 * body: 00405704-00405745
 */

void FUN_00405704(int param_1,undefined4 *param_2,uint param_3)

{
  undefined4 auStack_30 [8];
  undefined1 *local_10;
  undefined1 local_c;
  
  if (0x1f < (int)param_3) {
    param_3 = 0x1f;
  }
  FUN_0040563c(auStack_30,param_2,param_3);
  *(undefined1 *)((int)auStack_30 + param_3) = 0;
  local_c = 6;
  local_10 = (undefined1 *)auStack_30;
  FUN_004053ec(param_1 + 0xffa0,&local_10,0);
  return;
}



/* ==== FUN_00405748 @ 00405748 ==== 
 * signature: undefined __register FUN_00405748(int * param_1, VARIANTARG * param_2)
 * body: 00405748-00405759
 */

void FUN_00405748(int *param_1,VARIANTARG *param_2)

{
  FUN_00403c10(param_1,param_2);
  return;
}



/* ==== FUN_0040575c @ 0040575c ==== 
 * signature: undefined __register FUN_0040575c(int * param_1)
 * body: 0040575c-00405767
 */

void FUN_0040575c(int *param_1)

{
  FUN_00403178(param_1);
  return;
}



/* ==== FUN_00405768 @ 00405768 ==== 
 * signature: undefined __register FUN_00405768(byte * param_1, byte * param_2, byte * param_3, undefined4 param_4, undefined4 param_5, int param_6)
 * body: 00405768-00405840
 */

void FUN_00405768(byte *param_1,byte *param_2,byte *param_3,undefined4 param_4,undefined4 param_5,
                 int param_6)

{
  byte bVar1;
  char cVar2;
  uint uVar3;
  undefined3 uVar5;
  undefined4 uVar4;
  byte *pbVar6;
  byte *extraout_ECX;
  byte *extraout_ECX_00;
  byte *extraout_ECX_01;
  byte *pbVar7;
  byte *extraout_EDX;
  byte *extraout_EDX_00;
  byte *pbVar8;
  byte *pbVar9;
  byte *pbVar10;
  byte *pbVar11;
  bool bVar12;
  byte bVar13;
  int local_10;
  byte *local_c;
  byte *local_8;
  
  bVar13 = 0;
  pbVar6 = param_3 + param_6;
  uVar3 = 0;
  local_c = (byte *)0x0;
  local_10 = 0;
  local_8 = param_1;
LAB_00405783:
  if (param_2 != (byte *)0x0) {
    do {
      if (param_3 == pbVar6) break;
      pbVar9 = param_3 + (uint)bVar13 * -2 + 1;
      bVar1 = *param_3;
      uVar5 = (undefined3)(uVar3 >> 8);
      uVar3 = CONCAT31(uVar5,bVar1);
      param_3 = pbVar9;
      if (bVar1 == 0x25) {
        if (pbVar9 == pbVar6) break;
        param_3 = pbVar9 + (uint)bVar13 * -2 + 1;
        uVar3 = CONCAT31(uVar5,*pbVar9);
        if (*pbVar9 != 0x25) goto code_r0x004057a9;
      }
      *param_1 = (byte)uVar3;
      param_2 = param_2 + -1;
      param_1 = param_1 + (uint)bVar13 * -2 + 1;
      if (param_2 == (byte *)0x0) break;
    } while( true );
  }
LAB_00405795:
  FUN_00405a64();
  return;
code_r0x004057a9:
  pbVar9 = param_3 + -2;
  while( true ) {
    cVar2 = (char)uVar3;
    pbVar10 = param_3;
    if (cVar2 == '-') {
      if (param_3 == pbVar6) goto LAB_00405795;
      pbVar10 = param_3 + (uint)bVar13 * -2 + 1;
      uVar3 = CONCAT31((int3)(uVar3 >> 8),*param_3);
    }
    uVar3 = FUN_00405841(uVar3,param_2,pbVar6);
    uVar5 = (undefined3)(uVar3 >> 8);
    pbVar6 = extraout_ECX;
    if ((char)uVar3 != ':') break;
    local_c = pbVar9;
    if (pbVar10 == extraout_ECX) goto LAB_00405795;
    param_3 = pbVar10 + (uint)bVar13 * -2 + 1;
    uVar3 = CONCAT31(uVar5,*pbVar10);
    param_2 = extraout_EDX;
  }
  pbVar8 = extraout_EDX;
  param_3 = pbVar10;
  if ((char)uVar3 == '.') {
    if (pbVar10 == extraout_ECX) goto LAB_00405795;
    param_3 = pbVar10 + (uint)bVar13 * -2 + 1;
    uVar3 = FUN_00405841(CONCAT31(uVar5,*pbVar10),extraout_EDX,extraout_ECX);
    pbVar6 = extraout_ECX_00;
    pbVar8 = extraout_EDX_00;
  }
  uVar4 = FUN_0040588a((byte)uVar3);
  pbVar10 = pbVar9 + -(int)extraout_ECX_01;
  if (pbVar9 < extraout_ECX_01) {
    pbVar10 = (byte *)0x0;
  }
  pbVar9 = extraout_ECX_01;
  pbVar11 = param_3;
  if (cVar2 == '-') {
    bVar12 = pbVar8 < extraout_ECX_01;
    pbVar8 = pbVar8 + -(int)extraout_ECX_01;
    pbVar7 = extraout_ECX_01;
    if (bVar12) {
      pbVar7 = extraout_ECX_01 + (int)pbVar8;
      pbVar8 = (byte *)0x0;
    }
    for (; pbVar9 = (byte *)0x0, pbVar7 != (byte *)0x0; pbVar7 = pbVar7 + -1) {
      *param_1 = *pbVar11;
      pbVar11 = pbVar11 + (uint)bVar13 * -2 + 1;
      param_1 = param_1 + (uint)bVar13 * -2 + 1;
    }
  }
  pbVar7 = pbVar8 + -(int)pbVar10;
  if (pbVar8 < pbVar10) {
    pbVar10 = pbVar10 + (int)pbVar7;
    pbVar7 = (byte *)0x0;
  }
  uVar3 = CONCAT31((int3)((uint)uVar4 >> 8),0x20);
  for (; pbVar10 != (byte *)0x0; pbVar10 = pbVar10 + -1) {
    *param_1 = 0x20;
    param_1 = param_1 + (uint)bVar13 * -2 + 1;
  }
  param_2 = pbVar7 + -(int)pbVar9;
  if (pbVar7 < pbVar9) {
    pbVar9 = pbVar9 + (int)param_2;
    param_2 = (byte *)0x0;
  }
  for (; pbVar9 != (byte *)0x0; pbVar9 = pbVar9 + -1) {
    *param_1 = *pbVar11;
    pbVar11 = pbVar11 + (uint)bVar13 * -2 + 1;
    param_1 = param_1 + (uint)bVar13 * -2 + 1;
  }
  if (local_10 != 0) {
    uVar3 = FUN_0040575c(&local_10);
  }
  goto LAB_00405783;
}



/* ==== FUN_00405841 @ 00405841 ==== 
 * signature: uint __register FUN_00405841(uint param_1, undefined4 param_2, byte * param_3)
 * body: 00405841-00405889
 */

uint FUN_00405841(uint param_1,undefined4 param_2,byte *param_3)

{
  uint uVar1;
  int unaff_EBP;
  byte *unaff_ESI;
  
  if ((char)param_1 == '*') {
    uVar1 = *(uint *)(unaff_EBP + -8);
    if (uVar1 <= *(uint *)(unaff_EBP + 8)) {
      *(int *)(unaff_EBP + -8) = *(int *)(unaff_EBP + -8) + 1;
    }
    if (unaff_ESI == param_3) {
LAB_00405795:
      uVar1 = FUN_00405a64();
      return uVar1;
    }
    param_1 = CONCAT31((int3)(uVar1 >> 8),*unaff_ESI);
  }
  else {
    while ((0x2f < (byte)param_1 && ((byte)param_1 < 0x3a))) {
      if (unaff_ESI == param_3) goto LAB_00405795;
      param_1 = (uint)*unaff_ESI;
      unaff_ESI = unaff_ESI + 1;
    }
  }
  return param_1;
}



/* ==== FUN_0040588a @ 0040588a ==== 
 * signature: undefined __register FUN_0040588a(byte param_1)
 * body: 0040588a-004058b0;004058e9-0040591f;0040595b-00405a63
 */

void FUN_0040588a(byte param_1)

{
  ushort uVar1;
  uint3 uVar2;
  _union_2683 *p_Var3;
  byte bVar4;
  int iVar5;
  VARIANTARG *pVVar6;
  VARIANTARG *pVVar7;
  char cVar8;
  uint extraout_ECX;
  uint uVar9;
  uint uVar10;
  short sVar11;
  int unaff_EBP;
  VARIANTARG *unaff_ESI;
  byte *pbVar12;
  
  bVar4 = param_1 & 0xdf;
  uVar10 = (uint)bVar4;
  iVar5 = 1;
  uVar9 = *(uint *)(unaff_EBP + -8);
  if (*(uint *)(unaff_EBP + 8) < uVar9) goto LAB_004058eb;
  *(int *)(unaff_EBP + -8) = *(int *)(unaff_EBP + -8) + 1;
  unaff_ESI = (VARIANTARG *)(*(int *)(unaff_EBP + 0xc) + uVar9 * 8);
  pVVar6 = *(VARIANTARG **)&unaff_ESI->n1;
                    /* WARNING (jumptable): Sanity check requires truncation of jumptable */
                    /* WARNING: Could not find normalized switch variable to match jumptable */
  switch(*(undefined1 *)((int)&unaff_ESI->n1 + 4)) {
  case 0:
    while (cVar8 = (char)uVar10, cVar8 != 'D') {
      if (cVar8 == 'U') goto code_r0x00405920;
      if (cVar8 == 'X') {
        uVar9 = 0x10;
        goto LAB_00405925;
      }
switchD_004058aa_caseD_1:
      iVar5 = 0;
LAB_004058eb:
      pVVar6 = (VARIANTARG *)
               FUN_00405704(iVar5,*(undefined4 **)(unaff_EBP + -0x10),
                            *(int *)(unaff_EBP + -0x20) - (int)*(undefined4 **)(unaff_EBP + -0x10));
      uVar10 = extraout_ECX;
    }
    if ((int)pVVar6 < 0) {
      FUN_00405920(-(int)pVVar6);
      *(undefined1 *)((int)&unaff_ESI[-1].n1 + 0xf) = 0x2d;
      return;
    }
code_r0x00405920:
    uVar9 = 10;
    goto LAB_00405925;
  default:
    goto switchD_004058aa_caseD_1;
  case 2:
    if (bVar4 != 0x53) goto switchD_004058aa_caseD_1;
    return;
  case 3:
    uVar1 = 0;
    goto LAB_004059f4;
  case 4:
    if (bVar4 != 0x53) goto switchD_004058aa_caseD_1;
    uVar9 = (uint)*(byte *)&pVVar6->n1;
    goto LAB_004059aa;
  case 5:
    if (bVar4 != 0x50) goto switchD_004058aa_caseD_1;
    *(undefined4 *)(unaff_EBP + -0x1c) = 8;
    uVar9 = 0x10;
LAB_00405925:
    pbVar12 = (byte *)(unaff_EBP + -0x38);
    do {
      pVVar7 = (VARIANTARG *)((uint)pVVar6 / uVar9);
      cVar8 = (char)((uint)pVVar6 % uVar9);
      bVar4 = cVar8 + 0x30;
      if (0x39 < bVar4) {
        bVar4 = cVar8 + 0x37;
      }
      pbVar12 = pbVar12 + -1;
      *pbVar12 = bVar4;
      pVVar6 = pVVar7;
    } while (pVVar7 != (VARIANTARG *)0x0);
    uVar10 = (unaff_EBP + -0x38) - (int)pbVar12;
    uVar9 = *(uint *)(unaff_EBP + -0x1c);
    if (uVar9 < 0x10) {
      iVar5 = uVar9 - uVar10;
      if (uVar10 <= uVar9 && iVar5 != 0) {
        do {
          pbVar12 = pbVar12 + -1;
          *pbVar12 = 0x30;
          iVar5 = iVar5 + -1;
        } while (iVar5 != 0);
      }
      return;
    }
    return;
  case 6:
    if (bVar4 != 0x53) goto switchD_004058aa_caseD_1;
    iVar5 = *(int *)(unaff_EBP + -0x1c);
    if (iVar5 != 0) {
      do {
        if (iVar5 == 0) {
          return;
        }
        iVar5 = iVar5 + -1;
        p_Var3 = &pVVar6->n1;
        pVVar6 = (VARIANTARG *)((int)&pVVar6->n1 + 1);
      } while (*(char *)p_Var3 != '\0');
    }
    return;
  case 0xb:
    if (bVar4 != 0x53) goto switchD_004058aa_caseD_1;
    break;
  case 0xc:
    uVar1 = 1;
LAB_004059f4:
    uVar2 = (uint3)uVar1;
    sVar11 = uVar1 << 8;
    if ((bVar4 == 0x47) || (sVar11 = (short)CONCAT31(uVar2,1), bVar4 == 0x45)) {
      uVar10 = *(uint *)(unaff_EBP + -0x1c);
      uVar9 = 3;
      if (0x12 < uVar10) {
        uVar10 = 0xf;
      }
    }
    else {
      sVar11 = (short)CONCAT31(uVar2,2);
      if ((bVar4 != 0x46) && (sVar11 = (short)CONCAT31(uVar2,3), bVar4 != 0x4e)) {
        unaff_ESI = pVVar6;
        if (bVar4 != 0x4d) goto switchD_004058aa_caseD_1;
        sVar11 = (short)CONCAT31(uVar2,4);
      }
      uVar10 = 0x12;
      uVar9 = *(uint *)(unaff_EBP + -0x1c);
      if ((0x12 < uVar9) && (uVar9 = 2, bVar4 == 0x4d)) {
        uVar9 = (uint)DAT_0040e49c;
      }
    }
    FUN_0040666e((undefined1 *)(unaff_EBP + -0x48),pVVar6,(char)((ushort)sVar11 >> 8),uVar9,uVar10,
                 (byte)sVar11);
    return;
  case 0xd:
    if (bVar4 != 0x53) goto switchD_004058aa_caseD_1;
    if ((pVVar6->n1).n2.vt < 2) {
      return;
    }
    FUN_00405748((int *)(unaff_EBP + -0xc),pVVar6);
    pVVar6 = *(VARIANTARG **)(unaff_EBP + -0xc);
  }
  if (pVVar6 == (VARIANTARG *)0x0) {
    return;
  }
  uVar9 = *(uint *)((int)&pVVar6[-1].n1 + 0xc);
LAB_004059aa:
  if (*(uint *)(unaff_EBP + -0x1c) < uVar9) {
    return;
  }
  return;
}



/* ==== FUN_00405920 @ 00405920 ==== 
 * signature: undefined __register FUN_00405920(uint param_1)
 * body: 00405920-0040595a
 */

void FUN_00405920(uint param_1)

{
  uint uVar1;
  ulonglong uVar2;
  uint uVar3;
  byte bVar4;
  int iVar6;
  int unaff_EBP;
  byte *pbVar7;
  char cVar5;
  
  pbVar7 = (byte *)(unaff_EBP + -0x38);
  do {
    uVar2 = (ulonglong)param_1;
    param_1 = param_1 / 10;
    cVar5 = (char)(uVar2 % 10);
    bVar4 = cVar5 + 0x30;
    if (0x39 < bVar4) {
      bVar4 = cVar5 + 0x37;
    }
    pbVar7 = pbVar7 + -1;
    *pbVar7 = bVar4;
  } while (param_1 != 0);
  uVar3 = (unaff_EBP + -0x38) - (int)pbVar7;
  uVar1 = *(uint *)(unaff_EBP + -0x1c);
  if (uVar1 < 0x10) {
    iVar6 = uVar1 - uVar3;
    if (uVar3 <= uVar1 && iVar6 != 0) {
      do {
        pbVar7 = pbVar7 + -1;
        *pbVar7 = 0x30;
        iVar6 = iVar6 + -1;
      } while (iVar6 != 0);
    }
    return;
  }
  return;
}



/* ==== FUN_00405a64 @ 00405a64 ==== 
 * signature: undefined __register FUN_00405a64(void)
 * body: 00405a64-00405a6c
 */

void FUN_00405a64(void)

{
  return;
}



/* ==== FUN_00405a70 @ 00405a70 ==== 
 * signature: byte * __register FUN_00405a70(byte * param_1, byte * param_2, undefined4 param_3, undefined4 param_4)
 * body: 00405a70-00405aa3
 */

byte * FUN_00405a70(byte *param_1,byte *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = FUN_00405624((char *)param_2);
  iVar1 = FUN_00405768(param_1,(byte *)0x7fffffff,param_2,param_4,param_3,iVar1);
  param_1[iVar1] = 0;
  return param_1;
}



/* ==== FUN_00405aa4 @ 00405aa4 ==== 
 * signature: undefined __register FUN_00405aa4(byte * param_1, undefined4 param_2, undefined4 param_3, int * param_4)
 * body: 00405aa4-00405ab6
 */

void FUN_00405aa4(byte *param_1,undefined4 param_2,undefined4 param_3,int *param_4)

{
  FUN_00405ab8(param_4,param_1,param_2,param_3);
  return;
}



/* ==== FUN_00405ab8 @ 00405ab8 ==== 
 * signature: undefined __register FUN_00405ab8(int * param_1, byte * param_2, undefined4 param_3, undefined4 param_4)
 * body: 00405ab8-00405b18
 */

void FUN_00405ab8(int *param_1,byte *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  undefined4 extraout_EDX;
  byte local_1006 [2];
  int *piStack_1004;
  
  piStack_1004 = param_1;
  iVar1 = FUN_004032ec((int)param_2);
  uVar2 = FUN_00405768(local_1006,(byte *)0x1001,param_2,param_4,param_3,iVar1);
  if (uVar2 == 0x1001) {
    FUN_004053d4(0xffa7,extraout_EDX);
  }
  FUN_00403258(param_1,(undefined4 *)local_1006,uVar2);
  return;
}



/* ==== FUN_00405b1c @ 00405b1c ==== 
 * signature: undefined __register FUN_00405b1c(DWORD param_1, int * param_2)
 * body: 00405b1c-00405b66
 */

void FUN_00405b1c(DWORD param_1,int *param_2)

{
  uint uVar1;
  CHAR local_104 [256];
  
  uVar1 = ImportThunk_00404abc(0x3000,(LPCVOID)0x0,param_1,0,local_104,0x100,(va_list *)0x0);
  for (; (0 < (int)uVar1 && (((byte)local_104[uVar1 - 1] < 0x21 || (local_104[uVar1 - 1] == 0x2e))))
      ; uVar1 = uVar1 - 1) {
  }
  FUN_00403258(param_2,(undefined4 *)local_104,uVar1);
  return;
}



/* ==== FUN_00405b68 @ 00405b68 ==== 
 * signature: undefined __register FUN_00405b68(LCID param_1, LCTYPE param_2, int param_3, int * param_4)
 * body: 00405b68-00405bb1
 */

void FUN_00405b68(LCID param_1,LCTYPE param_2,int param_3,int *param_4)

{
  int iVar1;
  CHAR local_104 [256];
  
  iVar1 = ImportThunk_00404b1c(param_1,param_2,local_104,0x100);
  if (iVar1 < 1) {
    FUN_0040320c(param_4,param_3);
  }
  else {
    FUN_00403258(param_4,(undefined4 *)local_104,iVar1 - 1);
  }
  return;
}



/* ==== FUN_00405bb4 @ 00405bb4 ==== 
 * signature: uint __register FUN_00405bb4(LCID param_1, LCTYPE param_2, uint param_3)
 * body: 00405bb4-00405bdb
 */

uint FUN_00405bb4(LCID param_1,LCTYPE param_2,uint param_3)

{
  int iVar1;
  uint local_10;
  
  local_10 = param_3;
  iVar1 = ImportThunk_00404b1c(param_1,param_2,(LPSTR)&local_10,2);
  if (0 < iVar1) {
    param_3 = CONCAT31((int3)((uint)iVar1 >> 8),(undefined1)local_10);
  }
  return param_3;
}



/* ==== FUN_00405bdc @ 00405bdc ==== 
 * signature: undefined __register FUN_00405bdc(void)
 * body: 00405bdc-00405d11
 */

void FUN_00405bdc(void)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 **ppuVar4;
  undefined4 uStack_2c;
  code *pcStack_28;
  code *pcStack_24;
  int local_14;
  undefined4 *local_10;
  LCID local_c;
  int local_8;
  
  pcStack_24 = (code *)&stack0xfffffffc;
  local_10 = (undefined4 *)0x0;
  local_14 = 0;
  pcStack_28 = thunk_FUN_00402ddc;
  uStack_2c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_2c;
  local_c = ImportThunk_00404b54();
  iVar1 = 1;
  piVar2 = (int *)&DAT_0040e4bc;
  piVar3 = (int *)&DAT_0040e4ec;
  do {
    ppuVar4 = &local_10;
    FUN_00405558(iVar1 + 0xffbf,&local_14);
    FUN_00405b68(local_c,iVar1 + 0x43,local_14,(int *)ppuVar4);
    FUN_004031c8(piVar2,local_10);
    ppuVar4 = &local_10;
    FUN_00405558(iVar1 + 0xffcf,&local_14);
    FUN_00405b68(local_c,iVar1 + 0x37,local_14,(int *)ppuVar4);
    FUN_004031c8(piVar3,local_10);
    iVar1 = iVar1 + 1;
    piVar3 = piVar3 + 1;
    piVar2 = piVar2 + 1;
  } while (iVar1 != 0xd);
  iVar1 = 1;
  piVar2 = (int *)&DAT_0040e51c;
  piVar3 = (int *)&DAT_0040e538;
  do {
    local_8 = (iVar1 + 5) % 7;
    ppuVar4 = &local_10;
    FUN_00405558(iVar1 + 0xffdf,&local_14);
    FUN_00405b68(local_c,local_8 + 0x31,local_14,(int *)ppuVar4);
    FUN_004031c8(piVar2,local_10);
    ppuVar4 = &local_10;
    FUN_00405558(iVar1 + 0xffe6,&local_14);
    FUN_00405b68(local_c,local_8 + 0x2a,local_14,(int *)ppuVar4);
    FUN_004031c8(piVar3,local_10);
    iVar1 = iVar1 + 1;
    piVar3 = piVar3 + 1;
    piVar2 = piVar2 + 1;
  } while (iVar1 != 8);
  *in_FS_OFFSET = uStack_2c;
  pcStack_24 = FUN_00405d19;
  pcStack_28 = (code *)0x405d11;
  FUN_00403198(&local_14,2);
  return;
}



/* ==== thunk_FUN_00402ddc @ 00405d12 ==== 
 * signature: undefined4 __register thunk_FUN_00402ddc(void)
 * body: 00405d12-00405d16
 * thunk to: FUN_00402ddc
 */

undefined4 thunk_FUN_00402ddc(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402ddc();
  return uVar1;
}



/* ==== FUN_00405d17 @ 00405d17 ==== 
 * signature: undefined __register FUN_00405d17(void)
 * body: 00405d17-00405d18
 */

void FUN_00405d17(void)

{
  int unaff_EBP;
  
  FUN_00403198((int *)(unaff_EBP + -0x10),2);
  return;
}



/* ==== FUN_00405d19 @ 00405d19 ==== 
 * signature: undefined __register FUN_00405d19(void)
 * body: 00405d19-00405d1f
 */

void FUN_00405d19(void)

{
  return;
}



/* ==== FUN_00405d20 @ 00405d20 ==== 
 * signature: undefined __register FUN_00405d20(void)
 * body: 00405d20-00405f67
 */

void FUN_00405d20(void)

{
  LCID LVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  int extraout_ECX;
  int extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  int extraout_ECX_03;
  undefined4 extraout_ECX_04;
  undefined4 extraout_ECX_05;
  int extraout_ECX_06;
  int extraout_ECX_07;
  int *in_FS_OFFSET;
  int iStack_28;
  code *pcStack_24;
  undefined1 *puStack_20;
  byte *local_10;
  int local_c [2];
  
  puStack_20 = &stack0xfffffffc;
  local_c[1] = 0;
  local_c[0] = 0;
  local_10 = (byte *)0x0;
  pcStack_24 = thunk_FUN_00402ddc;
  iStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = (int)&iStack_28;
  LVar1 = ImportThunk_00404b54();
  FUN_00405b68(LVar1,0x14,0,(int *)&local_10);
  FUN_004031c8(&DAT_0040e494,(undefined4 *)local_10);
  FUN_00405b68(LVar1,0x1b,0x405f80,(int *)&local_10);
  uVar2 = FUN_00405540(local_10,0,extraout_ECX);
  DAT_0040e498 = (undefined1)uVar2;
  FUN_00405b68(LVar1,0x1c,0x405f80,(int *)&local_10);
  uVar2 = FUN_00405540(local_10,0,extraout_ECX_00);
  DAT_0040e499 = (undefined1)uVar2;
  uVar3 = FUN_00405bb4(LVar1,0xf,CONCAT31((int3)((uint)extraout_ECX_01 >> 8),0x2c));
  DAT_0040e49a = (undefined1)uVar3;
  uVar3 = FUN_00405bb4(LVar1,0xe,CONCAT31((int3)((uint)extraout_ECX_02 >> 8),0x2e));
  DAT_0040e49b = (undefined1)uVar3;
  FUN_00405b68(LVar1,0x19,0x405f80,(int *)&local_10);
  uVar2 = FUN_00405540(local_10,0,extraout_ECX_03);
  DAT_0040e49c = (undefined1)uVar2;
  uVar3 = FUN_00405bb4(LVar1,0x1d,CONCAT31((int3)((uint)extraout_ECX_04 >> 8),0x2f));
  DAT_0040e49d = (undefined1)uVar3;
  FUN_00405b68(LVar1,0x1f,0x405f8c,(int *)&local_10);
  FUN_004031c8((int *)&DAT_0040e4a0,(undefined4 *)local_10);
  FUN_00405b68(LVar1,0x20,0x405f9c,(int *)&local_10);
  FUN_004031c8((int *)&DAT_0040e4a4,(undefined4 *)local_10);
  uVar3 = FUN_00405bb4(LVar1,0x1e,CONCAT31((int3)((uint)extraout_ECX_05 >> 8),0x3a));
  DAT_0040e4a8 = (undefined1)uVar3;
  FUN_00405b68(LVar1,0x28,0x405fb4,(int *)&local_10);
  FUN_004031c8((int *)&DAT_0040e4ac,(undefined4 *)local_10);
  FUN_00405b68(LVar1,0x29,0x405fc0,(int *)&local_10);
  FUN_004031c8((int *)&DAT_0040e4b0,(undefined4 *)local_10);
  FUN_00405b68(LVar1,0x25,0x405f80,(int *)&local_10);
  iVar4 = FUN_00405540(local_10,0,extraout_ECX_06);
  if (iVar4 == 0) {
    FUN_0040320c(local_c + 1,0x405fcc);
  }
  else {
    FUN_0040320c(local_c + 1,0x405fd8);
  }
  FUN_00405b68(LVar1,0x23,0x405f80,(int *)&local_10);
  iVar4 = FUN_00405540(local_10,0,extraout_ECX_07);
  if (iVar4 == 0) {
    FUN_0040320c(local_c,0x405fe4);
  }
  else {
    FUN_00403178(local_c);
  }
  FUN_004033ac((int *)&DAT_0040e4b4,3);
  iVar4 = local_c[0];
  FUN_004033ac((int *)&DAT_0040e4b8,3);
  *in_FS_OFFSET = iVar4;
  FUN_00403198((int *)&local_10,3);
  return;
}



/* ==== thunk_FUN_00402ddc @ 00405f68 ==== 
 * signature: undefined4 __register thunk_FUN_00402ddc(void)
 * body: 00405f68-00405f6c
 * thunk to: FUN_00402ddc
 */

undefined4 thunk_FUN_00402ddc(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402ddc();
  return uVar1;
}



/* ==== FUN_00405f6d @ 00405f6d ==== 
 * signature: undefined __register FUN_00405f6d(void)
 * body: 00405f6d-00405f6e
 */

void FUN_00405f6d(void)

{
  int unaff_EBP;
  
  FUN_00403198((int *)(unaff_EBP + -0xc),3);
  return;
}



/* ==== FUN_00405f6f @ 00405f6f ==== 
 * signature: undefined __register FUN_00405f6f(void)
 * body: 00405f6f-00405f75
 */

void FUN_00405f6f(void)

{
  return;
}



/* ==== FUN_00406008 @ 00406008 ==== 
 * signature: int __register FUN_00406008(int param_1)
 * body: 00406008-00406011
 */

int FUN_00406008(int param_1)

{
  if (param_1 != 0) {
    param_1 = param_1 + -0x401178;
  }
  return param_1;
}



/* ==== FUN_00406014 @ 00406014 ==== 
 * signature: undefined __register FUN_00406014(int * param_1, int param_2)
 * body: 00406014-0040618d
 */

void FUN_00406014(int *param_1,int param_2)

{
  char *pcVar1;
  undefined4 uVar2;
  int iVar3;
  undefined *puVar4;
  byte *pbVar5;
  undefined4 uVar6;
  char local_2b8 [64];
  byte local_278 [64];
  byte local_238 [256];
  byte *local_138;
  undefined1 local_134;
  undefined1 *local_130;
  undefined1 local_12c;
  int local_128;
  undefined1 local_124;
  byte *local_120;
  undefined1 local_11c;
  undefined4 local_118;
  undefined1 local_114;
  byte local_110 [256];
  
  ImportThunk_00404b24(DAT_0040e014,(LPSTR)local_238,0x100);
  pcVar1 = FUN_004056cc((char *)local_238,'\\');
  FUN_00405678(local_2b8,pcVar1 + 1,0x3f);
  pbVar5 = DelphiData_0040618e + 2;
  uVar6 = 0x406190;
  uVar2 = FUN_0040294c(param_1,0x404e50);
  if ((char)uVar2 != '\0') {
    pbVar5 = FUN_004034b0((undefined *)param_1[1]);
    iVar3 = FUN_00405624((char *)pbVar5);
    if ((iVar3 != 0) && (pbVar5[iVar3 + -1] != 0x2e)) {
      uVar6 = 0x406194;
    }
  }
  ImportThunk_00404d44(DAT_0040e014,0xff9e,(LPSTR)local_278,0x40);
  uVar2 = 4;
  TObject_ClassName(*param_1,local_110);
  local_138 = local_110;
  local_134 = 4;
  local_12c = 6;
  local_130 = local_2b8;
  local_128 = FUN_00406008(param_2);
  local_124 = 5;
  local_11c = 6;
  local_114 = 6;
  local_120 = pbVar5;
  local_118 = uVar6;
  FUN_00405a70(local_238,local_278,&local_138,uVar2);
  ImportThunk_00404d44(DAT_0040e014,0xff9f,(LPSTR)local_278,0x40);
  if (DAT_0040e031 == '\0') {
    ImportThunk_00404d54((HWND)0x0,(LPCSTR)local_238,(LPCSTR)local_278,0x2010);
  }
  else {
    puVar4 = (undefined *)FUN_00404634(&DAT_0040e204,(char *)local_238);
    FUN_004045b7(puVar4);
    FUN_0040264c();
  }
  return;
}



/* ==== FUN_00406198 @ 00406198 ==== 
 * signature: undefined4 __register FUN_00406198(void)
 * body: 00406198-0040619c
 */

undefined4 FUN_00406198(void)

{
  undefined4 in_stack_00000004;
  
  return in_stack_00000004;
}



/* ==== FUN_004061a0 @ 004061a0 ==== 
 * signature: undefined __register FUN_004061a0(void)
 * body: 004061a0-004061bb
 */

void FUN_004061a0(void)

{
  undefined4 uVar1;
  undefined4 extraout_EDX;
  
  FUN_00406198();
  uVar1 = FUN_00406270(0x404ea0,CONCAT31((int3)((uint)extraout_EDX >> 8),1),0xff9d);
  FUN_00402e94(uVar1);
  return;
}



/* ==== FUN_004061bc @ 004061bc ==== 
 * signature: undefined __register FUN_004061bc(void)
 * body: 004061bc-004061bc
 */

void FUN_004061bc(void)

{
  return;
}



/* ==== FUN_004061c0 @ 004061c0 ==== 
 * signature: int __register FUN_004061c0(int param_1, undefined4 param_2, undefined4 * param_3)
 * body: 004061c0-004061f2
 */

int FUN_004061c0(int param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 *extraout_ECX;
  undefined4 extraout_EDX;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_ffffffe4;
  undefined4 in_stack_ffffffe8;
  
  if ((char)param_2 != '\0') {
    param_1 = FUN_00402aa8(param_1,param_2,param_3,in_stack_ffffffe4,in_stack_ffffffe8);
    param_3 = extraout_ECX;
    param_2 = extraout_EDX;
  }
  FUN_004031c8((int *)(param_1 + 4),param_3);
  if ((char)param_2 != '\0') {
    *in_FS_OFFSET = in_stack_ffffffe4;
  }
  return param_1;
}



/* ==== FUN_004061f4 @ 004061f4 ==== 
 * signature: undefined __register FUN_004061f4(int param_1, undefined4 param_2, byte * param_3, undefined4 param_4, undefined4 param_5)
 * body: 004061f4-0040624d
 */

void FUN_004061f4(int param_1,undefined4 param_2,byte *param_3,undefined4 param_4,undefined4 param_5
                 )

{
  byte *extraout_ECX;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_30;
  code *pcStack_2c;
  code *pcStack_28;
  undefined4 in_stack_ffffffdc;
  undefined4 in_stack_ffffffe0;
  undefined4 *local_8;
  
  local_8 = (undefined4 *)0x0;
  if ((char)param_2 != '\0') {
    pcStack_28 = (code *)0x406208;
    param_1 = FUN_00402aa8(param_1,param_2,param_3,in_stack_ffffffdc,in_stack_ffffffe0);
    param_3 = extraout_ECX;
  }
  pcStack_2c = thunk_FUN_00402ddc;
  uStack_30 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_30;
  pcStack_28 = (code *)&stack0xfffffffc;
  FUN_00405aa4(param_3,param_5,param_4,(int *)&local_8);
  FUN_004031c8((int *)(param_1 + 4),local_8);
  *in_FS_OFFSET = uStack_30;
  pcStack_28 = FUN_00406255;
  pcStack_2c = (code *)0x40624d;
  FUN_00403178((int *)&local_8);
  return;
}



/* ==== thunk_FUN_00402ddc @ 0040624e ==== 
 * signature: undefined4 __register thunk_FUN_00402ddc(void)
 * body: 0040624e-00406252
 * thunk to: FUN_00402ddc
 */

undefined4 thunk_FUN_00402ddc(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402ddc();
  return uVar1;
}



/* ==== FUN_00406253 @ 00406253 ==== 
 * signature: undefined __register FUN_00406253(void)
 * body: 00406253-00406254
 */

void FUN_00406253(void)

{
  int unaff_EBP;
  
  FUN_00403178((int *)(unaff_EBP + -4));
  return;
}



/* ==== FUN_00406255 @ 00406255 ==== 
 * signature: undefined __register FUN_00406255(void)
 * body: 00406255-0040626c
 */

void FUN_00406255(void)

{
  char unaff_BL;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_00000000;
  
  if (unaff_BL != '\0') {
    *in_FS_OFFSET = in_stack_00000000;
  }
  return;
}



/* ==== FUN_00406270 @ 00406270 ==== 
 * signature: undefined __register FUN_00406270(int param_1, undefined4 param_2, UINT param_3)
 * body: 00406270-004062c2
 */

void FUN_00406270(int param_1,undefined4 param_2,UINT param_3)

{
  UINT extraout_ECX;
  undefined4 *in_FS_OFFSET;
  undefined4 uStackY_30;
  code *pcStackY_2c;
  code *pcStackY_28;
  undefined4 in_stack_ffffffdc;
  undefined4 in_stack_ffffffe0;
  undefined4 *local_8;
  
  local_8 = (undefined4 *)0x0;
  if ((char)param_2 != '\0') {
    pcStackY_28 = (code *)0x406284;
    param_1 = FUN_00402aa8(param_1,param_2,param_3,in_stack_ffffffdc,in_stack_ffffffe0);
    param_3 = extraout_ECX;
  }
  pcStackY_2c = thunk_FUN_00402ddc;
  uStackY_30 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStackY_30;
  pcStackY_28 = (code *)&stack0xfffffffc;
  FUN_00405558(param_3,(int *)&local_8);
  FUN_004031c8((int *)(param_1 + 4),local_8);
  *in_FS_OFFSET = uStackY_30;
  pcStackY_28 = FUN_004062ca;
  pcStackY_2c = (code *)0x4062c2;
  FUN_00403178((int *)&local_8);
  return;
}



/* ==== thunk_FUN_00402ddc @ 004062c3 ==== 
 * signature: undefined4 __register thunk_FUN_00402ddc(void)
 * body: 004062c3-004062c7
 * thunk to: FUN_00402ddc
 */

undefined4 thunk_FUN_00402ddc(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402ddc();
  return uVar1;
}



/* ==== FUN_004062c8 @ 004062c8 ==== 
 * signature: undefined __register FUN_004062c8(void)
 * body: 004062c8-004062c9
 */

void FUN_004062c8(void)

{
  int unaff_EBP;
  
  FUN_00403178((int *)(unaff_EBP + -4));
  return;
}



/* ==== FUN_004062ca @ 004062ca ==== 
 * signature: undefined __register FUN_004062ca(void)
 * body: 004062ca-004062df
 */

void FUN_004062ca(void)

{
  char unaff_BL;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_00000000;
  
  if (unaff_BL != '\0') {
    *in_FS_OFFSET = in_stack_00000000;
  }
  return;
}



/* ==== FUN_004062e0 @ 004062e0 ==== 
 * signature: undefined __register FUN_004062e0(int param_1, undefined4 param_2, UINT param_3, undefined4 param_4, undefined4 param_5)
 * body: 004062e0-0040634b
 */

void FUN_004062e0(int param_1,undefined4 param_2,UINT param_3,undefined4 param_4,undefined4 param_5)

{
  UINT extraout_ECX;
  undefined4 *in_FS_OFFSET;
  undefined4 **ppuVar1;
  undefined4 uStack_34;
  code *pcStack_30;
  code *pcStack_2c;
  undefined4 in_stack_ffffffd8;
  undefined4 in_stack_ffffffdc;
  byte *local_c;
  undefined4 *local_8;
  
  local_8 = (undefined4 *)0x0;
  local_c = (byte *)0x0;
  if ((char)param_2 != '\0') {
    pcStack_2c = (code *)0x4062f6;
    param_1 = FUN_00402aa8(param_1,param_2,param_3,in_stack_ffffffd8,in_stack_ffffffdc);
    param_3 = extraout_ECX;
  }
  pcStack_30 = thunk_FUN_00402ddc;
  uStack_34 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_34;
  ppuVar1 = &local_8;
  pcStack_2c = (code *)&stack0xfffffffc;
  FUN_00405558(param_3,(int *)&local_c);
  FUN_00405aa4(local_c,param_5,param_4,(int *)ppuVar1);
  FUN_004031c8((int *)(param_1 + 4),local_8);
  *in_FS_OFFSET = uStack_34;
  pcStack_2c = FUN_00406353;
  pcStack_30 = (code *)0x40634b;
  FUN_00403198((int *)&local_c,2);
  return;
}



/* ==== thunk_FUN_00402ddc @ 0040634c ==== 
 * signature: undefined4 __register thunk_FUN_00402ddc(void)
 * body: 0040634c-00406350
 * thunk to: FUN_00402ddc
 */

undefined4 thunk_FUN_00402ddc(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402ddc();
  return uVar1;
}



/* ==== FUN_00406351 @ 00406351 ==== 
 * signature: undefined __register FUN_00406351(void)
 * body: 00406351-00406352
 */

void FUN_00406351(void)

{
  int unaff_EBP;
  
  FUN_00403198((int *)(unaff_EBP + -8),2);
  return;
}



/* ==== FUN_00406353 @ 00406353 ==== 
 * signature: undefined __register FUN_00406353(void)
 * body: 00406353-0040636b
 */

void FUN_00406353(void)

{
  char unaff_BL;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_00000000;
  
  if (unaff_BL != '\0') {
    *in_FS_OFFSET = in_stack_00000000;
  }
  return;
}



/* ==== EOutOfMemory.Destroy @ 0040636c ==== 
 * signature: undefined __register EOutOfMemory.Destroy(int * param_1, char param_2)
 * body: 0040636c-00406375
 * note: Name source: EOutOfMemory.Destroy
 */

/* Name source: EOutOfMemory.Destroy */

void EOutOfMemory_Destroy(int *param_1,char param_2)

{
  if (param_2 != '\0') {
    FUN_00402ae4(param_1);
  }
  return;
}



/* ==== EOutOfMemory.FreeInstance @ 00406378 ==== 
 * signature: undefined __register EOutOfMemory.FreeInstance(void)
 * body: 00406378-00406378
 * note: Name source: EOutOfMemory.FreeInstance
 */

/* Name source: EOutOfMemory.FreeInstance */

void EOutOfMemory_FreeInstance(void)

{
  return;
}



/* ==== FUN_0040637c @ 0040637c ==== 
 * signature: int __register FUN_0040637c(undefined4 param_1, undefined4 param_2)
 * body: 0040637c-00406403
 */

int FUN_0040637c(undefined4 param_1,undefined4 param_2)

{
  LPVOID pvVar1;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  int iVar2;
  undefined4 local_c;
  undefined1 local_8;
  
  for (iVar2 = 0; iVar2 < 7; iVar2 = iVar2 + 1) {
    pvVar1 = FUN_00403134();
    param_2 = extraout_EDX;
    if (*(int *)((int)pvVar1 + 4) == (&DAT_0040d080)[iVar2 * 2]) break;
  }
  if (iVar2 < 7) {
    iVar2 = FUN_00406270(0x404f20,CONCAT31((int3)((uint)param_2 >> 8),1),(&DAT_0040d084)[iVar2 * 2])
    ;
  }
  else {
    pvVar1 = FUN_00403134();
    local_c = *(undefined4 *)((int)pvVar1 + 4);
    local_8 = 0;
    iVar2 = FUN_004062e0(0x404f20,CONCAT31((int3)((uint)extraout_EDX_00 >> 8),1),0xff88,0,&local_c);
  }
  pvVar1 = FUN_00403134();
  *(undefined4 *)(iVar2 + 0xc) = *(undefined4 *)((int)pvVar1 + 4);
  pvVar1 = FUN_00403134();
  *(undefined4 *)((int)pvVar1 + 4) = 0;
  return iVar2;
}



/* ==== FUN_00406404 @ 00406404 ==== 
 * signature: undefined __register FUN_00406404(int param_1)
 * body: 00406404-0040643a
 */

void FUN_00406404(int param_1)

{
  int iVar1;
  
  iVar1 = DAT_0040e554;
  if (param_1 != 1) {
    if (param_1 - 2U < 0x13) {
      iVar1 = FUN_00406270(*(int *)(&DAT_0040d0a8 + param_1 * 8),
                           CONCAT31((int3)((uint)(param_1 + -0x15) >> 8),1),
                           *(UINT *)(&DAT_0040d0ac + param_1 * 8));
    }
    else {
      iVar1 = FUN_0040637c(param_1,param_1 + -0x15);
    }
  }
  FUN_00402e94(iVar1);
  return;
}



/* ==== FUN_0040643b @ 0040643b ==== 
 * signature: undefined __register FUN_0040643b(void)
 * body: 0040643b-0040643c
 */

void FUN_0040643b(void)

{
  return;
}



/* ==== FUN_00406440 @ 00406440 ==== 
 * signature: undefined4 __register FUN_00406440(int * param_1)
 * body: 00406440-004064be
 */

undefined4 FUN_00406440(int *param_1)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = *param_1;
  if (iVar1 < -0x3fffff6d) {
    if (iVar1 == -0x3fffff6e) {
LAB_004064a4:
      return CONCAT31((int3)((uint)iVar1 >> 8),6);
    }
    if (iVar1 < -0x3fffff71) {
      if (iVar1 == -0x3fffff72) {
        return 0xc0000007;
      }
      if (iVar1 == -0x3ffffffb) {
        return 0xb;
      }
      if (iVar1 == -0x3fffff74) {
        return 4;
      }
      iVar1 = iVar1 + 0x3fffff73;
      if (iVar1 == 0) {
        return 9;
      }
    }
    else {
      uVar2 = iVar1 + 0x3fffff71;
      iVar1 = iVar1 + 0x3fffff6f;
      if (uVar2 < 2) goto LAB_004064a4;
      if (iVar1 == 0) {
        return 8;
      }
    }
  }
  else if (iVar1 < -0x3fffff69) {
    if (iVar1 == -0x3fffff6a) {
      return 0xc000000c;
    }
    if (iVar1 == -0x3fffff6d) {
      return 9;
    }
    if (iVar1 == -0x3fffff6c) {
      return 3;
    }
    iVar1 = iVar1 + 0x3fffff6b;
    if (iVar1 == 0) {
      return 5;
    }
  }
  else {
    if (iVar1 == -0x3fffff03) {
      return 0xe;
    }
    iVar1 = iVar1 + 0x3ffffec6;
    if (iVar1 == 0) {
      return 0xd;
    }
  }
  return CONCAT31((int3)((uint)iVar1 >> 8),0x15);
}



/* ==== FUN_004064c0 @ 004064c0 ==== 
 * signature: undefined4 __register FUN_004064c0(int * param_1)
 * body: 004064c0-004064d1
 */

undefined4 FUN_004064c0(int *param_1)

{
  uint uVar1;
  
  uVar1 = FUN_00406440(param_1);
  return *(undefined4 *)(&DAT_0040d0a8 + (uVar1 & 0xff) * 8);
}



/* ==== FUN_004064d4 @ 004064d4 ==== 
 * signature: undefined __register FUN_004064d4(int * param_1)
 * body: 004064d4-004065b6
 */

void FUN_004064d4(int *param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 extraout_EDX;
  UINT UVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_ffffffb8;
  code *pcStack_40;
  code *pcStack_3c;
  undefined1 *puStack_38;
  int local_28;
  undefined1 local_24;
  int local_20;
  int local_1c;
  undefined1 local_18;
  int local_14;
  undefined1 local_10;
  int local_c;
  undefined1 local_8;
  
  puStack_38 = &stack0xfffffffc;
  local_20 = 0;
  pcStack_3c = thunk_FUN_00402ddc;
  pcStack_40 = (code *)*in_FS_OFFSET;
  *in_FS_OFFSET = &pcStack_40;
  uVar1 = FUN_00406440(param_1);
  uVar1 = uVar1 & 0xff;
  iVar2 = uVar1 - 0xb;
  if (7 < uVar1 - 3) {
    if (iVar2 == 0) {
      if (param_1[5] == 0) {
        UVar3 = 0xffa5;
      }
      else {
        UVar3 = 0xffa6;
      }
      iVar2 = param_1[6];
      local_1c = param_1[3];
      local_18 = 5;
      FUN_00405558(UVar3,&local_20);
      local_14 = local_20;
      local_10 = 0xb;
      local_8 = 5;
      in_stack_ffffffb8 = 2;
      local_c = iVar2;
      FUN_004062e0(0x405270,CONCAT31((int3)((uint)extraout_EDX >> 8),1),0xff99,2,&local_1c);
      goto LAB_004065a1;
    }
    iVar2 = uVar1 - 0x15;
    if (8 < uVar1 - 0xc) {
      local_28 = *param_1;
      local_24 = 0;
      in_stack_ffffffb8 = 0;
      iVar2 = FUN_004062e0(0x4053c0,CONCAT31((int3)((uint)iVar2 >> 8),1),0xffac,0,&local_28);
      *(int **)(iVar2 + 0xc) = param_1;
      goto LAB_004065a1;
    }
  }
  FUN_00406270(*(int *)(&DAT_0040d0a8 + uVar1 * 8),CONCAT31((int3)((uint)iVar2 >> 8),1),
               *(UINT *)(&DAT_0040d0ac + uVar1 * 8));
LAB_004065a1:
  *in_FS_OFFSET = in_stack_ffffffb8;
  pcStack_40 = FUN_004065be;
  FUN_00403178(&local_20);
  return;
}



/* ==== thunk_FUN_00402ddc @ 004065b7 ==== 
 * signature: undefined4 __register thunk_FUN_00402ddc(void)
 * body: 004065b7-004065bb
 * thunk to: FUN_00402ddc
 */

undefined4 thunk_FUN_00402ddc(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402ddc();
  return uVar1;
}



/* ==== FUN_004065bc @ 004065bc ==== 
 * signature: undefined __register FUN_004065bc(void)
 * body: 004065bc-004065bd
 */

void FUN_004065bc(void)

{
  int unaff_EBP;
  
  FUN_00403178((int *)(unaff_EBP + -0x1c));
  return;
}



/* ==== FUN_004065be @ 004065be ==== 
 * signature: undefined __register FUN_004065be(void)
 * body: 004065be-004065c6
 */

void FUN_004065be(void)

{
  return;
}



/* ==== FUN_004065c8 @ 004065c8 ==== 
 * signature: undefined __register FUN_004065c8(int * param_1, int param_2)
 * body: 004065c8-004065d7
 */

void FUN_004065c8(int *param_1,int param_2)

{
  FUN_00406014(param_1,param_2);
  FUN_004041b8(1);
  return;
}



/* ==== FUN_004065d8 @ 004065d8 ==== 
 * signature: undefined __register FUN_004065d8(undefined4 param_1, undefined4 param_2)
 * body: 004065d8-00406620
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004065d8(undefined4 param_1,undefined4 param_2)

{
  DAT_0040e554 = FUN_00406270(0x404edc,CONCAT31((int3)((uint)param_2 >> 8),1),0xff87);
  DAT_0040e004 = FUN_00406404;
  DAT_0040e000 = FUN_004065c8;
  _DAT_0040e010 = 0x404e50;
  DAT_0040e008 = FUN_004064c0;
  DAT_0040e00c = FUN_004064d4;
  return;
}



/* ==== FUN_00406624 @ 00406624 ==== 
 * signature: undefined __register FUN_00406624(void)
 * body: 00406624-0040664a
 */

void FUN_00406624(void)

{
  BOOL BVar1;
  _OSVERSIONINFOA local_94;
  
  local_94.dwOSVersionInfoSize = 0x94;
  BVar1 = ImportThunk_00404b6c(&local_94);
  if (BVar1 != 0) {
    DAT_0040d07c = local_94.dwPlatformId;
  }
  return;
}



/* ==== FUN_0040666e @ 0040666e ==== 
 * signature: int __register FUN_0040666e(undefined1 * param_1, undefined4 param_2, char param_3, undefined4 param_4, int param_5, byte param_6)
 * body: 0040666e-00406707
 */

int FUN_0040666e(undefined1 *param_1,undefined4 param_2,char param_3,undefined4 param_4,int param_5,
                byte param_6)

{
  int iVar1;
  uint uVar2;
  byte *pbVar3;
  byte *pbVar4;
  byte bVar5;
  ushort local_20 [12];
  byte *local_8;
  
  bVar5 = 0;
  iVar1 = 0x13;
  if (param_3 == '\0') {
    iVar1 = param_5;
    if (param_5 < 2) {
      iVar1 = 2;
    }
    if (0x12 < iVar1) {
      iVar1 = 0x12;
    }
  }
  local_8 = param_1;
  FUN_00406c0a(local_20,param_2,param_3);
  pbVar4 = local_8;
  if (local_20[0] - 0x7fff < 2) {
    pbVar3 = DelphiData_0040664b + (local_20[0] - 0x7fff) * 3 + 0x1d;
    for (iVar1 = 3; iVar1 != 0; iVar1 = iVar1 + -1) {
      *pbVar4 = *pbVar3;
      pbVar3 = pbVar3 + (uint)bVar5 * -2 + 1;
      pbVar4 = pbVar4 + (uint)bVar5 * -2 + 1;
    }
  }
  else {
    uVar2 = (uint)param_6;
    if ((param_6 != 1) && ((4 < param_6 || (iVar1 < (short)local_20[0])))) {
      uVar2 = 0;
    }
    (*(code *)(&PTR_FUN_00406708)[uVar2])();
  }
  return (int)pbVar4 - (int)local_8;
}



/* ==== FUN_0040671c @ 0040671c ==== 
 * signature: char __register FUN_0040671c(void)
 * body: 0040671c-00406724
 */

char FUN_0040671c(void)

{
  char cVar1;
  char *unaff_ESI;
  
  cVar1 = *unaff_ESI;
  if (cVar1 == '\0') {
    cVar1 = '0';
  }
  return cVar1;
}



/* ==== FUN_00406725 @ 00406725 ==== 
 * signature: undefined __register FUN_00406725(void)
 * body: 00406725-0040672e
 */

void FUN_00406725(void)

{
  int unaff_EBP;
  undefined1 *unaff_EDI;
  
  if (*(char *)(unaff_EBP + -0x1a) != '\0') {
    *unaff_EDI = 0x2d;
  }
  return;
}



/* ==== FUN_0040672f @ 0040672f ==== 
 * signature: uint __register FUN_0040672f(void)
 * body: 0040672f-00406790
 */

/* WARNING: Removing unreachable block (ram,0x004067dc) */

uint FUN_0040672f(void)

{
  char cVar1;
  ulonglong uVar2;
  bool bVar3;
  undefined3 extraout_var;
  int iVar4;
  uint uVar5;
  uint *puVar6;
  int unaff_EBP;
  char *unaff_ESI;
  char *unaff_EDI;
  char *pcVar7;
  char *pcVar8;
  byte bVar9;
  uint uStack_4;
  
  bVar9 = 0;
  uStack_4 = 0x406734;
  FUN_00406725();
  iVar4 = (int)*(short *)(unaff_EBP + -0x1c);
  bVar3 = false;
  if ((*(int *)(unaff_EBP + 0xc) < iVar4) || (iVar4 < -3)) {
    iVar4 = 1;
    bVar3 = true;
LAB_00406764:
    do {
      pcVar8 = unaff_ESI + (uint)bVar9 * -2 + 1;
      if (*unaff_ESI == '\0') {
        uVar5 = CONCAT31(extraout_var,0x30);
        pcVar7 = unaff_EDI;
        for (; iVar4 != 0; iVar4 = iVar4 + -1) {
          *pcVar7 = '0';
          pcVar7 = pcVar7 + (uint)bVar9 * -2 + 1;
        }
        goto LAB_00406786;
      }
      pcVar7 = unaff_EDI + (uint)bVar9 * -2 + 1;
      *unaff_EDI = *unaff_ESI;
      iVar4 = iVar4 + -1;
      unaff_ESI = pcVar8;
      unaff_EDI = pcVar7;
    } while (iVar4 != 0);
    unaff_ESI = pcVar8 + (uint)bVar9 * -2 + 1;
    cVar1 = *pcVar8;
    uVar5 = CONCAT31(extraout_var,cVar1);
    if (cVar1 == '\0') goto LAB_00406786;
    uVar5 = CONCAT31(CONCAT21((short)((uint3)extraout_var >> 8),cVar1),DAT_0040e49b);
    pcVar8 = pcVar7 + (uint)bVar9 * -4 + 2;
    *(short *)pcVar7 = (short)uVar5;
  }
  else {
    if (0 < iVar4) goto LAB_00406764;
    *unaff_EDI = '0';
    if (*unaff_ESI == '\0') {
      return CONCAT31(extraout_var,0x30);
    }
    unaff_EDI[(uint)bVar9 * -2 + 1] = DAT_0040e49b;
    uVar5 = CONCAT31(extraout_var,0x30);
    pcVar8 = unaff_EDI + (uint)bVar9 * -2 + 1 + (uint)bVar9 * -2 + 1;
    for (iVar4 = -iVar4; iVar4 != 0; iVar4 = iVar4 + -1) {
      *pcVar8 = '0';
      pcVar8 = pcVar8 + (uint)bVar9 * -2 + 1;
    }
  }
  while( true ) {
    cVar1 = *unaff_ESI;
    uVar5 = CONCAT31((int3)(uVar5 >> 8),cVar1);
    pcVar7 = pcVar8;
    if (cVar1 == '\0') break;
    *pcVar8 = cVar1;
    unaff_ESI = unaff_ESI + (uint)bVar9 * -2 + 1;
    pcVar8 = pcVar8 + (uint)bVar9 * -2 + 1;
  }
LAB_00406786:
  if (!bVar3) {
    return uVar5;
  }
  iVar4 = 0;
  cVar1 = *(char *)(unaff_EBP + -0x19);
  uVar5 = (int)*(short *)(unaff_EBP + -0x1c) - 1;
  pcVar8 = pcVar7 + (uint)bVar9 * -2 + 1;
  *pcVar7 = 'E';
  if (cVar1 == '\0') {
    uVar5 = 0;
  }
  else if ((int)uVar5 < 0) {
    uVar5 = -uVar5;
    *pcVar8 = '-';
    pcVar8 = pcVar8 + (uint)bVar9 * -2 + 1;
  }
  puVar6 = &uStack_4;
  uStack_4 = uVar5;
  do {
    do {
      uVar2 = (ulonglong)uVar5;
      uVar5 = uVar5 / 10;
      *(char *)puVar6 = (char)(uVar2 % 10) + '0';
      puVar6 = (uint *)((int)puVar6 + 1);
      iVar4 = iVar4 + -1;
    } while (uVar5 != 0);
  } while (0 < iVar4);
  do {
    puVar6 = (uint *)((int)puVar6 + -1);
    *pcVar8 = *(char *)puVar6;
    pcVar8 = pcVar8 + (uint)bVar9 * -2 + 1;
  } while (puVar6 != &uStack_4);
  return uStack_4;
}



/* ==== FUN_00406791 @ 00406791 ==== 
 * signature: uint __register FUN_00406791(void)
 * body: 00406791-00406803
 */

uint FUN_00406791(void)

{
  ulonglong uVar1;
  char cVar2;
  int extraout_ECX;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  int unaff_EBP;
  undefined2 *unaff_EDI;
  char *pcVar6;
  char *pcVar7;
  byte bVar8;
  uint local_4;
  
  bVar8 = 0;
  local_4 = 0x406796;
  FUN_00406725();
  local_4 = 0x40679b;
  cVar2 = FUN_0040671c();
  *unaff_EDI = CONCAT11(DAT_0040e49b,cVar2);
  pcVar7 = (char *)(unaff_EDI + (uint)bVar8 * -2 + 1);
  do {
    local_4 = 0x4067ac;
    cVar2 = FUN_0040671c();
    pcVar6 = pcVar7 + (uint)bVar8 * -2 + 1;
    *pcVar7 = cVar2;
    pcVar7 = pcVar6;
  } while (extraout_ECX != 1);
  uVar3 = *(uint *)(unaff_EBP + 8);
  if (3 < uVar3) {
    uVar3 = 0;
  }
  cVar2 = *(char *)(unaff_EBP + -0x19);
  uVar4 = (int)*(short *)(unaff_EBP + -0x1c) - 1;
  *pcVar6 = 'E';
  if (cVar2 == '\0') {
    uVar4 = 0;
  }
  else if ((int)uVar4 < 0) {
    cVar2 = '-';
    uVar4 = -uVar4;
    goto LAB_004067de;
  }
  cVar2 = '+';
LAB_004067de:
  pcVar6[(uint)bVar8 * -2 + 1] = cVar2;
  puVar5 = &local_4;
  local_4 = uVar4;
  do {
    do {
      uVar1 = (ulonglong)uVar4;
      uVar4 = uVar4 / 10;
      *(char *)puVar5 = (char)(uVar1 % 10) + '0';
      puVar5 = (uint *)((int)puVar5 + 1);
      uVar3 = uVar3 - 1;
    } while (uVar4 != 0);
    pcVar7 = pcVar6 + (uint)bVar8 * -2 + 1 + (uint)bVar8 * -2 + 1;
  } while (0 < (int)uVar3);
  do {
    puVar5 = (uint *)((int)puVar5 + -1);
    *pcVar7 = *(char *)puVar5;
    pcVar7 = pcVar7 + (uint)bVar8 * -2 + 1;
  } while (puVar5 != &local_4);
  return local_4;
}



/* ==== FUN_00406804 @ 00406804 ==== 
 * signature: undefined __register FUN_00406804(void)
 * body: 00406804-00406808
 */

void FUN_00406804(void)

{
  char cVar1;
  int iVar2;
  int extraout_ECX;
  uint uVar3;
  uint extraout_EDX;
  int extraout_EDX_00;
  int iVar4;
  int unaff_EBP;
  char *unaff_EDI;
  char *pcVar5;
  byte bVar6;
  
  bVar6 = 0;
  FUN_00406725();
  uVar3 = *(uint *)(unaff_EBP + 8);
  if (0x11 < uVar3) {
    uVar3 = 0x12;
  }
  iVar2 = (int)*(short *)(unaff_EBP + -0x1c);
  if (iVar2 < 1) {
    pcVar5 = unaff_EDI + (uint)bVar6 * -2 + 1;
    *unaff_EDI = '0';
  }
  else {
    iVar4 = 0;
    if (*(char *)(unaff_EBP + 0x10) != '\x02') {
      iVar4 = (byte)((ushort)(*(short *)(unaff_EBP + -0x1c) - 1U) % 3) + 1;
    }
    while( true ) {
      cVar1 = FUN_0040671c();
      pcVar5 = unaff_EDI + (uint)bVar6 * -2 + 1;
      *unaff_EDI = cVar1;
      iVar2 = 0;
      uVar3 = extraout_EDX;
      if (extraout_ECX == 1) break;
      iVar4 = iVar4 + -1;
      unaff_EDI = pcVar5;
      if (iVar4 == 0) {
        unaff_EDI = pcVar5 + (uint)bVar6 * -2 + 1;
        *pcVar5 = DAT_0040e49a;
        iVar4 = 3;
      }
    }
  }
  if (uVar3 != 0) {
    *pcVar5 = DAT_0040e49b;
    pcVar5 = pcVar5 + (uint)bVar6 * -2 + 1;
    for (; iVar2 != 0; iVar2 = iVar2 + 1) {
      *pcVar5 = '0';
      uVar3 = uVar3 - 1;
      if (uVar3 == 0) {
        return;
      }
      pcVar5 = pcVar5 + (uint)bVar6 * -2 + 1;
    }
    do {
      cVar1 = FUN_0040671c();
      *pcVar5 = cVar1;
      pcVar5 = pcVar5 + (uint)bVar6 * -2 + 1;
    } while (extraout_EDX_00 != 1);
  }
  return;
}



/* ==== FUN_00406809 @ 00406809 ==== 
 * signature: undefined __register FUN_00406809(void)
 * body: 00406809-00406869
 */

void FUN_00406809(void)

{
  char cVar1;
  int iVar2;
  int extraout_ECX;
  uint uVar3;
  uint extraout_EDX;
  int extraout_EDX_00;
  int iVar4;
  int unaff_EBP;
  char *unaff_EDI;
  char *pcVar5;
  byte bVar6;
  
  bVar6 = 0;
  uVar3 = *(uint *)(unaff_EBP + 8);
  if (0x11 < uVar3) {
    uVar3 = 0x12;
  }
  iVar2 = (int)*(short *)(unaff_EBP + -0x1c);
  if (iVar2 < 1) {
    pcVar5 = unaff_EDI + 1;
    *unaff_EDI = '0';
  }
  else {
    iVar4 = 0;
    if (*(char *)(unaff_EBP + 0x10) != '\x02') {
      iVar4 = (byte)((ushort)(*(short *)(unaff_EBP + -0x1c) - 1U) % 3) + 1;
    }
    while( true ) {
      cVar1 = FUN_0040671c();
      pcVar5 = unaff_EDI + (uint)bVar6 * -2 + 1;
      *unaff_EDI = cVar1;
      iVar2 = 0;
      uVar3 = extraout_EDX;
      if (extraout_ECX == 1) break;
      iVar4 = iVar4 + -1;
      unaff_EDI = pcVar5;
      if (iVar4 == 0) {
        unaff_EDI = pcVar5 + (uint)bVar6 * -2 + 1;
        *pcVar5 = DAT_0040e49a;
        iVar4 = 3;
      }
    }
  }
  if (uVar3 != 0) {
    *pcVar5 = DAT_0040e49b;
    pcVar5 = pcVar5 + (uint)bVar6 * -2 + 1;
    for (; iVar2 != 0; iVar2 = iVar2 + 1) {
      *pcVar5 = '0';
      uVar3 = uVar3 - 1;
      if (uVar3 == 0) {
        return;
      }
      pcVar5 = pcVar5 + (uint)bVar6 * -2 + 1;
    }
    do {
      cVar1 = FUN_0040671c();
      *pcVar5 = cVar1;
      pcVar5 = pcVar5 + (uint)bVar6 * -2 + 1;
    } while (extraout_EDX_00 != 1);
  }
  return;
}



/* ==== FUN_0040686a @ 0040686a ==== 
 * signature: undefined __register FUN_0040686a(void)
 * body: 0040686a-004068c0
 */

void FUN_0040686a(void)

{
  undefined2 uVar1;
  int iVar2;
  byte bVar3;
  byte *pbVar4;
  int unaff_EBP;
  byte *unaff_EDI;
  byte bVar5;
  
  bVar5 = 0;
  uVar1 = 3;
  bVar3 = DAT_0040e498;
  if (*(char *)(unaff_EBP + -0x1a) != '\0') {
    uVar1 = 0x40f;
    bVar3 = DAT_0040e499;
  }
  if ((byte)uVar1 < bVar3) {
    bVar3 = (byte)uVar1;
  }
  pbVar4 = DelphiData_004068d3 + (uint)(byte)(bVar3 + (char)((ushort)uVar1 >> 8)) * 5;
  iVar2 = 5;
  do {
    bVar3 = *pbVar4;
    if (bVar3 == 0x40) {
      return;
    }
    if (bVar3 == 0x24) {
      FUN_004068c1();
    }
    else if (bVar3 == 0x2a) {
      FUN_00406809();
    }
    else {
      *unaff_EDI = bVar3;
      unaff_EDI = unaff_EDI + (uint)bVar5 * -2 + 1;
    }
    pbVar4 = pbVar4 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}



/* ==== FUN_004068c1 @ 004068c1 ==== 
 * signature: undefined __register FUN_004068c1(void)
 * body: 004068c1-004068d2
 */

void FUN_004068c1(void)

{
  int iVar1;
  undefined1 *puVar2;
  undefined1 *unaff_EDI;
  
  if (DAT_0040e494 != (undefined1 *)0x0) {
    puVar2 = DAT_0040e494;
    for (iVar1 = *(int *)(DAT_0040e494 + -4); iVar1 != 0; iVar1 = iVar1 + -1) {
      *unaff_EDI = *puVar2;
      puVar2 = puVar2 + 1;
      unaff_EDI = unaff_EDI + 1;
    }
  }
  return;
}



/* ==== CurrencyFormatFunction @ 00406937 ==== 
 * signature: undefined CurrencyFormatFunction(void)
 * body: 00406937-00406a02
 * note: Name source: Original function prologue immediately after bounded100-byte table; internal relative calls and returns retained.
 */

/* Name source: Original function prologue immediately after bounded100-byte table; internal
   relative calls and returns retained. */

void CurrencyFormatFunction(undefined1 *param_1,uint *param_2,char param_3)

{
  uint uVar1;
  uint uVar2;
  int unaff_ESI;
  bool bVar3;
  short sStack_44;
  char cStack_41;
  int iStack_14;
  char cStack_10;
  undefined1 *puStack_8;
  
  uVar2 = 2;
  if (param_3 == '\0') {
    uVar1 = (uint)(ushort)param_2[2] | *param_2 | param_2[1];
    bVar3 = uVar1 == 0;
    if (!bVar3) {
      uVar2 = (uint)(ushort)((ushort)param_2[2] >> 0xf);
      bVar3 = uVar2 == 0;
    }
  }
  else {
    uVar1 = *param_2 | param_2[1];
    bVar3 = uVar1 == 0;
    if (!bVar3) {
      uVar2 = -((int)param_2[1] >> 0x1f);
      bVar3 = uVar2 == 0;
    }
  }
  puStack_8 = param_1;
  FUN_00406a03(uVar1,param_2,uVar2);
  if (!bVar3) {
    FUN_00406a3e();
    FUN_00406c0a(&sStack_44,param_2,param_3);
    if (((sStack_44 != -0x8000) && (sStack_44 != 0x7fff)) &&
       ((param_3 != '\0' || ((sStack_44 < 0x13 || (cStack_10 != '\0')))))) {
      bVar3 = cStack_41 == '\0';
      if (bVar3) {
        FUN_00406a03();
        if (bVar3) goto LAB_004069c5;
        if (unaff_ESI != iStack_14) {
          FUN_00406a3e();
        }
      }
      FUN_00406ae9();
      return;
    }
  }
LAB_004069c5:
  FUN_0040666e(puStack_8,param_2,param_3,0,0xf,0);
  return;
}



/* ==== FUN_00406a03 @ 00406a03 ==== 
 * signature: undefined FUN_00406a03(void)
 * body: 00406a03-00406a3d
 */

void FUN_00406a03(undefined4 param_1,undefined4 param_2,int param_3)

{
  char cVar1;
  char cVar2;
  int unaff_EBP;
  char *pcVar3;
  char *pcVar4;
  
  pcVar4 = *(char **)(unaff_EBP + 8);
  do {
    pcVar3 = pcVar4;
    if (param_3 == 0) {
      return;
    }
    do {
      while( true ) {
        pcVar4 = pcVar3 + 1;
        cVar1 = *pcVar3;
        if ((cVar1 != '\'') && (cVar1 != '\"')) break;
        while( true ) {
          pcVar3 = pcVar4 + 1;
          cVar2 = *pcVar4;
          if (cVar2 == cVar1) break;
          pcVar4 = pcVar3;
          if (cVar2 == '\0') {
            return;
          }
        }
      }
      if (cVar1 == '\0') {
        return;
      }
      pcVar3 = pcVar4;
    } while (cVar1 != ';');
    param_3 = param_3 + -1;
  } while( true );
}



/* ==== FUN_00406a3e @ 00406a3e ==== 
 * signature: undefined FUN_00406a3e(void)
 * body: 00406a3e-00406ae8
 */

void FUN_00406a3e(void)

{
  char cVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int unaff_EBP;
  char *unaff_ESI;
  char *pcVar6;
  
  *(char **)(unaff_EBP + -0x10) = unaff_ESI;
  iVar5 = 0x7fff;
  iVar4 = 0;
  *(undefined4 *)(unaff_EBP + -0x18) = 0xffffffff;
  *(undefined1 *)(unaff_EBP + -8) = 0;
  *(undefined1 *)(unaff_EBP + -0xc) = 0;
  iVar3 = 0;
LAB_00406a58:
  do {
    cVar2 = *unaff_ESI;
    unaff_ESI = unaff_ESI + 1;
    while (cVar2 != '#') {
      if (cVar2 == '0') {
        if (iVar3 < iVar5) {
          iVar5 = iVar3;
        }
        iVar4 = iVar3 + 1;
        iVar3 = iVar4;
        goto LAB_00406a58;
      }
      if (cVar2 == '.') {
        if (*(int *)(unaff_EBP + -0x18) == -1) {
          *(int *)(unaff_EBP + -0x18) = iVar3;
        }
        goto LAB_00406a58;
      }
      if (cVar2 == ',') {
        *(undefined1 *)(unaff_EBP + -8) = 1;
        goto LAB_00406a58;
      }
      pcVar6 = unaff_ESI;
      if ((cVar2 == '\'') || (cVar2 == '\"')) goto LAB_00406aa4;
      if ((cVar2 != 'E') && (cVar2 != 'e')) {
        if ((cVar2 == ';') || (cVar2 == '\0')) goto LAB_00406ac3;
        goto LAB_00406a58;
      }
      pcVar6 = unaff_ESI + 1;
      cVar2 = *unaff_ESI;
      if ((cVar2 == '-') || (unaff_ESI = pcVar6, cVar2 == '+')) {
        *(undefined1 *)(unaff_EBP + -0xc) = 1;
        do {
          unaff_ESI = pcVar6 + 1;
          cVar2 = *pcVar6;
          pcVar6 = unaff_ESI;
        } while (cVar2 == '0');
      }
    }
    iVar3 = iVar3 + 1;
  } while( true );
LAB_00406aa4:
  unaff_ESI = pcVar6 + 1;
  cVar1 = *pcVar6;
  if (cVar1 == cVar2) goto LAB_00406a58;
  pcVar6 = unaff_ESI;
  if (cVar1 == '\0') {
LAB_00406ac3:
    *(int *)(unaff_EBP + -0x14) = iVar3;
    if (*(int *)(unaff_EBP + -0x18) == -1) {
      *(int *)(unaff_EBP + -0x18) = iVar3;
    }
    iVar3 = *(int *)(unaff_EBP + -0x18) - iVar4;
    if (iVar3 != 0 && iVar4 <= *(int *)(unaff_EBP + -0x18)) {
      iVar3 = 0;
    }
    *(int *)(unaff_EBP + -0x20) = iVar3;
    iVar3 = *(int *)(unaff_EBP + -0x18) - iVar5;
    if (*(int *)(unaff_EBP + -0x18) < iVar5) {
      iVar3 = 0;
    }
    *(int *)(unaff_EBP + -0x1c) = iVar3;
    return;
  }
  goto LAB_00406aa4;
}



/* ==== FUN_00406ae9 @ 00406ae9 ==== 
 * signature: undefined FUN_00406ae9(void)
 * body: 00406ae9-00406ba3
 */

int FUN_00406ae9(void)

{
  byte bVar1;
  byte bVar2;
  ushort uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int unaff_EBP;
  byte *pbVar7;
  byte *pbVar9;
  byte bVar10;
  byte *pbVar8;
  
  bVar10 = 0;
  if (*(char *)(unaff_EBP + -0xc) == '\0') {
    iVar4 = (int)*(short *)(unaff_EBP + -0x40);
    if (iVar4 <= *(int *)(unaff_EBP + -0x18)) {
      iVar4 = *(int *)(unaff_EBP + -0x18);
    }
    iVar6 = (int)*(short *)(unaff_EBP + -0x40) - *(int *)(unaff_EBP + -0x18);
  }
  else {
    iVar4 = *(int *)(unaff_EBP + -0x18);
    iVar6 = 0;
  }
  *(int *)(unaff_EBP + -0x24) = iVar4;
  *(int *)(unaff_EBP + -0x28) = iVar6;
  pbVar8 = *(byte **)(unaff_EBP + -0x10);
  pbVar9 = *(byte **)(unaff_EBP + -4);
  iVar4 = unaff_EBP + -0x3d;
  if ((*(char *)(unaff_EBP + -0x3e) != '\0') && (pbVar8 == *(byte **)(unaff_EBP + 8))) {
    *pbVar9 = 0x2d;
    pbVar9 = pbVar9 + 1;
  }
LAB_00406b26:
  do {
    while( true ) {
      do {
        while( true ) {
          pbVar7 = pbVar8 + (uint)bVar10 * -2 + 1;
          bVar1 = *pbVar8;
          pbVar8 = pbVar7;
          if ((bVar1 != 0x23) && (bVar1 != 0x30)) break;
          FUN_00406ba4();
        }
      } while ((bVar1 == 0x2e) || (bVar1 == 0x2c));
      if ((bVar1 != 0x27) && (bVar1 != 0x22)) break;
      while( true ) {
        bVar2 = *pbVar7;
        pbVar8 = pbVar7 + (uint)bVar10 * -2 + 1;
        if (bVar2 == bVar1) break;
        if (bVar2 == 0) goto LAB_00406b9e;
        *pbVar9 = bVar2;
        pbVar7 = pbVar7 + (uint)bVar10 * -2 + 1;
        pbVar9 = pbVar9 + (uint)bVar10 * -2 + 1;
      }
    }
    if ((bVar1 == 0x45) || (bVar1 == 0x65)) {
      bVar2 = *pbVar7;
      uVar3 = CONCAT11(bVar2,bVar1);
      if (bVar2 == 0x2b) break;
      if (bVar2 == 0x2d) {
        uVar3 = (ushort)bVar1;
        break;
      }
    }
    else if ((bVar1 == 0x3b) || (uVar3 = (ushort)bVar1, bVar1 == 0)) {
LAB_00406b9e:
      return (int)pbVar9 - *(int *)(unaff_EBP + -4);
    }
    *pbVar9 = (byte)uVar3;
    pbVar9 = pbVar9 + (uint)bVar10 * -2 + 1;
  } while( true );
  uVar5 = 0xffffffff;
  do {
    uVar5 = uVar5 + 1;
    pbVar7 = pbVar7 + 1;
  } while (*pbVar7 == 0x30);
  if (3 < uVar5) {
    uVar5 = 4;
  }
  func_0x004067c5(uVar3,(int)*(short *)(unaff_EBP + -0x40) - *(int *)(unaff_EBP + -0x18),uVar5,iVar4
                 );
  pbVar8 = pbVar7;
  goto LAB_00406b26;
}



/* ==== FUN_00406ba4 @ 00406ba4 ==== 
 * signature: undefined FUN_00406ba4(void)
 * body: 00406ba4-00406bc4
 */

void FUN_00406ba4(void)

{
  int *piVar1;
  char cVar2;
  char *unaff_EBX;
  int unaff_EBP;
  char *unaff_EDI;
  byte bVar3;
  
  bVar3 = 0;
  if (*(int *)(unaff_EBP + -0x28) == 0) {
code_r0x00406bc5:
    cVar2 = *unaff_EBX;
    if (cVar2 == '\0') {
      if (*(int *)(unaff_EBP + -0x24) <= *(int *)(unaff_EBP + -0x20)) goto LAB_00406c06;
      goto LAB_00406bd5;
    }
  }
  else {
    if (-1 < *(int *)(unaff_EBP + -0x28)) {
      do {
        DelphiEmitFormattedDigit();
        piVar1 = (int *)(unaff_EBP + -0x28);
        *piVar1 = *piVar1 + -1;
      } while (*piVar1 != 0);
      goto code_r0x00406bc5;
    }
    *(int *)(unaff_EBP + -0x28) = *(int *)(unaff_EBP + -0x28) + 1;
    if (*(int *)(unaff_EBP + -0x1c) < *(int *)(unaff_EBP + -0x24)) goto LAB_00406c06;
LAB_00406bd5:
    cVar2 = '0';
  }
  if (*(int *)(unaff_EBP + -0x24) == 0) {
    *(ushort *)unaff_EDI = CONCAT11(cVar2,DAT_0040e49b);
  }
  else {
    *unaff_EDI = cVar2;
    if (((*(char *)(unaff_EBP + -8) != '\0') && (1 < *(int *)(unaff_EBP + -0x24))) &&
       ((char)((ushort)*(int *)(unaff_EBP + -0x24) % 3) == '\x01')) {
      unaff_EDI[(uint)bVar3 * -2 + 1] = DAT_0040e49a;
    }
  }
LAB_00406c06:
  *(int *)(unaff_EBP + -0x24) = *(int *)(unaff_EBP + -0x24) + -1;
  return;
}



/* ==== DelphiEmitFormattedDigit @ 00406bc5 ==== 
 * signature: undefined DelphiEmitFormattedDigit(void)
 * body: 00406bc5-00406c09
 * note: Actual native CALL target with returning shared tail. Evidence: inventory/auxiliary-delphi-calls/00009204-unpacked_exe__0bd343e4e215/evidence.json
 */

/* Actual native CALL target with returning shared tail. Evidence:
   inventory/auxiliary-delphi-calls/00009204-unpacked_exe__0bd343e4e215/evidence.json */

void DelphiEmitFormattedDigit(void)

{
  char cVar1;
  char *unaff_EBX;
  int unaff_EBP;
  char *unaff_EDI;
  
  cVar1 = *unaff_EBX;
  if (cVar1 == '\0') {
    if (*(int *)(unaff_EBP + -0x24) <= *(int *)(unaff_EBP + -0x20)) goto LAB_00406c06;
    cVar1 = '0';
  }
  if (*(int *)(unaff_EBP + -0x24) == 0) {
    *(ushort *)unaff_EDI = CONCAT11(cVar1,DAT_0040e49b);
  }
  else {
    *unaff_EDI = cVar1;
    if (((*(char *)(unaff_EBP + -8) != '\0') && (1 < *(int *)(unaff_EBP + -0x24))) &&
       ((char)((ushort)*(int *)(unaff_EBP + -0x24) % 3) == '\x01')) {
      unaff_EDI[1] = DAT_0040e49a;
    }
  }
LAB_00406c06:
  *(int *)(unaff_EBP + -0x24) = *(int *)(unaff_EBP + -0x24) + -1;
  return;
}



/* ==== FUN_00406c0a @ 00406c0a ==== 
 * signature: undefined __register FUN_00406c0a(undefined4 param_1, undefined4 param_2, char param_3)
 * body: 00406c0a-00406c30
 */

void FUN_00406c0a(undefined4 param_1,undefined4 param_2,char param_3)

{
  if (param_3 == '\0') {
    FUN_00406c31();
  }
  else {
    FUN_00406d26();
  }
  return;
}



/* ==== FUN_00406c31 @ 00406c31 ==== 
 * signature: undefined __register FUN_00406c31(void)
 * body: 00406c31-00406d25
 */

void FUN_00406c31(void)

{
  char *pcVar1;
  unkbyte10 Var2;
  byte bVar3;
  undefined2 uVar4;
  uint uVar5;
  ushort uVar6;
  int iVar7;
  undefined2 *unaff_EBX;
  int unaff_EBP;
  float10 *unaff_ESI;
  short *psVar8;
  short *psVar9;
  byte bVar10;
  float10 fVar11;
  
  bVar10 = 0;
  uVar6 = *(ushort *)((int)unaff_ESI + 8);
  uVar5 = uVar6 & 0x7fff;
  if ((uVar6 & 0x7fff) == 0) {
LAB_00406c4e:
    uVar6 = 0;
  }
  else {
    if (uVar5 != 0x7fff) {
      fVar11 = *unaff_ESI;
      *(int *)(unaff_EBP + -8) = ((int)((uVar5 - 0x3fff) * 0x4d10) >> 0x10) + 1;
      fVar11 = ABS(fVar11);
      FUN_00404664(0x12 - *(int *)(unaff_EBP + -8));
      fVar11 = ROUND(fVar11);
      *(ushort *)(unaff_EBP + -4) =
           (ushort)((float10)DelphiData_0040664b._17_10_ < fVar11) << 8 |
           (ushort)(NAN((float10)DelphiData_0040664b._17_10_) || NAN(fVar11)) << 10 |
           (ushort)((float10)DelphiData_0040664b._17_10_ == fVar11) << 0xe;
      if ((*(ushort *)(unaff_EBP + -4) & 0x4100) != 0) {
        fVar11 = fVar11 / (float10)10;
        *(int *)(unaff_EBP + -8) = *(int *)(unaff_EBP + -8) + 1;
      }
      Var2 = to_bcd(fVar11);
      *(unkbyte10 *)(unaff_EBP + -0x1a) = Var2;
      iVar7 = 9;
      psVar8 = (short *)((int)unaff_EBX + 3);
      do {
        bVar3 = *(byte *)(unaff_EBP + -0x1b + iVar7);
        psVar9 = psVar8 + (uint)bVar10 * -2 + 1;
        *psVar8 = (CONCAT11(bVar3,bVar3 >> 4) & 0xfff) + 0x3030;
        iVar7 = iVar7 + -1;
        psVar8 = psVar9;
      } while (iVar7 != 0);
      *(undefined1 *)psVar9 = 0;
      uVar5 = *(int *)(unaff_EBP + -8) + *(int *)(unaff_EBP + 8);
      if ((int)uVar5 < 0) {
        uVar5 = 0;
        goto LAB_00406c4e;
      }
      if (*(uint *)(unaff_EBP + 0xc) <= uVar5) {
        uVar5 = *(uint *)(unaff_EBP + 0xc);
      }
      if (uVar5 < 0x12) {
        if (*(byte *)((int)unaff_EBX + uVar5 + 3) < 0x35) goto LAB_00406d05;
        do {
          *(undefined1 *)((int)unaff_EBX + uVar5 + 3) = 0;
          if ((int)(uVar5 - 1) < 0) {
            *(undefined2 *)((int)unaff_EBX + 3) = 0x31;
            *(int *)(unaff_EBP + -8) = *(int *)(unaff_EBP + -8) + 1;
            break;
          }
          pcVar1 = (char *)((int)unaff_EBX + uVar5 + 2);
          *pcVar1 = *pcVar1 + '\x01';
          iVar7 = uVar5 + 2;
          uVar5 = uVar5 - 1;
        } while (0x39 < *(byte *)((int)unaff_EBX + iVar7));
      }
      else {
        uVar5 = 0x12;
LAB_00406d05:
        do {
          *(undefined1 *)((int)unaff_EBX + uVar5 + 3) = 0;
          if ((int)(uVar5 - 1) < 0) break;
          iVar7 = uVar5 + 2;
          uVar5 = uVar5 - 1;
        } while (*(char *)((int)unaff_EBX + iVar7) == '0');
      }
      uVar4 = (undefined2)*(undefined4 *)(unaff_EBP + -8);
      bVar10 = (byte)((ushort)*(undefined2 *)((int)unaff_ESI + 8) >> 8);
      goto LAB_00406d1b;
    }
    if (*(short *)((int)unaff_ESI + 6) != -0x8000) {
      uVar5 = 0x8000;
      goto LAB_00406c4e;
    }
  }
  bVar10 = (byte)(uVar6 >> 8);
  uVar4 = (undefined2)uVar5;
  *(undefined1 *)((int)unaff_EBX + 3) = 0;
LAB_00406d1b:
  *unaff_EBX = uVar4;
  *(byte *)(unaff_EBX + 1) = bVar10 >> 7;
  return;
}



/* ==== FUN_00406d26 @ 00406d26 ==== 
 * signature: undefined __register FUN_00406d26(void)
 * body: 00406d26-00406df6
 */

void FUN_00406d26(void)

{
  unkbyte10 Var1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  byte bVar5;
  short sVar6;
  uint uVar7;
  int iVar8;
  byte bVar9;
  uint uVar10;
  short *unaff_EBX;
  int unaff_EBP;
  uint *unaff_ESI;
  int iVar11;
  short *psVar12;
  short *psVar13;
  bool bVar14;
  float10 fVar15;
  
  uVar7 = *unaff_ESI;
  uVar10 = unaff_ESI[1];
  if (uVar7 != 0 || uVar10 != 0) {
    if ((int)uVar10 < 0) {
      bVar14 = uVar7 != 0;
      uVar7 = -uVar7;
      uVar10 = -(uint)bVar14 - uVar10;
    }
    iVar8 = 0;
    iVar11 = *(int *)(unaff_EBP + 8);
    if (iVar11 < 0) {
      iVar11 = 0;
    }
    if (3 < iVar11) {
      iVar11 = 4;
      uVar3 = uVar7;
      iVar4 = iVar8;
      do {
        iVar8 = iVar4;
        uVar7 = uVar3;
        bVar14 = 0xde0b6b2 < uVar10;
        uVar2 = uVar10 + 0xf21f494d;
        uVar10 = uVar2 - (uVar7 < 0xa7640000);
        uVar3 = uVar7 + 0x589c0000;
        iVar4 = iVar8 + 1;
      } while (bVar14 && (uVar7 < 0xa7640000) <= uVar2);
      uVar10 = uVar10 + 0xde0b6b3 + (uint)(0x589bffff < uVar7 + 0x589c0000);
    }
    *(uint *)(unaff_EBP + -0x10) = uVar7;
    *(uint *)(unaff_EBP + -0xc) = uVar10;
    fVar15 = (float10)*(longlong *)(unaff_EBP + -0x10);
    if (4 - iVar11 != 0) {
      fVar15 = fVar15 / (float10)*(int *)((4 - iVar11) * 4 + 0x406648);
    }
    Var1 = to_bcd(fVar15);
    *(unkbyte10 *)(unaff_EBP + -0x1a) = Var1;
    psVar12 = (short *)((int)unaff_EBX + 3);
    if (iVar8 != 0) {
      psVar13 = unaff_EBX + 2;
      *(char *)psVar12 = (char)iVar8 + '0';
      iVar8 = 9;
      goto LAB_00406dba;
    }
    iVar8 = 9;
    do {
      bVar9 = *(byte *)(unaff_EBP + -0x1b + iVar8);
      bVar5 = bVar9 >> 4;
      psVar13 = psVar12;
      if (bVar5 != 0) goto LAB_00406dc3;
      if ((bVar9 & 0xf) != 0) goto LAB_00406dca;
      iVar8 = iVar8 + -1;
    } while (iVar8 != 0);
  }
  sVar6 = 0;
  bVar9 = 0;
  *(undefined1 *)((int)unaff_EBX + 3) = 0;
LAB_00406df0:
  *unaff_EBX = sVar6;
  *(byte *)(unaff_EBX + 1) = bVar9;
  return;
LAB_00406dca:
  while( true ) {
    psVar13 = (short *)((int)psVar12 + 1);
    *(byte *)psVar12 = (bVar9 & 0xf) + 0x30;
    iVar8 = iVar8 + -1;
    if (iVar8 == 0) break;
LAB_00406dba:
    bVar9 = *(byte *)(unaff_EBP + -0x1b + iVar8);
    bVar5 = bVar9 >> 4;
LAB_00406dc3:
    psVar12 = (short *)((int)psVar13 + 1);
    *(byte *)psVar13 = bVar5 + 0x30;
  }
  sVar6 = (short)psVar13 - ((short)unaff_EBX + 3 + (short)iVar11);
  do {
    *(char *)psVar13 = '\0';
    psVar13 = (short *)((int)psVar13 + -1);
  } while (*(char *)psVar13 == '0');
  bVar9 = (byte)(unaff_ESI[1] >> 0x1f);
  goto LAB_00406df0;
}



/* ==== FUN_00406df7 @ 00406df7 ==== 
 * signature: undefined4 __register FUN_00406df7(byte * param_1, float10 * param_2, char param_3)
 * body: 00406df7-00406ea1
 */

undefined4 FUN_00406df7(byte *param_1,float10 *param_2,char param_3)

{
  byte bVar1;
  int iVar2;
  undefined2 extraout_var;
  byte *extraout_ECX;
  byte *extraout_ECX_00;
  byte *pbVar3;
  int extraout_EDX;
  ushort in_FPUStatusWord;
  ushort uVar4;
  float10 fVar5;
  
  uVar4 = (in_FPUStatusWord >> 8 & 0x7f) << 8;
  fVar5 = (float10)0;
  FUN_00406ea2();
  bVar1 = *param_1;
  if ((bVar1 == 0x2b) || (bVar1 == 0x2d)) {
    param_1 = param_1 + 1;
  }
  FUN_00406ead();
  pbVar3 = extraout_ECX;
  if (*param_1 == DAT_0040e49b) {
    param_1 = param_1 + 1;
    FUN_00406ead();
    pbVar3 = extraout_ECX_00;
  }
  if (pbVar3 != param_1) {
    if ((*param_1 & 0xdf) == 0x45) {
      param_1 = param_1 + 1;
      FUN_00406ec9();
    }
    FUN_00406ea2();
    if (*param_1 == 0) {
      iVar2 = extraout_EDX;
      if (param_3 == '\x01') {
        iVar2 = extraout_EDX + 4;
      }
      FUN_00404664(iVar2);
      if (bVar1 == 0x2d) {
        fVar5 = -fVar5;
      }
      if (param_3 == '\0') {
        *param_2 = fVar5;
      }
      else {
        *(longlong *)param_2 = (longlong)ROUND(fVar5);
      }
      if ((uVar4 & 9) == 0) {
        return CONCAT31((int3)(CONCAT22(extraout_var,uVar4) >> 8),1);
      }
    }
  }
  return 0;
}



/* ==== FUN_00406ea2 @ 00406ea2 ==== 
 * signature: undefined __register FUN_00406ea2(void)
 * body: 00406ea2-00406eac
 */

void FUN_00406ea2(void)

{
  char cVar1;
  char *unaff_ESI;
  
  do {
    cVar1 = *unaff_ESI;
    if (cVar1 == '\0') {
      return;
    }
    unaff_ESI = unaff_ESI + 1;
  } while (cVar1 == ' ');
  return;
}



/* ==== FUN_00406ead @ 00406ead ==== 
 * signature: undefined __register FUN_00406ead(void)
 * body: 00406ead-00406ec8
 */

void FUN_00406ead(void)

{
  int unaff_EBP;
  char *unaff_ESI;
  
  while( true ) {
    if ((byte)(*unaff_ESI - 0x3aU) < 0xf6) break;
    *(uint *)(unaff_EBP + -4) = (uint)(byte)(*unaff_ESI - 0x30);
    unaff_ESI = unaff_ESI + 1;
  }
  return;
}



/* ==== FUN_00406ec9 @ 00406ec9 ==== 
 * signature: undefined __register FUN_00406ec9(void)
 * body: 00406ec9-00406ef7
 */

void FUN_00406ec9(void)

{
  char cVar1;
  uint uVar2;
  char *unaff_ESI;
  
  uVar2 = 0;
  if ((*unaff_ESI == '+') || (*unaff_ESI == '-')) {
    unaff_ESI = unaff_ESI + 1;
  }
  do {
    cVar1 = *unaff_ESI;
    if ((byte)(cVar1 - 0x3aU) < 0xf6) {
      return;
    }
    unaff_ESI = unaff_ESI + 1;
    uVar2 = uVar2 * 10 + (uint)(byte)(cVar1 - 0x30);
  } while (uVar2 < 500);
  return;
}



/* ==== FUN_00406ef8 @ 00406ef8 ==== 
 * signature: undefined __register FUN_00406ef8(undefined4 param_1, undefined4 param_2)
 * body: 00406ef8-00406f2d
 */

void FUN_00406ef8(undefined4 param_1,undefined4 param_2)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  code *pcStack_18;
  undefined1 *puStack_14;
  
  puStack_14 = &stack0xfffffffc;
  pcStack_18 = thunk_FUN_00402ddc;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  FUN_004065d8(0,param_2);
  FUN_00405bdc();
  FUN_00405d20();
  FUN_00406624();
  *in_FS_OFFSET = uStack_1c;
  return;
}



/* ==== thunk_FUN_00402ddc @ 00406f2e ==== 
 * signature: undefined4 __register thunk_FUN_00402ddc(void)
 * body: 00406f2e-00406f32
 * thunk to: FUN_00402ddc
 */

undefined4 thunk_FUN_00402ddc(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402ddc();
  return uVar1;
}



/* ==== FUN_00406f33 @ 00406f33 ==== 
 * signature: undefined __register FUN_00406f33(void)
 * body: 00406f33-00406f34
 */

void FUN_00406f33(void)

{
  return;
}



/* ==== FUN_00406f35 @ 00406f35 ==== 
 * signature: undefined __register FUN_00406f35(void)
 * body: 00406f35-00406f39
 */

void FUN_00406f35(void)

{
  return;
}



/* ==== ImportThunk_00406f3c @ 00406f3c ==== 
 * signature: void __stdcall ImportThunk_00406f3c(void)
 * body: 00406f3c-00406f41
 * thunk to: COMCTL32.DLL::InitCommonControls
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot0040f3c0
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot0040f3c0 */

void __stdcall ImportThunk_00406f3c(void)

{
                    /* WARNING: Could not recover jumptable at 0x00406f3c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  InitCommonControls();
  return;
}



/* ==== FUN_00406f44 @ 00406f44 ==== 
 * signature: undefined __register FUN_00406f44(void)
 * body: 00406f44-00406f49
 */

void FUN_00406f44(void)

{
  ImportThunk_00406f3c();
  return;
}



/* ==== FUN_00406f4c @ 00406f4c ==== 
 * signature: undefined __register FUN_00406f4c(void)
 * body: 00406f4c-00406fba
 */

void FUN_00406f4c(void)

{
  int iVar1;
  char cVar2;
  byte local_24;
  _cpinfo local_20;
  
  iVar1 = ImportThunk_00404d24(0x2a);
  DAT_0040e578 = iVar1 != 0;
  if ((bool)DAT_0040e578) {
    ImportThunk_00404acc(0,&local_20);
    for (iVar1 = 0;
        (iVar1 < 0xc && (local_20.LeadByte[iVar1] != '\0' || local_20.LeadByte[iVar1 + 1] != '\0'));
        iVar1 = iVar1 + 2) {
      local_24 = local_20.LeadByte[iVar1];
      if (local_24 <= local_20.LeadByte[iVar1 + 1]) {
        cVar2 = (local_20.LeadByte[iVar1 + 1] - local_24) + '\x01';
        do {
          (&DAT_0040e558)[(int)(uint)local_24 >> 3] =
               (&DAT_0040e558)[(int)(uint)local_24 >> 3] | '\x01' << (local_24 & 7);
          local_24 = local_24 + 1;
          cVar2 = cVar2 + -1;
        } while (cVar2 != '\0');
      }
    }
  }
  return;
}



/* ==== FUN_00406fbc @ 00406fbc ==== 
 * signature: LPSTR __register FUN_00406fbc(LPCSTR param_1)
 * body: 00406fbc-00406fd9
 */

LPSTR FUN_00406fbc(LPCSTR param_1)

{
  int iVar1;
  LPSTR pCVar2;
  
  if (param_1 == (LPCSTR)0x0) {
    return (LPSTR)0x0;
  }
  iVar1 = FUN_004032ec((int)param_1);
  pCVar2 = ImportThunk_00404c8c(param_1,param_1 + iVar1);
  return pCVar2;
}



/* ==== FUN_00406fdc @ 00406fdc ==== 
 * signature: char * __register FUN_00406fdc(LPCSTR param_1, char param_2)
 * body: 00406fdc-00407006
 */

char * FUN_00406fdc(LPCSTR param_1,char param_2)

{
  char *pcVar1;
  
  if (DAT_0040e578 == '\0') {
    pcVar1 = FUN_004056ac(param_1,param_2);
    return pcVar1;
  }
  while( true ) {
    if (param_2 == *param_1) {
      return param_1;
    }
    if (*param_1 == '\0') break;
    param_1 = ImportThunk_00404c84(param_1);
  }
  return (char *)0x0;
}



/* ==== FUN_00407008 @ 00407008 ==== 
 * signature: char * __register FUN_00407008(char param_1, LPCSTR param_2)
 * body: 00407008-00407034
 */

char * FUN_00407008(char param_1,LPCSTR param_2)

{
  char *pcVar1;
  char *pcVar2;
  
  pcVar2 = (char *)0x0;
  if ((param_1 != '\0') && (param_2 != (LPCSTR)0x0)) {
    pcVar1 = FUN_00406fdc(param_2,param_1);
    if (pcVar1 != (char *)0x0) {
      pcVar2 = pcVar1 + (1 - (int)param_2);
    }
  }
  return pcVar2;
}



/* ==== FUN_00407038 @ 00407038 ==== 
 * signature: LPCSTR __register FUN_00407038(char * param_1, LPCSTR param_2)
 * body: 00407038-0040709a
 */

LPCSTR FUN_00407038(char *param_1,LPCSTR param_2)

{
  int iVar1;
  char *pcVar2;
  LPCSTR lpsz;
  LPCSTR local_14;
  
  local_14 = (LPCSTR)0x0;
  if ((param_2 != (LPCSTR)0x0) && (param_1 != (char *)0x0)) {
    iVar1 = FUN_004032ec((int)param_2);
    lpsz = param_2;
    while (lpsz < param_2 + iVar1) {
      if (*lpsz == '\0') {
        lpsz = lpsz + 1;
      }
      else {
        pcVar2 = FUN_004056ac(param_1,*lpsz);
        if (pcVar2 != (char *)0x0) {
          local_14 = lpsz + (1 - (int)param_2);
        }
        lpsz = ImportThunk_00404c84(lpsz);
      }
    }
  }
  return local_14;
}



/* ==== FUN_0040709c @ 0040709c ==== 
 * signature: undefined __register FUN_0040709c(LPCSTR param_1, int * param_2)
 * body: 0040709c-004070c3
 */

void FUN_0040709c(LPCSTR param_1,int *param_2)

{
  LPCSTR pCVar1;
  
  pCVar1 = FUN_00407038((char *)(DelphiData_004070c4 + 8),param_1);
  FUN_004034f0((int)param_1,1,(uint)pCVar1,param_2);
  return;
}



/* ==== FUN_004070d0 @ 004070d0 ==== 
 * signature: undefined __register FUN_004070d0(LPCSTR param_1, int * param_2)
 * body: 004070d0-004070f8
 */

void FUN_004070d0(LPCSTR param_1,int *param_2)

{
  LPCSTR pCVar1;
  
  pCVar1 = FUN_00407038((char *)(DelphiData_004070f9 + 0xb),param_1);
  FUN_004034f0((int)param_1,(int)(pCVar1 + 1),0x7fffffff,param_2);
  return;
}



/* ==== FUN_00407108 @ 00407108 ==== 
 * signature: undefined __register FUN_00407108(LPCSTR param_1, int * param_2)
 * body: 00407108-00407143
 */

void FUN_00407108(LPCSTR param_1,int *param_2)

{
  LPCSTR pCVar1;
  
  pCVar1 = FUN_00407038((char *)(DelphiData_00407144 + 8),param_1);
  if (((int)pCVar1 < 1) || ((param_1 + -1)[(int)pCVar1] != '.')) {
    FUN_00403178(param_2);
  }
  else {
    FUN_004034f0((int)param_1,(int)pCVar1,0x7fffffff,param_2);
  }
  return;
}



/* ==== FUN_00407150 @ 00407150 ==== 
 * signature: undefined __register FUN_00407150(LPCSTR param_1, undefined4 * param_2, int * param_3)
 * body: 00407150-004071c6
 */

void FUN_00407150(LPCSTR param_1,undefined4 *param_2,int *param_3)

{
  LPCSTR pCVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_24;
  code *pcStack_20;
  code *pcStack_1c;
  undefined4 *local_c;
  int *local_8;
  
  pcStack_1c = (code *)&stack0xfffffffc;
  local_c = (undefined4 *)0x0;
  pcStack_20 = thunk_FUN_00402ddc;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  local_8 = param_3;
  pCVar1 = FUN_00407038((char *)(DelphiData_004071d5 + 0xb),param_1);
  if ((pCVar1 == (LPCSTR)0x0) || ((param_1 + -1)[(int)pCVar1] != '.')) {
    pCVar1 = (LPCSTR)0x7fffffff;
  }
  FUN_004034f0((int)param_1,1,(uint)(pCVar1 + -1),(int *)&local_c);
  FUN_00403338(local_8,local_c,param_2);
  *in_FS_OFFSET = uStack_24;
  pcStack_1c = FUN_004071ce;
  pcStack_20 = (code *)0x4071c6;
  FUN_00403178((int *)&local_c);
  return;
}



/* ==== thunk_FUN_00402ddc @ 004071c7 ==== 
 * signature: undefined4 __register thunk_FUN_00402ddc(void)
 * body: 004071c7-004071cb
 * thunk to: FUN_00402ddc
 */

undefined4 thunk_FUN_00402ddc(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402ddc();
  return uVar1;
}



/* ==== FUN_004071cc @ 004071cc ==== 
 * signature: undefined __register FUN_004071cc(void)
 * body: 004071cc-004071cd
 */

void FUN_004071cc(void)

{
  int unaff_EBP;
  
  FUN_00403178((int *)(unaff_EBP + -8));
  return;
}



/* ==== FUN_004071ce @ 004071ce ==== 
 * signature: undefined __register FUN_004071ce(void)
 * body: 004071ce-004071d4
 */

void FUN_004071ce(void)

{
  return;
}



/* ==== FUN_004071e4 @ 004071e4 ==== 
 * signature: undefined __register FUN_004071e4(void)
 * body: 004071e4-004071e9
 */

void FUN_004071e4(void)

{
  FUN_00406f4c();
  return;
}



/* ==== ImportThunk_004071ec @ 004071ec ==== 
 * signature: HRESULT __stdcall ImportThunk_004071ec(LPVOID pvReserved)
 * body: 004071ec-004071f1
 * thunk to: OLE32.DLL::CoInitialize
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot0040f3cc
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot0040f3cc */

HRESULT __stdcall ImportThunk_004071ec(LPVOID pvReserved)

{
  HRESULT HVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004071ec. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  HVar1 = CoInitialize(pvReserved);
  return HVar1;
}



/* ==== ImportThunk_004071f4 @ 004071f4 ==== 
 * signature: undefined __register ImportThunk_004071f4(void)
 * body: 004071f4-004071f9
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot0040f3c8
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot0040f3c8 */

void ImportThunk_004071f4(void)

{
                    /* WARNING: Could not recover jumptable at 0x004071f4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  CoUninitialize();
  return;
}



/* ==== ImportThunk_004071fc @ 004071fc ==== 
 * signature: void __stdcall ImportThunk_004071fc(BSTR bstrString)
 * body: 004071fc-00407201
 * thunk to: OLEAUT32.DLL::SysFreeString
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot0040f3d8
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot0040f3d8 */

void __stdcall ImportThunk_004071fc(BSTR bstrString)

{
                    /* WARNING: Could not recover jumptable at 0x004071fc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  SysFreeString(bstrString);
  return;
}



/* ==== ImportThunk_00407204 @ 00407204 ==== 
 * signature: HRESULT __stdcall ImportThunk_00407204(LPCOLESTR szFile, ITypeLib * * pptlib)
 * body: 00407204-00407209
 * thunk to: OLEAUT32.DLL::LoadTypeLib
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot0040f3d4
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot0040f3d4 */

HRESULT __stdcall ImportThunk_00407204(LPCOLESTR szFile,ITypeLib **pptlib)

{
  HRESULT HVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00407204. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  HVar1 = LoadTypeLib(szFile,pptlib);
  return HVar1;
}



/* ==== FUN_0040720c @ 0040720c ==== 
 * signature: bool __register FUN_0040720c(int param_1)
 * body: 0040720c-00407211
 */

bool FUN_0040720c(int param_1)

{
  return param_1 < 0;
}



/* ==== ImportThunk_00407214 @ 00407214 ==== 
 * signature: HINSTANCE __stdcall ImportThunk_00407214(HWND hwnd, LPCSTR lpOperation, LPCSTR lpFile, LPCSTR lpParameters, LPCSTR lpDirectory, INT nShowCmd)
 * body: 00407214-00407219
 * thunk to: SHELL32.DLL::ShellExecuteA
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot0040f3e0
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot0040f3e0 */

HINSTANCE __stdcall
ImportThunk_00407214
          (HWND hwnd,LPCSTR lpOperation,LPCSTR lpFile,LPCSTR lpParameters,LPCSTR lpDirectory,
          INT nShowCmd)

{
  HINSTANCE pHVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00407214. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pHVar1 = ShellExecuteA(hwnd,lpOperation,lpFile,lpParameters,lpDirectory,nShowCmd);
  return pHVar1;
}



/* ==== ImportThunk_0040721c @ 0040721c ==== 
 * signature: void __stdcall ImportThunk_0040721c(LONG wEventId, UINT uFlags, LPCVOID dwItem1, LPCVOID dwItem2)
 * body: 0040721c-00407221
 * thunk to: SHELL32.DLL::SHChangeNotify
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot0040f3e8
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot0040f3e8 */

void __stdcall ImportThunk_0040721c(LONG wEventId,UINT uFlags,LPCVOID dwItem1,LPCVOID dwItem2)

{
                    /* WARNING: Could not recover jumptable at 0x0040721c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  SHChangeNotify(wEventId,uFlags,dwItem1,dwItem2);
  return;
}



/* ==== FUN_00407224 @ 00407224 ==== 
 * signature: undefined __register FUN_00407224(LPCSTR param_1)
 * body: 00407224-0040728b
 */

void FUN_00407224(LPCSTR param_1)

{
  LPCSTR lpFileName;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_34;
  undefined4 uStack_28;
  code *pcStack_24;
  undefined1 *puStack_20;
  undefined *local_10;
  UINT local_c;
  DWORD local_8;
  
  puStack_20 = &stack0xfffffffc;
  local_10 = (undefined *)0x0;
  pcStack_24 = thunk_FUN_00402ddc;
  uStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_28;
  local_c = ImportThunk_00404bd4(1);
  uStack_34 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_34;
  FUN_00407540(param_1,(int *)&local_10);
  lpFileName = FUN_004034b0(local_10);
  local_8 = ImportThunk_00404b04(lpFileName);
  *in_FS_OFFSET = uStack_34;
  uStack_34 = 0x40728b;
  ImportThunk_00404bd4(local_c);
  return;
}



/* ==== thunk_FUN_00402ddc @ 0040728c ==== 
 * signature: undefined4 __register thunk_FUN_00402ddc(void)
 * body: 0040728c-00407290
 * thunk to: FUN_00402ddc
 */

undefined4 thunk_FUN_00402ddc(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402ddc();
  return uVar1;
}



/* ==== FUN_00407291 @ 00407291 ==== 
 * signature: undefined __register FUN_00407291(void)
 * body: 00407291-00407292
 */

void FUN_00407291(void)

{
  int unaff_EBP;
  
  ImportThunk_00404bd4(*(UINT *)(unaff_EBP + -8));
  return;
}



/* ==== FUN_00407293 @ 00407293 ==== 
 * signature: undefined __register FUN_00407293(void)
 * body: 00407293-004072a8
 */

void FUN_00407293(void)

{
  int unaff_EBP;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_00000000;
  undefined4 uStack00000004;
  code *pcStack00000008;
  
  *in_FS_OFFSET = in_stack_00000000;
  pcStack00000008 = FUN_004072b0;
  uStack00000004 = 0x4072a8;
  FUN_00403178((int *)(unaff_EBP + -0xc));
  return;
}



/* ==== thunk_FUN_00402ddc @ 004072a9 ==== 
 * signature: undefined4 __register thunk_FUN_00402ddc(void)
 * body: 004072a9-004072ad
 * thunk to: FUN_00402ddc
 */

undefined4 thunk_FUN_00402ddc(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402ddc();
  return uVar1;
}



/* ==== FUN_004072ae @ 004072ae ==== 
 * signature: undefined __register FUN_004072ae(void)
 * body: 004072ae-004072af
 */

void FUN_004072ae(void)

{
  int unaff_EBP;
  
  FUN_00403178((int *)(unaff_EBP + -0xc));
  return;
}



/* ==== FUN_004072b0 @ 004072b0 ==== 
 * signature: undefined4 __register FUN_004072b0(void)
 * body: 004072b0-004072b9
 */

undefined4 FUN_004072b0(void)

{
  int unaff_EBP;
  
  return *(undefined4 *)(unaff_EBP + -4);
}



/* ==== FUN_004072bc @ 004072bc ==== 
 * signature: undefined4 __register FUN_004072bc(LPCSTR param_1)
 * body: 004072bc-004072cf
 */

undefined4 FUN_004072bc(LPCSTR param_1)

{
  uint uVar1;
  
  uVar1 = FUN_00407224(param_1);
  if ((uVar1 != 0xffffffff) && ((uVar1 & 0x10) == 0)) {
    return CONCAT31((int3)(uVar1 >> 8),1);
  }
  return 0;
}



/* ==== FUN_004072d0 @ 004072d0 ==== 
 * signature: undefined4 __register FUN_004072d0(LPCSTR param_1)
 * body: 004072d0-004072e3
 */

undefined4 FUN_004072d0(LPCSTR param_1)

{
  uint uVar1;
  
  uVar1 = FUN_00407224(param_1);
  if ((uVar1 != 0xffffffff) && ((uVar1 & 0x10) != 0)) {
    return CONCAT31((int3)(uVar1 >> 8),1);
  }
  return 0;
}



/* ==== FUN_004072e4 @ 004072e4 ==== 
 * signature: undefined4 __register FUN_004072e4(LPCSTR param_1)
 * body: 004072e4-004072f3
 */

undefined4 FUN_004072e4(LPCSTR param_1)

{
  int iVar1;
  
  iVar1 = FUN_00407224(param_1);
  return CONCAT31((int3)((uint)(iVar1 + 1) >> 8),iVar1 + 1 != 0);
}



/* ==== FUN_004072f4 @ 004072f4 ==== 
 * signature: undefined __register FUN_004072f4(undefined * param_1, int * param_2)
 * body: 004072f4-00407343
 */

void FUN_004072f4(undefined *param_1,int *param_2)

{
  bool bVar1;
  DWORD DVar2;
  LPSTR lpBuffer;
  LPCSTR lpName;
  
  FUN_0040361c(param_2,0xff);
  do {
    DVar2 = FUN_004032ec(*param_2);
    lpBuffer = FUN_004034b0((undefined *)*param_2);
    lpName = FUN_004034b0(param_1);
    DVar2 = ImportThunk_00404af4(lpName,lpBuffer,DVar2);
    if (DVar2 == 0) {
      FUN_00403178(param_2);
      return;
    }
    bVar1 = FUN_00407788(param_2,DVar2);
  } while (!bVar1);
  return;
}



/* ==== FUN_00407344 @ 00407344 ==== 
 * signature: undefined __register FUN_00407344(int * param_1)
 * body: 00407344-00407380
 */

void FUN_00407344(int *param_1)

{
  char cVar1;
  bool bVar2;
  LPSTR pCVar3;
  
  pCVar3 = ImportThunk_00404ad4();
  bVar2 = false;
  for (; cVar1 = *pCVar3, cVar1 != '\0'; pCVar3 = pCVar3 + 1) {
    if (cVar1 == ' ') {
      if (!bVar2) break;
    }
    else if (cVar1 == '\"') {
      bVar2 = (bool)(bVar2 ^ 1);
    }
  }
  for (; *pCVar3 == ' '; pCVar3 = pCVar3 + 1) {
  }
  FUN_004032a4(param_1,pCVar3);
  return;
}



/* ==== FUN_00407384 @ 00407384 ==== 
 * signature: byte * __register FUN_00407384(byte * param_1, int * param_2)
 * body: 00407384-004073f9
 */

byte * FUN_00407384(byte *param_1,int *param_2)

{
  byte bVar1;
  uint uVar2;
  byte *pbVar3;
  byte *pbVar4;
  byte *local_1008 [1024];
  
  pbVar3 = param_1;
  while( true ) {
    for (; (*pbVar3 != 0 && (*pbVar3 < 0x21)); pbVar3 = pbVar3 + 1) {
    }
    if ((*pbVar3 != 0x22) || (pbVar3[1] != 0x22)) break;
    pbVar3 = pbVar3 + 2;
  }
  uVar2 = 0;
  local_1008[0] = param_1;
  while ((bVar1 = *pbVar3, 0x20 < bVar1 && ((int)uVar2 < 0x1000))) {
    pbVar4 = pbVar3;
    if (bVar1 == 0x22) {
      while( true ) {
        pbVar3 = pbVar4 + 1;
        bVar1 = *pbVar3;
        if ((bVar1 == 0) || (bVar1 == 0x22)) break;
        *(byte *)((int)local_1008 + uVar2) = bVar1;
        uVar2 = uVar2 + 1;
        pbVar4 = pbVar3;
      }
      if (*pbVar3 != 0) {
        pbVar3 = pbVar4 + 2;
      }
    }
    else {
      *(byte *)((int)local_1008 + uVar2) = bVar1;
      uVar2 = uVar2 + 1;
      pbVar3 = pbVar3 + 1;
    }
  }
  FUN_00403258(param_2,local_1008,uVar2);
  return pbVar3;
}



/* ==== FUN_004073fc @ 004073fc ==== 
 * signature: undefined __register FUN_004073fc(void)
 * body: 004073fc-00407457
 */

void FUN_004073fc(void)

{
  byte *pbVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_24;
  code *pcStack_20;
  code *pcStack_1c;
  int local_c;
  undefined *local_8;
  
  pcStack_1c = (code *)&stack0xfffffffc;
  local_8 = (undefined *)0x0;
  local_c = 0;
  pcStack_20 = thunk_FUN_00402ddc;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  FUN_00407344((int *)&local_8);
  pbVar1 = FUN_004034b0(local_8);
  do {
    pbVar1 = FUN_00407384(pbVar1,&local_c);
  } while (local_c != 0);
  *in_FS_OFFSET = uStack_24;
  pcStack_1c = FUN_0040745f;
  pcStack_20 = (code *)0x407457;
  FUN_00403198(&local_c,2);
  return;
}



/* ==== thunk_FUN_00402ddc @ 00407458 ==== 
 * signature: undefined4 __register thunk_FUN_00402ddc(void)
 * body: 00407458-0040745c
 * thunk to: FUN_00402ddc
 */

undefined4 thunk_FUN_00402ddc(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402ddc();
  return uVar1;
}



/* ==== FUN_0040745d @ 0040745d ==== 
 * signature: undefined __register FUN_0040745d(void)
 * body: 0040745d-0040745e
 */

void FUN_0040745d(void)

{
  int unaff_EBP;
  
  FUN_00403198((int *)(unaff_EBP + -8),2);
  return;
}



/* ==== FUN_0040745f @ 0040745f ==== 
 * signature: undefined __register FUN_0040745f(void)
 * body: 0040745f-00407467
 */

void FUN_0040745f(void)

{
  return;
}



/* ==== FUN_00407468 @ 00407468 ==== 
 * signature: undefined __register FUN_00407468(int param_1, int * param_2)
 * body: 00407468-004074f2
 */

void FUN_00407468(int param_1,int *param_2)

{
  DWORD DVar1;
  byte *pbVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_124;
  code *pcStack_120;
  code *pcStack_11c;
  CHAR local_10c [260];
  undefined *local_8;
  
  pcStack_11c = (code *)&stack0xfffffffc;
  local_8 = (undefined *)0x0;
  pcStack_120 = thunk_FUN_00402ddc;
  uStack_124 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_124;
  if (param_1 == 0) {
    pcStack_11c = (code *)&stack0xfffffffc;
    DVar1 = ImportThunk_00404b24((HMODULE)0x0,local_10c,0x104);
    FUN_00403258(param_2,(undefined4 *)local_10c,DVar1);
  }
  else {
    FUN_00407344((int *)&local_8);
    pbVar2 = FUN_004034b0(local_8);
    while( true ) {
      pbVar2 = FUN_00407384(pbVar2,param_2);
      if ((param_1 == 1) || (*param_2 == 0)) break;
      param_1 = param_1 + -1;
    }
  }
  *in_FS_OFFSET = uStack_124;
  pcStack_11c = FUN_004074fa;
  pcStack_120 = (code *)0x4074f2;
  FUN_00403178((int *)&local_8);
  return;
}



/* ==== thunk_FUN_00402ddc @ 004074f3 ==== 
 * signature: undefined4 __register thunk_FUN_00402ddc(void)
 * body: 004074f3-004074f7
 * thunk to: FUN_00402ddc
 */

undefined4 thunk_FUN_00402ddc(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402ddc();
  return uVar1;
}



/* ==== FUN_004074f8 @ 004074f8 ==== 
 * signature: undefined __register FUN_004074f8(void)
 * body: 004074f8-004074f9
 */

void FUN_004074f8(void)

{
  int unaff_EBP;
  
  FUN_00403178((int *)(unaff_EBP + -4));
  return;
}



/* ==== FUN_004074fa @ 004074fa ==== 
 * signature: undefined __register FUN_004074fa(void)
 * body: 004074fa-00407500
 */

void FUN_004074fa(void)

{
  return;
}



/* ==== FUN_00407504 @ 00407504 ==== 
 * signature: undefined __register FUN_00407504(int param_1, int * param_2)
 * body: 00407504-00407532
 */

void FUN_00407504(int param_1,int *param_2)

{
  LPSTR pCVar1;
  
  FUN_0040320c(param_2,param_1);
  if (*param_2 != 0) {
    pCVar1 = FUN_00406fbc((LPCSTR)*param_2);
    if (*pCVar1 != '\\') {
      FUN_004032f4(param_2,(undefined4 *)(DelphiData_00407533 + 9));
    }
  }
  return;
}



/* ==== FUN_00407540 @ 00407540 ==== 
 * signature: undefined __register FUN_00407540(LPCSTR param_1, int * param_2)
 * body: 00407540-0040758b
 */

void FUN_00407540(LPCSTR param_1,int *param_2)

{
  int iVar1;
  LPSTR pCVar2;
  
  FUN_0040320c(param_2,(int)param_1);
  iVar1 = FUN_004032ec(*param_2);
  if (1 < iVar1) {
    pCVar2 = ImportThunk_00404c8c(param_1,param_1 + iVar1);
    if (*pCVar2 == '\\') {
      pCVar2 = ImportThunk_00404c8c(param_1,pCVar2);
      if (*pCVar2 != ':') {
        FUN_0040361c(param_2,iVar1 - 1);
      }
    }
  }
  return;
}



/* ==== FUN_0040758c @ 0040758c ==== 
 * signature: undefined __register FUN_0040758c(int param_1, int * param_2)
 * body: 0040758c-004075d5
 */

void FUN_0040758c(int param_1,int *param_2)

{
  char *pcVar1;
  LPSTR pCVar2;
  
  FUN_00405484(param_1,param_2);
  pcVar1 = FUN_00407008(' ',(LPCSTR)*param_2);
  if (pcVar1 != (char *)0x0) {
    if ((*(char *)*param_2 == '\"') && (pCVar2 = FUN_00406fbc((LPCSTR)*param_2), *pCVar2 == '\"')) {
      return;
    }
    FUN_004033ac(param_2,3);
  }
  return;
}



/* ==== FUN_004075e4 @ 004075e4 ==== 
 * signature: undefined __register FUN_004075e4(undefined * param_1, int * param_2)
 * body: 004075e4-00407635
 */

void FUN_004075e4(undefined *param_1,int *param_2)

{
  bool bVar1;
  DWORD DVar2;
  LPSTR lpszShortPath;
  LPCSTR lpszLongPath;
  
  FUN_0040361c(param_2,0x104);
  do {
    DVar2 = FUN_004032ec(*param_2);
    lpszShortPath = FUN_004034b0((undefined *)*param_2);
    lpszLongPath = FUN_004034b0(param_1);
    DVar2 = ImportThunk_00404b4c(lpszLongPath,lpszShortPath,DVar2);
    if (DVar2 == 0) {
      FUN_0040320c(param_2,(int)param_1);
      return;
    }
    bVar1 = FUN_00407788(param_2,DVar2);
  } while (!bVar1);
  return;
}



/* ==== FUN_00407638 @ 00407638 ==== 
 * signature: undefined __register FUN_00407638(int * param_1)
 * body: 00407638-00407660
 */

void FUN_00407638(int *param_1)

{
  CHAR local_108 [260];
  
  ImportThunk_00404b74(local_108,0x104);
  FUN_004056f0(local_108,param_1);
  return;
}



/* ==== FUN_00407664 @ 00407664 ==== 
 * signature: undefined __register FUN_00407664(int * param_1)
 * body: 00407664-0040768c
 */

void FUN_00407664(int *param_1)

{
  CHAR local_108 [260];
  
  ImportThunk_00404b5c(local_108,0x104);
  FUN_004056f0(local_108,param_1);
  return;
}



/* ==== FUN_00407690 @ 00407690 ==== 
 * signature: undefined __register FUN_00407690(int * param_1)
 * body: 00407690-00407747
 */

void FUN_00407690(int *param_1)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_24;
  code *pcStack_20;
  code *pcStack_1c;
  int local_c;
  int local_8;
  
  pcStack_1c = (code *)&stack0xfffffffc;
  local_8 = 0;
  local_c = 0;
  pcStack_20 = thunk_FUN_00402ddc;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  FUN_004072f4(DelphiData_00407756 + 10,param_1);
  if (*param_1 != 0) {
    uVar1 = FUN_004072d0((LPCSTR)*param_1);
    if ((char)uVar1 != '\0') goto LAB_0040770e;
  }
  FUN_004072f4(DelphiData_00407756 + 0x16,param_1);
  if (*param_1 != 0) {
    uVar1 = FUN_004072d0((LPCSTR)*param_1);
    if ((char)uVar1 != '\0') goto LAB_0040770e;
  }
  if (DAT_0040d07c == 2) {
    FUN_004072f4(DelphiData_00407756 + 0x26,param_1);
    if (*param_1 != 0) {
      uVar1 = FUN_004072d0((LPCSTR)*param_1);
      if ((char)uVar1 != '\0') goto LAB_0040770e;
    }
  }
  FUN_00407638(param_1);
LAB_0040770e:
  FUN_004055a8((undefined *)*param_1,&local_c);
  FUN_00407504(local_c,&local_8);
  FUN_0040320c(param_1,local_8);
  *in_FS_OFFSET = uStack_24;
  pcStack_1c = FUN_0040774f;
  pcStack_20 = (code *)0x407747;
  FUN_00403198(&local_c,2);
  return;
}



/* ==== thunk_FUN_00402ddc @ 00407748 ==== 
 * signature: undefined4 __register thunk_FUN_00402ddc(void)
 * body: 00407748-0040774c
 * thunk to: FUN_00402ddc
 */

undefined4 thunk_FUN_00402ddc(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402ddc();
  return uVar1;
}



/* ==== FUN_0040774d @ 0040774d ==== 
 * signature: undefined __register FUN_0040774d(void)
 * body: 0040774d-0040774e
 */

void FUN_0040774d(void)

{
  int unaff_EBP;
  
  FUN_00403198((int *)(unaff_EBP + -8),2);
  return;
}



/* ==== FUN_0040774f @ 0040774f ==== 
 * signature: undefined __register FUN_0040774f(void)
 * body: 0040774f-00407755
 */

void FUN_0040774f(void)

{
  return;
}



/* ==== FUN_00407788 @ 00407788 ==== 
 * signature: bool __register FUN_00407788(int * param_1, uint param_2)
 * body: 00407788-004077a9
 */

bool FUN_00407788(int *param_1,uint param_2)

{
  int iVar1;
  
  iVar1 = FUN_004032ec(*param_1);
  FUN_0040361c(param_1,param_2);
  return (int)param_2 < iVar1;
}



/* ==== FUN_004077ac @ 004077ac ==== 
 * signature: bool __register FUN_004077ac(void)
 * body: 004077ac-004077b6
 */

bool FUN_004077ac(void)

{
  return DAT_0040d07c == 2;
}



/* ==== FUN_004077b8 @ 004077b8 ==== 
 * signature: undefined __register FUN_004077b8(HKEY param_1, LPCSTR param_2, int * param_3, DWORD param_4, DWORD param_5)
 * body: 004077b8-00407860
 */

void FUN_004077b8(HKEY param_1,LPCSTR param_2,int *param_3,DWORD param_4,DWORD param_5)

{
  LSTATUS LVar1;
  LPBYTE lpData;
  undefined4 *in_FS_OFFSET;
  DWORD *lpcbData;
  undefined4 uStack_2c;
  code *pcStack_28;
  code *pcStack_24;
  undefined4 *local_14;
  DWORD local_10;
  DWORD local_c;
  int *local_8;
  
  pcStack_24 = (code *)&stack0xfffffffc;
  local_14 = (undefined4 *)0x0;
  pcStack_28 = thunk_FUN_00402ddc;
  uStack_2c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_2c;
  local_8 = param_3;
  LVar1 = ImportThunk_00404a64(param_1,param_2,(LPDWORD)0x0,&local_c,(LPBYTE)0x0,&local_10);
  if ((LVar1 == 0) && ((local_c == param_5 || (local_c == param_4)))) {
    if ((int)local_10 < 2) {
      FUN_00403178(local_8);
    }
    else {
      FUN_0040361c((int *)&local_14,local_10 - 1);
      lpcbData = &local_10;
      lpData = (LPBYTE)FUN_004034bc((int *)&local_14);
      LVar1 = ImportThunk_00404a64(param_1,param_2,(LPDWORD)0x0,(LPDWORD)0x0,lpData,lpcbData);
      if (LVar1 == 0) {
        FUN_004031c8(local_8,local_14);
      }
    }
  }
  *in_FS_OFFSET = uStack_2c;
  pcStack_24 = FUN_00407868;
  pcStack_28 = (code *)0x407860;
  FUN_00403178((int *)&local_14);
  return;
}



/* ==== thunk_FUN_00402ddc @ 00407861 ==== 
 * signature: undefined4 __register thunk_FUN_00402ddc(void)
 * body: 00407861-00407865
 * thunk to: FUN_00402ddc
 */

undefined4 thunk_FUN_00402ddc(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402ddc();
  return uVar1;
}



/* ==== FUN_00407866 @ 00407866 ==== 
 * signature: undefined __register FUN_00407866(void)
 * body: 00407866-00407867
 */

void FUN_00407866(void)

{
  int unaff_EBP;
  
  FUN_00403178((int *)(unaff_EBP + -0x10));
  return;
}



/* ==== FUN_00407868 @ 00407868 ==== 
 * signature: undefined __register FUN_00407868(void)
 * body: 00407868-00407872
 */

void FUN_00407868(void)

{
  return;
}



/* ==== FUN_00407874 @ 00407874 ==== 
 * signature: undefined __register FUN_00407874(HKEY param_1, LPCSTR param_2, int * param_3)
 * body: 00407874-0040787d
 */

void FUN_00407874(HKEY param_1,LPCSTR param_2,int *param_3)

{
  FUN_004077b8(param_1,param_2,param_3,2,1);
  return;
}



/* ==== FUN_00407880 @ 00407880 ==== 
 * signature: bool __register FUN_00407880(HKEY param_1, LPCSTR param_2)
 * body: 00407880-004078fc
 */

bool FUN_00407880(HKEY param_1,LPCSTR param_2)

{
  LSTATUS LVar1;
  DWORD dwIndex;
  bool bVar2;
  char local_14 [4];
  DWORD local_10;
  
  LVar1 = ImportThunk_00404a64(param_1,param_2,(LPDWORD)0x0,(LPDWORD)0x0,(LPBYTE)0x0,(LPDWORD)0x0);
  bVar2 = LVar1 == 0;
  if ((bVar2) && (((param_2 == (LPCSTR)0x0 || (*param_2 == '\0')) && (DAT_0040d07c != 2)))) {
    dwIndex = 0;
    while( true ) {
      local_10 = 2;
      LVar1 = ImportThunk_00404a4c
                        (param_1,dwIndex,local_14,&local_10,(LPDWORD)0x0,(LPDWORD)0x0,(LPBYTE)0x0,
                         (LPDWORD)0x0);
      if ((LVar1 != 0) && (LVar1 != 0xea)) {
        return false;
      }
      if ((LVar1 == 0) && (local_14[0] == '\0')) break;
      dwIndex = dwIndex + 1;
    }
    bVar2 = true;
  }
  return bVar2;
}



/* ==== FUN_00407900 @ 00407900 ==== 
 * signature: undefined __register FUN_00407900(HKEY param_1, LPCSTR param_2)
 * body: 00407900-004079ef
 */

void FUN_00407900(HKEY param_1,LPCSTR param_2)

{
  code *pcVar1;
  LSTATUS LVar2;
  LPSTR lpName;
  LPCSTR pCVar3;
  int iVar4;
  DWORD dwIndex;
  undefined4 *in_FS_OFFSET;
  DWORD *lpcchName;
  LPDWORD lpReserved;
  LPSTR lpClass;
  LPDWORD lpcchClass;
  _FILETIME *lpftLastWriteTime;
  undefined4 uStack_34;
  code *pcStack_30;
  code *pcStack_2c;
  _FILETIME local_1c;
  DWORD local_14;
  DWORD local_10;
  undefined *local_c;
  HKEY local_8;
  
  pcStack_2c = (code *)&stack0xfffffffc;
  local_c = (undefined *)0x0;
  pcStack_30 = thunk_FUN_00402ddc;
  uStack_34 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_34;
  pcVar1 = (code *)&stack0xfffffffc;
  if (DAT_0040d07c == 2) {
    LVar2 = ImportThunk_00404a54(param_1,param_2,0,9,&local_8);
    pcVar1 = pcStack_2c;
    if (LVar2 == 0) {
      LVar2 = ImportThunk_00404a5c
                        (local_8,(LPSTR)0x0,(LPDWORD)0x0,(LPDWORD)0x0,(LPDWORD)0x0,&local_14,
                         (LPDWORD)0x0,(LPDWORD)0x0,(LPDWORD)0x0,(LPDWORD)0x0,(LPDWORD)0x0,
                         (PFILETIME)0x0);
      if (LVar2 == 0) {
        if ((int)local_14 < 1) {
          local_14 = 1;
        }
        FUN_0040361c((int *)&local_c,local_14);
        dwIndex = 0;
        while( true ) {
          local_10 = local_14 + 1;
          lpftLastWriteTime = &local_1c;
          lpcchClass = (LPDWORD)0x0;
          lpClass = (LPSTR)0x0;
          lpReserved = (LPDWORD)0x0;
          lpcchName = &local_10;
          lpName = FUN_004034b0(local_c);
          LVar2 = ImportThunk_00404a44
                            (local_8,dwIndex,lpName,lpcchName,lpReserved,lpClass,lpcchClass,
                             lpftLastWriteTime);
          if (LVar2 != 0) break;
          pCVar3 = FUN_004034b0(local_c);
          iVar4 = FUN_00407900(local_8,pCVar3);
          if (iVar4 != 0) {
            dwIndex = dwIndex + 1;
          }
        }
      }
      ImportThunk_00404a24(local_8);
      pcVar1 = pcStack_2c;
    }
  }
  pcStack_2c = pcVar1;
  ImportThunk_00404a34(param_1,param_2);
  *in_FS_OFFSET = uStack_34;
  pcStack_2c = FUN_004079f7;
  pcStack_30 = (code *)0x4079ef;
  FUN_00403178((int *)&local_c);
  return;
}



/* ==== thunk_FUN_00402ddc @ 004079f0 ==== 
 * signature: undefined4 __register thunk_FUN_00402ddc(void)
 * body: 004079f0-004079f4
 * thunk to: FUN_00402ddc
 */

undefined4 thunk_FUN_00402ddc(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402ddc();
  return uVar1;
}



/* ==== FUN_004079f5 @ 004079f5 ==== 
 * signature: undefined __register FUN_004079f5(void)
 * body: 004079f5-004079f6
 */

void FUN_004079f5(void)

{
  int unaff_EBP;
  
  FUN_00403178((int *)(unaff_EBP + -8));
  return;
}



/* ==== FUN_004079f7 @ 004079f7 ==== 
 * signature: undefined __register FUN_004079f7(void)
 * body: 004079f7-004079ff
 */

void FUN_004079f7(void)

{
  return;
}



/* ==== FUN_00407a00 @ 00407a00 ==== 
 * signature: LSTATUS __register FUN_00407a00(HKEY param_1, LPCSTR param_2)
 * body: 00407a00-00407a77
 */

LSTATUS FUN_00407a00(HKEY param_1,LPCSTR param_2)

{
  LSTATUS LVar1;
  HKEY local_18;
  DWORD local_14;
  DWORD local_10;
  
  LVar1 = ImportThunk_00404a54(param_1,param_2,0,1,&local_18);
  if (LVar1 == 0) {
    LVar1 = ImportThunk_00404a5c
                      (local_18,(LPSTR)0x0,(LPDWORD)0x0,(LPDWORD)0x0,&local_14,(LPDWORD)0x0,
                       (LPDWORD)0x0,&local_10,(LPDWORD)0x0,(LPDWORD)0x0,(LPDWORD)0x0,(PFILETIME)0x0)
    ;
    ImportThunk_00404a24(local_18);
    if (LVar1 == 0) {
      if ((local_14 == 0) && (local_10 == 0)) {
        LVar1 = ImportThunk_00404a34(param_1,param_2);
      }
      else {
        LVar1 = 0x91;
      }
    }
  }
  return LVar1;
}



/* ==== FUN_00407a78 @ 00407a78 ==== 
 * signature: PVOID __register FUN_00407a78(DWORD param_1)
 * body: 00407a78-00407c3d
 */

PVOID FUN_00407a78(DWORD param_1)

{
  undefined1 uVar1;
  undefined3 extraout_var;
  BOOL BVar2;
  DWORD DVar3;
  HMODULE hModule;
  int iVar4;
  PVOID pvVar5;
  HANDLE pvVar6;
  undefined3 extraout_var_00;
  undefined3 extraout_var_01;
  undefined3 extraout_var_02;
  int *TokenInformation;
  undefined3 extraout_var_03;
  FARPROC pFVar7;
  int iVar8;
  undefined4 *in_FS_OFFSET;
  undefined4 uVar9;
  byte *lpProcName;
  HANDLE *ppvVar10;
  DWORD local_18;
  HANDLE local_14;
  int local_10;
  PSID local_c;
  byte local_5;
  
  if (DAT_0040d07c != 2) {
    local_5 = 1;
    uVar1 = FUN_00407c63();
    return (PVOID)CONCAT31(extraout_var,uVar1);
  }
  local_5 = 0;
  BVar2 = ImportThunk_004049ec
                    ((PSID_IDENTIFIER_AUTHORITY)&DAT_0040d158,'\x02',0x20,param_1,0,0,0,0,0,0,
                     &local_c);
  if (BVar2 == 0) {
    return (PVOID)(uint)local_5;
  }
  *in_FS_OFFSET = &stack0xffffffd0;
  pFVar7 = (FARPROC)0x0;
  DVar3 = ImportThunk_00404b64();
  if (4 < ((ushort)DVar3 & 0xff)) {
    lpProcName = DelphiData_00407c6c;
    hModule = ImportThunk_00404b2c((LPCSTR)(DelphiData_00407c6c + 0x18));
    pFVar7 = ImportThunk_00404b3c(hModule,(LPCSTR)lpProcName);
  }
  if (pFVar7 != (FARPROC)0x0) {
    uVar9 = 0;
    iVar4 = (*pFVar7)();
    if (iVar4 != 0) {
      local_5 = local_10 != 0;
      pvVar5 = (PVOID)FUN_00407c45();
      return pvVar5;
    }
    *in_FS_OFFSET = uVar9;
    pvVar5 = ImportThunk_004049fc(local_c);
    return pvVar5;
  }
  ppvVar10 = &local_14;
  BVar2 = 1;
  DVar3 = 8;
  pvVar6 = ImportThunk_00404aec();
  BVar2 = ImportThunk_00404a1c(pvVar6,DVar3,BVar2,ppvVar10);
  if (BVar2 == 0) {
    DVar3 = ImportThunk_00404b14();
    if (DVar3 != 0x3f0) {
      FUN_00402f34();
      uVar1 = FUN_00407c63();
      return (PVOID)CONCAT31(extraout_var_00,uVar1);
    }
    ppvVar10 = &local_14;
    DVar3 = 8;
    pvVar6 = ImportThunk_00404ae4();
    BVar2 = ImportThunk_00404a14(pvVar6,DVar3,ppvVar10);
    if (BVar2 == 0) {
      FUN_00402f34();
      uVar1 = FUN_00407c63();
      return (PVOID)CONCAT31(extraout_var_01,uVar1);
    }
  }
  uVar9 = *in_FS_OFFSET;
  *in_FS_OFFSET = &stack0xffffffc4;
  local_18 = 0;
  BVar2 = ImportThunk_00404a04(local_14,TokenGroups,(LPVOID)0x0,0,&local_18);
  if (BVar2 == 0) {
    DVar3 = ImportThunk_00404b14();
    if (DVar3 != 0x7a) {
      FUN_00402f34();
      FUN_00402f34();
      uVar1 = FUN_00407c63();
      return (PVOID)CONCAT31(extraout_var_02,uVar1);
    }
  }
  TokenInformation = (int *)FUN_0040258c(local_18);
  BVar2 = ImportThunk_00404a04(local_14,TokenGroups,TokenInformation,local_18,&local_18);
  if (BVar2 == 0) {
    FUN_00402f34();
    FUN_00402f34();
    uVar1 = FUN_00407c63();
    return (PVOID)CONCAT31(extraout_var_03,uVar1);
  }
  iVar4 = *TokenInformation;
  if (-1 < iVar4 + -1) {
    iVar8 = 0;
    do {
      BVar2 = ImportThunk_004049f4(local_c,(PSID)TokenInformation[iVar8 * 2 + 1]);
      if ((BVar2 != 0) && ((TokenInformation[iVar8 * 2 + 2] & 0x14U) == 4)) {
        local_5 = 1;
        break;
      }
      iVar8 = iVar8 + 1;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  *in_FS_OFFSET = uVar9;
  FUN_004025a4((int)TokenInformation);
  pvVar5 = (PVOID)ImportThunk_00404a74(local_14);
  return pvVar5;
}



/* ==== thunk_FUN_00402ddc @ 00407c3e ==== 
 * signature: undefined4 __register thunk_FUN_00402ddc(void)
 * body: 00407c3e-00407c42
 * thunk to: FUN_00402ddc
 */

undefined4 thunk_FUN_00402ddc(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402ddc();
  return uVar1;
}



/* ==== FUN_00407c43 @ 00407c43 ==== 
 * signature: undefined __register FUN_00407c43(void)
 * body: 00407c43-00407c44
 */

void FUN_00407c43(void)

{
  int unaff_EBP;
  
  FUN_004025a4(*(int *)(unaff_EBP + -0x18));
  ImportThunk_00404a74(*(HANDLE *)(unaff_EBP + -0x10));
  return;
}



/* ==== FUN_00407c45 @ 00407c45 ==== 
 * signature: undefined __register FUN_00407c45(void)
 * body: 00407c45-00407c5b
 */

void FUN_00407c45(void)

{
  int unaff_EBP;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_00000000;
  code *pcStack00000008;
  
  *in_FS_OFFSET = in_stack_00000000;
  pcStack00000008 = FUN_00407c63;
  ImportThunk_004049fc(*(PSID *)(unaff_EBP + -8));
  return;
}



/* ==== thunk_FUN_00402ddc @ 00407c5c ==== 
 * signature: undefined4 __register thunk_FUN_00402ddc(void)
 * body: 00407c5c-00407c60
 * thunk to: FUN_00402ddc
 */

undefined4 thunk_FUN_00402ddc(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402ddc();
  return uVar1;
}



/* ==== FUN_00407c61 @ 00407c61 ==== 
 * signature: undefined __register FUN_00407c61(void)
 * body: 00407c61-00407c62
 */

void FUN_00407c61(void)

{
  int unaff_EBP;
  
  ImportThunk_004049fc(*(PSID *)(unaff_EBP + -8));
  return;
}



/* ==== FUN_00407c63 @ 00407c63 ==== 
 * signature: undefined1 __register FUN_00407c63(void)
 * body: 00407c63-00407c6b
 */

undefined1 FUN_00407c63(void)

{
  int unaff_EBP;
  
  return *(undefined1 *)(unaff_EBP + -1);
}



/* ==== FUN_00407c94 @ 00407c94 ==== 
 * signature: undefined __register FUN_00407c94(void)
 * body: 00407c94-00407c9e
 */

void FUN_00407c94(void)

{
  FUN_00407a78(0x220);
  return;
}



/* ==== FUN_00407ca0 @ 00407ca0 ==== 
 * signature: undefined4 __register FUN_00407ca0(void)
 * body: 00407ca0-00407cb1
 */

undefined4 FUN_00407ca0(void)

{
  undefined1 *in_stack_00000010;
  
  *in_stack_00000010 = 1;
  return 1;
}



/* ==== FUN_00407cb4 @ 00407cb4 ==== 
 * signature: undefined __register FUN_00407cb4(undefined * param_1)
 * body: 00407cb4-00407d0b
 */

void FUN_00407cb4(undefined *param_1)

{
  HDC hdc;
  LPCSTR lpLogfont;
  undefined4 *in_FS_OFFSET;
  code *lpProc;
  undefined1 *lParam;
  undefined4 uVar1;
  undefined1 local_5;
  
  local_5 = 0;
  hdc = ImportThunk_00404cf4((HWND)0x0);
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = &stack0xffffffe4;
  lParam = &local_5;
  lpProc = FUN_00407ca0;
  lpLogfont = FUN_004034b0(param_1);
  ImportThunk_00404c2c(hdc,lpLogfont,lpProc,(LPARAM)lParam);
  *in_FS_OFFSET = uVar1;
  ImportThunk_00404d7c((HWND)0x0,hdc);
  return;
}



/* ==== thunk_FUN_00402ddc @ 00407d0c ==== 
 * signature: undefined4 __register thunk_FUN_00402ddc(void)
 * body: 00407d0c-00407d10
 * thunk to: FUN_00402ddc
 */

undefined4 thunk_FUN_00402ddc(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402ddc();
  return uVar1;
}



/* ==== FUN_00407d11 @ 00407d11 ==== 
 * signature: undefined __register FUN_00407d11(void)
 * body: 00407d11-00407d12
 */

void FUN_00407d11(void)

{
  int unaff_EBP;
  
  ImportThunk_00404d7c((HWND)0x0,*(HDC *)(unaff_EBP + -8));
  return;
}



/* ==== FUN_00407d13 @ 00407d13 ==== 
 * signature: undefined1 __register FUN_00407d13(void)
 * body: 00407d13-00407d1a
 */

undefined1 FUN_00407d13(void)

{
  int unaff_EBP;
  
  return *(undefined1 *)(unaff_EBP + -1);
}



/* ==== FUN_00407d1c @ 00407d1c ==== 
 * signature: undefined __register FUN_00407d1c(undefined * param_1, UINT param_2)
 * body: 00407d1c-00407d6f
 */

void FUN_00407d1c(undefined *param_1,UINT param_2)

{
  LPCSTR lpLibFileName;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_2c;
  code *pcStack_28;
  undefined1 *puStack_24;
  undefined4 uStack_20;
  code *pcStack_1c;
  
  pcStack_1c = (code *)0x407d2b;
  ImportThunk_00404bd4(param_2);
  pcStack_1c = thunk_FUN_00402ddc;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  pcStack_28 = thunk_FUN_00402ddc;
  uStack_2c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_2c;
  puStack_24 = &stack0xfffffffc;
  lpLibFileName = FUN_004034b0(param_1);
  ImportThunk_00404b7c(lpLibFileName);
  *in_FS_OFFSET = uStack_2c;
  return;
}



/* ==== thunk_FUN_00402ddc @ 00407d70 ==== 
 * signature: undefined4 __register thunk_FUN_00402ddc(void)
 * body: 00407d70-00407d74
 * thunk to: FUN_00402ddc
 */

undefined4 thunk_FUN_00402ddc(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402ddc();
  return uVar1;
}



/* ==== FUN_00407d75 @ 00407d75 ==== 
 * signature: undefined __register FUN_00407d75(void)
 * body: 00407d75-00407d76
 */

void FUN_00407d75(void)

{
  return;
}



/* ==== FUN_00407d77 @ 00407d77 ==== 
 * signature: undefined __register FUN_00407d77(void)
 * body: 00407d77-00407d8d
 */

void FUN_00407d77(void)

{
  int unaff_EBP;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_00000000;
  code *pcStack00000008;
  
  *in_FS_OFFSET = in_stack_00000000;
  pcStack00000008 = FUN_00407d95;
  ImportThunk_00404bd4(*(UINT *)(unaff_EBP + -0xc));
  return;
}



/* ==== thunk_FUN_00402ddc @ 00407d8e ==== 
 * signature: undefined4 __register thunk_FUN_00402ddc(void)
 * body: 00407d8e-00407d92
 * thunk to: FUN_00402ddc
 */

undefined4 thunk_FUN_00402ddc(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402ddc();
  return uVar1;
}



/* ==== FUN_00407d93 @ 00407d93 ==== 
 * signature: undefined __register FUN_00407d93(void)
 * body: 00407d93-00407d94
 */

void FUN_00407d93(void)

{
  int unaff_EBP;
  
  ImportThunk_00404bd4(*(UINT *)(unaff_EBP + -0xc));
  return;
}



/* ==== FUN_00407d95 @ 00407d95 ==== 
 * signature: undefined4 __register FUN_00407d95(void)
 * body: 00407d95-00407d9c
 */

undefined4 FUN_00407d95(void)

{
  int unaff_EBP;
  
  return *(undefined4 *)(unaff_EBP + -8);
}



/* ==== FUN_00407da0 @ 00407da0 ==== 
 * signature: undefined __register FUN_00407da0(int param_1, int * param_2)
 * body: 00407da0-00407dce
 */

void FUN_00407da0(int param_1,int *param_2)

{
  byte *pbVar1;
  
  FUN_0040320c(param_2,param_1);
  if (*param_2 != 0) {
    pbVar1 = (byte *)FUN_00406fbc((LPCSTR)*param_2);
    if (0x2e < *pbVar1) {
      FUN_004032f4(param_2,(undefined4 *)(DelphiData_00407dcf + 9));
    }
  }
  return;
}



/* ==== FUN_00407ddc @ 00407ddc ==== 
 * signature: undefined __register FUN_00407ddc(void)
 * body: 00407ddc-00407e0c
 */

void FUN_00407ddc(void)

{
  uint uVar1;
  uint *puVar2;
  int iVar3;
  uint uVar4;
  
  uVar4 = 0;
  puVar2 = &DAT_0040e580;
  do {
    iVar3 = 8;
    uVar1 = uVar4;
    do {
      if ((uVar1 & 1) == 0) {
        uVar1 = uVar1 >> 1;
      }
      else {
        uVar1 = uVar1 >> 1 ^ 0xedb88320;
      }
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
    *puVar2 = uVar1;
    uVar4 = uVar4 + 1;
    puVar2 = puVar2 + 1;
  } while (uVar4 != 0x100);
  return;
}



/* ==== FUN_00407e10 @ 00407e10 ==== 
 * signature: uint __register FUN_00407e10(uint param_1, byte * param_2, int param_3)
 * body: 00407e10-00407e5e
 */

uint FUN_00407e10(uint param_1,byte *param_2,int param_3)

{
  if (DAT_0040e57c == '\0') {
    FUN_00407ddc();
    DAT_0040e57c = '\x01';
  }
  for (; param_3 != 0; param_3 = param_3 + -1) {
    param_1 = (&DAT_0040e580)[(ushort)((ushort)param_1 & 0xff ^ (ushort)*param_2)] ^ param_1 >> 8;
    param_2 = param_2 + 1;
  }
  return param_1;
}



/* ==== FUN_00407e60 @ 00407e60 ==== 
 * signature: uint __register FUN_00407e60(byte * param_1, int param_2)
 * body: 00407e60-00407e77
 */

uint FUN_00407e60(byte *param_1,int param_2)

{
  uint uVar1;
  
  uVar1 = FUN_00407e10(0xffffffff,param_1,param_2);
  return uVar1 ^ 0xffffffff;
}



/* ==== FUN_00407e78 @ 00407e78 ==== 
 * signature: undefined __register FUN_00407e78(char * param_1, int param_2, int param_3, int * param_4)
 * body: 00407e78-00407f58
 */

void FUN_00407e78(char *param_1,int param_2,int param_3,int *param_4)

{
  char *pcVar1;
  byte *pbVar2;
  char *pcVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_2c;
  code *pcStack_28;
  code *pcStack_24;
  undefined4 *local_14;
  undefined4 *local_10;
  int local_c;
  int local_8;
  
  pcStack_24 = (code *)&stack0xfffffffc;
  local_14 = (undefined4 *)0x0;
  local_10 = (undefined4 *)0x0;
  pcStack_28 = thunk_FUN_00402ddc;
  uStack_2c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_2c;
  local_c = param_3;
  local_8 = param_2;
  FUN_00403178(param_4);
  if (param_1 != (char *)0x0) {
    while( true ) {
      pcVar1 = FUN_004056ac(param_1,'%');
      if (pcVar1 == (char *)0x0) break;
      pcVar3 = param_1;
      if (param_1 != pcVar1) {
        FUN_00403258((int *)&local_10,(undefined4 *)param_1,(int)pcVar1 - (int)param_1);
        FUN_004032f4(param_4,local_10);
        pcVar3 = pcVar1;
      }
      pbVar2 = (byte *)(pcVar1 + 1);
      if ((*pbVar2 < 0x31) || (local_c + 0x31 < (int)(uint)*pbVar2)) {
        FUN_004032f4(param_4,(undefined4 *)(DelphiData_00407f69 + 0xb));
        param_1 = pcVar3 + 1;
        if (*pbVar2 == 0x25) {
          param_1 = pcVar3 + 2;
        }
      }
      else {
        FUN_004032f4(param_4,*(undefined4 **)(local_8 + -0xc4 + (uint)*pbVar2 * 4));
        param_1 = pcVar3 + 2;
      }
    }
    FUN_004032a4((int *)&local_14,param_1);
    FUN_004032f4(param_4,local_14);
  }
  *in_FS_OFFSET = uStack_2c;
  pcStack_24 = FUN_00407f60;
  pcStack_28 = (code *)0x407f58;
  FUN_00403198((int *)&local_14,2);
  return;
}



/* ==== thunk_FUN_00402ddc @ 00407f59 ==== 
 * signature: undefined4 __register thunk_FUN_00402ddc(void)
 * body: 00407f59-00407f5d
 * thunk to: FUN_00402ddc
 */

undefined4 thunk_FUN_00402ddc(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402ddc();
  return uVar1;
}



/* ==== FUN_00407f5e @ 00407f5e ==== 
 * signature: undefined __register FUN_00407f5e(void)
 * body: 00407f5e-00407f5f
 */

void FUN_00407f5e(void)

{
  int unaff_EBP;
  
  FUN_00403198((int *)(unaff_EBP + -0x10),2);
  return;
}



/* ==== FUN_00407f60 @ 00407f60 ==== 
 * signature: undefined __register FUN_00407f60(void)
 * body: 00407f60-00407f68
 */

void FUN_00407f60(void)

{
  return;
}



/* ==== FUN_00407f78 @ 00407f78 ==== 
 * signature: undefined __register FUN_00407f78(byte param_1, int param_2, int param_3, int * param_4)
 * body: 00407f78-00407fa7
 */

void FUN_00407f78(byte param_1,int param_2,int param_3,int *param_4)

{
  char *pcVar1;
  
  pcVar1 = FUN_004034b0(*(undefined **)(&DAT_0040e980 + (uint)param_1 * 4));
  FUN_00407e78(pcVar1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_00407fa8 @ 00407fa8 ==== 
 * signature: undefined __register FUN_00407fa8(byte param_1, undefined4 param_2, int * param_3)
 * body: 00407fa8-00407fc8
 */

void FUN_00407fa8(byte param_1,undefined4 param_2,int *param_3)

{
  undefined4 local_10;
  
  local_10 = param_2;
  FUN_00407f78(param_1,(int)&local_10,0,param_3);
  return;
}



/* ==== FUN_00407fcc @ 00407fcc ==== 
 * signature: undefined __register FUN_00407fcc(void)
 * body: 00407fcc-00407fe5
 */

void FUN_00407fcc(void)

{
  char cVar1;
  int *piVar2;
  
  cVar1 = -0x3e;
  piVar2 = (int *)&DAT_0040e980;
  do {
    FUN_00403178(piVar2);
    piVar2 = piVar2 + 1;
    cVar1 = cVar1 + -1;
  } while (cVar1 != '\0');
  return;
}



/* ==== FUN_00407fe8 @ 00407fe8 ==== 
 * signature: undefined __register FUN_00407fe8(undefined4 param_1, undefined4 param_2)
 * body: 00407fe8-00407ffe
 */

void FUN_00407fe8(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_004061c0(0x404e50,CONCAT31((int3)((uint)param_2 >> 8),1),
                       (undefined4 *)(DelphiData_00407fff + 9));
  FUN_00402e94(iVar1);
  return;
}



/* ==== FUN_00408050 @ 00408050 ==== 
 * signature: undefined __register FUN_00408050(int * param_1, uint param_2)
 * body: 00408050-004080fa
 */

void FUN_00408050(int *param_1,uint param_2)

{
  int *piVar1;
  byte *pbVar2;
  uint uVar3;
  uint extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 uVar4;
  undefined4 extraout_EDX_02;
  char cVar5;
  byte *pbVar6;
  byte *pbVar7;
  bool bVar8;
  
  bVar8 = param_2 == 0x50;
  piVar1 = param_1;
  uVar3 = param_2;
  if (0x50 < (int)param_2) {
    piVar1 = FUN_004026d4(param_1,(int *)s_Inno_Setup_Messages__4_0_0a__0040d1a0,0x40);
    uVar3 = extraout_EDX;
    if (bVar8) goto LAB_00408076;
  }
  FUN_00407fe8(piVar1,uVar3);
LAB_00408076:
  uVar3 = param_1[0x11];
  if (((uVar3 != ~param_1[0x12]) || (param_2 != uVar3)) || (param_1[0x10] != 0xc2)) {
    FUN_00407fe8(uVar3,~param_1[0x12]);
  }
  pbVar6 = (byte *)(param_1 + 0x14);
  pbVar7 = (byte *)((int)param_1 + param_1[0x11]);
  pbVar2 = (byte *)FUN_00407e60(pbVar6,(int)pbVar7 - (int)pbVar6);
  if ((pbVar2 != (byte *)param_1[0x13]) ||
     (pbVar2 = pbVar7, uVar4 = extraout_EDX_00, pbVar7[-1] != 0)) {
    pbVar2 = (byte *)FUN_00407fe8(pbVar2,extraout_EDX_00);
    uVar4 = extraout_EDX_01;
  }
  cVar5 = -0x3e;
  piVar1 = (int *)&DAT_0040e980;
  do {
    if (pbVar7 <= pbVar6) {
      FUN_00407fe8(pbVar2,uVar4);
    }
    uVar3 = FUN_00405624((char *)pbVar6);
    pbVar2 = (byte *)FUN_00403258(piVar1,(undefined4 *)pbVar6,uVar3);
    pbVar6 = pbVar6 + uVar3 + 1;
    piVar1 = piVar1 + 1;
    cVar5 = cVar5 + -1;
    uVar4 = extraout_EDX_02;
  } while (cVar5 != '\0');
  return;
}



/* ==== FUN_004080fc @ 004080fc ==== 
 * signature: undefined __register FUN_004080fc(LPCSTR param_1, int param_2, undefined1 param_3)
 * body: 004080fc-004082bd
 */

void FUN_004080fc(LPCSTR param_1,int param_2,undefined1 param_3)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 *in_FS_OFFSET;
  undefined1 uVar5;
  undefined4 uStack_1d8;
  code *pcStack_1d4;
  undefined4 uStack_1cc;
  code *pcStack_1c8;
  undefined1 *puStack_1c4;
  LPCSTR local_1ac;
  undefined1 local_1a8;
  int local_1a4;
  uint local_1a0;
  uint local_19c;
  int local_194 [16];
  undefined4 local_154 [83];
  int *local_8;
  
  FUN_00407fcc();
  uVar1 = FUN_004072bc(param_1);
  if ((char)uVar1 == '\0') {
    local_1a8 = 0xb;
    puStack_1c4 = (undefined1 *)0x408145;
    local_1ac = param_1;
    uVar1 = FUN_004061f4(0x404e50,CONCAT31((int3)((uint)extraout_EDX >> 8),1),
                         DelphiData_00408328 + 8,0,&local_1ac);
    puStack_1c4 = (undefined1 *)0x40814a;
    FUN_00402e94(uVar1);
  }
  puStack_1c4 = (undefined1 *)0x408157;
  FUN_00403e91(local_154,param_1);
  puStack_1c4 = (undefined1 *)0x40816d;
  DAT_0040e033 = param_3;
  FUN_00404459(local_154,1);
  puStack_1c4 = (undefined1 *)0x408172;
  FUN_0040264c();
  pcStack_1c8 = thunk_FUN_00402ddc;
  uStack_1cc = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1cc;
  puStack_1c4 = &stack0xfffffffc;
  FUN_0040404c(local_154);
  iVar2 = FUN_0040264c();
  iVar4 = param_2 + 0x50;
  uVar5 = iVar2 == iVar4;
  if (iVar2 < iVar4) {
    FUN_00407fe8(iVar2,iVar4);
  }
  FUN_00404490(local_154,param_2);
  FUN_0040264c();
  pcStack_1d4 = (code *)0x4081c6;
  FUN_00403f34(local_154,local_194,0x40,(uint *)0x0);
  FUN_0040264c();
  piVar3 = FUN_004026d4(local_194,(int *)s_Inno_Setup_Messages__4_0_0a__0040d1a0,0x40);
  if (!(bool)uVar5) {
    FUN_00407fe8(piVar3,extraout_EDX_00);
  }
  pcStack_1d4 = (code *)0x4081ff;
  FUN_00403f34(local_154,&local_1a4,0x10,(uint *)0x0);
  FUN_0040264c();
  if (((~local_19c != local_1a0) || ((int)local_1a0 < 0x51)) || (local_1a4 != 0xc2)) {
    FUN_00407fe8(local_1a0,~local_19c);
  }
  FUN_0040404c(local_154);
  iVar4 = FUN_0040264c();
  iVar2 = local_1a0 + param_2 + 0x2c;
  if (iVar4 < iVar2) {
    FUN_00407fe8(iVar4,iVar2);
  }
  FUN_00404490(local_154,param_2);
  FUN_0040264c();
  piVar3 = (int *)FUN_0040258c(local_1a0);
  pcStack_1d4 = thunk_FUN_00402ddc;
  uStack_1d8 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1d8;
  local_8 = piVar3;
  FUN_00403f34(local_154,piVar3,local_1a0,(uint *)0x0);
  FUN_0040264c();
  FUN_00408050(piVar3,local_1a0);
  *in_FS_OFFSET = uStack_1d8;
  pcStack_1d4 = (code *)0x4082bd;
  FUN_004025a4((int)local_8);
  return;
}



/* ==== thunk_FUN_00402ddc @ 004082be ==== 
 * signature: undefined4 __register thunk_FUN_00402ddc(void)
 * body: 004082be-004082c2
 * thunk to: FUN_00402ddc
 */

undefined4 thunk_FUN_00402ddc(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402ddc();
  return uVar1;
}



/* ==== FUN_004082c3 @ 004082c3 ==== 
 * signature: undefined __register FUN_004082c3(void)
 * body: 004082c3-004082c4
 */

void FUN_004082c3(void)

{
  int unaff_EBP;
  
  FUN_004025a4(*(int *)(unaff_EBP + -4));
  return;
}



/* ==== FUN_004082c5 @ 004082c5 ==== 
 * signature: undefined __register FUN_004082c5(void)
 * body: 004082c5-00408319
 */

void FUN_004082c5(void)

{
  int *piVar1;
  undefined4 extraout_EDX;
  int unaff_EBP;
  undefined4 *in_FS_OFFSET;
  undefined1 in_ZF;
  undefined4 in_stack_00000000;
  undefined4 uStack00000004;
  code *pcStack00000008;
  
  FUN_00403f34((undefined4 *)(unaff_EBP + -0x150),&DAT_0040ec88,0x2c,(uint *)0x0);
  FUN_0040264c();
  piVar1 = FUN_004026d4((int *)&DAT_0040ec88,(int *)&DAT_0040d1e0,8);
  if (!(bool)in_ZF) {
    FUN_00407fe8(piVar1,extraout_EDX);
  }
  *in_FS_OFFSET = in_stack_00000000;
  pcStack00000008 = FUN_00408321;
  uStack00000004 = 0x408314;
  FUN_00403f98((undefined *)(unaff_EBP + -0x150));
  uStack00000004 = 0x408319;
  FUN_0040264c();
  return;
}



/* ==== thunk_FUN_00402ddc @ 0040831a ==== 
 * signature: undefined4 __register thunk_FUN_00402ddc(void)
 * body: 0040831a-0040831e
 * thunk to: FUN_00402ddc
 */

undefined4 thunk_FUN_00402ddc(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402ddc();
  return uVar1;
}



/* ==== FUN_0040831f @ 0040831f ==== 
 * signature: undefined __register FUN_0040831f(void)
 * body: 0040831f-00408320
 */

void FUN_0040831f(void)

{
  int unaff_EBP;
  
  FUN_00403f98((undefined *)(unaff_EBP + -0x150));
  FUN_0040264c();
  return;
}



/* ==== FUN_00408321 @ 00408321 ==== 
 * signature: undefined __register FUN_00408321(void)
 * body: 00408321-00408327
 */

void FUN_00408321(void)

{
  return;
}



/* ==== FUN_00408390 @ 00408390 ==== 
 * signature: undefined __register FUN_00408390(void)
 * body: 00408390-00408395
 */

void FUN_00408390(void)

{
  FUN_00407fcc();
  return;
}



/* ==== FUN_00408398 @ 00408398 ==== 
 * signature: undefined __register FUN_00408398(void)
 * body: 00408398-004083c3
 */

void FUN_00408398(void)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  code *pcStack_18;
  undefined1 *puStack_14;
  
  puStack_14 = &stack0xfffffffc;
  pcStack_18 = thunk_FUN_00402ddc;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  FUN_00403c70((undefined4 *)&DAT_0040d1e8);
  *in_FS_OFFSET = uStack_1c;
  return;
}



/* ==== thunk_FUN_00402ddc @ 004083c4 ==== 
 * signature: undefined4 __register thunk_FUN_00402ddc(void)
 * body: 004083c4-004083c8
 * thunk to: FUN_00402ddc
 */

undefined4 thunk_FUN_00402ddc(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402ddc();
  return uVar1;
}



/* ==== FUN_004083c9 @ 004083c9 ==== 
 * signature: undefined __register FUN_004083c9(void)
 * body: 004083c9-004083ca
 */

void FUN_004083c9(void)

{
  return;
}



/* ==== FUN_004083cb @ 004083cb ==== 
 * signature: undefined __register FUN_004083cb(void)
 * body: 004083cb-004083cf
 */

void FUN_004083cb(void)

{
  return;
}



/* ==== FUN_0040849c @ 0040849c ==== 
 * signature: undefined __register FUN_0040849c(undefined4 param_1)
 * body: 0040849c-00408533
 */

void FUN_0040849c(undefined4 param_1)

{
  DWORD DVar1;
  int iVar2;
  undefined4 extraout_EDX;
  undefined4 *in_FS_OFFSET;
  undefined4 **ppuVar3;
  undefined4 uStack_34;
  code *pcStack_30;
  code *pcStack_2c;
  int local_1c;
  int local_18;
  undefined4 local_14;
  int local_10;
  int local_c;
  undefined4 *local_8;
  
  pcStack_2c = (code *)&stack0xfffffffc;
  local_8 = (undefined4 *)0x0;
  local_18 = 0;
  local_1c = 0;
  pcStack_30 = thunk_FUN_00402ddc;
  uStack_34 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_34;
  DVar1 = ImportThunk_00404b14();
  ppuVar3 = &local_8;
  local_14 = param_1;
  FUN_004054d4(DVar1,&local_18);
  local_10 = local_18;
  FUN_00405b1c(DVar1,&local_1c);
  local_c = local_1c;
  FUN_00407f78(0x2f,(int)&local_14,2,(int *)ppuVar3);
  iVar2 = FUN_004061c0(0x404e50,CONCAT31((int3)((uint)extraout_EDX >> 8),1),local_8);
  FUN_00402e94(iVar2);
  *in_FS_OFFSET = uStack_34;
  pcStack_2c = FUN_0040853b;
  pcStack_30 = (code *)0x40852b;
  FUN_00403198(&local_1c,2);
  pcStack_30 = (code *)0x408533;
  FUN_00403178((int *)&local_8);
  return;
}



/* ==== thunk_FUN_00402ddc @ 00408534 ==== 
 * signature: undefined4 __register thunk_FUN_00402ddc(void)
 * body: 00408534-00408538
 * thunk to: FUN_00402ddc
 */

undefined4 thunk_FUN_00402ddc(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402ddc();
  return uVar1;
}



/* ==== FUN_00408539 @ 00408539 ==== 
 * signature: undefined __register FUN_00408539(void)
 * body: 00408539-0040853a
 */

void FUN_00408539(void)

{
  int unaff_EBP;
  
  FUN_00403198((int *)(unaff_EBP + -0x18),2);
  FUN_00403178((int *)(unaff_EBP + -4));
  return;
}



/* ==== FUN_0040853b @ 0040853b ==== 
 * signature: undefined __register FUN_0040853b(void)
 * body: 0040853b-00408541
 */

void FUN_0040853b(void)

{
  return;
}



/* ==== FUN_00408544 @ 00408544 ==== 
 * signature: undefined __register FUN_00408544(uint param_1, int * param_2)
 * body: 00408544-004085a7
 */

void FUN_00408544(uint param_1,int *param_2)

{
  int iVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  code *pcStack_1c;
  code *pcStack_18;
  undefined4 *local_8;
  
  pcStack_18 = (code *)&stack0xfffffffc;
  local_8 = (undefined4 *)0x0;
  pcStack_1c = thunk_FUN_00402ddc;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  FUN_00403178(param_2);
  iVar1 = 5;
  do {
    FUN_00403288((int *)&local_8,
                 (uint)(byte)s_0123456789ABCDEFGHIJKLMNOPQRSTUV_0040d210[param_1 & 0x1f]);
    FUN_00403578(local_8,param_2,1);
    param_1 = param_1 >> 5;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  *in_FS_OFFSET = uStack_20;
  pcStack_18 = FUN_004085af;
  pcStack_1c = (code *)0x4085a7;
  FUN_00403178((int *)&local_8);
  return;
}



/* ==== thunk_FUN_00402ddc @ 004085a8 ==== 
 * signature: undefined4 __register thunk_FUN_00402ddc(void)
 * body: 004085a8-004085ac
 * thunk to: FUN_00402ddc
 */

undefined4 thunk_FUN_00402ddc(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402ddc();
  return uVar1;
}



/* ==== FUN_004085ad @ 004085ad ==== 
 * signature: undefined __register FUN_004085ad(void)
 * body: 004085ad-004085ae
 */

void FUN_004085ad(void)

{
  int unaff_EBP;
  
  FUN_00403178((int *)(unaff_EBP + -4));
  return;
}



/* ==== FUN_004085af @ 004085af ==== 
 * signature: undefined __register FUN_004085af(void)
 * body: 004085af-004085b4
 */

void FUN_004085af(void)

{
  return;
}



/* ==== FUN_004085b8 @ 004085b8 ==== 
 * signature: undefined __register FUN_004085b8(LPCSTR param_1, undefined4 param_2, int * param_3)
 * body: 004085b8-00408697
 */

void FUN_004085b8(LPCSTR param_1,undefined4 param_2,int *param_3)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 extraout_EDX;
  uint uVar4;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_2c;
  code *pcStack_28;
  undefined1 *puStack_24;
  int local_14;
  undefined4 *local_10;
  undefined4 local_c;
  LPCSTR local_8;
  
  local_10 = (undefined4 *)0x0;
  local_14 = 0;
  puStack_24 = (undefined1 *)0x4085d9;
  local_c = param_2;
  local_8 = param_1;
  FUN_004034a0((int)param_1);
  pcStack_28 = thunk_FUN_00402ddc;
  uStack_2c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_2c;
  puStack_24 = &stack0xfffffffc;
  FUN_00407504((int)local_8,(int *)&local_10);
  FUN_0040320c((int *)&local_8,(int)local_10);
  uVar1 = FUN_00402764(0x2000000);
  uVar4 = uVar1;
  do {
    uVar4 = uVar4 + 1;
    if (0x1ffffff < (int)uVar4) {
      uVar4 = 0;
    }
    if (uVar1 == uVar4) {
      FUN_00407540(local_8,&local_14);
      FUN_00407fa8(0x40,local_14,(int *)&local_10);
      iVar2 = FUN_004061c0(0x404e50,CONCAT31((int3)((uint)extraout_EDX >> 8),1),local_10);
      FUN_00402e94(iVar2);
    }
    FUN_00408544(uVar4,(int *)&local_10);
    uStack_2c = local_c;
    FUN_004033ac(param_3,4);
    uVar3 = FUN_004072e4((LPCSTR)*param_3);
  } while ((char)uVar3 != '\0');
  *in_FS_OFFSET = uStack_2c;
  FUN_00403198(&local_14,2);
  FUN_00403178((int *)&local_8);
  return;
}



/* ==== thunk_FUN_00402ddc @ 00408698 ==== 
 * signature: undefined4 __register thunk_FUN_00402ddc(void)
 * body: 00408698-0040869c
 * thunk to: FUN_00402ddc
 */

undefined4 thunk_FUN_00402ddc(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402ddc();
  return uVar1;
}



/* ==== FUN_0040869d @ 0040869d ==== 
 * signature: undefined __register FUN_0040869d(void)
 * body: 0040869d-0040869e
 */

void FUN_0040869d(void)

{
  int unaff_EBP;
  
  FUN_00403198((int *)(unaff_EBP + -0x10),2);
  FUN_00403178((int *)(unaff_EBP + -4));
  return;
}



/* ==== FUN_0040869f @ 0040869f ==== 
 * signature: undefined __register FUN_0040869f(void)
 * body: 0040869f-004086a5
 */

void FUN_0040869f(void)

{
  return;
}



/* ==== FUN_004086b4 @ 004086b4 ==== 
 * signature: undefined __register FUN_004086b4(undefined * param_1, undefined * param_2)
 * body: 004086b4-004089af
 */

void FUN_004086b4(undefined *param_1,undefined *param_2)

{
  bool bVar1;
  char cVar2;
  undefined4 uVar3;
  LPCSTR pCVar4;
  int iVar5;
  undefined *puVar6;
  LPCSTR lpExistingFileName;
  BOOL BVar7;
  undefined4 *in_FS_OFFSET;
  undefined4 **ppuVar8;
  undefined4 uStack_3f0;
  code *pcStack_3ec;
  code *pcStack_3e8;
  DWORD dwFlags;
  undefined4 uStack_3d8;
  code *pcStack_3d4;
  code *pcStack_3d0;
  undefined4 *local_3c0;
  undefined4 *local_3bc;
  undefined4 local_3b8 [115];
  undefined4 local_1ec [115];
  char local_1d;
  char *local_1c;
  char *local_18;
  char local_12;
  char local_11;
  char *local_10;
  LPCSTR local_c;
  LPCSTR local_8;
  
  pcStack_3d0 = (code *)&stack0xfffffffc;
  local_3bc = (undefined4 *)0x0;
  local_3c0 = (undefined4 *)0x0;
  local_8 = (LPCSTR)0x0;
  local_c = (LPCSTR)0x0;
  local_10 = (char *)0x0;
  local_18 = (char *)0x0;
  local_1c = (char *)0x0;
  pcStack_3d4 = thunk_FUN_00402ddc;
  uStack_3d8 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_3d8;
  bVar1 = FUN_004077ac();
  if (bVar1) {
    if (param_2 == (undefined *)0x0) {
      pCVar4 = (LPCSTR)0x0;
    }
    else {
      pCVar4 = FUN_004034b0(param_2);
    }
    dwFlags = 5;
    lpExistingFileName = FUN_004034b0(param_1);
    pcStack_3e8 = (code *)0x408a42;
    BVar7 = ImportThunk_00404b9c(lpExistingFileName,pCVar4,dwFlags);
    if (BVar7 == 0) {
      FUN_0040849c(0x408b18);
    }
    *in_FS_OFFSET = uStack_3d8;
    pcStack_3d0 = FUN_00408a8f;
    pcStack_3d4 = (code *)0x408a6d;
    FUN_00403198((int *)&local_3c0,2);
    pcStack_3d4 = (code *)0x408a7a;
    FUN_00403198((int *)&local_1c,2);
    pcStack_3d4 = (code *)0x408a87;
    FUN_00403198((int *)&local_10,3);
    return;
  }
  FUN_00407638((int *)&local_8);
  FUN_00407504((int)local_8,(int *)&local_3bc);
  FUN_00403338((int *)&local_c,local_3bc,(undefined4 *)(DelphiData_00408a96 + 10));
  local_11 = '\0';
  local_12 = 0;
  *in_FS_OFFSET = &stack0xfffffc1c;
  pcStack_3ec = thunk_FUN_00402ddc;
  uStack_3f0 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_3f0;
  pcStack_3e8 = (code *)&stack0xfffffffc;
  uVar3 = FUN_004072bc(local_c);
  if ((char)uVar3 == '\0') {
    FUN_0040320c((int *)&local_10,(int)local_c);
  }
  else {
    FUN_004085b8(local_8,0x408ab4,(int *)&local_10);
    pCVar4 = FUN_004034b0(local_c);
    ImportThunk_00404c04((LPCSTR)0x0,(LPCSTR)0x0,(LPCSTR)0x0,pCVar4);
    FUN_00403e91(local_1ec,local_c);
    DAT_0040e033 = 0x20;
    FUN_00404343((undefined *)local_1ec);
    FUN_0040264c();
    local_11 = '\x01';
  }
  FUN_00403e91(local_3b8,local_10);
  DAT_0040e033 = 0x11;
  FUN_0040434a((undefined *)local_3b8);
  FUN_0040264c();
  local_12 = '\x01';
  local_1d = '\0';
  bVar1 = false;
  if (local_11 != '\0') {
    while( true ) {
      bVar1 = false;
      FUN_00403fd4((undefined *)local_1ec);
      cVar2 = FUN_0040264c();
      if (cVar2 != '\0') break;
      FUN_004036a8((undefined *)local_1ec,(int *)&local_18);
      FUN_004042e0((undefined *)local_1ec);
      FUN_0040264c();
      bVar1 = true;
      FUN_00405484((int)local_18,(int *)&local_1c);
      if ((local_1c != (char *)0x0) && (*local_1c == '[')) {
        iVar5 = FUN_00405430(local_18,(char *)(DelphiData_00408a96 + 0x2e));
        if (iVar5 == 0) {
          local_1d = '\x01';
        }
        else if (local_1d != '\0') break;
      }
      puVar6 = (undefined *)FUN_00403680((undefined *)local_3b8,local_18);
      FUN_004045b7(puVar6);
      FUN_0040264c();
    }
  }
  if (local_1d == '\0') {
    puVar6 = (undefined *)FUN_00403680((undefined *)local_3b8,DelphiData_00408a96 + 0x2e);
    FUN_004045b7(puVar6);
    FUN_0040264c();
  }
  if (param_2 == (undefined *)0x0) {
    FUN_0040320c((int *)&local_1c,0x408ad8);
  }
  else {
    FUN_004075e4(param_2,(int *)&local_1c);
  }
  FUN_0040320c((int *)&local_3bc,(int)local_1c);
  FUN_004032f4((int *)&local_3bc,(undefined4 *)(DelphiData_00408a96 + 0x4e));
  ppuVar8 = &local_3bc;
  FUN_004075e4(param_1,(int *)&local_3c0);
  FUN_004032f4((int *)ppuVar8,local_3c0);
  puVar6 = (undefined *)FUN_00403680((undefined *)local_3b8,(undefined1 *)local_3bc);
  FUN_004045b7(puVar6);
  FUN_0040264c();
  if (local_11 != '\0') {
    if (bVar1) {
      puVar6 = (undefined *)FUN_00403680((undefined *)local_3b8,local_18);
      FUN_004045b7(puVar6);
      FUN_0040264c();
    }
    while( true ) {
      FUN_00403fd4((undefined *)local_1ec);
      cVar2 = FUN_0040264c();
      if (cVar2 != '\0') break;
      FUN_004036a8((undefined *)local_1ec,(int *)&local_18);
      FUN_004042e0((undefined *)local_1ec);
      FUN_0040264c();
      puVar6 = (undefined *)FUN_00403680((undefined *)local_3b8,local_18);
      FUN_004045b7(puVar6);
      FUN_0040264c();
    }
  }
  *in_FS_OFFSET = uStack_3f0;
  pcStack_3e8 = FUN_004089b7;
  if (local_12 != '\0') {
    pcStack_3ec = (code *)0x408994;
    FUN_00403f98((undefined *)local_3b8);
    pcStack_3ec = (code *)0x408999;
    FUN_0040264c();
  }
  if (local_11 != '\0') {
    pcStack_3ec = (code *)0x4089aa;
    FUN_00403f98((undefined *)local_1ec);
    pcStack_3ec = (code *)0x4089af;
    FUN_0040264c();
  }
  return;
}



/* ==== thunk_FUN_00402ddc @ 004089b0 ==== 
 * signature: undefined4 __register thunk_FUN_00402ddc(void)
 * body: 004089b0-004089b4
 * thunk to: FUN_00402ddc
 */

undefined4 thunk_FUN_00402ddc(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402ddc();
  return uVar1;
}



/* ==== FUN_004089b5 @ 004089b5 ==== 
 * signature: undefined __register FUN_004089b5(void)
 * body: 004089b5-004089b6
 */

void FUN_004089b5(void)

{
  int unaff_EBP;
  
  if (*(char *)(unaff_EBP + -0xe) != '\0') {
    FUN_00403f98((undefined *)(unaff_EBP + -0x3b4));
    FUN_0040264c();
  }
  if (*(char *)(unaff_EBP + -0xd) != '\0') {
    FUN_00403f98((undefined *)(unaff_EBP + -0x1e8));
    FUN_0040264c();
  }
  return;
}



/* ==== FUN_004089b7 @ 004089b7 ==== 
 * signature: undefined __register FUN_004089b7(void)
 * body: 004089b7-004089c0
 */

void FUN_004089b7(void)

{
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_00000000;
  
  *in_FS_OFFSET = in_stack_00000000;
  FUN_004089de();
  return;
}



/* ==== thunk_FUN_00402be8 @ 004089c1 ==== 
 * signature: undefined4 __register thunk_FUN_00402be8(void)
 * body: 004089c1-004089c5
 * thunk to: FUN_00402be8
 */

undefined4 thunk_FUN_00402be8(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402be8();
  return uVar1;
}



/* ==== FUN_004089c6 @ 004089c6 ==== 
 * signature: undefined __register FUN_004089c6(void)
 * body: 004089c6-004089dd
 */

void FUN_004089c6(void)

{
  bool bVar1;
  int iVar2;
  int unaff_EBP;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_00000000;
  undefined4 uStack00000004;
  code *pcStack00000008;
  
  if (*(char *)(unaff_EBP + -0xd) != '\0') {
    FUN_00405590(*(undefined **)(unaff_EBP + -0xc));
  }
  FUN_00402eb0();
  FUN_00402f04();
  if (*(char *)(unaff_EBP + -0xd) != '\0') {
    bVar1 = FUN_00405590(*(undefined **)(unaff_EBP + -8));
    if (!bVar1) {
      FUN_0040849c(0x408af0);
    }
    FUN_004034b0(*(undefined **)(unaff_EBP + -8));
    FUN_004034b0(*(undefined **)(unaff_EBP + -0xc));
    iVar2 = ImportThunk_00404b94();
    if (iVar2 == 0) {
      FUN_0040849c(0x408b04);
    }
  }
  *in_FS_OFFSET = in_stack_00000000;
  pcStack00000008 = FUN_00408a8f;
  uStack00000004 = 0x408a6d;
  FUN_00403198((int *)(unaff_EBP + -0x3bc),2);
  uStack00000004 = 0x408a7a;
  FUN_00403198((int *)(unaff_EBP + -0x18),2);
  uStack00000004 = 0x408a87;
  FUN_00403198((int *)(unaff_EBP + -0xc),3);
  return;
}



/* ==== FUN_004089de @ 004089de ==== 
 * signature: undefined __register FUN_004089de(void)
 * body: 004089de-00408a20
 */

void FUN_004089de(void)

{
  bool bVar1;
  int iVar2;
  int unaff_EBP;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_00000000;
  undefined4 uStack00000004;
  code *pcStack00000008;
  
  if (*(char *)(unaff_EBP + -0xd) != '\0') {
    bVar1 = FUN_00405590(*(undefined **)(unaff_EBP + -8));
    if (!bVar1) {
      FUN_0040849c(0x408af0);
    }
    FUN_004034b0(*(undefined **)(unaff_EBP + -8));
    FUN_004034b0(*(undefined **)(unaff_EBP + -0xc));
    iVar2 = ImportThunk_00404b94();
    if (iVar2 == 0) {
      FUN_0040849c(0x408b04);
    }
  }
  *in_FS_OFFSET = in_stack_00000000;
  pcStack00000008 = FUN_00408a8f;
  uStack00000004 = 0x408a6d;
  FUN_00403198((int *)(unaff_EBP + -0x3bc),2);
  uStack00000004 = 0x408a7a;
  FUN_00403198((int *)(unaff_EBP + -0x18),2);
  uStack00000004 = 0x408a87;
  FUN_00403198((int *)(unaff_EBP + -0xc),3);
  return;
}



/* ==== FUN_00408a21 @ 00408a21 ==== 
 * signature: undefined __register FUN_00408a21(void)
 * body: 00408a21-00408a87
 */

void FUN_00408a21(void)

{
  LPCSTR lpNewFileName;
  LPCSTR lpExistingFileName;
  BOOL BVar1;
  int unaff_EBP;
  undefined *unaff_ESI;
  undefined *unaff_EDI;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_00000000;
  undefined4 uStack00000004;
  code *pcStack00000008;
  DWORD dwFlags;
  
  if (unaff_ESI == (undefined *)0x0) {
    lpNewFileName = (LPCSTR)0x0;
  }
  else {
    lpNewFileName = FUN_004034b0(unaff_ESI);
  }
  dwFlags = 5;
  lpExistingFileName = FUN_004034b0(unaff_EDI);
  BVar1 = ImportThunk_00404b9c(lpExistingFileName,lpNewFileName,dwFlags);
  if (BVar1 == 0) {
    FUN_0040849c(0x408b18);
  }
  *in_FS_OFFSET = in_stack_00000000;
  pcStack00000008 = FUN_00408a8f;
  uStack00000004 = 0x408a6d;
  FUN_00403198((int *)(unaff_EBP + -0x3bc),2);
  uStack00000004 = 0x408a7a;
  FUN_00403198((int *)(unaff_EBP + -0x18),2);
  uStack00000004 = 0x408a87;
  FUN_00403198((int *)(unaff_EBP + -0xc),3);
  return;
}



/* ==== thunk_FUN_00402ddc @ 00408a88 ==== 
 * signature: undefined4 __register thunk_FUN_00402ddc(void)
 * body: 00408a88-00408a8c
 * thunk to: FUN_00402ddc
 */

undefined4 thunk_FUN_00402ddc(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402ddc();
  return uVar1;
}



/* ==== FUN_00408a8d @ 00408a8d ==== 
 * signature: undefined __register FUN_00408a8d(void)
 * body: 00408a8d-00408a8e
 */

void FUN_00408a8d(void)

{
  int unaff_EBP;
  
  FUN_00403198((int *)(unaff_EBP + -0x3bc),2);
  FUN_00403198((int *)(unaff_EBP + -0x18),2);
  FUN_00403198((int *)(unaff_EBP + -0xc),3);
  return;
}



/* ==== FUN_00408a8f @ 00408a8f ==== 
 * signature: undefined __register FUN_00408a8f(void)
 * body: 00408a8f-00408a95
 */

void FUN_00408a8f(void)

{
  return;
}



/* ==== FUN_00408b24 @ 00408b24 ==== 
 * signature: undefined __register FUN_00408b24(LPCSTR param_1, char param_2, char param_3, undefined4 param_4, undefined * param_5, char param_6)
 * body: 00408b24-00408d15
 */

void FUN_00408b24(LPCSTR param_1,char param_2,char param_3,undefined4 param_4,undefined *param_5,
                 char param_6)

{
  char cVar1;
  LPCSTR pCVar2;
  HANDLE hFindFile;
  uint dwFileAttributes;
  BOOL BVar3;
  undefined4 *in_FS_OFFSET;
  bool bVar4;
  undefined *puVar5;
  _WIN32_FIND_DATAA *lpFindFileData;
  undefined4 uVar6;
  LPCSTR local_158;
  _WIN32_FIND_DATAA local_154;
  uint *local_14;
  undefined *local_10;
  undefined4 *local_c;
  undefined1 local_6;
  char local_5;
  
  local_158 = (LPCSTR)0x0;
  local_c = (undefined4 *)0x0;
  local_10 = (undefined *)0x0;
  local_14 = (uint *)0x0;
  uVar6 = *in_FS_OFFSET;
  *in_FS_OFFSET = &stack0xfffffe90;
  local_6 = 1;
  local_5 = param_3;
  if (param_3 != '\0') {
    if (param_2 == '\0') {
      FUN_0040709c(param_1,(int *)&local_c);
      FUN_0040320c((int *)&local_10,(int)param_1);
    }
    else {
      FUN_00407504((int)param_1,(int *)&local_c);
      FUN_00403338((int *)&local_10,local_c,(undefined4 *)(DelphiData_00408d29 + 0xb));
    }
    lpFindFileData = &local_154;
    pCVar2 = FUN_004034b0(local_10);
    hFindFile = ImportThunk_00404aa4(pCVar2,lpFindFileData);
    if (hFindFile != (HANDLE)0xffffffff) {
      do {
        FUN_004032d4((int *)&local_14,local_154.cFileName,0x104);
        if ((local_154.dwFileAttributes & 1) != 0) {
          dwFileAttributes = local_154.dwFileAttributes & 0xfffffffe;
          FUN_0040320c((int *)&local_158,(int)local_c);
          FUN_004032f4((int *)&local_158,local_14);
          pCVar2 = FUN_004034b0(local_158);
          ImportThunk_00404bdc(pCVar2,dwFileAttributes);
        }
        if ((local_154.dwFileAttributes & 0x10) == 0) {
          FUN_0040320c((int *)&local_158,(int)local_c);
          FUN_004032f4((int *)&local_158,local_14);
          pCVar2 = FUN_004034b0(local_158);
          ImportThunk_00404a94(pCVar2);
        }
        else {
          bVar4 = param_6 == '\0';
          if (!bVar4) {
            FUN_004033fc(local_14,(uint *)(DelphiData_00408d29 + 0x17));
            if (!bVar4) {
              FUN_004033fc(local_14,(uint *)(DelphiData_00408d29 + 0x23));
              if (!bVar4) {
                cVar1 = '\x01';
                puVar5 = param_5;
                uVar6 = param_4;
                FUN_0040320c((int *)&local_158,(int)local_c);
                FUN_004032f4((int *)&local_158,local_14);
                cVar1 = FUN_00408b24(local_158,'\x01','\x01',uVar6,puVar5,cVar1);
                if (cVar1 == '\0') {
                  local_6 = 0;
                }
              }
            }
          }
        }
        BVar3 = ImportThunk_00404aac(hFindFile,&local_154);
      } while (BVar3 != 0);
      ImportThunk_00404a9c(hFindFile);
    }
  }
  if (param_2 != '\0') {
    if (param_5 == (undefined *)0x0) {
      pCVar2 = FUN_004034b0(param_1);
      BVar3 = ImportThunk_00404bc4(pCVar2);
      if (BVar3 == 0) {
        local_6 = 0;
      }
    }
    else {
      cVar1 = (*(code *)param_5)(param_1,param_4);
      if (cVar1 == '\0') {
        local_6 = 0;
      }
    }
  }
  *in_FS_OFFSET = uVar6;
  FUN_00403178((int *)&local_158);
  FUN_00403198((int *)&local_14,3);
  return;
}



/* ==== thunk_FUN_00402ddc @ 00408d16 ==== 
 * signature: undefined4 __register thunk_FUN_00402ddc(void)
 * body: 00408d16-00408d1a
 * thunk to: FUN_00402ddc
 */

undefined4 thunk_FUN_00402ddc(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402ddc();
  return uVar1;
}



/* ==== FUN_00408d1b @ 00408d1b ==== 
 * signature: undefined __register FUN_00408d1b(void)
 * body: 00408d1b-00408d1c
 */

void FUN_00408d1b(void)

{
  int unaff_EBP;
  
  FUN_00403178((int *)(unaff_EBP + -0x154));
  FUN_00403198((int *)(unaff_EBP + -0x10),3);
  return;
}



/* ==== FUN_00408d1d @ 00408d1d ==== 
 * signature: undefined1 __register FUN_00408d1d(void)
 * body: 00408d1d-00408d28
 */

undefined1 FUN_00408d1d(void)

{
  int unaff_EBP;
  
  return *(undefined1 *)(unaff_EBP + -2);
}



/* ==== FUN_00408d50 @ 00408d50 ==== 
 * signature: undefined __register FUN_00408d50(undefined * param_1)
 * body: 00408d50-00408eda
 */

void FUN_00408d50(undefined *param_1)

{
  char cVar1;
  LSTATUS LVar2;
  int iVar3;
  LPCSTR pCVar4;
  undefined4 extraout_EDX;
  undefined4 *in_FS_OFFSET;
  LPDWORD pDVar5;
  LPDWORD pDVar6;
  DWORD *pDVar7;
  DWORD *lpType;
  undefined4 uVar8;
  LPBYTE pBVar9;
  undefined4 **ppuVar10;
  undefined4 uStack_50;
  code *pcStack_4c;
  code *pcStack_48;
  int local_38;
  int local_34 [2];
  undefined4 *local_2c;
  byte *local_28;
  DWORD local_24;
  DWORD local_20 [3];
  undefined4 local_14;
  HKEY local_10;
  undefined1 local_9;
  undefined *local_8;
  
  pcStack_48 = (code *)&stack0xfffffffc;
  local_2c = (undefined4 *)0x0;
  local_38 = 0;
  local_28 = (byte *)0x0;
  pcStack_4c = thunk_FUN_00402ddc;
  uStack_50 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_50;
  local_9 = 0;
  local_8 = param_1;
  LVar2 = ImportThunk_00404a2c
                    ((HKEY)&DAT_80000002,(LPCSTR)DelphiData_00408fb0,0,(LPSTR)0x0,0,3,
                     (LPSECURITY_ATTRIBUTES)0x0,&local_10,&local_24);
  if (LVar2 != 0) {
    ppuVar10 = &local_2c;
    FUN_004032a4(&local_38,PTR_InstallerData_00408440_0040d1fc);
    local_34[0] = local_38;
    local_34[1] = 0x408ff0;
    FUN_00407f78(0x39,(int)local_34,1,(int *)ppuVar10);
    iVar3 = FUN_004061c0(0x404e50,CONCAT31((int3)((uint)extraout_EDX >> 8),1),local_2c);
    FUN_00402e94(iVar3);
  }
  pDVar7 = local_20;
  pBVar9 = (LPBYTE)0x0;
  lpType = local_20 + 2;
  pDVar6 = (LPDWORD)0x0;
  pCVar4 = FUN_004034b0(local_8);
  LVar2 = ImportThunk_00404a64(local_10,pCVar4,pDVar6,lpType,pBVar9,pDVar7);
  if (LVar2 == 0) {
    local_14 = 2;
    local_20[1] = 4;
    uVar8 = *in_FS_OFFSET;
    *in_FS_OFFSET = &stack0xffffffa4;
    if (local_20[2] == 1) {
      cVar1 = FUN_00407874(local_10,pCVar4,(int *)&local_28);
      if (cVar1 != '\0') {
        local_14 = FUN_00405504(local_28);
        local_20[1] = 1;
      }
    }
    else if (local_20[2] == 3) {
      if ((0 < (int)local_20[0]) && ((int)local_20[0] < 5)) {
        pDVar7 = local_20;
        pBVar9 = (LPBYTE)&local_14;
        pDVar5 = (LPDWORD)0x0;
        pDVar6 = (LPDWORD)0x0;
        pCVar4 = FUN_004034b0(local_8);
        LVar2 = ImportThunk_00404a64(local_10,pCVar4,pDVar6,pDVar5,pBVar9,pDVar7);
        if (LVar2 != 0) {
          FUN_004061a0();
        }
        local_20[1] = 3;
      }
    }
    else if (local_20[2] == 4) {
      local_20[0] = 4;
      pDVar7 = local_20;
      pBVar9 = (LPBYTE)&local_14;
      pDVar5 = (LPDWORD)0x0;
      pDVar6 = (LPDWORD)0x0;
      pCVar4 = FUN_004034b0(local_8);
      LVar2 = ImportThunk_00404a64(local_10,pCVar4,pDVar6,pDVar5,pBVar9,pDVar7);
      if (LVar2 != 0) {
        FUN_004061a0();
      }
    }
    *in_FS_OFFSET = uVar8;
    FUN_00408eec();
    return;
  }
  ImportThunk_00404a24(local_10);
  *in_FS_OFFSET = uStack_50;
  pcStack_48 = FUN_00408fa6;
  pcStack_4c = (code *)0x408f91;
  FUN_00403178(&local_38);
  pcStack_4c = (code *)0x408f9e;
  FUN_00403198((int *)&local_2c,2);
  return;
}



/* ==== thunk_FUN_00402be8 @ 00408edb ==== 
 * signature: undefined4 __register thunk_FUN_00402be8(void)
 * body: 00408edb-00408edf
 * thunk to: FUN_00402be8
 */

undefined4 thunk_FUN_00402be8(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402be8();
  return uVar1;
}



/* ==== FUN_00408ee0 @ 00408ee0 ==== 
 * signature: undefined __register FUN_00408ee0(void)
 * body: 00408ee0-00408eeb
 */

void FUN_00408ee0(void)

{
  LPCSTR pCVar1;
  int iVar2;
  BYTE *pBVar3;
  int unaff_EBP;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_00000000;
  undefined4 uStack00000004;
  code *pcStack00000008;
  DWORD DVar4;
  DWORD DVar5;
  DWORD DVar6;
  
  *(undefined4 *)(unaff_EBP + -0x10) = 2;
  FUN_00402f04();
  *(int *)(unaff_EBP + -0x10) = *(int *)(unaff_EBP + -0x10) + -1;
  if (*(int *)(unaff_EBP + -0x10) < 1) {
    *(undefined1 *)(unaff_EBP + -5) = 1;
    pCVar1 = FUN_004034b0(*(undefined **)(unaff_EBP + -4));
    ImportThunk_00404a3c(*(HKEY *)(unaff_EBP + -0xc),pCVar1);
  }
  else if (*(int *)(unaff_EBP + -0x18) == 1) {
    FUN_004054d4(*(undefined4 *)(unaff_EBP + -0x10),(int *)(unaff_EBP + -0x24));
    iVar2 = FUN_004032ec(*(int *)(unaff_EBP + -0x24));
    DVar4 = iVar2 + 1;
    pBVar3 = FUN_004034b0(*(undefined **)(unaff_EBP + -0x24));
    DVar5 = *(DWORD *)(unaff_EBP + -0x18);
    DVar6 = 0;
    pCVar1 = FUN_004034b0(*(undefined **)(unaff_EBP + -4));
    ImportThunk_00404a6c(*(HKEY *)(unaff_EBP + -0xc),pCVar1,DVar6,DVar5,pBVar3,DVar4);
  }
  else if (*(int *)(unaff_EBP + -0x18) - 3U < 2) {
    DVar6 = 4;
    pBVar3 = (BYTE *)(unaff_EBP + -0x10);
    DVar5 = *(DWORD *)(unaff_EBP + -0x18);
    DVar4 = 0;
    pCVar1 = FUN_004034b0(*(undefined **)(unaff_EBP + -4));
    ImportThunk_00404a6c(*(HKEY *)(unaff_EBP + -0xc),pCVar1,DVar4,DVar5,pBVar3,DVar6);
  }
  ImportThunk_00404a24(*(HKEY *)(unaff_EBP + -0xc));
  *in_FS_OFFSET = in_stack_00000000;
  pcStack00000008 = FUN_00408fa6;
  uStack00000004 = 0x408f91;
  FUN_00403178((int *)(unaff_EBP + -0x34));
  uStack00000004 = 0x408f9e;
  FUN_00403198((int *)(unaff_EBP + -0x28),2);
  return;
}



/* ==== FUN_00408eec @ 00408eec ==== 
 * signature: undefined __register FUN_00408eec(void)
 * body: 00408eec-00408f9e
 */

void FUN_00408eec(void)

{
  LPCSTR pCVar1;
  int iVar2;
  BYTE *pBVar3;
  int unaff_EBP;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_00000000;
  undefined4 uStack00000004;
  code *pcStack00000008;
  DWORD DVar4;
  DWORD DVar5;
  DWORD DVar6;
  
  *(int *)(unaff_EBP + -0x10) = *(int *)(unaff_EBP + -0x10) + -1;
  if (*(int *)(unaff_EBP + -0x10) < 1) {
    *(undefined1 *)(unaff_EBP + -5) = 1;
    pCVar1 = FUN_004034b0(*(undefined **)(unaff_EBP + -4));
    ImportThunk_00404a3c(*(HKEY *)(unaff_EBP + -0xc),pCVar1);
  }
  else if (*(int *)(unaff_EBP + -0x18) == 1) {
    FUN_004054d4(*(undefined4 *)(unaff_EBP + -0x10),(int *)(unaff_EBP + -0x24));
    iVar2 = FUN_004032ec(*(int *)(unaff_EBP + -0x24));
    DVar4 = iVar2 + 1;
    pBVar3 = FUN_004034b0(*(undefined **)(unaff_EBP + -0x24));
    DVar5 = *(DWORD *)(unaff_EBP + -0x18);
    DVar6 = 0;
    pCVar1 = FUN_004034b0(*(undefined **)(unaff_EBP + -4));
    ImportThunk_00404a6c(*(HKEY *)(unaff_EBP + -0xc),pCVar1,DVar6,DVar5,pBVar3,DVar4);
  }
  else if (*(int *)(unaff_EBP + -0x18) - 3U < 2) {
    DVar6 = 4;
    pBVar3 = (BYTE *)(unaff_EBP + -0x10);
    DVar5 = *(DWORD *)(unaff_EBP + -0x18);
    DVar4 = 0;
    pCVar1 = FUN_004034b0(*(undefined **)(unaff_EBP + -4));
    ImportThunk_00404a6c(*(HKEY *)(unaff_EBP + -0xc),pCVar1,DVar4,DVar5,pBVar3,DVar6);
  }
  ImportThunk_00404a24(*(HKEY *)(unaff_EBP + -0xc));
  *in_FS_OFFSET = in_stack_00000000;
  pcStack00000008 = FUN_00408fa6;
  uStack00000004 = 0x408f91;
  FUN_00403178((int *)(unaff_EBP + -0x34));
  uStack00000004 = 0x408f9e;
  FUN_00403198((int *)(unaff_EBP + -0x28),2);
  return;
}



/* ==== thunk_FUN_00402ddc @ 00408f9f ==== 
 * signature: undefined4 __register thunk_FUN_00402ddc(void)
 * body: 00408f9f-00408fa3
 * thunk to: FUN_00402ddc
 */

undefined4 thunk_FUN_00402ddc(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402ddc();
  return uVar1;
}



/* ==== FUN_00408fa4 @ 00408fa4 ==== 
 * signature: undefined __register FUN_00408fa4(void)
 * body: 00408fa4-00408fa5
 */

void FUN_00408fa4(void)

{
  int unaff_EBP;
  
  FUN_00403178((int *)(unaff_EBP + -0x34));
  FUN_00403198((int *)(unaff_EBP + -0x28),2);
  return;
}



/* ==== FUN_00408fa6 @ 00408fa6 ==== 
 * signature: undefined1 __register FUN_00408fa6(void)
 * body: 00408fa6-00408faf
 */

undefined1 FUN_00408fa6(void)

{
  int unaff_EBP;
  
  return *(undefined1 *)(unaff_EBP + -5);
}



/* ==== FUN_00409028 @ 00409028 ==== 
 * signature: undefined __register FUN_00409028(LPCSTR param_1, int param_2, undefined * param_3, LPDWORD param_4, undefined * param_5, WORD param_6, char param_7, char param_8)
 * body: 00409028-00409240
 */

void FUN_00409028(LPCSTR param_1,int param_2,undefined *param_3,LPDWORD param_4,undefined *param_5,
                 WORD param_6,char param_7,char param_8)

{
  bool bVar1;
  int iVar2;
  LPCSTR lpCurrentDirectory;
  LPSTR lpCommandLine;
  int *in_FS_OFFSET;
  LPSECURITY_ATTRIBUTES lpProcessAttributes;
  LPSECURITY_ATTRIBUTES lpThreadAttributes;
  BOOL BVar3;
  DWORD DVar4;
  LPVOID lpEnvironment;
  _STARTUPINFOA *lpStartupInfo;
  _PROCESS_INFORMATION *lpProcessInformation;
  int iStack_9c;
  int iStack_84;
  code *pcStack_80;
  undefined1 *puStack_7c;
  int local_6c;
  char *local_68;
  _PROCESS_INFORMATION local_64;
  _STARTUPINFOA local_54;
  undefined *local_10;
  undefined1 local_9;
  undefined *local_8;
  
  local_68 = (char *)0x0;
  local_6c = 0;
  local_10 = (undefined *)0x0;
  puStack_7c = (undefined1 *)0x40904e;
  local_8 = param_3;
  FUN_004034a0((int)param_3);
  pcStack_80 = thunk_FUN_00402ddc;
  iStack_84 = *in_FS_OFFSET;
  *in_FS_OFFSET = (int)&iStack_84;
  local_9 = 1;
  puStack_7c = &stack0xfffffffc;
  FUN_004033ac((int *)&local_10,3);
  if (param_2 != 0) {
    FUN_004033ac((int *)&local_10,3);
    iStack_9c = param_2;
  }
  FUN_00407108(param_1,(int *)&local_68);
  iVar2 = FUN_00405430(local_68,(char *)(DelphiData_00409254 + 0x20));
  if (iVar2 != 0) {
    FUN_00407108(param_1,(int *)&local_68);
    iVar2 = FUN_00405430(local_68,(char *)(DelphiData_00409254 + 0x30));
    if (iVar2 != 0) goto LAB_00409138;
  }
  bVar1 = FUN_004077ac();
  if (bVar1) {
    FUN_00407664(&local_6c);
    FUN_00407504(local_6c,(int *)&local_68);
    FUN_004033ac((int *)&local_10,5);
  }
  else {
    FUN_00407638(&local_6c);
    FUN_00407504(local_6c,(int *)&local_68);
    FUN_004033ac((int *)&local_10,4);
  }
LAB_00409138:
  if (local_8 == (undefined *)0x0) {
    FUN_0040709c(param_1,(int *)&local_68);
    FUN_00407540(local_68,(int *)&local_8);
  }
  FUN_00402744(&local_54.cb,0x44,0);
  local_54.cb = 0x44;
  local_54.dwFlags = 1;
  local_54.wShowWindow = param_6;
  if (local_8 == (undefined *)0x0) {
    lpCurrentDirectory = (LPCSTR)0x0;
  }
  else {
    lpCurrentDirectory = FUN_004034b0(local_8);
  }
  lpProcessInformation = &local_64;
  lpStartupInfo = &local_54;
  lpEnvironment = (LPVOID)0x0;
  DVar4 = 0;
  BVar3 = 0;
  lpThreadAttributes = (LPSECURITY_ATTRIBUTES)0x0;
  lpProcessAttributes = (LPSECURITY_ATTRIBUTES)0x0;
  lpCommandLine = FUN_004034b0(local_10);
  BVar3 = ImportThunk_00404a8c
                    ((LPCSTR)0x0,lpCommandLine,lpProcessAttributes,lpThreadAttributes,BVar3,DVar4,
                     lpEnvironment,lpCurrentDirectory,lpStartupInfo,lpProcessInformation);
  if (BVar3 == 0) {
    local_9 = 0;
    DVar4 = ImportThunk_00404b14();
    *param_4 = DVar4;
  }
  else {
    ImportThunk_00404a74(local_64.hThread);
    if (param_7 != '\0') {
      ImportThunk_00404dec(local_64.hProcess,0xffffffff);
    }
    if (param_8 != '\0') {
      do {
        if (param_5 != (undefined *)0x0) {
          (*(code *)param_5)();
        }
        DVar4 = ImportThunk_00404d64(1,&local_64.hProcess,0,0xffffffff,0xff);
      } while (DVar4 == 1);
    }
    ImportThunk_00404afc(local_64.hProcess,param_4);
    ImportThunk_00404a74(local_64.hProcess);
  }
  *in_FS_OFFSET = iStack_9c;
  FUN_00403198(&local_6c,2);
  FUN_00403178((int *)&local_10);
  FUN_00403178((int *)&local_8);
  return;
}



/* ==== thunk_FUN_00402ddc @ 00409241 ==== 
 * signature: undefined4 __register thunk_FUN_00402ddc(void)
 * body: 00409241-00409245
 * thunk to: FUN_00402ddc
 */

undefined4 thunk_FUN_00402ddc(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402ddc();
  return uVar1;
}



/* ==== FUN_00409246 @ 00409246 ==== 
 * signature: undefined __register FUN_00409246(void)
 * body: 00409246-00409247
 */

void FUN_00409246(void)

{
  int unaff_EBP;
  
  FUN_00403198((int *)(unaff_EBP + -0x68),2);
  FUN_00403178((int *)(unaff_EBP + -0xc));
  FUN_00403178((int *)(unaff_EBP + -4));
  return;
}



/* ==== FUN_00409248 @ 00409248 ==== 
 * signature: undefined1 __register FUN_00409248(void)
 * body: 00409248-00409253
 */

undefined1 FUN_00409248(void)

{
  int unaff_EBP;
  
  return *(undefined1 *)(unaff_EBP + -5);
}



/* ==== FUN_004092c0 @ 004092c0 ==== 
 * signature: undefined __register FUN_004092c0(LPCSTR param_1, undefined * param_2, undefined * param_3, undefined4 * param_4, INT param_5)
 * body: 004092c0-00409364
 */

void FUN_004092c0(LPCSTR param_1,undefined *param_2,undefined *param_3,undefined4 *param_4,
                 INT param_5)

{
  LPCSTR lpDirectory;
  LPCSTR lpParameters;
  LPCSTR lpFile;
  HINSTANCE pHVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_24;
  code *pcStack_20;
  code *pcStack_1c;
  LPCSTR local_c;
  undefined *local_8;
  
  local_c = (LPCSTR)0x0;
  pcStack_1c = (code *)0x4092dd;
  local_8 = param_3;
  FUN_004034a0((int)param_3);
  pcStack_20 = thunk_FUN_00402ddc;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  pcStack_1c = (code *)&stack0xfffffffc;
  if (local_8 == (undefined *)0x0) {
    pcStack_1c = (code *)&stack0xfffffffc;
    FUN_0040709c(param_1,(int *)&local_c);
    FUN_00407540(local_c,(int *)&local_8);
  }
  if (local_8 == (undefined *)0x0) {
    lpDirectory = (LPCSTR)0x0;
  }
  else {
    lpDirectory = FUN_004034b0(local_8);
  }
  lpParameters = FUN_004034b0(param_2);
  lpFile = FUN_004034b0(param_1);
  pHVar1 = ImportThunk_00407214
                     ((HWND)0x0,(LPCSTR)(DelphiData_00409377 + 1),lpFile,lpParameters,lpDirectory,
                      param_5);
  if ((int)pHVar1 < 0x21) {
    *param_4 = pHVar1;
  }
  *in_FS_OFFSET = uStack_24;
  pcStack_1c = FUN_0040936c;
  pcStack_20 = (code *)0x409364;
  FUN_00403198((int *)&local_c,2);
  return;
}



/* ==== thunk_FUN_00402ddc @ 00409365 ==== 
 * signature: undefined4 __register thunk_FUN_00402ddc(void)
 * body: 00409365-00409369
 * thunk to: FUN_00402ddc
 */

undefined4 thunk_FUN_00402ddc(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402ddc();
  return uVar1;
}



/* ==== FUN_0040936a @ 0040936a ==== 
 * signature: undefined __register FUN_0040936a(void)
 * body: 0040936a-0040936b
 */

void FUN_0040936a(void)

{
  int unaff_EBP;
  
  FUN_00403198((int *)(unaff_EBP + -8),2);
  return;
}



/* ==== FUN_0040936c @ 0040936c ==== 
 * signature: undefined __register FUN_0040936c(void)
 * body: 0040936c-00409376
 */

void FUN_0040936c(void)

{
  return;
}



/* ==== FUN_00409380 @ 00409380 ==== 
 * signature: undefined __register FUN_00409380(char * param_1)
 * body: 00409380-00409436
 */

void FUN_00409380(char *param_1)

{
  int iVar1;
  LPCSTR lpName;
  HANDLE hObject;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_28;
  code *pcStack_24;
  code *pcStack_20;
  int local_10;
  undefined *local_c;
  char *local_8;
  
  local_c = (undefined *)0x0;
  local_10 = 0;
  pcStack_20 = (code *)0x409397;
  local_8 = param_1;
  FUN_004034a0((int)param_1);
  pcStack_24 = thunk_FUN_00402ddc;
  uStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_28;
  pcStack_20 = (code *)&stack0xfffffffc;
  do {
    iVar1 = FUN_004035d4((char *)(DelphiData_00409447 + 9),local_8);
    if (iVar1 == 0) {
      iVar1 = 0x7fffffff;
    }
    FUN_004034f0((int)local_8,1,iVar1 - 1,&local_10);
    FUN_00405484(local_10,(int *)&local_c);
    if (local_c != (undefined *)0x0) {
      lpName = FUN_004034b0(local_c);
      hObject = ImportThunk_00404bb4(0x100000,0,lpName);
      if (hObject != (HANDLE)0x0) {
        ImportThunk_00404a74(hObject);
        break;
      }
    }
    FUN_00403530((int *)&local_8,1,iVar1);
  } while (local_8 != (char *)0x0);
  *in_FS_OFFSET = uStack_28;
  pcStack_20 = FUN_0040943e;
  pcStack_24 = (code *)0x409436;
  FUN_00403198(&local_10,3);
  return;
}



/* ==== thunk_FUN_00402ddc @ 00409437 ==== 
 * signature: undefined4 __register thunk_FUN_00402ddc(void)
 * body: 00409437-0040943b
 * thunk to: FUN_00402ddc
 */

undefined4 thunk_FUN_00402ddc(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402ddc();
  return uVar1;
}



/* ==== FUN_0040943c @ 0040943c ==== 
 * signature: undefined __register FUN_0040943c(void)
 * body: 0040943c-0040943d
 */

void FUN_0040943c(void)

{
  int unaff_EBP;
  
  FUN_00403198((int *)(unaff_EBP + -0xc),3);
  return;
}



/* ==== FUN_0040943e @ 0040943e ==== 
 * signature: undefined __register FUN_0040943e(void)
 * body: 0040943e-00409446
 */

void FUN_0040943e(void)

{
  return;
}



/* ==== FUN_00409452 @ 00409452 ==== 
 * signature: undefined __register FUN_00409452(char * param_1, undefined4 param_2, undefined4 param_3, HANDLE param_4, BOOL param_5, PTOKEN_PRIVILEGES param_6, DWORD param_7, PTOKEN_PRIVILEGES param_8, PDWORD param_9)
 * body: 00409452-00409453
 */

void FUN_00409452(char *param_1,undefined4 param_2,undefined4 param_3,HANDLE param_4,BOOL param_5,
                 PTOKEN_PRIVILEGES param_6,DWORD param_7,PTOKEN_PRIVILEGES param_8,PDWORD param_9)

{
  *param_1 = *param_1 + (char)param_1;
                    /* WARNING: Could not recover jumptable at 0x00409454. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  AdjustTokenPrivileges(param_4,param_5,param_6,param_7,param_8,param_9);
  return;
}



/* ==== ImportThunk_00409454 @ 00409454 ==== 
 * signature: BOOL __stdcall ImportThunk_00409454(HANDLE TokenHandle, BOOL DisableAllPrivileges, PTOKEN_PRIVILEGES NewState, DWORD BufferLength, PTOKEN_PRIVILEGES PreviousState, PDWORD ReturnLength)
 * body: 00409454-00409459
 * thunk to: ADVAPI32.DLL::AdjustTokenPrivileges
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot0040f3f0
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot0040f3f0 */

BOOL __stdcall
ImportThunk_00409454
          (HANDLE TokenHandle,BOOL DisableAllPrivileges,PTOKEN_PRIVILEGES NewState,
          DWORD BufferLength,PTOKEN_PRIVILEGES PreviousState,PDWORD ReturnLength)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00409454. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = AdjustTokenPrivileges
                    (TokenHandle,DisableAllPrivileges,NewState,BufferLength,PreviousState,
                     ReturnLength);
  return BVar1;
}



/* ==== FUN_0040945c @ 0040945c ==== 
 * signature: undefined __register FUN_0040945c(void)
 * body: 0040945c-0040947b
 */

void FUN_0040945c(void)

{
  LPCSTR lpCaption;
  LPCSTR lpText;
  UINT uType;
  
  uType = 0x30;
  lpCaption = FUN_004034b0(DAT_0040ea7c);
  lpText = FUN_004034b0(DAT_0040ea74);
  ImportThunk_00404d54((HWND)0x0,lpText,lpCaption,uType);
  return;
}



/* ==== FUN_0040947c @ 0040947c ==== 
 * signature: undefined __register FUN_0040947c(void)
 * body: 0040947c-004094fe
 */

void FUN_0040947c(void)

{
  HANDLE ProcessHandle;
  BOOL BVar1;
  DWORD DVar2;
  HANDLE *TokenHandle;
  HANDLE local_14;
  _TOKEN_PRIVILEGES local_10;
  
  TokenHandle = &local_14;
  if (DAT_0040d07c == 2) {
    DVar2 = 0x28;
    ProcessHandle = ImportThunk_00404ae4();
    BVar1 = ImportThunk_00404a14(ProcessHandle,DVar2,TokenHandle);
    if (BVar1 == 0) {
      FUN_0040945c();
      return;
    }
    ImportThunk_00404a0c((LPCSTR)0x0,(LPCSTR)(DelphiData_004094ff + 1),&local_10.Privileges[0].Luid)
    ;
    local_10.PrivilegeCount = 1;
    local_10.Privileges[0].Attributes = 2;
    ImportThunk_00409454(local_14,0,&local_10,0,(PTOKEN_PRIVILEGES)0x0,(PDWORD)0x0);
    DVar2 = ImportThunk_00404b14();
    if (DVar2 != 0) {
      FUN_0040945c();
      return;
    }
  }
  BVar1 = ImportThunk_00404ce4(2,0);
  if (BVar1 == 0) {
    FUN_0040945c();
  }
  return;
}



/* ==== FUN_00409514 @ 00409514 ==== 
 * signature: undefined __register FUN_00409514(undefined * param_1, int param_2)
 * body: 00409514-0040955d
 */

void FUN_00409514(undefined *param_1,int param_2)

{
  LPCSTR lpFileName;
  BOOL BVar1;
  DWORD DVar2;
  int iVar3;
  
  if (-1 < param_2 + -1) {
    iVar3 = 0;
    do {
      if (iVar3 != 0) {
        ImportThunk_00404bf4(0xfa);
      }
      lpFileName = FUN_004034b0(param_1);
      BVar1 = ImportThunk_00404a94(lpFileName);
      if (BVar1 != 0) {
        return;
      }
      DVar2 = ImportThunk_00404b14();
      if (DVar2 == 2) {
        return;
      }
      DVar2 = ImportThunk_00404b14();
      if (DVar2 == 3) {
        return;
      }
      iVar3 = iVar3 + 1;
      param_2 = param_2 + -1;
    } while (param_2 != 0);
  }
  return;
}



/* ==== FUN_00409560 @ 00409560 ==== 
 * signature: undefined __register FUN_00409560(LPCSTR param_1, char param_2)
 * body: 00409560-0040964e;00409656-00409674
 */

void FUN_00409560(LPCSTR param_1,char param_2)

{
  bool bVar1;
  FARPROC pFVar2;
  int iVar3;
  undefined3 extraout_var;
  UINT uMode;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_58;
  undefined4 uStack_4c;
  undefined4 uStack_40;
  code *pcStack_3c;
  undefined1 *puStack_38;
  undefined4 uStack_34;
  code *pcStack_30;
  undefined1 *puStack_2c;
  LPCSTR local_1c;
  undefined *local_18;
  HMODULE local_14;
  UINT local_10;
  undefined *local_c;
  char local_5;
  
  puStack_2c = &stack0xfffffffc;
  puStack_38 = &stack0xfffffffc;
  local_18 = (undefined *)0x0;
  local_1c = (LPCSTR)0x0;
  local_c = (undefined *)0x0;
  pcStack_30 = thunk_FUN_00402ddc;
  uStack_34 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_34;
  pcStack_3c = thunk_FUN_00402be8;
  uStack_40 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_40;
  local_5 = param_2;
  FUN_004055e4((int *)&local_c);
  if (local_5 == '\0') {
    uMode = 0x8000;
  }
  else {
    uMode = 0x8001;
  }
  local_10 = ImportThunk_00404bd4(uMode);
  uStack_4c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_4c;
  FUN_0040709c(param_1,(int *)&local_1c);
  FUN_00407540(local_1c,(int *)&local_18);
  FUN_0040560c(local_18);
  local_14 = (HMODULE)FUN_00407d1c(param_1,uMode);
  if (local_14 != (HMODULE)0x0) {
    uStack_58 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_58;
    pFVar2 = ImportThunk_00404b3c(local_14,(LPCSTR)(DelphiData_004096c5 + 3));
    if (pFVar2 != (FARPROC)0x0) {
      iVar3 = (*pFVar2)();
      bVar1 = FUN_00404e08(iVar3);
      if (CONCAT31(extraout_var,bVar1) != 0) {
        FUN_00402f34();
        FUN_00402f34();
        *in_FS_OFFSET = uStack_40;
        FUN_00409692();
        return;
      }
    }
    *in_FS_OFFSET = uStack_58;
    uStack_58 = 0x40964e;
    ImportThunk_00404ac4(local_14);
    return;
  }
  *in_FS_OFFSET = uStack_4c;
  FUN_0040560c(local_c);
  uStack_4c = 0x409674;
  ImportThunk_00404bd4(local_10);
  return;
}



/* ==== thunk_FUN_00402ddc @ 0040964f ==== 
 * signature: undefined4 __register thunk_FUN_00402ddc(void)
 * body: 0040964f-00409653
 * thunk to: FUN_00402ddc
 */

undefined4 thunk_FUN_00402ddc(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402ddc();
  return uVar1;
}



/* ==== FUN_00409654 @ 00409654 ==== 
 * signature: undefined __register FUN_00409654(void)
 * body: 00409654-00409655
 */

void FUN_00409654(void)

{
  int unaff_EBP;
  
  ImportThunk_00404ac4(*(HMODULE *)(unaff_EBP + -0x10));
  return;
}



/* ==== thunk_FUN_00402ddc @ 00409675 ==== 
 * signature: undefined4 __register thunk_FUN_00402ddc(void)
 * body: 00409675-00409679
 * thunk to: FUN_00402ddc
 */

undefined4 thunk_FUN_00402ddc(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402ddc();
  return uVar1;
}



/* ==== FUN_0040967a @ 0040967a ==== 
 * signature: undefined __register FUN_0040967a(void)
 * body: 0040967a-0040967b
 */

void FUN_0040967a(void)

{
  int unaff_EBP;
  
  FUN_0040560c(*(undefined **)(unaff_EBP + -8));
  ImportThunk_00404bd4(*(UINT *)(unaff_EBP + -0xc));
  return;
}



/* ==== FUN_0040967c @ 0040967c ==== 
 * signature: undefined __register FUN_0040967c(void)
 * body: 0040967c-00409685
 */

void FUN_0040967c(void)

{
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_00000000;
  
  *in_FS_OFFSET = in_stack_00000000;
  FUN_00409690();
  return;
}



/* ==== thunk_FUN_00402be8 @ 00409686 ==== 
 * signature: undefined4 __register thunk_FUN_00402be8(void)
 * body: 00409686-0040968a
 * thunk to: FUN_00402be8
 */

undefined4 thunk_FUN_00402be8(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402be8();
  return uVar1;
}



/* ==== FUN_0040968b @ 0040968b ==== 
 * signature: undefined __register FUN_0040968b(void)
 * body: 0040968b-0040968f
 */

void FUN_0040968b(void)

{
  int unaff_EBP;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_00000000;
  undefined4 uStack00000004;
  code *pcStack00000008;
  
  FUN_00402f04();
  *in_FS_OFFSET = in_stack_00000000;
  pcStack00000008 = FUN_004096bc;
  uStack00000004 = 0x4096ac;
  FUN_00403198((int *)(unaff_EBP + -0x18),2);
  uStack00000004 = 0x4096b4;
  FUN_00403178((int *)(unaff_EBP + -8));
  return;
}



/* ==== FUN_00409690 @ 00409690 ==== 
 * signature: undefined __register FUN_00409690(void)
 * body: 00409690-00409691
 */

void FUN_00409690(void)

{
  int unaff_EBP;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_00000000;
  undefined4 uStack00000004;
  code *pcStack00000008;
  
  *in_FS_OFFSET = in_stack_00000000;
  pcStack00000008 = FUN_004096bc;
  uStack00000004 = 0x4096ac;
  FUN_00403198((int *)(unaff_EBP + -0x18),2);
  uStack00000004 = 0x4096b4;
  FUN_00403178((int *)(unaff_EBP + -8));
  return;
}



/* ==== FUN_00409692 @ 00409692 ==== 
 * signature: undefined __register FUN_00409692(void)
 * body: 00409692-004096b4
 */

void FUN_00409692(void)

{
  int unaff_EBP;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_00000000;
  undefined4 uStack00000004;
  code *pcStack00000008;
  
  *in_FS_OFFSET = in_stack_00000000;
  pcStack00000008 = FUN_004096bc;
  uStack00000004 = 0x4096ac;
  FUN_00403198((int *)(unaff_EBP + -0x18),2);
  uStack00000004 = 0x4096b4;
  FUN_00403178((int *)(unaff_EBP + -8));
  return;
}



/* ==== thunk_FUN_00402ddc @ 004096b5 ==== 
 * signature: undefined4 __register thunk_FUN_00402ddc(void)
 * body: 004096b5-004096b9
 * thunk to: FUN_00402ddc
 */

undefined4 thunk_FUN_00402ddc(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402ddc();
  return uVar1;
}



/* ==== FUN_004096ba @ 004096ba ==== 
 * signature: undefined __register FUN_004096ba(void)
 * body: 004096ba-004096bb
 */

void FUN_004096ba(void)

{
  int unaff_EBP;
  
  FUN_00403198((int *)(unaff_EBP + -0x18),2);
  FUN_00403178((int *)(unaff_EBP + -8));
  return;
}



/* ==== FUN_004096bc @ 004096bc ==== 
 * signature: undefined __register FUN_004096bc(void)
 * body: 004096bc-004096c4
 */

void FUN_004096bc(void)

{
  return;
}



/* ==== FUN_004096dc @ 004096dc ==== 
 * signature: undefined __register FUN_004096dc(undefined * param_1, undefined * param_2, HKEY param_3)
 * body: 004096dc-00409759
 */

void FUN_004096dc(undefined *param_1,undefined *param_2,HKEY param_3)

{
  LPCSTR pCVar1;
  LSTATUS LVar2;
  BOOL BVar3;
  LPCSTR lpString;
  HKEY local_c;
  
  local_c = param_3;
  if (DAT_0040d07c == 1) {
    LVar2 = ImportThunk_00404a54
                      ((HKEY)&DAT_80000002,(LPCSTR)(DelphiData_0040975a + 10),0,2,&local_c);
    if (LVar2 == 0) {
      pCVar1 = FUN_004034b0(param_1);
      ImportThunk_00404a3c(local_c,pCVar1);
      ImportThunk_00404a24(local_c);
    }
  }
  else {
    lpString = (LPCSTR)0x0;
    pCVar1 = FUN_004034b0(param_1);
    ImportThunk_00404c0c((LPCSTR)(DelphiData_0040975a + 2),pCVar1,lpString);
  }
  pCVar1 = FUN_004034b0(param_2);
  BVar3 = ImportThunk_00404c54(pCVar1);
  if (BVar3 != 0) {
    ImportThunk_00404d9c((HWND)0xffff,0x1d,0,0);
  }
  return;
}



/* ==== FUN_00409794 @ 00409794 ==== 
 * signature: undefined __register FUN_00409794(int param_1, undefined4 * param_2)
 * body: 00409794-004097c3
 */

void FUN_00409794(int param_1,undefined4 *param_2)

{
  if (*(int *)(param_1 + 0xc) == *(int *)(param_1 + 8)) {
    FUN_004097e4(param_1,*(int *)(param_1 + 0xc) + 8);
  }
  FUN_004031c8((int *)(*(int *)(param_1 + 4) + *(int *)(param_1 + 8) * 4),param_2);
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  return;
}



/* ==== FUN_004097c4 @ 004097c4 ==== 
 * signature: undefined __register FUN_004097c4(int param_1, uint * param_2)
 * body: 004097c4-004097e1
 */

void FUN_004097c4(int param_1,uint *param_2)

{
  int iVar1;
  
  iVar1 = FUN_00409864(param_1,param_2);
  if (iVar1 == -1) {
    FUN_00409794(param_1,param_2);
  }
  return;
}



/* ==== FUN_004097e4 @ 004097e4 ==== 
 * signature: undefined __register FUN_004097e4(int param_1, int param_2)
 * body: 004097e4-0040981a
 */

void FUN_004097e4(int param_1,int param_2)

{
  int iVar1;
  
  FUN_004025bc((int *)(param_1 + 4),param_2 << 2);
  iVar1 = *(int *)(param_1 + 0xc);
  if (iVar1 < param_2) {
    FUN_00402744((undefined4 *)(*(int *)(param_1 + 4) + iVar1 * 4),(param_2 - iVar1) * 4,0);
  }
  *(int *)(param_1 + 0xc) = param_2;
  return;
}



/* ==== FUN_0040981c @ 0040981c ==== 
 * signature: undefined __register FUN_0040981c(int param_1)
 * body: 0040981c-00409845
 */

void FUN_0040981c(int param_1)

{
  if (*(int *)(param_1 + 8) != 0) {
    FUN_004037e8(*(VARIANTARG **)(param_1 + 4),(char *)DelphiData_00401000,*(int *)(param_1 + 8));
  }
  *(undefined4 *)(param_1 + 8) = 0;
  FUN_004097e4(param_1,0);
  return;
}



/* ==== FUN_00409848 @ 00409848 ==== 
 * signature: undefined __register FUN_00409848(int param_1, int param_2, int * param_3)
 * body: 00409848-00409861
 */

void FUN_00409848(int param_1,int param_2,int *param_3)

{
  FUN_0040320c(param_3,*(int *)(*(int *)(param_1 + 4) + param_2 * 4));
  return;
}



/* ==== FUN_00409864 @ 00409864 ==== 
 * signature: int __register FUN_00409864(int param_1, uint * param_2)
 * body: 00409864-0040989f
 */

int FUN_00409864(int param_1,uint *param_2)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  
  iVar2 = *(int *)(param_1 + 8);
  if (-1 < iVar2 + -1) {
    iVar1 = 0;
    bVar3 = true;
    do {
      FUN_004033fc(*(uint **)(*(int *)(param_1 + 4) + iVar1 * 4),param_2);
      if (bVar3) {
        return iVar1;
      }
      iVar1 = iVar1 + 1;
      iVar2 = iVar2 + -1;
      bVar3 = iVar2 == 0;
    } while (!bVar3);
  }
  return -1;
}



/* ==== TSimpleStringList.Destroy @ 004098a0 ==== 
 * signature: int * __register TSimpleStringList.Destroy(int * param_1, char param_2)
 * body: 004098a0-004098c5
 * note: Name source: TSimpleStringList.Destroy
 */

/* Name source: TSimpleStringList.Destroy */

int * TSimpleStringList_Destroy(int *param_1,char param_2)

{
  FUN_0040981c((int)param_1);
  TObject_Destroy(param_1,'\0');
  if (param_2 != '\0') {
    FUN_00402ae4(param_1);
  }
  return param_1;
}



/* ==== FUN_004098c8 @ 004098c8 ==== 
 * signature: undefined __register FUN_004098c8(undefined * param_1)
 * body: 004098c8-004099f8
 */

void FUN_004098c8(undefined *param_1)

{
  TLIBATTR *pTLibAttr;
  bool bVar1;
  HMODULE hModule;
  FARPROC pFVar2;
  HRESULT HVar3;
  int iVar4;
  TLIBATTR **ppTLibAttr;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_40;
  code *pcStack_3c;
  undefined1 *puStack_38;
  undefined4 uStack_34;
  code *pcStack_30;
  undefined1 *puStack_2c;
  LPCSTR local_1c;
  TLIBATTR *local_18;
  ITypeLib *local_14;
  BSTR local_10;
  undefined1 local_9;
  undefined *local_8;
  
  puStack_2c = &stack0xfffffffc;
  puStack_38 = &stack0xfffffffc;
  local_1c = (LPCSTR)0x0;
  pcStack_30 = thunk_FUN_00402ddc;
  uStack_34 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_34;
  local_9 = 0;
  local_10 = (BSTR)0x0;
  local_14 = (ITypeLib *)0x0;
  local_18 = (TLIBATTR *)0x0;
  pcStack_3c = thunk_FUN_00402ddc;
  uStack_40 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_40;
  local_8 = param_1;
  hModule = ImportThunk_00404b2c((LPCSTR)(DelphiData_00409a2b + 1));
  if (hModule == (HMODULE)0x0) {
    FUN_00402f34();
    FUN_00409a04();
    return;
  }
  pFVar2 = ImportThunk_00404b3c(hModule,(LPCSTR)(DelphiData_00409a2b + 0x11));
  if (pFVar2 == (FARPROC)0x0) {
    FUN_00402f34();
    FUN_00409a04();
    return;
  }
  FUN_004055a8(local_8,(int *)&local_1c);
  local_10 = FUN_00403924(local_1c);
  HVar3 = ImportThunk_00407204(local_10,&local_14);
  bVar1 = FUN_0040720c(HVar3);
  if (bVar1) {
    FUN_00402f34();
    FUN_00409a04();
    return;
  }
  HVar3 = (*local_14->lpVtbl->GetLibAttr)((ITypeLib *)local_14->lpVtbl,ppTLibAttr);
  bVar1 = FUN_0040720c(HVar3);
  pTLibAttr = local_18;
  if (bVar1) {
    FUN_00402f34();
    FUN_00409a04();
    return;
  }
  iVar4 = (*pFVar2)();
  bVar1 = FUN_0040720c(iVar4);
  if (bVar1) {
    FUN_00402f34();
    FUN_00409a04();
    return;
  }
  *in_FS_OFFSET = pTLibAttr;
  if (local_14 != (ITypeLib *)0x0) {
    if (local_18 != (TLIBATTR *)0x0) {
      (*local_14->lpVtbl->ReleaseTLibAttr)((ITypeLib *)local_14->lpVtbl,pTLibAttr);
    }
    (*local_14->lpVtbl->Release)((ITypeLib *)local_14->lpVtbl);
  }
  if (local_10 != (BSTR)0x0) {
    ImportThunk_004071fc(local_10);
  }
  return;
}



/* ==== thunk_FUN_00402ddc @ 004099f9 ==== 
 * signature: undefined4 __register thunk_FUN_00402ddc(void)
 * body: 004099f9-004099fd
 * thunk to: FUN_00402ddc
 */

undefined4 thunk_FUN_00402ddc(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402ddc();
  return uVar1;
}



/* ==== FUN_004099fe @ 004099fe ==== 
 * signature: undefined __register FUN_004099fe(void)
 * body: 004099fe-004099ff
 */

void FUN_004099fe(void)

{
  int unaff_EBP;
  
  if (*(int *)(unaff_EBP + -0x10) != 0) {
    if (*(int *)(unaff_EBP + -0x14) != 0) {
      (**(code **)(**(int **)(unaff_EBP + -0x10) + 0x30))();
    }
    (**(code **)(**(int **)(unaff_EBP + -0x10) + 8))();
  }
  if (*(int *)(unaff_EBP + -0xc) != 0) {
    ImportThunk_004071fc(*(BSTR *)(unaff_EBP + -0xc));
  }
  return;
}



/* ==== FUN_00409a00 @ 00409a00 ==== 
 * signature: undefined __register FUN_00409a00(void)
 * body: 00409a00-00409a03
 */

void FUN_00409a00(void)

{
  int unaff_EBP;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_00000000;
  undefined4 uStack00000004;
  code *pcStack00000008;
  
  *(undefined1 *)(unaff_EBP + -5) = 1;
  *in_FS_OFFSET = in_stack_00000000;
  pcStack00000008 = FUN_00409a21;
  uStack00000004 = 0x409a19;
  FUN_00403178((int *)(unaff_EBP + -0x18));
  return;
}



/* ==== FUN_00409a04 @ 00409a04 ==== 
 * signature: undefined __register FUN_00409a04(void)
 * body: 00409a04-00409a19
 */

void FUN_00409a04(void)

{
  int unaff_EBP;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_00000000;
  undefined4 uStack00000004;
  code *pcStack00000008;
  
  *in_FS_OFFSET = in_stack_00000000;
  pcStack00000008 = FUN_00409a21;
  uStack00000004 = 0x409a19;
  FUN_00403178((int *)(unaff_EBP + -0x18));
  return;
}



/* ==== thunk_FUN_00402ddc @ 00409a1a ==== 
 * signature: undefined4 __register thunk_FUN_00402ddc(void)
 * body: 00409a1a-00409a1e
 * thunk to: FUN_00402ddc
 */

undefined4 thunk_FUN_00402ddc(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402ddc();
  return uVar1;
}



/* ==== FUN_00409a1f @ 00409a1f ==== 
 * signature: undefined __register FUN_00409a1f(void)
 * body: 00409a1f-00409a20
 */

void FUN_00409a1f(void)

{
  int unaff_EBP;
  
  FUN_00403178((int *)(unaff_EBP + -0x18));
  return;
}



/* ==== FUN_00409a21 @ 00409a21 ==== 
 * signature: undefined1 __register FUN_00409a21(void)
 * body: 00409a21-00409a2a
 */

undefined1 FUN_00409a21(void)

{
  int unaff_EBP;
  
  return *(undefined1 *)(unaff_EBP + -5);
}



/* ==== FUN_00409a50 @ 00409a50 ==== 
 * signature: undefined __register FUN_00409a50(void)
 * body: 00409a50-00409a8c
 */

void FUN_00409a50(void)

{
  bool bVar1;
  HRESULT HVar2;
  undefined4 uVar3;
  undefined4 extraout_EDX;
  HRESULT local_c;
  undefined1 local_8;
  
  HVar2 = ImportThunk_004071ec((LPVOID)0x0);
  bVar1 = FUN_0040720c(HVar2);
  if (bVar1) {
    local_8 = 0;
    local_c = HVar2;
    uVar3 = FUN_004061f4(0x404e50,CONCAT31((int3)((uint)extraout_EDX >> 8),1),
                         DelphiData_00409a8d + 0xb,0,&local_c);
    FUN_00402e94(uVar3);
  }
  return;
}



/* ==== FUN_00409ab8 @ 00409ab8 ==== 
 * signature: undefined __register FUN_00409ab8(void)
 * body: 00409ab8-00409abd
 */

void FUN_00409ab8(void)

{
  ImportThunk_004071f4();
  return;
}



/* ==== FUN_00409ac0 @ 00409ac0 ==== 
 * signature: undefined __register FUN_00409ac0(void)
 * body: 00409ac0-00409acf
 */

void FUN_00409ac0(void)

{
  FUN_00403c70((undefined4 *)(s_0123456789ABCDEFGHIJKLMNOPQRSTUV_0040d210 + 0x20));
  FUN_00409a50();
  return;
}



/* ==== TUninstallLog.virtual_1 @ 00409b38 ==== 
 * signature: undefined __register TUninstallLog.virtual_1(void)
 * body: 00409b38-00409b3c
 * thunk to: FUN_004026c8
 * note: Name source: TUninstallLog.virtual_1
 */

/* Name source: TUninstallLog.virtual_1 */

void TUninstallLog_virtual_1(void)

{
  FUN_004041c9(0xd2);
  return;
}



/* ==== FUN_00409b40 @ 00409b40 ==== 
 * signature: undefined __register FUN_00409b40(uint * param_1, int param_2, int param_3)
 * body: 00409b40-00409ca7
 */

void FUN_00409b40(uint *param_1,int param_2,int param_3)

{
  int iVar1;
  LPCSTR pCVar2;
  HANDLE hFindFile;
  BOOL BVar3;
  int iVar4;
  int iVar5;
  undefined4 *in_FS_OFFSET;
  undefined1 uVar6;
  uint *puVar7;
  uint **ppuVar8;
  _WIN32_FIND_DATAA *lpFindFileData;
  undefined4 uStack_174;
  code *pcStack_170;
  code *pcStack_16c;
  uint *local_15c;
  uint *local_158;
  _WIN32_FIND_DATAA local_154;
  char local_11;
  int local_10;
  int local_c;
  int local_8;
  
  pcStack_16c = (code *)&stack0xfffffffc;
  local_158 = (uint *)0x0;
  local_15c = (uint *)0x0;
  pcStack_170 = thunk_FUN_00402ddc;
  uStack_174 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_174;
  local_10 = 0x14;
  local_c = param_3;
  local_8 = param_2;
  do {
    local_11 = '\0';
    iVar5 = *(int *)(local_8 + 8);
    if (-1 < iVar5 + -1) {
      iVar4 = 0;
      do {
        ppuVar8 = &local_158;
        FUN_00409848(local_8,iVar4,(int *)&local_15c);
        puVar7 = local_15c;
        iVar1 = FUN_004032ec((int)param_1);
        uVar6 = iVar1 + 1U == 0;
        FUN_004034f0((int)puVar7,1,iVar1 + 1U,(int *)ppuVar8);
        puVar7 = local_158;
        FUN_0040320c((int *)&local_15c,(int)param_1);
        FUN_004032f4((int *)&local_15c,(undefined4 *)(DelphiData_00409cb8 + 8));
        FUN_004033fc(puVar7,local_15c);
        if ((bool)uVar6) {
          lpFindFileData = &local_154;
          FUN_00409848(local_8,iVar4,(int *)&local_158);
          pCVar2 = FUN_004034b0((undefined *)local_158);
          hFindFile = ImportThunk_00404aa4(pCVar2,lpFindFileData);
          if (hFindFile != (HANDLE)0xffffffff) {
            ImportThunk_00404a9c(hFindFile);
            if (((byte)local_154.dwFileAttributes & 0x10) != 0) {
              local_11 = '\x01';
              break;
            }
          }
        }
        iVar4 = iVar4 + 1;
        iVar5 = iVar5 + -1;
      } while (iVar5 != 0);
    }
    if (local_11 == '\0') break;
    ImportThunk_00404bf4(0xfa);
    local_10 = local_10 + -1;
  } while (local_10 != 0);
  pCVar2 = FUN_004034b0((undefined *)param_1);
  BVar3 = ImportThunk_00404bc4(pCVar2);
  if (BVar3 == 0) {
    if (local_c != 0) {
      FUN_004097c4(local_c,param_1);
    }
  }
  else {
    FUN_004097c4(local_8,param_1);
  }
  *in_FS_OFFSET = uStack_174;
  pcStack_16c = FUN_00409caf;
  pcStack_170 = (code *)0x409ca7;
  FUN_00403198((int *)&local_15c,2);
  return;
}



/* ==== thunk_FUN_00402ddc @ 00409ca8 ==== 
 * signature: undefined4 __register thunk_FUN_00402ddc(void)
 * body: 00409ca8-00409cac
 * thunk to: FUN_00402ddc
 */

undefined4 thunk_FUN_00402ddc(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402ddc();
  return uVar1;
}



/* ==== FUN_00409cad @ 00409cad ==== 
 * signature: undefined __register FUN_00409cad(void)
 * body: 00409cad-00409cae
 */

void FUN_00409cad(void)

{
  int unaff_EBP;
  
  FUN_00403198((int *)(unaff_EBP + -0x158),2);
  return;
}



/* ==== FUN_00409caf @ 00409caf ==== 
 * signature: undefined __register FUN_00409caf(void)
 * body: 00409caf-00409cb7
 */

void FUN_00409caf(void)

{
  return;
}



/* ==== FUN_00409cc4 @ 00409cc4 ==== 
 * signature: bool __register FUN_00409cc4(LPCSTR param_1, LPCSTR param_2)
 * body: 00409cc4-00409d11
 */

bool FUN_00409cc4(LPCSTR param_1,LPCSTR param_2)

{
  CHAR local_100 [256];
  
  local_100[0] = '\0';
  if (*param_2 == '\0') {
    ImportThunk_00404b44(param_1,(LPCSTR)0x0,"",local_100,0x100);
  }
  else {
    ImportThunk_00404b34(param_1,(LPCSTR)0x0,"",local_100,0x100,param_2);
  }
  return local_100[0] == '\0';
}



/* ==== FUN_00409d18 @ 00409d18 ==== 
 * signature: int __register FUN_00409d18(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 00409d18-00409d4c
 */

int FUN_00409d18(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_ffffffe8;
  undefined4 in_stack_ffffffec;
  
  if ((char)param_2 != '\0') {
    param_1 = FUN_00402aa8(param_1,param_2,param_3,in_stack_ffffffe8,in_stack_ffffffec);
    param_3 = extraout_ECX;
    param_2 = extraout_EDX;
  }
  FUN_004028dc(param_1,0,param_3);
  FUN_00409ddc(param_1);
  if ((char)param_2 != '\0') {
    *in_FS_OFFSET = in_stack_ffffffe8;
  }
  return param_1;
}



/* ==== TUninstallLog.Destroy @ 00409d50 ==== 
 * signature: int * __register TUninstallLog.Destroy(int * param_1, char param_2)
 * body: 00409d50-00409d75
 * note: Name source: TUninstallLog.Destroy,TExtUninstallLog.Destroy
 */

/* Name source: TUninstallLog.Destroy,TExtUninstallLog.Destroy */

int * TUninstallLog_Destroy(int *param_1,char param_2)

{
  FUN_00409ddc((int)param_1);
  TObject_Destroy(param_1,'\0');
  if (param_2 != '\0') {
    FUN_00402ae4(param_1);
  }
  return param_1;
}



/* ==== FUN_00409d78 @ 00409d78 ==== 
 * signature: undefined __register FUN_00409d78(int param_1, undefined2 param_2, undefined4 * param_3, int param_4, uint param_5)
 * body: 00409d78-00409ddb
 */

void FUN_00409d78(int param_1,undefined2 param_2,undefined4 *param_3,int param_4,uint param_5)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = FUN_00405410(param_5 + 0x12);
  piVar2[2] = param_4;
  *(undefined2 *)(piVar2 + 4) = param_2;
  piVar2[3] = param_5;
  FUN_00402688(param_3,(undefined4 *)((int)piVar2 + 0x12),param_5);
  if (*(int *)(param_1 + 4) == 0) {
    *(int **)(param_1 + 4) = piVar2;
    *(int **)(param_1 + 8) = piVar2;
  }
  else {
    iVar1 = *(int *)(param_1 + 8);
    *(int **)(iVar1 + 4) = piVar2;
    *piVar2 = iVar1;
    *(int **)(param_1 + 8) = piVar2;
  }
  *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 1;
  return;
}



/* ==== FUN_00409ddc @ 00409ddc ==== 
 * signature: undefined __register FUN_00409ddc(int param_1)
 * body: 00409ddc-00409e1e
 */

void FUN_00409ddc(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 4);
  while (iVar2 != 0) {
    iVar1 = *(int *)(iVar2 + 4);
    FUN_004025a4(iVar2);
    iVar2 = iVar1;
  }
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  FUN_00403178((int *)(param_1 + 0x10));
  FUN_00403178((int *)(param_1 + 0x14));
  *(undefined1 *)(param_1 + 0x19) = 0;
  return;
}



/* ==== FUN_00409e24 @ 00409e24 ==== 
 * signature: undefined __register FUN_00409e24(uint * param_1, int * param_2)
 * body: 00409e24-00409e34
 */

void FUN_00409e24(uint *param_1,int *param_2)

{
  FUN_00409b40(param_1,*param_2,param_2[1]);
  return;
}



/* ==== FUN_00409e38 @ 00409e38 ==== 
 * signature: undefined __register FUN_00409e38(void)
 * body: 00409e38-00409e62
 */

void FUN_00409e38(void)

{
  BOOL BVar1;
  MSG MStack_20;
  
  while( true ) {
    BVar1 = ImportThunk_00404d6c(&MStack_20,(HWND)0x0,0,0,1);
    if (BVar1 == 0) break;
    ImportThunk_00404de4(&MStack_20);
    ImportThunk_00404cbc(&MStack_20);
  }
  return;
}



/* ==== FUN_00409e64 @ 00409e64 ==== 
 * signature: int __register FUN_00409e64(undefined4 param_1, int param_2, int * param_3, uint param_4)
 * body: 00409e64-00409eeb
 */

int FUN_00409e64(undefined4 param_1,int param_2,int *param_3,uint param_4)

{
  byte bVar1;
  int *piVar2;
  byte *pbVar3;
  int iVar4;
  uint uVar5;
  
  if (-1 < (int)param_4) {
    iVar4 = param_4 + 1;
    piVar2 = param_3;
    do {
      FUN_00403178(piVar2);
      piVar2 = piVar2 + 1;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  iVar4 = 0;
  uVar5 = 0;
  pbVar3 = (byte *)(param_2 + 0x12);
  if (param_4 < 0x80000000) {
    do {
      bVar1 = *pbVar3;
      if (bVar1 < 0xfd) {
        uVar5 = (uint)bVar1;
        pbVar3 = pbVar3 + 1;
      }
      else if (bVar1 == 0xfd) {
        uVar5 = (uint)pbVar3[1];
        pbVar3 = pbVar3 + 3;
      }
      else if (bVar1 == 0xfe) {
        uVar5 = (uint)pbVar3[1];
        pbVar3 = pbVar3 + 5;
      }
      else if (bVar1 == 0xff) {
        return iVar4;
      }
      FUN_00403258(param_3 + iVar4,(undefined4 *)pbVar3,uVar5);
      pbVar3 = pbVar3 + uVar5;
      iVar4 = iVar4 + 1;
    } while (iVar4 <= (int)param_4);
  }
  return iVar4;
}



/* ==== FUN_00409eec @ 00409eec ==== 
 * signature: undefined __register FUN_00409eec(int param_1)
 * body: 00409eec-00409f4e
 */

void FUN_00409eec(int param_1)

{
  undefined4 *puVar1;
  char cVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  code *pcStack_1c;
  code *pcStack_18;
  char *local_8;
  
  pcStack_18 = (code *)&stack0xfffffffc;
  local_8 = (char *)0x0;
  pcStack_1c = thunk_FUN_00402ddc;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  puVar1 = *(undefined4 **)(param_1 + 8);
  while ((puVar1 != (undefined4 *)0x0 &&
         ((FUN_00409e64(param_1,(int)puVar1,(int *)&local_8,0), *(short *)(puVar1 + 4) != 0x8c ||
          (cVar2 = FUN_00409380(local_8), cVar2 == '\0'))))) {
    puVar1 = (undefined4 *)*puVar1;
  }
  *in_FS_OFFSET = uStack_20;
  pcStack_18 = FUN_00409f56;
  pcStack_1c = (code *)0x409f4e;
  FUN_00403178((int *)&local_8);
  return;
}



/* ==== thunk_FUN_00402ddc @ 00409f4f ==== 
 * signature: undefined4 __register thunk_FUN_00402ddc(void)
 * body: 00409f4f-00409f53
 * thunk to: FUN_00402ddc
 */

undefined4 thunk_FUN_00402ddc(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402ddc();
  return uVar1;
}



/* ==== FUN_00409f54 @ 00409f54 ==== 
 * signature: undefined __register FUN_00409f54(void)
 * body: 00409f54-00409f55
 */

void FUN_00409f54(void)

{
  int unaff_EBP;
  
  FUN_00403178((int *)(unaff_EBP + -4));
  return;
}



/* ==== FUN_00409f56 @ 00409f56 ==== 
 * signature: undefined __register FUN_00409f56(void)
 * body: 00409f56-00409f5d
 */

void FUN_00409f56(void)

{
  return;
}



/* ==== FUN_00409f60 @ 00409f60 ==== 
 * signature: undefined __register FUN_00409f60(LPCSTR param_1, undefined1 param_2, undefined1 param_3, char param_4, int param_5)
 * body: 00409f60-0040a075
 */

void FUN_00409f60(LPCSTR param_1,undefined1 param_2,undefined1 param_3,char param_4,int param_5)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  LPCSTR pCVar4;
  DWORD DVar5;
  undefined *dwItem1;
  uint dwFileAttributes;
  undefined4 *in_FS_OFFSET;
  LPCVOID dwItem2;
  undefined4 local_28;
  code *pcStack_24;
  code *pcStack_20;
  LPCSTR local_10;
  uint *local_c;
  undefined4 uStack_8;
  
  pcStack_20 = (code *)&stack0xfffffffc;
  local_c = (uint *)0x0;
  local_10 = (LPCSTR)0x0;
  uStack_8 = (uint)CONCAT11(param_2,param_3) << 0x10;
  pcStack_24 = thunk_FUN_00402ddc;
  local_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &local_28;
  FUN_00407108(param_1,(int *)&local_c);
  iVar2 = FUN_00405430((char *)local_c,(char *)(DelphiData_0040a0f1 + 0xb));
  if (iVar2 == 0) {
    FUN_00407150(param_1,(undefined4 *)(DelphiData_0040a0f1 + 0x1b),(int *)&local_c);
    FUN_00405590((undefined *)local_c);
    FUN_00407150(param_1,(undefined4 *)(DelphiData_0040a0f1 + 0x2b),(int *)&local_c);
    FUN_00405590((undefined *)local_c);
  }
  uVar3 = FUN_004072bc(param_1);
  if ((char)uVar3 != '\0') {
    if (param_4 != '\0') {
      pCVar4 = FUN_004034b0(param_1);
      DVar5 = ImportThunk_00404b04(pCVar4);
      if ((DVar5 != 0xffffffff) && ((DVar5 & 1) != 0)) {
        dwFileAttributes = DVar5 & 0xfffffffe;
        pCVar4 = FUN_004034b0(param_1);
        ImportThunk_00404bdc(pCVar4,dwFileAttributes);
      }
    }
    bVar1 = FUN_00405590(param_1);
    if (bVar1) {
      if (uStack_8._3_1_ != '\0') {
        dwItem2 = (LPCVOID)0x0;
        dwItem1 = FUN_004034b0(param_1);
        ImportThunk_0040721c(4,1,dwItem1,dwItem2);
        FUN_0040709c(param_1,(int *)&local_10);
        FUN_00407540(local_10,(int *)&local_c);
        FUN_004097c4(*(int *)(param_5 + -0xc),local_c);
      }
    }
    else {
      DVar5 = ImportThunk_00404b14();
      if (((uStack_8._2_1_ != '\0') && (*(char *)(param_5 + -1) != '\0')) &&
         ((DVar5 == 5 || (DVar5 == 0x20)))) {
        pCVar4 = FUN_004034b0(param_1);
        DVar5 = ImportThunk_00404b04(pCVar4);
        if ((DVar5 & 1) == 0) {
          uVar3 = *in_FS_OFFSET;
          *in_FS_OFFSET = &stack0xffffffcc;
          FUN_004086b4(param_1,(undefined *)0x0);
          *(undefined1 *)(*(int *)(param_5 + -8) + 0x18) = 1;
          *in_FS_OFFSET = uVar3;
        }
      }
    }
  }
  *in_FS_OFFSET = local_28;
  pcStack_20 = FUN_0040a0e6;
  pcStack_24 = (code *)0x40a0de;
  FUN_00403198((int *)&local_10,2);
  return;
}



/* ==== thunk_FUN_00402be8 @ 0040a076 ==== 
 * signature: undefined4 __register thunk_FUN_00402be8(void)
 * body: 0040a076-0040a07a
 * thunk to: FUN_00402be8
 */

undefined4 thunk_FUN_00402be8(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402be8();
  return uVar1;
}



/* ==== FUN_0040a07b @ 0040a07b ==== 
 * signature: undefined __register FUN_0040a07b(void)
 * body: 0040a07b-0040a081
 */

void FUN_0040a07b(void)

{
  int unaff_EBP;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_00000000;
  undefined4 uStack00000004;
  code *pcStack00000008;
  
  FUN_00402f04();
  *in_FS_OFFSET = in_stack_00000000;
  pcStack00000008 = FUN_0040a0e6;
  uStack00000004 = 0x40a0de;
  FUN_00403198((int *)(unaff_EBP + -0xc),2);
  return;
}



/* ==== FUN_0040a082 @ 0040a082 ==== 
 * signature: undefined FUN_0040a082(void)
 * body: 0040a082-0040a083
 */

void FUN_0040a082(void)

{
  int unaff_EBP;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_00000000;
  undefined4 uStack00000004;
  code *pcStack00000008;
  
  *in_FS_OFFSET = in_stack_00000000;
  pcStack00000008 = FUN_0040a0e6;
  uStack00000004 = 0x40a0de;
  FUN_00403198((int *)(unaff_EBP + -0xc),2);
  return;
}



/* ==== FUN_0040a084 @ 0040a084 ==== 
 * signature: undefined __register FUN_0040a084(void)
 * body: 0040a084-0040a087
 */

void FUN_0040a084(void)

{
  int unaff_EBP;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_00000000;
  undefined4 uStack00000004;
  code *pcStack00000008;
  
  *in_FS_OFFSET = in_stack_00000000;
  pcStack00000008 = FUN_0040a0e6;
  uStack00000004 = 0x40a0de;
  FUN_00403198((int *)(unaff_EBP + -0xc),2);
  return;
}



/* ==== FUN_0040a088 @ 0040a088 ==== 
 * signature: undefined __register FUN_0040a088(void)
 * body: 0040a088-0040a0de
 */

void FUN_0040a088(void)

{
  undefined *dwItem1;
  int unaff_EBP;
  LPCSTR unaff_ESI;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_00000000;
  undefined4 uStack00000004;
  code *pcStack00000008;
  LPCVOID dwItem2;
  
  if (*(char *)(unaff_EBP + -1) != '\0') {
    dwItem2 = (LPCVOID)0x0;
    dwItem1 = FUN_004034b0(unaff_ESI);
    ImportThunk_0040721c(4,1,dwItem1,dwItem2);
    FUN_0040709c(unaff_ESI,(int *)(unaff_EBP + -0xc));
    FUN_00407540(*(LPCSTR *)(unaff_EBP + -0xc),(int *)(unaff_EBP + -8));
    FUN_004097c4(*(int *)(*(int *)(unaff_EBP + 0xc) + -0xc),*(uint **)(unaff_EBP + -8));
  }
  *in_FS_OFFSET = in_stack_00000000;
  pcStack00000008 = FUN_0040a0e6;
  uStack00000004 = 0x40a0de;
  FUN_00403198((int *)(unaff_EBP + -0xc),2);
  return;
}



/* ==== thunk_FUN_00402ddc @ 0040a0df ==== 
 * signature: undefined4 __register thunk_FUN_00402ddc(void)
 * body: 0040a0df-0040a0e3
 * thunk to: FUN_00402ddc
 */

undefined4 thunk_FUN_00402ddc(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402ddc();
  return uVar1;
}



/* ==== FUN_0040a0e4 @ 0040a0e4 ==== 
 * signature: undefined __register FUN_0040a0e4(void)
 * body: 0040a0e4-0040a0e5
 */

void FUN_0040a0e4(void)

{
  int unaff_EBP;
  
  FUN_00403198((int *)(unaff_EBP + -0xc),2);
  return;
}



/* ==== FUN_0040a0e6 @ 0040a0e6 ==== 
 * signature: undefined __register FUN_0040a0e6(void)
 * body: 0040a0e6-0040a0f0
 */

void FUN_0040a0e6(void)

{
  return;
}



/* ==== FUN_0040a124 @ 0040a124 ==== 
 * signature: undefined __register FUN_0040a124(int param_1, undefined4 param_2, undefined4 param_3, int param_4)
 * body: 0040a124-0040a175
 */

void FUN_0040a124(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  undefined *puVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  
  iVar1 = FUN_00409e64(*(undefined4 *)(param_4 + -8),param_1,(int *)(param_4 + -0x34),9);
  iVar4 = 0;
  puVar5 = (undefined4 *)(param_4 + -0x34);
  puVar3 = (undefined4 *)(param_4 + -0x5c);
  do {
    if (iVar4 < iVar1) {
      puVar2 = FUN_004034b0((undefined *)*puVar5);
      *puVar3 = puVar2;
    }
    else {
      *puVar3 = 0;
    }
    iVar4 = iVar4 + 1;
    puVar3 = puVar3 + 1;
    puVar5 = puVar5 + 1;
  } while (iVar4 != 10);
  return;
}



/* ==== FUN_0040a178 @ 0040a178 ==== 
 * signature: undefined __register FUN_0040a178(int * param_1, char param_2, undefined * param_3)
 * body: 0040a178-0040a8be
 */

void FUN_0040a178(int *param_1,char param_2,undefined *param_3)

{
  char cVar1;
  uint uVar2;
  undefined4 uVar3;
  LPCSTR lpPathName;
  LSTATUS LVar4;
  int iVar5;
  undefined *dwItem1;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 extraout_ECX_03;
  undefined1 *extraout_ECX_04;
  undefined1 *extraout_ECX_05;
  undefined1 *extraout_ECX_06;
  undefined1 *extraout_ECX_07;
  undefined1 *extraout_ECX_08;
  undefined1 *extraout_ECX_09;
  undefined1 *puVar6;
  HKEY extraout_ECX_10;
  HKEY extraout_ECX_11;
  HKEY extraout_ECX_12;
  HKEY extraout_ECX_13;
  HKEY extraout_ECX_14;
  HKEY extraout_ECX_15;
  HKEY extraout_ECX_16;
  HKEY extraout_ECX_17;
  HKEY pHVar7;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 extraout_EDX_02;
  undefined4 uVar8;
  undefined4 extraout_EDX_03;
  undefined4 extraout_EDX_04;
  undefined4 extraout_EDX_05;
  undefined4 extraout_EDX_06;
  undefined4 extraout_EDX_07;
  undefined4 extraout_EDX_08;
  undefined4 extraout_EDX_09;
  undefined4 extraout_EDX_10;
  int *piVar9;
  INT IVar10;
  undefined4 *in_FS_OFFSET;
  bool bVar11;
  undefined1 uVar12;
  LPDWORD pDVar13;
  LPCVOID dwItem2;
  undefined4 uStack_1b0;
  code *pcStack_1ac;
  undefined1 *puStack_1a8;
  uint local_198;
  undefined1 local_194;
  byte local_190 [256];
  LPCSTR local_90;
  uint *local_8c;
  HKEY local_88;
  DWORD local_84;
  uint *local_80;
  int *local_7c;
  int local_78;
  int *local_74;
  int *local_70;
  int *local_6c;
  char local_66;
  undefined1 local_65;
  code *local_64;
  char *local_60;
  LPCSTR local_5c;
  LPCSTR local_58;
  uint *local_38;
  undefined *local_34;
  undefined *local_30;
  uint *local_2c;
  int *local_10;
  int *local_c;
  char local_5;
  
  puVar6 = &stack0xfffffffc;
  local_8c = (uint *)0x0;
  local_90 = (LPCSTR)0x0;
  local_80 = (uint *)0x0;
  puStack_1a8 = (undefined1 *)0x40a1b0;
  local_64 = (code *)param_3;
  local_c = param_1;
  local_5 = param_2;
  FUN_00403730(&local_38,(char *)DelphiData_00401000,10);
  pcStack_1ac = thunk_FUN_00402ddc;
  uStack_1b0 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1b0;
  local_65 = 1;
  *(undefined1 *)(local_c + 6) = 0;
  local_66 = '\0';
  local_6c = (int *)0x0;
  local_74 = (int *)0x0;
  local_70 = (int *)0x0;
  puStack_1a8 = &stack0xfffffffc;
  local_10 = (int *)FUN_004028dc(0x408404,CONCAT31((int3)((uint)extraout_EDX >> 8),1),extraout_ECX);
  uVar8 = *in_FS_OFFSET;
  *in_FS_OFFSET = &stack0xfffffe44;
  local_6c = (int *)FUN_004028dc(0x408404,1,extraout_ECX_00);
  local_74 = (int *)FUN_004028dc(0x408404,CONCAT31((int3)((uint)extraout_EDX_00 >> 8),1),
                                 extraout_ECX_01);
  if (local_64 != (code *)0x0) {
    local_70 = (int *)FUN_004028dc(0x408404,CONCAT31((int3)((uint)extraout_EDX_01 >> 8),1),
                                   extraout_ECX_02);
  }
  local_78 = local_c[3];
  local_7c = (int *)local_c[2];
  if (local_7c == (int *)0x0) {
    local_c[1] = 0;
    (**(code **)(*local_c + 8))(local_c,local_78,local_c[3]);
    if (local_66 != '\0') {
      ImportThunk_0040721c(0x8000000,0,(LPCVOID)0x0,(LPCVOID)0x0);
    }
    if (local_64 != (code *)0x0) {
      (*local_64)();
      iVar5 = local_70[2];
      if (-1 < iVar5 + -1) {
        local_84 = 0;
        do {
          FUN_00409848((int)local_70,local_84,(int *)&local_8c);
          FUN_00409b40(local_8c,(int)local_74,0);
          local_84 = local_84 + 1;
          iVar5 = iVar5 + -1;
        } while (iVar5 != 0);
      }
    }
    *in_FS_OFFSET = uVar8;
    TObject_Free(local_70);
    TObject_Free(local_74);
    iVar5 = local_10[2];
    if (-1 < iVar5 + -1) {
      local_84 = 0;
      do {
        FUN_00409848((int)local_10,local_84,(int *)&local_8c);
        uVar8 = FUN_004072d0((LPCSTR)local_8c);
        if ((char)uVar8 != '\0') {
          dwItem2 = (LPCVOID)0x0;
          FUN_00409848((int)local_10,local_84,(int *)&local_8c);
          dwItem1 = FUN_004034b0((undefined *)local_8c);
          ImportThunk_0040721c(0x1000,0x1001,dwItem1,dwItem2);
        }
        local_84 = local_84 + 1;
        iVar5 = iVar5 + -1;
      } while (iVar5 != 0);
    }
    TObject_Free(local_6c);
    TObject_Free(local_10);
    return;
  }
  (**(code **)(*local_c + 8))(local_c,local_78,local_c[3]);
  FUN_0040a124((int)local_7c,extraout_EDX_02,extraout_ECX_03,(int)&stack0xfffffffc);
  uVar8 = 0;
  pDVar13 = (LPDWORD)*in_FS_OFFSET;
  *in_FS_OFFSET = &stack0xfffffe38;
  uVar2 = (uint)*(ushort *)(local_7c + 4);
  if (uVar2 < 0x87) {
    if (uVar2 == 0x86) {
      iVar5 = FUN_00407900((HKEY)local_7c[2],local_60);
      if ((iVar5 != 0) && (iVar5 != 2)) {
        local_65 = 0;
      }
      goto LAB_0040a8b5;
    }
    if (uVar2 < 0x83) {
      if (uVar2 == 0x82) {
        FUN_0040320c((int *)&local_80,(int)local_34);
        if ((local_5 != '\0') || (pHVar7 = extraout_ECX_10, local_80 == (uint *)0x0)) {
          FUN_0040320c((int *)&local_80,(int)local_38);
          pHVar7 = extraout_ECX_11;
        }
        if ((local_5 == '\0') && ((*(byte *)(local_7c + 2) & 1) != 0)) {
          uVar12 = (*(byte *)(local_7c + 2) & 8) == 0;
          if (!(bool)uVar12) {
            FUN_00408d50((undefined *)local_38);
          }
          FUN_004033fc(local_80,local_38);
          if (!(bool)uVar12) {
            uVar2 = local_7c[2];
            cVar1 = FUN_00409f60((LPCSTR)local_80,(uVar2 & 0x20) != 0,(uVar2 & 0x80) != 0,
                                 (uVar2 & 0x100) != 0,(int)&stack0xfffffffc);
            if (cVar1 == '\0') {
              local_65 = 0;
            }
          }
          goto LAB_0040a8b5;
        }
        if ((*(byte *)(local_7c + 2) & 8) != 0) {
          cVar1 = FUN_00408d50((undefined *)local_38);
          if (cVar1 == '\0') goto LAB_0040a8b5;
          uVar8 = FUN_004072bc((LPCSTR)local_80);
          bVar11 = (char)uVar8 == '\0';
          if ((bVar11) ||
             ((FUN_004033fc(local_80,local_38), pHVar7 = extraout_ECX_12, bVar11 &&
              (cVar1 = (**(code **)*local_c)(local_c,local_38), pHVar7 = extraout_ECX_13,
              cVar1 == '\0')))) goto LAB_0040a8b5;
        }
        bVar11 = (*(byte *)(local_7c + 2) & 0x10) == 0;
        if ((!bVar11) && (FUN_004033fc(local_80,local_38), pHVar7 = extraout_ECX_14, bVar11)) {
          FUN_00409560((LPCSTR)local_38,'\x01');
          pHVar7 = extraout_ECX_15;
        }
        bVar11 = (*(byte *)(local_7c + 2) & 0x40) == 0;
        if ((!bVar11) && (FUN_004033fc(local_80,local_38), pHVar7 = extraout_ECX_16, bVar11)) {
          FUN_004098c8((undefined *)local_38);
          pHVar7 = extraout_ECX_17;
        }
        if ((*(byte *)(local_7c + 2) & 4) != 0) {
          FUN_004096dc(local_30,(undefined *)local_2c,pHVar7);
        }
        if ((local_5 != '\0') || ((*(byte *)(local_7c + 2) & 2) == 0)) {
          uVar2 = local_7c[2];
          cVar1 = FUN_00409f60((LPCSTR)local_80,(uVar2 & 0x20) != 0,(uVar2 & 0x80) != 0,
                               (uVar2 & 0x100) != 0,(int)&stack0xfffffffc);
          if (cVar1 == '\0') {
            local_65 = 0;
          }
        }
        goto LAB_0040a8b5;
      }
      if (uVar2 == 1) {
        FUN_0040320c((int *)&local_90,0x40aa80);
        FUN_004032f4((int *)&local_90,local_38);
        FUN_00407fa8(0xa9,local_90,(int *)&local_8c);
        iVar5 = FUN_004061c0(0x404e50,CONCAT31((int3)((uint)extraout_EDX_03 >> 8),1),local_8c);
        FUN_00402e94(iVar5);
        goto LAB_0040a8b5;
      }
      if (uVar2 - 0x10 < 2) goto LAB_0040a8b5;
      if (uVar2 == 0x80) {
        piVar9 = local_7c;
        if (local_5 != '\0') {
          do {
            if ((short)piVar9[4] == 0x80) {
              *(undefined2 *)(piVar9 + 4) = 0xfff0;
              FUN_0040a124((int)piVar9,uVar8,puVar6,(int)&stack0xfffffffc);
              if ((local_2c == (uint *)0x0) ||
                 (iVar5 = FUN_00409864((int)local_6c,local_2c), puVar6 = extraout_ECX_04,
                 uVar8 = extraout_EDX_04, iVar5 == -1)) {
                IVar10 = 1;
                uVar2 = piVar9[2];
                if ((uVar2 & 8) == 0) {
                  if ((uVar2 & 0x10) == 0) {
                    if ((uVar2 & 0x40) != 0) {
                      IVar10 = 0;
                    }
                  }
                  else {
                    IVar10 = 3;
                  }
                }
                else {
                  IVar10 = 7;
                }
                if ((uVar2 & 4) == 0) {
                  if (((*(byte *)(piVar9 + 2) & 0x20) == 0) ||
                     (uVar3 = FUN_004072bc((LPCSTR)local_38), puVar6 = extraout_ECX_05,
                     uVar8 = extraout_EDX_05, (char)uVar3 != '\0')) {
                    pDVar13 = &local_84;
                    cVar1 = FUN_00409028((LPCSTR)local_38,(int)local_34,local_30,pDVar13,
                                         FUN_00409e38,(WORD)IVar10,(piVar9[2] & 2U) != 0,
                                         (piVar9[2] & 1U) == 0);
                    puVar6 = extraout_ECX_06;
                    uVar8 = extraout_EDX_06;
                    if (cVar1 == '\0') {
                      local_65 = 0;
                    }
                  }
                }
                else if (((*(byte *)(piVar9 + 2) & 0x20) == 0) ||
                        (uVar3 = FUN_004072e4((LPCSTR)local_38), puVar6 = extraout_ECX_07,
                        uVar8 = extraout_EDX_07, (char)uVar3 != '\0')) {
                  pDVar13 = &local_84;
                  cVar1 = FUN_004092c0((LPCSTR)local_38,local_34,local_30,pDVar13,IVar10);
                  puVar6 = extraout_ECX_08;
                  uVar8 = extraout_EDX_08;
                  if (cVar1 == '\0') {
                    local_65 = 0;
                  }
                }
                if (local_2c != (uint *)0x0) {
                  FUN_00409794((int)local_6c,local_2c);
                  puVar6 = extraout_ECX_09;
                  uVar8 = extraout_EDX_09;
                }
              }
            }
            piVar9 = (int *)*piVar9;
          } while (piVar9 != (int *)0x0);
        }
        goto LAB_0040a8b5;
      }
      if (uVar2 == 0x81) {
        if ((local_5 != '\0') || ((*(byte *)(local_7c + 2) & 1) == 0)) {
          FUN_00407638((int *)&local_8c);
          lpPathName = FUN_004034b0((undefined *)local_8c);
          ImportThunk_00404bcc(lpPathName);
          uVar2 = local_7c[2];
          cVar1 = FUN_00408b24((LPCSTR)local_38,(uVar2 & 2) != 0,(uVar2 & 4) != 0,&local_74,
                               FUN_00409e24,(uVar2 & 8) != 0);
          if ((cVar1 != '\0') && (((local_7c[2] & 2U) != 0 && ((local_7c[2] & 0x10U) != 0)))) {
            ImportThunk_0040721c(0x10,1,local_60,(LPCVOID)0x0);
            FUN_0040709c((LPCSTR)local_38,(int *)&local_90);
            FUN_00407540(local_90,(int *)&local_8c);
            FUN_004097c4((int)local_10,local_8c);
          }
        }
        goto LAB_0040a8b5;
      }
    }
    else {
      if (uVar2 == 0x83) goto LAB_0040a8b5;
      if (uVar2 == 0x84) {
        FUN_00402824((char *)local_190,local_60);
        bVar11 = local_190[0] + 1 == 0;
        FUN_004026d4((int *)local_190,(int *)(DelphiData_0040aa78 + 0x18),local_190[0] + 1);
        if (bVar11) {
          ImportThunk_00404c0c(local_5c,local_58,(LPCSTR)0x0);
        }
        else {
          ImportThunk_00404c04(local_5c,local_58,(LPCSTR)0x0,local_60);
        }
        goto LAB_0040a8b5;
      }
      if (uVar2 == 0x85) {
        if (((*(byte *)(local_7c + 2) & 1) == 0) ||
           (bVar11 = FUN_00409cc4(local_5c,local_60), bVar11)) {
          FUN_00402824((char *)local_190,local_60);
          bVar11 = local_190[0] + 1 == 0;
          FUN_004026d4((int *)local_190,(int *)(DelphiData_0040aa78 + 0x18),local_190[0] + 1);
          if (bVar11) {
            ImportThunk_00404c0c(local_5c,(LPCSTR)0x0,(LPCSTR)0x0);
          }
          else {
            ImportThunk_00404c04(local_5c,(LPCSTR)0x0,(LPCSTR)0x0,local_60);
          }
        }
        goto LAB_0040a8b5;
      }
    }
  }
  else if (uVar2 < 0x8b) {
    if (uVar2 == 0x8a) {
      FUN_00408d50((undefined *)local_38);
      goto LAB_0040a8b5;
    }
    if (uVar2 == 0x87) {
      LVar4 = ImportThunk_00404a54((HKEY)local_7c[2],local_60,0,2,&local_88);
      if (LVar4 == 0) {
        LVar4 = ImportThunk_00404a6c(local_88,local_5c,0,1,&DAT_0040d23c,1);
        if (LVar4 != 0) {
          local_65 = 0;
        }
        ImportThunk_00404a24(local_88);
      }
      goto LAB_0040a8b5;
    }
    if (uVar2 == 0x88) {
      LVar4 = FUN_00407a00((HKEY)local_7c[2],local_60);
      if (((LVar4 != 0) && (LVar4 != 2)) && (LVar4 != 0x91)) {
        local_65 = 0;
      }
      goto LAB_0040a8b5;
    }
    if (uVar2 == 0x89) {
      LVar4 = ImportThunk_00404a54((HKEY)local_7c[2],local_60,0,3,&local_88);
      if (((LVar4 == 0) && (bVar11 = FUN_00407880(local_88,local_5c), bVar11)) &&
         (LVar4 = ImportThunk_00404a3c(local_88,local_5c), LVar4 != 0)) {
        local_65 = 0;
      }
      goto LAB_0040a8b5;
    }
  }
  else {
    if (uVar2 == 0x8b) {
      local_66 = '\x01';
      goto LAB_0040a8b5;
    }
    if ((uVar2 == 0x8c) || (uVar2 == 0xfff0)) goto LAB_0040a8b5;
  }
  local_198 = (uint)*(ushort *)(local_7c + 4);
  local_194 = 0;
  FUN_00405aa4(DelphiData_0040aa78 + 0x24,&local_198,0,(int *)&local_90);
  FUN_00407fa8(0xa9,local_90,(int *)&local_8c);
  iVar5 = FUN_004061c0(0x404e50,CONCAT31((int3)((uint)extraout_EDX_10 >> 8),1),local_8c);
  FUN_00402e94(iVar5);
LAB_0040a8b5:
  *in_FS_OFFSET = pDVar13;
  FUN_0040a8f5();
  return;
}



/* ==== DelphiExceptionHandler_0040a8bf @ 0040a8bf ==== 
 * signature: undefined4 __register DelphiExceptionHandler_0040a8bf(void)
 * body: 0040a8bf-0040a8c3
 * thunk to: FUN_00402cac
 * note: Name source: Referenced handler jumps to bounded class dispatcher00402cac
 */

/* Name source: Referenced handler jumps to bounded class dispatcher00402cac */

undefined4 DelphiExceptionHandler_0040a8bf(void)

{
  int *piVar1;
  byte bVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  byte *pbVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  undefined4 *in_FS_OFFSET;
  bool bVar11;
  PEXCEPTION_RECORD in_stack_00000004;
  PVOID in_stack_00000008;
  ULONG_PTR in_stack_0000000c;
  int *piStack_24;
  PVOID pvStack_20;
  ULONG_PTR UStack_1c;
  undefined4 uStack_14;
  
  if ((in_stack_00000004->ExceptionFlags & 6) != 0) {
    return 1;
  }
  if (in_stack_00000004->ExceptionCode == 0xeedface) {
    iVar3 = *(int *)in_stack_00000004->ExceptionInformation[1];
  }
  else {
    FUN_0040283c();
    if (DAT_0040e008 == (code *)0x0) {
      return 1;
    }
    iVar3 = (*DAT_0040e008)();
    if (iVar3 == 0) {
      uVar4 = FUN_00402dd4();
      return uVar4;
    }
  }
  iVar8 = *(int *)(*(int *)((int)in_stack_00000008 + 4) + 5);
  piVar9 = (int *)(*(int *)((int)in_stack_00000008 + 4) + 9);
  while (iVar5 = *piVar9, iVar10 = iVar3, iVar5 != 0) {
    do {
      if (iVar5 == iVar10) goto LAB_00402d3e;
      if (*(int *)(iVar5 + -0x18) == *(int *)(iVar10 + -0x18)) {
        bVar2 = **(byte **)(iVar5 + -0x1c);
        if (bVar2 == **(byte **)(iVar10 + -0x1c)) {
          pbVar7 = *(byte **)(iVar10 + -0x1c) + 1;
          bVar11 = pbVar7 == (byte *)0x0;
          uStack_14 = 0x402d24;
          FUN_004026d4((int *)(*(byte **)(iVar5 + -0x1c) + 1),(int *)pbVar7,(uint)bVar2);
          if (bVar11) goto LAB_00402d3e;
        }
      }
      piVar1 = (int *)(iVar10 + -0x14);
      iVar5 = *piVar9;
      iVar10 = *piVar1;
    } while (*piVar1 != 0);
    piVar9 = piVar9 + 2;
    iVar8 = iVar8 + -1;
    if (iVar8 == 0) {
      uVar4 = FUN_00402dd4();
      return uVar4;
    }
  }
LAB_00402d3e:
  UStack_1c = in_stack_00000004->ExceptionInformation[1];
  pvStack_20 = (PVOID)in_stack_00000004->ExceptionInformation[0];
  if (in_stack_00000004->ExceptionCode != 0xeedface) {
    uStack_14 = 0x402d56;
    uVar4 = (*DAT_0040e00c)();
    uStack_14 = 0x402d5f;
    UStack_1c = FUN_00402b08(uVar4,in_stack_0000000c);
    pvStack_20 = in_stack_00000004->ExceptionAddress;
  }
  uStack_14 = *in_FS_OFFSET;
  in_stack_00000004->ExceptionFlags = in_stack_00000004->ExceptionFlags | 2;
  piStack_24 = piVar9;
  ImportThunk_004011c4(in_stack_00000008,(PVOID)0x402d88,in_stack_00000004,(PVOID)0x0);
  piVar9 = piStack_24;
  piStack_24 = (int *)0x402d92;
  puVar6 = FUN_00403134();
  piStack_24 = (int *)*puVar6;
  *puVar6 = &piStack_24;
  *(code **)((int)in_stack_00000008 + 4) = thunk_FUN_00402ddc;
  FUN_00402b3c();
                    /* WARNING: Could not recover jumptable at 0x00402db1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar4 = (*(code *)piVar9[1])();
  return uVar4;
}



/* ==== DelphiExceptionBody_0040a8d0 @ 0040a8d0 ==== 
 * signature: undefined __register DelphiExceptionBody_0040a8d0(int * param_1)
 * body: 0040a8d0-0040a8f4
 * note: Name source: Native SEH table at0040a8c4; dispatcher00402cac
 */

/* Name source: Native SEH table at0040a8c4; dispatcher00402cac */

void DelphiExceptionBody_0040a8d0(int *param_1)

{
  ushort uVar1;
  char *pcVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  LPCSTR lpPathName;
  LSTATUS LVar7;
  undefined4 uVar8;
  undefined *dwItem1;
  undefined4 extraout_ECX;
  int extraout_ECX_00;
  int extraout_ECX_01;
  int extraout_ECX_02;
  int extraout_ECX_03;
  int extraout_ECX_04;
  int extraout_ECX_05;
  HKEY extraout_ECX_06;
  HKEY extraout_ECX_07;
  HKEY extraout_ECX_08;
  HKEY extraout_ECX_09;
  HKEY extraout_ECX_10;
  HKEY extraout_ECX_11;
  HKEY extraout_ECX_12;
  HKEY extraout_ECX_13;
  HKEY pHVar9;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 extraout_EDX_02;
  undefined4 extraout_EDX_03;
  undefined4 extraout_EDX_04;
  undefined4 extraout_EDX_05;
  undefined4 extraout_EDX_06;
  undefined4 extraout_EDX_07;
  int *piVar10;
  int iVar11;
  int unaff_EBP;
  INT IVar12;
  undefined4 *in_FS_OFFSET;
  bool bVar13;
  undefined1 uVar14;
  undefined4 in_stack_00000000;
  LPCVOID dwItem2;
  code *pcStack00000008;
  LPDWORD pDVar15;
  
  *(undefined1 *)(unaff_EBP + -0x61) = 0;
  uVar8 = FUN_0040294c(param_1,0x404ea0);
  if ((char)uVar8 == '\0') {
    (**(code **)(**(int **)(unaff_EBP + -8) + 4))(*(int **)(unaff_EBP + -8),param_1);
  }
  FUN_00402f04();
  piVar10 = (int *)(*(int *)(unaff_EBP + -8) + 0xc);
  *piVar10 = *piVar10 + -1;
  uVar8 = **(undefined4 **)(unaff_EBP + -0x78);
  FUN_004025a4(*(int *)(unaff_EBP + -0x78));
  *(undefined4 *)(unaff_EBP + -0x78) = uVar8;
  *(undefined4 *)(*(int *)(unaff_EBP + -8) + 8) = *(undefined4 *)(unaff_EBP + -0x78);
  if (*(int *)(unaff_EBP + -0x78) == 0) {
    *(undefined4 *)(*(int *)(unaff_EBP + -8) + 4) = 0;
    (**(code **)(**(int **)(unaff_EBP + -8) + 8))
              (*(int **)(unaff_EBP + -8),*(undefined4 *)(unaff_EBP + -0x74),
               *(undefined4 *)(*(int *)(unaff_EBP + -8) + 0xc));
    if (*(char *)(unaff_EBP + -0x62) != '\0') {
      ImportThunk_0040721c(0x8000000,0,(LPCVOID)0x0,(LPCVOID)0x0);
    }
    if (*(int *)(unaff_EBP + -0x60) != 0) {
      (**(code **)(unaff_EBP + -0x60))();
      iVar11 = *(int *)(*(int *)(unaff_EBP + -0x6c) + 8);
      if (-1 < iVar11 + -1) {
        *(undefined4 *)(unaff_EBP + -0x80) = 0;
        do {
          FUN_00409848(*(int *)(unaff_EBP + -0x6c),*(int *)(unaff_EBP + -0x80),
                       (int *)(unaff_EBP + -0x88));
          FUN_00409b40(*(uint **)(unaff_EBP + -0x88),*(int *)(unaff_EBP + -0x70),0);
          *(int *)(unaff_EBP + -0x80) = *(int *)(unaff_EBP + -0x80) + 1;
          iVar11 = iVar11 + -1;
        } while (iVar11 != 0);
      }
    }
    *in_FS_OFFSET = in_stack_00000000;
    pcStack00000008 = FUN_0040aa2f;
    TObject_Free(*(int **)(unaff_EBP + -0x6c));
    TObject_Free(*(int **)(unaff_EBP + -0x70));
    iVar11 = *(int *)(*(int *)(unaff_EBP + -0xc) + 8);
    if (-1 < iVar11 + -1) {
      *(undefined4 *)(unaff_EBP + -0x80) = 0;
      do {
        FUN_00409848(*(int *)(unaff_EBP + -0xc),*(int *)(unaff_EBP + -0x80),
                     (int *)(unaff_EBP + -0x88));
        uVar8 = FUN_004072d0(*(LPCSTR *)(unaff_EBP + -0x88));
        if ((char)uVar8 != '\0') {
          dwItem2 = (LPCVOID)0x0;
          FUN_00409848(*(int *)(unaff_EBP + -0xc),*(int *)(unaff_EBP + -0x80),
                       (int *)(unaff_EBP + -0x88));
          dwItem1 = FUN_004034b0(*(undefined **)(unaff_EBP + -0x88));
          ImportThunk_0040721c(0x1000,0x1001,dwItem1,dwItem2);
        }
        *(int *)(unaff_EBP + -0x80) = *(int *)(unaff_EBP + -0x80) + 1;
        iVar11 = iVar11 + -1;
      } while (iVar11 != 0);
    }
    TObject_Free(*(int **)(unaff_EBP + -0x68));
    TObject_Free(*(int **)(unaff_EBP + -0xc));
    return;
  }
  (**(code **)(**(int **)(unaff_EBP + -8) + 8))
            (*(int **)(unaff_EBP + -8),*(undefined4 *)(unaff_EBP + -0x74),
             *(undefined4 *)(*(int *)(unaff_EBP + -8) + 0xc));
  iVar11 = unaff_EBP;
  FUN_0040a124(*(int *)(unaff_EBP + -0x78),extraout_EDX,extraout_ECX,unaff_EBP);
  uVar8 = 0;
  pDVar15 = (LPDWORD)*in_FS_OFFSET;
  *in_FS_OFFSET = &stack0xfffffff4;
  uVar1 = *(ushort *)(*(int *)(unaff_EBP + -0x78) + 0x10);
  uVar4 = (uint)uVar1;
  if (uVar4 < 0x87) {
    if (uVar4 == 0x86) {
      iVar11 = FUN_00407900(*(HKEY *)(*(int *)(unaff_EBP + -0x78) + 8),
                            *(LPCSTR *)(unaff_EBP + -0x5c));
      if ((iVar11 != 0) && (iVar11 != 2)) {
        *(undefined1 *)(unaff_EBP + -0x61) = 0;
      }
      goto LAB_0040a8b5;
    }
    if (uVar4 < 0x83) {
      if (uVar4 == 0x82) {
        FUN_0040320c((int *)(unaff_EBP + -0x7c),*(int *)(unaff_EBP + -0x30));
        if ((*(char *)(unaff_EBP + -1) != '\0') ||
           (pHVar9 = extraout_ECX_06, *(int *)(unaff_EBP + -0x7c) == 0)) {
          FUN_0040320c((int *)(unaff_EBP + -0x7c),*(int *)(unaff_EBP + -0x34));
          pHVar9 = extraout_ECX_07;
        }
        if ((*(char *)(unaff_EBP + -1) == '\0') &&
           ((*(byte *)(*(int *)(unaff_EBP + -0x78) + 8) & 1) != 0)) {
          uVar14 = (*(byte *)(*(int *)(unaff_EBP + -0x78) + 8) & 8) == 0;
          if (!(bool)uVar14) {
            FUN_00408d50(*(undefined **)(unaff_EBP + -0x34));
          }
          FUN_004033fc(*(uint **)(unaff_EBP + -0x7c),*(uint **)(unaff_EBP + -0x34));
          if (!(bool)uVar14) {
            uVar4 = *(uint *)(*(int *)(unaff_EBP + -0x78) + 8);
            cVar3 = FUN_00409f60(*(LPCSTR *)(unaff_EBP + -0x7c),(uVar4 & 0x20) != 0,
                                 (uVar4 & 0x80) != 0,(uVar4 & 0x100) != 0,unaff_EBP);
            if (cVar3 == '\0') {
              *(undefined1 *)(unaff_EBP + -0x61) = 0;
            }
          }
          goto LAB_0040a8b5;
        }
        if ((*(byte *)(*(int *)(unaff_EBP + -0x78) + 8) & 8) != 0) {
          cVar3 = FUN_00408d50(*(undefined **)(unaff_EBP + -0x34));
          if (cVar3 == '\0') goto LAB_0040a8b5;
          uVar8 = FUN_004072bc(*(LPCSTR *)(unaff_EBP + -0x7c));
          bVar13 = (char)uVar8 == '\0';
          if ((bVar13) ||
             ((FUN_004033fc(*(uint **)(unaff_EBP + -0x7c),*(uint **)(unaff_EBP + -0x34)),
              pHVar9 = extraout_ECX_08, bVar13 &&
              (cVar3 = (**(code **)**(undefined4 **)(unaff_EBP + -8))
                                 (*(undefined4 **)(unaff_EBP + -8),
                                  *(undefined4 *)(unaff_EBP + -0x34)), pHVar9 = extraout_ECX_09,
              cVar3 == '\0')))) goto LAB_0040a8b5;
        }
        bVar13 = (*(byte *)(*(int *)(unaff_EBP + -0x78) + 8) & 0x10) == 0;
        if ((!bVar13) &&
           (FUN_004033fc(*(uint **)(unaff_EBP + -0x7c),*(uint **)(unaff_EBP + -0x34)),
           pHVar9 = extraout_ECX_10, bVar13)) {
          FUN_00409560(*(LPCSTR *)(unaff_EBP + -0x34),'\x01');
          pHVar9 = extraout_ECX_11;
        }
        bVar13 = (*(byte *)(*(int *)(unaff_EBP + -0x78) + 8) & 0x40) == 0;
        if ((!bVar13) &&
           (FUN_004033fc(*(uint **)(unaff_EBP + -0x7c),*(uint **)(unaff_EBP + -0x34)),
           pHVar9 = extraout_ECX_12, bVar13)) {
          FUN_004098c8(*(undefined **)(unaff_EBP + -0x34));
          pHVar9 = extraout_ECX_13;
        }
        if ((*(byte *)(*(int *)(unaff_EBP + -0x78) + 8) & 4) != 0) {
          FUN_004096dc(*(undefined **)(unaff_EBP + -0x2c),*(undefined **)(unaff_EBP + -0x28),pHVar9)
          ;
        }
        if ((*(char *)(unaff_EBP + -1) != '\0') ||
           ((*(byte *)(*(int *)(unaff_EBP + -0x78) + 8) & 2) == 0)) {
          uVar4 = *(uint *)(*(int *)(unaff_EBP + -0x78) + 8);
          cVar3 = FUN_00409f60(*(LPCSTR *)(unaff_EBP + -0x7c),(uVar4 & 0x20) != 0,
                               (uVar4 & 0x80) != 0,(uVar4 & 0x100) != 0,unaff_EBP);
          if (cVar3 == '\0') {
            *(undefined1 *)(unaff_EBP + -0x61) = 0;
          }
        }
        goto LAB_0040a8b5;
      }
      if (uVar4 == 1) {
        FUN_0040320c((int *)(unaff_EBP + -0x8c),0x40aa80);
        FUN_004032f4((int *)(unaff_EBP + -0x8c),*(undefined4 **)(unaff_EBP + -0x34));
        FUN_00407fa8(0xa9,*(undefined4 *)(unaff_EBP + -0x8c),(int *)(unaff_EBP + -0x88));
        iVar11 = FUN_004061c0(0x404e50,CONCAT31((int3)((uint)extraout_EDX_00 >> 8),1),
                              *(undefined4 **)(unaff_EBP + -0x88));
        FUN_00402e94(iVar11);
        goto LAB_0040a8b5;
      }
      if (uVar4 - 0x10 < 2) goto LAB_0040a8b5;
      if (uVar4 == 0x80) {
        if (*(char *)(unaff_EBP + -1) != '\0') {
          piVar10 = *(int **)(unaff_EBP + -0x78);
          do {
            if ((short)piVar10[4] == 0x80) {
              *(undefined2 *)(piVar10 + 4) = 0xfff0;
              FUN_0040a124((int)piVar10,uVar8,iVar11,unaff_EBP);
              if ((*(int *)(unaff_EBP + -0x28) == 0) ||
                 (iVar5 = FUN_00409864(*(int *)(unaff_EBP + -0x68),*(uint **)(unaff_EBP + -0x28)),
                 iVar11 = extraout_ECX_00, uVar8 = extraout_EDX_01, iVar5 == -1)) {
                IVar12 = 1;
                uVar4 = piVar10[2];
                if ((uVar4 & 8) == 0) {
                  if ((uVar4 & 0x10) == 0) {
                    if ((uVar4 & 0x40) != 0) {
                      IVar12 = 0;
                    }
                  }
                  else {
                    IVar12 = 3;
                  }
                }
                else {
                  IVar12 = 7;
                }
                if ((uVar4 & 4) == 0) {
                  if (((*(byte *)(piVar10 + 2) & 0x20) == 0) ||
                     (uVar6 = FUN_004072bc(*(LPCSTR *)(unaff_EBP + -0x34)), iVar11 = extraout_ECX_01
                     , uVar8 = extraout_EDX_02, (char)uVar6 != '\0')) {
                    pDVar15 = (LPDWORD)(unaff_EBP + -0x80);
                    cVar3 = FUN_00409028(*(LPCSTR *)(unaff_EBP + -0x34),*(int *)(unaff_EBP + -0x30),
                                         *(undefined **)(unaff_EBP + -0x2c),pDVar15,FUN_00409e38,
                                         (WORD)IVar12,(piVar10[2] & 2U) != 0,(piVar10[2] & 1U) == 0)
                    ;
                    iVar11 = extraout_ECX_02;
                    uVar8 = extraout_EDX_03;
                    if (cVar3 == '\0') {
                      *(undefined1 *)(unaff_EBP + -0x61) = 0;
                    }
                  }
                }
                else if (((*(byte *)(piVar10 + 2) & 0x20) == 0) ||
                        (uVar6 = FUN_004072e4(*(LPCSTR *)(unaff_EBP + -0x34)),
                        iVar11 = extraout_ECX_03, uVar8 = extraout_EDX_04, (char)uVar6 != '\0')) {
                  pDVar15 = (LPDWORD)(unaff_EBP + -0x80);
                  cVar3 = FUN_004092c0(*(LPCSTR *)(unaff_EBP + -0x34),
                                       *(undefined **)(unaff_EBP + -0x30),
                                       *(undefined **)(unaff_EBP + -0x2c),pDVar15,IVar12);
                  iVar11 = extraout_ECX_04;
                  uVar8 = extraout_EDX_05;
                  if (cVar3 == '\0') {
                    *(undefined1 *)(unaff_EBP + -0x61) = 0;
                  }
                }
                if (*(int *)(unaff_EBP + -0x28) != 0) {
                  FUN_00409794(*(int *)(unaff_EBP + -0x68),*(undefined4 **)(unaff_EBP + -0x28));
                  iVar11 = extraout_ECX_05;
                  uVar8 = extraout_EDX_06;
                }
              }
            }
            piVar10 = (int *)*piVar10;
          } while (piVar10 != (int *)0x0);
        }
        goto LAB_0040a8b5;
      }
      if (uVar4 == 0x81) {
        if ((*(char *)(unaff_EBP + -1) != '\0') ||
           ((*(byte *)(*(int *)(unaff_EBP + -0x78) + 8) & 1) == 0)) {
          FUN_00407638((int *)(unaff_EBP + -0x88));
          lpPathName = FUN_004034b0(*(undefined **)(unaff_EBP + -0x88));
          ImportThunk_00404bcc(lpPathName);
          uVar4 = *(uint *)(*(int *)(unaff_EBP + -0x78) + 8);
          cVar3 = FUN_00408b24(*(LPCSTR *)(unaff_EBP + -0x34),(uVar4 & 2) != 0,(uVar4 & 4) != 0,
                               unaff_EBP + -0x70,FUN_00409e24,(uVar4 & 8) != 0);
          if ((cVar3 != '\0') &&
             ((uVar4 = *(uint *)(*(int *)(unaff_EBP + -0x78) + 8), (uVar4 & 2) != 0 &&
              ((uVar4 & 0x10) != 0)))) {
            ImportThunk_0040721c(0x10,1,*(LPCVOID *)(unaff_EBP + -0x5c),(LPCVOID)0x0);
            FUN_0040709c(*(LPCSTR *)(unaff_EBP + -0x34),(int *)(unaff_EBP + -0x8c));
            FUN_00407540(*(LPCSTR *)(unaff_EBP + -0x8c),(int *)(unaff_EBP + -0x88));
            FUN_004097c4(*(int *)(unaff_EBP + -0xc),*(uint **)(unaff_EBP + -0x88));
          }
        }
        goto LAB_0040a8b5;
      }
    }
    else {
      if (uVar4 == 0x83) goto LAB_0040a8b5;
      if (uVar4 == 0x84) {
        pcVar2 = *(char **)(unaff_EBP + -0x5c);
        FUN_00402824((char *)(unaff_EBP + -0x18c),pcVar2);
        uVar4 = *(byte *)(unaff_EBP + -0x18c) + 1;
        bVar13 = uVar4 == 0;
        FUN_004026d4((int *)(unaff_EBP + -0x18c),(int *)(DelphiData_0040aa78 + 0x18),uVar4);
        if (bVar13) {
          ImportThunk_00404c0c
                    (*(LPCSTR *)(unaff_EBP + -0x58),*(LPCSTR *)(unaff_EBP + -0x54),(LPCSTR)0x0);
        }
        else {
          ImportThunk_00404c04
                    (*(LPCSTR *)(unaff_EBP + -0x58),*(LPCSTR *)(unaff_EBP + -0x54),(LPCSTR)0x0,
                     pcVar2);
        }
        goto LAB_0040a8b5;
      }
      if (uVar4 == 0x85) {
        if (((*(byte *)(*(int *)(unaff_EBP + -0x78) + 8) & 1) == 0) ||
           (bVar13 = FUN_00409cc4(*(LPCSTR *)(unaff_EBP + -0x58),*(LPCSTR *)(unaff_EBP + -0x5c)),
           bVar13)) {
          pcVar2 = *(char **)(unaff_EBP + -0x5c);
          FUN_00402824((char *)(unaff_EBP + -0x18c),pcVar2);
          uVar4 = *(byte *)(unaff_EBP + -0x18c) + 1;
          bVar13 = uVar4 == 0;
          FUN_004026d4((int *)(unaff_EBP + -0x18c),(int *)(DelphiData_0040aa78 + 0x18),uVar4);
          if (bVar13) {
            ImportThunk_00404c0c(*(LPCSTR *)(unaff_EBP + -0x58),(LPCSTR)0x0,(LPCSTR)0x0);
          }
          else {
            ImportThunk_00404c04(*(LPCSTR *)(unaff_EBP + -0x58),(LPCSTR)0x0,(LPCSTR)0x0,pcVar2);
          }
        }
        goto LAB_0040a8b5;
      }
    }
  }
  else if (uVar4 < 0x8b) {
    if (uVar4 == 0x8a) {
      FUN_00408d50(*(undefined **)(unaff_EBP + -0x34));
      goto LAB_0040a8b5;
    }
    if (uVar4 == 0x87) {
      LVar7 = ImportThunk_00404a54
                        (*(HKEY *)(*(int *)(unaff_EBP + -0x78) + 8),*(LPCSTR *)(unaff_EBP + -0x5c),0
                         ,2,(PHKEY)(unaff_EBP + -0x84));
      if (LVar7 == 0) {
        LVar7 = ImportThunk_00404a6c
                          (*(HKEY *)(unaff_EBP + -0x84),*(LPCSTR *)(unaff_EBP + -0x58),0,1,
                           &DAT_0040d23c,1);
        if (LVar7 != 0) {
          *(undefined1 *)(unaff_EBP + -0x61) = 0;
        }
        ImportThunk_00404a24(*(HKEY *)(unaff_EBP + -0x84));
      }
      goto LAB_0040a8b5;
    }
    if (uVar4 == 0x88) {
      LVar7 = FUN_00407a00(*(HKEY *)(*(int *)(unaff_EBP + -0x78) + 8),*(LPCSTR *)(unaff_EBP + -0x5c)
                          );
      if (((LVar7 != 0) && (LVar7 != 2)) && (LVar7 != 0x91)) {
        *(undefined1 *)(unaff_EBP + -0x61) = 0;
      }
      goto LAB_0040a8b5;
    }
    if (uVar4 == 0x89) {
      LVar7 = ImportThunk_00404a54
                        (*(HKEY *)(*(int *)(unaff_EBP + -0x78) + 8),*(LPCSTR *)(unaff_EBP + -0x5c),0
                         ,3,(PHKEY)(unaff_EBP + -0x84));
      if (((LVar7 == 0) &&
          (bVar13 = FUN_00407880(*(HKEY *)(unaff_EBP + -0x84),*(LPCSTR *)(unaff_EBP + -0x58)),
          bVar13)) &&
         (LVar7 = ImportThunk_00404a3c(*(HKEY *)(unaff_EBP + -0x84),*(LPCSTR *)(unaff_EBP + -0x58)),
         LVar7 != 0)) {
        *(undefined1 *)(unaff_EBP + -0x61) = 0;
      }
      goto LAB_0040a8b5;
    }
  }
  else {
    if (uVar4 == 0x8b) {
      *(undefined1 *)(unaff_EBP + -0x62) = 1;
      goto LAB_0040a8b5;
    }
    if ((uVar4 == 0x8c) || (uVar4 == 0xfff0)) goto LAB_0040a8b5;
  }
  *(uint *)(unaff_EBP + -0x194) = (uint)uVar1;
  *(undefined1 *)(unaff_EBP + -400) = 0;
  FUN_00405aa4(DelphiData_0040aa78 + 0x24,unaff_EBP + -0x194,0,(int *)(unaff_EBP + -0x8c));
  FUN_00407fa8(0xa9,*(undefined4 *)(unaff_EBP + -0x8c),(int *)(unaff_EBP + -0x88));
  iVar11 = FUN_004061c0(0x404e50,CONCAT31((int3)((uint)extraout_EDX_07 >> 8),1),
                        *(undefined4 **)(unaff_EBP + -0x88));
  FUN_00402e94(iVar11);
LAB_0040a8b5:
  *in_FS_OFFSET = pDVar15;
  FUN_0040a8f5();
  return;
}



/* ==== FUN_0040a8f5 @ 0040a8f5 ==== 
 * signature: undefined __register FUN_0040a8f5(void)
 * body: 0040a8f5-0040aa24
 */

void FUN_0040a8f5(void)

{
  ushort uVar1;
  char *pcVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  LPCSTR lpPathName;
  LSTATUS LVar7;
  undefined4 uVar8;
  undefined *dwItem1;
  undefined4 extraout_ECX;
  int extraout_ECX_00;
  int extraout_ECX_01;
  int extraout_ECX_02;
  int extraout_ECX_03;
  int extraout_ECX_04;
  int extraout_ECX_05;
  HKEY extraout_ECX_06;
  HKEY extraout_ECX_07;
  HKEY extraout_ECX_08;
  HKEY extraout_ECX_09;
  HKEY extraout_ECX_10;
  HKEY extraout_ECX_11;
  HKEY extraout_ECX_12;
  HKEY extraout_ECX_13;
  HKEY pHVar9;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 extraout_EDX_02;
  undefined4 extraout_EDX_03;
  undefined4 extraout_EDX_04;
  undefined4 extraout_EDX_05;
  undefined4 extraout_EDX_06;
  undefined4 extraout_EDX_07;
  int *piVar10;
  int iVar11;
  int unaff_EBP;
  INT IVar12;
  undefined4 *in_FS_OFFSET;
  bool bVar13;
  undefined1 uVar14;
  undefined4 in_stack_00000000;
  LPCVOID dwItem2;
  code *pcStack00000008;
  LPDWORD pDVar15;
  
  piVar10 = (int *)(*(int *)(unaff_EBP + -8) + 0xc);
  *piVar10 = *piVar10 + -1;
  uVar8 = **(undefined4 **)(unaff_EBP + -0x78);
  FUN_004025a4(*(int *)(unaff_EBP + -0x78));
  *(undefined4 *)(unaff_EBP + -0x78) = uVar8;
  *(undefined4 *)(*(int *)(unaff_EBP + -8) + 8) = *(undefined4 *)(unaff_EBP + -0x78);
  if (*(int *)(unaff_EBP + -0x78) == 0) {
    *(undefined4 *)(*(int *)(unaff_EBP + -8) + 4) = 0;
    (**(code **)(**(int **)(unaff_EBP + -8) + 8))
              (*(int **)(unaff_EBP + -8),*(undefined4 *)(unaff_EBP + -0x74),
               *(undefined4 *)(*(int *)(unaff_EBP + -8) + 0xc));
    if (*(char *)(unaff_EBP + -0x62) != '\0') {
      ImportThunk_0040721c(0x8000000,0,(LPCVOID)0x0,(LPCVOID)0x0);
    }
    if (*(int *)(unaff_EBP + -0x60) != 0) {
      (**(code **)(unaff_EBP + -0x60))();
      iVar11 = *(int *)(*(int *)(unaff_EBP + -0x6c) + 8);
      if (-1 < iVar11 + -1) {
        *(undefined4 *)(unaff_EBP + -0x80) = 0;
        do {
          FUN_00409848(*(int *)(unaff_EBP + -0x6c),*(int *)(unaff_EBP + -0x80),
                       (int *)(unaff_EBP + -0x88));
          FUN_00409b40(*(uint **)(unaff_EBP + -0x88),*(int *)(unaff_EBP + -0x70),0);
          *(int *)(unaff_EBP + -0x80) = *(int *)(unaff_EBP + -0x80) + 1;
          iVar11 = iVar11 + -1;
        } while (iVar11 != 0);
      }
    }
    *in_FS_OFFSET = in_stack_00000000;
    pcStack00000008 = FUN_0040aa2f;
    TObject_Free(*(int **)(unaff_EBP + -0x6c));
    TObject_Free(*(int **)(unaff_EBP + -0x70));
    iVar11 = *(int *)(*(int *)(unaff_EBP + -0xc) + 8);
    if (-1 < iVar11 + -1) {
      *(undefined4 *)(unaff_EBP + -0x80) = 0;
      do {
        FUN_00409848(*(int *)(unaff_EBP + -0xc),*(int *)(unaff_EBP + -0x80),
                     (int *)(unaff_EBP + -0x88));
        uVar8 = FUN_004072d0(*(LPCSTR *)(unaff_EBP + -0x88));
        if ((char)uVar8 != '\0') {
          dwItem2 = (LPCVOID)0x0;
          FUN_00409848(*(int *)(unaff_EBP + -0xc),*(int *)(unaff_EBP + -0x80),
                       (int *)(unaff_EBP + -0x88));
          dwItem1 = FUN_004034b0(*(undefined **)(unaff_EBP + -0x88));
          ImportThunk_0040721c(0x1000,0x1001,dwItem1,dwItem2);
        }
        *(int *)(unaff_EBP + -0x80) = *(int *)(unaff_EBP + -0x80) + 1;
        iVar11 = iVar11 + -1;
      } while (iVar11 != 0);
    }
    TObject_Free(*(int **)(unaff_EBP + -0x68));
    TObject_Free(*(int **)(unaff_EBP + -0xc));
    return;
  }
  (**(code **)(**(int **)(unaff_EBP + -8) + 8))
            (*(int **)(unaff_EBP + -8),*(undefined4 *)(unaff_EBP + -0x74),
             *(undefined4 *)(*(int *)(unaff_EBP + -8) + 0xc));
  iVar11 = unaff_EBP;
  FUN_0040a124(*(int *)(unaff_EBP + -0x78),extraout_EDX,extraout_ECX,unaff_EBP);
  uVar8 = 0;
  pDVar15 = (LPDWORD)*in_FS_OFFSET;
  *in_FS_OFFSET = &stack0xfffffff4;
  uVar1 = *(ushort *)(*(int *)(unaff_EBP + -0x78) + 0x10);
  uVar4 = (uint)uVar1;
  if (uVar4 < 0x87) {
    if (uVar4 == 0x86) {
      iVar11 = FUN_00407900(*(HKEY *)(*(int *)(unaff_EBP + -0x78) + 8),
                            *(LPCSTR *)(unaff_EBP + -0x5c));
      if ((iVar11 != 0) && (iVar11 != 2)) {
        *(undefined1 *)(unaff_EBP + -0x61) = 0;
      }
      goto LAB_0040a8b5;
    }
    if (uVar4 < 0x83) {
      if (uVar4 == 0x82) {
        FUN_0040320c((int *)(unaff_EBP + -0x7c),*(int *)(unaff_EBP + -0x30));
        if ((*(char *)(unaff_EBP + -1) != '\0') ||
           (pHVar9 = extraout_ECX_06, *(int *)(unaff_EBP + -0x7c) == 0)) {
          FUN_0040320c((int *)(unaff_EBP + -0x7c),*(int *)(unaff_EBP + -0x34));
          pHVar9 = extraout_ECX_07;
        }
        if ((*(char *)(unaff_EBP + -1) == '\0') &&
           ((*(byte *)(*(int *)(unaff_EBP + -0x78) + 8) & 1) != 0)) {
          uVar14 = (*(byte *)(*(int *)(unaff_EBP + -0x78) + 8) & 8) == 0;
          if (!(bool)uVar14) {
            FUN_00408d50(*(undefined **)(unaff_EBP + -0x34));
          }
          FUN_004033fc(*(uint **)(unaff_EBP + -0x7c),*(uint **)(unaff_EBP + -0x34));
          if (!(bool)uVar14) {
            uVar4 = *(uint *)(*(int *)(unaff_EBP + -0x78) + 8);
            cVar3 = FUN_00409f60(*(LPCSTR *)(unaff_EBP + -0x7c),(uVar4 & 0x20) != 0,
                                 (uVar4 & 0x80) != 0,(uVar4 & 0x100) != 0,unaff_EBP);
            if (cVar3 == '\0') {
              *(undefined1 *)(unaff_EBP + -0x61) = 0;
            }
          }
          goto LAB_0040a8b5;
        }
        if ((*(byte *)(*(int *)(unaff_EBP + -0x78) + 8) & 8) != 0) {
          cVar3 = FUN_00408d50(*(undefined **)(unaff_EBP + -0x34));
          if (cVar3 == '\0') goto LAB_0040a8b5;
          uVar8 = FUN_004072bc(*(LPCSTR *)(unaff_EBP + -0x7c));
          bVar13 = (char)uVar8 == '\0';
          if ((bVar13) ||
             ((FUN_004033fc(*(uint **)(unaff_EBP + -0x7c),*(uint **)(unaff_EBP + -0x34)),
              pHVar9 = extraout_ECX_08, bVar13 &&
              (cVar3 = (**(code **)**(undefined4 **)(unaff_EBP + -8))
                                 (*(undefined4 **)(unaff_EBP + -8),
                                  *(undefined4 *)(unaff_EBP + -0x34)), pHVar9 = extraout_ECX_09,
              cVar3 == '\0')))) goto LAB_0040a8b5;
        }
        bVar13 = (*(byte *)(*(int *)(unaff_EBP + -0x78) + 8) & 0x10) == 0;
        if ((!bVar13) &&
           (FUN_004033fc(*(uint **)(unaff_EBP + -0x7c),*(uint **)(unaff_EBP + -0x34)),
           pHVar9 = extraout_ECX_10, bVar13)) {
          FUN_00409560(*(LPCSTR *)(unaff_EBP + -0x34),'\x01');
          pHVar9 = extraout_ECX_11;
        }
        bVar13 = (*(byte *)(*(int *)(unaff_EBP + -0x78) + 8) & 0x40) == 0;
        if ((!bVar13) &&
           (FUN_004033fc(*(uint **)(unaff_EBP + -0x7c),*(uint **)(unaff_EBP + -0x34)),
           pHVar9 = extraout_ECX_12, bVar13)) {
          FUN_004098c8(*(undefined **)(unaff_EBP + -0x34));
          pHVar9 = extraout_ECX_13;
        }
        if ((*(byte *)(*(int *)(unaff_EBP + -0x78) + 8) & 4) != 0) {
          FUN_004096dc(*(undefined **)(unaff_EBP + -0x2c),*(undefined **)(unaff_EBP + -0x28),pHVar9)
          ;
        }
        if ((*(char *)(unaff_EBP + -1) != '\0') ||
           ((*(byte *)(*(int *)(unaff_EBP + -0x78) + 8) & 2) == 0)) {
          uVar4 = *(uint *)(*(int *)(unaff_EBP + -0x78) + 8);
          cVar3 = FUN_00409f60(*(LPCSTR *)(unaff_EBP + -0x7c),(uVar4 & 0x20) != 0,
                               (uVar4 & 0x80) != 0,(uVar4 & 0x100) != 0,unaff_EBP);
          if (cVar3 == '\0') {
            *(undefined1 *)(unaff_EBP + -0x61) = 0;
          }
        }
        goto LAB_0040a8b5;
      }
      if (uVar4 == 1) {
        FUN_0040320c((int *)(unaff_EBP + -0x8c),0x40aa80);
        FUN_004032f4((int *)(unaff_EBP + -0x8c),*(undefined4 **)(unaff_EBP + -0x34));
        FUN_00407fa8(0xa9,*(undefined4 *)(unaff_EBP + -0x8c),(int *)(unaff_EBP + -0x88));
        iVar11 = FUN_004061c0(0x404e50,CONCAT31((int3)((uint)extraout_EDX_00 >> 8),1),
                              *(undefined4 **)(unaff_EBP + -0x88));
        FUN_00402e94(iVar11);
        goto LAB_0040a8b5;
      }
      if (uVar4 - 0x10 < 2) goto LAB_0040a8b5;
      if (uVar4 == 0x80) {
        if (*(char *)(unaff_EBP + -1) != '\0') {
          piVar10 = *(int **)(unaff_EBP + -0x78);
          do {
            if ((short)piVar10[4] == 0x80) {
              *(undefined2 *)(piVar10 + 4) = 0xfff0;
              FUN_0040a124((int)piVar10,uVar8,iVar11,unaff_EBP);
              if ((*(int *)(unaff_EBP + -0x28) == 0) ||
                 (iVar5 = FUN_00409864(*(int *)(unaff_EBP + -0x68),*(uint **)(unaff_EBP + -0x28)),
                 iVar11 = extraout_ECX_00, uVar8 = extraout_EDX_01, iVar5 == -1)) {
                IVar12 = 1;
                uVar4 = piVar10[2];
                if ((uVar4 & 8) == 0) {
                  if ((uVar4 & 0x10) == 0) {
                    if ((uVar4 & 0x40) != 0) {
                      IVar12 = 0;
                    }
                  }
                  else {
                    IVar12 = 3;
                  }
                }
                else {
                  IVar12 = 7;
                }
                if ((uVar4 & 4) == 0) {
                  if (((*(byte *)(piVar10 + 2) & 0x20) == 0) ||
                     (uVar6 = FUN_004072bc(*(LPCSTR *)(unaff_EBP + -0x34)), iVar11 = extraout_ECX_01
                     , uVar8 = extraout_EDX_02, (char)uVar6 != '\0')) {
                    pDVar15 = (LPDWORD)(unaff_EBP + -0x80);
                    cVar3 = FUN_00409028(*(LPCSTR *)(unaff_EBP + -0x34),*(int *)(unaff_EBP + -0x30),
                                         *(undefined **)(unaff_EBP + -0x2c),pDVar15,FUN_00409e38,
                                         (WORD)IVar12,(piVar10[2] & 2U) != 0,(piVar10[2] & 1U) == 0)
                    ;
                    iVar11 = extraout_ECX_02;
                    uVar8 = extraout_EDX_03;
                    if (cVar3 == '\0') {
                      *(undefined1 *)(unaff_EBP + -0x61) = 0;
                    }
                  }
                }
                else if (((*(byte *)(piVar10 + 2) & 0x20) == 0) ||
                        (uVar6 = FUN_004072e4(*(LPCSTR *)(unaff_EBP + -0x34)),
                        iVar11 = extraout_ECX_03, uVar8 = extraout_EDX_04, (char)uVar6 != '\0')) {
                  pDVar15 = (LPDWORD)(unaff_EBP + -0x80);
                  cVar3 = FUN_004092c0(*(LPCSTR *)(unaff_EBP + -0x34),
                                       *(undefined **)(unaff_EBP + -0x30),
                                       *(undefined **)(unaff_EBP + -0x2c),pDVar15,IVar12);
                  iVar11 = extraout_ECX_04;
                  uVar8 = extraout_EDX_05;
                  if (cVar3 == '\0') {
                    *(undefined1 *)(unaff_EBP + -0x61) = 0;
                  }
                }
                if (*(int *)(unaff_EBP + -0x28) != 0) {
                  FUN_00409794(*(int *)(unaff_EBP + -0x68),*(undefined4 **)(unaff_EBP + -0x28));
                  iVar11 = extraout_ECX_05;
                  uVar8 = extraout_EDX_06;
                }
              }
            }
            piVar10 = (int *)*piVar10;
          } while (piVar10 != (int *)0x0);
        }
        goto LAB_0040a8b5;
      }
      if (uVar4 == 0x81) {
        if ((*(char *)(unaff_EBP + -1) != '\0') ||
           ((*(byte *)(*(int *)(unaff_EBP + -0x78) + 8) & 1) == 0)) {
          FUN_00407638((int *)(unaff_EBP + -0x88));
          lpPathName = FUN_004034b0(*(undefined **)(unaff_EBP + -0x88));
          ImportThunk_00404bcc(lpPathName);
          uVar4 = *(uint *)(*(int *)(unaff_EBP + -0x78) + 8);
          cVar3 = FUN_00408b24(*(LPCSTR *)(unaff_EBP + -0x34),(uVar4 & 2) != 0,(uVar4 & 4) != 0,
                               unaff_EBP + -0x70,FUN_00409e24,(uVar4 & 8) != 0);
          if ((cVar3 != '\0') &&
             ((uVar4 = *(uint *)(*(int *)(unaff_EBP + -0x78) + 8), (uVar4 & 2) != 0 &&
              ((uVar4 & 0x10) != 0)))) {
            ImportThunk_0040721c(0x10,1,*(LPCVOID *)(unaff_EBP + -0x5c),(LPCVOID)0x0);
            FUN_0040709c(*(LPCSTR *)(unaff_EBP + -0x34),(int *)(unaff_EBP + -0x8c));
            FUN_00407540(*(LPCSTR *)(unaff_EBP + -0x8c),(int *)(unaff_EBP + -0x88));
            FUN_004097c4(*(int *)(unaff_EBP + -0xc),*(uint **)(unaff_EBP + -0x88));
          }
        }
        goto LAB_0040a8b5;
      }
    }
    else {
      if (uVar4 == 0x83) goto LAB_0040a8b5;
      if (uVar4 == 0x84) {
        pcVar2 = *(char **)(unaff_EBP + -0x5c);
        FUN_00402824((char *)(unaff_EBP + -0x18c),pcVar2);
        uVar4 = *(byte *)(unaff_EBP + -0x18c) + 1;
        bVar13 = uVar4 == 0;
        FUN_004026d4((int *)(unaff_EBP + -0x18c),(int *)(DelphiData_0040aa78 + 0x18),uVar4);
        if (bVar13) {
          ImportThunk_00404c0c
                    (*(LPCSTR *)(unaff_EBP + -0x58),*(LPCSTR *)(unaff_EBP + -0x54),(LPCSTR)0x0);
        }
        else {
          ImportThunk_00404c04
                    (*(LPCSTR *)(unaff_EBP + -0x58),*(LPCSTR *)(unaff_EBP + -0x54),(LPCSTR)0x0,
                     pcVar2);
        }
        goto LAB_0040a8b5;
      }
      if (uVar4 == 0x85) {
        if (((*(byte *)(*(int *)(unaff_EBP + -0x78) + 8) & 1) == 0) ||
           (bVar13 = FUN_00409cc4(*(LPCSTR *)(unaff_EBP + -0x58),*(LPCSTR *)(unaff_EBP + -0x5c)),
           bVar13)) {
          pcVar2 = *(char **)(unaff_EBP + -0x5c);
          FUN_00402824((char *)(unaff_EBP + -0x18c),pcVar2);
          uVar4 = *(byte *)(unaff_EBP + -0x18c) + 1;
          bVar13 = uVar4 == 0;
          FUN_004026d4((int *)(unaff_EBP + -0x18c),(int *)(DelphiData_0040aa78 + 0x18),uVar4);
          if (bVar13) {
            ImportThunk_00404c0c(*(LPCSTR *)(unaff_EBP + -0x58),(LPCSTR)0x0,(LPCSTR)0x0);
          }
          else {
            ImportThunk_00404c04(*(LPCSTR *)(unaff_EBP + -0x58),(LPCSTR)0x0,(LPCSTR)0x0,pcVar2);
          }
        }
        goto LAB_0040a8b5;
      }
    }
  }
  else if (uVar4 < 0x8b) {
    if (uVar4 == 0x8a) {
      FUN_00408d50(*(undefined **)(unaff_EBP + -0x34));
      goto LAB_0040a8b5;
    }
    if (uVar4 == 0x87) {
      LVar7 = ImportThunk_00404a54
                        (*(HKEY *)(*(int *)(unaff_EBP + -0x78) + 8),*(LPCSTR *)(unaff_EBP + -0x5c),0
                         ,2,(PHKEY)(unaff_EBP + -0x84));
      if (LVar7 == 0) {
        LVar7 = ImportThunk_00404a6c
                          (*(HKEY *)(unaff_EBP + -0x84),*(LPCSTR *)(unaff_EBP + -0x58),0,1,
                           &DAT_0040d23c,1);
        if (LVar7 != 0) {
          *(undefined1 *)(unaff_EBP + -0x61) = 0;
        }
        ImportThunk_00404a24(*(HKEY *)(unaff_EBP + -0x84));
      }
      goto LAB_0040a8b5;
    }
    if (uVar4 == 0x88) {
      LVar7 = FUN_00407a00(*(HKEY *)(*(int *)(unaff_EBP + -0x78) + 8),*(LPCSTR *)(unaff_EBP + -0x5c)
                          );
      if (((LVar7 != 0) && (LVar7 != 2)) && (LVar7 != 0x91)) {
        *(undefined1 *)(unaff_EBP + -0x61) = 0;
      }
      goto LAB_0040a8b5;
    }
    if (uVar4 == 0x89) {
      LVar7 = ImportThunk_00404a54
                        (*(HKEY *)(*(int *)(unaff_EBP + -0x78) + 8),*(LPCSTR *)(unaff_EBP + -0x5c),0
                         ,3,(PHKEY)(unaff_EBP + -0x84));
      if (((LVar7 == 0) &&
          (bVar13 = FUN_00407880(*(HKEY *)(unaff_EBP + -0x84),*(LPCSTR *)(unaff_EBP + -0x58)),
          bVar13)) &&
         (LVar7 = ImportThunk_00404a3c(*(HKEY *)(unaff_EBP + -0x84),*(LPCSTR *)(unaff_EBP + -0x58)),
         LVar7 != 0)) {
        *(undefined1 *)(unaff_EBP + -0x61) = 0;
      }
      goto LAB_0040a8b5;
    }
  }
  else {
    if (uVar4 == 0x8b) {
      *(undefined1 *)(unaff_EBP + -0x62) = 1;
      goto LAB_0040a8b5;
    }
    if ((uVar4 == 0x8c) || (uVar4 == 0xfff0)) goto LAB_0040a8b5;
  }
  *(uint *)(unaff_EBP + -0x194) = (uint)uVar1;
  *(undefined1 *)(unaff_EBP + -400) = 0;
  FUN_00405aa4(DelphiData_0040aa78 + 0x24,unaff_EBP + -0x194,0,(int *)(unaff_EBP + -0x8c));
  FUN_00407fa8(0xa9,*(undefined4 *)(unaff_EBP + -0x8c),(int *)(unaff_EBP + -0x88));
  iVar11 = FUN_004061c0(0x404e50,CONCAT31((int3)((uint)extraout_EDX_07 >> 8),1),
                        *(undefined4 **)(unaff_EBP + -0x88));
  FUN_00402e94(iVar11);
LAB_0040a8b5:
  *in_FS_OFFSET = pDVar15;
  FUN_0040a8f5();
  return;
}



/* ==== thunk_FUN_00402ddc @ 0040aa25 ==== 
 * signature: undefined4 __register thunk_FUN_00402ddc(void)
 * body: 0040aa25-0040aa29
 * thunk to: FUN_00402ddc
 */

undefined4 thunk_FUN_00402ddc(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402ddc();
  return uVar1;
}



/* ==== FUN_0040aa2a @ 0040aa2a ==== 
 * signature: undefined __register FUN_0040aa2a(void)
 * body: 0040aa2a-0040aa2e
 */

void FUN_0040aa2a(void)

{
  undefined4 uVar1;
  undefined *dwItem1;
  int iVar2;
  int unaff_EBP;
  LPCVOID dwItem2;
  
  TObject_Free(*(int **)(unaff_EBP + -0x6c));
  TObject_Free(*(int **)(unaff_EBP + -0x70));
  iVar2 = *(int *)(*(int *)(unaff_EBP + -0xc) + 8);
  if (-1 < iVar2 + -1) {
    *(undefined4 *)(unaff_EBP + -0x80) = 0;
    do {
      FUN_00409848(*(int *)(unaff_EBP + -0xc),*(int *)(unaff_EBP + -0x80),(int *)(unaff_EBP + -0x88)
                  );
      uVar1 = FUN_004072d0(*(LPCSTR *)(unaff_EBP + -0x88));
      if ((char)uVar1 != '\0') {
        dwItem2 = (LPCVOID)0x0;
        FUN_00409848(*(int *)(unaff_EBP + -0xc),*(int *)(unaff_EBP + -0x80),
                     (int *)(unaff_EBP + -0x88));
        dwItem1 = FUN_004034b0(*(undefined **)(unaff_EBP + -0x88));
        ImportThunk_0040721c(0x1000,0x1001,dwItem1,dwItem2);
      }
      *(int *)(unaff_EBP + -0x80) = *(int *)(unaff_EBP + -0x80) + 1;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  TObject_Free(*(int **)(unaff_EBP + -0x68));
  TObject_Free(*(int **)(unaff_EBP + -0xc));
  return;
}



/* ==== FUN_0040aa2f @ 0040aa2f ==== 
 * signature: undefined __register FUN_0040aa2f(void)
 * body: 0040aa2f-0040aa66
 */

void FUN_0040aa2f(void)

{
  int unaff_EBP;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_00000000;
  undefined4 uStack00000004;
  code *pcStack00000008;
  
  *in_FS_OFFSET = in_stack_00000000;
  pcStack00000008 = FUN_0040aa6e;
  uStack00000004 = 0x40aa4c;
  FUN_00403198((int *)(unaff_EBP + -0x8c),2);
  uStack00000004 = 0x40aa54;
  FUN_00403178((int *)(unaff_EBP + -0x7c));
  uStack00000004 = 0x40aa66;
  FUN_004037e8((VARIANTARG *)(unaff_EBP + -0x34),(char *)DelphiData_00401000,10);
  return;
}



/* ==== thunk_FUN_00402ddc @ 0040aa67 ==== 
 * signature: undefined4 __register thunk_FUN_00402ddc(void)
 * body: 0040aa67-0040aa6b
 * thunk to: FUN_00402ddc
 */

undefined4 thunk_FUN_00402ddc(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402ddc();
  return uVar1;
}



/* ==== FUN_0040aa6c @ 0040aa6c ==== 
 * signature: undefined __register FUN_0040aa6c(void)
 * body: 0040aa6c-0040aa6d
 */

void FUN_0040aa6c(void)

{
  int unaff_EBP;
  
  FUN_00403198((int *)(unaff_EBP + -0x8c),2);
  FUN_00403178((int *)(unaff_EBP + -0x7c));
  FUN_004037e8((VARIANTARG *)(unaff_EBP + -0x34),(char *)DelphiData_00401000,10);
  return;
}



/* ==== FUN_0040aa6e @ 0040aa6e ==== 
 * signature: undefined1 __register FUN_0040aa6e(void)
 * body: 0040aa6e-0040aa77
 */

undefined1 FUN_0040aa6e(void)

{
  int unaff_EBP;
  
  return *(undefined1 *)(unaff_EBP + -0x61);
}



/* ==== TUninstallLog.virtual_0 @ 0040aaa0 ==== 
 * signature: undefined1 __register TUninstallLog.virtual_0(void)
 * body: 0040aaa0-0040aaa2
 * note: Name source: TUninstallLog.virtual_0
 */

/* Name source: TUninstallLog.virtual_0 */

undefined1 TUninstallLog_virtual_0(void)

{
  return 1;
}



/* ==== TUninstallLog.virtual_2 @ 0040aaa4 ==== 
 * signature: undefined __register TUninstallLog.virtual_2(void)
 * body: 0040aaa4-0040aaa4
 * note: Name source: TUninstallLog.virtual_2
 */

/* Name source: TUninstallLog.virtual_2 */

void TUninstallLog_virtual_2(void)

{
  return;
}



/* ==== FUN_0040aaa8 @ 0040aaa8 ==== 
 * signature: undefined __register FUN_0040aaa8(void)
 * body: 0040aaa8-0040aaf7
 */

void FUN_0040aaa8(void)

{
  int iVar1;
  undefined4 extraout_EDX;
  undefined4 *in_FS_OFFSET;
  int in_stack_00000004;
  undefined4 uStack_20;
  code *pcStack_1c;
  code *pcStack_18;
  undefined4 *local_8;
  
  pcStack_18 = (code *)&stack0xfffffffc;
  local_8 = (undefined4 *)0x0;
  pcStack_1c = thunk_FUN_00402ddc;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  FUN_00407fa8(0xa1,*(undefined4 *)(in_stack_00000004 + -4),(int *)&local_8);
  iVar1 = FUN_004061c0(0x404e50,CONCAT31((int3)((uint)extraout_EDX >> 8),1),local_8);
  FUN_00402e94(iVar1);
  *in_FS_OFFSET = uStack_20;
  pcStack_18 = FUN_0040aaff;
  pcStack_1c = (code *)0x40aaf7;
  FUN_00403178((int *)&local_8);
  return;
}



/* ==== thunk_FUN_00402ddc @ 0040aaf8 ==== 
 * signature: undefined4 __register thunk_FUN_00402ddc(void)
 * body: 0040aaf8-0040aafc
 * thunk to: FUN_00402ddc
 */

undefined4 thunk_FUN_00402ddc(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402ddc();
  return uVar1;
}



/* ==== FUN_0040aafd @ 0040aafd ==== 
 * signature: undefined __register FUN_0040aafd(void)
 * body: 0040aafd-0040aafe
 */

void FUN_0040aafd(void)

{
  int unaff_EBP;
  
  FUN_00403178((int *)(unaff_EBP + -4));
  return;
}



/* ==== FUN_0040aaff @ 0040aaff ==== 
 * signature: undefined __register FUN_0040aaff(void)
 * body: 0040aaff-0040ab04
 */

void FUN_0040aaff(void)

{
  return;
}



/* ==== FUN_0040ab08 @ 0040ab08 ==== 
 * signature: undefined __register FUN_0040ab08(void)
 * body: 0040ab08-0040ac0e
 */

void FUN_0040ab08(void)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  int in_stack_00000004;
  uint local_10;
  uint local_c;
  uint local_8;
  
  puVar1 = *(undefined4 **)(in_stack_00000004 + -0x100c);
  iVar2 = *(int *)(in_stack_00000004 + -0x1008);
  do {
    if (iVar2 != 0) {
      return;
    }
    FUN_00404008(puVar1);
    iVar2 = FUN_0040264c();
    if (*(int *)(in_stack_00000004 + -0x1084) < iVar2 + 0xc) {
      FUN_0040aaa8();
    }
    FUN_00403f34(puVar1,&local_10,0xc,(uint *)0x0);
    FUN_0040264c();
    if ((~local_c == local_10) && ((int)local_10 < 0x1001)) {
      FUN_00404008(puVar1);
      iVar2 = FUN_0040264c();
      if (*(int *)(in_stack_00000004 + -0x1084) < (int)(iVar2 + local_10)) goto LAB_0040ab92;
    }
    else {
LAB_0040ab92:
      FUN_0040aaa8();
    }
    FUN_00403f34(puVar1,(LPVOID)(in_stack_00000004 + -0x1004),local_10,(uint *)0x0);
    FUN_0040264c();
    if (((*(byte *)(*(int *)(in_stack_00000004 + -0x11d0) + 0x19) & 2) == 0) &&
       (uVar3 = FUN_00407e60((byte *)(in_stack_00000004 + -0x1004),local_10), uVar3 != local_8)) {
      FUN_0040aaa8();
    }
    *(undefined4 *)(in_stack_00000004 + -0x11d4) = 0;
    *(uint *)(in_stack_00000004 + -0x1008) = local_10;
    iVar2 = *(int *)(in_stack_00000004 + -0x1008);
  } while( true );
}



/* ==== FUN_0040ac10 @ 0040ac10 ==== 
 * signature: undefined __register FUN_0040ac10(undefined4 * param_1, uint param_2, undefined4 param_3, int param_4)
 * body: 0040ac10-0040ac84
 */

void FUN_0040ac10(undefined4 *param_1,uint param_2,undefined4 param_3,int param_4)

{
  uint uVar1;
  
  for (; param_2 != 0; param_2 = param_2 - uVar1) {
    if (*(int *)(param_4 + -0x1008) == 0) {
      FUN_0040ab08();
    }
    uVar1 = param_2;
    if (*(uint *)(param_4 + -0x1008) < param_2) {
      uVar1 = *(uint *)(param_4 + -0x1008);
    }
    FUN_00402688((undefined4 *)(param_4 + -0x1004 + *(int *)(param_4 + -0x11d4)),param_1,uVar1);
    *(int *)(param_4 + -0x11d4) = *(int *)(param_4 + -0x11d4) + uVar1;
    *(int *)(param_4 + -0x1008) = *(int *)(param_4 + -0x1008) - uVar1;
    param_1 = (undefined4 *)((int)param_1 + uVar1);
  }
  return;
}



/* ==== FUN_0040ac88 @ 0040ac88 ==== 
 * signature: undefined __register FUN_0040ac88(int param_1, undefined4 * param_2, undefined4 param_3)
 * body: 0040ac88-0040ae7b
 */

void FUN_0040ac88(int param_1,undefined4 *param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  undefined4 extraout_ECX;
  undefined4 uVar4;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_EDX;
  undefined4 *in_FS_OFFSET;
  bool bVar5;
  undefined4 uStack_1210;
  code *pcStack_120c;
  code *pcStack_1208;
  undefined4 uStack_1204;
  code *pcStack_1200;
  undefined1 *puStack_11fc;
  undefined4 *local_11ec;
  undefined4 *local_11e8;
  undefined2 local_11e4;
  int local_11e2;
  uint local_11de;
  undefined4 local_11d8;
  int local_11d4;
  byte local_11d0 [64];
  char local_1190 [128];
  char local_1110 [128];
  int local_1090;
  int local_108c;
  undefined1 local_1084;
  uint local_1014;
  undefined4 *local_1010;
  undefined4 local_100c;
  int iStack_1004;
  undefined4 local_8;
  
  puStack_11fc = &stack0xfffffffc;
  pcStack_1208 = (code *)&stack0xfffffffc;
  local_11ec = (undefined4 *)0x0;
  pcStack_1200 = thunk_FUN_00402ddc;
  uStack_1204 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1204;
  local_11d8 = 0;
  local_100c = 0;
  local_11e8 = (undefined4 *)0x0;
  pcStack_120c = thunk_FUN_00402ddc;
  uStack_1210 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1210;
  local_11d4 = param_1;
  local_1010 = param_2;
  iStack_1004 = param_1;
  local_8 = param_3;
  FUN_00404490(param_2,0);
  FUN_0040264c();
  FUN_0040404c(local_1010);
  iVar2 = FUN_0040264c();
  if (iVar2 < 0x1c0) {
    FUN_0040aaa8();
  }
  FUN_00403f34(local_1010,local_11d0,0x1c0,(uint *)0x0);
  FUN_0040264c();
  if (local_1014 == 0x11111111) {
LAB_0040ad5b:
    bVar5 = true;
    FUN_004026d4((int *)local_11d0,(int *)s_Inno_Setup_Uninstall_Log__b__0040d160,0x40);
    if (bVar5) goto LAB_0040ad79;
  }
  else {
    uVar3 = FUN_00407e60(local_11d0,0x1bc);
    if (local_1014 == uVar3) goto LAB_0040ad5b;
  }
  FUN_0040aaa8();
LAB_0040ad79:
  if (7 < local_1090) {
    FUN_00407fa8(0xaa,local_8,(int *)&local_11ec);
    iVar2 = FUN_004061c0(0x404e50,CONCAT31((int3)((uint)extraout_EDX >> 8),1),local_11ec);
    FUN_00402e94(iVar2);
  }
  FUN_004056f0(local_1190,(int *)&local_11ec);
  FUN_004031c8((int *)(local_11d4 + 0x10),local_11ec);
  FUN_004056f0(local_1110,(int *)&local_11ec);
  FUN_004031c8((int *)(local_11d4 + 0x14),local_11ec);
  *(undefined1 *)(local_11d4 + 0x19) = local_1084;
  uVar4 = extraout_ECX;
  if (0 < local_108c) {
    do {
      FUN_0040ac10((undefined4 *)&local_11e4,10,uVar4,(int)&stack0xfffffffc);
      local_11e8 = (undefined4 *)FUN_0040258c(local_11de);
      FUN_0040ac10(local_11e8,local_11de,extraout_ECX_00,(int)&stack0xfffffffc);
      puVar1 = local_11e8;
      local_11e8 = (undefined4 *)0x0;
      FUN_00409d78(local_11d4,local_11e4,puVar1,local_11e2,local_11de);
      local_108c = local_108c + -1;
      uVar4 = extraout_ECX_01;
    } while (local_108c != 0);
  }
  *in_FS_OFFSET = uStack_1210;
  pcStack_1208 = FUN_0040ae83;
  pcStack_120c = (code *)0x40ae7b;
  FUN_004025a4((int)local_11e8);
  return;
}



/* ==== thunk_FUN_00402ddc @ 0040ae7c ==== 
 * signature: undefined4 __register thunk_FUN_00402ddc(void)
 * body: 0040ae7c-0040ae80
 * thunk to: FUN_00402ddc
 */

undefined4 thunk_FUN_00402ddc(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402ddc();
  return uVar1;
}



/* ==== FUN_0040ae81 @ 0040ae81 ==== 
 * signature: undefined __register FUN_0040ae81(void)
 * body: 0040ae81-0040ae82
 */

void FUN_0040ae81(void)

{
  int unaff_EBP;
  
  FUN_004025a4(*(int *)(unaff_EBP + -0x11e4));
  return;
}



/* ==== FUN_0040ae83 @ 0040ae83 ==== 
 * signature: undefined __register FUN_0040ae83(void)
 * body: 0040ae83-0040ae9b
 */

void FUN_0040ae83(void)

{
  int unaff_EBP;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_00000000;
  undefined4 uStack00000004;
  code *pcStack00000008;
  
  *in_FS_OFFSET = in_stack_00000000;
  pcStack00000008 = FUN_0040aea3;
  uStack00000004 = 0x40ae9b;
  FUN_00403178((int *)(unaff_EBP + -0x11e8));
  return;
}



/* ==== thunk_FUN_00402ddc @ 0040ae9c ==== 
 * signature: undefined4 __register thunk_FUN_00402ddc(void)
 * body: 0040ae9c-0040aea0
 * thunk to: FUN_00402ddc
 */

undefined4 thunk_FUN_00402ddc(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402ddc();
  return uVar1;
}



/* ==== FUN_0040aea1 @ 0040aea1 ==== 
 * signature: undefined __register FUN_0040aea1(void)
 * body: 0040aea1-0040aea2
 */

void FUN_0040aea1(void)

{
  int unaff_EBP;
  
  FUN_00403178((int *)(unaff_EBP + -0x11e8));
  return;
}



/* ==== FUN_0040aea3 @ 0040aea3 ==== 
 * signature: undefined __register FUN_0040aea3(void)
 * body: 0040aea3-0040aea9
 */

void FUN_0040aea3(void)

{
  return;
}



/* ==== FUN_0040aeac @ 0040aeac ==== 
 * signature: undefined __register FUN_0040aeac(HWND param_1)
 * body: 0040aeac-0040af26
 */

void FUN_0040aeac(HWND param_1)

{
  int iVar1;
  int iVar2;
  int nWidth;
  uint uVar3;
  int nHeight;
  tagRECT local_1c;
  
  iVar1 = ImportThunk_00404d24(0);
  iVar2 = ImportThunk_00404d24(1);
  ImportThunk_00404d2c(param_1,&local_1c);
  nWidth = local_1c.right - local_1c.left;
  nHeight = local_1c.bottom - local_1c.top;
  uVar3 = iVar1 - nWidth;
  local_1c.left = (int)uVar3 >> 1;
  if (local_1c.left < 0) {
    local_1c.left = local_1c.left + (uint)((uVar3 & 1) != 0);
  }
  if (local_1c.left < 0) {
    local_1c.left = 0;
  }
  uVar3 = iVar2 - nHeight;
  local_1c.top = (int)uVar3 >> 1;
  if (local_1c.top < 0) {
    local_1c.top = local_1c.top + (uint)((uVar3 & 1) != 0);
  }
  if (local_1c.top < 0) {
    local_1c.top = 0;
  }
  ImportThunk_00404d5c(param_1,local_1c.left,local_1c.top,nWidth,nHeight,1);
  return;
}



/* ==== FUN_0040af28 @ 0040af28 ==== 
 * signature: undefined __register FUN_0040af28(HMODULE param_1, LPCSTR param_2, undefined4 param_3, undefined * param_4, WCHAR param_5, undefined * param_6, undefined4 param_7, undefined4 param_8)
 * body: 0040af28-0040b0e5
 */

void FUN_0040af28(HMODULE param_1,LPCSTR param_2,undefined4 param_3,undefined *param_4,WCHAR param_5
                 ,undefined *param_6,undefined4 param_7,undefined4 param_8)

{
  char cVar1;
  int iVar2;
  LPCSTR lpMultiByteStr;
  HRSRC hResInfo;
  HGLOBAL hResData;
  undefined4 *puVar3;
  uint uVar4;
  LPCWSTR pWVar5;
  undefined4 *in_FS_OFFSET;
  WCHAR *lpWideCharStr;
  int iVar6;
  undefined4 uStack_74;
  code *pcStack_70;
  code *pcStack_6c;
  WCHAR local_5c [32];
  uint local_1c;
  LPCWSTR local_18;
  byte *local_14;
  DWORD local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  pcStack_6c = (code *)0x40af40;
  local_8 = param_3;
  FUN_004034a0((int)param_6);
  pcStack_70 = thunk_FUN_00402ddc;
  uStack_74 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_74;
  local_c = 0;
  pcStack_6c = (code *)&stack0xfffffffc;
  cVar1 = FUN_00407cb4(param_6);
  if (cVar1 == '\0') {
    FUN_0040320c((int *)&param_6,0x40b120);
    param_5 = L'\b';
  }
  iVar6 = 0x1f;
  lpWideCharStr = local_5c;
  iVar2 = FUN_004032ec((int)param_6);
  lpMultiByteStr = FUN_004034b0(param_6);
  iVar2 = ImportThunk_00404bac(0,0,lpMultiByteStr,iVar2,lpWideCharStr,iVar6);
  local_5c[iVar2] = L'\0';
  hResInfo = ImportThunk_00404ab4(param_1,param_2,&DAT_00000005);
  if (hResInfo == (HRSRC)0x0) {
    *in_FS_OFFSET = uStack_74;
    pcStack_6c = FUN_0040b10a;
    pcStack_70 = (code *)0x40b102;
    FUN_00403178((int *)&param_6);
    return;
  }
  local_10 = ImportThunk_00404bec(param_1,hResInfo);
  local_14 = (byte *)FUN_0040258c(local_10 + 0x40);
  *in_FS_OFFSET = &stack0xffffff80;
  hResData = ImportThunk_00404b84(param_1,hResInfo);
  if (hResData == (HGLOBAL)0x0) {
    FUN_00402f34();
    FUN_0040b0ed();
    return;
  }
  puVar3 = ImportThunk_00404b8c(hResData);
  if (puVar3 == (undefined4 *)0x0) {
    FUN_00402f34();
    FUN_0040b0ed();
    return;
  }
  FUN_00402688(puVar3,(undefined4 *)local_14,local_10);
  if (((*local_14 & 0x40) != 0) && (local_5c[0] != L'\0')) {
    pWVar5 = (LPCWSTR)(local_14 + 0x12);
    iVar2 = 2;
    do {
      if (*pWVar5 == L'\xffff') {
        pWVar5 = pWVar5 + 2;
      }
      else {
        iVar6 = ImportThunk_00404c14(pWVar5);
        pWVar5 = pWVar5 + iVar6 + 1;
      }
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
    iVar2 = ImportThunk_00404c14(pWVar5);
    pWVar5[iVar2 + 1] = param_5;
    pWVar5 = pWVar5 + iVar2 + 1 + 1;
    local_1c = ImportThunk_00404c14(pWVar5);
    iVar2 = ImportThunk_00404c14(local_5c);
    uVar4 = iVar2 - local_1c;
    if (uVar4 != 0) {
      if ((uVar4 & 1) != 0) {
        if ((local_1c & 1) == 0) {
          uVar4 = uVar4 + 1;
        }
        else {
          uVar4 = uVar4 - 1;
        }
      }
      local_18 = pWVar5 + local_1c;
      FUN_00402688((undefined4 *)local_18,(undefined4 *)(local_18 + uVar4),
                   local_10 - ((int)local_18 - (int)local_14));
    }
    FUN_00402688((undefined4 *)local_5c,(undefined4 *)pWVar5,(iVar2 + 1) * 2);
  }
  local_c = (*(code *)param_4)();
  *in_FS_OFFSET = param_1;
  FUN_004025a4((int)local_14);
  return;
}



/* ==== thunk_FUN_00402ddc @ 0040b0e6 ==== 
 * signature: undefined4 __register thunk_FUN_00402ddc(void)
 * body: 0040b0e6-0040b0ea
 * thunk to: FUN_00402ddc
 */

undefined4 thunk_FUN_00402ddc(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402ddc();
  return uVar1;
}



/* ==== FUN_0040b0eb @ 0040b0eb ==== 
 * signature: undefined __register FUN_0040b0eb(void)
 * body: 0040b0eb-0040b0ec
 */

void FUN_0040b0eb(void)

{
  int unaff_EBP;
  
  FUN_004025a4(*(int *)(unaff_EBP + -0x10));
  return;
}



/* ==== FUN_0040b0ed @ 0040b0ed ==== 
 * signature: undefined __register FUN_0040b0ed(void)
 * body: 0040b0ed-0040b102
 */

void FUN_0040b0ed(void)

{
  int unaff_EBP;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_00000000;
  undefined4 uStack00000004;
  code *pcStack00000008;
  
  *in_FS_OFFSET = in_stack_00000000;
  pcStack00000008 = FUN_0040b10a;
  uStack00000004 = 0x40b102;
  FUN_00403178((int *)(unaff_EBP + 0x10));
  return;
}



/* ==== thunk_FUN_00402ddc @ 0040b103 ==== 
 * signature: undefined4 __register thunk_FUN_00402ddc(void)
 * body: 0040b103-0040b107
 * thunk to: FUN_00402ddc
 */

undefined4 thunk_FUN_00402ddc(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402ddc();
  return uVar1;
}



/* ==== FUN_0040b108 @ 0040b108 ==== 
 * signature: undefined __register FUN_0040b108(void)
 * body: 0040b108-0040b109
 */

void FUN_0040b108(void)

{
  int unaff_EBP;
  
  FUN_00403178((int *)(unaff_EBP + 0x10));
  return;
}



/* ==== FUN_0040b10a @ 0040b10a ==== 
 * signature: undefined4 __register FUN_0040b10a(void)
 * body: 0040b10a-0040b115
 */

undefined4 FUN_0040b10a(void)

{
  int unaff_EBP;
  
  return *(undefined4 *)(unaff_EBP + -8);
}



/* ==== FUN_0040b130 @ 0040b130 ==== 
 * signature: undefined __register FUN_0040b130(HMODULE param_1, LPCSTR param_2, undefined4 param_3, WCHAR param_4, undefined * param_5, undefined4 param_6, undefined4 param_7)
 * body: 0040b130-0040b18c
 */

void FUN_0040b130(HMODULE param_1,LPCSTR param_2,undefined4 param_3,WCHAR param_4,undefined *param_5
                 ,undefined4 param_6,undefined4 param_7)

{
  undefined4 *in_FS_OFFSET;
  code *pcVar1;
  undefined4 uStack_20;
  code *pcStack_1c;
  undefined1 *puStack_18;
  
  puStack_18 = (undefined1 *)0x40b145;
  FUN_004034a0((int)param_5);
  pcStack_1c = thunk_FUN_00402ddc;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  pcVar1 = ImportThunk_00404c94;
  puStack_18 = &stack0xfffffffc;
  FUN_0040af28(param_1,param_2,param_3,ImportThunk_00404c94,param_4,param_5,param_6,param_7);
  *in_FS_OFFSET = pcVar1;
  FUN_00403178((int *)&param_5);
  return;
}



/* ==== thunk_FUN_00402ddc @ 0040b18d ==== 
 * signature: undefined4 __register thunk_FUN_00402ddc(void)
 * body: 0040b18d-0040b191
 * thunk to: FUN_00402ddc
 */

undefined4 thunk_FUN_00402ddc(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402ddc();
  return uVar1;
}



/* ==== FUN_0040b192 @ 0040b192 ==== 
 * signature: undefined __register FUN_0040b192(void)
 * body: 0040b192-0040b193
 */

void FUN_0040b192(void)

{
  int unaff_EBP;
  
  FUN_00403178((int *)(unaff_EBP + 0xc));
  return;
}



/* ==== FUN_0040b194 @ 0040b194 ==== 
 * signature: undefined4 __register FUN_0040b194(void)
 * body: 0040b194-0040b19e
 */

undefined4 FUN_0040b194(void)

{
  int unaff_EBP;
  
  return *(undefined4 *)(unaff_EBP + -4);
}



/* ==== FUN_0040b1a0 @ 0040b1a0 ==== 
 * signature: undefined __register FUN_0040b1a0(HMODULE param_1, LPCSTR param_2, undefined4 param_3, WCHAR param_4, undefined * param_5, undefined4 param_6, undefined4 param_7)
 * body: 0040b1a0-0040b1f9
 */

void FUN_0040b1a0(HMODULE param_1,LPCSTR param_2,undefined4 param_3,WCHAR param_4,undefined *param_5
                 ,undefined4 param_6,undefined4 param_7)

{
  undefined4 *in_FS_OFFSET;
  code *pcVar1;
  undefined4 uStack_1c;
  code *pcStack_18;
  undefined1 *puStack_14;
  
  puStack_14 = (undefined1 *)0x40b1b4;
  FUN_004034a0((int)param_5);
  pcStack_18 = thunk_FUN_00402ddc;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  pcVar1 = ImportThunk_00404cb4;
  puStack_14 = &stack0xfffffffc;
  FUN_0040af28(param_1,param_2,param_3,ImportThunk_00404cb4,param_4,param_5,param_6,param_7);
  *in_FS_OFFSET = pcVar1;
  FUN_00403178((int *)&param_5);
  return;
}



/* ==== thunk_FUN_00402ddc @ 0040b1fa ==== 
 * signature: undefined4 __register thunk_FUN_00402ddc(void)
 * body: 0040b1fa-0040b1fe
 * thunk to: FUN_00402ddc
 */

undefined4 thunk_FUN_00402ddc(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402ddc();
  return uVar1;
}



/* ==== FUN_0040b1ff @ 0040b1ff ==== 
 * signature: undefined __register FUN_0040b1ff(void)
 * body: 0040b1ff-0040b200
 */

void FUN_0040b1ff(void)

{
  int unaff_EBP;
  
  FUN_00403178((int *)(unaff_EBP + 0xc));
  return;
}



/* ==== FUN_0040b201 @ 0040b201 ==== 
 * signature: undefined __register FUN_0040b201(void)
 * body: 0040b201-0040b209
 */

void FUN_0040b201(void)

{
  return;
}



/* ==== FUN_0040b228 @ 0040b228 ==== 
 * signature: undefined __register FUN_0040b228(int param_1, byte param_2, undefined4 param_3, int param_4)
 * body: 0040b228-0040b252
 */

void FUN_0040b228(int param_1,byte param_2,undefined4 param_3,int param_4)

{
  LPCSTR lpString;
  
  lpString = FUN_004034b0(*(undefined **)(&DAT_0040e980 + (uint)param_2 * 4));
  ImportThunk_00404da4(*(HWND *)(param_4 + 8),param_1,lpString);
  return;
}



/* ==== FUN_0040b254 @ 0040b254 ==== 
 * signature: undefined __register FUN_0040b254(void)
 * body: 0040b254-0040b421
 */

void FUN_0040b254(void)

{
  LPCSTR pCVar1;
  HMENU hMenu;
  HANDLE pvVar2;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined1 uVar3;
  undefined4 *in_FS_OFFSET;
  HWND in_stack_00000004;
  int in_stack_00000008;
  ushort in_stack_0000000c;
  short in_stack_0000000e;
  undefined4 *in_stack_00000010;
  UINT uPosition;
  undefined1 *puVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  UINT uFlags;
  undefined4 uStack_24;
  code *pcStack_20;
  code *pcStack_1c;
  LPCSTR local_c;
  undefined *local_8;
  
  pcStack_1c = (code *)&stack0xfffffffc;
  puVar4 = &stack0xfffffffc;
  puVar5 = &stack0xfffffffc;
  puVar6 = &stack0xfffffffc;
  puVar7 = &stack0xfffffffc;
  local_8 = (undefined *)0x0;
  local_c = (LPCSTR)0x0;
  pcStack_20 = thunk_FUN_00402ddc;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  if (in_stack_00000008 == 2) {
    ImportThunk_00404d84(in_stack_00000004,(LPCSTR)DelphiData_0040b434);
  }
  else if (in_stack_00000008 == 0x110) {
    pcStack_1c = (code *)&stack0xfffffffc;
    ImportThunk_00404db4(in_stack_00000004,(LPCSTR)DelphiData_0040b434,in_stack_00000010);
    pCVar1 = FUN_004034b0(DAT_0040e9f0);
    ImportThunk_00404dd4(in_stack_00000004,pCVar1);
    FUN_0040b228(0x3e9,0x1b,extraout_ECX,(int)&stack0xfffffffc);
    FUN_0040b228(0x3ea,0x8f,puVar4,(int)&stack0xfffffffc);
    FUN_004070d0((LPCSTR)*in_stack_00000010,(int *)&local_8);
    pCVar1 = FUN_004034b0(local_8);
    ImportThunk_00404da4(in_stack_00000004,0x3eb,pCVar1);
    FUN_0040b228(0x3ec,0x90,extraout_ECX_00,(int)&stack0xfffffffc);
    FUN_0040709c((LPCSTR)*in_stack_00000010,(int *)&local_c);
    FUN_00407540(local_c,(int *)&local_8);
    pCVar1 = FUN_004034b0(local_8);
    ImportThunk_00404da4(in_stack_00000004,0x3ed,pCVar1);
    FUN_0040b228(6,0x11,extraout_ECX_01,(int)&stack0xfffffffc);
    FUN_0040b228(0x3ee,0x12,puVar5,(int)&stack0xfffffffc);
    FUN_0040b228(7,0xe,puVar6,(int)&stack0xfffffffc);
    FUN_0040b228(0x3ef,0xf,puVar7,(int)&stack0xfffffffc);
    uFlags = 0;
    uPosition = 0xf060;
    hMenu = ImportThunk_00404d1c(in_stack_00000004,0);
    ImportThunk_00404ca4(hMenu,uPosition,uFlags);
  }
  else if (((in_stack_00000008 == 0x111) && (in_stack_0000000e == 0)) &&
          (((ushort)(in_stack_0000000c - 6) < 2 || ((ushort)(in_stack_0000000c - 0x3ee) < 2)))) {
    pcStack_1c = (code *)&stack0xfffffffc;
    pvVar2 = ImportThunk_00404d0c(in_stack_00000004,(LPCSTR)DelphiData_0040b434);
    if ((in_stack_0000000c == 6) || (in_stack_0000000c == 0x3ee)) {
      uVar3 = 1;
    }
    else {
      uVar3 = 0;
    }
    *(undefined1 *)((int)pvVar2 + 4) = uVar3;
    if ((in_stack_0000000c == 0x3ee) || (in_stack_0000000c == 0x3ef)) {
      uVar3 = 1;
    }
    else {
      uVar3 = 0;
    }
    *(undefined1 *)((int)pvVar2 + 5) = uVar3;
    ImportThunk_00404cd4(in_stack_00000004,(uint)in_stack_0000000c);
  }
  *in_FS_OFFSET = uStack_24;
  pcStack_1c = FUN_0040b429;
  pcStack_20 = (code *)0x40b421;
  FUN_00403198((int *)&local_c,2);
  return;
}



/* ==== thunk_FUN_00402ddc @ 0040b422 ==== 
 * signature: undefined4 __register thunk_FUN_00402ddc(void)
 * body: 0040b422-0040b426
 * thunk to: FUN_00402ddc
 */

undefined4 thunk_FUN_00402ddc(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402ddc();
  return uVar1;
}



/* ==== FUN_0040b427 @ 0040b427 ==== 
 * signature: undefined __register FUN_0040b427(void)
 * body: 0040b427-0040b428
 */

void FUN_0040b427(void)

{
  int unaff_EBP;
  
  FUN_00403198((int *)(unaff_EBP + -8),2);
  return;
}



/* ==== FUN_0040b429 @ 0040b429 ==== 
 * signature: undefined __register FUN_0040b429(void)
 * body: 0040b429-0040b433
 */

void FUN_0040b429(void)

{
  return;
}



/* ==== FUN_0040b440 @ 0040b440 ==== 
 * signature: undefined __register FUN_0040b440(undefined4 param_1, int param_2, undefined1 * param_3, undefined4 param_4, undefined * param_5)
 * body: 0040b440-0040b4c0
 */

void FUN_0040b440(undefined4 param_1,int param_2,undefined1 *param_3,undefined4 param_4,
                 undefined *param_5)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_24;
  code *pcStack_20;
  undefined1 *puStack_1c;
  int local_c;
  undefined1 local_8;
  undefined1 local_7;
  
  puStack_1c = (undefined1 *)0x40b45c;
  FUN_00403708((int)&local_c,0x40b20c);
  pcStack_20 = thunk_FUN_00402ddc;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  puStack_1c = &stack0xfffffffc;
  FUN_0040320c(&local_c,param_2);
  local_8 = 0;
  local_7 = 0;
  FUN_0040b1a0(DAT_0040e014,(LPCSTR)(DelphiData_0040b4d3 + 1),param_1,(WCHAR)param_4,param_5,
               &local_c,FUN_0040b254);
  *param_3 = local_7;
  *in_FS_OFFSET = param_4;
  FUN_004037c0((int)&local_c,0x40b20c);
  return;
}



/* ==== thunk_FUN_00402ddc @ 0040b4c1 ==== 
 * signature: undefined4 __register thunk_FUN_00402ddc(void)
 * body: 0040b4c1-0040b4c5
 * thunk to: FUN_00402ddc
 */

undefined4 thunk_FUN_00402ddc(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402ddc();
  return uVar1;
}



/* ==== FUN_0040b4c6 @ 0040b4c6 ==== 
 * signature: undefined __register FUN_0040b4c6(void)
 * body: 0040b4c6-0040b4c7
 */

void FUN_0040b4c6(void)

{
  int unaff_EBP;
  
  FUN_004037c0(unaff_EBP + -8,0x40b20c);
  return;
}



/* ==== FUN_0040b4c8 @ 0040b4c8 ==== 
 * signature: undefined __register FUN_0040b4c8(void)
 * body: 0040b4c8-0040b4d2
 */

void FUN_0040b4c8(void)

{
  return;
}



/* ==== FUN_0040b50c @ 0040b50c ==== 
 * signature: undefined __register FUN_0040b50c(HWND param_1, undefined * param_2)
 * body: 0040b50c-0040b5b8
 */

void FUN_0040b50c(HWND param_1,undefined *param_2)

{
  HDC hdc;
  HGDIOBJ pvVar1;
  int iVar2;
  LPCSTR lpString;
  int iVar3;
  undefined4 *in_FS_OFFSET;
  tagSIZE *psizl;
  UINT uFlags;
  undefined4 uStack_28;
  code *pcStack_24;
  code *pcStack_20;
  tagSIZE local_10;
  undefined *local_8;
  
  pcStack_20 = (code *)0x40b522;
  local_8 = param_2;
  FUN_004034a0((int)param_2);
  pcStack_24 = thunk_FUN_00402ddc;
  uStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_28;
  pcStack_20 = (code *)&stack0xfffffffc;
  hdc = ImportThunk_00404cf4((HWND)0x0);
  pvVar1 = (HGDIOBJ)ImportThunk_00404d94(param_1,0x31,0,0);
  pvVar1 = ImportThunk_00404c5c(hdc,pvVar1);
  psizl = &local_10;
  iVar2 = FUN_004032ec((int)local_8);
  lpString = FUN_004034b0(local_8);
  ImportThunk_00404c4c(hdc,lpString,iVar2,psizl);
  ImportThunk_00404c5c(hdc,pvVar1);
  ImportThunk_00404d7c((HWND)0x0,hdc);
  uFlags = 0x16;
  iVar2 = ImportThunk_00404d24(6);
  iVar2 = iVar2 * 4 + local_10.cy;
  iVar3 = ImportThunk_00404d24(5);
  ImportThunk_00404dcc(param_1,(HWND)0x0,0,0,iVar3 * 4 + local_10.cx,iVar2,uFlags);
  *in_FS_OFFSET = uStack_28;
  pcStack_20 = FUN_0040b5c0;
  pcStack_24 = (code *)0x40b5b8;
  FUN_00403178((int *)&local_8);
  return;
}



/* ==== thunk_FUN_00402ddc @ 0040b5b9 ==== 
 * signature: undefined4 __register thunk_FUN_00402ddc(void)
 * body: 0040b5b9-0040b5bd
 * thunk to: FUN_00402ddc
 */

undefined4 thunk_FUN_00402ddc(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402ddc();
  return uVar1;
}



/* ==== FUN_0040b5be @ 0040b5be ==== 
 * signature: undefined __register FUN_0040b5be(void)
 * body: 0040b5be-0040b5bf
 */

void FUN_0040b5be(void)

{
  int unaff_EBP;
  
  FUN_00403178((int *)(unaff_EBP + -4));
  return;
}



/* ==== FUN_0040b5c0 @ 0040b5c0 ==== 
 * signature: undefined __register FUN_0040b5c0(void)
 * body: 0040b5c0-0040b5c6
 */

void FUN_0040b5c0(void)

{
  return;
}



/* ==== FUN_0040b5c8 @ 0040b5c8 ==== 
 * signature: undefined __register FUN_0040b5c8(void)
 * body: 0040b5c8-0040bacb
 */

void FUN_0040b5c8(void)

{
  LPCSTR pCVar1;
  HANDLE h;
  HFONT wParam;
  HMENU hMenu;
  HWND pHVar2;
  HDC hDC;
  HGDIOBJ pvVar3;
  DWORD DVar4;
  HICON hIcon;
  undefined4 *in_FS_OFFSET;
  HWND in_stack_00000004;
  int in_stack_00000008;
  int in_stack_0000000c;
  undefined4 *in_stack_00000010;
  UINT uPosition;
  int iVar5;
  UINT uFlags;
  tagRECT *ptVar6;
  undefined4 uStack_1b4;
  code *pcStack_1b0;
  code *pcStack_1ac;
  undefined4 local_19c;
  undefined *local_198;
  CHAR local_191 [257];
  LOGFONTA local_90;
  tagRECT local_54;
  tagPAINTSTRUCT local_44;
  
  pcStack_1ac = (code *)&stack0xfffffffc;
  local_198 = (undefined *)0x0;
  pcStack_1b0 = thunk_FUN_00402ddc;
  uStack_1b4 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1b4;
  if (in_stack_00000008 < 0x12) {
    if (in_stack_00000008 == 0x11) {
      pcStack_1ac = (code *)&stack0xfffffffc;
      ImportThunk_00404dc4(in_stack_00000004,0,0);
    }
    else if (in_stack_00000008 == 2) {
      pcStack_1ac = (code *)&stack0xfffffffc;
      pHVar2 = ImportThunk_00404cfc(in_stack_00000004,0x3eb);
      if (pHVar2 != (HWND)0x0) {
        pvVar3 = (HGDIOBJ)ImportThunk_00404d8c(in_stack_00000004,0x3eb,0x31,0,0);
        ImportThunk_00404c24(pvVar3);
      }
    }
    else if ((in_stack_00000008 == 0xf) &&
            (pcStack_1ac = (code *)&stack0xfffffffc,
            pHVar2 = ImportThunk_00404cfc(in_stack_00000004,0x3eb), pHVar2 != (HWND)0x0)) {
      hDC = ImportThunk_00404c74(in_stack_00000004,&local_44);
      ptVar6 = &local_54;
      pHVar2 = ImportThunk_00404cfc(in_stack_00000004,0x3ea);
      ImportThunk_00404d2c(pHVar2,ptVar6);
      ImportThunk_00404d4c((HWND)0x0,in_stack_00000004,(LPPOINT)&local_54,2);
      ImportThunk_00404cec(hDC,&local_54,(HBRUSH)0x6);
      ptVar6 = &local_54;
      pHVar2 = ImportThunk_00404cfc(in_stack_00000004,0x3eb);
      ImportThunk_00404d2c(pHVar2,ptVar6);
      ImportThunk_00404d4c((HWND)0x0,in_stack_00000004,(LPPOINT)&local_54,2);
      ImportThunk_00404d04(in_stack_00000004,0x3eb,local_191,0x101);
      pvVar3 = (HGDIOBJ)ImportThunk_00404d8c(in_stack_00000004,0x3eb,0x31,0,0);
      pvVar3 = ImportThunk_00404c5c(hDC,pvVar3);
      DVar4 = ImportThunk_00404d14(8);
      ImportThunk_00404c6c(hDC,DVar4);
      DVar4 = ImportThunk_00404d14(5);
      ImportThunk_00404c64(hDC,DVar4);
      ImportThunk_00404ccc(hDC,local_191,-1,&local_54,0x810);
      ImportThunk_00404c5c(hDC,pvVar3);
      ptVar6 = &local_54;
      pHVar2 = ImportThunk_00404cfc(in_stack_00000004,0x3ec);
      ImportThunk_00404d2c(pHVar2,ptVar6);
      ImportThunk_00404d4c((HWND)0x0,in_stack_00000004,(LPPOINT)&local_54,2);
      ImportThunk_00404d04(in_stack_00000004,0x3ec,local_191,0x101);
      pvVar3 = (HGDIOBJ)ImportThunk_00404d8c(in_stack_00000004,0x3ec,0x31,0,0);
      pvVar3 = ImportThunk_00404c5c(hDC,pvVar3);
      DVar4 = ImportThunk_00404d14(8);
      ImportThunk_00404c6c(hDC,DVar4);
      DVar4 = ImportThunk_00404d14(5);
      ImportThunk_00404c64(hDC,DVar4);
      ImportThunk_00404ccc(hDC,local_191,-1,&local_54,0x810);
      ImportThunk_00404c5c(hDC,pvVar3);
      ptVar6 = &local_54;
      pHVar2 = ImportThunk_00404cfc(in_stack_00000004,0x3ed);
      ImportThunk_00404d2c(pHVar2,ptVar6);
      ImportThunk_00404d4c((HWND)0x0,in_stack_00000004,(LPPOINT)&local_54,2);
      hIcon = (HICON)ImportThunk_00404d8c(in_stack_00000004,0x3ed,0x171,0,0);
      ImportThunk_00404cc4(hDC,local_54.left,local_54.top,hIcon);
      ImportThunk_00404cdc(in_stack_00000004,&local_44);
    }
  }
  else if (in_stack_00000008 == 0x110) {
    DVar4 = ImportThunk_00404b64();
    if (((ushort)DVar4 & 0xff) < 4) {
      FUN_0040aeac(in_stack_00000004);
    }
    pCVar1 = FUN_004034b0((undefined *)*in_stack_00000010);
    ImportThunk_00404dd4(in_stack_00000004,pCVar1);
    pHVar2 = ImportThunk_00404cfc(in_stack_00000004,0x3eb);
    if (pHVar2 == (HWND)0x0) {
      local_19c = in_stack_00000010[1];
      FUN_00407f78(0xa8,(int)&local_19c,0,(int *)&local_198);
      pCVar1 = FUN_004034b0(local_198);
      ImportThunk_00404da4(in_stack_00000004,1000,pCVar1);
    }
    else {
      h = (HANDLE)ImportThunk_00404d8c(in_stack_00000004,0x3eb,0x31,0,0);
      ImportThunk_00404c3c(h,0x3c,&local_90);
      local_90.lfWeight = 700;
      wParam = ImportThunk_00404c1c(&local_90);
      ImportThunk_00404d8c(in_stack_00000004,0x3eb,0x30,(WPARAM)wParam,0);
      pCVar1 = FUN_004034b0(DAT_0040ec7c);
      ImportThunk_00404da4(in_stack_00000004,0x3eb,pCVar1);
      local_19c = in_stack_00000010[1];
      FUN_00407f78(0xa8,(int)&local_19c,0,(int *)&local_198);
      pCVar1 = FUN_004034b0(local_198);
      ImportThunk_00404da4(in_stack_00000004,0x3ec,pCVar1);
      local_19c = in_stack_00000010[1];
      FUN_00407f78(0x9d,(int)&local_19c,0,(int *)&local_198);
      pCVar1 = FUN_004034b0(local_198);
      ImportThunk_00404da4(in_stack_00000004,1000,pCVar1);
      pCVar1 = FUN_004034b0(DAT_0040e9a8);
      ImportThunk_00404da4(in_stack_00000004,0x3ef,pCVar1);
      if (DAT_0040e99c == (undefined4 *)0x0) {
        iVar5 = 0;
        pHVar2 = ImportThunk_00404cfc(in_stack_00000004,0x3ee);
        ImportThunk_00404ddc(pHVar2,iVar5);
      }
      else {
        FUN_0040320c((int *)&local_198,0x40bae8);
        FUN_004032f4((int *)&local_198,DAT_0040e99c);
        pCVar1 = FUN_004034b0(local_198);
        ImportThunk_00404da4(in_stack_00000004,0x3ee,pCVar1);
        pHVar2 = ImportThunk_00404cfc(in_stack_00000004,0x3ee);
        FUN_0040320c((int *)&local_198,0x40bae8);
        FUN_004032f4((int *)&local_198,DAT_0040e99c);
        FUN_0040b50c(pHVar2,local_198);
      }
      iVar5 = 0;
      pHVar2 = ImportThunk_00404cfc(in_stack_00000004,0x3eb);
      ImportThunk_00404ddc(pHVar2,iVar5);
      iVar5 = 0;
      pHVar2 = ImportThunk_00404cfc(in_stack_00000004,0x3ec);
      ImportThunk_00404ddc(pHVar2,iVar5);
      iVar5 = 0;
      pHVar2 = ImportThunk_00404cfc(in_stack_00000004,0x3ea);
      ImportThunk_00404ddc(pHVar2,iVar5);
      iVar5 = 0;
      pHVar2 = ImportThunk_00404cfc(in_stack_00000004,0x3ed);
      ImportThunk_00404ddc(pHVar2,iVar5);
    }
    uFlags = 0;
    uPosition = 0xf060;
    hMenu = ImportThunk_00404d1c(in_stack_00000004,0);
    ImportThunk_00404ca4(hMenu,uPosition,uFlags);
    ImportThunk_00404dbc(in_stack_00000004,0x62,0x7d,(TIMERPROC)0x0);
    ImportThunk_00404dbc(in_stack_00000004,99,1000,(TIMERPROC)0x0);
  }
  else if (in_stack_00000008 == 0x113) {
    if (in_stack_0000000c == 0x62) {
      DAT_0040ecb8 = 1;
    }
    else if (in_stack_0000000c == 99) {
      pcStack_1ac = (code *)&stack0xfffffffc;
      ImportThunk_00404d3c(in_stack_00000004,99);
      DAT_0040ecb9 = 1;
    }
  }
  *in_FS_OFFSET = uStack_1b4;
  pcStack_1ac = FUN_0040bad3;
  pcStack_1b0 = (code *)0x40bacb;
  FUN_00403178((int *)&local_198);
  return;
}



/* ==== thunk_FUN_00402ddc @ 0040bacc ==== 
 * signature: undefined4 __register thunk_FUN_00402ddc(void)
 * body: 0040bacc-0040bad0
 * thunk to: FUN_00402ddc
 */

undefined4 thunk_FUN_00402ddc(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402ddc();
  return uVar1;
}



/* ==== FUN_0040bad1 @ 0040bad1 ==== 
 * signature: undefined __register FUN_0040bad1(void)
 * body: 0040bad1-0040bad2
 */

void FUN_0040bad1(void)

{
  int unaff_EBP;
  
  FUN_00403178((int *)(unaff_EBP + -0x194));
  return;
}



/* ==== FUN_0040bad3 @ 0040bad3 ==== 
 * signature: undefined __register FUN_0040bad3(void)
 * body: 0040bad3-0040badd
 */

void FUN_0040bad3(void)

{
  return;
}



/* ==== FUN_0040baea @ 0040baea ==== 
 * signature: undefined __register FUN_0040baea(char * param_1, int param_2, int param_3)
 * body: 0040baea-0040baeb
 */

void FUN_0040baea(char *param_1,int param_2,int param_3)

{
  undefined1 uVar1;
  int unaff_EBP;
  int unaff_ESI;
  int unaff_EDI;
  undefined4 *in_FS_OFFSET;
  undefined4 uVar2;
  undefined4 uStack_5f;
  code *pcStack_5b;
  int iStack_57;
  int iStack_53;
  int iStack_4f;
  
  *param_1 = *param_1 + (char)param_1;
  *param_1 = *param_1 + (char)param_1;
  *(char *)(unaff_EBP + 0x4f) = *(char *)(unaff_EBP + 0x4f) + (char)param_2;
  iStack_53 = unaff_EDI + 1;
  iStack_4f = unaff_ESI + -4;
  *(char *)(unaff_EBP + -0x73) = *(char *)(unaff_EBP + -0x73) + (char)param_2;
  uVar1 = in((short)param_2);
  iStack_57 = 0x40bb34;
  FUN_00403708(unaff_EBP + -6,0x40b4e8);
  pcStack_5b = thunk_FUN_00402ddc;
  uStack_5f = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_5f;
  DAT_0040ecbc = 0xffffffff;
  DAT_0040ecb8 = 0;
  DAT_0040ecb9 = 0;
  iStack_57 = unaff_EBP + 2;
  ImportThunk_00406f3c();
  FUN_0040320c((int *)(unaff_EBP + -6),CONCAT31((int3)((uint)param_1 >> 8),uVar1));
  FUN_0040320c((int *)(unaff_EBP + -2),param_2);
  uVar2 = *(undefined4 *)(unaff_EBP + 10);
  DAT_0040ecb4 = (HWND)FUN_0040b130(DAT_0040e014,
                                    (&PTR_DelphiData_0040baec_0040d240)[param_3 - 2U & 0xff],0,
                                    (WCHAR)uVar2,*(undefined **)(unaff_EBP + 0xe),unaff_EBP + -6,
                                    FUN_0040b5c8);
  ImportThunk_00404ddc(DAT_0040ecb4,5);
  *in_FS_OFFSET = uVar2;
  FUN_004037c0(unaff_EBP + -6,0x40b4e8);
  return;
}



/* ==== recovered_code_0040bb18 @ 0040bb18 ==== 
 * signature: undefined __register recovered_code_0040bb18(int param_1, int param_2, byte param_3, undefined4 param_4, undefined * param_5)
 * body: 0040bb18-0040bbc7
 * note: Analyst-recovered code range 0040bb18-0040bbd7; original bytes unchanged. Evidence: Direct CALL0040bd5d targets0040bb18 PUSH EBP prologue after two exact resource-name strings; old entry0040baea decoded those strings as instructions.
 */

/* Analyst-recovered code range 0040bb18-0040bbd7; original bytes unchanged. Evidence: Direct
   CALL0040bd5d targets0040bb18 PUSH EBP prologue after two exact resource-name strings; old
   entry0040baea decoded those strings as instructions. */

void recovered_code_0040bb18
               (int param_1,int param_2,byte param_3,undefined4 param_4,undefined *param_5)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_24;
  code *pcStack_20;
  undefined1 *puStack_1c;
  int local_c;
  int local_8;
  
  puStack_1c = (undefined1 *)0x40bb34;
  FUN_00403708((int)&local_c,0x40b4e8);
  pcStack_20 = thunk_FUN_00402ddc;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  DAT_0040ecbc = 0xffffffff;
  DAT_0040ecb8 = 0;
  DAT_0040ecb9 = 0;
  puStack_1c = &stack0xfffffffc;
  ImportThunk_00406f3c();
  FUN_0040320c(&local_c,param_1);
  FUN_0040320c(&local_8,param_2);
  DAT_0040ecb4 = (HWND)FUN_0040b130(DAT_0040e014,(&PTR_DelphiData_0040baec_0040d240)[param_3],0,
                                    (WCHAR)param_4,param_5,&local_c,FUN_0040b5c8);
  ImportThunk_00404ddc(DAT_0040ecb4,5);
  *in_FS_OFFSET = param_4;
  FUN_004037c0((int)&local_c,0x40b4e8);
  return;
}



/* ==== thunk_FUN_00402ddc @ 0040bbc8 ==== 
 * signature: undefined4 __register thunk_FUN_00402ddc(void)
 * body: 0040bbc8-0040bbcc
 * thunk to: FUN_00402ddc
 */

undefined4 thunk_FUN_00402ddc(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402ddc();
  return uVar1;
}



/* ==== FUN_0040bbcd @ 0040bbcd ==== 
 * signature: undefined FUN_0040bbcd(void)
 * body: 0040bbcd-0040bbce
 */

void FUN_0040bbcd(void)

{
  int unaff_EBP;
  
  FUN_004037c0(unaff_EBP + -8,0x40b4e8);
  return;
}



/* ==== FUN_0040bbcf @ 0040bbcf ==== 
 * signature: undefined FUN_0040bbcf(void)
 * body: 0040bbcf-0040bbd7
 */

void FUN_0040bbcf(void)

{
  return;
}



/* ==== FUN_0040bbd8 @ 0040bbd8 ==== 
 * signature: undefined __register FUN_0040bbd8(WPARAM param_1, int param_2)
 * body: 0040bbd8-0040bc27
 */

void FUN_0040bbd8(WPARAM param_1,int param_2)

{
  LPARAM lParam;
  
  if (param_2 != DAT_0040ecbc) {
    lParam = FUN_00404e14(0,param_2);
    ImportThunk_00404d8c(DAT_0040ecb4,0x3e9,0x401,0,lParam);
    DAT_0040ecbc = param_2;
  }
  ImportThunk_00404d8c(DAT_0040ecb4,0x3e9,0x402,param_1,0);
  return;
}



/* ==== FUN_0040bc7c @ 0040bc7c ==== 
 * signature: undefined __register FUN_0040bc7c(int param_1)
 * body: 0040bc7c-0040bccf
 */

void FUN_0040bc7c(int param_1)

{
  LPCSTR lpText;
  undefined4 *in_FS_OFFSET;
  LPCSTR lpCaption;
  UINT uType;
  undefined4 uStack_20;
  code *pcStack_1c;
  code *pcStack_18;
  undefined *local_8;
  
  pcStack_18 = (code *)&stack0xfffffffc;
  local_8 = (undefined *)0x0;
  pcStack_1c = thunk_FUN_00402ddc;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  uType = 0x10;
  lpCaption = DAT_0040ea7c;
  FUN_00407da0(param_1,(int *)&local_8);
  lpText = FUN_004034b0(local_8);
  ImportThunk_00404d54(DAT_0040ecb4,lpText,lpCaption,uType);
  *in_FS_OFFSET = uStack_20;
  pcStack_18 = FUN_0040bcd7;
  pcStack_1c = (code *)0x40bccf;
  FUN_00403178((int *)&local_8);
  return;
}



/* ==== thunk_FUN_00402ddc @ 0040bcd0 ==== 
 * signature: undefined4 __register thunk_FUN_00402ddc(void)
 * body: 0040bcd0-0040bcd4
 * thunk to: FUN_00402ddc
 */

undefined4 thunk_FUN_00402ddc(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402ddc();
  return uVar1;
}



/* ==== FUN_0040bcd5 @ 0040bcd5 ==== 
 * signature: undefined __register FUN_0040bcd5(void)
 * body: 0040bcd5-0040bcd6
 */

void FUN_0040bcd5(void)

{
  int unaff_EBP;
  
  FUN_00403178((int *)(unaff_EBP + -4));
  return;
}



/* ==== FUN_0040bcd7 @ 0040bcd7 ==== 
 * signature: undefined __register FUN_0040bcd7(void)
 * body: 0040bcd7-0040bcdc
 */

void FUN_0040bcd7(void)

{
  return;
}



/* ==== TExtUninstallLog.virtual_0 @ 0040bce0 ==== 
 * signature: undefined1 __register TExtUninstallLog.virtual_0(int param_1, int param_2)
 * body: 0040bce0-0040bd1d
 * note: Name source: TExtUninstallLog.virtual_0
 */

/* Name source: TExtUninstallLog.virtual_0 */

undefined1 TExtUninstallLog_virtual_0(int param_1,int param_2)

{
  undefined1 uVar1;
  
  if (DAT_0040ee21 != '\0') {
    return 1;
  }
  if (*(char *)(param_1 + 0x20) == '\0') {
    uVar1 = FUN_0040b440(DAT_0040ecb4,param_2,(undefined1 *)(param_1 + 0x20),DAT_0040ef8c,
                         DAT_0040ef88);
    *(undefined1 *)(param_1 + 0x21) = uVar1;
  }
  return *(undefined1 *)(param_1 + 0x21);
}



/* ==== TExtUninstallLog.virtual_1 @ 0040bd20 ==== 
 * signature: undefined __register TExtUninstallLog.virtual_1(undefined4 param_1, int param_2)
 * body: 0040bd20-0040bd28
 * note: Name source: TExtUninstallLog.virtual_1
 */

/* Name source: TExtUninstallLog.virtual_1 */

void TExtUninstallLog_virtual_1(undefined4 param_1,int param_2)

{
  FUN_0040bc7c(*(int *)(param_2 + 4));
  return;
}



/* ==== TExtUninstallLog.virtual_2 @ 0040bd2c ==== 
 * signature: undefined __register TExtUninstallLog.virtual_2(int param_1, int param_2, int param_3)
 * body: 0040bd2c-0040bd97
 * note: Name source: TExtUninstallLog.virtual_2
 */

/* Name source: TExtUninstallLog.virtual_2 */

void TExtUninstallLog_virtual_2(int param_1,int param_2,int param_3)

{
  if (DAT_0040ecb4 == (HWND)0x0) {
    recovered_code_0040bb18
              (DAT_0040ee1c,*(int *)(DAT_0040d254 + 0x14),(*(byte *)(param_1 + 0x19) & 4) != 0,
               DAT_0040ef8c,DAT_0040ef88);
    ImportThunk_00404dac(DAT_0040ecb4);
  }
  if (((DAT_0040ecb8 != '\0') || (param_3 == param_2)) || (param_3 == 0)) {
    DAT_0040ecb8 = '\0';
    FUN_0040bbd8(param_2 - param_3,param_2);
  }
  FUN_0040c150();
  return;
}



/* ==== FUN_0040bd98 @ 0040bd98 ==== 
 * signature: undefined __register FUN_0040bd98(byte param_1, undefined4 param_2, undefined * param_3, UINT param_4)
 * body: 0040bd98-0040bdf3
 */

void FUN_0040bd98(byte param_1,undefined4 param_2,undefined *param_3,UINT param_4)

{
  LPCSTR lpCaption;
  LPCSTR lpText;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  code *pcStack_1c;
  code *pcStack_18;
  undefined *local_8;
  
  pcStack_18 = (code *)&stack0xfffffffc;
  local_8 = (undefined *)0x0;
  pcStack_1c = thunk_FUN_00402ddc;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  lpCaption = FUN_004034b0(param_3);
  FUN_00407fa8(param_1,param_2,(int *)&local_8);
  lpText = FUN_004034b0(local_8);
  ImportThunk_00404d54((HWND)0x0,lpText,lpCaption,param_4);
  *in_FS_OFFSET = uStack_20;
  pcStack_18 = FUN_0040bdfb;
  pcStack_1c = (code *)0x40bdf3;
  FUN_00403178((int *)&local_8);
  return;
}



/* ==== thunk_FUN_00402ddc @ 0040bdf4 ==== 
 * signature: undefined4 __register thunk_FUN_00402ddc(void)
 * body: 0040bdf4-0040bdf8
 * thunk to: FUN_00402ddc
 */

undefined4 thunk_FUN_00402ddc(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402ddc();
  return uVar1;
}



/* ==== FUN_0040bdf9 @ 0040bdf9 ==== 
 * signature: undefined __register FUN_0040bdf9(void)
 * body: 0040bdf9-0040bdfa
 */

void FUN_0040bdf9(void)

{
  int unaff_EBP;
  
  FUN_00403178((int *)(unaff_EBP + -4));
  return;
}



/* ==== FUN_0040bdfb @ 0040bdfb ==== 
 * signature: undefined __register FUN_0040bdfb(void)
 * body: 0040bdfb-0040be04
 */

void FUN_0040bdfb(void)

{
  return;
}



/* ==== FUN_0040be08 @ 0040be08 ==== 
 * signature: undefined __register FUN_0040be08(undefined4 param_1)
 * body: 0040be08-0040be9f
 */

void FUN_0040be08(undefined4 param_1)

{
  DWORD DVar1;
  int iVar2;
  undefined4 extraout_EDX;
  undefined4 *in_FS_OFFSET;
  undefined4 **ppuVar3;
  undefined4 uStack_34;
  code *pcStack_30;
  code *pcStack_2c;
  int local_1c;
  int local_18;
  undefined4 local_14;
  int local_10;
  int local_c;
  undefined4 *local_8;
  
  pcStack_2c = (code *)&stack0xfffffffc;
  local_8 = (undefined4 *)0x0;
  local_18 = 0;
  local_1c = 0;
  pcStack_30 = thunk_FUN_00402ddc;
  uStack_34 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_34;
  DVar1 = ImportThunk_00404b14();
  ppuVar3 = &local_8;
  local_14 = param_1;
  FUN_004054d4(DVar1,&local_18);
  local_10 = local_18;
  FUN_00405b1c(DVar1,&local_1c);
  local_c = local_1c;
  FUN_00407f78(0x58,(int)&local_14,2,(int *)ppuVar3);
  iVar2 = FUN_004061c0(0x404e50,CONCAT31((int3)((uint)extraout_EDX >> 8),1),local_8);
  FUN_00402e94(iVar2);
  *in_FS_OFFSET = uStack_34;
  pcStack_2c = FUN_0040bea7;
  pcStack_30 = (code *)0x40be97;
  FUN_00403198(&local_1c,2);
  pcStack_30 = (code *)0x40be9f;
  FUN_00403178((int *)&local_8);
  return;
}



/* ==== thunk_FUN_00402ddc @ 0040bea0 ==== 
 * signature: undefined4 __register thunk_FUN_00402ddc(void)
 * body: 0040bea0-0040bea4
 * thunk to: FUN_00402ddc
 */

undefined4 thunk_FUN_00402ddc(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402ddc();
  return uVar1;
}



/* ==== FUN_0040bea5 @ 0040bea5 ==== 
 * signature: undefined __register FUN_0040bea5(void)
 * body: 0040bea5-0040bea6
 */

void FUN_0040bea5(void)

{
  int unaff_EBP;
  
  FUN_00403198((int *)(unaff_EBP + -0x18),2);
  FUN_00403178((int *)(unaff_EBP + -4));
  return;
}



/* ==== FUN_0040bea7 @ 0040bea7 ==== 
 * signature: undefined __register FUN_0040bea7(void)
 * body: 0040bea7-0040bead
 */

void FUN_0040bea7(void)

{
  return;
}



/* ==== FUN_0040beb0 @ 0040beb0 ==== 
 * signature: undefined __register FUN_0040beb0(int param_1, undefined4 param_2)
 * body: 0040beb0-0040bf64
 */

void FUN_0040beb0(int param_1,undefined4 param_2)

{
  LPSTR lpCommandLine;
  undefined4 *in_FS_OFFSET;
  LPSECURITY_ATTRIBUTES lpProcessAttributes;
  LPSECURITY_ATTRIBUTES lpThreadAttributes;
  BOOL BVar1;
  DWORD dwCreationFlags;
  LPVOID lpEnvironment;
  LPCSTR lpCurrentDirectory;
  _STARTUPINFOA *lpStartupInfo;
  _PROCESS_INFORMATION *lpProcessInformation;
  undefined4 uStack_78;
  code *pcStack_74;
  undefined1 *puStack_70;
  int local_60;
  _PROCESS_INFORMATION local_5c;
  _STARTUPINFOA local_4c;
  undefined *local_8;
  
  puStack_70 = &stack0xfffffffc;
  local_60 = 0;
  local_8 = (undefined *)0x0;
  pcStack_74 = thunk_FUN_00402ddc;
  uStack_78 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_78;
  FUN_0040758c(param_1,&local_60);
  FUN_004033ac((int *)&local_8,3);
  FUN_00402744(&local_4c.cb,0x44,0);
  local_4c.cb = 0x44;
  lpProcessInformation = &local_5c;
  lpStartupInfo = &local_4c;
  lpCurrentDirectory = (LPCSTR)0x0;
  lpEnvironment = (LPVOID)0x0;
  dwCreationFlags = 0;
  BVar1 = 0;
  lpThreadAttributes = (LPSECURITY_ATTRIBUTES)0x0;
  lpProcessAttributes = (LPSECURITY_ATTRIBUTES)0x0;
  lpCommandLine = FUN_004034b0(local_8);
  BVar1 = ImportThunk_00404a8c
                    ((LPCSTR)0x0,lpCommandLine,lpProcessAttributes,lpThreadAttributes,BVar1,
                     dwCreationFlags,lpEnvironment,lpCurrentDirectory,lpStartupInfo,
                     lpProcessInformation);
  if (BVar1 == 0) {
    FUN_0040be08(DAT_0040eae8);
  }
  ImportThunk_00404a74(local_5c.hThread);
  *in_FS_OFFSET = param_2;
  FUN_00403178(&local_60);
  FUN_00403178((int *)&local_8);
  return;
}



/* ==== thunk_FUN_00402ddc @ 0040bf65 ==== 
 * signature: undefined4 __register thunk_FUN_00402ddc(void)
 * body: 0040bf65-0040bf69
 * thunk to: FUN_00402ddc
 */

undefined4 thunk_FUN_00402ddc(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402ddc();
  return uVar1;
}



/* ==== FUN_0040bf6a @ 0040bf6a ==== 
 * signature: undefined __register FUN_0040bf6a(void)
 * body: 0040bf6a-0040bf6b
 */

void FUN_0040bf6a(void)

{
  int unaff_EBP;
  
  FUN_00403178((int *)(unaff_EBP + -0x5c));
  FUN_00403178((int *)(unaff_EBP + -4));
  return;
}



/* ==== FUN_0040bf6c @ 0040bf6c ==== 
 * signature: undefined __register FUN_0040bf6c(void)
 * body: 0040bf6c-0040bf74
 */

void FUN_0040bf6c(void)

{
  return;
}



/* ==== FUN_0040bf84 @ 0040bf84 ==== 
 * signature: undefined __register FUN_0040bf84(uint param_1, int * param_2)
 * body: 0040bf84-0040bfe7
 */

void FUN_0040bf84(uint param_1,int *param_2)

{
  int iVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  code *pcStack_1c;
  code *pcStack_18;
  undefined4 *local_8;
  
  pcStack_18 = (code *)&stack0xfffffffc;
  local_8 = (undefined4 *)0x0;
  pcStack_1c = thunk_FUN_00402ddc;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  FUN_00403178(param_2);
  iVar1 = 5;
  do {
    FUN_00403288((int *)&local_8,
                 (uint)(byte)s_0123456789ABCDEFGHIJKLMNOPQRSTUV_0040d25c[param_1 & 0x1f]);
    FUN_00403578(local_8,param_2,1);
    param_1 = param_1 >> 5;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  *in_FS_OFFSET = uStack_20;
  pcStack_18 = FUN_0040bfef;
  pcStack_1c = (code *)0x40bfe7;
  FUN_00403178((int *)&local_8);
  return;
}



/* ==== thunk_FUN_00402ddc @ 0040bfe8 ==== 
 * signature: undefined4 __register thunk_FUN_00402ddc(void)
 * body: 0040bfe8-0040bfec
 * thunk to: FUN_00402ddc
 */

undefined4 thunk_FUN_00402ddc(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402ddc();
  return uVar1;
}



/* ==== FUN_0040bfed @ 0040bfed ==== 
 * signature: undefined __register FUN_0040bfed(void)
 * body: 0040bfed-0040bfee
 */

void FUN_0040bfed(void)

{
  int unaff_EBP;
  
  FUN_00403178((int *)(unaff_EBP + -4));
  return;
}



/* ==== FUN_0040bfef @ 0040bfef ==== 
 * signature: undefined __register FUN_0040bfef(void)
 * body: 0040bfef-0040bff4
 */

void FUN_0040bfef(void)

{
  return;
}



/* ==== FUN_0040bff8 @ 0040bff8 ==== 
 * signature: undefined __register FUN_0040bff8(LPCSTR param_1, int * param_2)
 * body: 0040bff8-0040c122
 */

void FUN_0040bff8(LPCSTR param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  LPCSTR lpFileName;
  undefined4 extraout_EDX;
  uint uVar3;
  undefined4 *in_FS_OFFSET;
  bool bVar4;
  DWORD dwDesiredAccess;
  DWORD dwShareMode;
  LPSECURITY_ATTRIBUTES lpSecurityAttributes;
  DWORD dwCreationDisposition;
  DWORD dwFlagsAndAttributes;
  HANDLE pvVar5;
  undefined4 uStack_30;
  code *pcStack_2c;
  undefined1 *puStack_28;
  int local_18;
  undefined4 *local_14;
  uint local_10;
  char local_9;
  LPCSTR local_8;
  
  local_14 = (undefined4 *)0x0;
  local_18 = 0;
  puStack_28 = (undefined1 *)0x40c016;
  local_8 = param_1;
  FUN_004034a0((int)param_1);
  pcStack_2c = thunk_FUN_00402ddc;
  uStack_30 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_30;
  puStack_28 = &stack0xfffffffc;
  FUN_00407504((int)local_8,(int *)&local_14);
  FUN_0040320c((int *)&local_8,(int)local_14);
  local_10 = 0x123456;
  uVar3 = 0x123456;
  bVar4 = false;
  local_9 = '\0';
  do {
    uVar3 = uVar3 + 1;
    if (0x1ffffff < (int)uVar3) {
      uVar3 = 0;
    }
    if (uVar3 == local_10) {
      FUN_00407540(local_8,&local_18);
      FUN_00407fa8(0x40,local_18,(int *)&local_14);
      iVar1 = FUN_004061c0(0x404e50,CONCAT31((int3)((uint)extraout_EDX >> 8),1),local_14);
      FUN_00402e94(iVar1);
    }
    FUN_0040bf84(uVar3,(int *)&local_14);
    FUN_004033ac(param_2,4);
    uVar2 = FUN_004072d0((LPCSTR)*param_2);
    if ((char)uVar2 == '\0') {
      bVar4 = true;
      uVar2 = FUN_004072bc((LPCSTR)*param_2);
      local_9 = (char)uVar2;
      if (local_9 != '\0') {
        pvVar5 = (HANDLE)0x0;
        dwFlagsAndAttributes = 0x80;
        dwCreationDisposition = 2;
        lpSecurityAttributes = (LPSECURITY_ATTRIBUTES)0x0;
        dwShareMode = 0;
        dwDesiredAccess = 0xc0000000;
        lpFileName = FUN_004034b0((undefined *)*param_2);
        pvVar5 = ImportThunk_00404a84
                           (lpFileName,dwDesiredAccess,dwShareMode,lpSecurityAttributes,
                            dwCreationDisposition,dwFlagsAndAttributes,pvVar5);
        bVar4 = pvVar5 != (HANDLE)0xffffffff;
        if (bVar4) {
          ImportThunk_00404a74(pvVar5);
        }
      }
    }
  } while (!bVar4);
  *in_FS_OFFSET = uStack_30;
  FUN_00403198(&local_18,2);
  FUN_00403178((int *)&local_8);
  return;
}



/* ==== thunk_FUN_00402ddc @ 0040c123 ==== 
 * signature: undefined4 __register thunk_FUN_00402ddc(void)
 * body: 0040c123-0040c127
 * thunk to: FUN_00402ddc
 */

undefined4 thunk_FUN_00402ddc(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402ddc();
  return uVar1;
}



/* ==== FUN_0040c128 @ 0040c128 ==== 
 * signature: undefined __register FUN_0040c128(void)
 * body: 0040c128-0040c129
 */

void FUN_0040c128(void)

{
  int unaff_EBP;
  
  FUN_00403198((int *)(unaff_EBP + -0x14),2);
  FUN_00403178((int *)(unaff_EBP + -4));
  return;
}



/* ==== FUN_0040c12a @ 0040c12a ==== 
 * signature: undefined1 __register FUN_0040c12a(void)
 * body: 0040c12a-0040c133
 */

undefined1 FUN_0040c12a(void)

{
  int unaff_EBP;
  
  return *(undefined1 *)(unaff_EBP + -5);
}



/* ==== FUN_0040c150 @ 0040c150 ==== 
 * signature: undefined4 __register FUN_0040c150(void)
 * body: 0040c150-0040c18a
 */

undefined4 FUN_0040c150(void)

{
  BOOL BVar1;
  MSG MStack_24;
  
  while( true ) {
    BVar1 = ImportThunk_00404d6c(&MStack_24,(HWND)0x0,0,0,1);
    if (BVar1 == 0) {
      return 0;
    }
    if (MStack_24.message == 0x12) break;
    ImportThunk_00404de4(&MStack_24);
    ImportThunk_00404cbc(&MStack_24);
  }
  return 1;
}



/* ==== FUN_0040c18c @ 0040c18c ==== 
 * signature: LRESULT __register FUN_0040c18c(void)
 * body: 0040c18c-0040c1d6
 */

LRESULT FUN_0040c18c(void)

{
  LRESULT LVar1;
  HWND in_stack_00000004;
  UINT in_stack_00000008;
  WPARAM in_stack_0000000c;
  LPARAM in_stack_00000010;
  
  LVar1 = 0;
  if (in_stack_00000008 != 0x11) {
    if (in_stack_00000008 == 0x54d) {
      ImportThunk_00404d74(0);
      DAT_0040d24c = 0;
    }
    else {
      LVar1 = ImportThunk_00404c7c
                        (DAT_0040ef84,in_stack_00000004,in_stack_00000008,in_stack_0000000c,
                         in_stack_00000010);
    }
  }
  return LVar1;
}



/* ==== FUN_0040c1d8 @ 0040c1d8 ==== 
 * signature: LRESULT __register FUN_0040c1d8(void)
 * body: 0040c1d8-0040c202
 */

LRESULT FUN_0040c1d8(void)

{
  LRESULT LVar1;
  HWND in_stack_00000004;
  UINT in_stack_00000008;
  WPARAM in_stack_0000000c;
  LPARAM in_stack_00000010;
  
  if (in_stack_00000008 == 0x11) {
    LVar1 = 0;
  }
  else {
    LVar1 = ImportThunk_00404c7c
                      (DAT_0040ef84,in_stack_00000004,in_stack_00000008,in_stack_0000000c,
                       in_stack_00000010);
  }
  return LVar1;
}



/* ==== FUN_0040c204 @ 0040c204 ==== 
 * signature: undefined __register FUN_0040c204(void)
 * body: 0040c204-0040c242
 */

void FUN_0040c204(void)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  code *pcStack_1c;
  undefined1 *puStack_18;
  
  puStack_18 = &stack0xfffffffc;
  pcStack_1c = thunk_FUN_00402be8;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  FUN_00404490((undefined4 *)&DAT_0040ecd0,0);
  FUN_0040264c();
  FUN_004044c4((undefined4 *)&DAT_0040ecd0);
  FUN_0040264c();
  *in_FS_OFFSET = uStack_20;
  FUN_0040c24d();
  return;
}



/* ==== thunk_FUN_00402be8 @ 0040c243 ==== 
 * signature: undefined4 __register thunk_FUN_00402be8(void)
 * body: 0040c243-0040c247
 * thunk to: FUN_00402be8
 */

undefined4 thunk_FUN_00402be8(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402be8();
  return uVar1;
}



/* ==== FUN_0040c248 @ 0040c248 ==== 
 * signature: undefined __register FUN_0040c248(void)
 * body: 0040c248-0040c24c
 */

void FUN_0040c248(void)

{
  HANDLE hHandle;
  int unaff_EBP;
  
  FUN_00402f04();
  FUN_00403f98(&DAT_0040ecd0);
  FUN_0040264c();
  DAT_0040d250 = 0;
  FUN_00405590(DAT_0040ecc8);
  if (DAT_0040eccc != (undefined *)0x0) {
    FUN_00405590(DAT_0040eccc);
  }
  *(undefined4 *)(unaff_EBP + -4) = 0;
  ImportThunk_00404d34(DAT_0040ee24,(LPDWORD)(unaff_EBP + -4));
  hHandle = ImportThunk_00404bbc(0x1f0000,0,*(DWORD *)(unaff_EBP + -4));
  ImportThunk_00404d94(DAT_0040ee24,0x54d,0,0);
  ImportThunk_00404bfc(hHandle,0xffffffff);
  ImportThunk_00404a74(hHandle);
  ImportThunk_00404bf4(0);
  FUN_00409514(DAT_0040ecc4,0xc);
  if (DAT_0040ecb4 != (HWND)0x0) {
    ImportThunk_00404dac(DAT_0040ecb4);
  }
  return;
}



/* ==== FUN_0040c24d @ 0040c24d ==== 
 * signature: undefined __register FUN_0040c24d(void)
 * body: 0040c24d-0040c2f7
 */

void FUN_0040c24d(void)

{
  HANDLE hHandle;
  int unaff_EBP;
  
  FUN_00403f98(&DAT_0040ecd0);
  FUN_0040264c();
  DAT_0040d250 = 0;
  FUN_00405590(DAT_0040ecc8);
  if (DAT_0040eccc != (undefined *)0x0) {
    FUN_00405590(DAT_0040eccc);
  }
  *(undefined4 *)(unaff_EBP + -4) = 0;
  ImportThunk_00404d34(DAT_0040ee24,(LPDWORD)(unaff_EBP + -4));
  hHandle = ImportThunk_00404bbc(0x1f0000,0,*(DWORD *)(unaff_EBP + -4));
  ImportThunk_00404d94(DAT_0040ee24,0x54d,0,0);
  ImportThunk_00404bfc(hHandle,0xffffffff);
  ImportThunk_00404a74(hHandle);
  ImportThunk_00404bf4(0);
  FUN_00409514(DAT_0040ecc4,0xc);
  if (DAT_0040ecb4 != (HWND)0x0) {
    ImportThunk_00404dac(DAT_0040ecb4);
  }
  return;
}



/* ==== FUN_0040c2f8 @ 0040c2f8 ==== 
 * signature: undefined __register FUN_0040c2f8(void)
 * body: 0040c2f8-0040c33c
 */

void FUN_0040c2f8(void)

{
  HDC hdc;
  undefined4 *in_FS_OFFSET;
  undefined4 uVar1;
  
  hdc = ImportThunk_00404cf4((HWND)0x0);
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = &stack0xffffffe8;
  ImportThunk_00404c34(hdc,0x5a);
  *in_FS_OFFSET = uVar1;
  ImportThunk_00404d7c((HWND)0x0,hdc);
  return;
}



/* ==== thunk_FUN_00402ddc @ 0040c33d ==== 
 * signature: undefined4 __register thunk_FUN_00402ddc(void)
 * body: 0040c33d-0040c341
 * thunk to: FUN_00402ddc
 */

undefined4 thunk_FUN_00402ddc(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402ddc();
  return uVar1;
}



/* ==== FUN_0040c342 @ 0040c342 ==== 
 * signature: undefined __register FUN_0040c342(void)
 * body: 0040c342-0040c343
 */

void FUN_0040c342(void)

{
  int unaff_EBP;
  
  ImportThunk_00404d7c((HWND)0x0,*(HDC *)(unaff_EBP + -8));
  return;
}



/* ==== FUN_0040c344 @ 0040c344 ==== 
 * signature: undefined4 __register FUN_0040c344(void)
 * body: 0040c344-0040c34a
 */

undefined4 FUN_0040c344(void)

{
  int unaff_EBP;
  
  return *(undefined4 *)(unaff_EBP + -4);
}



/* ==== FUN_0040c34c @ 0040c34c ==== 
 * signature: undefined __register FUN_0040c34c(void)
 * body: 0040c34c-0040c3dd
 */

void FUN_0040c34c(void)

{
  char cVar1;
  HGDIOBJ h;
  int iVar2;
  int *pv;
  int local_3c [7];
  char local_20 [32];
  
  FUN_00403298((int *)&DAT_0040ef88,&DAT_0040ec90);
  pv = local_3c;
  DAT_0040ef8c = DAT_0040ecb0;
  if ((DAT_0040ef88 != (undefined *)0x0) && (cVar1 = FUN_00407cb4(DAT_0040ef88), cVar1 != '\0')) {
    return;
  }
  iVar2 = 0x3c;
  h = ImportThunk_00404c44(0x11);
  iVar2 = ImportThunk_00404c3c(h,iVar2,pv);
  if (iVar2 < 1) {
    FUN_004031c8((int *)&DAT_0040ef88,(undefined4 *)(DelphiData_0040c3de + 10));
    DAT_0040ef8c = 8;
  }
  else {
    FUN_004032d4((int *)&DAT_0040ef88,local_20,0x20);
    iVar2 = FUN_0040c2f8();
    iVar2 = ImportThunk_00404ba4(local_3c[0],0x48,iVar2);
    DAT_0040ef8c = -iVar2;
  }
  return;
}



/* ==== FUN_0040c3f8 @ 0040c3f8 ==== 
 * signature: undefined __register FUN_0040c3f8(void)
 * body: 0040c3f8-0040c4d0
 */

void FUN_0040c3f8(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_24;
  code *pcStack_20;
  code *pcStack_1c;
  byte *local_c;
  char *local_8;
  
  pcStack_1c = (code *)&stack0xfffffffc;
  local_8 = (char *)0x0;
  local_c = (byte *)0x0;
  pcStack_20 = thunk_FUN_00402ddc;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  iVar1 = FUN_004073fc();
  iVar3 = 1;
  if (0 < iVar1) {
    do {
      FUN_00407468(iVar3,(int *)&local_8);
      iVar2 = FUN_00405430(local_8,(char *)(DelphiData_0040c4df + 9));
      if (iVar2 == 0) {
        DAT_0040ee20 = 1;
        FUN_00407468(iVar3 + 1,(int *)&local_c);
        FUN_004031c8(&DAT_0040ecc4,(undefined4 *)local_c);
        FUN_00407468(iVar3 + 2,(int *)&local_c);
        DAT_0040ee24 = FUN_00405504(local_c);
        iVar3 = iVar3 + 2;
      }
      else {
        iVar2 = FUN_00405430(local_8,(char *)(DelphiData_0040c4df + 0x1d));
        if (iVar2 == 0) {
          DAT_0040ee21 = 1;
        }
        else {
          iVar2 = FUN_00405430(local_8,(char *)(DelphiData_0040c4df + 0x2d));
          if (iVar2 == 0) {
            DAT_0040ee22 = 1;
          }
        }
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 <= iVar1);
  }
  *in_FS_OFFSET = uStack_24;
  pcStack_1c = FUN_0040c4d8;
  pcStack_20 = (code *)0x40c4d0;
  FUN_00403198((int *)&local_c,2);
  return;
}



/* ==== thunk_FUN_00402ddc @ 0040c4d1 ==== 
 * signature: undefined4 __register thunk_FUN_00402ddc(void)
 * body: 0040c4d1-0040c4d5
 * thunk to: FUN_00402ddc
 */

undefined4 thunk_FUN_00402ddc(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402ddc();
  return uVar1;
}



/* ==== FUN_0040c4d6 @ 0040c4d6 ==== 
 * signature: undefined __register FUN_0040c4d6(void)
 * body: 0040c4d6-0040c4d7
 */

void FUN_0040c4d6(void)

{
  int unaff_EBP;
  
  FUN_00403198((int *)(unaff_EBP + -8),2);
  return;
}



/* ==== FUN_0040c4d8 @ 0040c4d8 ==== 
 * signature: undefined __register FUN_0040c4d8(void)
 * body: 0040c4d8-0040c4de
 */

void FUN_0040c4d8(void)

{
  return;
}



/* ==== entry @ 0040c518 ==== 
 * signature: undefined __register entry(void)
 * body: 0040c518-0040c6fd;0040c835-0040c8c8
 */

void entry(void)

{
  char cVar1;
  undefined4 uVar2;
  LPCSTR pCVar3;
  int iVar4;
  LPCSTR lpExistingFileName;
  undefined4 uVar5;
  DWORD DVar6;
  undefined4 extraout_EDX;
  undefined4 *in_FS_OFFSET;
  char **ppcVar7;
  undefined1 *puVar8;
  BOOL BVar9;
  undefined4 uStack_64;
  code *pcStack_60;
  undefined4 uStack_58;
  code *pcStack_54;
  undefined1 *puStack_50;
  undefined4 uStack_4c;
  code *pcStack_48;
  undefined1 *puStack_44;
  int local_34;
  int local_30;
  int local_2c;
  undefined1 local_28;
  HWND local_24;
  undefined1 local_20;
  int local_1c;
  undefined1 local_18;
  char *local_14 [4];
  
  puVar8 = &stack0xfffffffc;
  local_14[0] = (char *)0x0;
  local_30 = 0;
  local_34 = 0;
  puStack_44 = (undefined1 *)0x40c531;
  FUN_004030bc();
  puStack_44 = (undefined1 *)0x40c536;
  uVar2 = FUN_00404938();
  puStack_44 = (undefined1 *)0x40c53b;
  FUN_00406ef8(uVar2,extraout_EDX);
  puStack_44 = (undefined1 *)0x40c540;
  FUN_00406f44();
  puStack_44 = (undefined1 *)0x40c545;
  FUN_004071e4();
  puStack_44 = (undefined1 *)0x40c54a;
  FUN_00408398();
  puStack_44 = (undefined1 *)0x40c54f;
  FUN_00409ac0();
  pcStack_48 = thunk_FUN_00402ddc;
  uStack_4c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_4c;
  pcStack_54 = DelphiExceptionHandler_0040cb40;
  uStack_58 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_58;
  puStack_50 = &stack0xfffffffc;
  puStack_44 = &stack0xfffffffc;
  FUN_00407638((int *)local_14);
  pCVar3 = FUN_004034b0(local_14[0]);
  pcStack_60 = (code *)0x40c581;
  ImportThunk_00404bcc(pCVar3);
  FUN_00407468(0,(int *)local_14);
  FUN_004031c8((int *)&DAT_0040ecc4,(undefined4 *)local_14[0]);
  FUN_0040c3f8();
  FUN_00407468(0,(int *)local_14);
  FUN_00403e91((undefined4 *)&DAT_0040ee30,local_14[0]);
  DAT_0040e033 = 0x20;
  FUN_00404459((undefined4 *)&DAT_0040ee30,1);
  FUN_0040264c();
  pcStack_60 = thunk_FUN_00402ddc;
  uStack_64 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_64;
  FUN_0040404c((undefined4 *)&DAT_0040ee30);
  iVar4 = FUN_0040264c();
  FUN_00404490((undefined4 *)&DAT_0040ee30,iVar4 + -8);
  FUN_0040264c();
  FUN_00403f34((undefined4 *)&DAT_0040ee30,&DAT_0040ef7c,8,(uint *)0x0);
  FUN_0040264c();
  if (DAT_0040ef7c == 0x67734d49) {
    FUN_004080fc(DAT_0040ecc4,DAT_0040ef80,0x20);
  }
  else {
    FUN_00407150(DAT_0040ecc4,(undefined4 *)(DelphiData_0040cbb0 + 8),(int *)local_14);
    FUN_004031c8((int *)&DAT_0040eccc,(undefined4 *)local_14[0]);
    FUN_004080fc(DAT_0040eccc,0,0x20);
  }
  FUN_00407150(DAT_0040ecc4,(undefined4 *)(DelphiData_0040cbb0 + 0x18),(int *)local_14);
  FUN_004031c8((int *)&DAT_0040ecc8,(undefined4 *)local_14[0]);
  FUN_0040c34c();
  if (DAT_0040ee20 != '\0') {
    DAT_0040ee28 = ImportThunk_00404c9c
                             (0,(LPCSTR)(DelphiData_0040cbb0 + 0x24),
                              (LPCSTR)(DelphiData_0040cbb0 + 0x48),0,0,0,0,0,(HWND)0x0,(HMENU)0x0,
                              DAT_0040e014,(LPVOID)0x0);
    DAT_0040ef84 = ImportThunk_00404dc4(DAT_0040ee28,-4,0x40c1d8);
    *in_FS_OFFSET = &stack0xffffff90;
    FUN_00403e91((undefined4 *)&DAT_0040ecd0,DAT_0040ecc8);
    DAT_0040e033 = 0x12;
    uVar2 = *in_FS_OFFSET;
    *in_FS_OFFSET = &stack0xffffff84;
    FUN_00404459((undefined4 *)&DAT_0040ecd0,1);
    FUN_0040264c();
    *in_FS_OFFSET = uVar2;
    FUN_0040c900(0,uVar2,puVar8);
    return;
  }
  uVar2 = FUN_004072bc(DAT_0040ecc8);
  if ((char)uVar2 == '\0') {
    FUN_0040bd98(0xa6,DAT_0040ecc8,DAT_0040ec00,0x10);
    FUN_004061a0();
  }
  FUN_00407690((int *)local_14);
  cVar1 = FUN_0040bff8(local_14[0],(int *)&DAT_0040ecc0);
  if (cVar1 == '\0') {
    uVar2 = *in_FS_OFFSET;
    *in_FS_OFFSET = &stack0xffffff8c;
    FUN_004086b4(DAT_0040ecc0,(undefined *)0x0);
    *in_FS_OFFSET = uVar2;
    FUN_0040c708();
    return;
  }
  BVar9 = 0;
  pCVar3 = FUN_004034b0(DAT_0040ecc0);
  lpExistingFileName = FUN_004034b0(DAT_0040ecc4);
  BVar9 = ImportThunk_00404a7c(lpExistingFileName,pCVar3,BVar9);
  if (BVar9 == 0) {
    FUN_0040be08(DAT_0040eae4);
  }
  DAT_0040ee24 = ImportThunk_00404c9c
                           (0,(LPCSTR)(DelphiData_0040cbb0 + 0x24),
                            (LPCSTR)(DelphiData_0040cbb0 + 0x20),0,0,0,0,0,(HWND)0x0,(HMENU)0x0,
                            DAT_0040e014,(LPVOID)0x0);
  DAT_0040ef84 = ImportThunk_00404dc4(DAT_0040ee24,-4,0x40c18c);
  uVar2 = *in_FS_OFFSET;
  *in_FS_OFFSET = &stack0xffffff8c;
  ppcVar7 = local_14;
  FUN_00407468(0,(int *)local_14);
  FUN_0040758c((int)local_14[0],&local_30);
  local_2c = local_30;
  local_28 = 0xb;
  local_24 = DAT_0040ee24;
  local_20 = 0;
  FUN_00407344(&local_34);
  local_1c = local_34;
  local_18 = 0xb;
  FUN_00405aa4(DelphiData_0040cbb0 + 0x34,&local_2c,2,(int *)ppcVar7);
  DAT_0040ee2c = (HANDLE)FUN_0040beb0((int)DAT_0040ecc0,local_14[0]);
  do {
    uVar5 = FUN_0040c150();
    if ((char)uVar5 != '\0') break;
    DVar6 = ImportThunk_00404d64(1,&DAT_0040ee2c,0,0xffffffff,0xff);
  } while (DVar6 == 1);
  ImportThunk_00404a74(DAT_0040ee2c);
  *in_FS_OFFSET = uVar2;
  ImportThunk_00404cac(DAT_0040ee24);
  return;
}



/* ==== thunk_FUN_00402be8 @ 0040c6fe ==== 
 * signature: undefined4 __register thunk_FUN_00402be8(void)
 * body: 0040c6fe-0040c702
 * thunk to: FUN_00402be8
 */

undefined4 thunk_FUN_00402be8(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402be8();
  return uVar1;
}



/* ==== FUN_0040c703 @ 0040c703 ==== 
 * signature: undefined __register FUN_0040c703(void)
 * body: 0040c703-0040c707
 */

void FUN_0040c703(void)

{
  LPCSTR lpNewFileName;
  LPCSTR lpExistingFileName;
  undefined4 uVar1;
  DWORD DVar2;
  int unaff_EBP;
  undefined4 *in_FS_OFFSET;
  int *piVar3;
  undefined4 uVar4;
  BOOL BVar5;
  
  FUN_00402f04();
  BVar5 = 0;
  lpNewFileName = FUN_004034b0(DAT_0040ecc0);
  lpExistingFileName = FUN_004034b0(DAT_0040ecc4);
  BVar5 = ImportThunk_00404a7c(lpExistingFileName,lpNewFileName,BVar5);
  if (BVar5 == 0) {
    FUN_0040be08(DAT_0040eae4);
  }
  DAT_0040ee24 = ImportThunk_00404c9c
                           (0,(LPCSTR)(DelphiData_0040cbb0 + 0x24),
                            (LPCSTR)(DelphiData_0040cbb0 + 0x20),0,0,0,0,0,(HWND)0x0,(HMENU)0x0,
                            DAT_0040e014,(LPVOID)0x0);
  DAT_0040ef84 = ImportThunk_00404dc4(DAT_0040ee24,-4,0x40c18c);
  uVar4 = *in_FS_OFFSET;
  *in_FS_OFFSET = &stack0xfffffff4;
  piVar3 = (int *)(unaff_EBP + -0x10);
  FUN_00407468(0,(int *)(unaff_EBP + -0x10));
  FUN_0040758c(*(int *)(unaff_EBP + -0x10),(int *)(unaff_EBP + -0x2c));
  *(undefined4 *)(unaff_EBP + -0x28) = *(undefined4 *)(unaff_EBP + -0x2c);
  *(undefined1 *)(unaff_EBP + -0x24) = 0xb;
  *(HWND *)(unaff_EBP + -0x20) = DAT_0040ee24;
  *(undefined1 *)(unaff_EBP + -0x1c) = 0;
  FUN_00407344((int *)(unaff_EBP + -0x30));
  *(undefined4 *)(unaff_EBP + -0x18) = *(undefined4 *)(unaff_EBP + -0x30);
  *(undefined1 *)(unaff_EBP + -0x14) = 0xb;
  FUN_00405aa4(DelphiData_0040cbb0 + 0x34,unaff_EBP + -0x28,2,piVar3);
  DAT_0040ee2c = (HANDLE)FUN_0040beb0((int)DAT_0040ecc0,*(undefined4 *)(unaff_EBP + -0x10));
  do {
    uVar1 = FUN_0040c150();
    if ((char)uVar1 != '\0') break;
    DVar2 = ImportThunk_00404d64(1,&DAT_0040ee2c,0,0xffffffff,0xff);
  } while (DVar2 == 1);
  ImportThunk_00404a74(DAT_0040ee2c);
  *in_FS_OFFSET = uVar4;
  ImportThunk_00404cac(DAT_0040ee24);
  return;
}



/* ==== FUN_0040c708 @ 0040c708 ==== 
 * signature: undefined __register FUN_0040c708(void)
 * body: 0040c708-0040c82d
 */

void FUN_0040c708(void)

{
  LPCSTR lpNewFileName;
  LPCSTR lpExistingFileName;
  undefined4 uVar1;
  DWORD DVar2;
  int unaff_EBP;
  undefined4 *in_FS_OFFSET;
  int *piVar3;
  undefined4 uVar4;
  BOOL BVar5;
  
  BVar5 = 0;
  lpNewFileName = FUN_004034b0(DAT_0040ecc0);
  lpExistingFileName = FUN_004034b0(DAT_0040ecc4);
  BVar5 = ImportThunk_00404a7c(lpExistingFileName,lpNewFileName,BVar5);
  if (BVar5 == 0) {
    FUN_0040be08(DAT_0040eae4);
  }
  DAT_0040ee24 = ImportThunk_00404c9c
                           (0,(LPCSTR)(DelphiData_0040cbb0 + 0x24),
                            (LPCSTR)(DelphiData_0040cbb0 + 0x20),0,0,0,0,0,(HWND)0x0,(HMENU)0x0,
                            DAT_0040e014,(LPVOID)0x0);
  DAT_0040ef84 = ImportThunk_00404dc4(DAT_0040ee24,-4,0x40c18c);
  uVar4 = *in_FS_OFFSET;
  *in_FS_OFFSET = &stack0xfffffff4;
  piVar3 = (int *)(unaff_EBP + -0x10);
  FUN_00407468(0,(int *)(unaff_EBP + -0x10));
  FUN_0040758c(*(int *)(unaff_EBP + -0x10),(int *)(unaff_EBP + -0x2c));
  *(undefined4 *)(unaff_EBP + -0x28) = *(undefined4 *)(unaff_EBP + -0x2c);
  *(undefined1 *)(unaff_EBP + -0x24) = 0xb;
  *(HWND *)(unaff_EBP + -0x20) = DAT_0040ee24;
  *(undefined1 *)(unaff_EBP + -0x1c) = 0;
  FUN_00407344((int *)(unaff_EBP + -0x30));
  *(undefined4 *)(unaff_EBP + -0x18) = *(undefined4 *)(unaff_EBP + -0x30);
  *(undefined1 *)(unaff_EBP + -0x14) = 0xb;
  FUN_00405aa4(DelphiData_0040cbb0 + 0x34,unaff_EBP + -0x28,2,piVar3);
  DAT_0040ee2c = (HANDLE)FUN_0040beb0((int)DAT_0040ecc0,*(undefined4 *)(unaff_EBP + -0x10));
  do {
    uVar1 = FUN_0040c150();
    if ((char)uVar1 != '\0') break;
    DVar2 = ImportThunk_00404d64(1,&DAT_0040ee2c,0,0xffffffff,0xff);
  } while (DVar2 == 1);
  ImportThunk_00404a74(DAT_0040ee2c);
  *in_FS_OFFSET = uVar4;
  ImportThunk_00404cac(DAT_0040ee24);
  return;
}



/* ==== thunk_FUN_00402ddc @ 0040c82e ==== 
 * signature: undefined4 __register thunk_FUN_00402ddc(void)
 * body: 0040c82e-0040c832
 * thunk to: FUN_00402ddc
 */

undefined4 thunk_FUN_00402ddc(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402ddc();
  return uVar1;
}



/* ==== FUN_0040c833 @ 0040c833 ==== 
 * signature: undefined __register FUN_0040c833(void)
 * body: 0040c833-0040c834
 */

void FUN_0040c833(void)

{
  ImportThunk_00404cac(DAT_0040ee24);
  return;
}



/* ==== DelphiExceptionHandler_0040c8c9 @ 0040c8c9 ==== 
 * signature: undefined4 __register DelphiExceptionHandler_0040c8c9(void)
 * body: 0040c8c9-0040c8cd
 * thunk to: FUN_00402cac
 * note: Name source: Referenced handler jumps to bounded class dispatcher00402cac
 */

/* Name source: Referenced handler jumps to bounded class dispatcher00402cac */

undefined4 DelphiExceptionHandler_0040c8c9(void)

{
  int *piVar1;
  byte bVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  byte *pbVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  undefined4 *in_FS_OFFSET;
  bool bVar11;
  PEXCEPTION_RECORD in_stack_00000004;
  PVOID in_stack_00000008;
  ULONG_PTR in_stack_0000000c;
  int *piStack_24;
  PVOID pvStack_20;
  ULONG_PTR UStack_1c;
  undefined4 uStack_14;
  
  if ((in_stack_00000004->ExceptionFlags & 6) != 0) {
    return 1;
  }
  if (in_stack_00000004->ExceptionCode == 0xeedface) {
    iVar3 = *(int *)in_stack_00000004->ExceptionInformation[1];
  }
  else {
    FUN_0040283c();
    if (DAT_0040e008 == (code *)0x0) {
      return 1;
    }
    iVar3 = (*DAT_0040e008)();
    if (iVar3 == 0) {
      uVar4 = FUN_00402dd4();
      return uVar4;
    }
  }
  iVar8 = *(int *)(*(int *)((int)in_stack_00000008 + 4) + 5);
  piVar9 = (int *)(*(int *)((int)in_stack_00000008 + 4) + 9);
  while (iVar5 = *piVar9, iVar10 = iVar3, iVar5 != 0) {
    do {
      if (iVar5 == iVar10) goto LAB_00402d3e;
      if (*(int *)(iVar5 + -0x18) == *(int *)(iVar10 + -0x18)) {
        bVar2 = **(byte **)(iVar5 + -0x1c);
        if (bVar2 == **(byte **)(iVar10 + -0x1c)) {
          pbVar7 = *(byte **)(iVar10 + -0x1c) + 1;
          bVar11 = pbVar7 == (byte *)0x0;
          uStack_14 = 0x402d24;
          FUN_004026d4((int *)(*(byte **)(iVar5 + -0x1c) + 1),(int *)pbVar7,(uint)bVar2);
          if (bVar11) goto LAB_00402d3e;
        }
      }
      piVar1 = (int *)(iVar10 + -0x14);
      iVar5 = *piVar9;
      iVar10 = *piVar1;
    } while (*piVar1 != 0);
    piVar9 = piVar9 + 2;
    iVar8 = iVar8 + -1;
    if (iVar8 == 0) {
      uVar4 = FUN_00402dd4();
      return uVar4;
    }
  }
LAB_00402d3e:
  UStack_1c = in_stack_00000004->ExceptionInformation[1];
  pvStack_20 = (PVOID)in_stack_00000004->ExceptionInformation[0];
  if (in_stack_00000004->ExceptionCode != 0xeedface) {
    uStack_14 = 0x402d56;
    uVar4 = (*DAT_0040e00c)();
    uStack_14 = 0x402d5f;
    UStack_1c = FUN_00402b08(uVar4,in_stack_0000000c);
    pvStack_20 = in_stack_00000004->ExceptionAddress;
  }
  uStack_14 = *in_FS_OFFSET;
  in_stack_00000004->ExceptionFlags = in_stack_00000004->ExceptionFlags | 2;
  piStack_24 = piVar9;
  ImportThunk_004011c4(in_stack_00000008,(PVOID)0x402d88,in_stack_00000004,(PVOID)0x0);
  piVar9 = piStack_24;
  piStack_24 = (int *)0x402d92;
  puVar6 = FUN_00403134();
  piStack_24 = (int *)*puVar6;
  *puVar6 = &piStack_24;
  *(code **)((int)in_stack_00000008 + 4) = thunk_FUN_00402ddc;
  FUN_00402b3c();
                    /* WARNING: Could not recover jumptable at 0x00402db1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar4 = (*(code *)piVar9[1])();
  return uVar4;
}



/* ==== DelphiExceptionBody_0040c8da @ 0040c8da ==== 
 * signature: undefined DelphiExceptionBody_0040c8da(void)
 * body: 0040c8da-0040c8ff
 * note: Name source: Native SEH table at0040c8ce; dispatcher00402cac
 */

/* Name source: Native SEH table at0040c8ce; dispatcher00402cac */

void DelphiExceptionBody_0040c8da(int param_1)

{
  char cVar1;
  LPCSTR lpCaption;
  LPCSTR lpText;
  char *pcVar2;
  int iVar3;
  uint uVar4;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  int unaff_EBP;
  UINT *in_FS_OFFSET;
  UINT in_stack_00000000;
  UINT UVar5;
  
  ImportThunk_00404be4(*(DWORD *)(param_1 + 0xc));
  FUN_00407fa8(0xa7,DAT_0040ecc8,(int *)(unaff_EBP + -0x10));
  FUN_0040be08(*(undefined4 *)(unaff_EBP + -0x10));
  FUN_00402f04();
  DAT_0040d250 = '\x01';
  DAT_0040d254 = (int *)FUN_00409d18(0x40bc5c,CONCAT31((int3)((uint)extraout_EDX >> 8),1),
                                     extraout_ECX);
  FUN_0040ac88((int)DAT_0040d254,(undefined4 *)&DAT_0040ecd0,DAT_0040ecc8);
  FUN_00407fa8(0x9f,DAT_0040d254[5],(int *)(unaff_EBP + -0x10));
  FUN_004031c8((int *)&DAT_0040ee1c,*(undefined4 **)(unaff_EBP + -0x10));
  if ((*(byte *)((int)DAT_0040d254 + 0x19) & 1) != 0) {
    cVar1 = FUN_00407c94();
    if (cVar1 == '\0') {
      UVar5 = 0x30;
      lpCaption = FUN_004034b0(DAT_0040ee1c);
      lpText = FUN_004034b0(DAT_0040eb18);
      ImportThunk_00404d54((HWND)0x0,lpText,lpCaption,UVar5);
      FUN_004061a0();
    }
  }
  if (DAT_0040ee21 == '\0') {
    UVar5 = 0x124;
    pcVar2 = FUN_004034b0(DAT_0040ee1c);
    FUN_004032a4((int *)(unaff_EBP + -0x10),pcVar2);
    iVar3 = FUN_0040bd98(0x1e,DAT_0040d254[5],*(undefined **)(unaff_EBP + -0x10),UVar5);
    if (iVar3 != 6) {
      FUN_004061a0();
    }
  }
  while( true ) {
    cVar1 = FUN_00409eec((int)DAT_0040d254);
    if (cVar1 == '\0') break;
    in_stack_00000000 = 0x31;
    pcVar2 = FUN_004034b0(DAT_0040ee1c);
    FUN_004032a4((int *)(unaff_EBP + -0x10),pcVar2);
    iVar3 = FUN_0040bd98(0xa5,DAT_0040d254[5],*(undefined **)(unaff_EBP + -0x10),in_stack_00000000);
    if (iVar3 != 1) {
      FUN_004061a0();
    }
  }
  uVar4 = FUN_0040a178(DAT_0040d254,'\x01',FUN_0040c204);
  if (DAT_0040ecb4 != (HWND)0x0) {
    ImportThunk_00404dac(DAT_0040ecb4);
    while (DAT_0040ecb9 == '\0') {
      ImportThunk_00404df4();
      FUN_0040c150();
    }
    ImportThunk_00404cac(DAT_0040ecb4);
    DAT_0040ecb4 = (HWND)0x0;
  }
  if (((char)DAT_0040d254[6] == '\0') && ((*(byte *)((int)DAT_0040d254 + 0x19) & 8) == 0)) {
    if (DAT_0040ee21 == '\0') {
      FUN_0040bd98((&DAT_0040d248)[uVar4 & 0xff],DAT_0040d254[5],DAT_0040ee1c,0x10040);
    }
  }
  else if (DAT_0040ee22 == '\0') {
    iVar3 = FUN_0040bd98(0xa3,DAT_0040d254[5],DAT_0040ee1c,0x10044);
    if (iVar3 == 6) {
      DAT_0040d258 = 1;
    }
  }
  *in_FS_OFFSET = in_stack_00000000;
  TObject_Free(DAT_0040d254);
  if (DAT_0040d250 != '\0') {
    FUN_00403f98(&DAT_0040ecd0);
    FUN_0040264c();
  }
  ImportThunk_00404cac(DAT_0040ee28);
  return;
}



/* ==== FUN_0040c900 @ 0040c900 ==== 
 * signature: undefined __register FUN_0040c900(undefined4 param_1, undefined4 param_2, undefined4 param_3)
 * body: 0040c900-0040cafc
 */

void FUN_0040c900(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  LPCSTR lpCaption;
  LPCSTR lpText;
  char *pcVar2;
  int iVar3;
  uint uVar4;
  int unaff_EBP;
  UINT *in_FS_OFFSET;
  UINT in_stack_00000000;
  code *pcStack00000008;
  UINT UVar5;
  
  DAT_0040d250 = '\x01';
  DAT_0040d254 = (int *)FUN_00409d18(0x40bc5c,CONCAT31((int3)((uint)param_2 >> 8),1),param_3);
  FUN_0040ac88((int)DAT_0040d254,(undefined4 *)&DAT_0040ecd0,DAT_0040ecc8);
  FUN_00407fa8(0x9f,DAT_0040d254[5],(int *)(unaff_EBP + -0x10));
  FUN_004031c8((int *)&DAT_0040ee1c,*(undefined4 **)(unaff_EBP + -0x10));
  if ((*(byte *)((int)DAT_0040d254 + 0x19) & 1) != 0) {
    cVar1 = FUN_00407c94();
    if (cVar1 == '\0') {
      UVar5 = 0x30;
      lpCaption = FUN_004034b0(DAT_0040ee1c);
      lpText = FUN_004034b0(DAT_0040eb18);
      ImportThunk_00404d54((HWND)0x0,lpText,lpCaption,UVar5);
      FUN_004061a0();
    }
  }
  if (DAT_0040ee21 == '\0') {
    UVar5 = 0x124;
    pcVar2 = FUN_004034b0(DAT_0040ee1c);
    FUN_004032a4((int *)(unaff_EBP + -0x10),pcVar2);
    iVar3 = FUN_0040bd98(0x1e,DAT_0040d254[5],*(undefined **)(unaff_EBP + -0x10),UVar5);
    if (iVar3 != 6) {
      FUN_004061a0();
    }
  }
  while( true ) {
    cVar1 = FUN_00409eec((int)DAT_0040d254);
    if (cVar1 == '\0') break;
    in_stack_00000000 = 0x31;
    pcVar2 = FUN_004034b0(DAT_0040ee1c);
    FUN_004032a4((int *)(unaff_EBP + -0x10),pcVar2);
    iVar3 = FUN_0040bd98(0xa5,DAT_0040d254[5],*(undefined **)(unaff_EBP + -0x10),in_stack_00000000);
    if (iVar3 != 1) {
      FUN_004061a0();
    }
  }
  uVar4 = FUN_0040a178(DAT_0040d254,'\x01',FUN_0040c204);
  if (DAT_0040ecb4 != (HWND)0x0) {
    ImportThunk_00404dac(DAT_0040ecb4);
    while (DAT_0040ecb9 == '\0') {
      ImportThunk_00404df4();
      FUN_0040c150();
    }
    ImportThunk_00404cac(DAT_0040ecb4);
    DAT_0040ecb4 = (HWND)0x0;
  }
  if (((char)DAT_0040d254[6] == '\0') && ((*(byte *)((int)DAT_0040d254 + 0x19) & 8) == 0)) {
    if (DAT_0040ee21 == '\0') {
      FUN_0040bd98((&DAT_0040d248)[uVar4 & 0xff],DAT_0040d254[5],DAT_0040ee1c,0x10040);
    }
  }
  else if (DAT_0040ee22 == '\0') {
    iVar3 = FUN_0040bd98(0xa3,DAT_0040d254[5],DAT_0040ee1c,0x10044);
    if (iVar3 == 6) {
      DAT_0040d258 = 1;
    }
  }
  *in_FS_OFFSET = in_stack_00000000;
  pcStack00000008 = FUN_0040cb04;
  TObject_Free(DAT_0040d254);
  if (DAT_0040d250 != '\0') {
    FUN_00403f98(&DAT_0040ecd0);
    FUN_0040264c();
  }
  ImportThunk_00404cac(DAT_0040ee28);
  return;
}



/* ==== thunk_FUN_00402ddc @ 0040cafd ==== 
 * signature: undefined4 __register thunk_FUN_00402ddc(void)
 * body: 0040cafd-0040cb01
 * thunk to: FUN_00402ddc
 */

undefined4 thunk_FUN_00402ddc(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402ddc();
  return uVar1;
}



/* ==== FUN_0040cb02 @ 0040cb02 ==== 
 * signature: undefined __register FUN_0040cb02(void)
 * body: 0040cb02-0040cb03
 */

void FUN_0040cb02(void)

{
  TObject_Free(DAT_0040d254);
  if (DAT_0040d250 != '\0') {
    FUN_00403f98(&DAT_0040ecd0);
    FUN_0040264c();
  }
  ImportThunk_00404cac(DAT_0040ee28);
  return;
}



/* ==== FUN_0040cb04 @ 0040cb04 ==== 
 * signature: undefined __register FUN_0040cb04(void)
 * body: 0040cb04-0040cb20
 */

void FUN_0040cb04(void)

{
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_00000000;
  undefined4 uStack00000004;
  code *pcStack00000008;
  
  *in_FS_OFFSET = in_stack_00000000;
  pcStack00000008 = FUN_0040cb28;
  uStack00000004 = 0x40cb1b;
  FUN_00403f98(&DAT_0040ee30);
  uStack00000004 = 0x40cb20;
  FUN_0040264c();
  return;
}



/* ==== thunk_FUN_00402ddc @ 0040cb21 ==== 
 * signature: undefined4 __register thunk_FUN_00402ddc(void)
 * body: 0040cb21-0040cb25
 * thunk to: FUN_00402ddc
 */

undefined4 thunk_FUN_00402ddc(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402ddc();
  return uVar1;
}



/* ==== FUN_0040cb26 @ 0040cb26 ==== 
 * signature: undefined __register FUN_0040cb26(void)
 * body: 0040cb26-0040cb27
 */

void FUN_0040cb26(void)

{
  FUN_00403f98(&DAT_0040ee30);
  FUN_0040264c();
  return;
}



/* ==== FUN_0040cb28 @ 0040cb28 ==== 
 * signature: undefined __register FUN_0040cb28(void)
 * body: 0040cb28-0040cb3f
 */

void FUN_0040cb28(void)

{
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_00000000;
  
  if (DAT_0040d258 != '\0') {
    FUN_0040947c();
  }
  *in_FS_OFFSET = in_stack_00000000;
  FUN_0040cb70();
  return;
}



/* ==== DelphiExceptionHandler_0040cb40 @ 0040cb40 ==== 
 * signature: undefined4 __register DelphiExceptionHandler_0040cb40(void)
 * body: 0040cb40-0040cb44
 * thunk to: FUN_00402cac
 * note: Name source: Referenced handler jumps to bounded class dispatcher00402cac
 */

/* Name source: Referenced handler jumps to bounded class dispatcher00402cac */

undefined4 DelphiExceptionHandler_0040cb40(void)

{
  int *piVar1;
  byte bVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  byte *pbVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  undefined4 *in_FS_OFFSET;
  bool bVar11;
  PEXCEPTION_RECORD in_stack_00000004;
  PVOID in_stack_00000008;
  ULONG_PTR in_stack_0000000c;
  int *piStack_24;
  PVOID pvStack_20;
  ULONG_PTR UStack_1c;
  undefined4 uStack_14;
  
  if ((in_stack_00000004->ExceptionFlags & 6) != 0) {
    return 1;
  }
  if (in_stack_00000004->ExceptionCode == 0xeedface) {
    iVar3 = *(int *)in_stack_00000004->ExceptionInformation[1];
  }
  else {
    FUN_0040283c();
    if (DAT_0040e008 == (code *)0x0) {
      return 1;
    }
    iVar3 = (*DAT_0040e008)();
    if (iVar3 == 0) {
      uVar4 = FUN_00402dd4();
      return uVar4;
    }
  }
  iVar8 = *(int *)(*(int *)((int)in_stack_00000008 + 4) + 5);
  piVar9 = (int *)(*(int *)((int)in_stack_00000008 + 4) + 9);
  while (iVar5 = *piVar9, iVar10 = iVar3, iVar5 != 0) {
    do {
      if (iVar5 == iVar10) goto LAB_00402d3e;
      if (*(int *)(iVar5 + -0x18) == *(int *)(iVar10 + -0x18)) {
        bVar2 = **(byte **)(iVar5 + -0x1c);
        if (bVar2 == **(byte **)(iVar10 + -0x1c)) {
          pbVar7 = *(byte **)(iVar10 + -0x1c) + 1;
          bVar11 = pbVar7 == (byte *)0x0;
          uStack_14 = 0x402d24;
          FUN_004026d4((int *)(*(byte **)(iVar5 + -0x1c) + 1),(int *)pbVar7,(uint)bVar2);
          if (bVar11) goto LAB_00402d3e;
        }
      }
      piVar1 = (int *)(iVar10 + -0x14);
      iVar5 = *piVar9;
      iVar10 = *piVar1;
    } while (*piVar1 != 0);
    piVar9 = piVar9 + 2;
    iVar8 = iVar8 + -1;
    if (iVar8 == 0) {
      uVar4 = FUN_00402dd4();
      return uVar4;
    }
  }
LAB_00402d3e:
  UStack_1c = in_stack_00000004->ExceptionInformation[1];
  pvStack_20 = (PVOID)in_stack_00000004->ExceptionInformation[0];
  if (in_stack_00000004->ExceptionCode != 0xeedface) {
    uStack_14 = 0x402d56;
    uVar4 = (*DAT_0040e00c)();
    uStack_14 = 0x402d5f;
    UStack_1c = FUN_00402b08(uVar4,in_stack_0000000c);
    pvStack_20 = in_stack_00000004->ExceptionAddress;
  }
  uStack_14 = *in_FS_OFFSET;
  in_stack_00000004->ExceptionFlags = in_stack_00000004->ExceptionFlags | 2;
  piStack_24 = piVar9;
  ImportThunk_004011c4(in_stack_00000008,(PVOID)0x402d88,in_stack_00000004,(PVOID)0x0);
  piVar9 = piStack_24;
  piStack_24 = (int *)0x402d92;
  puVar6 = FUN_00403134();
  piStack_24 = (int *)*puVar6;
  *puVar6 = &piStack_24;
  *(code **)((int)in_stack_00000008 + 4) = thunk_FUN_00402ddc;
  FUN_00402b3c();
                    /* WARNING: Could not recover jumptable at 0x00402db1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar4 = (*(code *)piVar9[1])();
  return uVar4;
}



/* ==== DelphiExceptionBody_0040cb51 @ 0040cb51 ==== 
 * signature: undefined DelphiExceptionBody_0040cb51(void)
 * body: 0040cb51-0040cb6f
 * note: Name source: Native SEH table at0040cb45; dispatcher00402cac
 */

/* Name source: Native SEH table at0040cb45; dispatcher00402cac */

void DelphiExceptionBody_0040cb51(int *param_1)

{
  undefined4 uVar1;
  int unaff_EBP;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_0000000c;
  
  uVar1 = FUN_0040294c(param_1,0x404ea0);
  if ((char)uVar1 == '\0') {
    FUN_0040bc7c(param_1[1]);
  }
  FUN_00402f04();
  FUN_004041b8(DAT_0040d24c);
  *in_FS_OFFSET = in_stack_0000000c;
  FUN_00403198((int *)(unaff_EBP + -0x30),2);
  FUN_00403178((int *)(unaff_EBP + -0x10));
  return;
}



/* ==== FUN_0040cb70 @ 0040cb70 ==== 
 * signature: undefined __register FUN_0040cb70(void)
 * body: 0040cb70-0040cb9c
 */

void FUN_0040cb70(void)

{
  int unaff_EBP;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_0000000c;
  undefined4 uStack00000010;
  code *pcStack00000014;
  
  FUN_004041b8(DAT_0040d24c);
  *in_FS_OFFSET = in_stack_0000000c;
  pcStack00000014 = FUN_0040cba4;
  uStack00000010 = 0x40cb94;
  FUN_00403198((int *)(unaff_EBP + -0x30),2);
  uStack00000010 = 0x40cb9c;
  FUN_00403178((int *)(unaff_EBP + -0x10));
  return;
}



/* ==== thunk_FUN_00402ddc @ 0040cb9d ==== 
 * signature: undefined4 __register thunk_FUN_00402ddc(void)
 * body: 0040cb9d-0040cba1
 * thunk to: FUN_00402ddc
 */

undefined4 thunk_FUN_00402ddc(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402ddc();
  return uVar1;
}



/* ==== FUN_0040cba2 @ 0040cba2 ==== 
 * signature: undefined __register FUN_0040cba2(void)
 * body: 0040cba2-0040cba3
 */

void FUN_0040cba2(void)

{
  int unaff_EBP;
  
  FUN_00403198((int *)(unaff_EBP + -0x30),2);
  FUN_00403178((int *)(unaff_EBP + -0x10));
  return;
}



/* ==== FUN_0040cba4 @ 0040cba4 ==== 
 * signature: undefined __register FUN_0040cba4(void)
 * body: 0040cba4-0040cbaf
 */

void FUN_0040cba4(void)

{
  undefined4 uStack00000008;
  
  uStack00000008 = 0x40cbac;
  FUN_004041b4();
  return;
}


