/* Ghidra 12.1.4 generated C-like pseudocode for Setup.exe.
 * Not original source. Names and types are inferred unless a header says otherwise. Not verified to compile. */

/* ==== FUN_00401175 @ 00401175 ==== 
 * signature: undefined FUN_00401175(void)
 * body: 00401175-00401178
 */

undefined4 FUN_00401175(undefined4 param_1)

{
  return param_1;
}



/* ==== FUN_00401179 @ 00401179 ==== 
 * signature: undefined FUN_00401179(void)
 * body: 00401179-0040117b
 */

void FUN_00401179(void)

{
  HANDLE in_stack_00000004;
  
                    /* WARNING: Could not recover jumptable at 0x0040117c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  CloseHandle(in_stack_00000004);
  return;
}



/* ==== KERNEL32.DLL::CloseHandle @ 0040117c ==== 
 * signature: BOOL __stdcall CloseHandle(HANDLE hObject)
 * body: 0040117c-00401181
 * thunk to: KERNEL32.DLL::CloseHandle
 */

BOOL __stdcall CloseHandle(HANDLE hObject)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040117c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = CloseHandle(hObject);
  return BVar1;
}



/* ==== FUN_00401182 @ 00401182 ==== 
 * signature: undefined __register FUN_00401182(void)
 * body: 00401182-00401183
 */

void FUN_00401182(void)

{
  LPCSTR in_stack_00000004;
  DWORD in_stack_00000008;
  DWORD in_stack_0000000c;
  LPSECURITY_ATTRIBUTES in_stack_00000010;
  DWORD in_stack_00000014;
  DWORD in_stack_00000018;
  HANDLE in_stack_0000001c;
  
                    /* WARNING: Could not recover jumptable at 0x00401184. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  CreateFileA(in_stack_00000004,in_stack_00000008,in_stack_0000000c,in_stack_00000010,
              in_stack_00000014,in_stack_00000018,in_stack_0000001c);
  return;
}



/* ==== KERNEL32.DLL::CreateFileA @ 00401184 ==== 
 * signature: HANDLE __stdcall CreateFileA(LPCSTR lpFileName, DWORD dwDesiredAccess, DWORD dwShareMode, LPSECURITY_ATTRIBUTES lpSecurityAttributes, DWORD dwCreationDisposition, DWORD dwFlagsAndAttributes, HANDLE hTemplateFile)
 * body: 00401184-00401189
 * thunk to: KERNEL32.DLL::CreateFileA
 */

HANDLE __stdcall
CreateFileA(LPCSTR lpFileName,DWORD dwDesiredAccess,DWORD dwShareMode,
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



/* ==== FUN_0040118a @ 0040118a ==== 
 * signature: undefined __register FUN_0040118a(void)
 * body: 0040118a-0040118b
 */

void FUN_0040118a(void)

{
  UINT in_stack_00000004;
  
                    /* WARNING: Could not recover jumptable at 0x0040118c. Too many branches */
                    /* WARNING: Subroutine does not return */
                    /* WARNING: Treating indirect jump as call */
  ExitProcess(in_stack_00000004);
  return;
}



/* ==== KERNEL32.DLL::ExitProcess @ 0040118c ==== 
 * signature: noreturn void __stdcall ExitProcess(UINT uExitCode)
 * body: 0040118c-00401191
 * thunk to: KERNEL32.DLL::ExitProcess
 */

void __stdcall ExitProcess(UINT uExitCode)

{
                    /* WARNING: Could not recover jumptable at 0x0040118c. Too many branches */
                    /* WARNING: Subroutine does not return */
                    /* WARNING: Treating indirect jump as call */
  ExitProcess(uExitCode);
  return;
}



/* ==== FUN_00401192 @ 00401192 ==== 
 * signature: undefined __register FUN_00401192(void)
 * body: 00401192-00401193
 */

void FUN_00401192(void)

{
  HANDLE in_stack_00000004;
  
                    /* WARNING: Could not recover jumptable at 0x00401194. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  GetFileType(in_stack_00000004);
  return;
}



/* ==== KERNEL32.DLL::GetFileType @ 00401194 ==== 
 * signature: DWORD __stdcall GetFileType(HANDLE hFile)
 * body: 00401194-00401199
 * thunk to: KERNEL32.DLL::GetFileType
 */

DWORD __stdcall GetFileType(HANDLE hFile)

{
  DWORD DVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00401194. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DVar1 = GetFileType(hFile);
  return DVar1;
}



/* ==== FUN_0040119a @ 0040119a ==== 
 * signature: undefined __register FUN_0040119a(void)
 * body: 0040119a-0040119b
 */

void FUN_0040119a(void)

{
  LPSYSTEMTIME in_stack_00000004;
  
                    /* WARNING: Could not recover jumptable at 0x0040119c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  GetSystemTime(in_stack_00000004);
  return;
}



/* ==== KERNEL32.DLL::GetSystemTime @ 0040119c ==== 
 * signature: void __stdcall GetSystemTime(LPSYSTEMTIME lpSystemTime)
 * body: 0040119c-004011a1
 * thunk to: KERNEL32.DLL::GetSystemTime
 */

void __stdcall GetSystemTime(LPSYSTEMTIME lpSystemTime)

{
                    /* WARNING: Could not recover jumptable at 0x0040119c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  GetSystemTime(lpSystemTime);
  return;
}



/* ==== FUN_004011a2 @ 004011a2 ==== 
 * signature: undefined __register FUN_004011a2(void)
 * body: 004011a2-004011a3
 */

void FUN_004011a2(void)

{
  HANDLE in_stack_00000004;
  LPDWORD in_stack_00000008;
  
                    /* WARNING: Could not recover jumptable at 0x004011a4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  GetFileSize(in_stack_00000004,in_stack_00000008);
  return;
}



/* ==== KERNEL32.DLL::GetFileSize @ 004011a4 ==== 
 * signature: DWORD __stdcall GetFileSize(HANDLE hFile, LPDWORD lpFileSizeHigh)
 * body: 004011a4-004011a9
 * thunk to: KERNEL32.DLL::GetFileSize
 */

DWORD __stdcall GetFileSize(HANDLE hFile,LPDWORD lpFileSizeHigh)

{
  DWORD DVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004011a4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DVar1 = GetFileSize(hFile,lpFileSizeHigh);
  return DVar1;
}



/* ==== FUN_004011aa @ 004011aa ==== 
 * signature: undefined __register FUN_004011aa(void)
 * body: 004011aa-004011ab
 */

void FUN_004011aa(void)

{
  DWORD in_stack_00000004;
  
                    /* WARNING: Could not recover jumptable at 0x004011ac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  GetStdHandle(in_stack_00000004);
  return;
}



/* ==== KERNEL32.DLL::GetStdHandle @ 004011ac ==== 
 * signature: HANDLE __stdcall GetStdHandle(DWORD nStdHandle)
 * body: 004011ac-004011b1
 * thunk to: KERNEL32.DLL::GetStdHandle
 */

HANDLE __stdcall GetStdHandle(DWORD nStdHandle)

{
  HANDLE pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004011ac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = GetStdHandle(nStdHandle);
  return pvVar1;
}



/* ==== FUN_004011b2 @ 004011b2 ==== 
 * signature: undefined __register FUN_004011b2(void)
 * body: 004011b2-004011b3
 */

void FUN_004011b2(void)

{
  HWND in_stack_00000004;
  LPCSTR in_stack_00000008;
  LPCSTR in_stack_0000000c;
  UINT in_stack_00000010;
  
                    /* WARNING: Could not recover jumptable at 0x004011b4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  MessageBoxA(in_stack_00000004,in_stack_00000008,in_stack_0000000c,in_stack_00000010);
  return;
}



/* ==== USER32.DLL::MessageBoxA @ 004011b4 ==== 
 * signature: int __stdcall MessageBoxA(HWND hWnd, LPCSTR lpText, LPCSTR lpCaption, UINT uType)
 * body: 004011b4-004011b9
 * thunk to: USER32.DLL::MessageBoxA
 */

int __stdcall MessageBoxA(HWND hWnd,LPCSTR lpText,LPCSTR lpCaption,UINT uType)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004011b4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = MessageBoxA(hWnd,lpText,lpCaption,uType);
  return iVar1;
}



/* ==== FUN_004011ba @ 004011ba ==== 
 * signature: undefined __register FUN_004011ba(void)
 * body: 004011ba-004011bb
 */

void FUN_004011ba(void)

{
  DWORD in_stack_00000004;
  DWORD in_stack_00000008;
  DWORD in_stack_0000000c;
  ULONG_PTR *in_stack_00000010;
  
                    /* WARNING: Could not recover jumptable at 0x004011bc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  RaiseException(in_stack_00000004,in_stack_00000008,in_stack_0000000c,in_stack_00000010);
  return;
}



/* ==== KERNEL32.DLL::RaiseException @ 004011bc ==== 
 * signature: void __stdcall RaiseException(DWORD dwExceptionCode, DWORD dwExceptionFlags, DWORD nNumberOfArguments, ULONG_PTR * lpArguments)
 * body: 004011bc-004011c1
 * thunk to: KERNEL32.DLL::RaiseException
 */

void __stdcall
RaiseException(DWORD dwExceptionCode,DWORD dwExceptionFlags,DWORD nNumberOfArguments,
              ULONG_PTR *lpArguments)

{
                    /* WARNING: Could not recover jumptable at 0x004011bc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  RaiseException(dwExceptionCode,dwExceptionFlags,nNumberOfArguments,lpArguments);
  return;
}



/* ==== FUN_004011c2 @ 004011c2 ==== 
 * signature: undefined __register FUN_004011c2(void)
 * body: 004011c2-004011c3
 */

void FUN_004011c2(void)

{
  HANDLE in_stack_00000004;
  LPVOID in_stack_00000008;
  DWORD in_stack_0000000c;
  LPDWORD in_stack_00000010;
  LPOVERLAPPED in_stack_00000014;
  
                    /* WARNING: Could not recover jumptable at 0x004011c4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  ReadFile(in_stack_00000004,in_stack_00000008,in_stack_0000000c,in_stack_00000010,in_stack_00000014
          );
  return;
}



/* ==== KERNEL32.DLL::ReadFile @ 004011c4 ==== 
 * signature: BOOL __stdcall ReadFile(HANDLE hFile, LPVOID lpBuffer, DWORD nNumberOfBytesToRead, LPDWORD lpNumberOfBytesRead, LPOVERLAPPED lpOverlapped)
 * body: 004011c4-004011c9
 * thunk to: KERNEL32.DLL::ReadFile
 */

BOOL __stdcall
ReadFile(HANDLE hFile,LPVOID lpBuffer,DWORD nNumberOfBytesToRead,LPDWORD lpNumberOfBytesRead,
        LPOVERLAPPED lpOverlapped)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004011c4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = ReadFile(hFile,lpBuffer,nNumberOfBytesToRead,lpNumberOfBytesRead,lpOverlapped);
  return BVar1;
}



/* ==== FUN_004011ca @ 004011ca ==== 
 * signature: undefined __register FUN_004011ca(void)
 * body: 004011ca-004011cb
 */

void FUN_004011ca(void)

{
  PVOID in_stack_00000004;
  PVOID in_stack_00000008;
  PEXCEPTION_RECORD in_stack_0000000c;
  PVOID in_stack_00000010;
  
                    /* WARNING: Could not recover jumptable at 0x004011cc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  RtlUnwind(in_stack_00000004,in_stack_00000008,in_stack_0000000c,in_stack_00000010);
  return;
}



/* ==== KERNEL32.DLL::RtlUnwind @ 004011cc ==== 
 * signature: void __stdcall RtlUnwind(PVOID TargetFrame, PVOID TargetIp, PEXCEPTION_RECORD ExceptionRecord, PVOID ReturnValue)
 * body: 004011cc-004011d1
 * thunk to: KERNEL32.DLL::RtlUnwind
 */

void __stdcall
RtlUnwind(PVOID TargetFrame,PVOID TargetIp,PEXCEPTION_RECORD ExceptionRecord,PVOID ReturnValue)

{
                    /* WARNING: Could not recover jumptable at 0x004011cc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  RtlUnwind(TargetFrame,TargetIp,ExceptionRecord,ReturnValue);
  return;
}



/* ==== FUN_004011d2 @ 004011d2 ==== 
 * signature: undefined __register FUN_004011d2(void)
 * body: 004011d2-004011d3
 */

void FUN_004011d2(void)

{
  HANDLE in_stack_00000004;
  
                    /* WARNING: Could not recover jumptable at 0x004011d4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  SetEndOfFile(in_stack_00000004);
  return;
}



/* ==== KERNEL32.DLL::SetEndOfFile @ 004011d4 ==== 
 * signature: BOOL __stdcall SetEndOfFile(HANDLE hFile)
 * body: 004011d4-004011d9
 * thunk to: KERNEL32.DLL::SetEndOfFile
 */

BOOL __stdcall SetEndOfFile(HANDLE hFile)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004011d4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = SetEndOfFile(hFile);
  return BVar1;
}



/* ==== FUN_004011da @ 004011da ==== 
 * signature: undefined __register FUN_004011da(void)
 * body: 004011da-004011db
 */

void FUN_004011da(void)

{
  HANDLE in_stack_00000004;
  LONG in_stack_00000008;
  PLONG in_stack_0000000c;
  DWORD in_stack_00000010;
  
                    /* WARNING: Could not recover jumptable at 0x004011dc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  SetFilePointer(in_stack_00000004,in_stack_00000008,in_stack_0000000c,in_stack_00000010);
  return;
}



/* ==== KERNEL32.DLL::SetFilePointer @ 004011dc ==== 
 * signature: DWORD __stdcall SetFilePointer(HANDLE hFile, LONG lDistanceToMove, PLONG lpDistanceToMoveHigh, DWORD dwMoveMethod)
 * body: 004011dc-004011e1
 * thunk to: KERNEL32.DLL::SetFilePointer
 */

DWORD __stdcall
SetFilePointer(HANDLE hFile,LONG lDistanceToMove,PLONG lpDistanceToMoveHigh,DWORD dwMoveMethod)

{
  DWORD DVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004011dc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DVar1 = SetFilePointer(hFile,lDistanceToMove,lpDistanceToMoveHigh,dwMoveMethod);
  return DVar1;
}



/* ==== FUN_004011e2 @ 004011e2 ==== 
 * signature: undefined __register FUN_004011e2(void)
 * body: 004011e2-004011e3
 */

void FUN_004011e2(void)

{
  HANDLE in_stack_00000004;
  LPCVOID in_stack_00000008;
  DWORD in_stack_0000000c;
  LPDWORD in_stack_00000010;
  LPOVERLAPPED in_stack_00000014;
  
                    /* WARNING: Could not recover jumptable at 0x004011e4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  WriteFile(in_stack_00000004,in_stack_00000008,in_stack_0000000c,in_stack_00000010,
            in_stack_00000014);
  return;
}



/* ==== KERNEL32.DLL::WriteFile @ 004011e4 ==== 
 * signature: BOOL __stdcall WriteFile(HANDLE hFile, LPCVOID lpBuffer, DWORD nNumberOfBytesToWrite, LPDWORD lpNumberOfBytesWritten, LPOVERLAPPED lpOverlapped)
 * body: 004011e4-004011e9
 * thunk to: KERNEL32.DLL::WriteFile
 */

BOOL __stdcall
WriteFile(HANDLE hFile,LPCVOID lpBuffer,DWORD nNumberOfBytesToWrite,LPDWORD lpNumberOfBytesWritten,
         LPOVERLAPPED lpOverlapped)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004011e4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = WriteFile(hFile,lpBuffer,nNumberOfBytesToWrite,lpNumberOfBytesWritten,lpOverlapped);
  return BVar1;
}



/* ==== FUN_004011ea @ 004011ea ==== 
 * signature: undefined __register FUN_004011ea(void)
 * body: 004011ea-004011eb
 */

void FUN_004011ea(void)

{
                    /* WARNING: Could not recover jumptable at 0x004011ec. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  GetCommandLineA();
  return;
}



/* ==== KERNEL32.DLL::GetCommandLineA @ 004011ec ==== 
 * signature: LPSTR __stdcall GetCommandLineA(void)
 * body: 004011ec-004011f1
 * thunk to: KERNEL32.DLL::GetCommandLineA
 */

LPSTR __stdcall GetCommandLineA(void)

{
  LPSTR pCVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004011ec. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pCVar1 = GetCommandLineA();
  return pCVar1;
}



/* ==== FUN_004011f2 @ 004011f2 ==== 
 * signature: undefined __register FUN_004011f2(void)
 * body: 004011f2-004011f3
 */

void FUN_004011f2(void)

{
                    /* WARNING: Could not recover jumptable at 0x004011f4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  GetLastError();
  return;
}



/* ==== KERNEL32.DLL::GetLastError @ 004011f4 ==== 
 * signature: DWORD __stdcall GetLastError(void)
 * body: 004011f4-004011f9
 * thunk to: KERNEL32.DLL::GetLastError
 */

DWORD __stdcall GetLastError(void)

{
  DWORD DVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004011f4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DVar1 = GetLastError();
  return DVar1;
}



/* ==== FUN_004011fa @ 004011fa ==== 
 * signature: undefined __register FUN_004011fa(void)
 * body: 004011fa-004011fb
 */

void FUN_004011fa(void)

{
  LPCSTR in_stack_00000004;
  
                    /* WARNING: Could not recover jumptable at 0x004011fc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  GetModuleHandleA(in_stack_00000004);
  return;
}



/* ==== KERNEL32.DLL::GetModuleHandleA @ 004011fc ==== 
 * signature: HMODULE __stdcall GetModuleHandleA(LPCSTR lpModuleName)
 * body: 004011fc-00401201
 * thunk to: KERNEL32.DLL::GetModuleHandleA
 */

HMODULE __stdcall GetModuleHandleA(LPCSTR lpModuleName)

{
  HMODULE pHVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004011fc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pHVar1 = GetModuleHandleA(lpModuleName);
  return pHVar1;
}



/* ==== FUN_00401202 @ 00401202 ==== 
 * signature: undefined __register FUN_00401202(void)
 * body: 00401202-00401203
 */

void FUN_00401202(void)

{
  UINT in_stack_00000004;
  DWORD in_stack_00000008;
  LPCSTR in_stack_0000000c;
  int in_stack_00000010;
  LPWSTR in_stack_00000014;
  int in_stack_00000018;
  
                    /* WARNING: Could not recover jumptable at 0x00401204. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  MultiByteToWideChar(in_stack_00000004,in_stack_00000008,in_stack_0000000c,in_stack_00000010,
                      in_stack_00000014,in_stack_00000018);
  return;
}



/* ==== KERNEL32.DLL::MultiByteToWideChar @ 00401204 ==== 
 * signature: int __stdcall MultiByteToWideChar(UINT CodePage, DWORD dwFlags, LPCSTR lpMultiByteStr, int cbMultiByte, LPWSTR lpWideCharStr, int cchWideChar)
 * body: 00401204-00401209
 * thunk to: KERNEL32.DLL::MultiByteToWideChar
 */

int __stdcall
MultiByteToWideChar(UINT CodePage,DWORD dwFlags,LPCSTR lpMultiByteStr,int cbMultiByte,
                   LPWSTR lpWideCharStr,int cchWideChar)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00401204. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = MultiByteToWideChar(CodePage,dwFlags,lpMultiByteStr,cbMultiByte,lpWideCharStr,cchWideChar)
  ;
  return iVar1;
}



/* ==== FUN_0040120a @ 0040120a ==== 
 * signature: undefined __register FUN_0040120a(void)
 * body: 0040120a-0040120b
 */

void FUN_0040120a(void)

{
  DWORD in_stack_00000004;
  
                    /* WARNING: Could not recover jumptable at 0x0040120c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  TlsGetValue(in_stack_00000004);
  return;
}



/* ==== KERNEL32.DLL::TlsGetValue @ 0040120c ==== 
 * signature: LPVOID __stdcall TlsGetValue(DWORD dwTlsIndex)
 * body: 0040120c-00401211
 * thunk to: KERNEL32.DLL::TlsGetValue
 */

LPVOID __stdcall TlsGetValue(DWORD dwTlsIndex)

{
  LPVOID pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040120c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = TlsGetValue(dwTlsIndex);
  return pvVar1;
}



/* ==== FUN_00401212 @ 00401212 ==== 
 * signature: undefined __register FUN_00401212(void)
 * body: 00401212-00401213
 */

void FUN_00401212(void)

{
  DWORD in_stack_00000004;
  LPVOID in_stack_00000008;
  
                    /* WARNING: Could not recover jumptable at 0x00401214. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  TlsSetValue(in_stack_00000004,in_stack_00000008);
  return;
}



/* ==== KERNEL32.DLL::TlsSetValue @ 00401214 ==== 
 * signature: BOOL __stdcall TlsSetValue(DWORD dwTlsIndex, LPVOID lpTlsValue)
 * body: 00401214-00401219
 * thunk to: KERNEL32.DLL::TlsSetValue
 */

BOOL __stdcall TlsSetValue(DWORD dwTlsIndex,LPVOID lpTlsValue)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00401214. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = TlsSetValue(dwTlsIndex,lpTlsValue);
  return BVar1;
}



/* ==== FUN_0040121a @ 0040121a ==== 
 * signature: undefined __register FUN_0040121a(void)
 * body: 0040121a-0040121b
 */

void FUN_0040121a(void)

{
  UINT in_stack_00000004;
  DWORD in_stack_00000008;
  LPCWSTR in_stack_0000000c;
  int in_stack_00000010;
  LPSTR in_stack_00000014;
  int in_stack_00000018;
  LPCSTR in_stack_0000001c;
  LPBOOL in_stack_00000020;
  
                    /* WARNING: Could not recover jumptable at 0x0040121c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  WideCharToMultiByte(in_stack_00000004,in_stack_00000008,in_stack_0000000c,in_stack_00000010,
                      in_stack_00000014,in_stack_00000018,in_stack_0000001c,in_stack_00000020);
  return;
}



/* ==== KERNEL32.DLL::WideCharToMultiByte @ 0040121c ==== 
 * signature: int __stdcall WideCharToMultiByte(UINT CodePage, DWORD dwFlags, LPCWSTR lpWideCharStr, int cchWideChar, LPSTR lpMultiByteStr, int cbMultiByte, LPCSTR lpDefaultChar, LPBOOL lpUsedDefaultChar)
 * body: 0040121c-00401221
 * thunk to: KERNEL32.DLL::WideCharToMultiByte
 */

int __stdcall
WideCharToMultiByte(UINT CodePage,DWORD dwFlags,LPCWSTR lpWideCharStr,int cchWideChar,
                   LPSTR lpMultiByteStr,int cbMultiByte,LPCSTR lpDefaultChar,
                   LPBOOL lpUsedDefaultChar)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040121c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = WideCharToMultiByte(CodePage,dwFlags,lpWideCharStr,cchWideChar,lpMultiByteStr,cbMultiByte,
                              lpDefaultChar,lpUsedDefaultChar);
  return iVar1;
}



/* ==== FUN_00401222 @ 00401222 ==== 
 * signature: undefined __register FUN_00401222(void)
 * body: 00401222-00401223
 */

void FUN_00401222(void)

{
  OLECHAR *in_stack_00000004;
  UINT in_stack_00000008;
  
                    /* WARNING: Could not recover jumptable at 0x00401224. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  SysAllocStringLen(in_stack_00000004,in_stack_00000008);
  return;
}



/* ==== OLEAUT32.DLL::SysAllocStringLen @ 00401224 ==== 
 * signature: BSTR __stdcall SysAllocStringLen(OLECHAR * strIn, UINT ui)
 * body: 00401224-00401229
 * thunk to: OLEAUT32.DLL::SysAllocStringLen
 */

BSTR __stdcall SysAllocStringLen(OLECHAR *strIn,UINT ui)

{
  BSTR pOVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00401224. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pOVar1 = SysAllocStringLen(strIn,ui);
  return pOVar1;
}



/* ==== FUN_0040122a @ 0040122a ==== 
 * signature: undefined __register FUN_0040122a(void)
 * body: 0040122a-0040122b
 */

void FUN_0040122a(void)

{
  BSTR in_stack_00000004;
  
                    /* WARNING: Could not recover jumptable at 0x0040122c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  SysStringLen(in_stack_00000004);
  return;
}



/* ==== OLEAUT32.DLL::SysStringLen @ 0040122c ==== 
 * signature: UINT __stdcall SysStringLen(BSTR param_1)
 * body: 0040122c-00401231
 * thunk to: OLEAUT32.DLL::SysStringLen
 */

UINT __stdcall SysStringLen(BSTR param_1)

{
  UINT UVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040122c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  UVar1 = SysStringLen(param_1);
  return UVar1;
}



/* ==== FUN_00401232 @ 00401232 ==== 
 * signature: undefined __register FUN_00401232(void)
 * body: 00401232-00401233
 */

void FUN_00401232(void)

{
  VARIANTARG *in_stack_00000004;
  
                    /* WARNING: Could not recover jumptable at 0x00401234. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  VariantClear(in_stack_00000004);
  return;
}



/* ==== OLEAUT32.DLL::VariantClear @ 00401234 ==== 
 * signature: HRESULT __stdcall VariantClear(VARIANTARG * pvarg)
 * body: 00401234-00401239
 * thunk to: OLEAUT32.DLL::VariantClear
 */

HRESULT __stdcall VariantClear(VARIANTARG *pvarg)

{
  HRESULT HVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00401234. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  HVar1 = VariantClear(pvarg);
  return HVar1;
}



/* ==== FUN_0040123a @ 0040123a ==== 
 * signature: undefined __register FUN_0040123a(void)
 * body: 0040123a-0040123b
 */

void FUN_0040123a(void)

{
  VARIANT *in_stack_00000004;
  VARIANTARG *in_stack_00000008;
  
                    /* WARNING: Could not recover jumptable at 0x0040123c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  VariantCopyInd(in_stack_00000004,in_stack_00000008);
  return;
}



/* ==== OLEAUT32.DLL::VariantCopyInd @ 0040123c ==== 
 * signature: HRESULT __stdcall VariantCopyInd(VARIANT * pvarDest, VARIANTARG * pvargSrc)
 * body: 0040123c-00401241
 * thunk to: OLEAUT32.DLL::VariantCopyInd
 */

HRESULT __stdcall VariantCopyInd(VARIANT *pvarDest,VARIANTARG *pvargSrc)

{
  HRESULT HVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040123c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  HVar1 = VariantCopyInd(pvarDest,pvargSrc);
  return HVar1;
}



/* ==== FUN_00401242 @ 00401242 ==== 
 * signature: undefined __register FUN_00401242(void)
 * body: 00401242-00401243
 */

void FUN_00401242(void)

{
  VARIANTARG *in_stack_00000004;
  VARIANTARG *in_stack_00000008;
  LCID in_stack_0000000c;
  USHORT in_stack_00000010;
  VARTYPE in_stack_00000014;
  
                    /* WARNING: Could not recover jumptable at 0x00401244. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  VariantChangeTypeEx(in_stack_00000004,in_stack_00000008,in_stack_0000000c,in_stack_00000010,
                      in_stack_00000014);
  return;
}



/* ==== OLEAUT32.DLL::VariantChangeTypeEx @ 00401244 ==== 
 * signature: HRESULT __stdcall VariantChangeTypeEx(VARIANTARG * pvargDest, VARIANTARG * pvarSrc, LCID lcid, USHORT wFlags, VARTYPE vt)
 * body: 00401244-00401249
 * thunk to: OLEAUT32.DLL::VariantChangeTypeEx
 */

HRESULT __stdcall
VariantChangeTypeEx(VARIANTARG *pvargDest,VARIANTARG *pvarSrc,LCID lcid,USHORT wFlags,VARTYPE vt)

{
  HRESULT HVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00401244. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  HVar1 = VariantChangeTypeEx(pvargDest,pvarSrc,lcid,wFlags,vt);
  return HVar1;
}



/* ==== FUN_0040124a @ 0040124a ==== 
 * signature: undefined __register FUN_0040124a(void)
 * body: 0040124a-0040124b
 */

void FUN_0040124a(void)

{
  UINT in_stack_00000004;
  SIZE_T in_stack_00000008;
  
                    /* WARNING: Could not recover jumptable at 0x0040124c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LocalAlloc(in_stack_00000004,in_stack_00000008);
  return;
}



/* ==== KERNEL32.DLL::LocalAlloc @ 0040124c ==== 
 * signature: HLOCAL __stdcall LocalAlloc(UINT uFlags, SIZE_T uBytes)
 * body: 0040124c-00401251
 * thunk to: KERNEL32.DLL::LocalAlloc
 */

HLOCAL __stdcall LocalAlloc(UINT uFlags,SIZE_T uBytes)

{
  HLOCAL pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040124c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = LocalAlloc(uFlags,uBytes);
  return pvVar1;
}



/* ==== FUN_00401252 @ 00401252 ==== 
 * signature: undefined __register FUN_00401252(void)
 * body: 00401252-00401253
 */

void FUN_00401252(void)

{
  HLOCAL in_stack_00000004;
  
                    /* WARNING: Could not recover jumptable at 0x00401254. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LocalFree(in_stack_00000004);
  return;
}



/* ==== KERNEL32.DLL::LocalFree @ 00401254 ==== 
 * signature: HLOCAL __stdcall LocalFree(HLOCAL hMem)
 * body: 00401254-00401259
 * thunk to: KERNEL32.DLL::LocalFree
 */

HLOCAL __stdcall LocalFree(HLOCAL hMem)

{
  HLOCAL pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00401254. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = LocalFree(hMem);
  return pvVar1;
}



/* ==== FUN_0040125a @ 0040125a ==== 
 * signature: undefined __register FUN_0040125a(void)
 * body: 0040125a-0040125b
 */

void FUN_0040125a(void)

{
  LPVOID in_stack_00000004;
  SIZE_T in_stack_00000008;
  DWORD in_stack_0000000c;
  DWORD in_stack_00000010;
  
                    /* WARNING: Could not recover jumptable at 0x0040125c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  VirtualAlloc(in_stack_00000004,in_stack_00000008,in_stack_0000000c,in_stack_00000010);
  return;
}



/* ==== KERNEL32.DLL::VirtualAlloc @ 0040125c ==== 
 * signature: LPVOID __stdcall VirtualAlloc(LPVOID lpAddress, SIZE_T dwSize, DWORD flAllocationType, DWORD flProtect)
 * body: 0040125c-00401261
 * thunk to: KERNEL32.DLL::VirtualAlloc
 */

LPVOID __stdcall VirtualAlloc(LPVOID lpAddress,SIZE_T dwSize,DWORD flAllocationType,DWORD flProtect)

{
  LPVOID pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040125c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = VirtualAlloc(lpAddress,dwSize,flAllocationType,flProtect);
  return pvVar1;
}



/* ==== FUN_00401262 @ 00401262 ==== 
 * signature: undefined __register FUN_00401262(void)
 * body: 00401262-00401263
 */

void FUN_00401262(void)

{
  LPVOID in_stack_00000004;
  SIZE_T in_stack_00000008;
  DWORD in_stack_0000000c;
  
                    /* WARNING: Could not recover jumptable at 0x00401264. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  VirtualFree(in_stack_00000004,in_stack_00000008,in_stack_0000000c);
  return;
}



/* ==== KERNEL32.DLL::VirtualFree @ 00401264 ==== 
 * signature: BOOL __stdcall VirtualFree(LPVOID lpAddress, SIZE_T dwSize, DWORD dwFreeType)
 * body: 00401264-00401269
 * thunk to: KERNEL32.DLL::VirtualFree
 */

BOOL __stdcall VirtualFree(LPVOID lpAddress,SIZE_T dwSize,DWORD dwFreeType)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00401264. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = VirtualFree(lpAddress,dwSize,dwFreeType);
  return BVar1;
}



/* ==== FUN_0040126a @ 0040126a ==== 
 * signature: undefined __register FUN_0040126a(void)
 * body: 0040126a-0040126b
 */

void FUN_0040126a(void)

{
  LPCRITICAL_SECTION in_stack_00000004;
  
                    /* WARNING: Could not recover jumptable at 0x0040126c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  InitializeCriticalSection(in_stack_00000004);
  return;
}



/* ==== KERNEL32.DLL::InitializeCriticalSection @ 0040126c ==== 
 * signature: void __stdcall InitializeCriticalSection(LPCRITICAL_SECTION lpCriticalSection)
 * body: 0040126c-00401271
 * thunk to: KERNEL32.DLL::InitializeCriticalSection
 */

void __stdcall InitializeCriticalSection(LPCRITICAL_SECTION lpCriticalSection)

{
                    /* WARNING: Could not recover jumptable at 0x0040126c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  InitializeCriticalSection(lpCriticalSection);
  return;
}



/* ==== FUN_00401272 @ 00401272 ==== 
 * signature: undefined __register FUN_00401272(void)
 * body: 00401272-00401273
 */

void FUN_00401272(void)

{
  LPCRITICAL_SECTION in_stack_00000004;
  
                    /* WARNING: Could not recover jumptable at 0x00401274. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  EnterCriticalSection(in_stack_00000004);
  return;
}



/* ==== KERNEL32.DLL::EnterCriticalSection @ 00401274 ==== 
 * signature: void __stdcall EnterCriticalSection(LPCRITICAL_SECTION lpCriticalSection)
 * body: 00401274-00401279
 * thunk to: KERNEL32.DLL::EnterCriticalSection
 */

void __stdcall EnterCriticalSection(LPCRITICAL_SECTION lpCriticalSection)

{
                    /* WARNING: Could not recover jumptable at 0x00401274. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  EnterCriticalSection(lpCriticalSection);
  return;
}



/* ==== FUN_0040127a @ 0040127a ==== 
 * signature: undefined __register FUN_0040127a(void)
 * body: 0040127a-0040127b
 */

void FUN_0040127a(void)

{
  LPCRITICAL_SECTION in_stack_00000004;
  
                    /* WARNING: Could not recover jumptable at 0x0040127c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LeaveCriticalSection(in_stack_00000004);
  return;
}



/* ==== KERNEL32.DLL::LeaveCriticalSection @ 0040127c ==== 
 * signature: void __stdcall LeaveCriticalSection(LPCRITICAL_SECTION lpCriticalSection)
 * body: 0040127c-00401281
 * thunk to: KERNEL32.DLL::LeaveCriticalSection
 */

void __stdcall LeaveCriticalSection(LPCRITICAL_SECTION lpCriticalSection)

{
                    /* WARNING: Could not recover jumptable at 0x0040127c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LeaveCriticalSection(lpCriticalSection);
  return;
}



/* ==== FUN_00401282 @ 00401282 ==== 
 * signature: undefined __register FUN_00401282(void)
 * body: 00401282-00401283
 */

void FUN_00401282(void)

{
  LPCRITICAL_SECTION in_stack_00000004;
  
                    /* WARNING: Could not recover jumptable at 0x00401284. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DeleteCriticalSection(in_stack_00000004);
  return;
}



/* ==== KERNEL32.DLL::DeleteCriticalSection @ 00401284 ==== 
 * signature: void __stdcall DeleteCriticalSection(LPCRITICAL_SECTION lpCriticalSection)
 * body: 00401284-00401289
 * thunk to: KERNEL32.DLL::DeleteCriticalSection
 */

void __stdcall DeleteCriticalSection(LPCRITICAL_SECTION lpCriticalSection)

{
                    /* WARNING: Could not recover jumptable at 0x00401284. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DeleteCriticalSection(lpCriticalSection);
  return;
}



/* ==== FUN_0040128a @ 0040128a ==== 
 * signature: int * __register FUN_0040128a(void)
 * body: 0040128a-0040128b
 */

int * FUN_0040128a(void)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  
  if (DAT_0040f438 == (int *)0x0) {
    puVar1 = LocalAlloc(0,0x644);
    if (puVar1 == (undefined4 *)0x0) {
      return (int *)0x0;
    }
    *puVar1 = DAT_0040f434;
    iVar3 = 0;
    DAT_0040f434 = puVar1;
    do {
      piVar2 = puVar1 + iVar3 * 4 + 1;
      *piVar2 = (int)DAT_0040f438;
      iVar3 = iVar3 + 1;
      DAT_0040f438 = piVar2;
    } while (iVar3 != 100);
  }
  piVar2 = DAT_0040f438;
  DAT_0040f438 = (int *)*DAT_0040f438;
  return piVar2;
}



/* ==== FUN_0040128c @ 0040128c ==== 
 * signature: int * __register FUN_0040128c(void)
 * body: 0040128c-004012da
 */

int * FUN_0040128c(void)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  
  if (DAT_0040f438 == (int *)0x0) {
    puVar1 = LocalAlloc(0,0x644);
    if (puVar1 == (undefined4 *)0x0) {
      return (int *)0x0;
    }
    *puVar1 = DAT_0040f434;
    iVar3 = 0;
    DAT_0040f434 = puVar1;
    do {
      piVar2 = puVar1 + iVar3 * 4 + 1;
      *piVar2 = (int)DAT_0040f438;
      iVar3 = iVar3 + 1;
      DAT_0040f438 = piVar2;
    } while (iVar3 != 100);
  }
  piVar2 = DAT_0040f438;
  DAT_0040f438 = (int *)*DAT_0040f438;
  return piVar2;
}



/* ==== FUN_004012dc @ 004012dc ==== 
 * signature: undefined __register FUN_004012dc(int param_1)
 * body: 004012dc-004012e1
 */

void FUN_004012dc(int param_1)

{
  *(int *)param_1 = param_1;
  *(int *)(param_1 + 4) = param_1;
  return;
}



/* ==== FUN_004012e2 @ 004012e2 ==== 
 * signature: undefined4 __register FUN_004012e2(int * param_1, int * param_2)
 * body: 004012e2-004012e3
 */

undefined4 FUN_004012e2(int *param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = FUN_0040128c();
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



/* ==== FUN_004012e4 @ 004012e4 ==== 
 * signature: undefined4 __register FUN_004012e4(int * param_1, int * param_2)
 * body: 004012e4-00401313
 */

undefined4 FUN_004012e4(int *param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = FUN_0040128c();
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



/* ==== FUN_00401314 @ 00401314 ==== 
 * signature: undefined __register FUN_00401314(int * param_1)
 * body: 00401314-0040132b
 */

void FUN_00401314(int *param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)param_1[1];
  iVar2 = *param_1;
  *piVar1 = iVar2;
  *(int **)(iVar2 + 4) = piVar1;
  *param_1 = (int)DAT_0040f438;
  DAT_0040f438 = param_1;
  return;
}



/* ==== FUN_0040132c @ 0040132c ==== 
 * signature: undefined __register FUN_0040132c(int * param_1, int * param_2, int * param_3)
 * body: 0040132c-0040139c
 */

void FUN_0040132c(int *param_1,int *param_2,int *param_3)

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
      FUN_00401314(piVar3);
      *param_3 = piVar3[2];
      param_3[1] = param_3[1] + piVar3[3];
    }
    else if (piVar3[2] == *param_3 + param_3[1]) {
      FUN_00401314(piVar3);
      param_3[1] = param_3[1] + piVar3[3];
    }
    piVar3 = piVar1;
  } while (param_1 != piVar1);
  uVar2 = FUN_004012e4(param_1,param_3);
  if ((char)uVar2 == '\0') {
    *param_3 = 0;
  }
  return;
}



/* ==== FUN_0040139d @ 0040139d ==== 
 * signature: undefined4 __register FUN_0040139d(int * param_1, uint * param_2)
 * body: 0040139d-0040139f
 */

undefined4 FUN_0040139d(int *param_1,uint *param_2)

{
  uint uVar1;
  uint uVar2;
  int *piVar3;
  int iStack_18;
  int iStack_14;
  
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
      uVar2 = FUN_00401314(piVar3);
    }
  }
  else if (*param_2 + param_2[1] == uVar2 + piVar3[3]) {
    piVar3[3] = piVar3[3] - param_2[1];
  }
  else {
    iStack_18 = *param_2 + param_2[1];
    iStack_14 = (uVar2 + piVar3[3]) - iStack_18;
    piVar3[3] = *param_2 - uVar2;
    uVar2 = FUN_004012e4(piVar3,&iStack_18);
    if ((char)uVar2 == '\0') {
      return 0;
    }
  }
  return CONCAT31((int3)(uVar2 >> 8),1);
}



/* ==== FUN_004013a0 @ 004013a0 ==== 
 * signature: undefined4 __register FUN_004013a0(int * param_1, uint * param_2)
 * body: 004013a0-0040142e
 */

undefined4 FUN_004013a0(int *param_1,uint *param_2)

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
      uVar2 = FUN_00401314(piVar3);
    }
  }
  else if (*param_2 + param_2[1] == uVar2 + piVar3[3]) {
    piVar3[3] = piVar3[3] - param_2[1];
  }
  else {
    local_18 = *param_2 + param_2[1];
    local_14 = (uVar2 + piVar3[3]) - local_18;
    piVar3[3] = *param_2 - uVar2;
    uVar2 = FUN_004012e4(piVar3,&local_18);
    if ((char)uVar2 == '\0') {
      return 0;
    }
  }
  return CONCAT31((int3)(uVar2 >> 8),1);
}



/* ==== FUN_00401430 @ 00401430 ==== 
 * signature: undefined __register FUN_00401430(int param_1, int * param_2)
 * body: 00401430-00401492
 */

void FUN_00401430(int param_1,int *param_2)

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
  pvVar1 = VirtualAlloc((LPVOID)0x0,dwSize,0x2000,1);
  *param_2 = (int)pvVar1;
  if (pvVar1 != (LPVOID)0x0) {
    uVar2 = FUN_004012e4(&DAT_0040f43c,param_2);
    if ((char)uVar2 == '\0') {
      VirtualFree((LPVOID)*param_2,0,0x8000);
      *param_2 = 0;
    }
  }
  return;
}



/* ==== FUN_00401494 @ 00401494 ==== 
 * signature: undefined __register FUN_00401494(LPVOID param_1, int param_2, int * param_3)
 * body: 00401494-0040150a
 */

void FUN_00401494(LPVOID param_1,int param_2,int *param_3)

{
  LPVOID pvVar1;
  undefined4 uVar2;
  uint dwSize;
  
  param_3[1] = 0x100000;
  pvVar1 = VirtualAlloc(param_1,0x100000,0x2000,4);
  *param_3 = (int)pvVar1;
  if (pvVar1 == (LPVOID)0x0) {
    dwSize = param_2 + 0xffffU & 0xffff0000;
    param_3[1] = dwSize;
    pvVar1 = VirtualAlloc(param_1,dwSize,0x2000,4);
    *param_3 = (int)pvVar1;
  }
  if (*param_3 != 0) {
    uVar2 = FUN_004012e4(&DAT_0040f43c,param_3);
    if ((char)uVar2 == '\0') {
      VirtualFree((LPVOID)*param_3,0,0x8000);
      *param_3 = 0;
    }
  }
  return;
}



/* ==== FUN_0040150c @ 0040150c ==== 
 * signature: undefined __register FUN_0040150c(LPVOID param_1, int param_2, undefined4 * param_3)
 * body: 0040150c-004015c3
 */

void FUN_0040150c(LPVOID param_1,int param_2,undefined4 *param_3)

{
  int *piVar1;
  LPVOID lpAddress;
  BOOL BVar2;
  int *piVar3;
  LPVOID local_1c;
  uint local_18;
  
  local_1c = (LPVOID)0xffffffff;
  local_18 = 0;
  piVar1 = DAT_0040f43c;
  while (piVar3 = piVar1, (int **)piVar3 != &DAT_0040f43c) {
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
      BVar2 = VirtualFree(lpAddress,0,0x8000);
      if (BVar2 == 0) {
        DAT_0040f418 = 1;
      }
      FUN_00401314(piVar3);
    }
  }
  *param_3 = 0;
  if (local_18 != 0) {
    *param_3 = local_1c;
    param_3[1] = local_18 - (int)local_1c;
  }
  return;
}



/* ==== FUN_004015c4 @ 004015c4 ==== 
 * signature: undefined __register FUN_004015c4(uint param_1, int param_2, undefined4 * param_3)
 * body: 004015c4-00401655
 */

void FUN_004015c4(uint param_1,int param_2,undefined4 *param_3)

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
  puVar4 = DAT_0040f43c;
  while( true ) {
    if ((undefined4 **)puVar4 == &DAT_0040f43c) {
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
       (pvVar1 = VirtualAlloc(lpAddress,(int)pvVar5 - (int)lpAddress,0x1000,4),
       pvVar1 == (LPVOID)0x0)) break;
    puVar4 = (undefined4 *)*puVar4;
  }
  *param_3 = 0;
  return;
}



/* ==== FUN_00401656 @ 00401656 ==== 
 * signature: undefined __register FUN_00401656(int param_1, int param_2, undefined4 * param_3)
 * body: 00401656-00401657
 */

void FUN_00401656(int param_1,int param_2,undefined4 *param_3)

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
  for (puVar5 = DAT_0040f43c; (undefined4 **)puVar5 != &DAT_0040f43c; puVar5 = (undefined4 *)*puVar5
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
      BVar2 = VirtualFree(lpAddress,(int)pvVar6 - (int)lpAddress,0x4000);
      if (BVar2 == 0) {
        DAT_0040f418 = 2;
      }
    }
  }
  return;
}



/* ==== FUN_00401658 @ 00401658 ==== 
 * signature: undefined __register FUN_00401658(int param_1, int param_2, undefined4 * param_3)
 * body: 00401658-004016d4
 */

void FUN_00401658(int param_1,int param_2,undefined4 *param_3)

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
  for (puVar5 = DAT_0040f43c; (undefined4 **)puVar5 != &DAT_0040f43c; puVar5 = (undefined4 *)*puVar5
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
      BVar2 = VirtualFree(lpAddress,(int)pvVar6 - (int)lpAddress,0x4000);
      if (BVar2 == 0) {
        DAT_0040f418 = 2;
      }
    }
  }
  return;
}



/* ==== FUN_004016d5 @ 004016d5 ==== 
 * signature: undefined __register FUN_004016d5(int param_1, int * param_2)
 * body: 004016d5-004016d7
 */

void FUN_004016d5(int param_1,int *param_2)

{
  int *piVar1;
  uint uVar2;
  int aiStack_18 [2];
  
  uVar2 = param_1 + 0x3fffU & 0xffffc000;
  piVar1 = DAT_0040f44c;
  do {
    for (; (int **)piVar1 != &DAT_0040f44c; piVar1 = (int *)*piVar1) {
      if ((int)uVar2 <= piVar1[3]) {
        FUN_004015c4(piVar1[2],uVar2,param_2);
        if (*param_2 == 0) {
          return;
        }
        piVar1[2] = piVar1[2] + param_2[1];
        piVar1[3] = piVar1[3] - param_2[1];
        if (piVar1[3] != 0) {
          return;
        }
        FUN_00401314(piVar1);
        return;
      }
    }
    FUN_00401430(uVar2,param_2);
    if (*param_2 == 0) {
      return;
    }
    FUN_0040132c((int *)&DAT_0040f44c,param_2,aiStack_18);
    piVar1 = DAT_0040f44c;
  } while (aiStack_18[0] != 0);
  FUN_0040150c((LPVOID)*param_2,param_2[1],aiStack_18);
  *param_2 = 0;
  return;
}



/* ==== FUN_004016d8 @ 004016d8 ==== 
 * signature: undefined __register FUN_004016d8(int param_1, int * param_2)
 * body: 004016d8-00401765
 */

void FUN_004016d8(int param_1,int *param_2)

{
  int *piVar1;
  uint uVar2;
  int local_18 [2];
  
  uVar2 = param_1 + 0x3fffU & 0xffffc000;
  piVar1 = DAT_0040f44c;
  do {
    for (; (int **)piVar1 != &DAT_0040f44c; piVar1 = (int *)*piVar1) {
      if ((int)uVar2 <= piVar1[3]) {
        FUN_004015c4(piVar1[2],uVar2,param_2);
        if (*param_2 == 0) {
          return;
        }
        piVar1[2] = piVar1[2] + param_2[1];
        piVar1[3] = piVar1[3] - param_2[1];
        if (piVar1[3] != 0) {
          return;
        }
        FUN_00401314(piVar1);
        return;
      }
    }
    FUN_00401430(uVar2,param_2);
    if (*param_2 == 0) {
      return;
    }
    FUN_0040132c((int *)&DAT_0040f44c,param_2,local_18);
    piVar1 = DAT_0040f44c;
  } while (local_18[0] != 0);
  FUN_0040150c((LPVOID)*param_2,param_2[1],local_18);
  *param_2 = 0;
  return;
}



/* ==== FUN_00401766 @ 00401766 ==== 
 * signature: undefined __register FUN_00401766(LPVOID param_1, int param_2, int * param_3)
 * body: 00401766-00401767
 */

void FUN_00401766(LPVOID param_1,int param_2,int *param_3)

{
  int *piVar1;
  uint uVar2;
  LPVOID pvStack_20;
  int iStack_1c;
  int aiStack_18 [2];
  
  uVar2 = param_2 + 0x3fffU & 0xffffc000;
  piVar1 = DAT_0040f44c;
LAB_0040178e:
  do {
    for (; ((int **)piVar1 != &DAT_0040f44c && (param_1 != (LPVOID)piVar1[2]));
        piVar1 = (int *)*piVar1) {
    }
    if (param_1 == (LPVOID)piVar1[2]) {
      if ((int)uVar2 <= piVar1[3]) goto LAB_0040183b;
      FUN_00401494((LPVOID)(piVar1[2] + piVar1[3]),uVar2 - piVar1[3],(int *)&pvStack_20);
      if (pvStack_20 != (LPVOID)0x0) {
        FUN_0040132c((int *)&DAT_0040f44c,(int *)&pvStack_20,aiStack_18);
        piVar1 = DAT_0040f44c;
        if (aiStack_18[0] == 0) {
          FUN_0040150c(pvStack_20,iStack_1c,aiStack_18);
          *param_3 = 0;
          return;
        }
        goto LAB_0040178e;
      }
    }
    FUN_00401494(param_1,uVar2,(int *)&pvStack_20);
    if (pvStack_20 == (LPVOID)0x0) {
LAB_0040183b:
      if ((param_1 != (LPVOID)piVar1[2]) || (piVar1[3] < (int)uVar2)) {
        *param_3 = 0;
        return;
      }
      FUN_004015c4((uint)piVar1[2],uVar2,param_3);
      if (*param_3 == 0) {
        return;
      }
      piVar1[2] = piVar1[2] + param_3[1];
      piVar1[3] = piVar1[3] - param_3[1];
      if (piVar1[3] != 0) {
        return;
      }
      FUN_00401314(piVar1);
      return;
    }
    FUN_0040132c((int *)&DAT_0040f44c,(int *)&pvStack_20,aiStack_18);
    piVar1 = DAT_0040f44c;
    if (aiStack_18[0] == 0) {
      FUN_0040150c(pvStack_20,iStack_1c,aiStack_18);
      *param_3 = 0;
      return;
    }
  } while( true );
}



/* ==== FUN_00401768 @ 00401768 ==== 
 * signature: undefined __register FUN_00401768(LPVOID param_1, int param_2, int * param_3)
 * body: 00401768-0040188a
 */

void FUN_00401768(LPVOID param_1,int param_2,int *param_3)

{
  int *piVar1;
  uint uVar2;
  LPVOID local_20;
  int local_1c;
  int local_18 [2];
  
  uVar2 = param_2 + 0x3fffU & 0xffffc000;
  piVar1 = DAT_0040f44c;
LAB_0040178e:
  do {
    for (; ((int **)piVar1 != &DAT_0040f44c && (param_1 != (LPVOID)piVar1[2]));
        piVar1 = (int *)*piVar1) {
    }
    if (param_1 == (LPVOID)piVar1[2]) {
      if ((int)uVar2 <= piVar1[3]) goto LAB_0040183b;
      FUN_00401494((LPVOID)(piVar1[2] + piVar1[3]),uVar2 - piVar1[3],(int *)&local_20);
      if (local_20 != (LPVOID)0x0) {
        FUN_0040132c((int *)&DAT_0040f44c,(int *)&local_20,local_18);
        piVar1 = DAT_0040f44c;
        if (local_18[0] == 0) {
          FUN_0040150c(local_20,local_1c,local_18);
          *param_3 = 0;
          return;
        }
        goto LAB_0040178e;
      }
    }
    FUN_00401494(param_1,uVar2,(int *)&local_20);
    if (local_20 == (LPVOID)0x0) {
LAB_0040183b:
      if ((param_1 != (LPVOID)piVar1[2]) || (piVar1[3] < (int)uVar2)) {
        *param_3 = 0;
        return;
      }
      FUN_004015c4((uint)piVar1[2],uVar2,param_3);
      if (*param_3 == 0) {
        return;
      }
      piVar1[2] = piVar1[2] + param_3[1];
      piVar1[3] = piVar1[3] - param_3[1];
      if (piVar1[3] != 0) {
        return;
      }
      FUN_00401314(piVar1);
      return;
    }
    FUN_0040132c((int *)&DAT_0040f44c,(int *)&local_20,local_18);
    piVar1 = DAT_0040f44c;
    if (local_18[0] == 0) {
      FUN_0040150c(local_20,local_1c,local_18);
      *param_3 = 0;
      return;
    }
  } while( true );
}



/* ==== FUN_0040188c @ 0040188c ==== 
 * signature: undefined __register FUN_0040188c(int param_1, int param_2, int * param_3)
 * body: 0040188c-00401917
 */

void FUN_0040188c(int param_1,int param_2,int *param_3)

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
    FUN_00401658(uVar1,uVar2 - uVar1,param_3);
    FUN_0040132c(&DAT_0040f44c,param_3,(int *)&local_1c);
    if (local_1c != (LPVOID)0x0) {
      FUN_0040150c(local_1c,local_18,&local_14);
      local_1c = local_14;
      local_18 = local_10;
    }
    if (local_1c != (LPVOID)0x0) {
      FUN_004013a0(&DAT_0040f44c,(uint *)&local_1c);
    }
  }
  else {
    *param_3 = 0;
  }
  return;
}



/* ==== FUN_00401918 @ 00401918 ==== 
 * signature: undefined __register FUN_00401918(void)
 * body: 00401918-004019cd
 */

void FUN_00401918(void)

{
  int iVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_10;
  
  uStack_10 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_10;
  InitializeCriticalSection((LPCRITICAL_SECTION)&DAT_0040f41c);
  if (DAT_0040f032 != '\0') {
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_0040f41c);
  }
  FUN_004012dc(0x40f43c);
  FUN_004012dc(0x40f44c);
  FUN_004012dc(0x40f478);
  DAT_0040f474 = LocalAlloc(0,0xff8);
  if (DAT_0040f474 != (HLOCAL)0x0) {
    iVar1 = 3;
    do {
      *(undefined4 *)((int)DAT_0040f474 + iVar1 * 4 + -0xc) = 0;
      iVar1 = iVar1 + 1;
    } while (iVar1 != 0x401);
    DAT_0040f460 = &DAT_0040f45c;
    DAT_0040f45c = &DAT_0040f45c;
    DAT_0040f468 = &DAT_0040f45c;
    DAT_0040f415 = 1;
  }
  *in_FS_OFFSET = uStack_10;
  if (DAT_0040f032 != '\0') {
    uStack_10 = 0x4019cd;
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_0040f41c);
  }
  return;
}



/* ==== thunk_FUN_00402de0 @ 004019ce ==== 
 * signature: undefined4 __register thunk_FUN_00402de0(void)
 * body: 004019ce-004019d2
 * thunk to: FUN_00402de0
 */

undefined4 thunk_FUN_00402de0(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402de0();
  return uVar1;
}



/* ==== FUN_004019d3 @ 004019d3 ==== 
 * signature: undefined __register FUN_004019d3(void)
 * body: 004019d3-004019d4
 */

void FUN_004019d3(void)

{
  if (DAT_0040f032 != '\0') {
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_0040f41c);
  }
  return;
}



/* ==== FUN_004019d5 @ 004019d5 ==== 
 * signature: undefined1 __register FUN_004019d5(void)
 * body: 004019d5-004019db
 */

undefined1 FUN_004019d5(void)

{
  return DAT_0040f415;
}



/* ==== FUN_004019dc @ 004019dc ==== 
 * signature: undefined __register FUN_004019dc(void)
 * body: 004019dc-00401ab3;00401abb-00401abd
 */

void FUN_004019dc(void)

{
  undefined4 *puVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_14;
  
  if (DAT_0040f415 == '\0') {
    return;
  }
  uStack_14 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_14;
  if (DAT_0040f032 != '\0') {
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_0040f41c);
  }
  DAT_0040f415 = 0;
  LocalFree(DAT_0040f474);
  DAT_0040f474 = (HLOCAL)0x0;
  for (puVar1 = DAT_0040f43c; (undefined4 **)puVar1 != &DAT_0040f43c; puVar1 = (undefined4 *)*puVar1
      ) {
    VirtualFree((LPVOID)puVar1[2],0,0x8000);
  }
  FUN_004012dc(0x40f43c);
  FUN_004012dc(0x40f44c);
  FUN_004012dc(0x40f478);
  puVar1 = DAT_0040f434;
  while (puVar1 != (undefined4 *)0x0) {
    DAT_0040f434 = (undefined4 *)*puVar1;
    LocalFree(puVar1);
    puVar1 = DAT_0040f434;
  }
  DAT_0040f434 = puVar1;
  *in_FS_OFFSET = uStack_14;
  if (DAT_0040f032 != '\0') {
    uStack_14 = 0x401aa9;
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_0040f41c);
  }
  uStack_14 = 0x401ab3;
  DeleteCriticalSection((LPCRITICAL_SECTION)&DAT_0040f41c);
  return;
}



/* ==== thunk_FUN_00402de0 @ 00401ab4 ==== 
 * signature: undefined4 __register thunk_FUN_00402de0(void)
 * body: 00401ab4-00401ab8
 * thunk to: FUN_00402de0
 */

undefined4 thunk_FUN_00402de0(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402de0();
  return uVar1;
}



/* ==== FUN_00401ab9 @ 00401ab9 ==== 
 * signature: undefined __register FUN_00401ab9(void)
 * body: 00401ab9-00401aba
 */

void FUN_00401ab9(void)

{
  if (DAT_0040f032 != '\0') {
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_0040f41c);
  }
  DeleteCriticalSection((LPCRITICAL_SECTION)&DAT_0040f41c);
  return;
}



/* ==== FUN_00401abe @ 00401abe ==== 
 * signature: undefined __register FUN_00401abe(int * param_1)
 * body: 00401abe-00401abf
 */

void FUN_00401abe(int *param_1)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  
  if (param_1 == DAT_0040f468) {
    DAT_0040f468 = (int *)param_1[1];
  }
  piVar1 = (int *)param_1[1];
  uVar2 = param_1[2];
  if ((int)uVar2 < 0x1001) {
    if (param_1 != piVar1) {
      *(int **)(DAT_0040f474 + -0xc + (uVar2 & 0xfffffffc)) = piVar1;
      iVar3 = *param_1;
      *piVar1 = iVar3;
      *(int **)(iVar3 + 4) = piVar1;
      return;
    }
    *(undefined4 *)(DAT_0040f474 + -0xc + (uVar2 & 0xfffffffc)) = 0;
  }
  else {
    iVar3 = *param_1;
    *piVar1 = iVar3;
    *(int **)(iVar3 + 4) = piVar1;
  }
  return;
}



/* ==== FUN_00401ac0 @ 00401ac0 ==== 
 * signature: undefined __register FUN_00401ac0(int * param_1)
 * body: 00401ac0-00401b12
 */

void FUN_00401ac0(int *param_1)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  
  if (param_1 == DAT_0040f468) {
    DAT_0040f468 = (int *)param_1[1];
  }
  piVar1 = (int *)param_1[1];
  uVar2 = param_1[2];
  if ((int)uVar2 < 0x1001) {
    if (param_1 != piVar1) {
      *(int **)(DAT_0040f474 + -0xc + (uVar2 & 0xfffffffc)) = piVar1;
      iVar3 = *param_1;
      *piVar1 = iVar3;
      *(int **)(iVar3 + 4) = piVar1;
      return;
    }
    *(undefined4 *)(DAT_0040f474 + -0xc + (uVar2 & 0xfffffffc)) = 0;
  }
  else {
    iVar3 = *param_1;
    *piVar1 = iVar3;
    *(int **)(iVar3 + 4) = piVar1;
  }
  return;
}



/* ==== FUN_00401b14 @ 00401b14 ==== 
 * signature: undefined4 * __register FUN_00401b14(uint param_1)
 * body: 00401b14-00401b42
 */

undefined4 * FUN_00401b14(uint param_1)

{
  undefined4 *puVar1;
  
  puVar1 = DAT_0040f478;
  while( true ) {
    if ((undefined4 **)puVar1 == &DAT_0040f478) {
      DAT_0040f418 = 3;
      return (undefined4 *)0x0;
    }
    if (((uint)puVar1[2] <= param_1) && (param_1 < (uint)(puVar1[2] + puVar1[3]))) break;
    puVar1 = (undefined4 *)*puVar1;
  }
  return puVar1;
}



/* ==== FUN_00401b44 @ 00401b44 ==== 
 * signature: undefined __register FUN_00401b44(uint * param_1, uint param_2)
 * body: 00401b44-00401b73
 */

void FUN_00401b44(uint *param_1,uint param_2)

{
  uint *puVar1;
  
  puVar1 = (uint *)((param_2 - 4) + (int)param_1);
  if (0xf < (int)param_2) {
    *puVar1 = 0x80000007;
    FUN_00401d00(param_1,param_2 - 4);
    return;
  }
  if (3 < (int)param_2) {
    *param_1 = param_2 | 0x80000002;
    *puVar1 = param_2 | 0x80000002;
  }
  return;
}



/* ==== FUN_00401b74 @ 00401b74 ==== 
 * signature: undefined __register FUN_00401b74(int param_1)
 * body: 00401b74-00401b95
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00401b74(int param_1)

{
  _DAT_0040f3fc = _DAT_0040f3fc + 1;
  _DAT_0040f400 = _DAT_0040f400 + ((*(uint *)(param_1 + -4) & 0x7ffffffc) - 4);
  FUN_0040215c(param_1);
  return;
}



/* ==== FUN_00401b96 @ 00401b96 ==== 
 * signature: undefined __register FUN_00401b96(uint * param_1, uint param_2)
 * body: 00401b96-00401b97
 */

void FUN_00401b96(uint *param_1,uint param_2)

{
  if (0xb < (int)param_2) {
    *param_1 = param_2 | 2;
    FUN_00401b74((int)(param_1 + 1));
    return;
  }
  if (3 < (int)param_2) {
    *param_1 = param_2 | 0x80000002;
  }
  *(uint *)((int)param_1 + param_2) = *(uint *)((int)param_1 + param_2) & 0xfffffffe;
  return;
}



/* ==== FUN_00401b98 @ 00401b98 ==== 
 * signature: undefined __register FUN_00401b98(uint * param_1, uint param_2)
 * body: 00401b98-00401bbf
 */

void FUN_00401b98(uint *param_1,uint param_2)

{
  if (0xb < (int)param_2) {
    *param_1 = param_2 | 2;
    FUN_00401b74((int)(param_1 + 1));
    return;
  }
  if (3 < (int)param_2) {
    *param_1 = param_2 | 0x80000002;
  }
  *(uint *)((int)param_1 + param_2) = *(uint *)((int)param_1 + param_2) & 0xfffffffe;
  return;
}



/* ==== FUN_00401bc0 @ 00401bc0 ==== 
 * signature: uint __register FUN_00401bc0(int param_1)
 * body: 00401bc0-00401c2c
 */

uint FUN_00401bc0(int param_1)

{
  uint uVar1;
  uint *puVar2;
  uint uVar3;
  
  uVar1 = *(uint *)(param_1 + -4);
  if ((uVar1 & 0x80000002) != 0x80000002) {
    DAT_0040f418 = 4;
  }
  uVar3 = uVar1 & 0x7ffffffc;
  puVar2 = (uint *)(param_1 - uVar3);
  if (((uVar1 ^ *puVar2) & 0xfffffffe) != 0) {
    DAT_0040f418 = 5;
  }
  if ((*puVar2 & 1) != 0) {
    uVar1 = puVar2[-1];
    if (uVar1 != ((int *)((int)puVar2 - uVar1))[2]) {
      DAT_0040f418 = 6;
    }
    FUN_00401ac0((int *)((int)puVar2 - uVar1));
    uVar3 = uVar3 + uVar1;
  }
  return uVar3;
}



/* ==== FUN_00401c2d @ 00401c2d ==== 
 * signature: uint __register FUN_00401c2d(uint * param_1)
 * body: 00401c2d-00401c2f
 */

uint FUN_00401c2d(uint *param_1)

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
    FUN_00401ac0((int *)param_1);
    uVar3 = uVar3 + param_1[2];
    puVar2 = (uint *)((int)param_1 + param_1[2]);
    *puVar2 = *puVar2 & 0xfffffffe;
  }
  return uVar3;
}



/* ==== FUN_00401c30 @ 00401c30 ==== 
 * signature: uint __register FUN_00401c30(uint * param_1)
 * body: 00401c30-00401c67
 */

uint FUN_00401c30(uint *param_1)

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
    FUN_00401ac0((int *)param_1);
    uVar3 = uVar3 + param_1[2];
    puVar2 = (uint *)((int)param_1 + param_1[2]);
    *puVar2 = *puVar2 & 0xfffffffe;
  }
  return uVar3;
}



/* ==== FUN_00401c68 @ 00401c68 ==== 
 * signature: undefined4 __register FUN_00401c68(uint * param_1, int param_2)
 * body: 00401c68-00401cff
 */

undefined4 FUN_00401c68(uint *param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  uint *puVar4;
  uint local_18;
  int local_14;
  
  piVar2 = FUN_00401b14((uint)param_1);
  iVar1 = piVar2[2];
  if ((iVar1 + piVar2[3]) - (param_2 + (int)param_1) < 0xd) {
    param_2 = (iVar1 + piVar2[3]) - (int)param_1;
  }
  if ((int)param_1 - iVar1 < 0xc) {
    FUN_0040188c(iVar1,(int)param_1 + (param_2 - piVar2[2]),(int *)&local_18);
  }
  else {
    FUN_0040188c((int)(param_1 + 1),param_2 + -4,(int *)&local_18);
  }
  if (local_18 == 0) {
    uVar3 = 0;
  }
  else {
    FUN_00401b44(param_1,local_18 - (int)param_1);
    puVar4 = (uint *)(local_18 + local_14);
    if (puVar4 < (uint *)(piVar2[2] + piVar2[3])) {
      FUN_00401b98(puVar4,(int)param_1 + (param_2 - (int)puVar4));
    }
    uVar3 = FUN_004013a0(piVar2,&local_18);
    uVar3 = CONCAT31((int3)((uint)uVar3 >> 8),1);
  }
  return uVar3;
}



/* ==== FUN_00401d00 @ 00401d00 ==== 
 * signature: undefined __register FUN_00401d00(uint * param_1, uint param_2)
 * body: 00401d00-00401d7d
 */

void FUN_00401d00(uint *param_1,uint param_2)

{
  uint *puVar1;
  uint uVar2;
  uint *puVar3;
  undefined4 uVar4;
  
  param_1[2] = param_2;
  *(uint *)((int)param_1 + (param_2 - 4)) = param_2;
  if ((int)param_2 < 0x1001) {
    puVar1 = *(uint **)(DAT_0040f474 + -0xc + (param_2 >> 2) * 4);
    if (puVar1 == (uint *)0x0) {
      *(uint **)(DAT_0040f474 + -0xc + (param_2 >> 2) * 4) = param_1;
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
    if ((0x3bff < (int)param_2) && (uVar4 = FUN_00401c68(param_1,param_2), (char)uVar4 != '\0')) {
      return;
    }
    puVar1 = DAT_0040f468;
    uVar2 = *DAT_0040f468;
    puVar3 = param_1;
    param_1[1] = (uint)DAT_0040f468;
    DAT_0040f468 = puVar3;
    *param_1 = uVar2;
    *puVar1 = (uint)param_1;
    *(uint **)(uVar2 + 4) = param_1;
  }
  return;
}



/* ==== FUN_00401d7e @ 00401d7e ==== 
 * signature: undefined4 __register FUN_00401d7e(undefined4 param_1)
 * body: 00401d7e-00401d7f
 */

undefined4 FUN_00401d7e(undefined4 param_1)

{
  if (0 < (int)DAT_0040f46c) {
    if ((int)DAT_0040f46c < 0xc) {
      DAT_0040f418 = 7;
    }
    else {
      *DAT_0040f470 = DAT_0040f46c | 2;
      FUN_00401b74((int)(DAT_0040f470 + 1));
      DAT_0040f470 = (uint *)0x0;
      param_1 = 0;
      DAT_0040f46c = 0;
    }
  }
  return param_1;
}



/* ==== FUN_00401d80 @ 00401d80 ==== 
 * signature: undefined __register FUN_00401d80(void)
 * body: 00401d80-00401dc9
 */

void FUN_00401d80(void)

{
  if (0 < (int)DAT_0040f46c) {
    if ((int)DAT_0040f46c < 0xc) {
      DAT_0040f418 = 7;
    }
    else {
      *DAT_0040f470 = DAT_0040f46c | 2;
      FUN_00401b74((int)(DAT_0040f470 + 1));
      DAT_0040f470 = (uint *)0x0;
      DAT_0040f46c = 0;
    }
  }
  return;
}



/* ==== FUN_00401dca @ 00401dca ==== 
 * signature: undefined4 __register FUN_00401dca(uint * param_1)
 * body: 00401dca-00401dcb
 */

undefined4 FUN_00401dca(uint *param_1)

{
  undefined4 uVar1;
  uint uVar2;
  uint uStack_1c;
  uint uStack_18;
  uint uStack_14;
  int iStack_10;
  
  uStack_1c = *param_1;
  uStack_18 = param_1[1];
  FUN_00401d80();
  FUN_0040132c(&DAT_0040f478,(int *)&uStack_1c,(int *)&uStack_14);
  if (uStack_14 == 0) {
    uVar1 = 0;
  }
  else {
    if (uStack_14 < uStack_1c) {
      uVar2 = FUN_00401bc0(uStack_1c);
      uStack_1c = uStack_1c - uVar2;
      uStack_18 = uStack_18 + uVar2;
    }
    if ((uint *)(uStack_1c + uStack_18) < (uint *)(uStack_14 + iStack_10)) {
      uVar2 = FUN_00401c30((uint *)(uStack_1c + uStack_18));
      uStack_18 = uStack_18 + uVar2;
    }
    if ((uint *)(uStack_14 + iStack_10) == (uint *)(uStack_1c + uStack_18)) {
      FUN_00401b44((uint *)(uStack_1c + uStack_18) + -1,4);
      uStack_18 = uStack_18 - 4;
    }
    DAT_0040f470 = uStack_1c;
    DAT_0040f46c = uStack_18;
    uVar1 = CONCAT31((int3)(uStack_18 >> 8),1);
  }
  return uVar1;
}



/* ==== FUN_00401dcc @ 00401dcc ==== 
 * signature: undefined4 __register FUN_00401dcc(uint * param_1)
 * body: 00401dcc-00401e54
 */

undefined4 FUN_00401dcc(uint *param_1)

{
  undefined4 uVar1;
  uint uVar2;
  uint local_1c;
  uint local_18;
  uint local_14;
  int local_10;
  
  local_1c = *param_1;
  local_18 = param_1[1];
  FUN_00401d80();
  FUN_0040132c(&DAT_0040f478,(int *)&local_1c,(int *)&local_14);
  if (local_14 == 0) {
    uVar1 = 0;
  }
  else {
    if (local_14 < local_1c) {
      uVar2 = FUN_00401bc0(local_1c);
      local_1c = local_1c - uVar2;
      local_18 = local_18 + uVar2;
    }
    if ((uint *)(local_1c + local_18) < (uint *)(local_14 + local_10)) {
      uVar2 = FUN_00401c30((uint *)(local_1c + local_18));
      local_18 = local_18 + uVar2;
    }
    if ((uint *)(local_14 + local_10) == (uint *)(local_1c + local_18)) {
      FUN_00401b44((uint *)(local_1c + local_18) + -1,4);
      local_18 = local_18 - 4;
    }
    DAT_0040f470 = local_1c;
    DAT_0040f46c = local_18;
    uVar1 = CONCAT31((int3)(local_18 >> 8),1);
  }
  return uVar1;
}



/* ==== FUN_00401e55 @ 00401e55 ==== 
 * signature: undefined4 __register FUN_00401e55(int param_1)
 * body: 00401e55-00401e57
 */

undefined4 FUN_00401e55(int param_1)

{
  undefined4 uVar1;
  uint auStack_c [2];
  
  FUN_004016d8(param_1 + 4,(int *)auStack_c);
  if ((auStack_c[0] != 0) && (uVar1 = FUN_00401dcc(auStack_c), (char)uVar1 != '\0')) {
    return CONCAT31((int3)((uint)uVar1 >> 8),1);
  }
  return 0;
}



/* ==== FUN_00401e58 @ 00401e58 ==== 
 * signature: undefined4 __register FUN_00401e58(int param_1)
 * body: 00401e58-00401e82
 */

undefined4 FUN_00401e58(int param_1)

{
  undefined4 uVar1;
  uint local_c [2];
  
  FUN_004016d8(param_1 + 4,(int *)local_c);
  if ((local_c[0] != 0) && (uVar1 = FUN_00401dcc(local_c), (char)uVar1 != '\0')) {
    return CONCAT31((int3)((uint)uVar1 >> 8),1);
  }
  return 0;
}



/* ==== FUN_00401e84 @ 00401e84 ==== 
 * signature: undefined4 __register FUN_00401e84(LPVOID param_1, int param_2)
 * body: 00401e84-00401eb4
 */

undefined4 FUN_00401e84(LPVOID param_1,int param_2)

{
  undefined4 uVar1;
  uint local_10 [2];
  
  FUN_00401768(param_1,param_2 + 4,(int *)local_10);
  if ((local_10[0] != 0) && (uVar1 = FUN_00401dcc(local_10), (char)uVar1 != '\0')) {
    return CONCAT31((int3)((uint)uVar1 >> 8),1);
  }
  return 0;
}



/* ==== FUN_00401eb5 @ 00401eb5 ==== 
 * signature: int __register FUN_00401eb5(uint param_1)
 * body: 00401eb5-00401eb7
 */

int FUN_00401eb5(uint param_1)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = param_1 >> 2;
  if (uVar2 < 0x401) {
    do {
      iVar1 = *(int *)(DAT_0040f474 + -0xc + uVar2 * 4);
      if (iVar1 != 0) {
        return iVar1;
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 != 0x401);
  }
  return 0;
}



/* ==== FUN_00401eb8 @ 00401eb8 ==== 
 * signature: int __register FUN_00401eb8(uint param_1)
 * body: 00401eb8-00401edc
 */

int FUN_00401eb8(uint param_1)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = param_1 >> 2;
  if (uVar2 < 0x401) {
    do {
      iVar1 = *(int *)(DAT_0040f474 + -0xc + uVar2 * 4);
      if (iVar1 != 0) {
        return iVar1;
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 != 0x401);
  }
  return 0;
}



/* ==== FUN_00401edd @ 00401edd ==== 
 * signature: uint * __register FUN_00401edd(uint param_1)
 * body: 00401edd-00401edf
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint * FUN_00401edd(uint param_1)

{
  uint *puVar1;
  uint *puVar2;
  undefined4 uVar3;
  uint uVar4;
  
  while ((puVar1 = DAT_0040f468, puVar2 = DAT_0040f460, (int)DAT_0040f460[2] < (int)param_1 &&
         (uVar4 = DAT_0040f468[2], puVar2 = DAT_0040f468, (int)uVar4 < (int)param_1))) {
    DAT_0040f468[2] = param_1;
    puVar2 = puVar1;
    do {
      puVar2 = (uint *)puVar2[1];
    } while ((int)puVar2[2] < (int)param_1);
    DAT_0040f468[2] = uVar4;
    puVar1 = puVar2;
    if ((puVar2 != DAT_0040f468) ||
       (((int)param_1 < 0x1001 &&
        (puVar2 = (uint *)FUN_00401eb8(param_1), puVar1 = DAT_0040f468, puVar2 != (uint *)0x0))))
    break;
    uVar3 = FUN_00401e58(param_1);
    puVar2 = DAT_0040f470;
    if ((char)uVar3 == '\0') {
      return (uint *)0x0;
    }
    if ((int)param_1 <= DAT_0040f46c) {
      DAT_0040f46c = DAT_0040f46c - param_1;
      if (DAT_0040f46c < 0xc) {
        param_1 = param_1 + DAT_0040f46c;
        DAT_0040f46c = 0;
      }
      DAT_0040f470 = (uint *)((int)DAT_0040f470 + param_1);
      *puVar2 = param_1 | 2;
      _DAT_0040f3fc = _DAT_0040f3fc + 1;
      _DAT_0040f400 = _DAT_0040f400 + (param_1 - 4);
      return puVar2 + 1;
    }
  }
  DAT_0040f468 = puVar1;
  FUN_00401ac0((int *)puVar2);
  uVar4 = puVar2[2];
  if ((int)(uVar4 - param_1) < 0xc) {
    if (puVar2 == DAT_0040f468) {
      DAT_0040f468 = (uint *)puVar2[1];
    }
    *(uint *)((int)puVar2 + uVar4) = *(uint *)((int)puVar2 + uVar4) & 0xfffffffe;
  }
  else {
    FUN_00401d00((uint *)((int)puVar2 + param_1),uVar4 - param_1);
    uVar4 = param_1;
  }
  *puVar2 = uVar4 | 2;
  _DAT_0040f3fc = _DAT_0040f3fc + 1;
  _DAT_0040f400 = _DAT_0040f400 + (uVar4 - 4);
  return puVar2 + 1;
}



/* ==== FUN_00401ee0 @ 00401ee0 ==== 
 * signature: uint * __register FUN_00401ee0(uint param_1)
 * body: 00401ee0-00401fd3
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint * FUN_00401ee0(uint param_1)

{
  uint *puVar1;
  uint *puVar2;
  undefined4 uVar3;
  uint uVar4;
  
  while ((puVar1 = DAT_0040f468, puVar2 = DAT_0040f460, (int)DAT_0040f460[2] < (int)param_1 &&
         (uVar4 = DAT_0040f468[2], puVar2 = DAT_0040f468, (int)uVar4 < (int)param_1))) {
    DAT_0040f468[2] = param_1;
    puVar2 = puVar1;
    do {
      puVar2 = (uint *)puVar2[1];
    } while ((int)puVar2[2] < (int)param_1);
    DAT_0040f468[2] = uVar4;
    puVar1 = puVar2;
    if ((puVar2 != DAT_0040f468) ||
       (((int)param_1 < 0x1001 &&
        (puVar2 = (uint *)FUN_00401eb8(param_1), puVar1 = DAT_0040f468, puVar2 != (uint *)0x0))))
    break;
    uVar3 = FUN_00401e58(param_1);
    puVar2 = DAT_0040f470;
    if ((char)uVar3 == '\0') {
      return (uint *)0x0;
    }
    if ((int)param_1 <= DAT_0040f46c) {
      DAT_0040f46c = DAT_0040f46c - param_1;
      if (DAT_0040f46c < 0xc) {
        param_1 = param_1 + DAT_0040f46c;
        DAT_0040f46c = 0;
      }
      DAT_0040f470 = (uint *)((int)DAT_0040f470 + param_1);
      *puVar2 = param_1 | 2;
      _DAT_0040f3fc = _DAT_0040f3fc + 1;
      _DAT_0040f400 = _DAT_0040f400 + (param_1 - 4);
      return puVar2 + 1;
    }
  }
  DAT_0040f468 = puVar1;
  FUN_00401ac0((int *)puVar2);
  uVar4 = puVar2[2];
  if ((int)(uVar4 - param_1) < 0xc) {
    if (puVar2 == DAT_0040f468) {
      DAT_0040f468 = (uint *)puVar2[1];
    }
    *(uint *)((int)puVar2 + uVar4) = *(uint *)((int)puVar2 + uVar4) & 0xfffffffe;
  }
  else {
    FUN_00401d00((uint *)((int)puVar2 + param_1),uVar4 - param_1);
    uVar4 = param_1;
  }
  *puVar2 = uVar4 | 2;
  _DAT_0040f3fc = _DAT_0040f3fc + 1;
  _DAT_0040f400 = _DAT_0040f400 + (uVar4 - 4);
  return puVar2 + 1;
}



/* ==== FUN_00401fd4 @ 00401fd4 ==== 
 * signature: uint * __register FUN_00401fd4(int param_1)
 * body: 00401fd4-00402147
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint * FUN_00401fd4(int param_1)

{
  uint *puVar1;
  char cVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_24;
  
  if (DAT_0040f415 == '\0') {
    cVar2 = FUN_00401918();
    if (cVar2 == '\0') {
      puVar3 = (uint *)FUN_0040214f();
      return puVar3;
    }
  }
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  if (DAT_0040f032 != '\0') {
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_0040f41c);
  }
  puVar3 = DAT_0040f470;
  uVar5 = param_1 + 7U & 0xfffffffc;
  if ((int)uVar5 < 0xc) {
    uVar5 = 0xc;
  }
  if ((int)uVar5 < 0x1001) {
    uVar4 = uVar5;
    if ((int)uVar5 < 0) {
      uVar4 = uVar5 + 3;
    }
    puVar1 = *(uint **)(DAT_0040f474 + -0xc + ((int)uVar4 >> 2) * 4);
    if (puVar1 != (uint *)0x0) {
      *(uint *)((int)puVar1 + uVar5) = *(uint *)((int)puVar1 + uVar5) & 0xfffffffe;
      puVar3 = (uint *)puVar1[1];
      if (puVar1 == puVar3) {
        uVar4 = uVar5;
        if ((int)uVar5 < 0) {
          uVar4 = uVar5 + 3;
        }
        *(undefined4 *)(DAT_0040f474 + -0xc + ((int)uVar4 >> 2) * 4) = 0;
      }
      else {
        uVar4 = uVar5;
        if ((int)uVar5 < 0) {
          uVar4 = uVar5 + 3;
        }
        *(uint **)(DAT_0040f474 + -0xc + ((int)uVar4 >> 2) * 4) = puVar3;
        uVar4 = *puVar1;
        *(uint **)(uVar4 + 4) = puVar3;
        *puVar3 = uVar4;
      }
      *puVar1 = puVar1[2] | 2;
      _DAT_0040f3fc = _DAT_0040f3fc + 1;
      _DAT_0040f400 = _DAT_0040f400 + (uVar5 - 4);
      FUN_00402f38();
      puVar3 = (uint *)FUN_0040214f();
      return puVar3;
    }
  }
  if ((int)uVar5 <= DAT_0040f46c) {
    DAT_0040f46c = DAT_0040f46c - uVar5;
    if (DAT_0040f46c < 0xc) {
      uVar5 = uVar5 + DAT_0040f46c;
      DAT_0040f46c = 0;
    }
    DAT_0040f470 = (uint *)((int)DAT_0040f470 + uVar5);
    *puVar3 = uVar5 | 2;
    _DAT_0040f3fc = _DAT_0040f3fc + 1;
    _DAT_0040f400 = _DAT_0040f400 + (uVar5 - 4);
    FUN_00402f38();
    puVar3 = (uint *)FUN_0040214f();
    return puVar3;
  }
  FUN_00401ee0(uVar5);
  puVar3 = (uint *)0x0;
  *in_FS_OFFSET = uStack_24;
  if (DAT_0040f032 != '\0') {
    uStack_24 = 0x402147;
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_0040f41c);
  }
  return puVar3;
}



/* ==== thunk_FUN_00402de0 @ 00402148 ==== 
 * signature: undefined4 __register thunk_FUN_00402de0(void)
 * body: 00402148-0040214c
 * thunk to: FUN_00402de0
 */

undefined4 thunk_FUN_00402de0(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402de0();
  return uVar1;
}



/* ==== FUN_0040214d @ 0040214d ==== 
 * signature: undefined __register FUN_0040214d(void)
 * body: 0040214d-0040214e
 */

void FUN_0040214d(void)

{
  if (DAT_0040f032 != '\0') {
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_0040f41c);
  }
  return;
}



/* ==== FUN_0040214f @ 0040214f ==== 
 * signature: undefined4 __register FUN_0040214f(void)
 * body: 0040214f-00402158
 */

undefined4 FUN_0040214f(void)

{
  int unaff_EBP;
  
  return *(undefined4 *)(unaff_EBP + -4);
}



/* ==== FUN_00402159 @ 00402159 ==== 
 * signature: undefined __register FUN_00402159(int param_1)
 * body: 00402159-0040215b
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00402159(int param_1)

{
  uint uVar1;
  char cVar2;
  uint *puVar3;
  uint uVar4;
  uint *puVar5;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  
  DAT_0040f418 = 0;
  if (DAT_0040f415 == '\0') {
    cVar2 = FUN_00401918();
    if (cVar2 == '\0') {
      DAT_0040f418 = 8;
      FUN_004022f5();
      return;
    }
  }
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  if (DAT_0040f032 != '\0') {
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_0040f41c);
  }
  puVar5 = (uint *)(param_1 + -4);
  uVar4 = *puVar5;
  if ((uVar4 & 2) == 0) {
    DAT_0040f418 = 9;
    goto LAB_004022c5;
  }
  _DAT_0040f3fc = _DAT_0040f3fc + -1;
  _DAT_0040f400 = _DAT_0040f400 - ((uVar4 & 0x7ffffffc) - 4);
  if ((uVar4 & 1) != 0) {
    uVar1 = *(uint *)(param_1 + -8);
    if (((int)uVar1 < 0xc) || ((uVar1 & 0x80000003) != 0)) {
      DAT_0040f418 = 10;
      goto LAB_004022c5;
    }
    puVar5 = (uint *)((int)puVar5 - uVar1);
    if (uVar1 != puVar5[2]) {
      DAT_0040f418 = 10;
      goto LAB_004022c5;
    }
    uVar4 = uVar4 + uVar1;
    FUN_00401ac0((int *)puVar5);
  }
  uVar4 = uVar4 & 0x7ffffffc;
  puVar3 = (uint *)((int)puVar5 + uVar4);
  if (puVar3 == DAT_0040f470) {
    DAT_0040f470 = (uint *)((int)DAT_0040f470 - uVar4);
    DAT_0040f46c = DAT_0040f46c + uVar4;
    if (0x3c00 < DAT_0040f46c) {
      FUN_00401d80();
    }
    FUN_00402f38();
    FUN_004022f5();
    return;
  }
  if ((*puVar3 & 2) == 0) {
    if (((puVar3[1] == 0) || (*puVar3 == 0)) || ((int)puVar3[2] < 0xc)) {
      DAT_0040f418 = 0xb;
      goto LAB_004022c5;
    }
    uVar4 = uVar4 + puVar3[2];
    FUN_00401ac0((int *)puVar3);
  }
  else {
    if ((*puVar3 & 0x7ffffffc) < 4) {
      DAT_0040f418 = 0xb;
      goto LAB_004022c5;
    }
    *puVar3 = *puVar3 | 1;
  }
  FUN_00401d00(puVar5,uVar4);
LAB_004022c5:
  *in_FS_OFFSET = uStack_20;
  if (DAT_0040f032 != '\0') {
    uStack_20 = 0x4022ed;
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_0040f41c);
  }
  return;
}



/* ==== FUN_0040215c @ 0040215c ==== 
 * signature: undefined4 __register FUN_0040215c(int param_1)
 * body: 0040215c-004022ed
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0040215c(int param_1)

{
  uint uVar1;
  char cVar2;
  undefined4 uVar3;
  uint *puVar4;
  uint uVar5;
  uint *puVar6;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  
  DAT_0040f418 = 0;
  if (DAT_0040f415 == '\0') {
    cVar2 = FUN_00401918();
    if (cVar2 == '\0') {
      DAT_0040f418 = 8;
      uVar3 = FUN_004022f5();
      return uVar3;
    }
  }
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  if (DAT_0040f032 != '\0') {
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_0040f41c);
  }
  puVar6 = (uint *)(param_1 + -4);
  uVar5 = *puVar6;
  if ((uVar5 & 2) == 0) {
    DAT_0040f418 = 9;
    goto LAB_004022c5;
  }
  _DAT_0040f3fc = _DAT_0040f3fc + -1;
  _DAT_0040f400 = _DAT_0040f400 - ((uVar5 & 0x7ffffffc) - 4);
  if ((uVar5 & 1) != 0) {
    uVar1 = *(uint *)(param_1 + -8);
    if (((int)uVar1 < 0xc) || ((uVar1 & 0x80000003) != 0)) {
      DAT_0040f418 = 10;
      goto LAB_004022c5;
    }
    puVar6 = (uint *)((int)puVar6 - uVar1);
    if (uVar1 != puVar6[2]) {
      DAT_0040f418 = 10;
      goto LAB_004022c5;
    }
    uVar5 = uVar5 + uVar1;
    FUN_00401ac0((int *)puVar6);
  }
  uVar5 = uVar5 & 0x7ffffffc;
  puVar4 = (uint *)((int)puVar6 + uVar5);
  if (puVar4 == DAT_0040f470) {
    DAT_0040f470 = (uint *)((int)DAT_0040f470 - uVar5);
    DAT_0040f46c = DAT_0040f46c + uVar5;
    if (0x3c00 < DAT_0040f46c) {
      FUN_00401d80();
    }
    FUN_00402f38();
    uVar3 = FUN_004022f5();
    return uVar3;
  }
  if ((*puVar4 & 2) == 0) {
    if (((puVar4[1] == 0) || (*puVar4 == 0)) || ((int)puVar4[2] < 0xc)) {
      DAT_0040f418 = 0xb;
      goto LAB_004022c5;
    }
    uVar5 = uVar5 + puVar4[2];
    FUN_00401ac0((int *)puVar4);
  }
  else {
    if ((*puVar4 & 0x7ffffffc) < 4) {
      DAT_0040f418 = 0xb;
      goto LAB_004022c5;
    }
    *puVar4 = *puVar4 | 1;
  }
  FUN_00401d00(puVar6,uVar5);
LAB_004022c5:
  uVar3 = 0;
  *in_FS_OFFSET = uStack_20;
  if (DAT_0040f032 != '\0') {
    uStack_20 = 0x4022ed;
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_0040f41c);
  }
  return uVar3;
}



/* ==== thunk_FUN_00402de0 @ 004022ee ==== 
 * signature: undefined4 __register thunk_FUN_00402de0(void)
 * body: 004022ee-004022f2
 * thunk to: FUN_00402de0
 */

undefined4 thunk_FUN_00402de0(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402de0();
  return uVar1;
}



/* ==== FUN_004022f3 @ 004022f3 ==== 
 * signature: undefined __register FUN_004022f3(void)
 * body: 004022f3-004022f4
 */

void FUN_004022f3(void)

{
  if (DAT_0040f032 != '\0') {
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_0040f41c);
  }
  return;
}



/* ==== FUN_004022f5 @ 004022f5 ==== 
 * signature: undefined4 __register FUN_004022f5(void)
 * body: 004022f5-004022fd
 */

undefined4 FUN_004022f5(void)

{
  int unaff_EBP;
  
  return *(undefined4 *)(unaff_EBP + -4);
}



/* ==== FUN_004022fe @ 004022fe ==== 
 * signature: undefined4 __register FUN_004022fe(int param_1, int param_2)
 * body: 004022fe-004022ff
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_004022fe(int param_1,int param_2)

{
  uint uVar1;
  byte *pbVar2;
  undefined4 uVar3;
  uint *puVar4;
  uint *puVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uStack_18;
  uint uStack_14;
  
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
      uStack_14 = uVar6 - uVar8;
      if ((byte *)((int)puVar5 + uVar8) == DAT_0040f470) {
        if ((int)uStack_14 <= DAT_0040f46c) {
          DAT_0040f46c = DAT_0040f46c - uStack_14;
          DAT_0040f470 = DAT_0040f470 + uStack_14;
          if (DAT_0040f46c < 0xc) {
            DAT_0040f470 = DAT_0040f470 + DAT_0040f46c;
            uVar6 = uVar6 + DAT_0040f46c;
            DAT_0040f46c = 0;
          }
          _DAT_0040f400 = _DAT_0040f400 + (uVar6 - uVar8);
          uVar7 = *puVar5;
          *puVar5 = uVar6 | uVar7 & 0x80000003;
          return CONCAT31((int3)((uVar7 & 0x80000003) >> 8),1);
        }
        FUN_00401d80();
      }
      puVar4 = (uint *)((int)puVar5 + uVar8);
      if ((*puVar4 & 2) == 0) {
        uVar1 = puVar4[2];
        if (uStack_14 <= uVar1) {
          FUN_00401ac0((int *)puVar4);
          uVar1 = uVar1 - uStack_14;
          if ((int)uVar1 < 0xc) {
            puVar4 = (uint *)((int)puVar5 + uVar6 + uVar1);
            *puVar4 = *puVar4 & 0xfffffffe;
            uVar7 = uVar6 + uVar1;
          }
          else {
            FUN_00401d00((uint *)((int)puVar5 + uVar6),uVar1);
          }
          goto LAB_004024af;
        }
        puVar4 = (uint *)((int)puVar4 + uVar1);
        uStack_14 = uStack_14 - uVar1;
      }
    } while (((*puVar4 & 0x80000000) != 0) &&
            (uVar3 = FUN_00401e84((byte *)((*puVar4 & 0x7ffffffc) + (int)puVar4),uStack_14),
            (char)uVar3 != '\0'));
    uVar3 = 0;
  }
  else {
    uStack_18 = uVar8 - uVar6;
    if (pbVar2 == DAT_0040f470) {
      DAT_0040f470 = DAT_0040f470 + -uStack_18;
      DAT_0040f46c = DAT_0040f46c + uStack_18;
      if (DAT_0040f46c < 0xc) {
        DAT_0040f470 = DAT_0040f470 + uStack_18;
        DAT_0040f46c = DAT_0040f46c - uStack_18;
        uVar7 = uVar8;
      }
    }
    else {
      if ((*pbVar2 & 2) == 0) {
        uStack_18 = uStack_18 + *(int *)(pbVar2 + 8);
        FUN_00401ac0((int *)pbVar2);
      }
      uVar7 = uVar8;
      if (0xb < (int)uStack_18) {
        *(uint *)((int)puVar5 + uVar6) = uStack_18 | 2;
        FUN_00401b74((int)((uint *)((int)puVar5 + uVar6) + 1));
        uVar7 = uVar6;
      }
    }
LAB_004024af:
    _DAT_0040f400 = _DAT_0040f400 + (uVar7 - uVar8);
    uVar6 = *puVar5;
    *puVar5 = uVar7 | uVar6 & 0x80000003;
    uVar3 = CONCAT31((int3)((uVar6 & 0x80000003) >> 8),1);
  }
  return uVar3;
}



/* ==== FUN_00402300 @ 00402300 ==== 
 * signature: undefined4 __register FUN_00402300(int param_1, int param_2)
 * body: 00402300-004024ce
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00402300(int param_1,int param_2)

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
      if ((byte *)((int)puVar5 + uVar8) == DAT_0040f470) {
        if ((int)local_14 <= DAT_0040f46c) {
          DAT_0040f46c = DAT_0040f46c - local_14;
          DAT_0040f470 = DAT_0040f470 + local_14;
          if (DAT_0040f46c < 0xc) {
            DAT_0040f470 = DAT_0040f470 + DAT_0040f46c;
            uVar6 = uVar6 + DAT_0040f46c;
            DAT_0040f46c = 0;
          }
          _DAT_0040f400 = _DAT_0040f400 + (uVar6 - uVar8);
          uVar7 = *puVar5;
          *puVar5 = uVar6 | uVar7 & 0x80000003;
          return CONCAT31((int3)((uVar7 & 0x80000003) >> 8),1);
        }
        FUN_00401d80();
      }
      puVar4 = (uint *)((int)puVar5 + uVar8);
      if ((*puVar4 & 2) == 0) {
        uVar1 = puVar4[2];
        if (local_14 <= uVar1) {
          FUN_00401ac0((int *)puVar4);
          uVar1 = uVar1 - local_14;
          if ((int)uVar1 < 0xc) {
            puVar4 = (uint *)((int)puVar5 + uVar6 + uVar1);
            *puVar4 = *puVar4 & 0xfffffffe;
            uVar7 = uVar6 + uVar1;
          }
          else {
            FUN_00401d00((uint *)((int)puVar5 + uVar6),uVar1);
          }
          goto LAB_004024af;
        }
        puVar4 = (uint *)((int)puVar4 + uVar1);
        local_14 = local_14 - uVar1;
      }
    } while (((*puVar4 & 0x80000000) != 0) &&
            (uVar3 = FUN_00401e84((byte *)((*puVar4 & 0x7ffffffc) + (int)puVar4),local_14),
            (char)uVar3 != '\0'));
    uVar3 = 0;
  }
  else {
    local_18 = uVar8 - uVar6;
    if (pbVar2 == DAT_0040f470) {
      DAT_0040f470 = DAT_0040f470 + -local_18;
      DAT_0040f46c = DAT_0040f46c + local_18;
      if (DAT_0040f46c < 0xc) {
        DAT_0040f470 = DAT_0040f470 + local_18;
        DAT_0040f46c = DAT_0040f46c - local_18;
        uVar7 = uVar8;
      }
    }
    else {
      if ((*pbVar2 & 2) == 0) {
        local_18 = local_18 + *(int *)(pbVar2 + 8);
        FUN_00401ac0((int *)pbVar2);
      }
      uVar7 = uVar8;
      if (0xb < (int)local_18) {
        *(uint *)((int)puVar5 + uVar6) = local_18 | 2;
        FUN_00401b74((int)((uint *)((int)puVar5 + uVar6) + 1));
        uVar7 = uVar6;
      }
    }
LAB_004024af:
    _DAT_0040f400 = _DAT_0040f400 + (uVar7 - uVar8);
    uVar6 = *puVar5;
    *puVar5 = uVar7 | uVar6 & 0x80000003;
    uVar3 = CONCAT31((int3)((uVar6 & 0x80000003) >> 8),1);
  }
  return uVar3;
}



/* ==== FUN_004024d0 @ 004024d0 ==== 
 * signature: undefined4 __register FUN_004024d0(undefined4 * param_1, uint param_2)
 * body: 004024d0-00402581
 */

undefined4 FUN_004024d0(undefined4 *param_1,uint param_2)

{
  char cVar1;
  undefined4 uVar2;
  uint *puVar3;
  uint uVar4;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  
  if ((DAT_0040f415 == '\0') && (cVar1 = FUN_00401918(), cVar1 == '\0')) {
    uVar2 = FUN_00402589();
    return uVar2;
  }
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  if (DAT_0040f032 != '\0') {
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_0040f41c);
  }
  uVar2 = FUN_00402300((int)param_1,param_2);
  if ((char)uVar2 == '\0') {
    puVar3 = FUN_00401fd4(param_2);
    uVar4 = (param_1[-1] & 0x7ffffffc) - 4;
    if ((int)param_2 < (int)uVar4) {
      uVar4 = param_2;
    }
    if (puVar3 != (uint *)0x0) {
      FUN_00402690(param_1,puVar3,uVar4);
      FUN_0040215c((int)param_1);
    }
  }
  uVar2 = 0;
  *in_FS_OFFSET = uStack_20;
  if (DAT_0040f032 != '\0') {
    uStack_20 = 0x402581;
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_0040f41c);
  }
  return uVar2;
}



/* ==== thunk_FUN_00402de0 @ 00402582 ==== 
 * signature: undefined4 __register thunk_FUN_00402de0(void)
 * body: 00402582-00402586
 * thunk to: FUN_00402de0
 */

undefined4 thunk_FUN_00402de0(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402de0();
  return uVar1;
}



/* ==== FUN_00402587 @ 00402587 ==== 
 * signature: undefined __register FUN_00402587(void)
 * body: 00402587-00402588
 */

void FUN_00402587(void)

{
  if (DAT_0040f032 != '\0') {
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_0040f41c);
  }
  return;
}



/* ==== FUN_00402589 @ 00402589 ==== 
 * signature: undefined4 __register FUN_00402589(void)
 * body: 00402589-00402591
 */

undefined4 FUN_00402589(void)

{
  int unaff_EBP;
  
  return *(undefined4 *)(unaff_EBP + -4);
}



/* ==== FUN_00402592 @ 00402592 ==== 
 * signature: undefined __register FUN_00402592(int param_1)
 * body: 00402592-00402593
 */

void FUN_00402592(int param_1)

{
  int iVar1;
  
  if (param_1 != 0) {
    iVar1 = (*(code *)PTR_FUN_0040d004)();
    if (iVar1 == 0) {
      FUN_00402614(1);
      return;
    }
  }
  return;
}



/* ==== FUN_00402594 @ 00402594 ==== 
 * signature: undefined __register FUN_00402594(int param_1)
 * body: 00402594-004025a9
 */

void FUN_00402594(int param_1)

{
  int iVar1;
  
  if (param_1 != 0) {
    iVar1 = (*(code *)PTR_FUN_0040d004)();
    if (iVar1 == 0) {
      FUN_00402614(1);
      return;
    }
  }
  return;
}



/* ==== FUN_004025aa @ 004025aa ==== 
 * signature: undefined __register FUN_004025aa(void)
 * body: 004025aa-004025aa
 */

void FUN_004025aa(void)

{
  return;
}



/* ==== FUN_004025ac @ 004025ac ==== 
 * signature: undefined __register FUN_004025ac(int param_1)
 * body: 004025ac-004025c1
 */

void FUN_004025ac(int param_1)

{
  int iVar1;
  
  if (param_1 != 0) {
    iVar1 = (*(code *)PTR_FUN_0040d008)();
    if (iVar1 != 0) {
      FUN_00402614(CONCAT31((int3)((uint)iVar1 >> 8),2));
      return;
    }
  }
  return;
}



/* ==== FUN_004025c2 @ 004025c2 ==== 
 * signature: undefined __register FUN_004025c2(void)
 * body: 004025c2-004025c2
 */

void FUN_004025c2(void)

{
  return;
}



/* ==== FUN_004025c4 @ 004025c4 ==== 
 * signature: undefined __register FUN_004025c4(int * param_1, int param_2)
 * body: 004025c4-00402610
 */

void FUN_004025c4(int *param_1,int param_2)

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
      FUN_00402614(CONCAT31((int3)((uint)iVar1 >> 8),2));
      return;
    }
    iVar1 = (*(code *)PTR_FUN_0040d00c)(iVar1);
    if (iVar1 != 0) {
      *param_1 = iVar1;
      return;
    }
LAB_004025f5:
    FUN_00402614(1);
    return;
  }
  if (param_2 != 0) {
    iVar1 = (*(code *)PTR_FUN_0040d004)(param_2);
    if (iVar1 == 0) goto LAB_004025f5;
    *param_1 = iVar1;
  }
  return;
}



/* ==== FUN_00402611 @ 00402611 ==== 
 * signature: undefined __register FUN_00402611(uint param_1)
 * body: 00402611-00402613
 */

void FUN_00402611(uint param_1)

{
  uint uVar1;
  UINT UVar2;
  LPVOID pvVar3;
  undefined4 in_stack_00000000;
  
  uVar1 = param_1 & 0x7f;
  if (DAT_0040f004 != (code *)0x0) {
    uVar1 = (*DAT_0040f004)(uVar1,in_stack_00000000);
  }
  UVar2 = CONCAT31((int3)(uVar1 - 1 >> 8),*(undefined1 *)(uVar1 + 0x40263c));
  if ((int)(uVar1 - 1) < 0) {
    pvVar3 = FUN_00403138();
    UVar2 = *(UINT *)((int)pvVar3 + 4);
  }
  FUN_00403f95(UVar2);
  return;
}



/* ==== FUN_00402614 @ 00402614 ==== 
 * signature: undefined __register FUN_00402614(uint param_1)
 * body: 00402614-0040263c
 */

void FUN_00402614(uint param_1)

{
  uint uVar1;
  UINT UVar2;
  LPVOID pvVar3;
  undefined4 in_stack_00000000;
  
  uVar1 = param_1 & 0x7f;
  if (DAT_0040f004 != (code *)0x0) {
    uVar1 = (*DAT_0040f004)(uVar1,in_stack_00000000);
  }
  UVar2 = CONCAT31((int3)(uVar1 - 1 >> 8),*(undefined1 *)(uVar1 + 0x40263c));
  if ((int)(uVar1 - 1) < 0) {
    pvVar3 = FUN_00403138();
    UVar2 = *(UINT *)((int)pvVar3 + 4);
  }
  FUN_00403f95(UVar2);
  return;
}



/* ==== FUN_00402654 @ 00402654 ==== 
 * signature: undefined __register FUN_00402654(void)
 * body: 00402654-0040266f
 */

void FUN_00402654(void)

{
  LPVOID pvVar1;
  
  pvVar1 = FUN_00403138();
  if (*(int *)((int)pvVar1 + 4) == 0) {
    return;
  }
  FUN_00402614(0);
  return;
}



/* ==== FUN_00402670 @ 00402670 ==== 
 * signature: undefined __register FUN_00402670(void)
 * body: 00402670-00402670
 */

void FUN_00402670(void)

{
  return;
}



/* ==== FUN_00402671 @ 00402671 ==== 
 * signature: undefined __register FUN_00402671(undefined4 param_1)
 * body: 00402671-00402673
 */

void FUN_00402671(undefined4 param_1)

{
  LPVOID pvVar1;
  
  pvVar1 = FUN_00403138();
  *(undefined4 *)((int)pvVar1 + 4) = param_1;
  return;
}



/* ==== FUN_00402674 @ 00402674 ==== 
 * signature: undefined __register FUN_00402674(undefined4 param_1)
 * body: 00402674-00402680
 */

void FUN_00402674(undefined4 param_1)

{
  LPVOID pvVar1;
  
  pvVar1 = FUN_00403138();
  *(undefined4 *)((int)pvVar1 + 4) = param_1;
  return;
}



/* ==== FUN_00402681 @ 00402681 ==== 
 * signature: undefined __register FUN_00402681(void)
 * body: 00402681-00402683
 */

void FUN_00402681(void)

{
  DWORD DVar1;
  
  DVar1 = GetLastError();
  FUN_00402674(DVar1);
  return;
}



/* ==== FUN_00402684 @ 00402684 ==== 
 * signature: undefined __register FUN_00402684(void)
 * body: 00402684-0040268d
 */

void FUN_00402684(void)

{
  DWORD DVar1;
  
  DVar1 = GetLastError();
  FUN_00402674(DVar1);
  return;
}



/* ==== FUN_0040268e @ 0040268e ==== 
 * signature: undefined __register FUN_0040268e(void)
 * body: 0040268e-0040268e
 */

void FUN_0040268e(void)

{
  return;
}



/* ==== FUN_00402690 @ 00402690 ==== 
 * signature: undefined __register FUN_00402690(undefined4 * param_1, undefined4 * param_2, uint param_3)
 * body: 00402690-004026cf
 */

void FUN_00402690(undefined4 *param_1,undefined4 *param_2,uint param_3)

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



/* ==== FUN_004026d0 @ 004026d0 ==== 
 * signature: undefined __register FUN_004026d0(void)
 * body: 004026d0-0040270a
 */

void FUN_004026d0(void)

{
  _SYSTEMTIME local_1c;
  
  GetSystemTime(&local_1c);
  DAT_0040f02c = (CONCAT22((short)((uint)local_1c.wHour * 0x3c >> 0x10),
                           (short)((uint)local_1c.wHour * 0x3c) + local_1c.wMinute) * 0x3c +
                 (uint)local_1c.wSecond) * 1000 + (uint)local_1c.wMilliseconds;
  return;
}



/* ==== FUN_0040270c @ 0040270c ==== 
 * signature: int * __register FUN_0040270c(int * param_1, int * param_2, uint param_3)
 * body: 0040270c-0040277a
 */

int * FUN_0040270c(int *param_1,int *param_2,uint param_3)

{
  uint uVar1;
  
  uVar1 = param_3 >> 2;
  do {
    if (uVar1 == 0) {
LAB_0040273c:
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
      goto LAB_0040273c;
    }
    if (param_1[1] != param_2[1]) {
      return param_1;
    }
    param_1 = param_1 + 2;
    param_2 = param_2 + 2;
    uVar1 = uVar1 - 2;
  } while( true );
}



/* ==== FUN_0040277c @ 0040277c ==== 
 * signature: undefined __register FUN_0040277c(undefined4 * param_1, uint param_2, undefined1 param_3)
 * body: 0040277c-0040279a
 */

void FUN_0040277c(undefined4 *param_1,uint param_2,undefined1 param_3)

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



/* ==== FUN_0040279c @ 0040279c ==== 
 * signature: undefined4 __register FUN_0040279c(uint param_1)
 * body: 0040279c-004027b1
 */

undefined4 FUN_0040279c(uint param_1)

{
  DAT_0040f02c = DAT_0040f02c * 0x8088405 + 1;
  return (int)((ulonglong)param_1 * (ulonglong)DAT_0040f02c >> 0x20);
}



/* ==== FUN_004027b2 @ 004027b2 ==== 
 * signature: undefined __register FUN_004027b2(byte * param_1, int * param_2)
 * body: 004027b2-004027b3
 */

void FUN_004027b2(byte *param_1,int *param_2)

{
  uint uVar1;
  byte bVar2;
  byte bVar3;
  byte *pbVar4;
  byte *pbVar5;
  int iVar6;
  
  pbVar5 = (byte *)0x0;
  if (param_1 == (byte *)0x0) {
LAB_0040280f:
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
      if (bVar2 != 0x24) goto LAB_004027e0;
      bVar2 = *pbVar5;
      pbVar5 = pbVar4 + 2;
      if (bVar2 == 0) goto LAB_0040280f;
      do {
        if (0x60 < bVar2) {
          bVar2 = bVar2 - 0x20;
        }
        bVar3 = bVar2 - 0x30;
        if (9 < bVar3) {
          if (5 < (byte)(bVar2 + 0xbf)) goto LAB_00402816;
          bVar3 = bVar2 - 0x37;
        }
        if (0xfffffff < uVar1) goto LAB_00402816;
        uVar1 = uVar1 * 0x10 + (uint)bVar3;
        bVar2 = *pbVar5;
        pbVar5 = pbVar5 + 1;
      } while (bVar2 != 0);
LAB_00402806:
      iVar6 = 0;
      goto LAB_00402809;
    }
    bVar2 = *pbVar5;
    pbVar5 = pbVar4 + 2;
LAB_004027e0:
    if (bVar2 != 0) {
      do {
        if ((9 < (byte)(bVar2 - 0x30)) || (0xccccccc < uVar1)) goto LAB_00402816;
        uVar1 = uVar1 * 10 + (uint)(byte)(bVar2 - 0x30);
        bVar2 = *pbVar5;
        pbVar5 = pbVar5 + 1;
      } while (bVar2 != 0);
      if (-1 < (int)uVar1) goto LAB_00402806;
    }
  }
LAB_00402816:
  iVar6 = (int)pbVar5 - (int)param_1;
LAB_00402809:
  *param_2 = iVar6;
  return;
}



/* ==== FUN_004027b4 @ 004027b4 ==== 
 * signature: undefined __register FUN_004027b4(byte * param_1, int * param_2)
 * body: 004027b4-0040285a
 */

void FUN_004027b4(byte *param_1,int *param_2)

{
  uint uVar1;
  byte bVar2;
  byte bVar3;
  byte *pbVar4;
  byte *pbVar5;
  int iVar6;
  
  pbVar5 = (byte *)0x0;
  if (param_1 == (byte *)0x0) {
LAB_0040280f:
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
      if (bVar2 != 0x24) goto LAB_004027e0;
      bVar2 = *pbVar5;
      pbVar5 = pbVar4 + 2;
      if (bVar2 == 0) goto LAB_0040280f;
      do {
        if (0x60 < bVar2) {
          bVar2 = bVar2 - 0x20;
        }
        bVar3 = bVar2 - 0x30;
        if (9 < bVar3) {
          if (5 < (byte)(bVar2 + 0xbf)) goto LAB_00402816;
          bVar3 = bVar2 - 0x37;
        }
        if (0xfffffff < uVar1) goto LAB_00402816;
        uVar1 = uVar1 * 0x10 + (uint)bVar3;
        bVar2 = *pbVar5;
        pbVar5 = pbVar5 + 1;
      } while (bVar2 != 0);
LAB_00402806:
      iVar6 = 0;
      goto LAB_00402809;
    }
    bVar2 = *pbVar5;
    pbVar5 = pbVar4 + 2;
LAB_004027e0:
    if (bVar2 != 0) {
      do {
        if ((9 < (byte)(bVar2 - 0x30)) || (0xccccccc < uVar1)) goto LAB_00402816;
        uVar1 = uVar1 * 10 + (uint)(byte)(bVar2 - 0x30);
        bVar2 = *pbVar5;
        pbVar5 = pbVar5 + 1;
      } while (bVar2 != 0);
      if (-1 < (int)uVar1) goto LAB_00402806;
    }
  }
LAB_00402816:
  iVar6 = (int)pbVar5 - (int)param_1;
LAB_00402809:
  *param_2 = iVar6;
  return;
}



/* ==== FUN_0040285b @ 0040285b ==== 
 * signature: undefined __register FUN_0040285b(void)
 * body: 0040285b-0040285b
 */

void FUN_0040285b(void)

{
  return;
}



/* ==== FUN_0040285c @ 0040285c ==== 
 * signature: undefined __register FUN_0040285c(void)
 * body: 0040285c-00402865
 */

void FUN_0040285c(void)

{
  return;
}



/* ==== FUN_00402866 @ 00402866 ==== 
 * signature: undefined4 __register FUN_00402866(undefined4 * param_1)
 * body: 00402866-00402867
 */

undefined4 FUN_00402866(undefined4 *param_1)

{
  return *param_1;
}



/* ==== TObject.ClassType @ 00402868 ==== 
 * signature: undefined4 __register TObject.ClassType(undefined4 * param_1)
 * body: 00402868-0040286a
 * note: Name source: TObject.ClassType
 */

/* Name source: TObject.ClassType */

undefined4 TObject_ClassType(undefined4 *param_1)

{
  return *param_1;
}



/* ==== TObject.ClassName @ 0040286c ==== 
 * signature: undefined __register TObject.ClassName(int param_1, byte * param_2)
 * body: 0040286c-0040287c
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



/* ==== FUN_0040287d @ 0040287d ==== 
 * signature: undefined1 __register FUN_0040287d(int param_1, int param_2)
 * body: 0040287d-0040287f
 */

undefined1 FUN_0040287d(int param_1,int param_2)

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
        if ((char)((ushort)sVar2 >> 8) != '\0') goto LAB_004028a3;
        uVar1 = uVar1 - 1;
      } while (uVar1 != 0);
      sVar2 = sVar2 + 1;
    }
  }
LAB_004028a3:
  return (char)sVar2;
}



/* ==== TObject.ClassNameIs @ 00402880 ==== 
 * signature: undefined1 __register TObject.ClassNameIs(int param_1, int param_2)
 * body: 00402880-004028a6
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
        if ((char)((ushort)sVar2 >> 8) != '\0') goto LAB_004028a3;
        uVar1 = uVar1 - 1;
      } while (uVar1 != 0);
      sVar2 = sVar2 + 1;
    }
  }
LAB_004028a3:
  return (char)sVar2;
}



/* ==== TObject.ClassParent @ 004028a8 ==== 
 * signature: undefined4 __register TObject.ClassParent(int param_1)
 * body: 004028a8-004028ab
 * note: Name source: TObject.ClassParent
 */

/* Name source: TObject.ClassParent */

undefined4 TObject_ClassParent(int param_1)

{
  return *(undefined4 *)(param_1 + -0x14);
}



/* ==== TObject.NewInstance @ 004028ac ==== 
 * signature: int * __register TObject.NewInstance(int param_1)
 * body: 004028ac-004028d1
 * note: Name source: TObject.NewInstance,TObject.NewInstance,Exception.NewInstance,EAbort.NewInstance,EOutOfMemory.NewInstance,EInOutError.NewInstance,EIntError.NewInstance,EDivByZero.NewInstance,ERangeError.NewInstance,EIntOverflow.NewInstance,EMathError.NewInstance,EInvalidOp.NewInstance,EZeroDivide.NewInstance,EOverflow.NewInstance,EUnderflow.NewInstance,EInvalidPointer.NewInstance,EInvalidCast.NewInstance,EConvertError.NewInstance,EAccessViolation.NewInstance,EPrivilege.NewInstance,EStackOverflow.NewInstance,EControlC.NewInstance,EVariantError.NewInstance,EExternalException.NewInstance,EZlibError.NewInstance,EZlibDataError.NewInstance,EZlibInternalError.NewInstance
 */

/* Name source:
   TObject.NewInstance,TObject.NewInstance,Exception.NewInstance,EAbort.NewInstance,EOutOfMemory.NewInstance,EInOutError.NewInstance,EIntError.NewInstance,EDivByZero.NewInstance,ERangeError.NewInstance,EIntOverflow.NewInstance,EMathError.NewInstance,EInvalidOp.NewInstance,EZeroDivide.NewInstance,EOverflow.NewInstance,EUnderflow.NewInstance,EInvalidPointer.NewInstance,EInvalidCast.NewInstance,EConvertError.NewInstance,EAccessViolation.NewInstance,EPrivilege.NewInstance,EStackOverflow.NewInstance,EControlC.NewInstance,EVariantError.NewInstance,EExternalException.NewInstance,EZlibError.NewInstance,EZlibDataError.NewInstance,EZlibInternalError.NewInstance
    */

int * TObject_NewInstance(int param_1)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  byte bVar5;
  
  bVar5 = 0;
  piVar1 = (int *)FUN_00402594(*(int *)(param_1 + -0x18));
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



/* ==== FUN_004028d2 @ 004028d2 ==== 
 * signature: undefined __register FUN_004028d2(int * param_1)
 * body: 004028d2-004028d3
 */

void FUN_004028d2(int *param_1)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = *param_1;
  do {
    piVar1 = (int *)(iVar2 + -0x30);
    iVar2 = *(int *)(iVar2 + -0x14);
    if (*piVar1 != 0) {
      FUN_0040355c((int)param_1,*piVar1);
    }
  } while (iVar2 != 0);
  FUN_004025ac((int)param_1);
  return;
}



/* ==== TObject.FreeInstance @ 004028d4 ==== 
 * signature: undefined __register TObject.FreeInstance(int * param_1)
 * body: 004028d4-004028f6
 * note: Name source: TObject.FreeInstance,TObject.FreeInstance,Exception.FreeInstance,EAbort.FreeInstance,EInOutError.FreeInstance,EIntError.FreeInstance,EDivByZero.FreeInstance,ERangeError.FreeInstance,EIntOverflow.FreeInstance,EMathError.FreeInstance,EInvalidOp.FreeInstance,EZeroDivide.FreeInstance,EOverflow.FreeInstance,EUnderflow.FreeInstance,EInvalidPointer.FreeInstance,EInvalidCast.FreeInstance,EConvertError.FreeInstance,EAccessViolation.FreeInstance,EPrivilege.FreeInstance,EStackOverflow.FreeInstance,EControlC.FreeInstance,EVariantError.FreeInstance,EExternalException.FreeInstance,EZlibError.FreeInstance,EZlibDataError.FreeInstance,EZlibInternalError.FreeInstance
 */

/* Name source:
   TObject.FreeInstance,TObject.FreeInstance,Exception.FreeInstance,EAbort.FreeInstance,EInOutError.FreeInstance,EIntError.FreeInstance,EDivByZero.FreeInstance,ERangeError.FreeInstance,EIntOverflow.FreeInstance,EMathError.FreeInstance,EInvalidOp.FreeInstance,EZeroDivide.FreeInstance,EOverflow.FreeInstance,EUnderflow.FreeInstance,EInvalidPointer.FreeInstance,EInvalidCast.FreeInstance,EConvertError.FreeInstance,EAccessViolation.FreeInstance,EPrivilege.FreeInstance,EStackOverflow.FreeInstance,EControlC.FreeInstance,EVariantError.FreeInstance,EExternalException.FreeInstance,EZlibError.FreeInstance,EZlibDataError.FreeInstance,EZlibInternalError.FreeInstance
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
      FUN_0040355c((int)param_1,*piVar1);
    }
  } while (iVar2 != 0);
  FUN_004025ac((int)param_1);
  return;
}



/* ==== TObject.InstanceSize @ 004028f8 ==== 
 * signature: undefined4 __register TObject.InstanceSize(int param_1)
 * body: 004028f8-004028fb
 * note: Name source: TObject.InstanceSize
 */

/* Name source: TObject.InstanceSize */

undefined4 TObject_InstanceSize(int param_1)

{
  return *(undefined4 *)(param_1 + -0x18);
}



/* ==== TObject.Destroy @ 004028fc ==== 
 * signature: undefined __register TObject.Destroy(int * param_1, char param_2)
 * body: 004028fc-00402905
 * note: Name source: TObject.Destroy,Exception.Destroy,EAbort.Destroy,EInOutError.Destroy,EIntError.Destroy,EDivByZero.Destroy,ERangeError.Destroy,EIntOverflow.Destroy,EMathError.Destroy,EInvalidOp.Destroy,EZeroDivide.Destroy,EOverflow.Destroy,EUnderflow.Destroy,EInvalidPointer.Destroy,EInvalidCast.Destroy,EConvertError.Destroy,EAccessViolation.Destroy,EPrivilege.Destroy,EStackOverflow.Destroy,EControlC.Destroy,EVariantError.Destroy,EExternalException.Destroy,EZlibError.Destroy,EZlibDataError.Destroy,EZlibInternalError.Destroy
 */

/* Name source:
   TObject.Destroy,Exception.Destroy,EAbort.Destroy,EInOutError.Destroy,EIntError.Destroy,EDivByZero.Destroy,ERangeError.Destroy,EIntOverflow.Destroy,EMathError.Destroy,EInvalidOp.Destroy,EZeroDivide.Destroy,EOverflow.Destroy,EUnderflow.Destroy,EInvalidPointer.Destroy,EInvalidCast.Destroy,EConvertError.Destroy,EAccessViolation.Destroy,EPrivilege.Destroy,EStackOverflow.Destroy,EControlC.Destroy,EVariantError.Destroy,EExternalException.Destroy,EZlibError.Destroy,EZlibDataError.Destroy,EZlibInternalError.Destroy
    */

void TObject_Destroy(int *param_1,char param_2)

{
  if (param_2 != '\0') {
    FUN_00402ae8(param_1);
  }
  return;
}



/* ==== FUN_00402906 @ 00402906 ==== 
 * signature: undefined __register FUN_00402906(int * param_1)
 * body: 00402906-00402907
 */

void FUN_00402906(int *param_1)

{
  if (param_1 != (int *)0x0) {
    (**(code **)(*param_1 + -4))(param_1,1);
  }
  return;
}



/* ==== TObject.Free @ 00402908 ==== 
 * signature: undefined __register TObject.Free(int * param_1)
 * body: 00402908-00402913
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



/* ==== TObject.InitInstance @ 00402914 ==== 
 * signature: int * __register TObject.InitInstance(int param_1, int * param_2)
 * body: 00402914-0040292d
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



/* ==== FUN_0040292e @ 0040292e ==== 
 * signature: undefined __register FUN_0040292e(int * param_1)
 * body: 0040292e-0040292f
 */

void FUN_0040292e(int *param_1)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = *param_1;
  do {
    piVar1 = (int *)(iVar2 + -0x30);
    iVar2 = *(int *)(iVar2 + -0x14);
    if (*piVar1 != 0) {
      FUN_0040355c((int)param_1,*piVar1);
    }
  } while (iVar2 != 0);
  return;
}



/* ==== TObject.CleanupInstance @ 00402930 ==== 
 * signature: undefined __register TObject.CleanupInstance(int * param_1)
 * body: 00402930-0040294d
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
      FUN_0040355c((int)param_1,*piVar1);
    }
  } while (iVar2 != 0);
  return;
}



/* ==== FUN_0040294e @ 0040294e ==== 
 * signature: undefined4 __register FUN_0040294e(int * param_1, int param_2)
 * body: 0040294e-0040294f
 */

undefined4 FUN_0040294e(int *param_1,int param_2)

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



/* ==== FUN_00402950 @ 00402950 ==== 
 * signature: undefined4 __register FUN_00402950(int * param_1, int param_2)
 * body: 00402950-00402964
 */

undefined4 FUN_00402950(int *param_1,int param_2)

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



/* ==== FUN_00402965 @ 00402965 ==== 
 * signature: undefined __register FUN_00402965(int param_1)
 * body: 00402965-00402967
 */

void FUN_00402965(int param_1)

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



/* ==== FUN_00402968 @ 00402968 ==== 
 * signature: undefined __register FUN_00402968(int param_1)
 * body: 00402968-00402991
 */

void FUN_00402968(int param_1)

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



/* ==== FUN_00402992 @ 00402992 ==== 
 * signature: undefined4 __register FUN_00402992(int param_1, int param_2)
 * body: 00402992-00402993
 */

undefined4 FUN_00402992(int param_1,int param_2)

{
  do {
    if (param_1 == param_2) {
      return CONCAT31((int3)((uint)param_1 >> 8),1);
    }
    param_1 = *(int *)(param_1 + -0x14);
  } while (param_1 != 0);
  return 0;
}



/* ==== TObject.InheritsFrom @ 00402994 ==== 
 * signature: undefined4 __register TObject.InheritsFrom(int param_1, int param_2)
 * body: 00402994-004029a2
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



/* ==== TObject.ClassInfo @ 004029a4 ==== 
 * signature: undefined4 __register TObject.ClassInfo(int param_1)
 * body: 004029a4-004029a7
 * note: Name source: TObject.ClassInfo
 */

/* Name source: TObject.ClassInfo */

undefined4 TObject_ClassInfo(int param_1)

{
  return *(undefined4 *)(param_1 + -0x2c);
}



/* ==== TObject.DefaultHandler @ 004029a8 ==== 
 * signature: undefined __register TObject.DefaultHandler(void)
 * body: 004029a8-004029a8
 * note: Name source: TObject.DefaultHandler,TObject.DefaultHandler,Exception.DefaultHandler,EAbort.DefaultHandler,EOutOfMemory.DefaultHandler,EInOutError.DefaultHandler,EIntError.DefaultHandler,EDivByZero.DefaultHandler,ERangeError.DefaultHandler,EIntOverflow.DefaultHandler,EMathError.DefaultHandler,EInvalidOp.DefaultHandler,EZeroDivide.DefaultHandler,EOverflow.DefaultHandler,EUnderflow.DefaultHandler,EInvalidPointer.DefaultHandler,EInvalidCast.DefaultHandler,EConvertError.DefaultHandler,EAccessViolation.DefaultHandler,EPrivilege.DefaultHandler,EStackOverflow.DefaultHandler,EControlC.DefaultHandler,EVariantError.DefaultHandler,EExternalException.DefaultHandler,EZlibError.DefaultHandler,EZlibDataError.DefaultHandler,EZlibInternalError.DefaultHandler
 */

/* Name source:
   TObject.DefaultHandler,TObject.DefaultHandler,Exception.DefaultHandler,EAbort.DefaultHandler,EOutOfMemory.DefaultHandler,EInOutError.DefaultHandler,EIntError.DefaultHandler,EDivByZero.DefaultHandler,ERangeError.DefaultHandler,EIntOverflow.DefaultHandler,EMathError.DefaultHandler,EInvalidOp.DefaultHandler,EZeroDivide.DefaultHandler,EOverflow.DefaultHandler,EUnderflow.DefaultHandler,EInvalidPointer.DefaultHandler,EInvalidCast.DefaultHandler,EConvertError.DefaultHandler,EAccessViolation.DefaultHandler,EPrivilege.DefaultHandler,EStackOverflow.DefaultHandler,EControlC.DefaultHandler,EVariantError.DefaultHandler,EExternalException.DefaultHandler,EZlibError.DefaultHandler,EZlibDataError.DefaultHandler,EZlibInternalError.DefaultHandler
    */

void TObject_DefaultHandler(void)

{
  return;
}



/* ==== FUN_004029a9 @ 004029a9 ==== 
 * signature: undefined __register FUN_004029a9(int * param_1, ushort * param_2)
 * body: 004029a9-004029ab
 */

void FUN_004029a9(int *param_1,ushort *param_2)

{
  ushort uVar1;
  undefined4 unaff_EBX;
  bool bVar2;
  
  uVar1 = *param_2;
  if ((uVar1 != 0) && (bVar2 = uVar1 == 0xc000, uVar1 < 0xc000)) {
    FUN_00402968(*param_1);
    if (!bVar2) {
                    /* WARNING: Could not recover jumptable at 0x004029ca. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(code *)CONCAT22((short)((uint)unaff_EBX >> 0x10),uVar1))();
      return;
    }
  }
                    /* WARNING: Could not recover jumptable at 0x004029cf. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + -0x10))();
  return;
}



/* ==== TObject.Dispatch @ 004029ac ==== 
 * signature: undefined __register TObject.Dispatch(int * param_1, ushort * param_2)
 * body: 004029ac-004029d1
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
    FUN_00402968(*param_1);
    if (!bVar2) {
                    /* WARNING: Could not recover jumptable at 0x004029ca. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(code *)CONCAT22((short)((uint)unaff_EBX >> 0x10),uVar1))();
      return;
    }
  }
                    /* WARNING: Could not recover jumptable at 0x004029cf. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + -0x10))();
  return;
}



/* ==== FUN_004029d2 @ 004029d2 ==== 
 * signature: undefined __register FUN_004029d2(void)
 * body: 004029d2-004029d2
 */

void FUN_004029d2(void)

{
  return;
}



/* ==== TObject.MethodAddress @ 004029d4 ==== 
 * signature: undefined4 __register TObject.MethodAddress(int param_1, byte * param_2)
 * body: 004029d4-00402a1d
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



/* ==== FUN_00402a1e @ 00402a1e ==== 
 * signature: undefined __register FUN_00402a1e(int param_1, int param_2, byte * param_3)
 * body: 00402a1e-00402a1f
 */

void FUN_00402a1e(int param_1,int param_2,byte *param_3)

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



/* ==== TObject.MethodName @ 00402a20 ==== 
 * signature: undefined __register TObject.MethodName(int param_1, int param_2, byte * param_3)
 * body: 00402a20-00402a5b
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



/* ==== TObject.FieldAddress @ 00402a5c ==== 
 * signature: int __register TObject.FieldAddress(int * param_1, char * param_2)
 * body: 00402a5c-00402aab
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



/* ==== FUN_00402aac @ 00402aac ==== 
 * signature: undefined __register FUN_00402aac(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5)
 * body: 00402aac-00402ad0
 */

void FUN_00402aac(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  int *in_FS_OFFSET;
  
  (**(code **)(param_1 + -0xc))();
  *in_FS_OFFSET = (int)&param_4;
  return;
}



/* ==== thunk_FUN_00402bec @ 00402ad1 ==== 
 * signature: undefined4 __register thunk_FUN_00402bec(void)
 * body: 00402ad1-00402ad5
 * thunk to: FUN_00402bec
 */

undefined4 thunk_FUN_00402bec(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402bec();
  return uVar1;
}



/* ==== FUN_00402ad6 @ 00402ad6 ==== 
 * signature: undefined __register FUN_00402ad6(void)
 * body: 00402ad6-00402ae7
 */

void FUN_00402ad6(void)

{
  int in_stack_0000002c;
  
  TObject_Free(*(int **)(in_stack_0000002c + 0xc));
  FUN_00402eb4();
  return;
}



/* ==== FUN_00402ae8 @ 00402ae8 ==== 
 * signature: undefined __register FUN_00402ae8(int * param_1)
 * body: 00402ae8-00402aed
 */

void FUN_00402ae8(int *param_1)

{
  (**(code **)(*param_1 + -8))();
  return;
}



/* ==== FUN_00402aee @ 00402aee ==== 
 * signature: undefined __register FUN_00402aee(void)
 * body: 00402aee-00402aef
 */

void FUN_00402aee(void)

{
  if (1 < DAT_0040d000) {
    RaiseException(0xeedfacf,0,0,(ULONG_PTR *)0x0);
  }
  return;
}



/* ==== FUN_00402af0 @ 00402af0 ==== 
 * signature: undefined __register FUN_00402af0(void)
 * body: 00402af0-00402b09
 */

void FUN_00402af0(void)

{
  if (1 < DAT_0040d000) {
    RaiseException(0xeedfacf,0,0,(ULONG_PTR *)0x0);
  }
  return;
}



/* ==== FUN_00402b0a @ 00402b0a ==== 
 * signature: undefined4 __register FUN_00402b0a(undefined4 param_1, ULONG_PTR param_2)
 * body: 00402b0a-00402b0b
 */

undefined4 FUN_00402b0a(undefined4 param_1,ULONG_PTR param_2)

{
  ULONG_PTR UStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  if (DAT_0040d000 != '\0') {
    UStack_c = param_2;
    uStack_8 = param_1;
    uStack_4 = param_1;
    RaiseException(0xeedfad4,0,2,&UStack_c);
    param_1 = uStack_4;
  }
  return param_1;
}



/* ==== FUN_00402b0c @ 00402b0c ==== 
 * signature: undefined4 __register FUN_00402b0c(undefined4 param_1, ULONG_PTR param_2)
 * body: 00402b0c-00402b2b
 */

undefined4 FUN_00402b0c(undefined4 param_1,ULONG_PTR param_2)

{
  ULONG_PTR UStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  if (DAT_0040d000 != '\0') {
    UStack_c = param_2;
    uStack_8 = param_1;
    uStack_4 = param_1;
    RaiseException(0xeedfad4,0,2,&UStack_c);
    param_1 = uStack_4;
  }
  return param_1;
}



/* ==== FUN_00402b2c @ 00402b2c ==== 
 * signature: undefined4 __register FUN_00402b2c(void)
 * body: 00402b2c-00402b3f
 */

undefined4 FUN_00402b2c(void)

{
  undefined4 in_stack_00000004;
  
  RaiseException(0xeedfad0,0,1,(ULONG_PTR *)&stack0x00000000);
  return in_stack_00000004;
}



/* ==== FUN_00402b40 @ 00402b40 ==== 
 * signature: undefined __register FUN_00402b40(void)
 * body: 00402b40-00402b52
 */

void FUN_00402b40(void)

{
  if (1 < DAT_0040d000) {
    FUN_00402b2c();
    return;
  }
  return;
}



/* ==== FUN_00402b54 @ 00402b54 ==== 
 * signature: undefined __register FUN_00402b54(void)
 * body: 00402b54-00402b64
 */

void FUN_00402b54(void)

{
  if (1 < DAT_0040d000) {
    FUN_00402b2c();
    return;
  }
  return;
}



/* ==== FUN_00402b65 @ 00402b65 ==== 
 * signature: int __register FUN_00402b65(int param_1, undefined4 param_2, char * param_3)
 * body: 00402b65-00402b67
 */

int FUN_00402b65(int param_1,undefined4 param_2,char *param_3)

{
  if (((param_3 != (char *)0x0) && (param_1 = *(int *)(param_3 + 1), *param_3 != -0x17)) &&
     (*param_3 == -0x15)) {
    param_1 = (int)(char)param_1;
  }
  return param_1;
}



/* ==== FUN_00402b68 @ 00402b68 ==== 
 * signature: int __register FUN_00402b68(int param_1, undefined4 param_2, char * param_3)
 * body: 00402b68-00402b85
 */

int FUN_00402b68(int param_1,undefined4 param_2,char *param_3)

{
  if (((param_3 != (char *)0x0) && (param_1 = *(int *)(param_3 + 1), *param_3 != -0x17)) &&
     (*param_3 == -0x15)) {
    param_1 = (int)(char)param_1;
  }
  return param_1;
}



/* ==== FUN_00402b86 @ 00402b86 ==== 
 * signature: int __register FUN_00402b86(int param_1, undefined4 param_2, char * param_3)
 * body: 00402b86-00402b87
 */

int FUN_00402b86(int param_1,undefined4 param_2,char *param_3)

{
  ULONG_PTR UStack_10;
  char *pcStack_c;
  undefined4 uStack_8;
  int iStack_4;
  
  if (1 < DAT_0040d000) {
    UStack_10 = 0x402b99;
    pcStack_c = param_3;
    uStack_8 = param_2;
    iStack_4 = param_1;
    FUN_00402b68(param_1,param_2,param_3);
    RaiseException(0xeedfad1,0,1,&UStack_10);
    param_1 = iStack_4;
  }
  return param_1;
}



/* ==== FUN_00402b88 @ 00402b88 ==== 
 * signature: int __register FUN_00402b88(int param_1, undefined4 param_2, char * param_3)
 * body: 00402b88-00402bad
 */

int FUN_00402b88(int param_1,undefined4 param_2,char *param_3)

{
  ULONG_PTR UStack_10;
  char *pcStack_c;
  undefined4 uStack_8;
  int iStack_4;
  
  if (1 < DAT_0040d000) {
    UStack_10 = 0x402b99;
    pcStack_c = param_3;
    uStack_8 = param_2;
    iStack_4 = param_1;
    FUN_00402b68(param_1,param_2,param_3);
    RaiseException(0xeedfad1,0,1,&UStack_10);
    param_1 = iStack_4;
  }
  return param_1;
}



/* ==== FUN_00402bae @ 00402bae ==== 
 * signature: undefined __register FUN_00402bae(undefined4 param_1, ULONG_PTR param_2)
 * body: 00402bae-00402baf
 */

void FUN_00402bae(undefined4 param_1,ULONG_PTR param_2)

{
  ULONG_PTR UStack_4;
  
  if (1 < DAT_0040d000) {
    UStack_4 = param_2;
    RaiseException(0xeedfad2,0,1,&UStack_4);
  }
  return;
}



/* ==== FUN_00402bb0 @ 00402bb0 ==== 
 * signature: undefined __register FUN_00402bb0(undefined4 param_1, ULONG_PTR param_2)
 * body: 00402bb0-00402bca
 */

void FUN_00402bb0(undefined4 param_1,ULONG_PTR param_2)

{
  ULONG_PTR UStack_4;
  
  if (1 < DAT_0040d000) {
    UStack_4 = param_2;
    RaiseException(0xeedfad2,0,1,&UStack_4);
  }
  return;
}



/* ==== FUN_00402bcc @ 00402bcc ==== 
 * signature: undefined4 __register FUN_00402bcc(undefined4 param_1, ULONG_PTR param_2)
 * body: 00402bcc-00402be8
 */

undefined4 FUN_00402bcc(undefined4 param_1,ULONG_PTR param_2)

{
  ULONG_PTR UStack_8;
  undefined4 uStack_4;
  
  if (1 < DAT_0040d000) {
    UStack_8 = param_2;
    uStack_4 = param_1;
    RaiseException(0xeedfad3,0,2,&UStack_8);
    param_1 = uStack_4;
  }
  return param_1;
}



/* ==== FUN_00402be9 @ 00402be9 ==== 
 * signature: undefined4 __register FUN_00402be9(void)
 * body: 00402be9-00402beb
 */

undefined4 FUN_00402be9(void)

{
  int iVar1;
  LPVOID pvVar2;
  undefined4 uVar3;
  PEXCEPTION_RECORD in_stack_00000004;
  PVOID in_stack_00000008;
  ULONG_PTR in_stack_0000000c;
  
  if ((in_stack_00000004->ExceptionFlags & 6) == 0) {
    if (in_stack_00000004->ExceptionCode == 0xeedface) {
LAB_00402c3a:
      in_stack_00000004->ExceptionFlags = in_stack_00000004->ExceptionFlags | 2;
      RtlUnwind(in_stack_00000008,(PVOID)0x402c5d,in_stack_00000004,(PVOID)0x0);
      pvVar2 = FUN_00403138();
      *(undefined1 **)pvVar2 = &stack0xffffffdc;
      iVar1 = *(int *)((int)in_stack_00000008 + 4);
      *(code **)((int)in_stack_00000008 + 4) = thunk_FUN_00402de0;
      FUN_00402b54();
                    /* WARNING: Could not recover jumptable at 0x00402c87. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar3 = (*(code *)(iVar1 + 5))();
      return uVar3;
    }
    FUN_0040285c();
    if (DAT_0040f00c != (code *)0x0) {
      iVar1 = (*DAT_0040f00c)();
      if (iVar1 != 0) {
        FUN_00402b0c(iVar1,in_stack_0000000c);
        goto LAB_00402c3a;
      }
    }
  }
  return 1;
}



/* ==== FUN_00402bec @ 00402bec ==== 
 * signature: undefined4 __register FUN_00402bec(void)
 * body: 00402bec-00402c88;00402ca9-00402cae
 */

undefined4 FUN_00402bec(void)

{
  int iVar1;
  LPVOID pvVar2;
  undefined4 uVar3;
  PEXCEPTION_RECORD in_stack_00000004;
  PVOID in_stack_00000008;
  ULONG_PTR in_stack_0000000c;
  
  if ((in_stack_00000004->ExceptionFlags & 6) == 0) {
    if (in_stack_00000004->ExceptionCode == 0xeedface) {
LAB_00402c3a:
      in_stack_00000004->ExceptionFlags = in_stack_00000004->ExceptionFlags | 2;
      RtlUnwind(in_stack_00000008,(PVOID)0x402c5d,in_stack_00000004,(PVOID)0x0);
      pvVar2 = FUN_00403138();
      *(undefined1 **)pvVar2 = &stack0xffffffdc;
      iVar1 = *(int *)((int)in_stack_00000008 + 4);
      *(code **)((int)in_stack_00000008 + 4) = thunk_FUN_00402de0;
      FUN_00402b54();
                    /* WARNING: Could not recover jumptable at 0x00402c87. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar3 = (*(code *)(iVar1 + 5))();
      return uVar3;
    }
    FUN_0040285c();
    if (DAT_0040f00c != (code *)0x0) {
      iVar1 = (*DAT_0040f00c)();
      if (iVar1 != 0) {
        FUN_00402b0c(iVar1,in_stack_0000000c);
        goto LAB_00402c3a;
      }
    }
  }
  return 1;
}



/* ==== thunk_FUN_00402de0 @ 00402c89 ==== 
 * signature: undefined4 __register thunk_FUN_00402de0(void)
 * body: 00402c89-00402c8d
 * thunk to: FUN_00402de0
 */

undefined4 thunk_FUN_00402de0(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402de0();
  return uVar1;
}



/* ==== FUN_00402c8e @ 00402c8e ==== 
 * signature: undefined __register FUN_00402c8e(void)
 * body: 00402c8e-00402ca8
 */

void FUN_00402c8e(void)

{
  int *piVar1;
  int *piVar2;
  
  piVar2 = FUN_00403138();
  piVar1 = (int *)*piVar2;
  *piVar2 = *piVar1;
  TObject_Free((int *)piVar1[2]);
  return;
}



/* ==== FUN_00402cb0 @ 00402cb0 ==== 
 * signature: undefined4 __register FUN_00402cb0(void)
 * body: 00402cb0-00402db7
 */

undefined4 FUN_00402cb0(void)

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
    FUN_0040285c();
    if (DAT_0040f008 == (code *)0x0) {
      return 1;
    }
    iVar3 = (*DAT_0040f008)();
    if (iVar3 == 0) {
      uVar4 = FUN_00402dd8();
      return uVar4;
    }
  }
  iVar8 = *(int *)(*(int *)((int)in_stack_00000008 + 4) + 5);
  piVar9 = (int *)(*(int *)((int)in_stack_00000008 + 4) + 9);
  while (iVar5 = *piVar9, iVar10 = iVar3, iVar5 != 0) {
    do {
      if (iVar5 == iVar10) goto LAB_00402d42;
      if (*(int *)(iVar5 + -0x18) == *(int *)(iVar10 + -0x18)) {
        bVar2 = **(byte **)(iVar5 + -0x1c);
        if (bVar2 == **(byte **)(iVar10 + -0x1c)) {
          pbVar7 = *(byte **)(iVar10 + -0x1c) + 1;
          bVar11 = pbVar7 == (byte *)0x0;
          uStack_14 = 0x402d28;
          FUN_0040270c((int *)(*(byte **)(iVar5 + -0x1c) + 1),(int *)pbVar7,(uint)bVar2);
          if (bVar11) goto LAB_00402d42;
        }
      }
      piVar1 = (int *)(iVar10 + -0x14);
      iVar5 = *piVar9;
      iVar10 = *piVar1;
    } while (*piVar1 != 0);
    piVar9 = piVar9 + 2;
    iVar8 = iVar8 + -1;
    if (iVar8 == 0) {
      uVar4 = FUN_00402dd8();
      return uVar4;
    }
  }
LAB_00402d42:
  UStack_1c = in_stack_00000004->ExceptionInformation[1];
  pvStack_20 = (PVOID)in_stack_00000004->ExceptionInformation[0];
  if (in_stack_00000004->ExceptionCode != 0xeedface) {
    uStack_14 = 0x402d5a;
    uVar4 = (*DAT_0040f00c)();
    uStack_14 = 0x402d63;
    UStack_1c = FUN_00402b0c(uVar4,in_stack_0000000c);
    pvStack_20 = in_stack_00000004->ExceptionAddress;
  }
  uStack_14 = *in_FS_OFFSET;
  in_stack_00000004->ExceptionFlags = in_stack_00000004->ExceptionFlags | 2;
  piStack_24 = piVar9;
  RtlUnwind(in_stack_00000008,(PVOID)0x402d8c,in_stack_00000004,(PVOID)0x0);
  piVar9 = piStack_24;
  piStack_24 = (int *)0x402d96;
  puVar6 = FUN_00403138();
  piStack_24 = (int *)*puVar6;
  *puVar6 = &piStack_24;
  *(code **)((int)in_stack_00000008 + 4) = thunk_FUN_00402de0;
  FUN_00402b40();
                    /* WARNING: Could not recover jumptable at 0x00402db5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar4 = (*(code *)piVar9[1])();
  return uVar4;
}



/* ==== thunk_FUN_00402de0 @ 00402db8 ==== 
 * signature: undefined4 __register thunk_FUN_00402de0(void)
 * body: 00402db8-00402dbc
 * thunk to: FUN_00402de0
 */

undefined4 thunk_FUN_00402de0(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402de0();
  return uVar1;
}



/* ==== FUN_00402dbd @ 00402dbd ==== 
 * signature: undefined __register FUN_00402dbd(void)
 * body: 00402dbd-00402dd7
 */

void FUN_00402dbd(void)

{
  int *piVar1;
  int *piVar2;
  
  piVar2 = FUN_00403138();
  piVar1 = (int *)*piVar2;
  *piVar2 = *piVar1;
  TObject_Free((int *)piVar1[2]);
  return;
}



/* ==== FUN_00402dd8 @ 00402dd8 ==== 
 * signature: undefined4 __register FUN_00402dd8(void)
 * body: 00402dd8-00402ddd
 */

undefined4 FUN_00402dd8(void)

{
  return 1;
}



/* ==== FUN_00402dde @ 00402dde ==== 
 * signature: undefined4 __register FUN_00402dde(void)
 * body: 00402dde-00402ddf
 */

undefined4 FUN_00402dde(void)

{
  int iVar1;
  code *extraout_ECX;
  int in_stack_00000004;
  int in_stack_00000008;
  
  if ((*(uint *)(in_stack_00000004 + 4) & 6) != 0) {
    iVar1 = *(int *)(in_stack_00000008 + 4);
    *(undefined4 *)(in_stack_00000008 + 4) = 0x402e10;
    FUN_00402b88(in_stack_00000004,in_stack_00000008,(char *)(iVar1 + 5));
    (*extraout_ECX)();
  }
  return 1;
}



/* ==== FUN_00402de0 @ 00402de0 ==== 
 * signature: undefined4 __register FUN_00402de0(void)
 * body: 00402de0-00402e15
 */

undefined4 FUN_00402de0(void)

{
  int iVar1;
  code *extraout_ECX;
  int in_stack_00000004;
  int in_stack_00000008;
  
  if ((*(uint *)(in_stack_00000004 + 4) & 6) != 0) {
    iVar1 = *(int *)(in_stack_00000008 + 4);
    *(undefined4 *)(in_stack_00000008 + 4) = 0x402e10;
    FUN_00402b88(in_stack_00000004,in_stack_00000008,(char *)(iVar1 + 5));
    (*extraout_ECX)();
  }
  return 1;
}



/* ==== FUN_00402e16 @ 00402e16 ==== 
 * signature: undefined __register FUN_00402e16(undefined4 param_1)
 * body: 00402e16-00402e17
 */

void FUN_00402e16(undefined4 param_1)

{
  code *unaff_EBX;
  int unaff_ESI;
  int iVar1;
  int unaff_EDI;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_c;
  code *pcStack_8;
  
  pcStack_8 = FUN_00402e48;
  uStack_c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_c;
  if ((unaff_ESI != 0) && (-1 < unaff_ESI)) {
    iVar1 = unaff_ESI + -1;
    do {
      uStack_c = *(undefined4 *)(unaff_EDI + iVar1 * 4);
      iVar1 = iVar1 + -1;
    } while (-1 < iVar1);
  }
  (*unaff_EBX)(param_1);
  *in_FS_OFFSET = *(undefined4 *)*in_FS_OFFSET;
  return;
}



/* ==== FUN_00402e18 @ 00402e18 ==== 
 * signature: undefined __register FUN_00402e18(void)
 * body: 00402e18-00402e41
 */

void FUN_00402e18(void)

{
  code *unaff_EBX;
  int unaff_ESI;
  int iVar1;
  int unaff_EDI;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_c;
  code *pcStack_8;
  
  pcStack_8 = FUN_00402e48;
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



/* ==== FUN_00402e42 @ 00402e42 ==== 
 * signature: undefined4 __register FUN_00402e42(void)
 * body: 00402e42-00402e47
 */

undefined4 FUN_00402e42(void)

{
  return 1;
}



/* ==== FUN_00402e48 @ 00402e48 ==== 
 * signature: PVOID __register FUN_00402e48(void)
 * body: 00402e48-00402e94
 */

PVOID FUN_00402e48(void)

{
  PVOID pvVar1;
  undefined4 *in_FS_OFFSET;
  PEXCEPTION_RECORD in_stack_00000004;
  PVOID in_stack_00000008;
  
  FUN_0040285c();
  if ((in_stack_00000004->ExceptionFlags & 6) == 0) {
    in_stack_00000004->ExceptionFlags = in_stack_00000004->ExceptionFlags | 2;
    RtlUnwind(in_stack_00000008,(PVOID)0x402e70,in_stack_00000004,(PVOID)0x0);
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



/* ==== FUN_00402e95 @ 00402e95 ==== 
 * signature: undefined __register FUN_00402e95(undefined4 param_1)
 * body: 00402e95-00402e97
 */

void FUN_00402e95(undefined4 param_1)

{
  ULONG_PTR UStack_18;
  undefined4 uStack_14;
  
  uStack_14 = param_1;
  RaiseException(0xeedface,1,7,&UStack_18);
  return;
}



/* ==== FUN_00402e98 @ 00402e98 ==== 
 * signature: undefined __register FUN_00402e98(undefined4 param_1)
 * body: 00402e98-00402eaf
 */

void FUN_00402e98(undefined4 param_1)

{
  ULONG_PTR UStack_18;
  undefined4 uStack_14;
  
  uStack_14 = param_1;
  RaiseException(0xeedface,1,7,&UStack_18);
  return;
}



/* ==== FUN_00402eb0 @ 00402eb0 ==== 
 * signature: undefined __register FUN_00402eb0(void)
 * body: 00402eb0-00402eb0
 */

void FUN_00402eb0(void)

{
  return;
}



/* ==== FUN_00402eb1 @ 00402eb1 ==== 
 * signature: undefined4 __register FUN_00402eb1(void)
 * body: 00402eb1-00402eb3
 */

undefined4 FUN_00402eb1(void)

{
  uint *puVar1;
  int *piVar2;
  int *piVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 *in_stack_00000014;
  int in_stack_00000030;
  
  *(undefined4 *)(in_stack_00000030 + 4) = 0x402eff;
  piVar3 = FUN_00403138();
  piVar2 = (int *)*piVar3;
  *piVar3 = *piVar2;
  piVar3 = (int *)piVar2[3];
  puVar1 = (uint *)(piVar3 + 1);
  *puVar1 = *puVar1 & 0xfffffffd;
  if (*piVar3 != 0xeedface) {
    TObject_Free((int *)piVar2[2]);
    FUN_00402af0();
  }
  *in_stack_00000014 = *(undefined4 *)*in_FS_OFFSET;
  return 1;
}



/* ==== FUN_00402eb4 @ 00402eb4 ==== 
 * signature: undefined4 __register FUN_00402eb4(void)
 * body: 00402eb4-00402f04
 */

undefined4 FUN_00402eb4(void)

{
  uint *puVar1;
  int *piVar2;
  int *piVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 *in_stack_00000014;
  int in_stack_00000030;
  
  *(undefined4 *)(in_stack_00000030 + 4) = 0x402eff;
  piVar3 = FUN_00403138();
  piVar2 = (int *)*piVar3;
  *piVar3 = *piVar2;
  piVar3 = (int *)piVar2[3];
  puVar1 = (uint *)(piVar3 + 1);
  *puVar1 = *puVar1 & 0xfffffffd;
  if (*piVar3 != 0xeedface) {
    TObject_Free((int *)piVar2[2]);
    FUN_00402af0();
  }
  *in_stack_00000014 = *(undefined4 *)*in_FS_OFFSET;
  return 1;
}



/* ==== FUN_00402f05 @ 00402f05 ==== 
 * signature: undefined __register FUN_00402f05(void)
 * body: 00402f05-00402f07
 */

/* WARNING (jumptable): Unable to track spacebase fully for stack */
/* WARNING: Unable to track spacebase fully for stack */

void FUN_00402f05(void)

{
  int *piVar1;
  int *piVar2;
  code *UNRECOVERED_JUMPTABLE;
  undefined4 *in_FS_OFFSET;
  ULONG_PTR in_stack_00000000;
  undefined4 *in_stack_00000030;
  
  piVar2 = FUN_00403138();
  piVar1 = (int *)*piVar2;
  *piVar2 = *piVar1;
  TObject_Free((int *)piVar1[2]);
  *in_FS_OFFSET = *in_stack_00000030;
  in_stack_00000030[2] = 0x402f35;
  FUN_00402bb0(in_stack_00000030[1],in_stack_00000000);
                    /* WARNING: Could not recover jumptable at 0x00402f35. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* ==== FUN_00402f08 @ 00402f08 ==== 
 * signature: undefined __register FUN_00402f08(void)
 * body: 00402f08-00402f36
 */

/* WARNING (jumptable): Unable to track spacebase fully for stack */
/* WARNING: Unable to track spacebase fully for stack */

void FUN_00402f08(void)

{
  int *piVar1;
  int *piVar2;
  code *UNRECOVERED_JUMPTABLE;
  undefined4 *in_FS_OFFSET;
  ULONG_PTR in_stack_00000000;
  undefined4 *in_stack_00000030;
  
  piVar2 = FUN_00403138();
  piVar1 = (int *)*piVar2;
  *piVar2 = *piVar1;
  TObject_Free((int *)piVar1[2]);
  *in_FS_OFFSET = *in_stack_00000030;
  in_stack_00000030[2] = 0x402f35;
  FUN_00402bb0(in_stack_00000030[1],in_stack_00000000);
                    /* WARNING: Could not recover jumptable at 0x00402f35. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* ==== FUN_00402f37 @ 00402f37 ==== 
 * signature: undefined __register FUN_00402f37(void)
 * body: 00402f37-00402f37
 */

void FUN_00402f37(void)

{
  return;
}



/* ==== FUN_00402f38 @ 00402f38 ==== 
 * signature: undefined __register FUN_00402f38(void)
 * body: 00402f38-00402f4c
 */

void FUN_00402f38(void)

{
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_00000004;
  int in_stack_00000008;
  
  *in_FS_OFFSET = in_stack_00000004;
  (*(code *)(in_stack_00000008 + 5))();
  return;
}



/* ==== FUN_00402f4d @ 00402f4d ==== 
 * signature: undefined __register FUN_00402f4d(void)
 * body: 00402f4d-00402f4d
 */

void FUN_00402f4d(void)

{
  return;
}



/* ==== FUN_00402f4e @ 00402f4e ==== 
 * signature: undefined __register FUN_00402f4e(UINT param_1)
 * body: 00402f4e-00402f4f
 */

void FUN_00402f4e(UINT param_1)

{
  FUN_00403f95(param_1);
  return;
}



/* ==== FUN_00402f50 @ 00402f50 ==== 
 * signature: undefined __register FUN_00402f50(UINT param_1)
 * body: 00402f50-00402f57
 */

void FUN_00402f50(UINT param_1)

{
  FUN_00403f95(param_1);
  return;
}



/* ==== FUN_00402f58 @ 00402f58 ==== 
 * signature: undefined __register FUN_00402f58(void)
 * body: 00402f58-00402f58
 */

void FUN_00402f58(void)

{
  return;
}



/* ==== FUN_00402f59 @ 00402f59 ==== 
 * signature: undefined __register FUN_00402f59(void)
 * body: 00402f59-00402f5b
 */

void FUN_00402f59(void)

{
  int iVar1;
  UINT UVar2;
  int *in_stack_00000004;
  
  iVar1 = *in_stack_00000004;
  if (iVar1 < -0x3fffff6d) {
    if (iVar1 == -0x3fffff6e) {
LAB_00402fc9:
      UVar2 = 0xcf;
      goto LAB_00402feb;
    }
    if (iVar1 < -0x3fffff71) {
      if (iVar1 == -0x3fffff72) {
        UVar2 = 200;
        goto LAB_00402feb;
      }
      if (iVar1 == -0x3ffffffb) {
        UVar2 = 0xd8;
        goto LAB_00402feb;
      }
      if (iVar1 == -0x3fffff74) {
        UVar2 = 0xc9;
        goto LAB_00402feb;
      }
      if (iVar1 == -0x3fffff73) goto LAB_00402fd5;
    }
    else {
      if (iVar1 + 0x3fffff71U < 2) goto LAB_00402fc9;
      if (iVar1 + 0x3fffff71U == 2) {
        UVar2 = 0xcd;
        goto LAB_00402feb;
      }
    }
  }
  else if (iVar1 < -0x3fffff69) {
    if (iVar1 == -0x3fffff6a) {
      UVar2 = 0xda;
      goto LAB_00402feb;
    }
    if (iVar1 == -0x3fffff6d) {
LAB_00402fd5:
      UVar2 = 0xce;
      goto LAB_00402feb;
    }
    if (iVar1 == -0x3fffff6c) {
      UVar2 = 200;
      goto LAB_00402feb;
    }
    if (iVar1 == -0x3fffff6b) {
      UVar2 = 0xd7;
      goto LAB_00402feb;
    }
  }
  else {
    if (iVar1 == -0x3fffff03) {
      UVar2 = 0xca;
      goto LAB_00402feb;
    }
    if (iVar1 == -0x3ffffec6) {
      UVar2 = 0xd9;
      goto LAB_00402feb;
    }
  }
  UVar2 = 0xd9;
LAB_00402feb:
  FUN_00402f50(UVar2);
  return;
}



/* ==== FUN_00402f5c @ 00402f5c ==== 
 * signature: undefined __register FUN_00402f5c(void)
 * body: 00402f5c-00402ffb
 */

void FUN_00402f5c(void)

{
  int iVar1;
  UINT UVar2;
  int *in_stack_00000004;
  
  iVar1 = *in_stack_00000004;
  if (iVar1 < -0x3fffff6d) {
    if (iVar1 == -0x3fffff6e) {
LAB_00402fc9:
      UVar2 = 0xcf;
      goto LAB_00402feb;
    }
    if (iVar1 < -0x3fffff71) {
      if (iVar1 == -0x3fffff72) {
        UVar2 = 200;
        goto LAB_00402feb;
      }
      if (iVar1 == -0x3ffffffb) {
        UVar2 = 0xd8;
        goto LAB_00402feb;
      }
      if (iVar1 == -0x3fffff74) {
        UVar2 = 0xc9;
        goto LAB_00402feb;
      }
      if (iVar1 == -0x3fffff73) goto LAB_00402fd5;
    }
    else {
      if (iVar1 + 0x3fffff71U < 2) goto LAB_00402fc9;
      if (iVar1 + 0x3fffff71U == 2) {
        UVar2 = 0xcd;
        goto LAB_00402feb;
      }
    }
  }
  else if (iVar1 < -0x3fffff69) {
    if (iVar1 == -0x3fffff6a) {
      UVar2 = 0xda;
      goto LAB_00402feb;
    }
    if (iVar1 == -0x3fffff6d) {
LAB_00402fd5:
      UVar2 = 0xce;
      goto LAB_00402feb;
    }
    if (iVar1 == -0x3fffff6c) {
      UVar2 = 200;
      goto LAB_00402feb;
    }
    if (iVar1 == -0x3fffff6b) {
      UVar2 = 0xd7;
      goto LAB_00402feb;
    }
  }
  else {
    if (iVar1 == -0x3fffff03) {
      UVar2 = 0xca;
      goto LAB_00402feb;
    }
    if (iVar1 == -0x3ffffec6) {
      UVar2 = 0xd9;
      goto LAB_00402feb;
    }
  }
  UVar2 = 0xd9;
LAB_00402feb:
  FUN_00402f50(UVar2);
  return;
}



/* ==== FUN_00402ffc @ 00402ffc ==== 
 * signature: undefined4 __register FUN_00402ffc(void)
 * body: 00402ffc-00403076
 */

undefined4 FUN_00402ffc(void)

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
  ExceptionRecord = (PEXCEPTION_RECORD)FUN_0040285c();
  RtlUnwind(in_stack_00000008,(PVOID)0x403020,ExceptionRecord,(PVOID)0x0);
  UVar4 = in_stack_00000004[5];
  iVar2 = in_stack_00000004[6];
  if (*in_stack_00000004 == 0xeedface) {
LAB_0040304f:
    FUN_00402bcc(iVar2,UVar4);
    if (DAT_0040f000 != (code *)0x0) {
      (*DAT_0040f000)();
    }
    uVar3 = FUN_00403f95(0xd9);
    return uVar3;
  }
  if ((DAT_0040f00c != (code *)0x0) && (iVar2 = (*DAT_0040f00c)(in_stack_00000004), iVar2 != 0)) {
    UVar4 = in_stack_00000004[3];
    goto LAB_0040304f;
  }
  iVar2 = *in_stack_00000004;
  if (iVar2 < -0x3fffff6d) {
    if (iVar2 == -0x3fffff6e) {
LAB_00402fc9:
      UVar1 = 0xcf;
      goto LAB_00402feb;
    }
    if (iVar2 < -0x3fffff71) {
      if (iVar2 == -0x3fffff72) {
        UVar1 = 200;
        goto LAB_00402feb;
      }
      if (iVar2 == -0x3ffffffb) {
        UVar1 = 0xd8;
        goto LAB_00402feb;
      }
      if (iVar2 == -0x3fffff74) {
        UVar1 = 0xc9;
        goto LAB_00402feb;
      }
      if (iVar2 == -0x3fffff73) goto LAB_00402fd5;
    }
    else {
      if (iVar2 + 0x3fffff71U < 2) goto LAB_00402fc9;
      if (iVar2 + 0x3fffff71U == 2) {
        UVar1 = 0xcd;
        goto LAB_00402feb;
      }
    }
  }
  else if (iVar2 < -0x3fffff69) {
    if (iVar2 == -0x3fffff6a) {
      UVar1 = 0xda;
      goto LAB_00402feb;
    }
    if (iVar2 == -0x3fffff6d) {
LAB_00402fd5:
      UVar1 = 0xce;
      goto LAB_00402feb;
    }
    if (iVar2 == -0x3fffff6c) {
      UVar1 = 200;
      goto LAB_00402feb;
    }
    if (iVar2 == -0x3fffff6b) {
      UVar1 = 0xd7;
      goto LAB_00402feb;
    }
  }
  else {
    if (iVar2 == -0x3fffff03) {
      UVar1 = 0xca;
      goto LAB_00402feb;
    }
    if (iVar2 == -0x3ffffec6) {
      UVar1 = 0xd9;
      goto LAB_00402feb;
    }
  }
  UVar1 = 0xd9;
LAB_00402feb:
  uVar3 = FUN_00402f50(UVar1);
  return uVar3;
}



/* ==== FUN_00403078 @ 00403078 ==== 
 * signature: undefined __register FUN_00403078(void)
 * body: 00403078-00403095
 */

void FUN_00403078(void)

{
  int iVar1;
  int unaff_EBP;
  int *in_FS_OFFSET;
  
  DAT_0040f488 = (int *)(unaff_EBP + -0xc);
  iVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = (int)DAT_0040f488;
  *DAT_0040f488 = iVar1;
  *(code **)(unaff_EBP + -8) = FUN_00402ffc;
  *(int *)(unaff_EBP + -4) = unaff_EBP;
  return;
}



/* ==== FUN_00403096 @ 00403096 ==== 
 * signature: undefined __register FUN_00403096(void)
 * body: 00403096-00403097
 */

void FUN_00403096(void)

{
  int *piVar1;
  int *in_FS_OFFSET;
  
  piVar1 = (int *)*in_FS_OFFSET;
  if (DAT_0040f488 == piVar1) {
    *in_FS_OFFSET = *DAT_0040f488;
    return;
  }
  while( true ) {
    if (piVar1 == (int *)0xffffffff) {
      return;
    }
    if ((int *)*piVar1 == DAT_0040f488) break;
    piVar1 = (int *)*piVar1;
  }
  *piVar1 = *DAT_0040f488;
  return;
}



/* ==== FUN_00403098 @ 00403098 ==== 
 * signature: undefined __register FUN_00403098(void)
 * body: 00403098-004030bc
 */

void FUN_00403098(void)

{
  int *piVar1;
  int *in_FS_OFFSET;
  
  piVar1 = (int *)*in_FS_OFFSET;
  if (DAT_0040f488 == piVar1) {
    *in_FS_OFFSET = *DAT_0040f488;
    return;
  }
  while( true ) {
    if (piVar1 == (int *)0xffffffff) {
      return;
    }
    if ((int *)*piVar1 == DAT_0040f488) break;
    piVar1 = (int *)*piVar1;
  }
  *piVar1 = *DAT_0040f488;
  return;
}



/* ==== FUN_004030bd @ 004030bd ==== 
 * signature: undefined * __register FUN_004030bd(void)
 * body: 004030bd-004030bf
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_004030bd(void)

{
  FUN_00403078();
  DAT_0040f014 = GetModuleHandleA((LPCSTR)0x0);
  _DAT_0040f01c = GetCommandLineA();
  _DAT_0040f018 = 10;
  return FUN_00402e18;
}



/* ==== FUN_004030c0 @ 004030c0 ==== 
 * signature: undefined1 * __register FUN_004030c0(void)
 * body: 004030c0-004030ec
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * FUN_004030c0(void)

{
  FUN_00403078();
  DAT_0040f014 = GetModuleHandleA((LPCSTR)0x0);
  _DAT_0040f01c = GetCommandLineA();
  _DAT_0040f018 = 10;
  return FUN_00402e18;
}



/* ==== FUN_004030ed @ 004030ed ==== 
 * signature: undefined __register FUN_004030ed(void)
 * body: 004030ed-004030ef
 */

void FUN_004030ed(void)

{
  HLOCAL lpTlsValue;
  
  if ((int)_tls_index < 0) {
    FUN_00403f95(0xe2);
  }
  lpTlsValue = LocalAlloc(0x40,8);
  if (lpTlsValue == (HLOCAL)0x0) {
    FUN_00403f95(0xe2);
  }
  else {
    TlsSetValue(_tls_index,lpTlsValue);
  }
  DAT_0040f48c = lpTlsValue;
  return;
}



/* ==== FUN_004030f0 @ 004030f0 ==== 
 * signature: undefined __register FUN_004030f0(void)
 * body: 004030f0-00403135
 */

void FUN_004030f0(void)

{
  HLOCAL lpTlsValue;
  
  if ((int)_tls_index < 0) {
    FUN_00403f95(0xe2);
  }
  lpTlsValue = LocalAlloc(0x40,8);
  if (lpTlsValue == (HLOCAL)0x0) {
    FUN_00403f95(0xe2);
  }
  else {
    TlsSetValue(_tls_index,lpTlsValue);
  }
  DAT_0040f48c = lpTlsValue;
  return;
}



/* ==== FUN_00403136 @ 00403136 ==== 
 * signature: LPVOID __register FUN_00403136(void)
 * body: 00403136-00403137
 */

LPVOID FUN_00403136(void)

{
  LPVOID pvVar1;
  int in_FS_OFFSET;
  
  if (DAT_0040f030 == '\0') {
    return *(LPVOID *)(*(int *)(in_FS_OFFSET + 0x2c) + _tls_index * 4);
  }
  pvVar1 = TlsGetValue(_tls_index);
  if (pvVar1 != (LPVOID)0x0) {
    return pvVar1;
  }
  FUN_004030f0();
  pvVar1 = TlsGetValue(_tls_index);
  if (pvVar1 != (LPVOID)0x0) {
    return pvVar1;
  }
  return DAT_0040f48c;
}



/* ==== FUN_00403138 @ 00403138 ==== 
 * signature: LPVOID __register FUN_00403138(void)
 * body: 00403138-0040317a
 */

LPVOID FUN_00403138(void)

{
  LPVOID pvVar1;
  int in_FS_OFFSET;
  
  if (DAT_0040f030 == '\0') {
    return *(LPVOID *)(*(int *)(in_FS_OFFSET + 0x2c) + _tls_index * 4);
  }
  pvVar1 = TlsGetValue(_tls_index);
  if (pvVar1 != (LPVOID)0x0) {
    return pvVar1;
  }
  FUN_004030f0();
  pvVar1 = TlsGetValue(_tls_index);
  if (pvVar1 != (LPVOID)0x0) {
    return pvVar1;
  }
  return DAT_0040f48c;
}



/* ==== FUN_0040317c @ 0040317c ==== 
 * signature: undefined __register FUN_0040317c(int * param_1)
 * body: 0040317c-0040319b
 */

void FUN_0040317c(int *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *param_1;
  if (iVar1 != 0) {
    *param_1 = 0;
    iVar2 = *(int *)(iVar1 + -8) + -1;
    if ((0 < *(int *)(iVar1 + -8)) && (*(int *)(iVar1 + -8) = iVar2, iVar2 == 0)) {
      FUN_004025ac(iVar1 + -8);
    }
  }
  return;
}



/* ==== FUN_0040319c @ 0040319c ==== 
 * signature: undefined __register FUN_0040319c(int * param_1, int param_2)
 * body: 0040319c-004031c9
 */

void FUN_0040319c(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  do {
    iVar1 = *param_1;
    if (iVar1 != 0) {
      *param_1 = 0;
      iVar2 = *(int *)(iVar1 + -8) + -1;
      if ((0 < *(int *)(iVar1 + -8)) && (*(int *)(iVar1 + -8) = iVar2, iVar2 == 0)) {
        FUN_004025ac(iVar1 + -8);
      }
    }
    param_1 = param_1 + 1;
    param_2 = param_2 + -1;
  } while (param_2 != 0);
  return;
}



/* ==== FUN_004031ca @ 004031ca ==== 
 * signature: undefined __register FUN_004031ca(int * param_1, undefined4 * param_2)
 * body: 004031ca-004031cb
 */

void FUN_004031ca(int *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  
  if (param_2 != (undefined4 *)0x0) {
    iVar2 = param_2[-2] + 1;
    if (iVar2 == 0 || (int)param_2[-2] < -1) {
      puVar1 = FUN_00403238(param_2[-1]);
      FUN_00402690(param_2,puVar1,param_2[-1]);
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
      FUN_004025ac(iVar2 + -8);
    }
  }
  return;
}



/* ==== FUN_004031cc @ 004031cc ==== 
 * signature: undefined __register FUN_004031cc(int * param_1, undefined4 * param_2)
 * body: 004031cc-0040320c
 */

void FUN_004031cc(int *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  
  if (param_2 != (undefined4 *)0x0) {
    iVar2 = param_2[-2] + 1;
    if (iVar2 == 0 || (int)param_2[-2] < -1) {
      puVar1 = FUN_00403238(param_2[-1]);
      FUN_00402690(param_2,puVar1,param_2[-1]);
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
      FUN_004025ac(iVar2 + -8);
    }
  }
  return;
}



/* ==== FUN_0040320d @ 0040320d ==== 
 * signature: undefined __register FUN_0040320d(int * param_1, int param_2)
 * body: 0040320d-0040320f
 */

void FUN_0040320d(int *param_1,int param_2)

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
      FUN_004025ac(iVar1 + -8);
    }
  }
  return;
}



/* ==== FUN_00403210 @ 00403210 ==== 
 * signature: undefined __register FUN_00403210(int * param_1, int param_2)
 * body: 00403210-00403236
 */

void FUN_00403210(int *param_1,int param_2)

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
      FUN_004025ac(iVar1 + -8);
    }
  }
  return;
}



/* ==== FUN_00403238 @ 00403238 ==== 
 * signature: undefined4 * __register FUN_00403238(int param_1)
 * body: 00403238-0040325a
 */

undefined4 * FUN_00403238(int param_1)

{
  undefined4 *puVar1;
  
  if (0 < param_1) {
    puVar1 = (undefined4 *)FUN_00402594(param_1 + 9);
    puVar1[1] = param_1;
    *puVar1 = 1;
    *(undefined1 *)((int)(puVar1 + 2) + param_1) = 0;
    return puVar1 + 2;
  }
  return (undefined4 *)0x0;
}



/* ==== FUN_0040325c @ 0040325c ==== 
 * signature: undefined __register FUN_0040325c(int * param_1, undefined4 * param_2, uint param_3)
 * body: 0040325c-00403289
 */

void FUN_0040325c(int *param_1,undefined4 *param_2,uint param_3)

{
  undefined4 *puVar1;
  
  puVar1 = FUN_00403238(param_3);
  if (param_2 != (undefined4 *)0x0) {
    FUN_00402690(param_2,puVar1,param_3);
  }
  FUN_0040317c(param_1);
  *param_1 = (int)puVar1;
  return;
}



/* ==== FUN_0040328a @ 0040328a ==== 
 * signature: undefined __register FUN_0040328a(int * param_1, undefined4 param_2)
 * body: 0040328a-0040328b
 */

void FUN_0040328a(int *param_1,undefined4 param_2)

{
  undefined4 uStack_4;
  
  uStack_4 = param_2;
  FUN_0040325c(param_1,&uStack_4,1);
  return;
}



/* ==== FUN_0040328c @ 0040328c ==== 
 * signature: undefined __register FUN_0040328c(int * param_1, undefined4 param_2)
 * body: 0040328c-0040329a
 */

void FUN_0040328c(int *param_1,undefined4 param_2)

{
  undefined4 uStack_4;
  
  uStack_4 = param_2;
  FUN_0040325c(param_1,&uStack_4,1);
  return;
}



/* ==== FUN_0040329c @ 0040329c ==== 
 * signature: undefined __register FUN_0040329c(int * param_1, char * param_2)
 * body: 0040329c-004032c7
 */

void FUN_0040329c(int *param_1,char *param_2)

{
  uint uVar1;
  char *pcVar2;
  
  uVar1 = 0;
  pcVar2 = param_2;
  if (param_2 != (char *)0x0) {
    for (; *pcVar2 != '\0'; pcVar2 = pcVar2 + 4) {
      if (pcVar2[1] == '\0') {
LAB_004032bd:
        pcVar2 = pcVar2 + 1;
        break;
      }
      if (pcVar2[2] == '\0') {
LAB_004032bc:
        pcVar2 = pcVar2 + 1;
        goto LAB_004032bd;
      }
      if (pcVar2[3] == '\0') {
        pcVar2 = pcVar2 + 1;
        goto LAB_004032bc;
      }
    }
    uVar1 = (int)pcVar2 - (int)param_2;
  }
  FUN_0040325c(param_1,(undefined4 *)param_2,uVar1);
  return;
}



/* ==== FUN_004032c8 @ 004032c8 ==== 
 * signature: undefined __register FUN_004032c8(void)
 * body: 004032c8-004032c8
 */

void FUN_004032c8(void)

{
  return;
}



/* ==== FUN_004032c9 @ 004032c9 ==== 
 * signature: undefined4 __register FUN_004032c9(int param_1)
 * body: 004032c9-004032cb
 */

undefined4 FUN_004032c9(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (param_1 != 0) {
    uVar1 = *(undefined4 *)(param_1 + -4);
  }
  return uVar1;
}



/* ==== FUN_004032cc @ 004032cc ==== 
 * signature: undefined4 __register FUN_004032cc(int param_1)
 * body: 004032cc-004032d3
 */

undefined4 FUN_004032cc(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (param_1 != 0) {
    uVar1 = *(undefined4 *)(param_1 + -4);
  }
  return uVar1;
}



/* ==== FUN_004032d4 @ 004032d4 ==== 
 * signature: undefined __register FUN_004032d4(int * param_1, undefined4 * param_2)
 * body: 004032d4-00403317
 */

void FUN_004032d4(int *param_1,undefined4 *param_2)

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
      FUN_004034f8(param_1,param_2[-1] + uVar1);
      param_2 = (undefined4 *)*param_1;
      uVar5 = uVar1;
    }
    else {
      FUN_004034f8(param_1,param_2[-1] + uVar1);
      uVar5 = param_2[-1];
    }
    FUN_00402690(param_2,(undefined4 *)(*param_1 + uVar1),uVar5);
    return;
  }
  if (param_2 != (undefined4 *)0x0) {
    iVar3 = param_2[-2] + 1;
    if (iVar3 == 0 || (int)param_2[-2] < -1) {
      puVar2 = FUN_00403238(param_2[-1]);
      FUN_00402690(param_2,puVar2,param_2[-1]);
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
      FUN_004025ac(iVar3 + -8);
    }
  }
  return;
}



/* ==== FUN_00403318 @ 00403318 ==== 
 * signature: undefined __register FUN_00403318(int * param_1, int param_2)
 * body: 00403318-00403363
 */

void FUN_00403318(int *param_1,int param_2)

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
  puVar3 = FUN_00403238(iVar2);
  puVar5 = puVar3;
  do {
    puVar1 = *(undefined4 **)(&stack0x00000000 + param_2 * 4);
    puVar6 = puVar5;
    if (puVar1 != (undefined4 *)0x0) {
      puVar6 = (undefined4 *)((int)puVar5 + puVar1[-1]);
      FUN_00402690(puVar1,puVar5,puVar1[-1]);
    }
    param_2 = param_2 + -1;
    puVar5 = puVar6;
  } while (param_2 != 0);
  if (puVar3 != (undefined4 *)0x0) {
    puVar3[-2] = puVar3[-2] + -1;
  }
  FUN_004031cc(param_1,puVar3);
                    /* WARNING: Could not recover jumptable at 0x00403362. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(UNRECOVERED_JUMPTABLE);
  return;
}



/* ==== FUN_00403364 @ 00403364 ==== 
 * signature: undefined __register FUN_00403364(void)
 * body: 00403364-00403364
 */

void FUN_00403364(void)

{
  return;
}



/* ==== FUN_00403365 @ 00403365 ==== 
 * signature: uint * __register FUN_00403365(uint * param_1, uint * param_2)
 * body: 00403365-00403367
 */

uint * FUN_00403365(uint *param_1,uint *param_2)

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



/* ==== FUN_00403368 @ 00403368 ==== 
 * signature: uint * __register FUN_00403368(uint * param_1, uint * param_2)
 * body: 00403368-00403409
 */

uint * FUN_00403368(uint *param_1,uint *param_2)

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



/* ==== FUN_0040340a @ 0040340a ==== 
 * signature: undefined __register FUN_0040340a(int param_1)
 * body: 0040340a-0040340b
 */

void FUN_0040340a(int param_1)

{
  int iVar1;
  
  if ((param_1 != 0) &&
     (iVar1 = *(int *)(param_1 + -8) + 1, iVar1 != 0 && -2 < *(int *)(param_1 + -8))) {
    *(int *)(param_1 + -8) = iVar1;
  }
  return;
}



/* ==== FUN_0040340c @ 0040340c ==== 
 * signature: undefined __register FUN_0040340c(int param_1)
 * body: 0040340c-00403419
 */

void FUN_0040340c(int param_1)

{
  int iVar1;
  
  if ((param_1 != 0) &&
     (iVar1 = *(int *)(param_1 + -8) + 1, iVar1 != 0 && -2 < *(int *)(param_1 + -8))) {
    *(int *)(param_1 + -8) = iVar1;
  }
  return;
}



/* ==== FUN_0040341a @ 0040341a ==== 
 * signature: undefined * __register FUN_0040341a(undefined * param_1)
 * body: 0040341a-0040341b
 */

undefined * FUN_0040341a(undefined *param_1)

{
  if (param_1 != (undefined *)0x0) {
    return param_1;
  }
  return &DAT_00403421;
}



/* ==== FUN_0040341c @ 0040341c ==== 
 * signature: undefined * __register FUN_0040341c(undefined * param_1)
 * body: 0040341c-00403420;00403422-00403427
 */

undefined * FUN_0040341c(undefined *param_1)

{
  if (param_1 != (undefined *)0x0) {
    return param_1;
  }
  return &DAT_00403421;
}



/* ==== FUN_00403428 @ 00403428 ==== 
 * signature: int __register FUN_00403428(int * param_1)
 * body: 00403428-0040345b
 */

int FUN_00403428(int *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  
  iVar3 = *param_1;
  if ((iVar3 != 0) && (*(int *)(iVar3 + -8) != 1)) {
    puVar2 = FUN_00403238(*(int *)(iVar3 + -4));
    puVar1 = (undefined4 *)*param_1;
    *param_1 = (int)puVar2;
    if (0 < (int)puVar1[-2]) {
      puVar1[-2] = puVar1[-2] + -1;
    }
    FUN_00402690(puVar1,puVar2,puVar1[-1]);
    iVar3 = *param_1;
  }
  return iVar3;
}



/* ==== FUN_0040345c @ 0040345c ==== 
 * signature: undefined __register FUN_0040345c(int param_1, int param_2, uint param_3, int * param_4)
 * body: 0040345c-0040349a
 */

void FUN_0040345c(int param_1,int param_2,uint param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  
  if ((param_1 != 0) && (iVar1 = *(int *)(param_1 + -4), iVar1 != 0)) {
    iVar2 = param_2 + -1;
    if (param_2 < 1) {
      iVar2 = 0;
    }
    else if (iVar1 <= iVar2) goto LAB_0040348e;
    if (-1 < (int)param_3) {
      if (iVar1 - iVar2 < (int)param_3) {
        param_3 = iVar1 - iVar2;
      }
      FUN_0040325c(param_4,(undefined4 *)(iVar2 + param_1),param_3);
      return;
    }
  }
LAB_0040348e:
  FUN_0040317c(param_4);
  return;
}



/* ==== FUN_0040349b @ 0040349b ==== 
 * signature: undefined __register FUN_0040349b(void)
 * body: 0040349b-0040349b
 */

void FUN_0040349b(void)

{
  return;
}



/* ==== FUN_0040349c @ 0040349c ==== 
 * signature: undefined __register FUN_0040349c(undefined4 * param_1, int * param_2, int param_3)
 * body: 0040349c-004034f6
 */

void FUN_0040349c(undefined4 *param_1,int *param_2,int param_3)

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
    FUN_004034f8(param_2,iVar3 + uVar2);
    if (puVar1 == param_1) {
      param_1 = (undefined4 *)*param_2;
    }
    iVar3 = *param_2;
    FUN_00402690((undefined4 *)(iVar3 + iVar4),(undefined4 *)(iVar4 + uVar2 + iVar3),
                 *(int *)(iVar3 + -4) - (iVar4 + uVar2));
    FUN_00402690(param_1,(undefined4 *)(*param_2 + iVar4),uVar2);
  }
  return;
}



/* ==== FUN_004034f8 @ 004034f8 ==== 
 * signature: undefined __register FUN_004034f8(int * param_1, uint param_2)
 * body: 004034f8-00403559
 */

void FUN_004034f8(int *param_1,uint param_2)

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
      FUN_004025c4(&iStack_10,param_2 + 9);
      *param_1 = iStack_10 + 8;
      *(uint *)(iStack_10 + 4) = param_2;
      *(undefined1 *)(iStack_10 + 8 + param_2) = 0;
      return;
    }
    iStack_10 = 0x403535;
    puVar3 = FUN_00403238(param_2);
    puVar1 = (undefined4 *)*param_1;
    if (puVar1 != (undefined4 *)0x0) {
      uVar2 = puVar1[-1];
      if ((int)param_2 <= (int)puVar1[-1]) {
        uVar2 = param_2;
      }
      iStack_10 = 0x40354d;
      FUN_00402690(puVar1,puVar3,uVar2);
    }
  }
  iStack_10 = 0x403554;
  FUN_0040317c(param_1);
  *param_1 = (int)puVar3;
  return;
}



/* ==== FUN_0040355a @ 0040355a ==== 
 * signature: undefined __register FUN_0040355a(int param_1, int param_2)
 * body: 0040355a-0040355b
 */

void FUN_0040355a(int param_1,int param_2)

{
  bool bVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  
  puVar2 = (undefined4 *)(param_2 + 10 + (uint)*(byte *)(param_2 + 1));
  iVar3 = *(int *)(param_2 + 6 + (uint)*(byte *)(param_2 + 1));
  do {
    FUN_0040360c((VARIANTARG *)(puVar2[1] + param_1),(char *)*puVar2);
    puVar2 = puVar2 + 2;
    iVar4 = iVar3 + -1;
    bVar1 = 0 < iVar3;
    iVar3 = iVar4;
  } while (iVar4 != 0 && bVar1);
  return;
}



/* ==== FUN_0040355c @ 0040355c ==== 
 * signature: undefined __register FUN_0040355c(int param_1, int param_2)
 * body: 0040355c-00403583
 */

void FUN_0040355c(int param_1,int param_2)

{
  bool bVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  
  puVar2 = (undefined4 *)(param_2 + 10 + (uint)*(byte *)(param_2 + 1));
  iVar3 = *(int *)(param_2 + 6 + (uint)*(byte *)(param_2 + 1));
  do {
    FUN_0040360c((VARIANTARG *)(puVar2[1] + param_1),(char *)*puVar2);
    puVar2 = puVar2 + 2;
    iVar4 = iVar3 + -1;
    bVar1 = 0 < iVar3;
    iVar3 = iVar4;
  } while (iVar4 != 0 && bVar1);
  return;
}



/* ==== FUN_00403584 @ 00403584 ==== 
 * signature: undefined __register FUN_00403584(VARIANTARG * param_1, char * param_2, int param_3)
 * body: 00403584-0040360b
 */

void FUN_00403584(VARIANTARG *param_1,char *param_2,int param_3)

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
      FUN_0040317c((int *)param_1);
    }
    else {
      FUN_0040319c((int *)param_1,param_3);
    }
  }
  else if (cVar1 == '\f') {
    do {
      thunk_FUN_00403754(param_1);
      iVar4 = param_3 + -1;
      bVar2 = 0 < param_3;
      param_1 = param_1 + 1;
      param_3 = iVar4;
    } while (iVar4 != 0 && bVar2);
  }
  else if (cVar1 == '\r') {
    do {
      iVar4 = *(int *)(param_2 + uVar3 + 2);
      FUN_00403584(param_1,*(char **)(param_2 + uVar3 + 10),*(int *)(param_2 + uVar3 + 6));
      iVar5 = param_3 + -1;
      bVar2 = 0 < param_3;
      param_1 = (VARIANTARG *)((int)&param_1->n1 + iVar4);
      param_3 = iVar5;
    } while (iVar5 != 0 && bVar2);
  }
  else {
    if (cVar1 != '\x0e') {
      FUN_00402614(CONCAT31((int3)((uint)param_1 >> 8),2));
      return;
    }
    do {
      iVar4 = *(int *)(param_2 + uVar3 + 2);
      FUN_0040355c((int)param_1,(int)param_2);
      iVar5 = param_3 + -1;
      bVar2 = 0 < param_3;
      param_1 = (VARIANTARG *)((int)&param_1->n1 + iVar4);
      param_3 = iVar5;
    } while (iVar5 != 0 && bVar2);
  }
  return;
}



/* ==== FUN_0040360c @ 0040360c ==== 
 * signature: undefined __register FUN_0040360c(VARIANTARG * param_1, char * param_2)
 * body: 0040360c-00403615
 */

void FUN_0040360c(VARIANTARG *param_1,char *param_2)

{
  FUN_00403584(param_1,param_2,1);
  return;
}



/* ==== FUN_00403616 @ 00403616 ==== 
 * signature: undefined __register FUN_00403616(void)
 * body: 00403616-00403616
 */

void FUN_00403616(void)

{
  return;
}



/* ==== FUN_00403618 @ 00403618 ==== 
 * signature: undefined __register FUN_00403618(LPCWSTR param_1, int param_2, int * param_3)
 * body: 00403618-004036a0
 */

void FUN_00403618(LPCWSTR param_1,int param_2,int *param_3)

{
  uint uVar1;
  CHAR local_810 [2048];
  
  if (param_2 == 0) {
    FUN_0040317c(param_3);
  }
  else if (param_2 < 0x400) {
    uVar1 = WideCharToMultiByte(0,0,param_1,param_2,local_810,0x800,(LPCSTR)0x0,(LPBOOL)0x0);
    FUN_0040325c(param_3,(undefined4 *)local_810,uVar1);
  }
  else {
    uVar1 = WideCharToMultiByte(0,0,param_1,param_2,(LPSTR)0x0,0,(LPCSTR)0x0,(LPBOOL)0x0);
    FUN_0040325c(param_3,(undefined4 *)0x0,uVar1);
    WideCharToMultiByte(0,0,param_1,param_2,(LPSTR)*param_3,uVar1,(LPCSTR)0x0,(LPBOOL)0x0);
  }
  return;
}



/* ==== FUN_004036a1 @ 004036a1 ==== 
 * signature: undefined __register FUN_004036a1(LPCWSTR param_1, int * param_2)
 * body: 004036a1-004036a3
 */

void FUN_004036a1(LPCWSTR param_1,int *param_2)

{
  UINT UVar1;
  
  UVar1 = SysStringLen(param_1);
  FUN_00403618(param_1,UVar1,param_2);
  return;
}



/* ==== FUN_004036a4 @ 004036a4 ==== 
 * signature: undefined __register FUN_004036a4(LPCWSTR param_1, int * param_2)
 * body: 004036a4-004036bd
 */

void FUN_004036a4(LPCWSTR param_1,int *param_2)

{
  UINT UVar1;
  
  UVar1 = SysStringLen(param_1);
  FUN_00403618(param_1,UVar1,param_2);
  return;
}



/* ==== FUN_004036be @ 004036be ==== 
 * signature: BSTR __register FUN_004036be(LPCSTR param_1)
 * body: 004036be-004036bf
 */

BSTR FUN_004036be(LPCSTR param_1)

{
  int cbMultiByte;
  int iVar1;
  LPCSTR lpMultiByteStr;
  UINT UVar2;
  BSTR lpWideCharStr;
  WCHAR *lpWideCharStr_00;
  WCHAR aWStack_810 [1024];
  
  lpWideCharStr_00 = aWStack_810;
  cbMultiByte = FUN_004032cc((int)param_1);
  iVar1 = FUN_004032cc((int)param_1);
  if (iVar1 < 0x400) {
    iVar1 = 0x400;
    lpMultiByteStr = FUN_0040341c(param_1);
    UVar2 = MultiByteToWideChar(0,0,lpMultiByteStr,cbMultiByte,lpWideCharStr_00,iVar1);
    lpWideCharStr = SysAllocStringLen(aWStack_810,UVar2);
  }
  else {
    UVar2 = MultiByteToWideChar(0,0,param_1,cbMultiByte,(LPWSTR)0x0,0);
    lpWideCharStr = SysAllocStringLen((OLECHAR *)0x0,UVar2);
    MultiByteToWideChar(0,0,param_1,cbMultiByte,lpWideCharStr,UVar2);
  }
  return lpWideCharStr;
}



/* ==== FUN_004036c0 @ 004036c0 ==== 
 * signature: BSTR __register FUN_004036c0(LPCSTR param_1)
 * body: 004036c0-00403742
 */

BSTR FUN_004036c0(LPCSTR param_1)

{
  int cbMultiByte;
  int iVar1;
  LPCSTR lpMultiByteStr;
  UINT UVar2;
  BSTR lpWideCharStr;
  WCHAR *lpWideCharStr_00;
  WCHAR local_810 [1024];
  
  lpWideCharStr_00 = local_810;
  cbMultiByte = FUN_004032cc((int)param_1);
  iVar1 = FUN_004032cc((int)param_1);
  if (iVar1 < 0x400) {
    iVar1 = 0x400;
    lpMultiByteStr = FUN_0040341c(param_1);
    UVar2 = MultiByteToWideChar(0,0,lpMultiByteStr,cbMultiByte,lpWideCharStr_00,iVar1);
    lpWideCharStr = SysAllocStringLen(local_810,UVar2);
  }
  else {
    UVar2 = MultiByteToWideChar(0,0,param_1,cbMultiByte,(LPWSTR)0x0,0);
    lpWideCharStr = SysAllocStringLen((OLECHAR *)0x0,UVar2);
    MultiByteToWideChar(0,0,param_1,cbMultiByte,lpWideCharStr,UVar2);
  }
  return lpWideCharStr;
}



/* ==== thunk_FUN_00402614 @ 00403744 ==== 
 * signature: undefined __register thunk_FUN_00402614(uint param_1)
 * body: 00403744-0040374a
 * thunk to: FUN_00402614
 */

void thunk_FUN_00402614(uint param_1)

{
  FUN_00402614(CONCAT31((int3)(param_1 >> 8),0xf));
  return;
}



/* ==== FUN_0040374b @ 0040374b ==== 
 * signature: undefined __register FUN_0040374b(void)
 * body: 0040374b-0040374b
 */

void FUN_0040374b(void)

{
  return;
}



/* ==== FUN_00403753 @ 00403753 ==== 
 * signature: undefined __register FUN_00403753(void)
 * body: 00403753-00403753
 */

void FUN_00403753(void)

{
  return;
}



/* ==== FUN_00403754 @ 00403754 ==== 
 * signature: undefined __register FUN_00403754(VARIANTARG * param_1)
 * body: 00403754-00403787
 */

void FUN_00403754(VARIANTARG *param_1)

{
  ushort uVar1;
  
  uVar1 = (param_1->n1).n2.vt;
  if (((uVar1 & 0x4000) == 0) && (7 < uVar1)) {
    if (uVar1 == 0x100) {
      (param_1->n1).n2.vt = 0;
      FUN_0040317c((int *)((int)&param_1->n1 + 8));
      return;
    }
    VariantClear(param_1);
    return;
  }
  (param_1->n1).n2.vt = 0;
  return;
}



/* ==== FUN_00403788 @ 00403788 ==== 
 * signature: undefined __register FUN_00403788(VARIANT * param_1, VARIANTARG * param_2)
 * body: 0040374c-00403752;00403788-004037f8
 */

void FUN_00403788(VARIANT *param_1,VARIANTARG *param_2)

{
  int iVar1;
  HRESULT HVar2;
  int iVar3;
  
  if (param_1 != param_2) {
    if (7 < (param_1->n1).n2.vt) {
      if ((param_1->n1).n2.vt == 0x100) {
        FUN_0040317c((int *)((int)&param_1->n1 + 8));
      }
      else {
        VariantClear(param_1);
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
    HVar2 = VariantCopyInd(param_1,param_2);
    if (HVar2 != 0) {
      FUN_00402614(CONCAT31((int3)((uint)HVar2 >> 8),0x10));
      return;
    }
  }
  return;
}



/* ==== FUN_004037f9 @ 004037f9 ==== 
 * signature: undefined __register FUN_004037f9(VARIANTARG * param_1, VARIANTARG * param_2, VARTYPE param_3)
 * body: 004037f9-004037fb
 */

void FUN_004037f9(VARIANTARG *param_1,VARIANTARG *param_2,VARTYPE param_3)

{
  uint uVar1;
  _union_2683 _Stack_14;
  
  if ((param_1->n1).n2.vt == 0x100) {
    _Stack_14._0_4_ = _Stack_14._0_4_ & 0xffff0000;
    uVar1 = VariantChangeTypeEx((VARIANTARG *)&_Stack_14.n2,param_2,0x400,0,param_3);
    if (uVar1 != 0) {
      thunk_FUN_00402614(uVar1);
    }
    FUN_00403754(param_1);
    *(undefined4 *)&param_1->n1 = _Stack_14._0_4_;
    *(undefined4 *)((int)&param_1->n1 + 8) = _Stack_14._8_4_;
    *(undefined4 *)((int)&param_1->n1 + 0xc) = _Stack_14._12_4_;
  }
  else {
    uVar1 = VariantChangeTypeEx(param_1,param_2,0x400,0,param_3);
    if (uVar1 != 0) {
      thunk_FUN_00402614(uVar1);
    }
  }
  return;
}



/* ==== FUN_004037fc @ 004037fc ==== 
 * signature: undefined __register FUN_004037fc(VARIANTARG * param_1, VARIANTARG * param_2, VARTYPE param_3)
 * body: 004037fc-0040386b
 */

void FUN_004037fc(VARIANTARG *param_1,VARIANTARG *param_2,VARTYPE param_3)

{
  uint uVar1;
  _union_2683 local_14;
  
  if ((param_1->n1).n2.vt == 0x100) {
    local_14._0_4_ = local_14._0_4_ & 0xffff0000;
    uVar1 = VariantChangeTypeEx((VARIANTARG *)&local_14.n2,param_2,0x400,0,param_3);
    if (uVar1 != 0) {
      thunk_FUN_00402614(uVar1);
    }
    FUN_00403754(param_1);
    *(undefined4 *)&param_1->n1 = local_14._0_4_;
    *(undefined4 *)((int)&param_1->n1 + 8) = local_14._8_4_;
    *(undefined4 *)((int)&param_1->n1 + 0xc) = local_14._12_4_;
  }
  else {
    uVar1 = VariantChangeTypeEx(param_1,param_2,0x400,0,param_3);
    if (uVar1 != 0) {
      thunk_FUN_00402614(uVar1);
    }
  }
  return;
}



/* ==== FUN_0040386c @ 0040386c ==== 
 * signature: undefined __register FUN_0040386c(VARIANTARG * param_1, int param_2)
 * body: 0040386c-00403898
 */

void FUN_0040386c(VARIANTARG *param_1,int param_2)

{
  int local_8;
  
  local_8 = 0;
  FUN_004036a4(*(LPCWSTR *)(param_2 + 8),&local_8);
  FUN_00403754(param_1);
  (param_1->n1).n2.vt = 0x100;
  *(int *)((int)&param_1->n1 + 8) = local_8;
  return;
}



/* ==== FUN_00403899 @ 00403899 ==== 
 * signature: undefined __register FUN_00403899(undefined2 * param_1, int param_2)
 * body: 00403899-0040389b
 */

void FUN_00403899(undefined2 *param_1,int param_2)

{
  BSTR pOVar1;
  
  pOVar1 = FUN_004036c0(*(LPCSTR *)(param_2 + 8));
  FUN_00403754((VARIANTARG *)param_1);
  *param_1 = 8;
  *(BSTR *)(param_1 + 4) = pOVar1;
  return;
}



/* ==== FUN_0040389c @ 0040389c ==== 
 * signature: undefined __register FUN_0040389c(VARIANTARG * param_1, int param_2)
 * body: 0040389c-004038bb
 */

void FUN_0040389c(VARIANTARG *param_1,int param_2)

{
  BSTR pOVar1;
  
  pOVar1 = FUN_004036c0(*(LPCSTR *)(param_2 + 8));
  FUN_00403754(param_1);
  (param_1->n1).n2.vt = 8;
  *(BSTR *)((int)&param_1->n1 + 8) = pOVar1;
  return;
}



/* ==== FUN_004038bc @ 004038bc ==== 
 * signature: undefined __register FUN_004038bc(VARIANT * param_1, VARIANTARG * param_2, VARTYPE param_3)
 * body: 004038bc-00403934;0040393c-00403993;0040399b-004039a9
 */

void FUN_004038bc(VARIANT *param_1,VARIANTARG *param_2,VARTYPE param_3)

{
  VARTYPE VVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_28;
  code *pcStack_24;
  undefined1 *puStack_20;
  _union_2683 local_14;
  
  VVar1 = (param_2->n1).n2.vt;
  if (param_3 == VVar1) {
    puStack_20 = (undefined1 *)0x4038d8;
    FUN_00403788(param_1,param_2);
  }
  else if (VVar1 == 0x100) {
    if (param_3 != 8) {
      local_14.n2.vt = 0;
      puStack_20 = (undefined1 *)0x403904;
      FUN_0040389c((VARIANTARG *)&local_14.n2,(int)param_2);
      pcStack_24 = thunk_FUN_00402de0;
      uStack_28 = *in_FS_OFFSET;
      *in_FS_OFFSET = &uStack_28;
      puStack_20 = &stack0xfffffffc;
      FUN_004037fc(param_1,(VARIANTARG *)&local_14.n2,param_3);
      *in_FS_OFFSET = uStack_28;
      puStack_20 = (undefined1 *)0x4039a5;
      pcStack_24 = (code *)0x403934;
      FUN_00403754((VARIANTARG *)&local_14.n2);
      return;
    }
    puStack_20 = (undefined1 *)0x4038f1;
    FUN_0040389c(param_1,(int)param_2);
  }
  else if (param_3 == 0x100) {
    if (VVar1 != 8) {
      local_14.n2.vt = 0;
      puStack_20 = (undefined1 *)0x403965;
      FUN_004037fc((VARIANTARG *)&local_14.n2,param_2,8);
      pcStack_24 = thunk_FUN_00402de0;
      uStack_28 = *in_FS_OFFSET;
      *in_FS_OFFSET = &uStack_28;
      puStack_20 = &stack0xfffffffc;
      FUN_0040386c(param_1,(int)&local_14);
      *in_FS_OFFSET = uStack_28;
      puStack_20 = (undefined1 *)0x4039a5;
      pcStack_24 = (code *)0x403993;
      FUN_00403754((VARIANTARG *)&local_14.n2);
      return;
    }
    puStack_20 = (undefined1 *)0x403951;
    FUN_0040386c(param_1,(int)param_2);
  }
  else {
    puStack_20 = (undefined1 *)0x4039a5;
    FUN_004037fc(param_1,param_2,param_3);
  }
  return;
}



/* ==== thunk_FUN_00402de0 @ 00403935 ==== 
 * signature: undefined4 __register thunk_FUN_00402de0(void)
 * body: 00403935-00403939
 * thunk to: FUN_00402de0
 */

undefined4 thunk_FUN_00402de0(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402de0();
  return uVar1;
}



/* ==== FUN_0040393a @ 0040393a ==== 
 * signature: undefined __register FUN_0040393a(void)
 * body: 0040393a-0040393b
 */

void FUN_0040393a(void)

{
  int unaff_EBP;
  
  FUN_00403754((VARIANTARG *)(unaff_EBP + -0x10));
  return;
}



/* ==== thunk_FUN_00402de0 @ 00403994 ==== 
 * signature: undefined4 __register thunk_FUN_00402de0(void)
 * body: 00403994-00403998
 * thunk to: FUN_00402de0
 */

undefined4 thunk_FUN_00402de0(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402de0();
  return uVar1;
}



/* ==== FUN_00403999 @ 00403999 ==== 
 * signature: undefined __register FUN_00403999(void)
 * body: 00403999-0040399a
 */

void FUN_00403999(void)

{
  int unaff_EBP;
  
  FUN_00403754((VARIANTARG *)(unaff_EBP + -0x10));
  return;
}



/* ==== FUN_004039aa @ 004039aa ==== 
 * signature: undefined __register FUN_004039aa(int * param_1, VARIANTARG * param_2)
 * body: 004039aa-004039ab
 */

void FUN_004039aa(int *param_1,VARIANTARG *param_2)

{
  _union_2683 _Stack_14;
  
  if ((param_2->n1).n2.vt == 0x100) {
    FUN_004031cc(param_1,*(undefined4 **)((int)&param_2->n1 + 8));
    return;
  }
  _Stack_14.n2.vt = 0;
  FUN_004038bc((VARIANT *)&_Stack_14.n2,param_2,0x100);
  FUN_0040317c(param_1);
  *param_1 = _Stack_14._8_4_;
  return;
}



/* ==== FUN_004039ac @ 004039ac ==== 
 * signature: undefined __register FUN_004039ac(int * param_1, VARIANTARG * param_2)
 * body: 004039ac-004039e4
 */

void FUN_004039ac(int *param_1,VARIANTARG *param_2)

{
  _union_2683 local_14;
  
  if ((param_2->n1).n2.vt == 0x100) {
    FUN_004031cc(param_1,*(undefined4 **)((int)&param_2->n1 + 8));
    return;
  }
  local_14.n2.vt = 0;
  FUN_004038bc((VARIANT *)&local_14.n2,param_2,0x100);
  FUN_0040317c(param_1);
  *param_1 = local_14._8_4_;
  return;
}



/* ==== thunk_FUN_00403754 @ 004039e5 ==== 
 * signature: undefined __register thunk_FUN_00403754(VARIANTARG * param_1)
 * body: 004039e5-004039e7
 * thunk to: FUN_00403754
 */

void thunk_FUN_00403754(VARIANTARG *param_1)

{
  ushort uVar1;
  
  uVar1 = (param_1->n1).n2.vt;
  if (((uVar1 & 0x4000) == 0) && (7 < uVar1)) {
    if (uVar1 == 0x100) {
      (param_1->n1).n2.vt = 0;
      FUN_0040317c((int *)((int)&param_1->n1 + 8));
      return;
    }
    VariantClear(param_1);
    return;
  }
  (param_1->n1).n2.vt = 0;
  return;
}



/* ==== thunk_FUN_00403754 @ 004039e8 ==== 
 * signature: undefined __register thunk_FUN_00403754(VARIANTARG * param_1)
 * body: 004039e8-004039ec
 * thunk to: FUN_00403754
 */

void thunk_FUN_00403754(VARIANTARG *param_1)

{
  ushort uVar1;
  
  uVar1 = (param_1->n1).n2.vt;
  if (((uVar1 & 0x4000) == 0) && (7 < uVar1)) {
    if (uVar1 == 0x100) {
      (param_1->n1).n2.vt = 0;
      FUN_0040317c((int *)((int)&param_1->n1 + 8));
      return;
    }
    VariantClear(param_1);
    return;
  }
  (param_1->n1).n2.vt = 0;
  return;
}



/* ==== FUN_004039ed @ 004039ed ==== 
 * signature: undefined __register FUN_004039ed(void)
 * body: 004039ed-004039ed
 */

void FUN_004039ed(void)

{
  return;
}



/* ==== FUN_004039ee @ 004039ee ==== 
 * signature: undefined __register FUN_004039ee(void)
 * body: 004039ee-004039ef
 */

void FUN_004039ee(void)

{
  undefined4 *puVar1;
  
  DAT_0040f024 = DAT_0040f490[1];
  puVar1 = DAT_0040f490 + 2;
  DAT_0040f490 = (undefined4 *)*DAT_0040f490;
  (*(code *)*puVar1)();
  return;
}



/* ==== FUN_004039f0 @ 004039f0 ==== 
 * signature: undefined __register FUN_004039f0(void)
 * body: 004039f0-00403a0b
 */

void FUN_004039f0(void)

{
  undefined4 *puVar1;
  
  DAT_0040f024 = DAT_0040f490[1];
  puVar1 = DAT_0040f490 + 2;
  DAT_0040f490 = (undefined4 *)*DAT_0040f490;
  (*(code *)*puVar1)();
  return;
}



/* ==== FUN_00403a0c @ 00403a0c ==== 
 * signature: undefined __register FUN_00403a0c(undefined4 * param_1)
 * body: 00403a0c-00403a2c
 */

void FUN_00403a0c(undefined4 *param_1)

{
  *param_1 = DAT_0040f490;
  param_1[1] = DAT_0040f024;
  DAT_0040f490 = param_1;
  DAT_0040f024 = FUN_004039f0;
  return;
}



/* ==== FUN_00403a2d @ 00403a2d ==== 
 * signature: DWORD __register FUN_00403a2d(undefined4 * param_1)
 * body: 00403a2d-00403a2f
 */

DWORD FUN_00403a2d(undefined4 *param_1)

{
  BOOL BVar1;
  DWORD DVar2;
  
  param_1[4] = 0;
  param_1[3] = 0;
  BVar1 = ReadFile((HANDLE)*param_1,(LPVOID)param_1[5],param_1[2],param_1 + 4,(LPOVERLAPPED)0x0);
  if (BVar1 != 0) {
    return 0;
  }
  DVar2 = GetLastError();
  return DVar2;
}



/* ==== FUN_00403a30 @ 00403a30 ==== 
 * signature: DWORD __register FUN_00403a30(undefined4 * param_1)
 * body: 00403a30-00403a56
 */

DWORD FUN_00403a30(undefined4 *param_1)

{
  BOOL BVar1;
  DWORD DVar2;
  
  param_1[4] = 0;
  param_1[3] = 0;
  BVar1 = ReadFile((HANDLE)*param_1,(LPVOID)param_1[5],param_1[2],param_1 + 4,(LPOVERLAPPED)0x0);
  if (BVar1 != 0) {
    return 0;
  }
  DVar2 = GetLastError();
  return DVar2;
}



/* ==== FUN_00403a57 @ 00403a57 ==== 
 * signature: undefined4 __register FUN_00403a57(void)
 * body: 00403a57-00403a59
 */

undefined4 FUN_00403a57(void)

{
  return 0;
}



/* ==== FUN_00403a5a @ 00403a5a ==== 
 * signature: DWORD __register FUN_00403a5a(undefined4 * param_1, undefined4 param_2, DWORD param_3)
 * body: 00403a5a-00403a86
 */

DWORD FUN_00403a5a(undefined4 *param_1,undefined4 param_2,DWORD param_3)

{
  BOOL BVar1;
  DWORD DVar2;
  DWORD local_4;
  
  DVar2 = param_1[3];
  if (0 < (int)DVar2) {
    param_1[3] = 0;
    local_4 = param_3;
    BVar1 = WriteFile((HANDLE)*param_1,(LPCVOID)param_1[5],DVar2,&local_4,(LPOVERLAPPED)0x0);
    if (BVar1 == 0) {
      DVar2 = GetLastError();
      return DVar2;
    }
  }
  return 0;
}



/* ==== FUN_00403a87 @ 00403a87 ==== 
 * signature: undefined __register FUN_00403a87(undefined4 * param_1)
 * body: 00403a87-00403a9e
 */

void FUN_00403a87(undefined4 *param_1)

{
  BOOL BVar1;
  
  param_1[1] = 0xd7b0;
  BVar1 = CloseHandle((HANDLE)*param_1);
  if (BVar1 == 1) {
    return;
  }
  GetLastError();
  return;
}



/* ==== FUN_00403a9f @ 00403a9f ==== 
 * signature: DWORD __register FUN_00403a9f(undefined4 * param_1)
 * body: 00403a9f-00403c2c
 */

DWORD FUN_00403a9f(undefined4 *param_1)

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
    param_1[7] = FUN_00403a30;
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
    param_1[7] = FUN_00403a5a;
  }
  param_1[9] = FUN_00403a87;
  param_1[8] = FUN_00403a57;
  if (*(char *)(param_1 + 0x12) == '\0') {
    param_1[9] = FUN_00403a57;
    if (param_1[1] == 0xd7b2) {
      DVar2 = 0xfffffff5;
    }
    else {
      DVar2 = 0xfffffff6;
    }
    pvVar3 = GetStdHandle(DVar2);
    if (pvVar3 != (HANDLE)0xffffffff) {
      *param_1 = pvVar3;
LAB_00403be6:
      if (param_1[1] != 0xd7b1) {
        DVar2 = GetFileType((HANDLE)*param_1);
        if (DVar2 == 0) {
          CloseHandle((HANDLE)*param_1);
          param_1[1] = 0xd7b0;
          return 0x69;
        }
        if (DVar2 == 2) {
          param_1[8] = FUN_00403a5a;
        }
      }
      return 0;
    }
  }
  else {
    pvVar3 = CreateFileA((LPCSTR)(param_1 + 0x12),DVar2,dwShareMode,(LPSECURITY_ATTRIBUTES)0x0,
                         dwCreationDisposition,0x80,(HANDLE)0x0);
    if (pvVar3 != (HANDLE)0xffffffff) {
      *param_1 = pvVar3;
      if (param_1[1] != 0xd7b3) goto LAB_00403be6;
      param_1[1] = param_1[1] + -1;
      DVar2 = GetFileSize((HANDLE)*param_1,(LPDWORD)0x0);
      if (DVar2 != 0xffffffff) {
        lDistanceToMove = DVar2 - 0x80;
        if (DVar2 + 1 < 0x81) {
          lDistanceToMove = 0;
        }
        DVar2 = SetFilePointer((HANDLE)*param_1,lDistanceToMove,(PLONG)0x0,0);
        if (DVar2 != 0xffffffff) {
          uVar6 = 0;
          BVar4 = ReadFile((HANDLE)*param_1,param_1 + 0x53,0x80,(LPDWORD)&stack0xfffffff8,
                           (LPOVERLAPPED)0x0);
          if (BVar4 == 1) {
            for (uVar5 = 0; uVar5 < uVar6; uVar5 = uVar5 + 1) {
              if (*(char *)((int)param_1 + uVar5 + 0x14c) == '\x1a') {
                DVar2 = SetFilePointer((HANDLE)*param_1,uVar5 - uVar6,(PLONG)0x0,2);
                if ((DVar2 == 0xffffffff) || (BVar4 = SetEndOfFile((HANDLE)*param_1), BVar4 != 1))
                goto LAB_00403c1f;
                break;
              }
            }
            goto LAB_00403be6;
          }
        }
      }
    }
  }
LAB_00403c1f:
  param_1[1] = 0xd7b0;
  DVar2 = GetLastError();
  return DVar2;
}



/* ==== FUN_00403c2d @ 00403c2d ==== 
 * signature: undefined __register FUN_00403c2d(undefined4 * param_1, char * param_2)
 * body: 00403c2d-00403c82
 */

void FUN_00403c2d(undefined4 *param_1,char *param_2)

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
  param_1[6] = FUN_00403a9f;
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



/* ==== FUN_00403c83 @ 00403c83 ==== 
 * signature: undefined __register FUN_00403c83(int param_1)
 * body: 00403c83-00403ca7
 */

void FUN_00403c83(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 4) == 0xd7b2) {
    iVar1 = (**(code **)(param_1 + 0x1c))();
    if (iVar1 != 0) {
LAB_00403ca3:
      FUN_00402674(iVar1);
      return;
    }
  }
  else if (*(int *)(param_1 + 4) != 0xd7b1) {
    iVar1 = 0x67;
    goto LAB_00403ca3;
  }
  return;
}



/* ==== FUN_00403ca8 @ 00403ca8 ==== 
 * signature: undefined __register FUN_00403ca8(int param_1)
 * body: 00403ca8-00403ccc
 */

void FUN_00403ca8(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 4) == 0xd7b2) {
    iVar1 = (**(code **)(param_1 + 0x20))();
    if (iVar1 != 0) {
LAB_00403cc8:
      FUN_00402674(iVar1);
      return;
    }
  }
  else if (*(int *)(param_1 + 4) != 0xd7b1) {
    iVar1 = 0x67;
    goto LAB_00403cc8;
  }
  return;
}



/* ==== FUN_00403ccd @ 00403ccd ==== 
 * signature: uint __register FUN_00403ccd(undefined4 * param_1, LPVOID param_2, uint param_3, uint * param_4)
 * body: 00403ccd-00403ccf
 */

uint FUN_00403ccd(undefined4 *param_1,LPVOID param_2,uint param_3,uint *param_4)

{
  BOOL BVar1;
  uint uVar2;
  DWORD DVar3;
  DWORD DStack_10;
  uint uStack_c;
  
  if (param_1[1] - 0xd7b1 < 3) {
    DStack_10 = 0;
    uStack_c = param_3;
    BVar1 = ReadFile((HANDLE)*param_1,param_2,param_1[2] * param_3,&DStack_10,(LPOVERLAPPED)0x0);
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
      uStack_c = 0x403d23;
      DVar3 = GetLastError();
    }
  }
  else {
    DVar3 = 0x67;
  }
  uStack_c = 0x403d28;
  FUN_00402674(DVar3);
  return 0;
}



/* ==== FUN_00403cd0 @ 00403cd0 ==== 
 * signature: uint __register FUN_00403cd0(undefined4 * param_1, LPVOID param_2, uint param_3, uint * param_4)
 * body: 00403cd0-00403d32
 */

uint FUN_00403cd0(undefined4 *param_1,LPVOID param_2,uint param_3,uint *param_4)

{
  BOOL BVar1;
  uint uVar2;
  DWORD DVar3;
  DWORD DStack_10;
  uint uStack_c;
  
  if (param_1[1] - 0xd7b1 < 3) {
    DStack_10 = 0;
    uStack_c = param_3;
    BVar1 = ReadFile((HANDLE)*param_1,param_2,param_1[2] * param_3,&DStack_10,(LPOVERLAPPED)0x0);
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
      uStack_c = 0x403d23;
      DVar3 = GetLastError();
    }
  }
  else {
    DVar3 = 0x67;
  }
  uStack_c = 0x403d28;
  FUN_00402674(DVar3);
  return 0;
}



/* ==== FUN_00403d34 @ 00403d34 ==== 
 * signature: uint __register FUN_00403d34(undefined4 * param_1, LPCVOID param_2, uint param_3, uint * param_4)
 * body: 00403d34-00403d95
 */

uint FUN_00403d34(undefined4 *param_1,LPCVOID param_2,uint param_3,uint *param_4)

{
  BOOL BVar1;
  uint uVar2;
  DWORD DVar3;
  DWORD DStack_10;
  uint uStack_c;
  
  if (param_1[1] - 0xd7b2 < 2) {
    DStack_10 = 0;
    uStack_c = param_3;
    BVar1 = WriteFile((HANDLE)*param_1,param_2,param_1[2] * param_3,&DStack_10,(LPOVERLAPPED)0x0);
    if (BVar1 == 1) {
      uVar2 = DStack_10 / (uint)param_1[2];
      if (param_4 != (uint *)0x0) {
        *param_4 = uVar2;
        return uVar2;
      }
      if (uVar2 == uStack_c) {
        return uVar2;
      }
      DVar3 = 0x65;
    }
    else {
      uStack_c = 0x403d86;
      DVar3 = GetLastError();
    }
  }
  else {
    DVar3 = 0x67;
  }
  uStack_c = 0x403d8b;
  FUN_00402674(DVar3);
  return 0;
}



/* ==== FUN_00403d96 @ 00403d96 ==== 
 * signature: undefined __register FUN_00403d96(undefined * param_1)
 * body: 00403d96-00403d97
 */

void FUN_00403d96(undefined *param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 4) != 0xd7b1) {
    if (2 < *(int *)(param_1 + 4) - 0xd7b1U) {
      if (param_1 == &DAT_0040f038) {
        return;
      }
      iVar1 = 0x67;
      goto LAB_00403dbd;
    }
    iVar1 = (**(code **)(param_1 + 0x1c))();
    if (iVar1 != 0) goto LAB_00403dbd;
  }
  iVar1 = (**(code **)(param_1 + 0x24))(param_1);
  if (iVar1 == 0) {
    return;
  }
LAB_00403dbd:
  FUN_00402674(iVar1);
  return;
}



/* ==== FUN_00403d98 @ 00403d98 ==== 
 * signature: undefined __register FUN_00403d98(undefined * param_1)
 * body: 00403d98-00403dd1
 */

void FUN_00403d98(undefined *param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 4) != 0xd7b1) {
    if (2 < *(int *)(param_1 + 4) - 0xd7b1U) {
      if (param_1 == &DAT_0040f038) {
        return;
      }
      iVar1 = 0x67;
      goto LAB_00403dbd;
    }
    iVar1 = (**(code **)(param_1 + 0x1c))();
    if (iVar1 != 0) goto LAB_00403dbd;
  }
  iVar1 = (**(code **)(param_1 + 0x24))(param_1);
  if (iVar1 == 0) {
    return;
  }
LAB_00403dbd:
  FUN_00402674(iVar1);
  return;
}



/* ==== FUN_00403dd2 @ 00403dd2 ==== 
 * signature: uint __register FUN_00403dd2(undefined4 * param_1)
 * body: 00403dd2-00403dd3
 */

uint FUN_00403dd2(undefined4 *param_1)

{
  DWORD DVar1;
  uint uVar2;
  
  if (param_1[1] - 0xd7b1 < 3) {
    DVar1 = SetFilePointer((HANDLE)*param_1,0,(PLONG)0x0,1);
    if (DVar1 == 0xffffffff) {
      FUN_00402684();
      uVar2 = 0xffffffff;
    }
    else {
      uVar2 = DVar1 / (uint)param_1[2];
    }
  }
  else {
    FUN_00402674(0x67);
    uVar2 = 0xffffffff;
  }
  return uVar2;
}



/* ==== FUN_00403dd4 @ 00403dd4 ==== 
 * signature: uint __register FUN_00403dd4(undefined4 * param_1)
 * body: 00403dd4-00403e16
 */

uint FUN_00403dd4(undefined4 *param_1)

{
  DWORD DVar1;
  uint uVar2;
  
  if (param_1[1] - 0xd7b1 < 3) {
    DVar1 = SetFilePointer((HANDLE)*param_1,0,(PLONG)0x0,1);
    if (DVar1 == 0xffffffff) {
      FUN_00402684();
      uVar2 = 0xffffffff;
    }
    else {
      uVar2 = DVar1 / (uint)param_1[2];
    }
  }
  else {
    FUN_00402674(0x67);
    uVar2 = 0xffffffff;
  }
  return uVar2;
}



/* ==== FUN_00403e18 @ 00403e18 ==== 
 * signature: uint __register FUN_00403e18(undefined4 * param_1)
 * body: 00403e18-00403e56
 */

uint FUN_00403e18(undefined4 *param_1)

{
  DWORD DVar1;
  uint uVar2;
  
  if (param_1[1] - 0xd7b1 < 3) {
    DVar1 = GetFileSize((HANDLE)*param_1,(LPDWORD)0x0);
    if (DVar1 == 0xffffffff) {
      FUN_00402684();
      uVar2 = 0xffffffff;
    }
    else {
      uVar2 = DVar1 / (uint)param_1[2];
    }
  }
  else {
    FUN_00402674(0x67);
    uVar2 = 0xffffffff;
  }
  return uVar2;
}



/* ==== FUN_00403e58 @ 00403e58 ==== 
 * signature: bool __register FUN_00403e58(UINT param_1)
 * body: 00403e58-00403f6f
 */

bool FUN_00403e58(UINT param_1)

{
  ulonglong uVar1;
  code *pcVar2;
  UINT UVar3;
  uint uVar4;
  undefined *puVar5;
  char *pcVar6;
  
  DAT_0040f020 = param_1;
  if (DAT_0040f030 != '\0') {
    if (DAT_0040f414 == '\0') goto LAB_00403f33;
    if ((DAT_0040f414 != '\x01') && (param_1 == 0)) goto LAB_00403f3e;
  }
  while (pcVar2 = DAT_0040f024, DAT_0040f024 != (code *)0x0) {
    DAT_0040f024 = (code *)0x0;
    (*pcVar2)();
  }
  if (DAT_0040f028 != 0) {
    pcVar6 = s_Runtime_error_at_00000000_0040d014 + 0x10;
    UVar3 = DAT_0040f020;
    do {
      uVar1 = (ulonglong)UVar3;
      UVar3 = UVar3 / 10;
      *pcVar6 = (char)(uVar1 % 10) + '0';
      pcVar6 = pcVar6 + -1;
    } while (UVar3 != 0);
    pcVar6 = s_Runtime_error_at_00000000_0040d014 + 0x1c;
    uVar4 = DAT_0040f028 - 0x401178;
    do {
      *pcVar6 = (&DAT_00403f70)[uVar4 & 0xf];
      pcVar6 = pcVar6 + -1;
      uVar4 = uVar4 >> 4;
    } while (uVar4 != 0);
    if (DAT_0040f031 == '\0') {
      MessageBoxA((HWND)0x0,s_Runtime_error_at_00000000_0040d014,s_Error_0040d032,0);
    }
    else {
      puVar5 = (undefined *)FUN_004042a4(&DAT_0040f204,s_Runtime_error_at_00000000_0040d014);
      FUN_00404227(puVar5);
    }
  }
  FUN_00403d98(&DAT_0040f038);
  FUN_00403d98(&DAT_0040f204);
  FUN_004019dc();
  if (DAT_0040f414 != '\0') {
LAB_00403f3e:
    FUN_00403098();
    DAT_0040f414 = 0;
    return (bool)('\x01' - (DAT_0040f020 != 0));
  }
  FUN_00403098();
LAB_00403f33:
                    /* WARNING: Subroutine does not return */
  ExitProcess(DAT_0040f020);
}



/* ==== FUN_00403f80 @ 00403f80 ==== 
 * signature: undefined __register FUN_00403f80(void)
 * body: 00403f80-00403f83
 */

void FUN_00403f80(void)

{
  FUN_00403f84(0);
  return;
}



/* ==== FUN_00403f84 @ 00403f84 ==== 
 * signature: undefined __register FUN_00403f84(UINT param_1)
 * body: 00403f84-00403f90
 */

void FUN_00403f84(UINT param_1)

{
  DAT_0040f028 = 0;
  FUN_00403e58(param_1);
  return;
}



/* ==== FUN_00403f91 @ 00403f91 ==== 
 * signature: undefined __register FUN_00403f91(void)
 * body: 00403f91-00403f94
 */

void FUN_00403f91(void)

{
  FUN_00403f95(0);
  return;
}



/* ==== FUN_00403f95 @ 00403f95 ==== 
 * signature: undefined __register FUN_00403f95(UINT param_1)
 * body: 00403f95-00403f9f
 */

void FUN_00403f95(UINT param_1)

{
  undefined4 in_stack_00000000;
  
  DAT_0040f028 = in_stack_00000000;
  FUN_00403e58(param_1);
  return;
}



/* ==== FUN_00403fa0 @ 00403fa0 ==== 
 * signature: undefined __register FUN_00403fa0(undefined * param_1, undefined4 param_2)
 * body: 00403fa0-00403fda
 */

void FUN_00403fa0(undefined *param_1,undefined4 param_2)

{
  int iVar1;
  
  if (*(int *)(param_1 + 4) != 0xd7b0) {
    if (3 < *(int *)(param_1 + 4) - 0xd7b0U) {
      FUN_00402674(0x66);
      return;
    }
    FUN_00403d98(param_1);
  }
  *(undefined4 *)(param_1 + 4) = param_2;
  iVar1 = (**(code **)(param_1 + 0x18))(param_1);
  if (iVar1 != 0) {
    FUN_00402674(iVar1);
  }
  return;
}



/* ==== FUN_00403fdb @ 00403fdb ==== 
 * signature: undefined __register FUN_00403fdb(undefined * param_1)
 * body: 00403fdb-00403fe1
 */

void FUN_00403fdb(undefined *param_1)

{
  FUN_00403fa0(param_1,0xd7b1);
  return;
}



/* ==== FUN_00403fe2 @ 00403fe2 ==== 
 * signature: undefined __register FUN_00403fe2(undefined * param_1)
 * body: 00403fe2-00403fe8
 */

void FUN_00403fe2(undefined *param_1)

{
  FUN_00403fa0(param_1,0xd7b2);
  return;
}



/* ==== FUN_00403fe9 @ 00403fe9 ==== 
 * signature: undefined __register FUN_00403fe9(undefined * param_1)
 * body: 00403fe9-00403fef
 */

void FUN_00403fe9(undefined *param_1)

{
  FUN_00403fa0(param_1,0xd7b3);
  return;
}



/* ==== FUN_00403ff0 @ 00403ff0 ==== 
 * signature: undefined __register FUN_00403ff0(undefined4 * param_1, undefined4 param_2, int param_3)
 * body: 00403ff0-0040409a;0040409e-004040d0
 */

void FUN_00403ff0(undefined4 *param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  DWORD dwDesiredAccess;
  HANDLE pvVar2;
  DWORD DVar3;
  DWORD dwCreationDisposition;
  
  if (param_1[1] != 0xd7b0) {
    if (3 < param_1[1] - 0xd7b0) {
      DVar3 = 0x66;
      goto LAB_004040ca;
    }
    iVar1 = (*(code *)param_1[9])();
    if (iVar1 != 0) {
      FUN_00402674(iVar1);
    }
  }
  param_1[1] = 0xd7b3;
  param_1[2] = param_2;
  param_1[9] = FUN_00404112;
  param_1[7] = FUN_0040409b;
  if (*(char *)(param_1 + 0x12) == '\0') {
    param_1[9] = FUN_0040409b;
    if (param_3 == 3) {
      DVar3 = 0xfffffff5;
    }
    else {
      DVar3 = 0xfffffff6;
    }
    pvVar2 = GetStdHandle(DVar3);
  }
  else {
    dwDesiredAccess = 0xc0000000;
    DVar3 = *(DWORD *)(&DAT_004040d1 + ((DAT_0040f033 & 0x70) >> 2));
    dwCreationDisposition = 2;
    if ((param_3 != 3) && (dwCreationDisposition = 3, param_3 != 2)) {
      dwDesiredAccess = 0x40000000;
      param_1[1] = 0xd7b2;
      if (param_3 != 1) {
        dwDesiredAccess = 0x80000000;
        param_1[1] = 0xd7b1;
      }
    }
    pvVar2 = CreateFileA((LPCSTR)(param_1 + 0x12),dwDesiredAccess,DVar3,(LPSECURITY_ATTRIBUTES)0x0,
                         dwCreationDisposition,0x80,(HANDLE)0x0);
  }
  if (pvVar2 != (HANDLE)0xffffffff) {
    *param_1 = pvVar2;
    return;
  }
  param_1[1] = 0xd7b0;
  DVar3 = GetLastError();
LAB_004040ca:
  FUN_00402674(DVar3);
  return;
}



/* ==== FUN_0040409b @ 0040409b ==== 
 * signature: undefined4 __register FUN_0040409b(void)
 * body: 0040409b-0040409d
 */

undefined4 FUN_0040409b(void)

{
  return 0;
}



/* ==== FUN_004040f1 @ 004040f1 ==== 
 * signature: undefined __register FUN_004040f1(undefined4 * param_1, undefined4 param_2)
 * body: 004040f1-00404107
 */

void FUN_004040f1(undefined4 *param_1,undefined4 param_2)

{
  uint uVar1;
  
  uVar1 = DAT_0040f033 & 0xffffff03;
  if (2 < (byte)uVar1) {
    uVar1 = 2;
  }
  FUN_00403ff0(param_1,param_2,uVar1);
  return;
}



/* ==== FUN_00404108 @ 00404108 ==== 
 * signature: undefined __register FUN_00404108(undefined4 * param_1, undefined4 param_2)
 * body: 00404108-00404111
 */

void FUN_00404108(undefined4 *param_1,undefined4 param_2)

{
  FUN_00403ff0(param_1,param_2,3);
  return;
}



/* ==== FUN_00404112 @ 00404112 ==== 
 * signature: undefined __register FUN_00404112(undefined4 * param_1)
 * body: 00404112-00404127
 */

void FUN_00404112(undefined4 *param_1)

{
  DWORD DVar1;
  BOOL BVar2;
  
  param_1[1] = 0xd7b0;
  BVar2 = CloseHandle((HANDLE)*param_1);
  if (BVar2 == 1) {
    return;
  }
  DVar1 = GetLastError();
  FUN_00402674(DVar1);
  return;
}



/* ==== FUN_00404128 @ 00404128 ==== 
 * signature: undefined __register FUN_00404128(undefined4 * param_1, int param_2)
 * body: 00404128-00404159
 */

void FUN_00404128(undefined4 *param_1,int param_2)

{
  DWORD DVar1;
  
  if (2 < param_1[1] - 0xd7b1) {
    FUN_00402674(0x67);
    return;
  }
  DVar1 = SetFilePointer((HANDLE)*param_1,param_1[2] * param_2,(PLONG)0x0,0);
  if (DVar1 != 0xffffffff) {
    return;
  }
  DVar1 = GetLastError();
  FUN_00402674(DVar1);
  return;
}



/* ==== FUN_0040415a @ 0040415a ==== 
 * signature: undefined * __register FUN_0040415a(undefined * param_1, undefined1 * param_2, int param_3)
 * body: 0040415a-0040415b
 */

undefined * FUN_0040415a(undefined *param_1,undefined1 *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined1 *puVar3;
  byte bVar4;
  
  bVar4 = 0;
  if ((*(int *)(param_1 + 4) == 0xd7b2) ||
     ((param_1 == &DAT_0040f204 && (FUN_00403fe2(&DAT_0040f204), iRam0040f208 == 0xd7b2)))) {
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
    FUN_00402674(iVar1);
  }
  else {
    param_1 = (undefined *)FUN_00402674(0x69);
  }
  return param_1;
}



/* ==== FUN_0040415c @ 0040415c ==== 
 * signature: undefined * __register FUN_0040415c(undefined * param_1, undefined1 * param_2, int param_3)
 * body: 0040415c-004041c6
 */

undefined * FUN_0040415c(undefined *param_1,undefined1 *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined1 *puVar3;
  byte bVar4;
  
  bVar4 = 0;
  if ((*(int *)(param_1 + 4) == 0xd7b2) ||
     ((param_1 == &DAT_0040f204 && (FUN_00403fe2(&DAT_0040f204), iRam0040f208 == 0xd7b2)))) {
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
    FUN_00402674(iVar1);
  }
  else {
    param_1 = (undefined *)FUN_00402674(0x69);
  }
  return param_1;
}



/* ==== FUN_004041c7 @ 004041c7 ==== 
 * signature: undefined * __register FUN_004041c7(undefined * param_1, int param_2)
 * body: 004041c7-004041ff
 */

undefined * FUN_004041c7(undefined *param_1,int param_2)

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
    FUN_0040415c(param_1,&DAT_0040d038,0x40);
    pvVar2 = FUN_00403138();
    if (*(int *)((int)pvVar2 + 4) != 0) {
      return param_1;
    }
  }
  if (0 < param_2) {
    puVar4 = &DAT_0040d038;
    if ((*(int *)(param_1 + 4) == 0xd7b2) ||
       ((param_1 == &DAT_0040f204 && (FUN_00403fe2(&DAT_0040f204), iRam0040f208 == 0xd7b2)))) {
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
      FUN_00402674(iVar1);
    }
    else {
      param_1 = (undefined *)FUN_00402674(0x69);
    }
    return param_1;
  }
  return param_1;
}



/* ==== FUN_00404200 @ 00404200 ==== 
 * signature: undefined __register FUN_00404200(undefined * param_1, byte * param_2)
 * body: 00404200-00404209
 */

void FUN_00404200(undefined *param_1,byte *param_2)

{
  FUN_0040415c(param_1,param_2 + 1,(uint)*param_2);
  return;
}



/* ==== FUN_0040420a @ 0040420a ==== 
 * signature: undefined __register FUN_0040420a(undefined * param_1, byte * param_2, int param_3)
 * body: 0040420a-00404226
 */

void FUN_0040420a(undefined *param_1,byte *param_2,int param_3)

{
  uint uVar1;
  
  uVar1 = (uint)*param_2;
  if (param_3 - uVar1 != 0 && (int)uVar1 <= param_3) {
    FUN_004041c7(param_1,param_3 - uVar1);
  }
  FUN_0040415c(param_1,param_2 + 1,uVar1);
  return;
}



/* ==== FUN_00404227 @ 00404227 ==== 
 * signature: undefined __register FUN_00404227(undefined * param_1)
 * body: 00404227-0040423a
 */

void FUN_00404227(undefined *param_1)

{
  undefined *puVar1;
  
  puVar1 = FUN_0040415c(param_1,&DAT_0040d078,2);
  FUN_00403ca8((int)puVar1);
  return;
}



/* ==== FUN_0040423b @ 0040423b ==== 
 * signature: undefined * __register FUN_0040423b(undefined * param_1, undefined1 param_2)
 * body: 0040423b-0040428c
 */

undefined * FUN_0040423b(undefined *param_1,undefined1 param_2)

{
  int iVar1;
  undefined *puVar2;
  
  if ((*(int *)(param_1 + 4) != 0xd7b2) &&
     ((param_1 != &DAT_0040f204 || (FUN_00403fe2(&DAT_0040f204), iRam0040f208 != 0xd7b2)))) {
    puVar2 = (undefined *)FUN_00402674(0x69);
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
  FUN_00402674(iVar1);
  return param_1;
}



/* ==== FUN_0040428d @ 0040428d ==== 
 * signature: undefined __register FUN_0040428d(undefined * param_1, undefined4 param_2, int param_3)
 * body: 0040428d-004042a3
 */

void FUN_0040428d(undefined *param_1,undefined4 param_2,int param_3)

{
  undefined *puVar1;
  undefined4 uStack_4;
  
  uStack_4 = param_2;
  puVar1 = FUN_004041c7(param_1,param_3 + -1);
  FUN_0040415c(puVar1,(undefined1 *)&uStack_4,1);
  return;
}



/* ==== FUN_004042a4 @ 004042a4 ==== 
 * signature: undefined __register FUN_004042a4(undefined * param_1, char * param_2)
 * body: 004042a4-004042d1
 */

void FUN_004042a4(undefined *param_1,char *param_2)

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
  FUN_004041c7(param_1,-(~uVar2 - 1));
  FUN_0040415c(param_1,param_2,~uVar2 - 1);
  return;
}



/* ==== FUN_004042d2 @ 004042d2 ==== 
 * signature: undefined __register FUN_004042d2(int param_1)
 * body: 004042d2-004042d3
 */

void FUN_004042d2(int param_1)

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



/* ==== FUN_004042d4 @ 004042d4 ==== 
 * signature: undefined __register FUN_004042d4(int param_1)
 * body: 004042d4-0040436d
 */

void FUN_004042d4(int param_1)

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



/* ==== FUN_004045a8 @ 004045a8 ==== 
 * signature: undefined __register FUN_004045a8(void)
 * body: 004045a8-00404649
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004045a8(void)

{
  LPVOID pvVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  code *pcStack_18;
  undefined1 *puStack_14;
  
  puStack_14 = &stack0xfffffffc;
  pcStack_18 = thunk_FUN_00402de0;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  _DAT_0040f3d4 = _tls_index << 2;
  DAT_0040f020 = 0;
  DAT_0040f024 = 0;
  DAT_0040f028 = 0;
  pvVar1 = FUN_00403138();
  *(undefined4 *)((int)pvVar1 + 4) = 0;
  DAT_0040f02c = 0;
  DAT_0040f033 = 2;
  DAT_0040f034 = 2;
  DAT_0040f035 = 3;
  _DAT_0040f3dc = 0;
  _DAT_0040f3ec = 1;
  FUN_0040285c();
  FUN_00403c2d((undefined4 *)&DAT_0040f038,(char *)FUN_00404658);
  FUN_00403c2d((undefined4 *)&DAT_0040f204,(char *)FUN_00404658);
  *in_FS_OFFSET = uStack_1c;
  return;
}



/* ==== thunk_FUN_00402de0 @ 0040464a ==== 
 * signature: undefined4 __register thunk_FUN_00402de0(void)
 * body: 0040464a-0040464e
 * thunk to: FUN_00402de0
 */

undefined4 thunk_FUN_00402de0(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402de0();
  return uVar1;
}



/* ==== FUN_0040464f @ 0040464f ==== 
 * signature: undefined __register FUN_0040464f(void)
 * body: 0040464f-00404650
 */

void FUN_0040464f(void)

{
  return;
}



/* ==== FUN_00404651 @ 00404651 ==== 
 * signature: undefined __register FUN_00404651(void)
 * body: 00404651-00404655
 */

void FUN_00404651(void)

{
  return;
}



/* ==== FUN_00404658 @ 00404658 ==== 
 * signature: undefined __register FUN_00404658(char * param_1, undefined4 param_2, undefined4 param_3, LPCSTR param_4, LPCSTR param_5, PLUID param_6)
 * body: 00404658-0040465b
 */

void FUN_00404658(char *param_1,undefined4 param_2,undefined4 param_3,LPCSTR param_4,LPCSTR param_5,
                 PLUID param_6)

{
  *param_1 = *param_1 + (char)param_1;
  *param_1 = *param_1 + (char)param_1;
                    /* WARNING: Could not recover jumptable at 0x0040465c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LookupPrivilegeValueA(param_4,param_5,param_6);
  return;
}



/* ==== ADVAPI32.DLL::LookupPrivilegeValueA @ 0040465c ==== 
 * signature: BOOL __stdcall LookupPrivilegeValueA(LPCSTR lpSystemName, LPCSTR lpName, PLUID lpLuid)
 * body: 0040465c-00404661
 * thunk to: ADVAPI32.DLL::LookupPrivilegeValueA
 */

BOOL __stdcall LookupPrivilegeValueA(LPCSTR lpSystemName,LPCSTR lpName,PLUID lpLuid)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040465c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = LookupPrivilegeValueA(lpSystemName,lpName,lpLuid);
  return BVar1;
}



/* ==== FUN_00404662 @ 00404662 ==== 
 * signature: undefined __register FUN_00404662(void)
 * body: 00404662-00404663
 */

void FUN_00404662(void)

{
  HANDLE in_stack_00000004;
  DWORD in_stack_00000008;
  PHANDLE in_stack_0000000c;
  
                    /* WARNING: Could not recover jumptable at 0x00404664. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  OpenProcessToken(in_stack_00000004,in_stack_00000008,in_stack_0000000c);
  return;
}



/* ==== ADVAPI32.DLL::OpenProcessToken @ 00404664 ==== 
 * signature: BOOL __stdcall OpenProcessToken(HANDLE ProcessHandle, DWORD DesiredAccess, PHANDLE TokenHandle)
 * body: 00404664-00404669
 * thunk to: ADVAPI32.DLL::OpenProcessToken
 */

BOOL __stdcall OpenProcessToken(HANDLE ProcessHandle,DWORD DesiredAccess,PHANDLE TokenHandle)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00404664. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = OpenProcessToken(ProcessHandle,DesiredAccess,TokenHandle);
  return BVar1;
}



/* ==== FUN_0040466a @ 0040466a ==== 
 * signature: undefined __register FUN_0040466a(void)
 * body: 0040466a-0040466b
 */

void FUN_0040466a(void)

{
  HKEY in_stack_00000004;
  
                    /* WARNING: Could not recover jumptable at 0x0040466c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  RegCloseKey(in_stack_00000004);
  return;
}



/* ==== ADVAPI32.DLL::RegCloseKey @ 0040466c ==== 
 * signature: LSTATUS __stdcall RegCloseKey(HKEY hKey)
 * body: 0040466c-00404671
 * thunk to: ADVAPI32.DLL::RegCloseKey
 */

LSTATUS __stdcall RegCloseKey(HKEY hKey)

{
  LSTATUS LVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040466c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LVar1 = RegCloseKey(hKey);
  return LVar1;
}



/* ==== FUN_00404672 @ 00404672 ==== 
 * signature: undefined __register FUN_00404672(void)
 * body: 00404672-00404673
 */

void FUN_00404672(void)

{
  HKEY in_stack_00000004;
  LPCSTR in_stack_00000008;
  DWORD in_stack_0000000c;
  REGSAM in_stack_00000010;
  PHKEY in_stack_00000014;
  
                    /* WARNING: Could not recover jumptable at 0x00404674. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  RegOpenKeyExA(in_stack_00000004,in_stack_00000008,in_stack_0000000c,in_stack_00000010,
                in_stack_00000014);
  return;
}



/* ==== ADVAPI32.DLL::RegOpenKeyExA @ 00404674 ==== 
 * signature: LSTATUS __stdcall RegOpenKeyExA(HKEY hKey, LPCSTR lpSubKey, DWORD ulOptions, REGSAM samDesired, PHKEY phkResult)
 * body: 00404674-00404679
 * thunk to: ADVAPI32.DLL::RegOpenKeyExA
 */

LSTATUS __stdcall
RegOpenKeyExA(HKEY hKey,LPCSTR lpSubKey,DWORD ulOptions,REGSAM samDesired,PHKEY phkResult)

{
  LSTATUS LVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00404674. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LVar1 = RegOpenKeyExA(hKey,lpSubKey,ulOptions,samDesired,phkResult);
  return LVar1;
}



/* ==== FUN_0040467a @ 0040467a ==== 
 * signature: undefined __register FUN_0040467a(void)
 * body: 0040467a-0040467b
 */

void FUN_0040467a(void)

{
  HKEY in_stack_00000004;
  LPCSTR in_stack_00000008;
  LPDWORD in_stack_0000000c;
  LPDWORD in_stack_00000010;
  LPBYTE in_stack_00000014;
  LPDWORD in_stack_00000018;
  
                    /* WARNING: Could not recover jumptable at 0x0040467c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  RegQueryValueExA(in_stack_00000004,in_stack_00000008,in_stack_0000000c,in_stack_00000010,
                   in_stack_00000014,in_stack_00000018);
  return;
}



/* ==== ADVAPI32.DLL::RegQueryValueExA @ 0040467c ==== 
 * signature: LSTATUS __stdcall RegQueryValueExA(HKEY hKey, LPCSTR lpValueName, LPDWORD lpReserved, LPDWORD lpType, LPBYTE lpData, LPDWORD lpcbData)
 * body: 0040467c-00404681
 * thunk to: ADVAPI32.DLL::RegQueryValueExA
 */

LSTATUS __stdcall
RegQueryValueExA(HKEY hKey,LPCSTR lpValueName,LPDWORD lpReserved,LPDWORD lpType,LPBYTE lpData,
                LPDWORD lpcbData)

{
  LSTATUS LVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040467c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LVar1 = RegQueryValueExA(hKey,lpValueName,lpReserved,lpType,lpData,lpcbData);
  return LVar1;
}



/* ==== FUN_00404682 @ 00404682 ==== 
 * signature: undefined __register FUN_00404682(void)
 * body: 00404682-00404683
 */

void FUN_00404682(void)

{
  HANDLE in_stack_00000004;
  
                    /* WARNING: Could not recover jumptable at 0x00404684. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  CloseHandle(in_stack_00000004);
  return;
}



/* ==== KERNEL32.DLL::CloseHandle @ 00404684 ==== 
 * signature: BOOL __stdcall CloseHandle(HANDLE hObject)
 * body: 00404684-00404689
 * thunk to: KERNEL32.DLL::CloseHandle
 */

BOOL __stdcall CloseHandle(HANDLE hObject)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00404684. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = CloseHandle(hObject);
  return BVar1;
}



/* ==== FUN_0040468a @ 0040468a ==== 
 * signature: undefined __register FUN_0040468a(void)
 * body: 0040468a-0040468b
 */

void FUN_0040468a(void)

{
  LPCSTR in_stack_00000004;
  LPSECURITY_ATTRIBUTES in_stack_00000008;
  
                    /* WARNING: Could not recover jumptable at 0x0040468c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  CreateDirectoryA(in_stack_00000004,in_stack_00000008);
  return;
}



/* ==== KERNEL32.DLL::CreateDirectoryA @ 0040468c ==== 
 * signature: BOOL __stdcall CreateDirectoryA(LPCSTR lpPathName, LPSECURITY_ATTRIBUTES lpSecurityAttributes)
 * body: 0040468c-00404691
 * thunk to: KERNEL32.DLL::CreateDirectoryA
 */

BOOL __stdcall CreateDirectoryA(LPCSTR lpPathName,LPSECURITY_ATTRIBUTES lpSecurityAttributes)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040468c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = CreateDirectoryA(lpPathName,lpSecurityAttributes);
  return BVar1;
}



/* ==== FUN_00404692 @ 00404692 ==== 
 * signature: undefined __register FUN_00404692(void)
 * body: 00404692-00404693
 */

void FUN_00404692(void)

{
  LPCSTR in_stack_00000004;
  LPSTR in_stack_00000008;
  LPSECURITY_ATTRIBUTES in_stack_0000000c;
  LPSECURITY_ATTRIBUTES in_stack_00000010;
  BOOL in_stack_00000014;
  DWORD in_stack_00000018;
  LPVOID in_stack_0000001c;
  LPCSTR in_stack_00000020;
  LPSTARTUPINFOA in_stack_00000024;
  LPPROCESS_INFORMATION in_stack_00000028;
  
                    /* WARNING: Could not recover jumptable at 0x00404694. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  CreateProcessA(in_stack_00000004,in_stack_00000008,in_stack_0000000c,in_stack_00000010,
                 in_stack_00000014,in_stack_00000018,in_stack_0000001c,in_stack_00000020,
                 in_stack_00000024,in_stack_00000028);
  return;
}



/* ==== KERNEL32.DLL::CreateProcessA @ 00404694 ==== 
 * signature: BOOL __stdcall CreateProcessA(LPCSTR lpApplicationName, LPSTR lpCommandLine, LPSECURITY_ATTRIBUTES lpProcessAttributes, LPSECURITY_ATTRIBUTES lpThreadAttributes, BOOL bInheritHandles, DWORD dwCreationFlags, LPVOID lpEnvironment, LPCSTR lpCurrentDirectory, LPSTARTUPINFOA lpStartupInfo, LPPROCESS_INFORMATION lpProcessInformation)
 * body: 00404694-00404699
 * thunk to: KERNEL32.DLL::CreateProcessA
 */

BOOL __stdcall
CreateProcessA(LPCSTR lpApplicationName,LPSTR lpCommandLine,
              LPSECURITY_ATTRIBUTES lpProcessAttributes,LPSECURITY_ATTRIBUTES lpThreadAttributes,
              BOOL bInheritHandles,DWORD dwCreationFlags,LPVOID lpEnvironment,
              LPCSTR lpCurrentDirectory,LPSTARTUPINFOA lpStartupInfo,
              LPPROCESS_INFORMATION lpProcessInformation)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00404694. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = CreateProcessA(lpApplicationName,lpCommandLine,lpProcessAttributes,lpThreadAttributes,
                         bInheritHandles,dwCreationFlags,lpEnvironment,lpCurrentDirectory,
                         lpStartupInfo,lpProcessInformation);
  return BVar1;
}



/* ==== FUN_0040469a @ 0040469a ==== 
 * signature: undefined __register FUN_0040469a(void)
 * body: 0040469a-0040469b
 */

void FUN_0040469a(void)

{
  LPCSTR in_stack_00000004;
  
                    /* WARNING: Could not recover jumptable at 0x0040469c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DeleteFileA(in_stack_00000004);
  return;
}



/* ==== KERNEL32.DLL::DeleteFileA @ 0040469c ==== 
 * signature: BOOL __stdcall DeleteFileA(LPCSTR lpFileName)
 * body: 0040469c-004046a1
 * thunk to: KERNEL32.DLL::DeleteFileA
 */

BOOL __stdcall DeleteFileA(LPCSTR lpFileName)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040469c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = DeleteFileA(lpFileName);
  return BVar1;
}



/* ==== FUN_004046a2 @ 004046a2 ==== 
 * signature: undefined __register FUN_004046a2(void)
 * body: 004046a2-004046a3
 */

void FUN_004046a2(void)

{
  DWORD in_stack_00000004;
  LPCVOID in_stack_00000008;
  DWORD in_stack_0000000c;
  DWORD in_stack_00000010;
  LPSTR in_stack_00000014;
  DWORD in_stack_00000018;
  va_list *in_stack_0000001c;
  
                    /* WARNING: Could not recover jumptable at 0x004046a4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  FormatMessageA(in_stack_00000004,in_stack_00000008,in_stack_0000000c,in_stack_00000010,
                 in_stack_00000014,in_stack_00000018,in_stack_0000001c);
  return;
}



/* ==== KERNEL32.DLL::FormatMessageA @ 004046a4 ==== 
 * signature: DWORD __stdcall FormatMessageA(DWORD dwFlags, LPCVOID lpSource, DWORD dwMessageId, DWORD dwLanguageId, LPSTR lpBuffer, DWORD nSize, va_list * Arguments)
 * body: 004046a4-004046a9
 * thunk to: KERNEL32.DLL::FormatMessageA
 */

DWORD __stdcall
FormatMessageA(DWORD dwFlags,LPCVOID lpSource,DWORD dwMessageId,DWORD dwLanguageId,LPSTR lpBuffer,
              DWORD nSize,va_list *Arguments)

{
  DWORD DVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004046a4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DVar1 = FormatMessageA(dwFlags,lpSource,dwMessageId,dwLanguageId,lpBuffer,nSize,Arguments);
  return DVar1;
}



/* ==== FUN_004046aa @ 004046aa ==== 
 * signature: undefined __register FUN_004046aa(void)
 * body: 004046aa-004046ab
 */

void FUN_004046aa(void)

{
  UINT in_stack_00000004;
  LPCPINFO in_stack_00000008;
  
                    /* WARNING: Could not recover jumptable at 0x004046ac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  GetCPInfo(in_stack_00000004,in_stack_00000008);
  return;
}



/* ==== KERNEL32.DLL::GetCPInfo @ 004046ac ==== 
 * signature: BOOL __stdcall GetCPInfo(UINT CodePage, LPCPINFO lpCPInfo)
 * body: 004046ac-004046b1
 * thunk to: KERNEL32.DLL::GetCPInfo
 */

BOOL __stdcall GetCPInfo(UINT CodePage,LPCPINFO lpCPInfo)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004046ac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = GetCPInfo(CodePage,lpCPInfo);
  return BVar1;
}



/* ==== FUN_004046b2 @ 004046b2 ==== 
 * signature: undefined __register FUN_004046b2(void)
 * body: 004046b2-004046b3
 */

void FUN_004046b2(void)

{
                    /* WARNING: Could not recover jumptable at 0x004046b4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  GetCommandLineA();
  return;
}



/* ==== KERNEL32.DLL::GetCommandLineA @ 004046b4 ==== 
 * signature: LPSTR __stdcall GetCommandLineA(void)
 * body: 004046b4-004046b9
 * thunk to: KERNEL32.DLL::GetCommandLineA
 */

LPSTR __stdcall GetCommandLineA(void)

{
  LPSTR pCVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004046b4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pCVar1 = GetCommandLineA();
  return pCVar1;
}



/* ==== FUN_004046ba @ 004046ba ==== 
 * signature: undefined __register FUN_004046ba(void)
 * body: 004046ba-004046bb
 */

void FUN_004046ba(void)

{
                    /* WARNING: Could not recover jumptable at 0x004046bc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  GetCurrentProcess();
  return;
}



/* ==== KERNEL32.DLL::GetCurrentProcess @ 004046bc ==== 
 * signature: HANDLE __stdcall GetCurrentProcess(void)
 * body: 004046bc-004046c1
 * thunk to: KERNEL32.DLL::GetCurrentProcess
 */

HANDLE __stdcall GetCurrentProcess(void)

{
  HANDLE pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004046bc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = GetCurrentProcess();
  return pvVar1;
}



/* ==== FUN_004046c2 @ 004046c2 ==== 
 * signature: undefined __register FUN_004046c2(void)
 * body: 004046c2-004046c3
 */

void FUN_004046c2(void)

{
  LPCSTR in_stack_00000004;
  LPSTR in_stack_00000008;
  DWORD in_stack_0000000c;
  
                    /* WARNING: Could not recover jumptable at 0x004046c4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  GetEnvironmentVariableA(in_stack_00000004,in_stack_00000008,in_stack_0000000c);
  return;
}



/* ==== KERNEL32.DLL::GetEnvironmentVariableA @ 004046c4 ==== 
 * signature: DWORD __stdcall GetEnvironmentVariableA(LPCSTR lpName, LPSTR lpBuffer, DWORD nSize)
 * body: 004046c4-004046c9
 * thunk to: KERNEL32.DLL::GetEnvironmentVariableA
 */

DWORD __stdcall GetEnvironmentVariableA(LPCSTR lpName,LPSTR lpBuffer,DWORD nSize)

{
  DWORD DVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004046c4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DVar1 = GetEnvironmentVariableA(lpName,lpBuffer,nSize);
  return DVar1;
}



/* ==== FUN_004046ca @ 004046ca ==== 
 * signature: undefined __register FUN_004046ca(void)
 * body: 004046ca-004046cb
 */

void FUN_004046ca(void)

{
  HANDLE in_stack_00000004;
  LPDWORD in_stack_00000008;
  
                    /* WARNING: Could not recover jumptable at 0x004046cc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  GetExitCodeProcess(in_stack_00000004,in_stack_00000008);
  return;
}



/* ==== KERNEL32.DLL::GetExitCodeProcess @ 004046cc ==== 
 * signature: BOOL __stdcall GetExitCodeProcess(HANDLE hProcess, LPDWORD lpExitCode)
 * body: 004046cc-004046d1
 * thunk to: KERNEL32.DLL::GetExitCodeProcess
 */

BOOL __stdcall GetExitCodeProcess(HANDLE hProcess,LPDWORD lpExitCode)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004046cc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = GetExitCodeProcess(hProcess,lpExitCode);
  return BVar1;
}



/* ==== FUN_004046d2 @ 004046d2 ==== 
 * signature: undefined __register FUN_004046d2(void)
 * body: 004046d2-004046d3
 */

void FUN_004046d2(void)

{
  LPCSTR in_stack_00000004;
  
                    /* WARNING: Could not recover jumptable at 0x004046d4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  GetFileAttributesA(in_stack_00000004);
  return;
}



/* ==== KERNEL32.DLL::GetFileAttributesA @ 004046d4 ==== 
 * signature: DWORD __stdcall GetFileAttributesA(LPCSTR lpFileName)
 * body: 004046d4-004046d9
 * thunk to: KERNEL32.DLL::GetFileAttributesA
 */

DWORD __stdcall GetFileAttributesA(LPCSTR lpFileName)

{
  DWORD DVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004046d4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DVar1 = GetFileAttributesA(lpFileName);
  return DVar1;
}



/* ==== FUN_004046da @ 004046da ==== 
 * signature: undefined __register FUN_004046da(void)
 * body: 004046da-004046db
 */

void FUN_004046da(void)

{
  LPCSTR in_stack_00000004;
  DWORD in_stack_00000008;
  LPSTR in_stack_0000000c;
  LPSTR *in_stack_00000010;
  
                    /* WARNING: Could not recover jumptable at 0x004046dc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  GetFullPathNameA(in_stack_00000004,in_stack_00000008,in_stack_0000000c,in_stack_00000010);
  return;
}



/* ==== KERNEL32.DLL::GetFullPathNameA @ 004046dc ==== 
 * signature: DWORD __stdcall GetFullPathNameA(LPCSTR lpFileName, DWORD nBufferLength, LPSTR lpBuffer, LPSTR * lpFilePart)
 * body: 004046dc-004046e1
 * thunk to: KERNEL32.DLL::GetFullPathNameA
 */

DWORD __stdcall
GetFullPathNameA(LPCSTR lpFileName,DWORD nBufferLength,LPSTR lpBuffer,LPSTR *lpFilePart)

{
  DWORD DVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004046dc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DVar1 = GetFullPathNameA(lpFileName,nBufferLength,lpBuffer,lpFilePart);
  return DVar1;
}



/* ==== FUN_004046e2 @ 004046e2 ==== 
 * signature: undefined __register FUN_004046e2(void)
 * body: 004046e2-004046e3
 */

void FUN_004046e2(void)

{
                    /* WARNING: Could not recover jumptable at 0x004046e4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  GetLastError();
  return;
}



/* ==== KERNEL32.DLL::GetLastError @ 004046e4 ==== 
 * signature: DWORD __stdcall GetLastError(void)
 * body: 004046e4-004046e9
 * thunk to: KERNEL32.DLL::GetLastError
 */

DWORD __stdcall GetLastError(void)

{
  DWORD DVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004046e4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DVar1 = GetLastError();
  return DVar1;
}



/* ==== FUN_004046ea @ 004046ea ==== 
 * signature: undefined __register FUN_004046ea(void)
 * body: 004046ea-004046eb
 */

void FUN_004046ea(void)

{
  LCID in_stack_00000004;
  LCTYPE in_stack_00000008;
  LPSTR in_stack_0000000c;
  int in_stack_00000010;
  
                    /* WARNING: Could not recover jumptable at 0x004046ec. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  GetLocaleInfoA(in_stack_00000004,in_stack_00000008,in_stack_0000000c,in_stack_00000010);
  return;
}



/* ==== KERNEL32.DLL::GetLocaleInfoA @ 004046ec ==== 
 * signature: int __stdcall GetLocaleInfoA(LCID Locale, LCTYPE LCType, LPSTR lpLCData, int cchData)
 * body: 004046ec-004046f1
 * thunk to: KERNEL32.DLL::GetLocaleInfoA
 */

int __stdcall GetLocaleInfoA(LCID Locale,LCTYPE LCType,LPSTR lpLCData,int cchData)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004046ec. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = GetLocaleInfoA(Locale,LCType,lpLCData,cchData);
  return iVar1;
}



/* ==== FUN_004046f2 @ 004046f2 ==== 
 * signature: undefined __register FUN_004046f2(void)
 * body: 004046f2-004046f3
 */

void FUN_004046f2(void)

{
  HMODULE in_stack_00000004;
  LPSTR in_stack_00000008;
  DWORD in_stack_0000000c;
  
                    /* WARNING: Could not recover jumptable at 0x004046f4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  GetModuleFileNameA(in_stack_00000004,in_stack_00000008,in_stack_0000000c);
  return;
}



/* ==== KERNEL32.DLL::GetModuleFileNameA @ 004046f4 ==== 
 * signature: DWORD __stdcall GetModuleFileNameA(HMODULE hModule, LPSTR lpFilename, DWORD nSize)
 * body: 004046f4-004046f9
 * thunk to: KERNEL32.DLL::GetModuleFileNameA
 */

DWORD __stdcall GetModuleFileNameA(HMODULE hModule,LPSTR lpFilename,DWORD nSize)

{
  DWORD DVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004046f4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DVar1 = GetModuleFileNameA(hModule,lpFilename,nSize);
  return DVar1;
}



/* ==== FUN_004046fa @ 004046fa ==== 
 * signature: undefined __register FUN_004046fa(void)
 * body: 004046fa-004046fb
 */

void FUN_004046fa(void)

{
  LPCSTR in_stack_00000004;
  
                    /* WARNING: Could not recover jumptable at 0x004046fc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  GetModuleHandleA(in_stack_00000004);
  return;
}



/* ==== KERNEL32.DLL::GetModuleHandleA @ 004046fc ==== 
 * signature: HMODULE __stdcall GetModuleHandleA(LPCSTR lpModuleName)
 * body: 004046fc-00404701
 * thunk to: KERNEL32.DLL::GetModuleHandleA
 */

HMODULE __stdcall GetModuleHandleA(LPCSTR lpModuleName)

{
  HMODULE pHVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004046fc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pHVar1 = GetModuleHandleA(lpModuleName);
  return pHVar1;
}



/* ==== FUN_00404702 @ 00404702 ==== 
 * signature: undefined __register FUN_00404702(void)
 * body: 00404702-00404703
 */

void FUN_00404702(void)

{
  HMODULE in_stack_00000004;
  LPCSTR in_stack_00000008;
  
                    /* WARNING: Could not recover jumptable at 0x00404704. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  GetProcAddress(in_stack_00000004,in_stack_00000008);
  return;
}



/* ==== KERNEL32.DLL::GetProcAddress @ 00404704 ==== 
 * signature: FARPROC __stdcall GetProcAddress(HMODULE hModule, LPCSTR lpProcName)
 * body: 00404704-00404709
 * thunk to: KERNEL32.DLL::GetProcAddress
 */

FARPROC __stdcall GetProcAddress(HMODULE hModule,LPCSTR lpProcName)

{
  FARPROC pFVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00404704. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pFVar1 = GetProcAddress(hModule,lpProcName);
  return pFVar1;
}



/* ==== FUN_0040470a @ 0040470a ==== 
 * signature: undefined __register FUN_0040470a(void)
 * body: 0040470a-0040470b
 */

void FUN_0040470a(void)

{
                    /* WARNING: Could not recover jumptable at 0x0040470c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  GetSystemDefaultLCID();
  return;
}



/* ==== KERNEL32.DLL::GetSystemDefaultLCID @ 0040470c ==== 
 * signature: LCID __stdcall GetSystemDefaultLCID(void)
 * body: 0040470c-00404711
 * thunk to: KERNEL32.DLL::GetSystemDefaultLCID
 */

LCID __stdcall GetSystemDefaultLCID(void)

{
  LCID LVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040470c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LVar1 = GetSystemDefaultLCID();
  return LVar1;
}



/* ==== FUN_00404712 @ 00404712 ==== 
 * signature: undefined __register FUN_00404712(void)
 * body: 00404712-00404713
 */

void FUN_00404712(void)

{
  LPSYSTEM_INFO in_stack_00000004;
  
                    /* WARNING: Could not recover jumptable at 0x00404714. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  GetSystemInfo(in_stack_00000004);
  return;
}



/* ==== KERNEL32.DLL::GetSystemInfo @ 00404714 ==== 
 * signature: void __stdcall GetSystemInfo(LPSYSTEM_INFO lpSystemInfo)
 * body: 00404714-00404719
 * thunk to: KERNEL32.DLL::GetSystemInfo
 */

void __stdcall GetSystemInfo(LPSYSTEM_INFO lpSystemInfo)

{
                    /* WARNING: Could not recover jumptable at 0x00404714. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  GetSystemInfo(lpSystemInfo);
  return;
}



/* ==== FUN_0040471a @ 0040471a ==== 
 * signature: undefined __register FUN_0040471a(void)
 * body: 0040471a-0040471b
 */

void FUN_0040471a(void)

{
                    /* WARNING: Could not recover jumptable at 0x0040471c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  GetUserDefaultLangID();
  return;
}



/* ==== KERNEL32.DLL::GetUserDefaultLangID @ 0040471c ==== 
 * signature: LANGID __stdcall GetUserDefaultLangID(void)
 * body: 0040471c-00404721
 * thunk to: KERNEL32.DLL::GetUserDefaultLangID
 */

LANGID __stdcall GetUserDefaultLangID(void)

{
  LANGID LVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040471c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LVar1 = GetUserDefaultLangID();
  return LVar1;
}



/* ==== FUN_00404722 @ 00404722 ==== 
 * signature: undefined __register FUN_00404722(void)
 * body: 00404722-00404723
 */

void FUN_00404722(void)

{
  LPOSVERSIONINFOA in_stack_00000004;
  
                    /* WARNING: Could not recover jumptable at 0x00404724. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  GetVersionExA(in_stack_00000004);
  return;
}



/* ==== KERNEL32.DLL::GetVersionExA @ 00404724 ==== 
 * signature: BOOL __stdcall GetVersionExA(LPOSVERSIONINFOA lpVersionInformation)
 * body: 00404724-00404729
 * thunk to: KERNEL32.DLL::GetVersionExA
 */

BOOL __stdcall GetVersionExA(LPOSVERSIONINFOA lpVersionInformation)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00404724. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = GetVersionExA(lpVersionInformation);
  return BVar1;
}



/* ==== FUN_0040472a @ 0040472a ==== 
 * signature: undefined __register FUN_0040472a(void)
 * body: 0040472a-0040472b
 */

void FUN_0040472a(void)

{
  LPSTR in_stack_00000004;
  UINT in_stack_00000008;
  
                    /* WARNING: Could not recover jumptable at 0x0040472c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  GetWindowsDirectoryA(in_stack_00000004,in_stack_00000008);
  return;
}



/* ==== KERNEL32.DLL::GetWindowsDirectoryA @ 0040472c ==== 
 * signature: UINT __stdcall GetWindowsDirectoryA(LPSTR lpBuffer, UINT uSize)
 * body: 0040472c-00404731
 * thunk to: KERNEL32.DLL::GetWindowsDirectoryA
 */

UINT __stdcall GetWindowsDirectoryA(LPSTR lpBuffer,UINT uSize)

{
  UINT UVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040472c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  UVar1 = GetWindowsDirectoryA(lpBuffer,uSize);
  return UVar1;
}



/* ==== FUN_00404732 @ 00404732 ==== 
 * signature: undefined __register FUN_00404732(void)
 * body: 00404732-00404733
 */

void FUN_00404732(void)

{
  LPCSTR in_stack_00000004;
  
                    /* WARNING: Could not recover jumptable at 0x00404734. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  RemoveDirectoryA(in_stack_00000004);
  return;
}



/* ==== KERNEL32.DLL::RemoveDirectoryA @ 00404734 ==== 
 * signature: BOOL __stdcall RemoveDirectoryA(LPCSTR lpPathName)
 * body: 00404734-00404739
 * thunk to: KERNEL32.DLL::RemoveDirectoryA
 */

BOOL __stdcall RemoveDirectoryA(LPCSTR lpPathName)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00404734. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = RemoveDirectoryA(lpPathName);
  return BVar1;
}



/* ==== FUN_0040473a @ 0040473a ==== 
 * signature: undefined __register FUN_0040473a(void)
 * body: 0040473a-0040473b
 */

void FUN_0040473a(void)

{
  UINT in_stack_00000004;
  
                    /* WARNING: Could not recover jumptable at 0x0040473c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  SetErrorMode(in_stack_00000004);
  return;
}



/* ==== KERNEL32.DLL::SetErrorMode @ 0040473c ==== 
 * signature: UINT __stdcall SetErrorMode(UINT uMode)
 * body: 0040473c-00404741
 * thunk to: KERNEL32.DLL::SetErrorMode
 */

UINT __stdcall SetErrorMode(UINT uMode)

{
  UINT UVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040473c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  UVar1 = SetErrorMode(uMode);
  return UVar1;
}



/* ==== FUN_00404742 @ 00404742 ==== 
 * signature: undefined __register FUN_00404742(void)
 * body: 00404742-00404743
 */

void FUN_00404742(void)

{
  DWORD in_stack_00000004;
  
                    /* WARNING: Could not recover jumptable at 0x00404744. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  SetLastError(in_stack_00000004);
  return;
}



/* ==== KERNEL32.DLL::SetLastError @ 00404744 ==== 
 * signature: void __stdcall SetLastError(DWORD dwErrCode)
 * body: 00404744-00404749
 * thunk to: KERNEL32.DLL::SetLastError
 */

void __stdcall SetLastError(DWORD dwErrCode)

{
                    /* WARNING: Could not recover jumptable at 0x00404744. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  SetLastError(dwErrCode);
  return;
}



/* ==== FUN_0040474a @ 0040474a ==== 
 * signature: undefined __register FUN_0040474a(void)
 * body: 0040474a-0040474b
 */

void FUN_0040474a(void)

{
  DWORD in_stack_00000004;
  
                    /* WARNING: Could not recover jumptable at 0x0040474c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  Sleep(in_stack_00000004);
  return;
}



/* ==== KERNEL32.DLL::Sleep @ 0040474c ==== 
 * signature: void __stdcall Sleep(DWORD dwMilliseconds)
 * body: 0040474c-00404751
 * thunk to: KERNEL32.DLL::Sleep
 */

void __stdcall Sleep(DWORD dwMilliseconds)

{
                    /* WARNING: Could not recover jumptable at 0x0040474c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  Sleep(dwMilliseconds);
  return;
}



/* ==== FUN_00404752 @ 00404752 ==== 
 * signature: undefined __register FUN_00404752(void)
 * body: 00404752-00404753
 */

void FUN_00404752(void)

{
  LPVOID in_stack_00000004;
  SIZE_T in_stack_00000008;
  DWORD in_stack_0000000c;
  PDWORD in_stack_00000010;
  
                    /* WARNING: Could not recover jumptable at 0x00404754. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  VirtualProtect(in_stack_00000004,in_stack_00000008,in_stack_0000000c,in_stack_00000010);
  return;
}



/* ==== KERNEL32.DLL::VirtualProtect @ 00404754 ==== 
 * signature: BOOL __stdcall VirtualProtect(LPVOID lpAddress, SIZE_T dwSize, DWORD flNewProtect, PDWORD lpflOldProtect)
 * body: 00404754-00404759
 * thunk to: KERNEL32.DLL::VirtualProtect
 */

BOOL __stdcall
VirtualProtect(LPVOID lpAddress,SIZE_T dwSize,DWORD flNewProtect,PDWORD lpflOldProtect)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00404754. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = VirtualProtect(lpAddress,dwSize,flNewProtect,lpflOldProtect);
  return BVar1;
}



/* ==== FUN_0040475a @ 0040475a ==== 
 * signature: undefined __register FUN_0040475a(void)
 * body: 0040475a-0040475b
 */

void FUN_0040475a(void)

{
  LPCVOID in_stack_00000004;
  PMEMORY_BASIC_INFORMATION in_stack_00000008;
  SIZE_T in_stack_0000000c;
  
                    /* WARNING: Could not recover jumptable at 0x0040475c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  VirtualQuery(in_stack_00000004,in_stack_00000008,in_stack_0000000c);
  return;
}



/* ==== KERNEL32.DLL::VirtualQuery @ 0040475c ==== 
 * signature: SIZE_T __stdcall VirtualQuery(LPCVOID lpAddress, PMEMORY_BASIC_INFORMATION lpBuffer, SIZE_T dwLength)
 * body: 0040475c-00404761
 * thunk to: KERNEL32.DLL::VirtualQuery
 */

SIZE_T __stdcall VirtualQuery(LPCVOID lpAddress,PMEMORY_BASIC_INFORMATION lpBuffer,SIZE_T dwLength)

{
  SIZE_T SVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040475c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  SVar1 = VirtualQuery(lpAddress,lpBuffer,dwLength);
  return SVar1;
}



/* ==== FUN_00404762 @ 00404762 ==== 
 * signature: undefined __register FUN_00404762(void)
 * body: 00404762-00404763
 */

void FUN_00404762(void)

{
  WNDPROC in_stack_00000004;
  HWND in_stack_00000008;
  UINT in_stack_0000000c;
  WPARAM in_stack_00000010;
  LPARAM in_stack_00000014;
  
                    /* WARNING: Could not recover jumptable at 0x00404764. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  CallWindowProcA(in_stack_00000004,in_stack_00000008,in_stack_0000000c,in_stack_00000010,
                  in_stack_00000014);
  return;
}



/* ==== USER32.DLL::CallWindowProcA @ 00404764 ==== 
 * signature: LRESULT __stdcall CallWindowProcA(WNDPROC lpPrevWndFunc, HWND hWnd, UINT Msg, WPARAM wParam, LPARAM lParam)
 * body: 00404764-00404769
 * thunk to: USER32.DLL::CallWindowProcA
 */

LRESULT __stdcall
CallWindowProcA(WNDPROC lpPrevWndFunc,HWND hWnd,UINT Msg,WPARAM wParam,LPARAM lParam)

{
  LRESULT LVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00404764. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LVar1 = CallWindowProcA(lpPrevWndFunc,hWnd,Msg,wParam,lParam);
  return LVar1;
}



/* ==== FUN_0040476a @ 0040476a ==== 
 * signature: undefined __register FUN_0040476a(void)
 * body: 0040476a-0040476b
 */

void FUN_0040476a(void)

{
  LPCSTR in_stack_00000004;
  
                    /* WARNING: Could not recover jumptable at 0x0040476c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  CharNextA(in_stack_00000004);
  return;
}



/* ==== USER32.DLL::CharNextA @ 0040476c ==== 
 * signature: LPSTR __stdcall CharNextA(LPCSTR lpsz)
 * body: 0040476c-00404771
 * thunk to: USER32.DLL::CharNextA
 */

LPSTR __stdcall CharNextA(LPCSTR lpsz)

{
  LPSTR pCVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040476c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pCVar1 = CharNextA(lpsz);
  return pCVar1;
}



/* ==== FUN_00404772 @ 00404772 ==== 
 * signature: undefined __register FUN_00404772(void)
 * body: 00404772-00404773
 */

void FUN_00404772(void)

{
  LPCSTR in_stack_00000004;
  LPCSTR in_stack_00000008;
  
                    /* WARNING: Could not recover jumptable at 0x00404774. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  CharPrevA(in_stack_00000004,in_stack_00000008);
  return;
}



/* ==== USER32.DLL::CharPrevA @ 00404774 ==== 
 * signature: LPSTR __stdcall CharPrevA(LPCSTR lpszStart, LPCSTR lpszCurrent)
 * body: 00404774-00404779
 * thunk to: USER32.DLL::CharPrevA
 */

LPSTR __stdcall CharPrevA(LPCSTR lpszStart,LPCSTR lpszCurrent)

{
  LPSTR pCVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00404774. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pCVar1 = CharPrevA(lpszStart,lpszCurrent);
  return pCVar1;
}



/* ==== FUN_0040477a @ 0040477a ==== 
 * signature: undefined __register FUN_0040477a(void)
 * body: 0040477a-0040477b
 */

void FUN_0040477a(void)

{
  DWORD in_stack_00000004;
  LPCSTR in_stack_00000008;
  LPCSTR in_stack_0000000c;
  DWORD in_stack_00000010;
  int in_stack_00000014;
  int in_stack_00000018;
  int in_stack_0000001c;
  int in_stack_00000020;
  HWND in_stack_00000024;
  HMENU in_stack_00000028;
  HINSTANCE in_stack_0000002c;
  LPVOID in_stack_00000030;
  
                    /* WARNING: Could not recover jumptable at 0x0040477c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  CreateWindowExA(in_stack_00000004,in_stack_00000008,in_stack_0000000c,in_stack_00000010,
                  in_stack_00000014,in_stack_00000018,in_stack_0000001c,in_stack_00000020,
                  in_stack_00000024,in_stack_00000028,in_stack_0000002c,in_stack_00000030);
  return;
}



/* ==== USER32.DLL::CreateWindowExA @ 0040477c ==== 
 * signature: HWND __stdcall CreateWindowExA(DWORD dwExStyle, LPCSTR lpClassName, LPCSTR lpWindowName, DWORD dwStyle, int X, int Y, int nWidth, int nHeight, HWND hWndParent, HMENU hMenu, HINSTANCE hInstance, LPVOID lpParam)
 * body: 0040477c-00404781
 * thunk to: USER32.DLL::CreateWindowExA
 */

HWND __stdcall
CreateWindowExA(DWORD dwExStyle,LPCSTR lpClassName,LPCSTR lpWindowName,DWORD dwStyle,int X,int Y,
               int nWidth,int nHeight,HWND hWndParent,HMENU hMenu,HINSTANCE hInstance,LPVOID lpParam
               )

{
  HWND pHVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040477c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pHVar1 = CreateWindowExA(dwExStyle,lpClassName,lpWindowName,dwStyle,X,Y,nWidth,nHeight,hWndParent,
                           hMenu,hInstance,lpParam);
  return pHVar1;
}



/* ==== FUN_00404782 @ 00404782 ==== 
 * signature: undefined __register FUN_00404782(void)
 * body: 00404782-00404783
 */

void FUN_00404782(void)

{
  HWND in_stack_00000004;
  
                    /* WARNING: Could not recover jumptable at 0x00404784. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DestroyWindow(in_stack_00000004);
  return;
}



/* ==== USER32.DLL::DestroyWindow @ 00404784 ==== 
 * signature: BOOL __stdcall DestroyWindow(HWND hWnd)
 * body: 00404784-00404789
 * thunk to: USER32.DLL::DestroyWindow
 */

BOOL __stdcall DestroyWindow(HWND hWnd)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00404784. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = DestroyWindow(hWnd);
  return BVar1;
}



/* ==== FUN_0040478a @ 0040478a ==== 
 * signature: undefined __register FUN_0040478a(void)
 * body: 0040478a-0040478b
 */

void FUN_0040478a(void)

{
  MSG *in_stack_00000004;
  
                    /* WARNING: Could not recover jumptable at 0x0040478c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DispatchMessageA(in_stack_00000004);
  return;
}



/* ==== USER32.DLL::DispatchMessageA @ 0040478c ==== 
 * signature: LRESULT __stdcall DispatchMessageA(MSG * lpMsg)
 * body: 0040478c-00404791
 * thunk to: USER32.DLL::DispatchMessageA
 */

LRESULT __stdcall DispatchMessageA(MSG *lpMsg)

{
  LRESULT LVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040478c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LVar1 = DispatchMessageA(lpMsg);
  return LVar1;
}



/* ==== FUN_00404792 @ 00404792 ==== 
 * signature: undefined __register FUN_00404792(void)
 * body: 00404792-00404793
 */

void FUN_00404792(void)

{
  UINT in_stack_00000004;
  DWORD in_stack_00000008;
  
                    /* WARNING: Could not recover jumptable at 0x00404794. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  ExitWindowsEx(in_stack_00000004,in_stack_00000008);
  return;
}



/* ==== USER32.DLL::ExitWindowsEx @ 00404794 ==== 
 * signature: BOOL __stdcall ExitWindowsEx(UINT uFlags, DWORD dwReason)
 * body: 00404794-00404799
 * thunk to: USER32.DLL::ExitWindowsEx
 */

BOOL __stdcall ExitWindowsEx(UINT uFlags,DWORD dwReason)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00404794. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = ExitWindowsEx(uFlags,dwReason);
  return BVar1;
}



/* ==== FUN_0040479a @ 0040479a ==== 
 * signature: undefined __register FUN_0040479a(void)
 * body: 0040479a-0040479b
 */

void FUN_0040479a(void)

{
  int in_stack_00000004;
  
                    /* WARNING: Could not recover jumptable at 0x0040479c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  GetSystemMetrics(in_stack_00000004);
  return;
}



/* ==== USER32.DLL::GetSystemMetrics @ 0040479c ==== 
 * signature: int __stdcall GetSystemMetrics(int nIndex)
 * body: 0040479c-004047a1
 * thunk to: USER32.DLL::GetSystemMetrics
 */

int __stdcall GetSystemMetrics(int nIndex)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040479c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = GetSystemMetrics(nIndex);
  return iVar1;
}



/* ==== FUN_004047a2 @ 004047a2 ==== 
 * signature: undefined __register FUN_004047a2(void)
 * body: 004047a2-004047a3
 */

void FUN_004047a2(void)

{
  HINSTANCE in_stack_00000004;
  UINT in_stack_00000008;
  LPSTR in_stack_0000000c;
  int in_stack_00000010;
  
                    /* WARNING: Could not recover jumptable at 0x004047a4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LoadStringA(in_stack_00000004,in_stack_00000008,in_stack_0000000c,in_stack_00000010);
  return;
}



/* ==== USER32.DLL::LoadStringA @ 004047a4 ==== 
 * signature: int __stdcall LoadStringA(HINSTANCE hInstance, UINT uID, LPSTR lpBuffer, int cchBufferMax)
 * body: 004047a4-004047a9
 * thunk to: USER32.DLL::LoadStringA
 */

int __stdcall LoadStringA(HINSTANCE hInstance,UINT uID,LPSTR lpBuffer,int cchBufferMax)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004047a4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = LoadStringA(hInstance,uID,lpBuffer,cchBufferMax);
  return iVar1;
}



/* ==== FUN_004047aa @ 004047aa ==== 
 * signature: undefined __register FUN_004047aa(void)
 * body: 004047aa-004047ab
 */

void FUN_004047aa(void)

{
  HWND in_stack_00000004;
  LPCSTR in_stack_00000008;
  LPCSTR in_stack_0000000c;
  UINT in_stack_00000010;
  
                    /* WARNING: Could not recover jumptable at 0x004047ac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  MessageBoxA(in_stack_00000004,in_stack_00000008,in_stack_0000000c,in_stack_00000010);
  return;
}



/* ==== USER32.DLL::MessageBoxA @ 004047ac ==== 
 * signature: int __stdcall MessageBoxA(HWND hWnd, LPCSTR lpText, LPCSTR lpCaption, UINT uType)
 * body: 004047ac-004047b1
 * thunk to: USER32.DLL::MessageBoxA
 */

int __stdcall MessageBoxA(HWND hWnd,LPCSTR lpText,LPCSTR lpCaption,UINT uType)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004047ac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = MessageBoxA(hWnd,lpText,lpCaption,uType);
  return iVar1;
}



/* ==== FUN_004047b2 @ 004047b2 ==== 
 * signature: undefined __register FUN_004047b2(void)
 * body: 004047b2-004047b3
 */

void FUN_004047b2(void)

{
  DWORD in_stack_00000004;
  HANDLE *in_stack_00000008;
  BOOL in_stack_0000000c;
  DWORD in_stack_00000010;
  DWORD in_stack_00000014;
  
                    /* WARNING: Could not recover jumptable at 0x004047b4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  MsgWaitForMultipleObjects
            (in_stack_00000004,in_stack_00000008,in_stack_0000000c,in_stack_00000010,
             in_stack_00000014);
  return;
}



/* ==== USER32.DLL::MsgWaitForMultipleObjects @ 004047b4 ==== 
 * signature: DWORD __stdcall MsgWaitForMultipleObjects(DWORD nCount, HANDLE * pHandles, BOOL fWaitAll, DWORD dwMilliseconds, DWORD dwWakeMask)
 * body: 004047b4-004047b9
 * thunk to: USER32.DLL::MsgWaitForMultipleObjects
 */

DWORD __stdcall
MsgWaitForMultipleObjects
          (DWORD nCount,HANDLE *pHandles,BOOL fWaitAll,DWORD dwMilliseconds,DWORD dwWakeMask)

{
  DWORD DVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004047b4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DVar1 = MsgWaitForMultipleObjects(nCount,pHandles,fWaitAll,dwMilliseconds,dwWakeMask);
  return DVar1;
}



/* ==== FUN_004047ba @ 004047ba ==== 
 * signature: undefined __register FUN_004047ba(void)
 * body: 004047ba-004047bb
 */

void FUN_004047ba(void)

{
  LPMSG in_stack_00000004;
  HWND in_stack_00000008;
  UINT in_stack_0000000c;
  UINT in_stack_00000010;
  UINT in_stack_00000014;
  
                    /* WARNING: Could not recover jumptable at 0x004047bc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  PeekMessageA(in_stack_00000004,in_stack_00000008,in_stack_0000000c,in_stack_00000010,
               in_stack_00000014);
  return;
}



/* ==== USER32.DLL::PeekMessageA @ 004047bc ==== 
 * signature: BOOL __stdcall PeekMessageA(LPMSG lpMsg, HWND hWnd, UINT wMsgFilterMin, UINT wMsgFilterMax, UINT wRemoveMsg)
 * body: 004047bc-004047c1
 * thunk to: USER32.DLL::PeekMessageA
 */

BOOL __stdcall
PeekMessageA(LPMSG lpMsg,HWND hWnd,UINT wMsgFilterMin,UINT wMsgFilterMax,UINT wRemoveMsg)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004047bc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = PeekMessageA(lpMsg,hWnd,wMsgFilterMin,wMsgFilterMax,wRemoveMsg);
  return BVar1;
}



/* ==== FUN_004047c2 @ 004047c2 ==== 
 * signature: undefined __register FUN_004047c2(void)
 * body: 004047c2-004047c3
 */

void FUN_004047c2(void)

{
  HWND in_stack_00000004;
  int in_stack_00000008;
  LONG in_stack_0000000c;
  
                    /* WARNING: Could not recover jumptable at 0x004047c4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  SetWindowLongA(in_stack_00000004,in_stack_00000008,in_stack_0000000c);
  return;
}



/* ==== USER32.DLL::SetWindowLongA @ 004047c4 ==== 
 * signature: LONG __stdcall SetWindowLongA(HWND hWnd, int nIndex, LONG dwNewLong)
 * body: 004047c4-004047c9
 * thunk to: USER32.DLL::SetWindowLongA
 */

LONG __stdcall SetWindowLongA(HWND hWnd,int nIndex,LONG dwNewLong)

{
  LONG LVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004047c4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LVar1 = SetWindowLongA(hWnd,nIndex,dwNewLong);
  return LVar1;
}



/* ==== FUN_004047ca @ 004047ca ==== 
 * signature: undefined __register FUN_004047ca(void)
 * body: 004047ca-004047cb
 */

void FUN_004047ca(void)

{
  MSG *in_stack_00000004;
  
                    /* WARNING: Could not recover jumptable at 0x004047cc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  TranslateMessage(in_stack_00000004);
  return;
}



/* ==== USER32.DLL::TranslateMessage @ 004047cc ==== 
 * signature: BOOL __stdcall TranslateMessage(MSG * lpMsg)
 * body: 004047cc-004047d1
 * thunk to: USER32.DLL::TranslateMessage
 */

BOOL __stdcall TranslateMessage(MSG *lpMsg)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004047cc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = TranslateMessage(lpMsg);
  return BVar1;
}



/* ==== FUN_00404d8c @ 00404d8c ==== 
 * signature: undefined __register FUN_00404d8c(UINT param_1, undefined4 param_2)
 * body: 00404d8c-00404da3
 */

void FUN_00404d8c(UINT param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00405ba0(0x404be4,CONCAT31((int3)((uint)param_2 >> 8),1),param_1);
  FUN_00402e98(uVar1);
  return;
}



/* ==== FUN_00404da4 @ 00404da4 ==== 
 * signature: undefined __register FUN_00404da4(UINT param_1, undefined4 param_2, undefined4 param_3)
 * body: 00404da4-00404dc5
 */

void FUN_00404da4(UINT param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00405c10(0x404be4,CONCAT31((int3)((uint)param_2 >> 8),1),param_1,param_3,param_2);
  FUN_00402e98(uVar1);
  return;
}



/* ==== FUN_00404dc6 @ 00404dc6 ==== 
 * signature: undefined4 * __register FUN_00404dc6(uint param_1)
 * body: 00404dc6-00404dc7
 */

undefined4 * FUN_00404dc6(uint param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_00402594(param_1);
  FUN_0040277c(puVar1,param_1,0);
  return puVar1;
}



/* ==== FUN_00404dc8 @ 00404dc8 ==== 
 * signature: undefined4 * __register FUN_00404dc8(uint param_1)
 * body: 00404dc8-00404de4
 */

undefined4 * FUN_00404dc8(uint param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_00402594(param_1);
  FUN_0040277c(puVar1,param_1,0);
  return puVar1;
}



/* ==== FUN_00404de5 @ 00404de5 ==== 
 * signature: int __register FUN_00404de5(char * param_1, char * param_2)
 * body: 00404de5-00404de7
 */

int FUN_00404de5(char *param_1,char *param_2)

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
LAB_00404e07:
  do {
    if (uVar4 != 0) {
      uVar4 = uVar4 - 1;
      pcVar2 = param_2 + 1;
      pcVar1 = param_1 + 1;
      bVar8 = *param_1 == *param_2;
      param_1 = pcVar1;
      param_2 = pcVar2;
      if (bVar8) goto LAB_00404e07;
    }
    if (bVar8) goto LAB_00404e35;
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
LAB_00404e35:
      return uVar3 - uVar5;
    }
  } while( true );
}



/* ==== FUN_00404de8 @ 00404de8 ==== 
 * signature: int __register FUN_00404de8(char * param_1, char * param_2)
 * body: 00404de8-00404e3a
 */

int FUN_00404de8(char *param_1,char *param_2)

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
LAB_00404e07:
  do {
    if (uVar4 != 0) {
      uVar4 = uVar4 - 1;
      pcVar2 = param_2 + 1;
      pcVar1 = param_1 + 1;
      bVar8 = *param_1 == *param_2;
      param_1 = pcVar1;
      param_2 = pcVar2;
      if (bVar8) goto LAB_00404e07;
    }
    if (bVar8) goto LAB_00404e35;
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
LAB_00404e35:
      return uVar3 - uVar5;
    }
  } while( true );
}



/* ==== FUN_00404e3c @ 00404e3c ==== 
 * signature: undefined __register FUN_00404e3c(int param_1, int * param_2)
 * body: 00404e3c-00404e88
 */

void FUN_00404e3c(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_004032cc(param_1);
  for (iVar2 = 1; (iVar2 <= iVar1 && (*(byte *)(param_1 + -1 + iVar2) < 0x21)); iVar2 = iVar2 + 1) {
  }
  if (iVar1 < iVar2) {
    FUN_0040317c(param_2);
  }
  else {
    for (; *(byte *)(param_1 + -1 + iVar1) < 0x21; iVar1 = iVar1 + -1) {
    }
    FUN_0040345c(param_1,iVar2,(iVar1 - iVar2) + 1,param_2);
  }
  return;
}



/* ==== FUN_00404e89 @ 00404e89 ==== 
 * signature: undefined __register FUN_00404e89(undefined4 param_1, int * param_2)
 * body: 00404e89-00404e8b
 */

void FUN_00404e89(undefined4 param_1,int *param_2)

{
  undefined4 uStack_8;
  undefined1 uStack_4;
  
  uStack_4 = 0;
  uStack_8 = param_1;
  FUN_004053dc(param_2,DelphiMetadata_00404eb0 + 8,&uStack_8,0);
  return;
}



/* ==== FUN_00404e8c @ 00404e8c ==== 
 * signature: undefined __register FUN_00404e8c(undefined4 param_1, int * param_2)
 * body: 00404e8c-00404eac
 */

void FUN_00404e8c(undefined4 param_1,int *param_2)

{
  undefined4 local_8;
  undefined1 local_4;
  
  local_4 = 0;
  local_8 = param_1;
  FUN_004053dc(param_2,DelphiMetadata_00404eb0 + 8,&local_8,0);
  return;
}



/* ==== FUN_00404ebc @ 00404ebc ==== 
 * signature: undefined4 __register FUN_00404ebc(byte * param_1, undefined4 param_2, int param_3)
 * body: 00404ebc-00404ed1
 */

undefined4 FUN_00404ebc(byte *param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  int local_8;
  
  local_8 = param_3;
  uVar1 = FUN_004027b4(param_1,&local_8);
  if (local_8 != 0) {
    uVar1 = param_2;
  }
  return uVar1;
}



/* ==== FUN_00404ed2 @ 00404ed2 ==== 
 * signature: undefined __register FUN_00404ed2(UINT param_1, int * param_2)
 * body: 00404ed2-00404ed3
 */

void FUN_00404ed2(UINT param_1,int *param_2)

{
  uint uVar1;
  CHAR aCStack_408 [1024];
  
  uVar1 = LoadStringA(DAT_0040f014,param_1,aCStack_408,0x400);
  FUN_0040325c(param_2,(undefined4 *)aCStack_408,uVar1);
  return;
}



/* ==== FUN_00404ed4 @ 00404ed4 ==== 
 * signature: undefined __register FUN_00404ed4(UINT param_1, int * param_2)
 * body: 00404ed4-00404f09
 */

void FUN_00404ed4(UINT param_1,int *param_2)

{
  uint uVar1;
  CHAR local_408 [1024];
  
  uVar1 = LoadStringA(DAT_0040f014,param_1,local_408,0x400);
  FUN_0040325c(param_2,(undefined4 *)local_408,uVar1);
  return;
}



/* ==== FUN_00404f0a @ 00404f0a ==== 
 * signature: undefined __register FUN_00404f0a(undefined * param_1, int * param_2)
 * body: 00404f0a-00404f0b
 */

void FUN_00404f0a(undefined *param_1,int *param_2)

{
  LPCSTR lpFileName;
  DWORD DVar1;
  CHAR *lpBuffer;
  LPSTR *lpFilePart;
  LPSTR pCStack_110;
  CHAR aCStack_10c [260];
  
  lpFilePart = &pCStack_110;
  lpBuffer = aCStack_10c;
  DVar1 = 0x104;
  lpFileName = FUN_0040341c(param_1);
  DVar1 = GetFullPathNameA(lpFileName,DVar1,lpBuffer,lpFilePart);
  FUN_0040325c(param_2,(undefined4 *)aCStack_10c,DVar1);
  return;
}



/* ==== FUN_00404f0c @ 00404f0c ==== 
 * signature: undefined __register FUN_00404f0c(undefined * param_1, int * param_2)
 * body: 00404f0c-00404f45
 */

void FUN_00404f0c(undefined *param_1,int *param_2)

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
  lpFileName = FUN_0040341c(param_1);
  DVar1 = GetFullPathNameA(lpFileName,DVar1,lpBuffer,lpFilePart);
  FUN_0040325c(param_2,(undefined4 *)local_10c,DVar1);
  return;
}



/* ==== FUN_00404f46 @ 00404f46 ==== 
 * signature: int __register FUN_00404f46(char * param_1)
 * body: 00404f46-00404f47
 */

int FUN_00404f46(char *param_1)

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



/* ==== FUN_00404f48 @ 00404f48 ==== 
 * signature: int __register FUN_00404f48(char * param_1)
 * body: 00404f48-00404f5e
 */

int FUN_00404f48(char *param_1)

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



/* ==== FUN_00404f60 @ 00404f60 ==== 
 * signature: undefined __register FUN_00404f60(undefined4 * param_1, undefined4 * param_2, uint param_3)
 * body: 00404f60-00404f9b
 */

void FUN_00404f60(undefined4 *param_1,undefined4 *param_2,uint param_3)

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



/* ==== FUN_00404f9c @ 00404f9c ==== 
 * signature: char * __register FUN_00404f9c(char * param_1, char * param_2, int param_3)
 * body: 00404f9c-00404fcc
 */

char * FUN_00404f9c(char *param_1,char *param_2,int param_3)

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



/* ==== FUN_00404fcd @ 00404fcd ==== 
 * signature: char * __register FUN_00404fcd(char * param_1, char param_2)
 * body: 00404fcd-00404fcf
 */

char * FUN_00404fcd(char *param_1,char param_2)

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



/* ==== FUN_00404fd0 @ 00404fd0 ==== 
 * signature: char * __register FUN_00404fd0(char * param_1, char param_2)
 * body: 00404fd0-00404fef
 */

char * FUN_00404fd0(char *param_1,char param_2)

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



/* ==== FUN_00404ff0 @ 00404ff0 ==== 
 * signature: char * __register FUN_00404ff0(char * param_1, char param_2)
 * body: 00404ff0-00405010
 */

char * FUN_00404ff0(char *param_1,char param_2)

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



/* ==== FUN_00405011 @ 00405011 ==== 
 * signature: undefined __register FUN_00405011(char * param_1, int * param_2)
 * body: 00405011-00405013
 */

void FUN_00405011(char *param_1,int *param_2)

{
  FUN_0040329c(param_2,param_1);
  return;
}



/* ==== FUN_00405014 @ 00405014 ==== 
 * signature: undefined __register FUN_00405014(char * param_1, int * param_2)
 * body: 00405014-00405025
 */

void FUN_00405014(char *param_1,int *param_2)

{
  FUN_0040329c(param_2,param_1);
  return;
}



/* ==== FUN_00405026 @ 00405026 ==== 
 * signature: undefined __register FUN_00405026(int param_1, undefined4 * param_2, uint param_3)
 * body: 00405026-00405027
 */

void FUN_00405026(int param_1,undefined4 *param_2,uint param_3)

{
  undefined4 auStack_30 [8];
  undefined1 *puStack_10;
  undefined1 uStack_c;
  
  if (0x1f < (int)param_3) {
    param_3 = 0x1f;
  }
  FUN_00404f60(auStack_30,param_2,param_3);
  *(undefined1 *)((int)auStack_30 + param_3) = 0;
  uStack_c = 6;
  puStack_10 = (undefined1 *)auStack_30;
  FUN_00404da4(param_1 + 0xffa0,&puStack_10,0);
  return;
}



/* ==== FUN_00405028 @ 00405028 ==== 
 * signature: undefined __register FUN_00405028(int param_1, undefined4 * param_2, uint param_3)
 * body: 00405028-00405069
 */

void FUN_00405028(int param_1,undefined4 *param_2,uint param_3)

{
  undefined4 auStack_30 [8];
  undefined1 *local_10;
  undefined1 local_c;
  
  if (0x1f < (int)param_3) {
    param_3 = 0x1f;
  }
  FUN_00404f60(auStack_30,param_2,param_3);
  *(undefined1 *)((int)auStack_30 + param_3) = 0;
  local_c = 6;
  local_10 = (undefined1 *)auStack_30;
  FUN_00404da4(param_1 + 0xffa0,&local_10,0);
  return;
}



/* ==== FUN_0040506a @ 0040506a ==== 
 * signature: undefined __register FUN_0040506a(int * param_1, VARIANTARG * param_2)
 * body: 0040506a-0040506b
 */

void FUN_0040506a(int *param_1,VARIANTARG *param_2)

{
  FUN_004039ac(param_1,param_2);
  return;
}



/* ==== FUN_0040506c @ 0040506c ==== 
 * signature: undefined __register FUN_0040506c(int * param_1, VARIANTARG * param_2)
 * body: 0040506c-0040507d
 */

void FUN_0040506c(int *param_1,VARIANTARG *param_2)

{
  FUN_004039ac(param_1,param_2);
  return;
}



/* ==== FUN_0040507e @ 0040507e ==== 
 * signature: undefined __register FUN_0040507e(int * param_1)
 * body: 0040507e-0040507f
 */

void FUN_0040507e(int *param_1)

{
  FUN_0040317c(param_1);
  return;
}



/* ==== FUN_00405080 @ 00405080 ==== 
 * signature: undefined __register FUN_00405080(int * param_1)
 * body: 00405080-0040508b
 */

void FUN_00405080(int *param_1)

{
  FUN_0040317c(param_1);
  return;
}



/* ==== FUN_0040508c @ 0040508c ==== 
 * signature: undefined __register FUN_0040508c(byte * param_1, byte * param_2, byte * param_3, undefined4 param_4, undefined4 param_5, int param_6)
 * body: 0040508c-00405164
 */

void FUN_0040508c(byte *param_1,byte *param_2,byte *param_3,undefined4 param_4,undefined4 param_5,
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
LAB_004050a7:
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
        if (*pbVar9 != 0x25) goto code_r0x004050cd;
      }
      *param_1 = (byte)uVar3;
      param_2 = param_2 + -1;
      param_1 = param_1 + (uint)bVar13 * -2 + 1;
      if (param_2 == (byte *)0x0) break;
    } while( true );
  }
LAB_004050b9:
  FUN_00405388();
  return;
code_r0x004050cd:
  pbVar9 = param_3 + -2;
  while( true ) {
    cVar2 = (char)uVar3;
    pbVar10 = param_3;
    if (cVar2 == '-') {
      if (param_3 == pbVar6) goto LAB_004050b9;
      pbVar10 = param_3 + (uint)bVar13 * -2 + 1;
      uVar3 = CONCAT31((int3)(uVar3 >> 8),*param_3);
    }
    uVar3 = FUN_00405165(uVar3,param_2,pbVar6);
    uVar5 = (undefined3)(uVar3 >> 8);
    pbVar6 = extraout_ECX;
    if ((char)uVar3 != ':') break;
    local_c = pbVar9;
    if (pbVar10 == extraout_ECX) goto LAB_004050b9;
    param_3 = pbVar10 + (uint)bVar13 * -2 + 1;
    uVar3 = CONCAT31(uVar5,*pbVar10);
    param_2 = extraout_EDX;
  }
  pbVar8 = extraout_EDX;
  param_3 = pbVar10;
  if ((char)uVar3 == '.') {
    if (pbVar10 == extraout_ECX) goto LAB_004050b9;
    param_3 = pbVar10 + (uint)bVar13 * -2 + 1;
    uVar3 = FUN_00405165(CONCAT31(uVar5,*pbVar10),extraout_EDX,extraout_ECX);
    pbVar6 = extraout_ECX_00;
    pbVar8 = extraout_EDX_00;
  }
  uVar4 = FUN_004051ae((byte)uVar3);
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
    uVar3 = FUN_00405080(&local_10);
  }
  goto LAB_004050a7;
}



/* ==== FUN_00405165 @ 00405165 ==== 
 * signature: uint __register FUN_00405165(uint param_1, undefined4 param_2, byte * param_3)
 * body: 00405165-004051ad
 */

uint FUN_00405165(uint param_1,undefined4 param_2,byte *param_3)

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
LAB_004050b9:
      uVar1 = FUN_00405388();
      return uVar1;
    }
    param_1 = CONCAT31((int3)(uVar1 >> 8),*unaff_ESI);
  }
  else {
    while ((0x2f < (byte)param_1 && ((byte)param_1 < 0x3a))) {
      if (unaff_ESI == param_3) goto LAB_004050b9;
      param_1 = (uint)*unaff_ESI;
      unaff_ESI = unaff_ESI + 1;
    }
  }
  return param_1;
}



/* ==== FUN_004051ae @ 004051ae ==== 
 * signature: undefined __register FUN_004051ae(byte param_1)
 * body: 004051ae-004051d4;0040520d-00405243;0040527f-00405387
 */

void FUN_004051ae(byte param_1)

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
  if (*(uint *)(unaff_EBP + 8) < uVar9) goto LAB_0040520f;
  *(int *)(unaff_EBP + -8) = *(int *)(unaff_EBP + -8) + 1;
  unaff_ESI = (VARIANTARG *)(*(int *)(unaff_EBP + 0xc) + uVar9 * 8);
  pVVar6 = *(VARIANTARG **)&unaff_ESI->n1;
                    /* WARNING (jumptable): Sanity check requires truncation of jumptable */
                    /* WARNING: Could not find normalized switch variable to match jumptable */
  switch(*(undefined1 *)((int)&unaff_ESI->n1 + 4)) {
  case 0:
    while (cVar8 = (char)uVar10, cVar8 != 'D') {
      if (cVar8 == 'U') goto code_r0x00405244;
      if (cVar8 == 'X') {
        uVar9 = 0x10;
        goto LAB_00405249;
      }
switchD_004051ce_caseD_1:
      iVar5 = 0;
LAB_0040520f:
      pVVar6 = (VARIANTARG *)
               FUN_00405028(iVar5,*(undefined4 **)(unaff_EBP + -0x10),
                            *(int *)(unaff_EBP + -0x20) - (int)*(undefined4 **)(unaff_EBP + -0x10));
      uVar10 = extraout_ECX;
    }
    if ((int)pVVar6 < 0) {
      FUN_00405244(-(int)pVVar6);
      *(undefined1 *)((int)&unaff_ESI[-1].n1 + 0xf) = 0x2d;
      return;
    }
code_r0x00405244:
    uVar9 = 10;
    goto LAB_00405249;
  default:
    goto switchD_004051ce_caseD_1;
  case 2:
    if (bVar4 != 0x53) goto switchD_004051ce_caseD_1;
    return;
  case 3:
    uVar1 = 0;
    goto LAB_00405318;
  case 4:
    if (bVar4 != 0x53) goto switchD_004051ce_caseD_1;
    uVar9 = (uint)*(byte *)&pVVar6->n1;
    goto LAB_004052ce;
  case 5:
    if (bVar4 != 0x50) goto switchD_004051ce_caseD_1;
    *(undefined4 *)(unaff_EBP + -0x1c) = 8;
    uVar9 = 0x10;
LAB_00405249:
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
    if (bVar4 != 0x53) goto switchD_004051ce_caseD_1;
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
    if (bVar4 != 0x53) goto switchD_004051ce_caseD_1;
    break;
  case 0xc:
    uVar1 = 1;
LAB_00405318:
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
        if (bVar4 != 0x4d) goto switchD_004051ce_caseD_1;
        sVar11 = (short)CONCAT31(uVar2,4);
      }
      uVar10 = 0x12;
      uVar9 = *(uint *)(unaff_EBP + -0x1c);
      if ((0x12 < uVar9) && (uVar9 = 2, bVar4 == 0x4d)) {
        uVar9 = (uint)DAT_0040f49c;
      }
    }
    FUN_00405f9e((undefined1 *)(unaff_EBP + -0x48),pVVar6,(char)((ushort)sVar11 >> 8),uVar9,uVar10,
                 (byte)sVar11);
    return;
  case 0xd:
    if (bVar4 != 0x53) goto switchD_004051ce_caseD_1;
    if ((pVVar6->n1).n2.vt < 2) {
      return;
    }
    FUN_0040506c((int *)(unaff_EBP + -0xc),pVVar6);
    pVVar6 = *(VARIANTARG **)(unaff_EBP + -0xc);
  }
  if (pVVar6 == (VARIANTARG *)0x0) {
    return;
  }
  uVar9 = *(uint *)((int)&pVVar6[-1].n1 + 0xc);
LAB_004052ce:
  if (*(uint *)(unaff_EBP + -0x1c) < uVar9) {
    return;
  }
  return;
}



/* ==== FUN_00405244 @ 00405244 ==== 
 * signature: undefined __register FUN_00405244(uint param_1)
 * body: 00405244-0040527e
 */

void FUN_00405244(uint param_1)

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



/* ==== FUN_00405388 @ 00405388 ==== 
 * signature: undefined __register FUN_00405388(void)
 * body: 00405388-00405390
 */

void FUN_00405388(void)

{
  return;
}



/* ==== FUN_00405391 @ 00405391 ==== 
 * signature: byte * __register FUN_00405391(byte * param_1, byte * param_2, undefined4 param_3, undefined4 param_4)
 * body: 00405391-00405393
 */

byte * FUN_00405391(byte *param_1,byte *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = FUN_00404f48((char *)param_2);
  iVar1 = FUN_0040508c(param_1,(byte *)0x7fffffff,param_2,param_4,param_3,iVar1);
  param_1[iVar1] = 0;
  return param_1;
}



/* ==== FUN_00405394 @ 00405394 ==== 
 * signature: byte * __register FUN_00405394(byte * param_1, byte * param_2, undefined4 param_3, undefined4 param_4)
 * body: 00405394-004053c7
 */

byte * FUN_00405394(byte *param_1,byte *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = FUN_00404f48((char *)param_2);
  iVar1 = FUN_0040508c(param_1,(byte *)0x7fffffff,param_2,param_4,param_3,iVar1);
  param_1[iVar1] = 0;
  return param_1;
}



/* ==== FUN_004053c8 @ 004053c8 ==== 
 * signature: undefined __register FUN_004053c8(byte * param_1, undefined4 param_2, undefined4 param_3, int * param_4)
 * body: 004053c8-004053da
 */

void FUN_004053c8(byte *param_1,undefined4 param_2,undefined4 param_3,int *param_4)

{
  FUN_004053dc(param_4,param_1,param_2,param_3);
  return;
}



/* ==== FUN_004053dc @ 004053dc ==== 
 * signature: undefined __register FUN_004053dc(int * param_1, byte * param_2, undefined4 param_3, undefined4 param_4)
 * body: 004053dc-0040543c
 */

void FUN_004053dc(int *param_1,byte *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  undefined4 extraout_EDX;
  byte local_1006 [2];
  int *piStack_1004;
  
  piStack_1004 = param_1;
  iVar1 = FUN_004032cc((int)param_2);
  uVar2 = FUN_0040508c(local_1006,(byte *)0x1001,param_2,param_4,param_3,iVar1);
  if (uVar2 == 0x1001) {
    FUN_00404d8c(0xffa7,extraout_EDX);
  }
  FUN_0040325c(param_1,(undefined4 *)local_1006,uVar2);
  return;
}



/* ==== FUN_0040543d @ 0040543d ==== 
 * signature: undefined __register FUN_0040543d(DWORD param_1, int * param_2)
 * body: 0040543d-0040543f
 */

void FUN_0040543d(DWORD param_1,int *param_2)

{
  uint uVar1;
  CHAR aCStack_104 [256];
  
  uVar1 = FormatMessageA(0x3000,(LPCVOID)0x0,param_1,0,aCStack_104,0x100,(va_list *)0x0);
  for (; (0 < (int)uVar1 &&
         (((byte)aCStack_104[uVar1 - 1] < 0x21 || (aCStack_104[uVar1 - 1] == 0x2e))));
      uVar1 = uVar1 - 1) {
  }
  FUN_0040325c(param_2,(undefined4 *)aCStack_104,uVar1);
  return;
}



/* ==== FUN_00405440 @ 00405440 ==== 
 * signature: undefined __register FUN_00405440(DWORD param_1, int * param_2)
 * body: 00405440-0040548a
 */

void FUN_00405440(DWORD param_1,int *param_2)

{
  uint uVar1;
  CHAR local_104 [256];
  
  uVar1 = FormatMessageA(0x3000,(LPCVOID)0x0,param_1,0,local_104,0x100,(va_list *)0x0);
  for (; (0 < (int)uVar1 && (((byte)local_104[uVar1 - 1] < 0x21 || (local_104[uVar1 - 1] == 0x2e))))
      ; uVar1 = uVar1 - 1) {
  }
  FUN_0040325c(param_2,(undefined4 *)local_104,uVar1);
  return;
}



/* ==== FUN_0040548c @ 0040548c ==== 
 * signature: undefined __register FUN_0040548c(LCID param_1, LCTYPE param_2, int param_3, int * param_4)
 * body: 0040548c-004054d5
 */

void FUN_0040548c(LCID param_1,LCTYPE param_2,int param_3,int *param_4)

{
  int iVar1;
  CHAR local_104 [256];
  
  iVar1 = GetLocaleInfoA(param_1,param_2,local_104,0x100);
  if (iVar1 < 1) {
    FUN_00403210(param_4,param_3);
  }
  else {
    FUN_0040325c(param_4,(undefined4 *)local_104,iVar1 - 1);
  }
  return;
}



/* ==== FUN_004054d6 @ 004054d6 ==== 
 * signature: uint __register FUN_004054d6(LCID param_1, LCTYPE param_2, uint param_3)
 * body: 004054d6-004054d7
 */

uint FUN_004054d6(LCID param_1,LCTYPE param_2,uint param_3)

{
  int iVar1;
  uint uStack_10;
  
  uStack_10 = param_3;
  iVar1 = GetLocaleInfoA(param_1,param_2,(LPSTR)&uStack_10,2);
  if (0 < iVar1) {
    param_3 = CONCAT31((int3)((uint)iVar1 >> 8),(undefined1)uStack_10);
  }
  return param_3;
}



/* ==== FUN_004054d8 @ 004054d8 ==== 
 * signature: uint __register FUN_004054d8(LCID param_1, LCTYPE param_2, uint param_3)
 * body: 004054d8-004054ff
 */

uint FUN_004054d8(LCID param_1,LCTYPE param_2,uint param_3)

{
  int iVar1;
  uint local_10;
  
  local_10 = param_3;
  iVar1 = GetLocaleInfoA(param_1,param_2,(LPSTR)&local_10,2);
  if (0 < iVar1) {
    param_3 = CONCAT31((int3)((uint)iVar1 >> 8),(undefined1)local_10);
  }
  return param_3;
}



/* ==== FUN_00405500 @ 00405500 ==== 
 * signature: undefined __register FUN_00405500(void)
 * body: 00405500-00405635
 */

void FUN_00405500(void)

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
  pcStack_28 = thunk_FUN_00402de0;
  uStack_2c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_2c;
  local_c = GetSystemDefaultLCID();
  iVar1 = 1;
  piVar2 = (int *)&DAT_0040f4bc;
  piVar3 = (int *)&DAT_0040f4ec;
  do {
    ppuVar4 = &local_10;
    FUN_00404ed4(iVar1 + 0xffbf,&local_14);
    FUN_0040548c(local_c,iVar1 + 0x43,local_14,(int *)ppuVar4);
    FUN_004031cc(piVar2,local_10);
    ppuVar4 = &local_10;
    FUN_00404ed4(iVar1 + 0xffcf,&local_14);
    FUN_0040548c(local_c,iVar1 + 0x37,local_14,(int *)ppuVar4);
    FUN_004031cc(piVar3,local_10);
    iVar1 = iVar1 + 1;
    piVar3 = piVar3 + 1;
    piVar2 = piVar2 + 1;
  } while (iVar1 != 0xd);
  iVar1 = 1;
  piVar2 = (int *)&DAT_0040f51c;
  piVar3 = (int *)&DAT_0040f538;
  do {
    local_8 = (iVar1 + 5) % 7;
    ppuVar4 = &local_10;
    FUN_00404ed4(iVar1 + 0xffdf,&local_14);
    FUN_0040548c(local_c,local_8 + 0x31,local_14,(int *)ppuVar4);
    FUN_004031cc(piVar2,local_10);
    ppuVar4 = &local_10;
    FUN_00404ed4(iVar1 + 0xffe6,&local_14);
    FUN_0040548c(local_c,local_8 + 0x2a,local_14,(int *)ppuVar4);
    FUN_004031cc(piVar3,local_10);
    iVar1 = iVar1 + 1;
    piVar3 = piVar3 + 1;
    piVar2 = piVar2 + 1;
  } while (iVar1 != 8);
  *in_FS_OFFSET = uStack_2c;
  pcStack_24 = FUN_0040563d;
  pcStack_28 = (code *)0x405635;
  FUN_0040319c(&local_14,2);
  return;
}



/* ==== thunk_FUN_00402de0 @ 00405636 ==== 
 * signature: undefined4 __register thunk_FUN_00402de0(void)
 * body: 00405636-0040563a
 * thunk to: FUN_00402de0
 */

undefined4 thunk_FUN_00402de0(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402de0();
  return uVar1;
}



/* ==== FUN_0040563b @ 0040563b ==== 
 * signature: undefined __register FUN_0040563b(void)
 * body: 0040563b-0040563c
 */

void FUN_0040563b(void)

{
  int unaff_EBP;
  
  FUN_0040319c((int *)(unaff_EBP + -0x10),2);
  return;
}



/* ==== FUN_0040563d @ 0040563d ==== 
 * signature: undefined __register FUN_0040563d(void)
 * body: 0040563d-00405643
 */

void FUN_0040563d(void)

{
  return;
}



/* ==== FUN_00405644 @ 00405644 ==== 
 * signature: undefined __register FUN_00405644(void)
 * body: 00405644-0040588b
 */

void FUN_00405644(void)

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
  pcStack_24 = thunk_FUN_00402de0;
  iStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = (int)&iStack_28;
  LVar1 = GetSystemDefaultLCID();
  FUN_0040548c(LVar1,0x14,0,(int *)&local_10);
  FUN_004031cc(&DAT_0040f494,(undefined4 *)local_10);
  FUN_0040548c(LVar1,0x1b,0x4058a4,(int *)&local_10);
  uVar2 = FUN_00404ebc(local_10,0,extraout_ECX);
  DAT_0040f498 = (undefined1)uVar2;
  FUN_0040548c(LVar1,0x1c,0x4058a4,(int *)&local_10);
  uVar2 = FUN_00404ebc(local_10,0,extraout_ECX_00);
  DAT_0040f499 = (undefined1)uVar2;
  uVar3 = FUN_004054d8(LVar1,0xf,CONCAT31((int3)((uint)extraout_ECX_01 >> 8),0x2c));
  DAT_0040f49a = (undefined1)uVar3;
  uVar3 = FUN_004054d8(LVar1,0xe,CONCAT31((int3)((uint)extraout_ECX_02 >> 8),0x2e));
  DAT_0040f49b = (undefined1)uVar3;
  FUN_0040548c(LVar1,0x19,0x4058a4,(int *)&local_10);
  uVar2 = FUN_00404ebc(local_10,0,extraout_ECX_03);
  DAT_0040f49c = (undefined1)uVar2;
  uVar3 = FUN_004054d8(LVar1,0x1d,CONCAT31((int3)((uint)extraout_ECX_04 >> 8),0x2f));
  DAT_0040f49d = (undefined1)uVar3;
  FUN_0040548c(LVar1,0x1f,0x4058b0,(int *)&local_10);
  FUN_004031cc((int *)&DAT_0040f4a0,(undefined4 *)local_10);
  FUN_0040548c(LVar1,0x20,0x4058c0,(int *)&local_10);
  FUN_004031cc((int *)&DAT_0040f4a4,(undefined4 *)local_10);
  uVar3 = FUN_004054d8(LVar1,0x1e,CONCAT31((int3)((uint)extraout_ECX_05 >> 8),0x3a));
  DAT_0040f4a8 = (undefined1)uVar3;
  FUN_0040548c(LVar1,0x28,0x4058d8,(int *)&local_10);
  FUN_004031cc((int *)&DAT_0040f4ac,(undefined4 *)local_10);
  FUN_0040548c(LVar1,0x29,0x4058e4,(int *)&local_10);
  FUN_004031cc((int *)&DAT_0040f4b0,(undefined4 *)local_10);
  FUN_0040548c(LVar1,0x25,0x4058a4,(int *)&local_10);
  iVar4 = FUN_00404ebc(local_10,0,extraout_ECX_06);
  if (iVar4 == 0) {
    FUN_00403210(local_c + 1,0x4058f0);
  }
  else {
    FUN_00403210(local_c + 1,0x4058fc);
  }
  FUN_0040548c(LVar1,0x23,0x4058a4,(int *)&local_10);
  iVar4 = FUN_00404ebc(local_10,0,extraout_ECX_07);
  if (iVar4 == 0) {
    FUN_00403210(local_c,0x405908);
  }
  else {
    FUN_0040317c(local_c);
  }
  FUN_00403318((int *)&DAT_0040f4b4,3);
  iVar4 = local_c[0];
  FUN_00403318((int *)&DAT_0040f4b8,3);
  *in_FS_OFFSET = iVar4;
  FUN_0040319c((int *)&local_10,3);
  return;
}



/* ==== thunk_FUN_00402de0 @ 0040588c ==== 
 * signature: undefined4 __register thunk_FUN_00402de0(void)
 * body: 0040588c-00405890
 * thunk to: FUN_00402de0
 */

undefined4 thunk_FUN_00402de0(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402de0();
  return uVar1;
}



/* ==== FUN_00405891 @ 00405891 ==== 
 * signature: undefined __register FUN_00405891(void)
 * body: 00405891-00405892
 */

void FUN_00405891(void)

{
  int unaff_EBP;
  
  FUN_0040319c((int *)(unaff_EBP + -0xc),3);
  return;
}



/* ==== FUN_00405893 @ 00405893 ==== 
 * signature: undefined __register FUN_00405893(void)
 * body: 00405893-00405899
 */

void FUN_00405893(void)

{
  return;
}



/* ==== FUN_0040592c @ 0040592c ==== 
 * signature: int __register FUN_0040592c(int param_1)
 * body: 0040592c-00405935
 */

int FUN_0040592c(int param_1)

{
  if (param_1 != 0) {
    param_1 = param_1 + -0x401178;
  }
  return param_1;
}



/* ==== FUN_00405936 @ 00405936 ==== 
 * signature: undefined __register FUN_00405936(int * param_1, int param_2)
 * body: 00405936-00405937
 */

void FUN_00405936(int *param_1,int param_2)

{
  char *pcVar1;
  undefined4 uVar2;
  int iVar3;
  undefined *puVar4;
  char acStack_2b8 [64];
  byte abStack_278 [64];
  byte abStack_238 [256];
  byte *pbStack_138;
  undefined1 uStack_134;
  undefined1 *puStack_130;
  undefined1 uStack_12c;
  int iStack_128;
  undefined1 uStack_124;
  char *pcStack_120;
  undefined1 uStack_11c;
  undefined *puStack_118;
  undefined1 uStack_114;
  byte abStack_110 [256];
  
  GetModuleFileNameA(DAT_0040f014,(LPSTR)abStack_238,0x100);
  pcVar1 = FUN_00404ff0((char *)abStack_238,'\\');
  FUN_00404f9c(acStack_2b8,pcVar1 + 1,0x3f);
  pcVar1 = "";
  puVar4 = &DAT_00405ab4;
  uVar2 = FUN_00402950(param_1,0x404808);
  if ((char)uVar2 != '\0') {
    pcVar1 = FUN_0040341c((undefined *)param_1[1]);
    iVar3 = FUN_00404f48(pcVar1);
    if ((iVar3 != 0) && (pcVar1[iVar3 + -1] != '.')) {
      puVar4 = &DAT_00405ab8;
    }
  }
  LoadStringA(DAT_0040f014,0xff9e,(LPSTR)abStack_278,0x40);
  uVar2 = 4;
  TObject_ClassName(*param_1,abStack_110);
  pbStack_138 = abStack_110;
  uStack_134 = 4;
  uStack_12c = 6;
  puStack_130 = acStack_2b8;
  iStack_128 = FUN_0040592c(param_2);
  uStack_124 = 5;
  uStack_11c = 6;
  uStack_114 = 6;
  pcStack_120 = pcVar1;
  puStack_118 = puVar4;
  FUN_00405394(abStack_238,abStack_278,&pbStack_138,uVar2);
  LoadStringA(DAT_0040f014,0xff9f,(LPSTR)abStack_278,0x40);
  if (DAT_0040f031 == '\0') {
    MessageBoxA((HWND)0x0,(LPCSTR)abStack_238,(LPCSTR)abStack_278,0x2010);
  }
  else {
    puVar4 = (undefined *)FUN_004042a4(&DAT_0040f204,(char *)abStack_238);
    FUN_00404227(puVar4);
    FUN_00402654();
  }
  return;
}



/* ==== FUN_00405938 @ 00405938 ==== 
 * signature: undefined __register FUN_00405938(int * param_1, int param_2)
 * body: 00405938-00405ab1
 */

void FUN_00405938(int *param_1,int param_2)

{
  char *pcVar1;
  undefined4 uVar2;
  int iVar3;
  undefined *puVar4;
  char local_2b8 [64];
  byte local_278 [64];
  byte local_238 [256];
  byte *local_138;
  undefined1 local_134;
  undefined1 *local_130;
  undefined1 local_12c;
  int local_128;
  undefined1 local_124;
  char *local_120;
  undefined1 local_11c;
  undefined *local_118;
  undefined1 local_114;
  byte local_110 [256];
  
  GetModuleFileNameA(DAT_0040f014,(LPSTR)local_238,0x100);
  pcVar1 = FUN_00404ff0((char *)local_238,'\\');
  FUN_00404f9c(local_2b8,pcVar1 + 1,0x3f);
  pcVar1 = "";
  puVar4 = &DAT_00405ab4;
  uVar2 = FUN_00402950(param_1,0x404808);
  if ((char)uVar2 != '\0') {
    pcVar1 = FUN_0040341c((undefined *)param_1[1]);
    iVar3 = FUN_00404f48(pcVar1);
    if ((iVar3 != 0) && (pcVar1[iVar3 + -1] != '.')) {
      puVar4 = &DAT_00405ab8;
    }
  }
  LoadStringA(DAT_0040f014,0xff9e,(LPSTR)local_278,0x40);
  uVar2 = 4;
  TObject_ClassName(*param_1,local_110);
  local_138 = local_110;
  local_134 = 4;
  local_12c = 6;
  local_130 = local_2b8;
  local_128 = FUN_0040592c(param_2);
  local_124 = 5;
  local_11c = 6;
  local_114 = 6;
  local_120 = pcVar1;
  local_118 = puVar4;
  FUN_00405394(local_238,local_278,&local_138,uVar2);
  LoadStringA(DAT_0040f014,0xff9f,(LPSTR)local_278,0x40);
  if (DAT_0040f031 == '\0') {
    MessageBoxA((HWND)0x0,(LPCSTR)local_238,(LPCSTR)local_278,0x2010);
  }
  else {
    puVar4 = (undefined *)FUN_004042a4(&DAT_0040f204,(char *)local_238);
    FUN_00404227(puVar4);
    FUN_00402654();
  }
  return;
}



/* ==== FUN_00405abc @ 00405abc ==== 
 * signature: undefined4 __register FUN_00405abc(void)
 * body: 00405abc-00405ac0
 */

undefined4 FUN_00405abc(void)

{
  undefined4 in_stack_00000004;
  
  return in_stack_00000004;
}



/* ==== FUN_00405ac1 @ 00405ac1 ==== 
 * signature: undefined __register FUN_00405ac1(void)
 * body: 00405ac1-00405ac3
 */

void FUN_00405ac1(void)

{
  undefined4 uVar1;
  undefined4 extraout_EDX;
  
  FUN_00405abc();
  uVar1 = FUN_00405ba0(0x404858,CONCAT31((int3)((uint)extraout_EDX >> 8),1),0xff9d);
  FUN_00402e98(uVar1);
  return;
}



/* ==== FUN_00405ac4 @ 00405ac4 ==== 
 * signature: undefined __register FUN_00405ac4(void)
 * body: 00405ac4-00405adf
 */

void FUN_00405ac4(void)

{
  undefined4 uVar1;
  undefined4 extraout_EDX;
  
  FUN_00405abc();
  uVar1 = FUN_00405ba0(0x404858,CONCAT31((int3)((uint)extraout_EDX >> 8),1),0xff9d);
  FUN_00402e98(uVar1);
  return;
}



/* ==== FUN_00405ae0 @ 00405ae0 ==== 
 * signature: undefined __register FUN_00405ae0(void)
 * body: 00405ae0-00405ae0
 */

void FUN_00405ae0(void)

{
  return;
}



/* ==== FUN_00405ae1 @ 00405ae1 ==== 
 * signature: undefined __register FUN_00405ae1(void)
 * body: 00405ae1-00405ae3
 */

void FUN_00405ae1(void)

{
  FUN_00402e98(DAT_0040f554);
  return;
}



/* ==== FUN_00405ae4 @ 00405ae4 ==== 
 * signature: undefined __register FUN_00405ae4(void)
 * body: 00405ae4-00405aee
 */

void FUN_00405ae4(void)

{
  FUN_00402e98(DAT_0040f554);
  return;
}



/* ==== FUN_00405af0 @ 00405af0 ==== 
 * signature: int __register FUN_00405af0(int param_1, undefined4 param_2, undefined4 * param_3)
 * body: 00405af0-00405b22
 */

int FUN_00405af0(int param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 *extraout_ECX;
  undefined4 extraout_EDX;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_ffffffe4;
  undefined4 in_stack_ffffffe8;
  
  if ((char)param_2 != '\0') {
    param_1 = FUN_00402aac(param_1,param_2,param_3,in_stack_ffffffe4,in_stack_ffffffe8);
    param_3 = extraout_ECX;
    param_2 = extraout_EDX;
  }
  FUN_004031cc((int *)(param_1 + 4),param_3);
  if ((char)param_2 != '\0') {
    *in_FS_OFFSET = in_stack_ffffffe4;
  }
  return param_1;
}



/* ==== FUN_00405b24 @ 00405b24 ==== 
 * signature: undefined __register FUN_00405b24(int param_1, undefined4 param_2, byte * param_3, undefined4 param_4, undefined4 param_5)
 * body: 00405b24-00405b7d
 */

void FUN_00405b24(int param_1,undefined4 param_2,byte *param_3,undefined4 param_4,undefined4 param_5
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
    pcStack_28 = (code *)0x405b38;
    param_1 = FUN_00402aac(param_1,param_2,param_3,in_stack_ffffffdc,in_stack_ffffffe0);
    param_3 = extraout_ECX;
  }
  pcStack_2c = thunk_FUN_00402de0;
  uStack_30 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_30;
  pcStack_28 = (code *)&stack0xfffffffc;
  FUN_004053c8(param_3,param_5,param_4,(int *)&local_8);
  FUN_004031cc((int *)(param_1 + 4),local_8);
  *in_FS_OFFSET = uStack_30;
  pcStack_28 = FUN_00405b85;
  pcStack_2c = (code *)0x405b7d;
  FUN_0040317c((int *)&local_8);
  return;
}



/* ==== thunk_FUN_00402de0 @ 00405b7e ==== 
 * signature: undefined4 __register thunk_FUN_00402de0(void)
 * body: 00405b7e-00405b82
 * thunk to: FUN_00402de0
 */

undefined4 thunk_FUN_00402de0(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402de0();
  return uVar1;
}



/* ==== FUN_00405b83 @ 00405b83 ==== 
 * signature: undefined __register FUN_00405b83(void)
 * body: 00405b83-00405b84
 */

void FUN_00405b83(void)

{
  int unaff_EBP;
  
  FUN_0040317c((int *)(unaff_EBP + -4));
  return;
}



/* ==== FUN_00405b85 @ 00405b85 ==== 
 * signature: undefined __register FUN_00405b85(void)
 * body: 00405b85-00405b9c
 */

void FUN_00405b85(void)

{
  char unaff_BL;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_00000000;
  
  if (unaff_BL != '\0') {
    *in_FS_OFFSET = in_stack_00000000;
  }
  return;
}



/* ==== FUN_00405b9d @ 00405b9d ==== 
 * signature: undefined __register FUN_00405b9d(int param_1, undefined4 param_2, UINT param_3)
 * body: 00405b9d-00405b9f
 */

void FUN_00405b9d(int param_1,undefined4 param_2,UINT param_3)

{
  UINT extraout_ECX;
  undefined4 *in_FS_OFFSET;
  undefined4 uStackY_30;
  code *pcStackY_2c;
  code *pcStackY_28;
  undefined4 in_stack_ffffffdc;
  undefined4 in_stack_ffffffe0;
  undefined4 *puStack_8;
  
  puStack_8 = (undefined4 *)0x0;
  if ((char)param_2 != '\0') {
    pcStackY_28 = (code *)0x405bb4;
    param_1 = FUN_00402aac(param_1,param_2,param_3,in_stack_ffffffdc,in_stack_ffffffe0);
    param_3 = extraout_ECX;
  }
  pcStackY_2c = thunk_FUN_00402de0;
  uStackY_30 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStackY_30;
  pcStackY_28 = (code *)&stack0xfffffffc;
  FUN_00404ed4(param_3,(int *)&puStack_8);
  FUN_004031cc((int *)(param_1 + 4),puStack_8);
  *in_FS_OFFSET = uStackY_30;
  pcStackY_28 = FUN_00405bfa;
  pcStackY_2c = (code *)0x405bf2;
  FUN_0040317c((int *)&puStack_8);
  return;
}



/* ==== FUN_00405ba0 @ 00405ba0 ==== 
 * signature: undefined __register FUN_00405ba0(int param_1, undefined4 param_2, UINT param_3)
 * body: 00405ba0-00405bf2
 */

void FUN_00405ba0(int param_1,undefined4 param_2,UINT param_3)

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
    pcStackY_28 = (code *)0x405bb4;
    param_1 = FUN_00402aac(param_1,param_2,param_3,in_stack_ffffffdc,in_stack_ffffffe0);
    param_3 = extraout_ECX;
  }
  pcStackY_2c = thunk_FUN_00402de0;
  uStackY_30 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStackY_30;
  pcStackY_28 = (code *)&stack0xfffffffc;
  FUN_00404ed4(param_3,(int *)&local_8);
  FUN_004031cc((int *)(param_1 + 4),local_8);
  *in_FS_OFFSET = uStackY_30;
  pcStackY_28 = FUN_00405bfa;
  pcStackY_2c = (code *)0x405bf2;
  FUN_0040317c((int *)&local_8);
  return;
}



/* ==== thunk_FUN_00402de0 @ 00405bf3 ==== 
 * signature: undefined4 __register thunk_FUN_00402de0(void)
 * body: 00405bf3-00405bf7
 * thunk to: FUN_00402de0
 */

undefined4 thunk_FUN_00402de0(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402de0();
  return uVar1;
}



/* ==== FUN_00405bf8 @ 00405bf8 ==== 
 * signature: undefined __register FUN_00405bf8(void)
 * body: 00405bf8-00405bf9
 */

void FUN_00405bf8(void)

{
  int unaff_EBP;
  
  FUN_0040317c((int *)(unaff_EBP + -4));
  return;
}



/* ==== FUN_00405bfa @ 00405bfa ==== 
 * signature: undefined __register FUN_00405bfa(void)
 * body: 00405bfa-00405c0f
 */

void FUN_00405bfa(void)

{
  char unaff_BL;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_00000000;
  
  if (unaff_BL != '\0') {
    *in_FS_OFFSET = in_stack_00000000;
  }
  return;
}



/* ==== FUN_00405c10 @ 00405c10 ==== 
 * signature: undefined __register FUN_00405c10(int param_1, undefined4 param_2, UINT param_3, undefined4 param_4, undefined4 param_5)
 * body: 00405c10-00405c7b
 */

void FUN_00405c10(int param_1,undefined4 param_2,UINT param_3,undefined4 param_4,undefined4 param_5)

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
    pcStack_2c = (code *)0x405c26;
    param_1 = FUN_00402aac(param_1,param_2,param_3,in_stack_ffffffd8,in_stack_ffffffdc);
    param_3 = extraout_ECX;
  }
  pcStack_30 = thunk_FUN_00402de0;
  uStack_34 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_34;
  ppuVar1 = &local_8;
  pcStack_2c = (code *)&stack0xfffffffc;
  FUN_00404ed4(param_3,(int *)&local_c);
  FUN_004053c8(local_c,param_5,param_4,(int *)ppuVar1);
  FUN_004031cc((int *)(param_1 + 4),local_8);
  *in_FS_OFFSET = uStack_34;
  pcStack_2c = FUN_00405c83;
  pcStack_30 = (code *)0x405c7b;
  FUN_0040319c((int *)&local_c,2);
  return;
}



/* ==== thunk_FUN_00402de0 @ 00405c7c ==== 
 * signature: undefined4 __register thunk_FUN_00402de0(void)
 * body: 00405c7c-00405c80
 * thunk to: FUN_00402de0
 */

undefined4 thunk_FUN_00402de0(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402de0();
  return uVar1;
}



/* ==== FUN_00405c81 @ 00405c81 ==== 
 * signature: undefined __register FUN_00405c81(void)
 * body: 00405c81-00405c82
 */

void FUN_00405c81(void)

{
  int unaff_EBP;
  
  FUN_0040319c((int *)(unaff_EBP + -8),2);
  return;
}



/* ==== FUN_00405c83 @ 00405c83 ==== 
 * signature: undefined __register FUN_00405c83(void)
 * body: 00405c83-00405c9b
 */

void FUN_00405c83(void)

{
  char unaff_BL;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_00000000;
  
  if (unaff_BL != '\0') {
    *in_FS_OFFSET = in_stack_00000000;
  }
  return;
}



/* ==== EOutOfMemory.Destroy @ 00405c9c ==== 
 * signature: undefined __register EOutOfMemory.Destroy(int * param_1, char param_2)
 * body: 00405c9c-00405ca5
 * note: Name source: EOutOfMemory.Destroy
 */

/* Name source: EOutOfMemory.Destroy */

void EOutOfMemory_Destroy(int *param_1,char param_2)

{
  if (param_2 != '\0') {
    FUN_00402ae8(param_1);
  }
  return;
}



/* ==== FUN_00405ca6 @ 00405ca6 ==== 
 * signature: undefined4 __register FUN_00405ca6(undefined4 param_1)
 * body: 00405ca6-00405ca7
 */

undefined4 FUN_00405ca6(undefined4 param_1)

{
  return param_1;
}



/* ==== EOutOfMemory.FreeInstance @ 00405ca8 ==== 
 * signature: undefined __register EOutOfMemory.FreeInstance(void)
 * body: 00405ca8-00405ca8
 * note: Name source: EOutOfMemory.FreeInstance
 */

/* Name source: EOutOfMemory.FreeInstance */

void EOutOfMemory_FreeInstance(void)

{
  return;
}



/* ==== FUN_00405ca9 @ 00405ca9 ==== 
 * signature: int __register FUN_00405ca9(undefined4 param_1, undefined4 param_2)
 * body: 00405ca9-00405cab
 */

int FUN_00405ca9(undefined4 param_1,undefined4 param_2)

{
  LPVOID pvVar1;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  int iVar2;
  undefined4 uStack_c;
  undefined1 uStack_8;
  
  for (iVar2 = 0; iVar2 < 7; iVar2 = iVar2 + 1) {
    pvVar1 = FUN_00403138();
    param_2 = extraout_EDX;
    if (*(int *)((int)pvVar1 + 4) == (&DAT_0040d080)[iVar2 * 2]) break;
  }
  if (iVar2 < 7) {
    iVar2 = FUN_00405ba0(0x4048d8,CONCAT31((int3)((uint)param_2 >> 8),1),(&DAT_0040d084)[iVar2 * 2])
    ;
  }
  else {
    pvVar1 = FUN_00403138();
    uStack_c = *(undefined4 *)((int)pvVar1 + 4);
    uStack_8 = 0;
    iVar2 = FUN_00405c10(0x4048d8,CONCAT31((int3)((uint)extraout_EDX_00 >> 8),1),0xff88,0,&uStack_c)
    ;
  }
  pvVar1 = FUN_00403138();
  *(undefined4 *)(iVar2 + 0xc) = *(undefined4 *)((int)pvVar1 + 4);
  pvVar1 = FUN_00403138();
  *(undefined4 *)((int)pvVar1 + 4) = 0;
  return iVar2;
}



/* ==== FUN_00405cac @ 00405cac ==== 
 * signature: int __register FUN_00405cac(undefined4 param_1, undefined4 param_2)
 * body: 00405cac-00405d33
 */

int FUN_00405cac(undefined4 param_1,undefined4 param_2)

{
  LPVOID pvVar1;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  int iVar2;
  undefined4 local_c;
  undefined1 local_8;
  
  for (iVar2 = 0; iVar2 < 7; iVar2 = iVar2 + 1) {
    pvVar1 = FUN_00403138();
    param_2 = extraout_EDX;
    if (*(int *)((int)pvVar1 + 4) == (&DAT_0040d080)[iVar2 * 2]) break;
  }
  if (iVar2 < 7) {
    iVar2 = FUN_00405ba0(0x4048d8,CONCAT31((int3)((uint)param_2 >> 8),1),(&DAT_0040d084)[iVar2 * 2])
    ;
  }
  else {
    pvVar1 = FUN_00403138();
    local_c = *(undefined4 *)((int)pvVar1 + 4);
    local_8 = 0;
    iVar2 = FUN_00405c10(0x4048d8,CONCAT31((int3)((uint)extraout_EDX_00 >> 8),1),0xff88,0,&local_c);
  }
  pvVar1 = FUN_00403138();
  *(undefined4 *)(iVar2 + 0xc) = *(undefined4 *)((int)pvVar1 + 4);
  pvVar1 = FUN_00403138();
  *(undefined4 *)((int)pvVar1 + 4) = 0;
  return iVar2;
}



/* ==== FUN_00405d34 @ 00405d34 ==== 
 * signature: undefined __register FUN_00405d34(int param_1)
 * body: 00405d34-00405d6a
 */

void FUN_00405d34(int param_1)

{
  int iVar1;
  
  iVar1 = DAT_0040f554;
  if (param_1 != 1) {
    if (param_1 - 2U < 0x13) {
      iVar1 = FUN_00405ba0(*(int *)(&DAT_0040d0a8 + param_1 * 8),
                           CONCAT31((int3)((uint)(param_1 + -0x15) >> 8),1),
                           *(UINT *)(&DAT_0040d0ac + param_1 * 8));
    }
    else {
      iVar1 = FUN_00405cac(param_1,param_1 + -0x15);
    }
  }
  FUN_00402e98(iVar1);
  return;
}



/* ==== FUN_00405d6b @ 00405d6b ==== 
 * signature: undefined __register FUN_00405d6b(void)
 * body: 00405d6b-00405d6c
 */

void FUN_00405d6b(void)

{
  return;
}



/* ==== FUN_00405d6d @ 00405d6d ==== 
 * signature: undefined4 __register FUN_00405d6d(int * param_1)
 * body: 00405d6d-00405d6f
 */

undefined4 FUN_00405d6d(int *param_1)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = *param_1;
  if (iVar1 < -0x3fffff6d) {
    if (iVar1 == -0x3fffff6e) {
LAB_00405dd4:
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
      if (uVar2 < 2) goto LAB_00405dd4;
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



/* ==== FUN_00405d70 @ 00405d70 ==== 
 * signature: undefined4 __register FUN_00405d70(int * param_1)
 * body: 00405d70-00405dee
 */

undefined4 FUN_00405d70(int *param_1)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = *param_1;
  if (iVar1 < -0x3fffff6d) {
    if (iVar1 == -0x3fffff6e) {
LAB_00405dd4:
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
      if (uVar2 < 2) goto LAB_00405dd4;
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



/* ==== FUN_00405df0 @ 00405df0 ==== 
 * signature: undefined4 __register FUN_00405df0(int * param_1)
 * body: 00405df0-00405e01
 */

undefined4 FUN_00405df0(int *param_1)

{
  uint uVar1;
  
  uVar1 = FUN_00405d70(param_1);
  return *(undefined4 *)(&DAT_0040d0a8 + (uVar1 & 0xff) * 8);
}



/* ==== FUN_00405e02 @ 00405e02 ==== 
 * signature: undefined __register FUN_00405e02(int * param_1)
 * body: 00405e02-00405e03
 */

void FUN_00405e02(int *param_1)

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
  int iStack_28;
  undefined1 uStack_24;
  int iStack_20;
  int iStack_1c;
  undefined1 uStack_18;
  int iStack_14;
  undefined1 uStack_10;
  int iStack_c;
  undefined1 uStack_8;
  
  puStack_38 = &stack0xfffffffc;
  iStack_20 = 0;
  pcStack_3c = thunk_FUN_00402de0;
  pcStack_40 = (code *)*in_FS_OFFSET;
  *in_FS_OFFSET = &pcStack_40;
  uVar1 = FUN_00405d70(param_1);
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
      iStack_1c = param_1[3];
      uStack_18 = 5;
      FUN_00404ed4(UVar3,&iStack_20);
      iStack_14 = iStack_20;
      uStack_10 = 0xb;
      uStack_8 = 5;
      in_stack_ffffffb8 = 2;
      iStack_c = iVar2;
      FUN_00405c10(0x404c28,CONCAT31((int3)((uint)extraout_EDX >> 8),1),0xff99,2,&iStack_1c);
      goto LAB_00405ed1;
    }
    iVar2 = uVar1 - 0x15;
    if (8 < uVar1 - 0xc) {
      iStack_28 = *param_1;
      uStack_24 = 0;
      in_stack_ffffffb8 = 0;
      iVar2 = FUN_00405c10(0x404d78,CONCAT31((int3)((uint)iVar2 >> 8),1),0xffac,0,&iStack_28);
      *(int **)(iVar2 + 0xc) = param_1;
      goto LAB_00405ed1;
    }
  }
  FUN_00405ba0(*(int *)(&DAT_0040d0a8 + uVar1 * 8),CONCAT31((int3)((uint)iVar2 >> 8),1),
               *(UINT *)(&DAT_0040d0ac + uVar1 * 8));
LAB_00405ed1:
  *in_FS_OFFSET = in_stack_ffffffb8;
  pcStack_40 = FUN_00405eee;
  FUN_0040317c(&iStack_20);
  return;
}



/* ==== FUN_00405e04 @ 00405e04 ==== 
 * signature: undefined __register FUN_00405e04(int * param_1)
 * body: 00405e04-00405ee6
 */

void FUN_00405e04(int *param_1)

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
  pcStack_3c = thunk_FUN_00402de0;
  pcStack_40 = (code *)*in_FS_OFFSET;
  *in_FS_OFFSET = &pcStack_40;
  uVar1 = FUN_00405d70(param_1);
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
      FUN_00404ed4(UVar3,&local_20);
      local_14 = local_20;
      local_10 = 0xb;
      local_8 = 5;
      in_stack_ffffffb8 = 2;
      local_c = iVar2;
      FUN_00405c10(0x404c28,CONCAT31((int3)((uint)extraout_EDX >> 8),1),0xff99,2,&local_1c);
      goto LAB_00405ed1;
    }
    iVar2 = uVar1 - 0x15;
    if (8 < uVar1 - 0xc) {
      local_28 = *param_1;
      local_24 = 0;
      in_stack_ffffffb8 = 0;
      iVar2 = FUN_00405c10(0x404d78,CONCAT31((int3)((uint)iVar2 >> 8),1),0xffac,0,&local_28);
      *(int **)(iVar2 + 0xc) = param_1;
      goto LAB_00405ed1;
    }
  }
  FUN_00405ba0(*(int *)(&DAT_0040d0a8 + uVar1 * 8),CONCAT31((int3)((uint)iVar2 >> 8),1),
               *(UINT *)(&DAT_0040d0ac + uVar1 * 8));
LAB_00405ed1:
  *in_FS_OFFSET = in_stack_ffffffb8;
  pcStack_40 = FUN_00405eee;
  FUN_0040317c(&local_20);
  return;
}



/* ==== thunk_FUN_00402de0 @ 00405ee7 ==== 
 * signature: undefined4 __register thunk_FUN_00402de0(void)
 * body: 00405ee7-00405eeb
 * thunk to: FUN_00402de0
 */

undefined4 thunk_FUN_00402de0(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402de0();
  return uVar1;
}



/* ==== FUN_00405eec @ 00405eec ==== 
 * signature: undefined __register FUN_00405eec(void)
 * body: 00405eec-00405eed
 */

void FUN_00405eec(void)

{
  int unaff_EBP;
  
  FUN_0040317c((int *)(unaff_EBP + -0x1c));
  return;
}



/* ==== FUN_00405eee @ 00405eee ==== 
 * signature: undefined __register FUN_00405eee(void)
 * body: 00405eee-00405ef6
 */

void FUN_00405eee(void)

{
  return;
}



/* ==== FUN_00405ef8 @ 00405ef8 ==== 
 * signature: undefined __register FUN_00405ef8(int * param_1, int param_2)
 * body: 00405ef8-00405f07
 */

void FUN_00405ef8(int *param_1,int param_2)

{
  FUN_00405938(param_1,param_2);
  FUN_00403f84(1);
  return;
}



/* ==== FUN_00405f08 @ 00405f08 ==== 
 * signature: undefined __register FUN_00405f08(undefined4 param_1, undefined4 param_2)
 * body: 00405f08-00405f50
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00405f08(undefined4 param_1,undefined4 param_2)

{
  DAT_0040f554 = FUN_00405ba0(0x404894,CONCAT31((int3)((uint)param_2 >> 8),1),0xff87);
  DAT_0040f004 = FUN_00405d34;
  DAT_0040f000 = FUN_00405ef8;
  _DAT_0040f010 = 0x404808;
  DAT_0040f008 = FUN_00405df0;
  DAT_0040f00c = FUN_00405e04;
  return;
}



/* ==== FUN_00405f51 @ 00405f51 ==== 
 * signature: undefined __register FUN_00405f51(void)
 * body: 00405f51-00405f53
 */

void FUN_00405f51(void)

{
  BOOL BVar1;
  _OSVERSIONINFOA _Stack_94;
  
  _Stack_94.dwOSVersionInfoSize = 0x94;
  BVar1 = GetVersionExA(&_Stack_94);
  if (BVar1 != 0) {
    DAT_0040d07c = _Stack_94.dwPlatformId;
  }
  return;
}



/* ==== FUN_00405f54 @ 00405f54 ==== 
 * signature: undefined __register FUN_00405f54(void)
 * body: 00405f54-00405f7a
 */

void FUN_00405f54(void)

{
  BOOL BVar1;
  _OSVERSIONINFOA local_94;
  
  local_94.dwOSVersionInfoSize = 0x94;
  BVar1 = GetVersionExA(&local_94);
  if (BVar1 != 0) {
    DAT_0040d07c = local_94.dwPlatformId;
  }
  return;
}



/* ==== FUN_00405f9e @ 00405f9e ==== 
 * signature: int __register FUN_00405f9e(undefined1 * param_1, undefined4 param_2, char param_3, undefined4 param_4, int param_5, byte param_6)
 * body: 00405f9e-00406037
 */

int FUN_00405f9e(undefined1 *param_1,undefined4 param_2,char param_3,undefined4 param_4,int param_5,
                byte param_6)

{
  int iVar1;
  uint uVar2;
  undefined *puVar3;
  undefined1 *puVar4;
  byte bVar5;
  ushort local_20 [12];
  undefined1 *local_8;
  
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
  FUN_0040653a(local_20,param_2,param_3);
  puVar4 = local_8;
  if (local_20[0] - 0x7fff < 2) {
    puVar3 = &DAT_00405f98 + (local_20[0] - 0x7fff) * 3;
    for (iVar1 = 3; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar4 = *puVar3;
      puVar3 = puVar3 + (uint)bVar5 * -2 + 1;
      puVar4 = puVar4 + (uint)bVar5 * -2 + 1;
    }
  }
  else {
    uVar2 = (uint)param_6;
    if ((param_6 != 1) && ((4 < param_6 || (iVar1 < (short)local_20[0])))) {
      uVar2 = 0;
    }
    (*(code *)(&PTR_FUN_00406038)[uVar2])();
  }
  return (int)puVar4 - (int)local_8;
}



/* ==== FUN_0040604c @ 0040604c ==== 
 * signature: char __register FUN_0040604c(void)
 * body: 0040604c-00406054
 */

char FUN_0040604c(void)

{
  char cVar1;
  char *unaff_ESI;
  
  cVar1 = *unaff_ESI;
  if (cVar1 == '\0') {
    cVar1 = '0';
  }
  return cVar1;
}



/* ==== FUN_00406055 @ 00406055 ==== 
 * signature: undefined __register FUN_00406055(void)
 * body: 00406055-0040605e
 */

void FUN_00406055(void)

{
  int unaff_EBP;
  undefined1 *unaff_EDI;
  
  if (*(char *)(unaff_EBP + -0x1a) != '\0') {
    *unaff_EDI = 0x2d;
  }
  return;
}



/* ==== FUN_0040605f @ 0040605f ==== 
 * signature: uint __register FUN_0040605f(void)
 * body: 0040605f-004060c0
 */

/* WARNING: Removing unreachable block (ram,0x0040610c) */

uint FUN_0040605f(void)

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
  uStack_4 = 0x406064;
  FUN_00406055();
  iVar4 = (int)*(short *)(unaff_EBP + -0x1c);
  bVar3 = false;
  if ((*(int *)(unaff_EBP + 0xc) < iVar4) || (iVar4 < -3)) {
    iVar4 = 1;
    bVar3 = true;
LAB_00406094:
    do {
      pcVar8 = unaff_ESI + (uint)bVar9 * -2 + 1;
      if (*unaff_ESI == '\0') {
        uVar5 = CONCAT31(extraout_var,0x30);
        pcVar7 = unaff_EDI;
        for (; iVar4 != 0; iVar4 = iVar4 + -1) {
          *pcVar7 = '0';
          pcVar7 = pcVar7 + (uint)bVar9 * -2 + 1;
        }
        goto LAB_004060b6;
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
    if (cVar1 == '\0') goto LAB_004060b6;
    uVar5 = CONCAT31(CONCAT21((short)((uint3)extraout_var >> 8),cVar1),DAT_0040f49b);
    pcVar8 = pcVar7 + (uint)bVar9 * -4 + 2;
    *(short *)pcVar7 = (short)uVar5;
  }
  else {
    if (0 < iVar4) goto LAB_00406094;
    *unaff_EDI = '0';
    if (*unaff_ESI == '\0') {
      return CONCAT31(extraout_var,0x30);
    }
    unaff_EDI[(uint)bVar9 * -2 + 1] = DAT_0040f49b;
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
LAB_004060b6:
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



/* ==== FUN_004060c1 @ 004060c1 ==== 
 * signature: uint __register FUN_004060c1(void)
 * body: 004060c1-00406133
 */

uint FUN_004060c1(void)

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
  local_4 = 0x4060c6;
  FUN_00406055();
  local_4 = 0x4060cb;
  cVar2 = FUN_0040604c();
  *unaff_EDI = CONCAT11(DAT_0040f49b,cVar2);
  pcVar7 = (char *)(unaff_EDI + (uint)bVar8 * -2 + 1);
  do {
    local_4 = 0x4060dc;
    cVar2 = FUN_0040604c();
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
    goto LAB_0040610e;
  }
  cVar2 = '+';
LAB_0040610e:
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



/* ==== FUN_00406134 @ 00406134 ==== 
 * signature: undefined __register FUN_00406134(void)
 * body: 00406134-00406138
 */

void FUN_00406134(void)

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
  FUN_00406055();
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
      cVar1 = FUN_0040604c();
      pcVar5 = unaff_EDI + (uint)bVar6 * -2 + 1;
      *unaff_EDI = cVar1;
      iVar2 = 0;
      uVar3 = extraout_EDX;
      if (extraout_ECX == 1) break;
      iVar4 = iVar4 + -1;
      unaff_EDI = pcVar5;
      if (iVar4 == 0) {
        unaff_EDI = pcVar5 + (uint)bVar6 * -2 + 1;
        *pcVar5 = DAT_0040f49a;
        iVar4 = 3;
      }
    }
  }
  if (uVar3 != 0) {
    *pcVar5 = DAT_0040f49b;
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
      cVar1 = FUN_0040604c();
      *pcVar5 = cVar1;
      pcVar5 = pcVar5 + (uint)bVar6 * -2 + 1;
    } while (extraout_EDX_00 != 1);
  }
  return;
}



/* ==== FUN_00406139 @ 00406139 ==== 
 * signature: undefined __register FUN_00406139(void)
 * body: 00406139-00406199
 */

void FUN_00406139(void)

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
      cVar1 = FUN_0040604c();
      pcVar5 = unaff_EDI + (uint)bVar6 * -2 + 1;
      *unaff_EDI = cVar1;
      iVar2 = 0;
      uVar3 = extraout_EDX;
      if (extraout_ECX == 1) break;
      iVar4 = iVar4 + -1;
      unaff_EDI = pcVar5;
      if (iVar4 == 0) {
        unaff_EDI = pcVar5 + (uint)bVar6 * -2 + 1;
        *pcVar5 = DAT_0040f49a;
        iVar4 = 3;
      }
    }
  }
  if (uVar3 != 0) {
    *pcVar5 = DAT_0040f49b;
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
      cVar1 = FUN_0040604c();
      *pcVar5 = cVar1;
      pcVar5 = pcVar5 + (uint)bVar6 * -2 + 1;
    } while (extraout_EDX_00 != 1);
  }
  return;
}



/* ==== FUN_0040619a @ 0040619a ==== 
 * signature: undefined __register FUN_0040619a(void)
 * body: 0040619a-004061f0
 */

void FUN_0040619a(void)

{
  char cVar1;
  undefined2 uVar2;
  int iVar3;
  byte bVar4;
  char *pcVar5;
  int unaff_EBP;
  char *unaff_EDI;
  byte bVar6;
  
  bVar6 = 0;
  uVar2 = 3;
  bVar4 = DAT_0040f498;
  if (*(char *)(unaff_EBP + -0x1a) != '\0') {
    uVar2 = 0x40f;
    bVar4 = DAT_0040f499;
  }
  if ((byte)uVar2 < bVar4) {
    bVar4 = (byte)uVar2;
  }
  pcVar5 = &UNK_00406203 + (uint)(byte)(bVar4 + (char)((ushort)uVar2 >> 8)) * 5;
  iVar3 = 5;
  do {
    cVar1 = *pcVar5;
    if (cVar1 == '@') {
      return;
    }
    if (cVar1 == '$') {
      FUN_004061f1();
    }
    else if (cVar1 == '*') {
      FUN_00406139();
    }
    else {
      *unaff_EDI = cVar1;
      unaff_EDI = unaff_EDI + (uint)bVar6 * -2 + 1;
    }
    pcVar5 = pcVar5 + 1;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  return;
}



/* ==== FUN_004061f1 @ 004061f1 ==== 
 * signature: undefined __register FUN_004061f1(void)
 * body: 004061f1-00406202
 */

void FUN_004061f1(void)

{
  int iVar1;
  undefined1 *puVar2;
  undefined1 *unaff_EDI;
  
  if (DAT_0040f494 != (undefined1 *)0x0) {
    puVar2 = DAT_0040f494;
    for (iVar1 = *(int *)(DAT_0040f494 + -4); iVar1 != 0; iVar1 = iVar1 + -1) {
      *unaff_EDI = *puVar2;
      puVar2 = puVar2 + 1;
      unaff_EDI = unaff_EDI + 1;
    }
  }
  return;
}



/* ==== FUN_0040653a @ 0040653a ==== 
 * signature: undefined __register FUN_0040653a(undefined4 param_1, undefined4 param_2, char param_3)
 * body: 0040653a-00406560
 */

void FUN_0040653a(undefined4 param_1,undefined4 param_2,char param_3)

{
  if (param_3 == '\0') {
    FUN_00406561();
  }
  else {
    FUN_00406656();
  }
  return;
}



/* ==== FUN_00406561 @ 00406561 ==== 
 * signature: undefined __register FUN_00406561(void)
 * body: 00406561-00406655
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00406561(void)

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
LAB_0040657e:
    uVar6 = 0;
  }
  else {
    if (uVar5 != 0x7fff) {
      fVar11 = *unaff_ESI;
      *(int *)(unaff_EBP + -8) = ((int)((uVar5 - 0x3fff) * 0x4d10) >> 0x10) + 1;
      fVar11 = ABS(fVar11);
      FUN_004042d4(0x12 - *(int *)(unaff_EBP + -8));
      fVar11 = ROUND(fVar11);
      *(ushort *)(unaff_EBP + -4) =
           (ushort)(_DAT_00405f8c < fVar11) << 8 | (ushort)(NAN(_DAT_00405f8c) || NAN(fVar11)) << 10
           | (ushort)(_DAT_00405f8c == fVar11) << 0xe;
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
        goto LAB_0040657e;
      }
      if (*(uint *)(unaff_EBP + 0xc) <= uVar5) {
        uVar5 = *(uint *)(unaff_EBP + 0xc);
      }
      if (uVar5 < 0x12) {
        if (*(byte *)((int)unaff_EBX + uVar5 + 3) < 0x35) goto LAB_00406635;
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
LAB_00406635:
        do {
          *(undefined1 *)((int)unaff_EBX + uVar5 + 3) = 0;
          if ((int)(uVar5 - 1) < 0) break;
          iVar7 = uVar5 + 2;
          uVar5 = uVar5 - 1;
        } while (*(char *)((int)unaff_EBX + iVar7) == '0');
      }
      uVar4 = (undefined2)*(undefined4 *)(unaff_EBP + -8);
      bVar10 = (byte)((ushort)*(undefined2 *)((int)unaff_ESI + 8) >> 8);
      goto LAB_0040664b;
    }
    if (*(short *)((int)unaff_ESI + 6) != -0x8000) {
      uVar5 = 0x8000;
      goto LAB_0040657e;
    }
  }
  bVar10 = (byte)(uVar6 >> 8);
  uVar4 = (undefined2)uVar5;
  *(undefined1 *)((int)unaff_EBX + 3) = 0;
LAB_0040664b:
  *unaff_EBX = uVar4;
  *(byte *)(unaff_EBX + 1) = bVar10 >> 7;
  return;
}



/* ==== FUN_00406656 @ 00406656 ==== 
 * signature: undefined __register FUN_00406656(void)
 * body: 00406656-00406726
 */

void FUN_00406656(void)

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
      fVar15 = fVar15 / (float10)*(int *)((4 - iVar11) * 4 + 0x405f78);
    }
    Var1 = to_bcd(fVar15);
    *(unkbyte10 *)(unaff_EBP + -0x1a) = Var1;
    psVar12 = (short *)((int)unaff_EBX + 3);
    if (iVar8 != 0) {
      psVar13 = unaff_EBX + 2;
      *(char *)psVar12 = (char)iVar8 + '0';
      iVar8 = 9;
      goto LAB_004066ea;
    }
    iVar8 = 9;
    do {
      bVar9 = *(byte *)(unaff_EBP + -0x1b + iVar8);
      bVar5 = bVar9 >> 4;
      psVar13 = psVar12;
      if (bVar5 != 0) goto LAB_004066f3;
      if ((bVar9 & 0xf) != 0) goto LAB_004066fa;
      iVar8 = iVar8 + -1;
    } while (iVar8 != 0);
  }
  sVar6 = 0;
  bVar9 = 0;
  *(undefined1 *)((int)unaff_EBX + 3) = 0;
LAB_00406720:
  *unaff_EBX = sVar6;
  *(byte *)(unaff_EBX + 1) = bVar9;
  return;
LAB_004066fa:
  while( true ) {
    psVar13 = (short *)((int)psVar12 + 1);
    *(byte *)psVar12 = (bVar9 & 0xf) + 0x30;
    iVar8 = iVar8 + -1;
    if (iVar8 == 0) break;
LAB_004066ea:
    bVar9 = *(byte *)(unaff_EBP + -0x1b + iVar8);
    bVar5 = bVar9 >> 4;
LAB_004066f3:
    psVar12 = (short *)((int)psVar13 + 1);
    *(byte *)psVar13 = bVar5 + 0x30;
  }
  sVar6 = (short)psVar13 - ((short)unaff_EBX + 3 + (short)iVar11);
  do {
    *(char *)psVar13 = '\0';
    psVar13 = (short *)((int)psVar13 + -1);
  } while (*(char *)psVar13 == '0');
  bVar9 = (byte)(unaff_ESI[1] >> 0x1f);
  goto LAB_00406720;
}



/* ==== FUN_00406727 @ 00406727 ==== 
 * signature: undefined4 __register FUN_00406727(byte * param_1, float10 * param_2, char param_3)
 * body: 00406727-004067d1
 */

undefined4 FUN_00406727(byte *param_1,float10 *param_2,char param_3)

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
  FUN_004067d2();
  bVar1 = *param_1;
  if ((bVar1 == 0x2b) || (bVar1 == 0x2d)) {
    param_1 = param_1 + 1;
  }
  FUN_004067dd();
  pbVar3 = extraout_ECX;
  if (*param_1 == DAT_0040f49b) {
    param_1 = param_1 + 1;
    FUN_004067dd();
    pbVar3 = extraout_ECX_00;
  }
  if (pbVar3 != param_1) {
    if ((*param_1 & 0xdf) == 0x45) {
      param_1 = param_1 + 1;
      FUN_004067f9();
    }
    FUN_004067d2();
    if (*param_1 == 0) {
      iVar2 = extraout_EDX;
      if (param_3 == '\x01') {
        iVar2 = extraout_EDX + 4;
      }
      FUN_004042d4(iVar2);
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



/* ==== FUN_004067d2 @ 004067d2 ==== 
 * signature: undefined __register FUN_004067d2(void)
 * body: 004067d2-004067dc
 */

void FUN_004067d2(void)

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



/* ==== FUN_004067dd @ 004067dd ==== 
 * signature: undefined __register FUN_004067dd(void)
 * body: 004067dd-004067f8
 */

void FUN_004067dd(void)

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



/* ==== FUN_004067f9 @ 004067f9 ==== 
 * signature: undefined __register FUN_004067f9(void)
 * body: 004067f9-00406827
 */

void FUN_004067f9(void)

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



/* ==== FUN_00406828 @ 00406828 ==== 
 * signature: undefined __register FUN_00406828(undefined4 param_1, undefined4 param_2)
 * body: 00406828-0040685d
 */

void FUN_00406828(undefined4 param_1,undefined4 param_2)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  code *pcStack_18;
  undefined1 *puStack_14;
  
  puStack_14 = &stack0xfffffffc;
  pcStack_18 = thunk_FUN_00402de0;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  FUN_00405f08(0,param_2);
  FUN_00405500();
  FUN_00405644();
  FUN_00405f54();
  *in_FS_OFFSET = uStack_1c;
  return;
}



/* ==== thunk_FUN_00402de0 @ 0040685e ==== 
 * signature: undefined4 __register thunk_FUN_00402de0(void)
 * body: 0040685e-00406862
 * thunk to: FUN_00402de0
 */

undefined4 thunk_FUN_00402de0(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402de0();
  return uVar1;
}



/* ==== FUN_00406863 @ 00406863 ==== 
 * signature: undefined __register FUN_00406863(void)
 * body: 00406863-00406864
 */

void FUN_00406863(void)

{
  return;
}



/* ==== FUN_00406865 @ 00406865 ==== 
 * signature: undefined __register FUN_00406865(void)
 * body: 00406865-00406869
 */

void FUN_00406865(void)

{
  return;
}



/* ==== FUN_0040686a @ 0040686a ==== 
 * signature: undefined __register FUN_0040686a(void)
 * body: 0040686a-0040686b
 */

void FUN_0040686a(void)

{
                    /* WARNING: Could not recover jumptable at 0x0040686c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  InitCommonControls();
  return;
}



/* ==== COMCTL32.DLL::InitCommonControls @ 0040686c ==== 
 * signature: void __stdcall InitCommonControls(void)
 * body: 0040686c-00406871
 * thunk to: COMCTL32.DLL::InitCommonControls
 */

void __stdcall InitCommonControls(void)

{
                    /* WARNING: Could not recover jumptable at 0x0040686c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  InitCommonControls();
  return;
}



/* ==== FUN_00406872 @ 00406872 ==== 
 * signature: undefined __register FUN_00406872(void)
 * body: 00406872-00406873
 */

void FUN_00406872(void)

{
  InitCommonControls();
  return;
}



/* ==== FUN_00406874 @ 00406874 ==== 
 * signature: undefined __register FUN_00406874(void)
 * body: 00406874-00406879
 */

void FUN_00406874(void)

{
  InitCommonControls();
  return;
}



/* ==== FUN_0040687a @ 0040687a ==== 
 * signature: undefined __register FUN_0040687a(void)
 * body: 0040687a-0040687b
 */

void FUN_0040687a(void)

{
  int iVar1;
  char cVar2;
  byte bStack_24;
  _cpinfo _Stack_20;
  
  iVar1 = GetSystemMetrics(0x2a);
  DAT_0040f578 = iVar1 != 0;
  if ((bool)DAT_0040f578) {
    GetCPInfo(0,&_Stack_20);
    for (iVar1 = 0;
        (iVar1 < 0xc && (_Stack_20.LeadByte[iVar1] != '\0' || _Stack_20.LeadByte[iVar1 + 1] != '\0')
        ); iVar1 = iVar1 + 2) {
      bStack_24 = _Stack_20.LeadByte[iVar1];
      if (bStack_24 <= _Stack_20.LeadByte[iVar1 + 1]) {
        cVar2 = (_Stack_20.LeadByte[iVar1 + 1] - bStack_24) + '\x01';
        do {
          (&DAT_0040f558)[(int)(uint)bStack_24 >> 3] =
               (&DAT_0040f558)[(int)(uint)bStack_24 >> 3] | '\x01' << (bStack_24 & 7);
          bStack_24 = bStack_24 + 1;
          cVar2 = cVar2 + -1;
        } while (cVar2 != '\0');
      }
    }
  }
  return;
}



/* ==== FUN_0040687c @ 0040687c ==== 
 * signature: undefined __register FUN_0040687c(void)
 * body: 0040687c-004068ea
 */

void FUN_0040687c(void)

{
  int iVar1;
  char cVar2;
  byte local_24;
  _cpinfo local_20;
  
  iVar1 = GetSystemMetrics(0x2a);
  DAT_0040f578 = iVar1 != 0;
  if ((bool)DAT_0040f578) {
    GetCPInfo(0,&local_20);
    for (iVar1 = 0;
        (iVar1 < 0xc && (local_20.LeadByte[iVar1] != '\0' || local_20.LeadByte[iVar1 + 1] != '\0'));
        iVar1 = iVar1 + 2) {
      local_24 = local_20.LeadByte[iVar1];
      if (local_24 <= local_20.LeadByte[iVar1 + 1]) {
        cVar2 = (local_20.LeadByte[iVar1 + 1] - local_24) + '\x01';
        do {
          (&DAT_0040f558)[(int)(uint)local_24 >> 3] =
               (&DAT_0040f558)[(int)(uint)local_24 >> 3] | '\x01' << (local_24 & 7);
          local_24 = local_24 + 1;
          cVar2 = cVar2 + -1;
        } while (cVar2 != '\0');
      }
    }
  }
  return;
}



/* ==== FUN_004068ec @ 004068ec ==== 
 * signature: LPSTR __register FUN_004068ec(LPCSTR param_1)
 * body: 004068ec-00406909
 */

LPSTR FUN_004068ec(LPCSTR param_1)

{
  int iVar1;
  LPSTR pCVar2;
  
  if (param_1 == (LPCSTR)0x0) {
    return (LPSTR)0x0;
  }
  iVar1 = FUN_004032cc((int)param_1);
  pCVar2 = CharPrevA(param_1,param_1 + iVar1);
  return pCVar2;
}



/* ==== FUN_0040690a @ 0040690a ==== 
 * signature: char * __register FUN_0040690a(LPCSTR param_1, char param_2)
 * body: 0040690a-0040690b
 */

char * FUN_0040690a(LPCSTR param_1,char param_2)

{
  char *pcVar1;
  
  if (DAT_0040f578 == '\0') {
    pcVar1 = FUN_00404fd0(param_1,param_2);
    return pcVar1;
  }
  while( true ) {
    if (param_2 == *param_1) {
      return param_1;
    }
    if (*param_1 == '\0') break;
    param_1 = CharNextA(param_1);
  }
  return (char *)0x0;
}



/* ==== FUN_0040690c @ 0040690c ==== 
 * signature: char * __register FUN_0040690c(LPCSTR param_1, char param_2)
 * body: 0040690c-00406936
 */

char * FUN_0040690c(LPCSTR param_1,char param_2)

{
  char *pcVar1;
  
  if (DAT_0040f578 == '\0') {
    pcVar1 = FUN_00404fd0(param_1,param_2);
    return pcVar1;
  }
  while( true ) {
    if (param_2 == *param_1) {
      return param_1;
    }
    if (*param_1 == '\0') break;
    param_1 = CharNextA(param_1);
  }
  return (char *)0x0;
}



/* ==== FUN_00406938 @ 00406938 ==== 
 * signature: char * __register FUN_00406938(char param_1, LPCSTR param_2)
 * body: 00406938-00406964
 */

char * FUN_00406938(char param_1,LPCSTR param_2)

{
  char *pcVar1;
  char *pcVar2;
  
  pcVar2 = (char *)0x0;
  if ((param_1 != '\0') && (param_2 != (LPCSTR)0x0)) {
    pcVar1 = FUN_0040690c(param_2,param_1);
    if (pcVar1 != (char *)0x0) {
      pcVar2 = pcVar1 + (1 - (int)param_2);
    }
  }
  return pcVar2;
}



/* ==== FUN_00406965 @ 00406965 ==== 
 * signature: undefined __register FUN_00406965(void)
 * body: 00406965-00406967
 */

void FUN_00406965(void)

{
  FUN_0040687c();
  return;
}



/* ==== FUN_00406968 @ 00406968 ==== 
 * signature: undefined __register FUN_00406968(void)
 * body: 00406968-0040696d
 */

void FUN_00406968(void)

{
  FUN_0040687c();
  return;
}



/* ==== FUN_00406a3c @ 00406a3c ==== 
 * signature: undefined __register FUN_00406a3c(void)
 * body: 00406a3c-00406a4e
 */

void FUN_00406a3c(void)

{
  undefined4 *in_stack_00000004;
  undefined4 *in_stack_00000008;
  uint in_stack_0000000c;
  
  FUN_00402690(in_stack_00000008,in_stack_00000004,in_stack_0000000c);
  return;
}



/* ==== FUN_00406a50 @ 00406a50 ==== 
 * signature: undefined4 __register FUN_00406a50(undefined4 param_1, int param_2, int param_3)
 * body: 00406a50-00406a78
 */

undefined4 FUN_00406a50(undefined4 param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  code *pcStack_18;
  undefined1 *puStack_14;
  
  puStack_14 = &stack0xfffffffc;
  pcStack_18 = thunk_FUN_00402bec;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  FUN_00402594(param_2 * param_3);
  *in_FS_OFFSET = uStack_1c;
  uVar1 = FUN_00406a85();
  return uVar1;
}



/* ==== thunk_FUN_00402bec @ 00406a79 ==== 
 * signature: undefined4 __register thunk_FUN_00402bec(void)
 * body: 00406a79-00406a7d
 * thunk to: FUN_00402bec
 */

undefined4 thunk_FUN_00402bec(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402bec();
  return uVar1;
}



/* ==== FUN_00406a7e @ 00406a7e ==== 
 * signature: undefined4 __register FUN_00406a7e(void)
 * body: 00406a7e-00406a84
 */

undefined4 FUN_00406a7e(void)

{
  FUN_00402f08();
  return 0;
}



/* ==== FUN_00406a85 @ 00406a85 ==== 
 * signature: undefined __register FUN_00406a85(void)
 * body: 00406a85-00406a8b
 */

void FUN_00406a85(void)

{
  return;
}



/* ==== FUN_00406a8c @ 00406a8c ==== 
 * signature: undefined __register FUN_00406a8c(undefined4 param_1, int param_2)
 * body: 00406a8c-00406a93
 */

void FUN_00406a8c(undefined4 param_1,int param_2)

{
  FUN_004025ac(param_2);
  return;
}



/* ==== FUN_00406a94 @ 00406a94 ==== 
 * signature: int __register FUN_00406a94(int param_1)
 * body: 00406a94-00406aa4
 */

int FUN_00406a94(int param_1)

{
  if (param_1 == -4) {
    FUN_00405ae4();
  }
  return param_1;
}



/* ==== FUN_00406aa5 @ 00406aa5 ==== 
 * signature: undefined __register FUN_00406aa5(undefined4 * param_1)
 * body: 00406aa5-00406aa7
 */

void FUN_00406aa5(undefined4 *param_1)

{
  FUN_0040277c(param_1,0x38,0);
  param_1[8] = FUN_00406a50;
  param_1[9] = FUN_00406a8c;
  return;
}



/* ==== FUN_00406aa8 @ 00406aa8 ==== 
 * signature: undefined __register FUN_00406aa8(undefined4 * param_1)
 * body: 00406aa8-00406ac8
 */

void FUN_00406aa8(undefined4 *param_1)

{
  FUN_0040277c(param_1,0x38,0);
  param_1[8] = FUN_00406a50;
  param_1[9] = FUN_00406a8c;
  return;
}



/* ==== FUN_00406ac9 @ 00406ac9 ==== 
 * signature: undefined __register FUN_00406ac9(undefined * param_1, undefined * param_2, undefined4 param_3, uint * param_4)
 * body: 00406ac9-00406acb
 */

void FUN_00406ac9(undefined *param_1,undefined *param_2,undefined4 param_3,uint *param_4)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined3 uVar6;
  undefined4 extraout_EDX_01;
  uint uVar7;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_80;
  code *pcStack_7c;
  undefined1 *puStack_78;
  undefined4 uStack_74;
  code *pcStack_70;
  undefined1 *puStack_6c;
  uint uStack_60;
  undefined1 uStack_5c;
  int iStack_58;
  int iStack_54;
  undefined4 uStack_50;
  byte *pbStack_4c;
  undefined4 uStack_48;
  uint uStack_44;
  char cStack_1d;
  byte *pbStack_1c;
  int iStack_18;
  undefined1 uStack_11;
  undefined4 uStack_10;
  code *pcStack_c;
  code *pcStack_8;
  
  uStack_11 = 0;
  puStack_6c = (undefined1 *)0x406aeb;
  uStack_10 = param_3;
  pcStack_c = (code *)param_2;
  pcStack_8 = (code *)param_1;
  iStack_18 = FUN_00402594(0x10000);
  pcStack_70 = thunk_FUN_00402de0;
  uStack_74 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_74;
  puStack_78 = (undefined1 *)0x406b06;
  puStack_6c = &stack0xfffffffc;
  pbStack_1c = (byte *)FUN_00402594(0x10000);
  pcStack_7c = thunk_FUN_00402de0;
  uStack_80 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_80;
  puStack_78 = &stack0xfffffffc;
  FUN_00406aa8(&iStack_58);
  uVar7 = 1;
  iVar1 = FUN_004075b8((int)&iStack_58,"1.1.3",0x38);
  uVar2 = FUN_00406a94(iVar1);
  if (uVar2 != 0) {
    uStack_5c = 0;
    uStack_60 = uVar2;
    uVar3 = FUN_00405b24(0x406a28,CONCAT31((int3)((uint)extraout_EDX >> 8),1),
                         DelphiMetadata_00406cfc + 8,0,&uStack_60);
    FUN_00402e98(uVar3);
  }
  uVar3 = *in_FS_OFFSET;
  *in_FS_OFFSET = &stack0xffffff6c;
  cStack_1d = '\0';
  do {
    if (iStack_54 == 0) {
      iStack_58 = iStack_18;
      uStack_50 = 0;
      if ((cStack_1d == '\0') &&
         (iStack_54 = (*pcStack_8)(iStack_18,0x10000,uStack_10), iStack_54 == 0)) {
        cStack_1d = '\x01';
      }
    }
    pbStack_4c = pbStack_1c;
    uStack_48 = 0x10000;
    uStack_44 = 0;
    iVar1 = FUN_004075e4(&iStack_58,0);
    uVar2 = FUN_00406a94(iVar1);
    uVar6 = (undefined3)((uint)extraout_EDX_00 >> 8);
    if (uVar2 == 0xfffffffd) {
      iVar1 = FUN_00405af0(0x4069e4,CONCAT31(uVar6,1),(undefined4 *)(DelphiMetadata_00406d24 + 8));
      FUN_00402e98(iVar1);
    }
    else if (1 < uVar2) {
      uStack_5c = 0;
      uStack_60 = uVar2;
      uVar4 = FUN_00405b24(0x406a28,CONCAT31(uVar6,1),DelphiMetadata_00406cfc + 8,0,&uStack_60);
      FUN_00402e98(uVar4);
    }
    if (uStack_44 != 0) {
      uVar5 = (*pcStack_c)(pbStack_1c,uStack_44,uStack_10);
      if (uVar5 != uStack_44) {
        FUN_00402f38();
        FUN_00402f38();
        uStack_80 = 0x406c3d;
        FUN_00402f38();
        FUN_00406ce6();
        return;
      }
      uVar7 = FUN_00408560(uVar7,pbStack_1c,uStack_44);
    }
  } while (uVar2 != 1);
  *param_4 = uVar7;
  *in_FS_OFFSET = uVar3;
  iVar1 = FUN_0040741c((int)&iStack_58);
  uStack_60 = FUN_00406a94(iVar1);
  if (uStack_60 != 0) {
    uStack_5c = 0;
    uVar3 = FUN_00405b24(0x406a28,CONCAT31((int3)((uint)extraout_EDX_01 >> 8),1),
                         DelphiMetadata_00406cfc + 8,0,&uStack_60);
    FUN_00402e98(uVar3);
  }
  return;
}



/* ==== FUN_00406acc @ 00406acc ==== 
 * signature: undefined1 __register FUN_00406acc(undefined * param_1, undefined * param_2, undefined4 param_3, uint * param_4)
 * body: 00406acc-00406ca0
 */

undefined1 FUN_00406acc(undefined *param_1,undefined *param_2,undefined4 param_3,uint *param_4)

{
  undefined1 uVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined3 uVar7;
  undefined4 extraout_EDX_01;
  uint uVar8;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_80;
  code *pcStack_7c;
  undefined1 *puStack_78;
  undefined4 uStack_74;
  code *pcStack_70;
  undefined1 *puStack_6c;
  uint local_60;
  undefined1 local_5c;
  int local_58;
  int local_54;
  undefined4 local_50;
  byte *local_4c;
  undefined4 local_48;
  uint local_44;
  char local_1d;
  byte *local_1c;
  int local_18;
  undefined1 local_11;
  undefined4 local_10;
  code *local_c;
  code *local_8;
  
  local_11 = 0;
  puStack_6c = (undefined1 *)0x406aeb;
  local_10 = param_3;
  local_c = (code *)param_2;
  local_8 = (code *)param_1;
  local_18 = FUN_00402594(0x10000);
  pcStack_70 = thunk_FUN_00402de0;
  uStack_74 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_74;
  puStack_78 = (undefined1 *)0x406b06;
  puStack_6c = &stack0xfffffffc;
  local_1c = (byte *)FUN_00402594(0x10000);
  pcStack_7c = thunk_FUN_00402de0;
  uStack_80 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_80;
  puStack_78 = &stack0xfffffffc;
  FUN_00406aa8(&local_58);
  uVar8 = 1;
  iVar2 = FUN_004075b8((int)&local_58,"1.1.3",0x38);
  uVar3 = FUN_00406a94(iVar2);
  if (uVar3 != 0) {
    local_5c = 0;
    local_60 = uVar3;
    uVar4 = FUN_00405b24(0x406a28,CONCAT31((int3)((uint)extraout_EDX >> 8),1),
                         DelphiMetadata_00406cfc + 8,0,&local_60);
    FUN_00402e98(uVar4);
  }
  uVar4 = *in_FS_OFFSET;
  *in_FS_OFFSET = &stack0xffffff6c;
  local_1d = '\0';
  do {
    if (local_54 == 0) {
      local_58 = local_18;
      local_50 = 0;
      if ((local_1d == '\0') && (local_54 = (*local_8)(local_18,0x10000,local_10), local_54 == 0)) {
        local_1d = '\x01';
      }
    }
    local_4c = local_1c;
    local_48 = 0x10000;
    local_44 = 0;
    iVar2 = FUN_004075e4(&local_58,0);
    uVar3 = FUN_00406a94(iVar2);
    uVar7 = (undefined3)((uint)extraout_EDX_00 >> 8);
    if (uVar3 == 0xfffffffd) {
      iVar2 = FUN_00405af0(0x4069e4,CONCAT31(uVar7,1),(undefined4 *)(DelphiMetadata_00406d24 + 8));
      FUN_00402e98(iVar2);
    }
    else if (1 < uVar3) {
      local_5c = 0;
      local_60 = uVar3;
      uVar5 = FUN_00405b24(0x406a28,CONCAT31(uVar7,1),DelphiMetadata_00406cfc + 8,0,&local_60);
      FUN_00402e98(uVar5);
    }
    if (local_44 != 0) {
      uVar6 = (*local_c)(local_1c,local_44,local_10);
      if (uVar6 != local_44) {
        FUN_00402f38();
        FUN_00402f38();
        uStack_80 = 0x406c3d;
        FUN_00402f38();
        uVar1 = FUN_00406ce6();
        return uVar1;
      }
      uVar8 = FUN_00408560(uVar8,local_1c,local_44);
    }
  } while (uVar3 != 1);
  *param_4 = uVar8;
  *in_FS_OFFSET = uVar4;
  iVar2 = FUN_0040741c((int)&local_58);
  local_60 = FUN_00406a94(iVar2);
  uVar1 = 0;
  if (local_60 != 0) {
    local_5c = 0;
    uVar4 = FUN_00405b24(0x406a28,CONCAT31((int3)((uint)extraout_EDX_01 >> 8),1),
                         DelphiMetadata_00406cfc + 8,0,&local_60);
    uVar1 = FUN_00402e98(uVar4);
  }
  return uVar1;
}



/* ==== thunk_FUN_00402de0 @ 00406ca1 ==== 
 * signature: undefined4 __register thunk_FUN_00402de0(void)
 * body: 00406ca1-00406ca5
 * thunk to: FUN_00402de0
 */

undefined4 thunk_FUN_00402de0(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402de0();
  return uVar1;
}



/* ==== FUN_00406ca6 @ 00406ca6 ==== 
 * signature: undefined __register FUN_00406ca6(void)
 * body: 00406ca6-00406ca7
 */

void FUN_00406ca6(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_EDX;
  int unaff_EBP;
  
  iVar1 = FUN_0040741c(unaff_EBP + -0x54);
  iVar1 = FUN_00406a94(iVar1);
  if (iVar1 != 0) {
    *(int *)(unaff_EBP + -0x5c) = iVar1;
    *(undefined1 *)(unaff_EBP + -0x58) = 0;
    uVar2 = FUN_00405b24(0x406a28,CONCAT31((int3)((uint)extraout_EDX >> 8),1),
                         DelphiMetadata_00406cfc + 8,0,unaff_EBP + -0x5c);
    FUN_00402e98(uVar2);
  }
  return;
}



/* ==== FUN_00406ca8 @ 00406ca8 ==== 
 * signature: undefined __register FUN_00406ca8(void)
 * body: 00406ca8-00406cbd
 */

void FUN_00406ca8(void)

{
  int unaff_EBP;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_00000000;
  undefined4 uStack00000004;
  code *pcStack00000008;
  
  *in_FS_OFFSET = in_stack_00000000;
  pcStack00000008 = FUN_00406cc5;
  uStack00000004 = 0x406cbd;
  FUN_004025ac(*(int *)(unaff_EBP + -0x18));
  return;
}



/* ==== thunk_FUN_00402de0 @ 00406cbe ==== 
 * signature: undefined4 __register thunk_FUN_00402de0(void)
 * body: 00406cbe-00406cc2
 * thunk to: FUN_00402de0
 */

undefined4 thunk_FUN_00402de0(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402de0();
  return uVar1;
}



/* ==== FUN_00406cc3 @ 00406cc3 ==== 
 * signature: undefined __register FUN_00406cc3(void)
 * body: 00406cc3-00406cc4
 */

void FUN_00406cc3(void)

{
  int unaff_EBP;
  
  FUN_004025ac(*(int *)(unaff_EBP + -0x18));
  return;
}



/* ==== FUN_00406cc5 @ 00406cc5 ==== 
 * signature: undefined __register FUN_00406cc5(void)
 * body: 00406cc5-00406cda
 */

void FUN_00406cc5(void)

{
  int unaff_EBP;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_00000000;
  undefined4 uStack00000004;
  code *pcStack00000008;
  
  *in_FS_OFFSET = in_stack_00000000;
  pcStack00000008 = FUN_00406ce2;
  uStack00000004 = 0x406cda;
  FUN_004025ac(*(int *)(unaff_EBP + -0x14));
  return;
}



/* ==== thunk_FUN_00402de0 @ 00406cdb ==== 
 * signature: undefined4 __register thunk_FUN_00402de0(void)
 * body: 00406cdb-00406cdf
 * thunk to: FUN_00402de0
 */

undefined4 thunk_FUN_00402de0(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402de0();
  return uVar1;
}



/* ==== FUN_00406ce0 @ 00406ce0 ==== 
 * signature: undefined __register FUN_00406ce0(void)
 * body: 00406ce0-00406ce1
 */

void FUN_00406ce0(void)

{
  int unaff_EBP;
  
  FUN_004025ac(*(int *)(unaff_EBP + -0x14));
  return;
}



/* ==== FUN_00406ce2 @ 00406ce2 ==== 
 * signature: undefined1 __register FUN_00406ce2(void)
 * body: 00406ce2-00406ce5
 */

undefined1 FUN_00406ce2(void)

{
  int unaff_EBP;
  
  *(undefined1 *)(unaff_EBP + -0xd) = 1;
  return *(undefined1 *)(unaff_EBP + -0xd);
}



/* ==== FUN_00406ce6 @ 00406ce6 ==== 
 * signature: undefined1 __register FUN_00406ce6(void)
 * body: 00406ce6-00406cf0
 */

undefined1 FUN_00406ce6(void)

{
  int unaff_EBP;
  
  return *(undefined1 *)(unaff_EBP + -0xd);
}



/* ==== FUN_00406d50 @ 00406d50 ==== 
 * signature: uint __register FUN_00406d50(undefined4 * param_1, uint param_2, int * param_3)
 * body: 00406d50-00406d91
 */

uint FUN_00406d50(undefined4 *param_1,uint param_2,int *param_3)

{
  if (param_3[2] < (int)param_2) {
    param_2 = param_3[2];
  }
  if ((char)param_3[4] == '\0') {
    FUN_00402690((undefined4 *)*param_3,param_1,param_2);
    *param_3 = *param_3 + param_2;
  }
  else {
    FUN_00403cd0((undefined4 *)*param_3,param_1,param_2,(uint *)0x0);
    FUN_00402654();
  }
  param_3[2] = param_3[2] - param_2;
  return param_2;
}



/* ==== FUN_00406d92 @ 00406d92 ==== 
 * signature: uint __register FUN_00406d92(undefined4 * param_1, uint param_2, int param_3)
 * body: 00406d92-00406d93
 */

uint FUN_00406d92(undefined4 *param_1,uint param_2,int param_3)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_3 + 0xc);
  if ((uVar1 != 0xffffffff) && ((int)uVar1 < (int)param_2)) {
    param_2 = uVar1;
  }
  if (*(char *)(param_3 + 0x11) == '\0') {
    FUN_00402690(param_1,*(undefined4 **)(param_3 + 4),param_2);
    *(int *)(param_3 + 4) = *(int *)(param_3 + 4) + param_2;
  }
  else {
    FUN_00403d34(*(undefined4 **)(param_3 + 4),param_1,param_2,(uint *)0x0);
    FUN_00402654();
  }
  if (*(int *)(param_3 + 0xc) != -1) {
    *(int *)(param_3 + 0xc) = *(int *)(param_3 + 0xc) - param_2;
  }
  return param_2;
}



/* ==== FUN_00406d94 @ 00406d94 ==== 
 * signature: uint __register FUN_00406d94(undefined4 * param_1, uint param_2, int param_3)
 * body: 00406d94-00406de1
 */

uint FUN_00406d94(undefined4 *param_1,uint param_2,int param_3)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_3 + 0xc);
  if ((uVar1 != 0xffffffff) && ((int)uVar1 < (int)param_2)) {
    param_2 = uVar1;
  }
  if (*(char *)(param_3 + 0x11) == '\0') {
    FUN_00402690(param_1,*(undefined4 **)(param_3 + 4),param_2);
    *(int *)(param_3 + 4) = *(int *)(param_3 + 4) + param_2;
  }
  else {
    FUN_00403d34(*(undefined4 **)(param_3 + 4),param_1,param_2,(uint *)0x0);
    FUN_00402654();
  }
  if (*(int *)(param_3 + 0xc) != -1) {
    *(int *)(param_3 + 0xc) = *(int *)(param_3 + 0xc) - param_2;
  }
  return param_2;
}



/* ==== FUN_00406de2 @ 00406de2 ==== 
 * signature: undefined __register FUN_00406de2(undefined4 param_1, undefined4 param_2, undefined1 param_3, uint * param_4, undefined1 param_5, undefined4 param_6, undefined4 param_7)
 * body: 00406de2-00406de3
 */

void FUN_00406de2(undefined4 param_1,undefined4 param_2,undefined1 param_3,uint *param_4,
                 undefined1 param_5,undefined4 param_6,undefined4 param_7)

{
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined1 uStack_8;
  undefined1 uStack_7;
  
  uStack_14 = param_7;
  uStack_c = param_6;
  uStack_7 = param_5;
  uStack_18 = param_1;
  uStack_10 = param_2;
  uStack_8 = param_3;
  FUN_00406acc(FUN_00406d50,FUN_00406d94,&uStack_18,param_4);
  return;
}



/* ==== FUN_00406de4 @ 00406de4 ==== 
 * signature: undefined __register FUN_00406de4(undefined4 param_1, undefined4 param_2, undefined1 param_3, uint * param_4, undefined1 param_5, undefined4 param_6, undefined4 param_7)
 * body: 00406de4-00406e20
 */

void FUN_00406de4(undefined4 param_1,undefined4 param_2,undefined1 param_3,uint *param_4,
                 undefined1 param_5,undefined4 param_6,undefined4 param_7)

{
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined1 local_8;
  undefined1 local_7;
  
  local_14 = param_7;
  local_c = param_6;
  local_7 = param_5;
  local_18 = param_1;
  local_10 = param_2;
  local_8 = param_3;
  FUN_00406acc(FUN_00406d50,FUN_00406d94,&local_18,param_4);
  return;
}



/* ==== FUN_00406e21 @ 00406e21 ==== 
 * signature: undefined __register FUN_00406e21(undefined4 * param_1, undefined4 * param_2)
 * body: 00406e21-00406e23
 */

void FUN_00406e21(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 extraout_EDX_02;
  uint uStack_20;
  int iStack_1c;
  undefined1 uStack_18;
  int iStack_14;
  undefined1 uStack_10;
  
  FUN_0040277c(param_2,0x2054,0);
  *param_2 = param_1;
  FUN_00403dd4(param_1);
  uVar1 = FUN_00402654();
  param_2[1] = uVar1;
  FUN_00403dd4(param_1);
  iVar2 = FUN_00402654();
  FUN_00403e18(param_1);
  iVar3 = FUN_00402654();
  if (iVar3 < iVar2 + 9) {
    iVar2 = FUN_00405af0(0x4069e4,CONCAT31((int3)((uint)extraout_EDX >> 8),1),
                         (undefined4 *)(DelphiMetadata_00406fa0 + 8));
    FUN_00402e98(iVar2);
  }
  FUN_00403cd0(param_1,&uStack_20,4,(uint *)0x0);
  FUN_00402654();
  FUN_00403cd0(param_1,&iStack_1c,5,(uint *)0x0);
  FUN_00402654();
  uVar4 = FUN_0040735c((byte *)&iStack_1c,5);
  if (uVar4 != uStack_20) {
    iVar2 = FUN_00405af0(0x4069e4,CONCAT31((int3)((uint)extraout_EDX_00 >> 8),1),
                         (undefined4 *)(DelphiMetadata_00406fa0 + 8));
    FUN_00402e98(iVar2);
  }
  FUN_00403dd4(param_1);
  iVar2 = FUN_00402654();
  iVar2 = iVar2 + iStack_1c;
  FUN_00403e18(param_1);
  iVar3 = FUN_00402654();
  if (iVar3 < iVar2) {
    iVar2 = FUN_00405af0(0x4069e4,CONCAT31((int3)((uint)extraout_EDX_01 >> 8),1),
                         (undefined4 *)(DelphiMetadata_00406fa0 + 8));
    FUN_00402e98(iVar2);
  }
  *(undefined1 *)(param_2 + 0x814) = uStack_18;
  param_2[2] = iStack_1c;
  FUN_00406aa8(param_2 + 0x806);
  if (*(char *)(param_2 + 0x814) != '\0') {
    iVar2 = FUN_004075b8((int)(param_2 + 0x806),"1.1.3",0x38);
    iStack_14 = FUN_00406a94(iVar2);
    if (iStack_14 != 0) {
      uStack_10 = 0;
      uVar1 = FUN_00405b24(0x406a28,CONCAT31((int3)((uint)extraout_EDX_02 >> 8),1),
                           DelphiMetadata_00406fd4 + 8,0,&iStack_14);
      FUN_00402e98(uVar1);
    }
  }
  param_2[0x809] = param_2 + 0x403;
  param_2[0x80a] = 0x1000;
  return;
}



/* ==== FUN_00406e24 @ 00406e24 ==== 
 * signature: undefined __register FUN_00406e24(undefined4 * param_1, undefined4 * param_2)
 * body: 00406e24-00406f9d
 */

void FUN_00406e24(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 extraout_EDX_02;
  uint local_20;
  int iStack_1c;
  undefined1 uStack_18;
  int iStack_14;
  undefined1 uStack_10;
  
  FUN_0040277c(param_2,0x2054,0);
  *param_2 = param_1;
  FUN_00403dd4(param_1);
  uVar1 = FUN_00402654();
  param_2[1] = uVar1;
  FUN_00403dd4(param_1);
  iVar2 = FUN_00402654();
  FUN_00403e18(param_1);
  iVar3 = FUN_00402654();
  if (iVar3 < iVar2 + 9) {
    iVar2 = FUN_00405af0(0x4069e4,CONCAT31((int3)((uint)extraout_EDX >> 8),1),
                         (undefined4 *)(DelphiMetadata_00406fa0 + 8));
    FUN_00402e98(iVar2);
  }
  FUN_00403cd0(param_1,&local_20,4,(uint *)0x0);
  FUN_00402654();
  FUN_00403cd0(param_1,&iStack_1c,5,(uint *)0x0);
  FUN_00402654();
  uVar4 = FUN_0040735c((byte *)&iStack_1c,5);
  if (uVar4 != local_20) {
    iVar2 = FUN_00405af0(0x4069e4,CONCAT31((int3)((uint)extraout_EDX_00 >> 8),1),
                         (undefined4 *)(DelphiMetadata_00406fa0 + 8));
    FUN_00402e98(iVar2);
  }
  FUN_00403dd4(param_1);
  iVar2 = FUN_00402654();
  iVar2 = iVar2 + iStack_1c;
  FUN_00403e18(param_1);
  iVar3 = FUN_00402654();
  if (iVar3 < iVar2) {
    iVar2 = FUN_00405af0(0x4069e4,CONCAT31((int3)((uint)extraout_EDX_01 >> 8),1),
                         (undefined4 *)(DelphiMetadata_00406fa0 + 8));
    FUN_00402e98(iVar2);
  }
  *(undefined1 *)(param_2 + 0x814) = uStack_18;
  param_2[2] = iStack_1c;
  FUN_00406aa8(param_2 + 0x806);
  if (*(char *)(param_2 + 0x814) != '\0') {
    iVar2 = FUN_004075b8((int)(param_2 + 0x806),"1.1.3",0x38);
    iStack_14 = FUN_00406a94(iVar2);
    if (iStack_14 != 0) {
      uStack_10 = 0;
      uVar1 = FUN_00405b24(0x406a28,CONCAT31((int3)((uint)extraout_EDX_02 >> 8),1),
                           DelphiMetadata_00406fd4 + 8,0,&iStack_14);
      FUN_00402e98(uVar1);
    }
  }
  param_2[0x809] = param_2 + 0x403;
  param_2[0x80a] = 0x1000;
  return;
}



/* ==== FUN_00406ffc @ 00406ffc ==== 
 * signature: undefined __register FUN_00406ffc(undefined4 * param_1, undefined4 * param_2, uint param_3)
 * body: 00406ffc-0040724b
 */

void FUN_00406ffc(undefined4 *param_1,undefined4 *param_2,uint param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined3 uVar3;
  undefined4 *extraout_EDX_01;
  undefined4 *puVar4;
  uint uVar5;
  uint uStack_1c;
  int iStack_18;
  undefined1 uStack_14;
  
  puVar4 = param_2;
  while (param_3 != 0) {
    if ((param_1[0x807] == 0) && (param_1[2] != 0)) {
      if ((int)param_1[2] < 5) {
        iVar1 = FUN_00405af0(0x4069e4,CONCAT31((int3)((uint)param_2 >> 8),1),
                             (undefined4 *)(DelphiMetadata_0040724c + 8));
        FUN_00402e98(iVar1);
      }
      FUN_00403cd0((undefined4 *)*param_1,&uStack_1c,4,(uint *)0x0);
      FUN_00402654();
      param_1[2] = param_1[2] + -4;
      uVar5 = param_1[2];
      if (0x1000 < (int)uVar5) {
        uVar5 = 0x1000;
      }
      FUN_00403cd0((undefined4 *)*param_1,param_1 + 3,uVar5,(uint *)0x0);
      FUN_00402654();
      param_1[2] = param_1[2] - uVar5;
      param_1[0x806] = param_1 + 3;
      param_1[0x807] = uVar5;
      uVar5 = FUN_0040735c((byte *)(param_1 + 3),uVar5);
      if (uVar5 != uStack_1c) {
        iVar1 = FUN_00405af0(0x4069e4,CONCAT31((int3)((uint)extraout_EDX >> 8),1),
                             (undefined4 *)(DelphiMetadata_0040724c + 8));
        FUN_00402e98(iVar1);
      }
    }
    if ((param_1[0x80a] != 0) &&
       (iVar1 = param_1[0x809] - ((int)param_1 + param_1[0x804] + 0x100c), iVar1 < (int)param_3)) {
      if (*(char *)((int)param_1 + 0x2051) != '\0') {
        iVar1 = FUN_00405af0(0x4069e4,CONCAT31((int3)((uint)iVar1 >> 8),1),
                             (undefined4 *)(DelphiMetadata_0040724c + 8));
        FUN_00402e98(iVar1);
      }
      if (*(char *)(param_1 + 0x814) == '\0') {
        uVar5 = param_1[0x80a];
        if ((uint)param_1[0x807] < (uint)param_1[0x80a]) {
          uVar5 = param_1[0x807];
        }
        FUN_00402690((undefined4 *)param_1[0x806],(undefined4 *)param_1[0x809],uVar5);
        param_1[0x807] = param_1[0x807] - uVar5;
        param_1[0x806] = param_1[0x806] + uVar5;
        param_1[0x808] = param_1[0x808] + uVar5;
        param_1[0x80a] = param_1[0x80a] - uVar5;
        param_1[0x809] = param_1[0x809] + uVar5;
        param_1[0x80b] = param_1[0x80b] + uVar5;
      }
      else {
        iVar1 = FUN_004075e4(param_1 + 0x806,0);
        iVar1 = FUN_00406a94(iVar1);
        uVar3 = (undefined3)((uint)extraout_EDX_00 >> 8);
        if (iVar1 == -3) {
          iVar1 = FUN_00405af0(0x4069e4,CONCAT31(uVar3,1),
                               (undefined4 *)(DelphiMetadata_0040724c + 8));
          FUN_00402e98(iVar1);
        }
        else if (iVar1 != 0) {
          if (iVar1 == 1) {
            *(undefined1 *)((int)param_1 + 0x2051) = 1;
          }
          else {
            uStack_14 = 0;
            iStack_18 = iVar1;
            uVar2 = FUN_00405b24(0x406a28,CONCAT31(uVar3,1),DelphiMetadata_00407278 + 8,0,&iStack_18
                                );
            FUN_00402e98(uVar2);
          }
        }
      }
    }
    iVar1 = param_1[0x804];
    param_2 = (undefined4 *)((int)param_1 + iVar1 + 0x100c);
    if (param_2 < (undefined4 *)param_1[0x809]) {
      uVar5 = param_1[0x809] - ((int)param_1 + iVar1 + 0x100c);
      if (param_3 < uVar5) {
        uVar5 = param_3;
      }
      FUN_00402690((undefined4 *)((int)param_1 + iVar1 + 0x100c),puVar4,uVar5);
      param_3 = param_3 - uVar5;
      puVar4 = (undefined4 *)((int)puVar4 + uVar5);
      param_1[0x804] = param_1[0x804] + uVar5;
      param_2 = extraout_EDX_01;
      if (param_1[0x804] == 0x1000) {
        param_1[0x809] = param_1 + 0x403;
        param_1[0x80a] = 0x1000;
        param_1[0x804] = 0;
      }
    }
  }
  return;
}



/* ==== FUN_004072a0 @ 004072a0 ==== 
 * signature: undefined __register FUN_004072a0(undefined4 * param_1)
 * body: 004072a0-004072d5
 */

void FUN_004072a0(undefined4 *param_1)

{
  int iVar1;
  
  if (*(char *)(param_1 + 0x814) != '\0') {
    FUN_0040741c((int)(param_1 + 0x806));
  }
  FUN_00403dd4((undefined4 *)*param_1);
  iVar1 = FUN_00402654();
  FUN_00404128((undefined4 *)*param_1,iVar1 + param_1[2]);
  FUN_00402654();
  return;
}



/* ==== FUN_004072d6 @ 004072d6 ==== 
 * signature: undefined __register FUN_004072d6(void)
 * body: 004072d6-004072d7
 */

void FUN_004072d6(void)

{
  uint uVar1;
  uint *puVar2;
  int iVar3;
  uint uVar4;
  
  uVar4 = 0;
  puVar2 = &DAT_0040f580;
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



/* ==== FUN_004072d8 @ 004072d8 ==== 
 * signature: undefined __register FUN_004072d8(void)
 * body: 004072d8-00407308
 */

void FUN_004072d8(void)

{
  uint uVar1;
  uint *puVar2;
  int iVar3;
  uint uVar4;
  
  uVar4 = 0;
  puVar2 = &DAT_0040f580;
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



/* ==== FUN_00407309 @ 00407309 ==== 
 * signature: uint __register FUN_00407309(uint param_1, byte * param_2, int param_3)
 * body: 00407309-0040730b
 */

uint FUN_00407309(uint param_1,byte *param_2,int param_3)

{
  if (DAT_0040f57c == '\0') {
    FUN_004072d8();
    DAT_0040f57c = '\x01';
  }
  for (; param_3 != 0; param_3 = param_3 + -1) {
    param_1 = (&DAT_0040f580)[(ushort)((ushort)param_1 & 0xff ^ (ushort)*param_2)] ^ param_1 >> 8;
    param_2 = param_2 + 1;
  }
  return param_1;
}



/* ==== FUN_0040730c @ 0040730c ==== 
 * signature: uint __register FUN_0040730c(uint param_1, byte * param_2, int param_3)
 * body: 0040730c-0040735a
 */

uint FUN_0040730c(uint param_1,byte *param_2,int param_3)

{
  if (DAT_0040f57c == '\0') {
    FUN_004072d8();
    DAT_0040f57c = '\x01';
  }
  for (; param_3 != 0; param_3 = param_3 + -1) {
    param_1 = (&DAT_0040f580)[(ushort)((ushort)param_1 & 0xff ^ (ushort)*param_2)] ^ param_1 >> 8;
    param_2 = param_2 + 1;
  }
  return param_1;
}



/* ==== FUN_0040735c @ 0040735c ==== 
 * signature: uint __register FUN_0040735c(byte * param_1, int param_2)
 * body: 0040735c-00407373
 */

uint FUN_0040735c(byte *param_1,int param_2)

{
  uint uVar1;
  
  uVar1 = FUN_0040730c(0xffffffff,param_1,param_2);
  return uVar1 ^ 0xffffffff;
}



/* ==== FUN_00407374 @ 00407374 ==== 
 * signature: undefined __register FUN_00407374(int param_1, int param_2, char param_3)
 * body: 00407374-004073b6
 */

void FUN_00407374(int param_1,int param_2,char param_3)

{
  int *piVar1;
  int iVar2;
  
  if (4 < param_2) {
    iVar2 = 0;
    if (0 < param_2 + -4) {
      do {
        if ((*(char *)(param_1 + iVar2) == -0x18) || (*(char *)(param_1 + iVar2) == -0x17)) {
          iVar2 = iVar2 + 5;
          if (param_3 == '\0') {
            piVar1 = (int *)(param_1 + -4 + iVar2);
            *piVar1 = *piVar1 - iVar2;
          }
          else {
            piVar1 = (int *)(param_1 + -4 + iVar2);
            *piVar1 = *piVar1 + iVar2;
          }
        }
        else {
          iVar2 = iVar2 + 1;
        }
      } while (iVar2 < param_2 + -4);
    }
  }
  return;
}



/* ==== FUN_004073b8 @ 004073b8 ==== 
 * signature: undefined4 __register FUN_004073b8(int param_1)
 * body: 004073b8-0040741a
 */

undefined4 FUN_004073b8(int param_1)

{
  undefined4 uVar1;
  
  if ((param_1 != 0) && (*(int *)(param_1 + 0x1c) != 0)) {
    *(undefined4 *)(param_1 + 0x14) = 0;
    *(undefined4 *)(param_1 + 8) = 0;
    *(undefined4 *)(param_1 + 0x18) = 0;
    uVar1 = 7;
    if (*(int *)(*(int *)(param_1 + 0x1c) + 0xc) == 0) {
      uVar1 = 0;
    }
    **(undefined4 **)(param_1 + 0x1c) = uVar1;
    FUN_00408798(*(int **)(*(int *)(param_1 + 0x1c) + 0x14),param_1,(int *)0x0);
    return 0;
  }
  return 0xfffffffe;
}



/* ==== FUN_0040741c @ 0040741c ==== 
 * signature: undefined4 __register FUN_0040741c(int param_1)
 * body: 0040741c-00407479
 */

undefined4 FUN_0040741c(int param_1)

{
  if (((param_1 != 0) && (*(int *)(param_1 + 0x1c) != 0)) && (*(int *)(param_1 + 0x24) != 0)) {
    if (*(int *)(*(int *)(param_1 + 0x1c) + 0x14) != 0) {
      FUN_00409bc0(*(int **)(*(int *)(param_1 + 0x1c) + 0x14),param_1);
    }
    (**(code **)(param_1 + 0x24))(*(undefined4 *)(param_1 + 0x28),*(undefined4 *)(param_1 + 0x1c));
    *(undefined4 *)(param_1 + 0x1c) = 0;
    return 0;
  }
  return 0xfffffffe;
}



/* ==== FUN_0040747c @ 0040747c ==== 
 * signature: undefined4 __register FUN_0040747c(int param_1, int param_2, char * param_3, int param_4)
 * body: 0040747c-004075b5
 */

undefined4 FUN_0040747c(int param_1,int param_2,char *param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  code *pcVar4;
  int local_c;
  
  if (((param_3 == (char *)0x0) || (*param_3 != s_1_1_4_0040d15c[0])) || (param_4 != 0x38)) {
    uVar1 = 0xfffffffa;
  }
  else if (param_1 == 0) {
    uVar1 = 0xfffffffe;
  }
  else {
    *(undefined4 *)(param_1 + 0x18) = 0;
    if ((*(int *)(param_1 + 0x20) == 0) || (*(int *)(param_1 + 0x24) == 0)) {
      uVar1 = 0xfffffffc;
    }
    else {
      iVar2 = (**(code **)(param_1 + 0x20))(*(undefined4 *)(param_1 + 0x28),1,0x18);
      *(int *)(param_1 + 0x1c) = iVar2;
      if (iVar2 == 0) {
        uVar1 = 0xfffffffc;
      }
      else {
        *(undefined4 *)(*(int *)(param_1 + 0x1c) + 0x14) = 0;
        *(undefined4 *)(*(int *)(param_1 + 0x1c) + 0xc) = 0;
        local_c = param_2;
        if (param_2 < 0) {
          local_c = -param_2;
          *(undefined4 *)(*(int *)(param_1 + 0x1c) + 0xc) = 1;
        }
        if ((local_c < 8) || (0xf < local_c)) {
          FUN_0040741c(param_1);
          uVar1 = 0xfffffffe;
        }
        else {
          *(int *)(*(int *)(param_1 + 0x1c) + 0x10) = local_c;
          if (*(int *)(*(int *)(param_1 + 0x1c) + 0xc) == 0) {
            pcVar4 = FUN_00408560;
          }
          else {
            pcVar4 = (code *)0x0;
          }
          piVar3 = FUN_00408848(param_1,(int)pcVar4,1 << ((byte)local_c & 0x1f));
          *(int **)(*(int *)(param_1 + 0x1c) + 0x14) = piVar3;
          if (piVar3 == (int *)0x0) {
            FUN_0040741c(param_1);
            uVar1 = 0xfffffffc;
          }
          else {
            FUN_004073b8(param_1);
            uVar1 = 0;
          }
        }
      }
    }
  }
  return uVar1;
}



/* ==== FUN_004075b8 @ 004075b8 ==== 
 * signature: undefined __register FUN_004075b8(int param_1, char * param_2, int param_3)
 * body: 004075b8-004075e0
 */

void FUN_004075b8(int param_1,char *param_2,int param_3)

{
  FUN_0040747c(param_1,0xf,param_2,param_3);
  return;
}



/* ==== FUN_004075e4 @ 004075e4 ==== 
 * signature: int __register FUN_004075e4(int * param_1, int param_2)
 * body: 004075e4-00407641;0040767a-00407b5a
 */

int FUN_004075e4(int *param_1,int param_2)

{
  byte bVar1;
  byte *pbVar2;
  int iVar3;
  int local_8;
  
  if (((param_1 == (int *)0x0) || (param_1[7] == 0)) || (*param_1 == 0)) {
    return -2;
  }
  iVar3 = -5;
  if (param_2 != 4) {
    iVar3 = 0;
  }
  local_8 = -5;
  do {
    switch(*(undefined4 *)param_1[7]) {
    case 0:
      if (param_1[1] == 0) {
        return local_8;
      }
      param_1[1] = param_1[1] + -1;
      param_1[2] = param_1[2] + 1;
      pbVar2 = (byte *)*param_1;
      *param_1 = *param_1 + 1;
      bVar1 = *pbVar2;
      *(uint *)(param_1[7] + 4) = (uint)bVar1;
      if ((bVar1 & 0xf) != 8) {
        *(undefined4 *)param_1[7] = 0xd;
        param_1[6] = (int)s_unknown_compression_method_0040d162;
        *(undefined4 *)(param_1[7] + 4) = 5;
        local_8 = iVar3;
        break;
      }
      if (*(uint *)(param_1[7] + 0x10) < (*(uint *)(param_1[7] + 4) >> 4) + 8) {
        *(undefined4 *)param_1[7] = 0xd;
        param_1[6] = (int)s_invalid_window_size_0040d17d;
        *(undefined4 *)(param_1[7] + 4) = 5;
        local_8 = iVar3;
        break;
      }
      *(undefined4 *)param_1[7] = 1;
      local_8 = iVar3;
    case 1:
      if (param_1[1] == 0) {
        return local_8;
      }
      param_1[1] = param_1[1] + -1;
      param_1[2] = param_1[2] + 1;
      pbVar2 = (byte *)*param_1;
      *param_1 = *param_1 + 1;
      if ((*(int *)(param_1[7] + 4) * 0x100 + (uint)*pbVar2) % 0x1f == 0) {
        if ((*pbVar2 & 0x20) != 0) {
          *(undefined4 *)param_1[7] = 2;
          local_8 = iVar3;
          goto switchD_0040763b_caseD_2;
        }
        *(undefined4 *)param_1[7] = 7;
        local_8 = iVar3;
      }
      else {
        *(undefined4 *)param_1[7] = 0xd;
        param_1[6] = (int)s_incorrect_header_check_0040d191;
        *(undefined4 *)(param_1[7] + 4) = 5;
        local_8 = iVar3;
      }
      break;
    case 2:
switchD_0040763b_caseD_2:
      if (param_1[1] == 0) {
        return local_8;
      }
      param_1[1] = param_1[1] + -1;
      param_1[2] = param_1[2] + 1;
      pbVar2 = (byte *)*param_1;
      *param_1 = *param_1 + 1;
      *(uint *)(param_1[7] + 8) = (uint)*pbVar2 << 0x18;
      *(undefined4 *)param_1[7] = 3;
      local_8 = iVar3;
switchD_0040763b_caseD_3:
      if (param_1[1] == 0) {
        return local_8;
      }
      param_1[1] = param_1[1] + -1;
      param_1[2] = param_1[2] + 1;
      pbVar2 = (byte *)*param_1;
      *param_1 = *param_1 + 1;
      *(int *)(param_1[7] + 8) = *(int *)(param_1[7] + 8) + (uint)*pbVar2 * 0x10000;
      *(undefined4 *)param_1[7] = 4;
      local_8 = iVar3;
switchD_0040763b_caseD_4:
      if (param_1[1] == 0) {
        return local_8;
      }
      param_1[1] = param_1[1] + -1;
      param_1[2] = param_1[2] + 1;
      pbVar2 = (byte *)*param_1;
      *param_1 = *param_1 + 1;
      *(int *)(param_1[7] + 8) = *(int *)(param_1[7] + 8) + (uint)*pbVar2 * 0x100;
      *(undefined4 *)param_1[7] = 5;
      local_8 = iVar3;
switchD_0040763b_caseD_5:
      if (param_1[1] == 0) {
        return local_8;
      }
      param_1[1] = param_1[1] + -1;
      param_1[2] = param_1[2] + 1;
      pbVar2 = (byte *)*param_1;
      *param_1 = *param_1 + 1;
      *(int *)(param_1[7] + 8) = *(int *)(param_1[7] + 8) + (uint)*pbVar2;
      param_1[0xc] = *(int *)(param_1[7] + 8);
      *(undefined4 *)param_1[7] = 6;
      return 2;
    case 3:
      goto switchD_0040763b_caseD_3;
    case 4:
      goto switchD_0040763b_caseD_4;
    case 5:
      goto switchD_0040763b_caseD_5;
    case 6:
      *(undefined4 *)param_1[7] = 0xd;
      param_1[6] = (int)s_need_dictionary_0040d1a8;
      *(undefined4 *)(param_1[7] + 4) = 0;
      return -2;
    case 7:
      local_8 = FUN_00408938(*(undefined4 **)(param_1[7] + 0x14),param_1,local_8);
      if (local_8 == -3) {
        *(undefined4 *)param_1[7] = 0xd;
        *(undefined4 *)(param_1[7] + 4) = 0;
        local_8 = -3;
      }
      else {
        if (local_8 == 0) {
          local_8 = iVar3;
        }
        if (local_8 != 1) {
          return local_8;
        }
        FUN_00408798(*(int **)(param_1[7] + 0x14),(int)param_1,(int *)(param_1[7] + 4));
        if (*(int *)(param_1[7] + 0xc) == 0) {
          *(undefined4 *)param_1[7] = 8;
          local_8 = iVar3;
          goto switchD_0040763b_caseD_8;
        }
        *(undefined4 *)param_1[7] = 0xc;
        local_8 = iVar3;
      }
      break;
    case 8:
switchD_0040763b_caseD_8:
      if (param_1[1] == 0) {
        return local_8;
      }
      param_1[1] = param_1[1] + -1;
      param_1[2] = param_1[2] + 1;
      pbVar2 = (byte *)*param_1;
      *param_1 = *param_1 + 1;
      *(uint *)(param_1[7] + 8) = (uint)*pbVar2 << 0x18;
      *(undefined4 *)param_1[7] = 9;
      local_8 = iVar3;
switchD_0040763b_caseD_9:
      if (param_1[1] == 0) {
        return local_8;
      }
      param_1[1] = param_1[1] + -1;
      param_1[2] = param_1[2] + 1;
      pbVar2 = (byte *)*param_1;
      *param_1 = *param_1 + 1;
      *(int *)(param_1[7] + 8) = *(int *)(param_1[7] + 8) + (uint)*pbVar2 * 0x10000;
      *(undefined4 *)param_1[7] = 10;
      local_8 = iVar3;
switchD_0040763b_caseD_a:
      if (param_1[1] == 0) {
        return local_8;
      }
      param_1[1] = param_1[1] + -1;
      param_1[2] = param_1[2] + 1;
      pbVar2 = (byte *)*param_1;
      *param_1 = *param_1 + 1;
      *(int *)(param_1[7] + 8) = *(int *)(param_1[7] + 8) + (uint)*pbVar2 * 0x100;
      *(undefined4 *)param_1[7] = 0xb;
      local_8 = iVar3;
switchD_0040763b_caseD_b:
      if (param_1[1] == 0) {
        return local_8;
      }
      param_1[1] = param_1[1] + -1;
      param_1[2] = param_1[2] + 1;
      pbVar2 = (byte *)*param_1;
      *param_1 = *param_1 + 1;
      *(int *)(param_1[7] + 8) = *(int *)(param_1[7] + 8) + (uint)*pbVar2;
      if (*(int *)(param_1[7] + 4) == *(int *)(param_1[7] + 8)) {
        *(undefined4 *)param_1[7] = 0xc;
LAB_00407b57:
        return 1;
      }
      *(undefined4 *)param_1[7] = 0xd;
      param_1[6] = (int)s_incorrect_data_check_0040d1b8;
      *(undefined4 *)(param_1[7] + 4) = 5;
      local_8 = iVar3;
      break;
    case 9:
      goto switchD_0040763b_caseD_9;
    case 10:
      goto switchD_0040763b_caseD_a;
    case 0xb:
      goto switchD_0040763b_caseD_b;
    case 0xc:
      goto LAB_00407b57;
    case 0xd:
      return -3;
    default:
      return -2;
    }
  } while( true );
}



/* ==== FUN_00407b5c @ 00407b5c ==== 
 * signature: undefined4 __register FUN_00407b5c(int param_1, byte * param_2, uint param_3)
 * body: 00407b5c-00407c1f
 */

undefined4 FUN_00407b5c(int param_1,byte *param_2,uint param_3)

{
  undefined4 uVar1;
  uint uVar2;
  byte *local_c;
  uint local_4;
  
  if (((param_1 == 0) || (*(int *)(param_1 + 0x1c) == 0)) || (**(int **)(param_1 + 0x1c) != 6)) {
    uVar1 = 0xfffffffe;
  }
  else {
    uVar2 = FUN_00408560(1,param_2,param_3);
    if (uVar2 == *(uint *)(param_1 + 0x30)) {
      *(undefined4 *)(param_1 + 0x30) = 1;
      local_c = param_2;
      local_4 = param_3;
      if ((uint)(1 << ((byte)*(undefined4 *)(*(int *)(param_1 + 0x1c) + 0x10) & 0x1f)) <= param_3) {
        local_4 = (1 << ((byte)*(undefined4 *)(*(int *)(param_1 + 0x1c) + 0x10) & 0x1f)) - 1;
        local_c = param_2 + (param_3 - local_4);
      }
      FUN_00409c18(*(int *)(*(int *)(param_1 + 0x1c) + 0x14),local_c,local_4);
      uVar1 = 0;
      **(undefined4 **)(param_1 + 0x1c) = 7;
    }
    else {
      uVar1 = 0xfffffffd;
    }
  }
  return uVar1;
}



/* ==== FUN_00407c20 @ 00407c20 ==== 
 * signature: undefined4 __register FUN_00407c20(int * param_1)
 * body: 00407c20-00407d5b
 */

undefined4 FUN_00407c20(int *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int local_14;
  char *local_10;
  uint local_c;
  
  if ((param_1 == (int *)0x0) || (param_1[7] == 0)) {
    uVar3 = 0xfffffffe;
  }
  else {
    if (*(int *)param_1[7] != 0xd) {
      *(undefined4 *)param_1[7] = 0xd;
      *(undefined4 *)(param_1[7] + 4) = 0;
    }
    local_14 = param_1[1];
    if (local_14 == 0) {
      uVar3 = 0xfffffffb;
    }
    else {
      local_10 = (char *)*param_1;
      local_c = *(uint *)(param_1[7] + 4);
      while ((local_14 != 0 && (local_c < 4))) {
        if (*local_10 == (&DAT_0040d158)[local_c]) {
          local_c = local_c + 1;
        }
        else if (*local_10 == '\0') {
          local_c = 4 - local_c;
        }
        else {
          local_c = 0;
        }
        local_10 = local_10 + 1;
        local_14 = local_14 + -1;
      }
      param_1[2] = (int)(local_10 + (param_1[2] - *param_1));
      *param_1 = (int)local_10;
      param_1[1] = local_14;
      *(uint *)(param_1[7] + 4) = local_c;
      if (local_c == 4) {
        iVar1 = param_1[2];
        iVar2 = param_1[5];
        FUN_004073b8((int)param_1);
        param_1[2] = iVar1;
        param_1[5] = iVar2;
        *(undefined4 *)param_1[7] = 7;
        uVar3 = 0;
      }
      else {
        uVar3 = 0xfffffffd;
      }
    }
  }
  return uVar3;
}



/* ==== FUN_00407d5c @ 00407d5c ==== 
 * signature: undefined4 __register FUN_00407d5c(int * param_1, uint param_2, uint param_3, uint * param_4, int * param_5, int param_6, uint * param_7, int * param_8, int param_9, int param_10)
 * body: 00407d5c-004082f8
 */

undefined4
FUN_00407d5c(int *param_1,uint param_2,uint param_3,uint *param_4,int *param_5,int param_6,
            uint *param_7,int *param_8,int param_9,int param_10)

{
  undefined3 uVar1;
  uint *puVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined1 uVar5;
  int iVar6;
  uint uVar7;
  uint local_120 [16];
  int local_e0 [15];
  uint local_a4 [16];
  uint *local_64;
  int *local_60;
  uint *local_5c;
  uint *local_58;
  uint local_54;
  int local_50;
  uint *local_4c;
  int local_48;
  undefined4 local_44;
  uint local_40;
  int local_3c;
  uint *local_38;
  uint local_34;
  uint local_30;
  uint local_2c;
  uint local_28;
  uint local_24;
  int local_20;
  uint local_1c;
  int local_18;
  uint local_14;
  uint local_10;
  uint local_c;
  int *local_8;
  
  local_10 = param_3;
  local_c = param_2;
  local_8 = param_1;
  local_a4[0] = 0;
  local_a4[1] = 0;
  local_a4[2] = 0;
  local_a4[3] = 0;
  local_a4[4] = 0;
  local_a4[5] = 0;
  local_a4[6] = 0;
  local_a4[7] = 0;
  local_a4[8] = 0;
  local_a4[9] = 0;
  local_a4[10] = 0;
  local_a4[0xb] = 0;
  local_a4[0xc] = 0;
  local_a4[0xd] = 0;
  local_a4[0xe] = 0;
  local_a4[0xf] = 0;
  local_38 = (uint *)param_1;
  local_24 = param_2;
  do {
    local_a4[*local_38] = local_a4[*local_38] + 1;
    local_38 = local_38 + 1;
    local_24 = local_24 - 1;
  } while (local_24 != 0);
  if (local_a4[0] == local_c) {
    *param_8 = 0;
    uVar3 = 0;
    *param_7 = 0;
  }
  else {
    local_30 = *param_7;
    local_28 = 1;
    local_58 = local_a4 + 1;
    do {
      if (*local_58 != 0) break;
      local_28 = local_28 + 1;
      local_58 = local_58 + 1;
    } while (local_28 < 0x10);
    local_2c = local_28;
    if (*param_7 < local_28) {
      local_30 = local_28;
    }
    local_24 = 0xf;
    local_5c = local_a4 + 0xf;
    do {
      if (*local_5c != 0) break;
      local_24 = local_24 - 1;
      local_5c = local_5c + -1;
    } while (local_24 != 0);
    local_1c = local_24;
    if (local_24 < local_30) {
      local_30 = local_24;
    }
    *param_7 = local_30;
    local_50 = 1 << ((byte)local_28 & 0x1f);
    local_5c = local_a4 + local_28;
    while (local_28 < local_24) {
      uVar7 = *local_5c;
      if ((int)(local_50 - uVar7) < 0) {
        return 0xfffffffd;
      }
      local_5c = local_5c + 1;
      local_28 = local_28 + 1;
      local_50 = (local_50 - uVar7) * 2;
    }
    local_50 = local_50 - local_a4[local_24];
    if (local_50 < 0) {
      uVar3 = 0xfffffffd;
    }
    else {
      local_a4[local_24] = local_a4[local_24] + local_50;
      local_28 = 0;
      local_120[1] = 0;
      local_38 = local_a4 + 1;
      local_4c = local_120 + 2;
      while (local_24 = local_24 - 1, local_24 != 0) {
        local_28 = local_28 + *local_38;
        local_38 = local_38 + 1;
        *local_4c = local_28;
        local_4c = local_4c + 1;
      }
      local_38 = (uint *)local_8;
      local_24 = 0;
      do {
        puVar2 = local_38;
        local_38 = local_38 + 1;
        local_28 = *puVar2;
        if (local_28 != 0) {
          uVar7 = local_120[local_28];
          local_120[local_28] = local_120[local_28] + 1;
          param_4[uVar7] = local_24;
        }
        local_24 = local_24 + 1;
      } while (local_24 < local_c);
      local_c = local_120[local_1c];
      local_24 = 0;
      local_38 = param_4;
      local_20 = -1;
      local_48 = -local_30;
      local_3c = 0;
      local_54 = 0;
      local_5c = local_a4 + local_2c;
      if ((int)local_2c <= (int)local_1c) {
        do {
          local_14 = *local_5c;
          while (local_14 != 0) {
            local_64 = local_120 + local_20;
            local_60 = local_e0 + local_20;
            local_14 = local_14 - 1;
            while ((int)(local_48 + local_30) < (int)local_2c) {
              local_20 = local_20 + 1;
              local_64 = local_64 + 1;
              local_60 = local_60 + 1;
              local_48 = local_48 + local_30;
              uVar7 = local_1c - local_48;
              if (local_30 < uVar7) {
                uVar7 = local_30;
              }
              local_28 = local_2c - local_48;
              uVar4 = 1 << ((byte)local_28 & 0x1f);
              if (local_14 + 1 < uVar4) {
                local_18 = uVar4 - (local_14 + 1);
                local_4c = local_a4 + local_2c;
                if (local_28 < uVar7) {
                  while (local_28 = local_28 + 1, local_28 < uVar7) {
                    local_4c = local_4c + 1;
                    if ((uint)(local_18 * 2) <= *local_4c) break;
                    local_18 = local_18 * 2 - *local_4c;
                  }
                }
              }
              local_54 = 1 << ((byte)local_28 & 0x1f);
              if (0x5a0 < *param_5 + local_54) {
                return 0xfffffffd;
              }
              local_3c = *param_5 * 8 + param_6;
              *local_60 = local_3c;
              *param_5 = *param_5 + local_54;
              if (local_20 == 0) {
                *param_8 = local_3c;
              }
              else {
                *local_64 = local_24;
                local_44 = CONCAT31(CONCAT21(local_44._2_2_,(char)local_30),(byte)local_28);
                uVar7 = local_24 >> ((char)local_48 - (char)local_30 & 0x1fU);
                iVar6 = local_3c - local_60[-1];
                if (iVar6 < 0) {
                  iVar6 = iVar6 + 7;
                }
                local_40 = (iVar6 >> 3) - uVar7;
                iVar6 = local_60[-1];
                *(undefined4 *)(iVar6 + uVar7 * 8) = local_44;
                *(uint *)(iVar6 + 4 + uVar7 * 8) = local_40;
              }
            }
            uVar1 = CONCAT21(local_44._2_2_,(char)local_2c - (byte)local_48);
            if (local_38 < param_4 + local_c) {
              if (*local_38 < local_10) {
                uVar5 = 0;
                if (0xff < *local_38) {
                  uVar5 = 0x60;
                }
                local_44 = CONCAT31(uVar1,uVar5);
                local_40 = *local_38;
                local_38 = local_38 + 1;
              }
              else {
                local_44 = CONCAT31(uVar1,*(char *)(param_9 + (*local_38 - local_10) * 4) + 'P');
                local_40 = *(uint *)(param_10 + (*local_38 - local_10) * 4);
                local_38 = local_38 + 1;
              }
            }
            else {
              local_44 = CONCAT31(uVar1,0xc0);
            }
            for (uVar7 = local_24 >> ((byte)local_48 & 0x1f); uVar7 < local_54;
                uVar7 = uVar7 + (1 << ((char)local_2c - (byte)local_48 & 0x1f))) {
              *(undefined4 *)(local_3c + uVar7 * 8) = local_44;
              *(uint *)(local_3c + 4 + uVar7 * 8) = local_40;
            }
            local_28 = 1 << ((char)local_2c - 1U & 0x1f);
            while ((local_24 & local_28) != 0) {
              local_24 = local_24 ^ local_28;
              local_28 = local_28 >> 1;
            }
            local_24 = local_24 ^ local_28;
            for (local_64 = local_120 + local_20; local_34 = (1 << ((byte)local_48 & 0x1f)) - 1,
                (local_24 & local_34) != *local_64; local_64 = local_64 + -1) {
              local_20 = local_20 + -1;
              local_48 = local_48 - local_30;
            }
          }
          local_2c = local_2c + 1;
          local_5c = local_5c + 1;
        } while ((int)local_2c <= (int)local_1c);
      }
      uVar3 = 0xfffffffb;
      if ((local_50 == 0) || (local_1c == 1)) {
        uVar3 = 0;
      }
    }
  }
  return uVar3;
}



/* ==== FUN_004082fc @ 004082fc ==== 
 * signature: int __register FUN_004082fc(int * param_1, uint * param_2, int * param_3, int param_4, int param_5)
 * body: 004082fc-004083ab
 */

int FUN_004082fc(int *param_1,uint *param_2,int *param_3,int param_4,int param_5)

{
  uint *puVar1;
  int local_18;
  int local_14;
  int *local_10;
  uint *local_c;
  int *local_8;
  
  local_18 = 0;
  local_10 = param_3;
  local_c = param_2;
  local_8 = param_1;
  puVar1 = (uint *)(**(code **)(param_4 + 0x20))(*(undefined4 *)(param_4 + 0x28),0x13,4);
  if (puVar1 == (uint *)0x0) {
    local_14 = -4;
  }
  else {
    local_14 = FUN_00407d5c(local_8,0x13,0x13,puVar1,&local_18,param_5,local_c,local_10,0,0);
    if (local_14 == -3) {
      *(char **)(param_4 + 0x18) = s_oversubscribed_dynamic_bit_lengt_0040e4ef;
    }
    else if ((local_14 == -5) || (*local_c == 0)) {
      *(char **)(param_4 + 0x18) = s_incomplete_dynamic_bit_lengths_t_0040e517;
      local_14 = -3;
    }
    (**(code **)(param_4 + 0x24))(*(undefined4 *)(param_4 + 0x28),puVar1);
  }
  return local_14;
}



/* ==== FUN_004083ac @ 004083ac ==== 
 * signature: int __register FUN_004083ac(uint param_1, uint param_2, int * param_3, int param_4, int param_5, int * param_6, int * param_7, uint * param_8, uint * param_9)
 * body: 004083ac-0040851f
 */

int FUN_004083ac(uint param_1,uint param_2,int *param_3,int param_4,int param_5,int *param_6,
                int *param_7,uint *param_8,uint *param_9)

{
  uint *puVar1;
  int local_18;
  int local_14;
  int *local_10;
  uint local_c;
  uint local_8;
  
  local_18 = 0;
  local_10 = param_3;
  local_c = param_2;
  local_8 = param_1;
  puVar1 = (uint *)(**(code **)(param_4 + 0x20))(*(undefined4 *)(param_4 + 0x28),0x120,4);
  if (puVar1 == (uint *)0x0) {
    local_14 = -4;
  }
  else {
    local_14 = FUN_00407d5c(local_10,local_8,0x101,puVar1,&local_18,param_5,param_9,param_7,0x40d24c
                            ,0x40d1d0);
    if ((local_14 == 0) && (*param_9 != 0)) {
      local_14 = FUN_00407d5c(local_10 + local_8,local_c,0,puVar1,&local_18,param_5,param_8,param_6,
                              0x40d340,0x40d2c8);
      if ((local_14 == 0) && ((*param_8 != 0 || (local_8 < 0x102)))) {
        (**(code **)(param_4 + 0x24))(*(undefined4 *)(param_4 + 0x28),puVar1);
        local_14 = 0;
      }
      else {
        if (local_14 == -3) {
          *(char **)(param_4 + 0x18) = s_oversubscribed_distance_tree_0040e57d;
        }
        else if (local_14 == -5) {
          *(char **)(param_4 + 0x18) = s_incomplete_distance_tree_0040e59a;
          local_14 = -3;
        }
        else if (local_14 != -4) {
          *(char **)(param_4 + 0x18) = s_empty_distance_tree_with_lengths_0040e5b3;
          local_14 = -3;
        }
        (**(code **)(param_4 + 0x24))(*(undefined4 *)(param_4 + 0x28),puVar1);
      }
    }
    else {
      if (local_14 == -3) {
        *(char **)(param_4 + 0x18) = s_oversubscribed_literal_length_tr_0040e53b;
      }
      else if (local_14 != -4) {
        *(char **)(param_4 + 0x18) = s_incomplete_literal_length_tree_0040e55e;
        local_14 = -3;
      }
      (**(code **)(param_4 + 0x24))(*(undefined4 *)(param_4 + 0x28),puVar1);
    }
  }
  return local_14;
}



/* ==== FUN_00408520 @ 00408520 ==== 
 * signature: undefined4 __register FUN_00408520(undefined4 * param_1, undefined4 * param_2, undefined4 * param_3, undefined4 param_4, undefined4 * param_5)
 * body: 00408520-0040855d
 */

undefined4
FUN_00408520(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 param_4,
            undefined4 *param_5)

{
  *param_1 = DAT_0040d3b8;
  *param_2 = DAT_0040d3bc;
  *param_3 = &DAT_0040d3c0;
  *param_5 = &DAT_0040e3c0;
  return 0;
}



/* ==== FUN_0040855e @ 0040855e ==== 
 * signature: uint __register FUN_0040855e(uint param_1, byte * param_2, uint param_3)
 * body: 0040855e-0040855f
 */

uint FUN_0040855e(uint param_1,byte *param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  
  uVar16 = param_1 & 0xffff;
  uVar17 = param_1 >> 0x10;
  if (param_2 == (byte *)0x0) {
    uVar16 = 1;
  }
  else {
    while (param_3 != 0) {
      uVar18 = param_3;
      if (0x15af < param_3) {
        uVar18 = 0x15b0;
      }
      param_3 = param_3 - uVar18;
      for (; 0xf < (int)uVar18; uVar18 = uVar18 - 0x10) {
        iVar1 = uVar16 + *param_2;
        iVar2 = iVar1 + (uint)param_2[1];
        iVar3 = iVar2 + (uint)param_2[2];
        iVar4 = iVar3 + (uint)param_2[3];
        iVar5 = iVar4 + (uint)param_2[4];
        iVar6 = iVar5 + (uint)param_2[5];
        iVar7 = iVar6 + (uint)param_2[6];
        iVar8 = iVar7 + (uint)param_2[7];
        iVar9 = iVar8 + (uint)param_2[8];
        iVar10 = iVar9 + (uint)param_2[9];
        iVar11 = iVar10 + (uint)param_2[10];
        iVar12 = iVar11 + (uint)param_2[0xb];
        iVar13 = iVar12 + (uint)param_2[0xc];
        iVar14 = iVar13 + (uint)param_2[0xd];
        iVar15 = iVar14 + (uint)param_2[0xe];
        uVar16 = iVar15 + (uint)param_2[0xf];
        uVar17 = uVar17 + iVar1 + iVar2 + iVar3 + iVar4 + iVar5 + iVar6 + iVar7 + iVar8 + iVar9 +
                 iVar10 + iVar11 + iVar12 + iVar13 + iVar14 + iVar15 + uVar16;
        param_2 = param_2 + 0x10;
      }
      for (; uVar18 != 0; uVar18 = uVar18 - 1) {
        uVar16 = uVar16 + *param_2;
        param_2 = param_2 + 1;
        uVar17 = uVar17 + uVar16;
      }
      uVar16 = uVar16 % 0xfff1;
      uVar17 = uVar17 % 0xfff1;
    }
    uVar16 = uVar17 << 0x10 | uVar16;
  }
  return uVar16;
}



/* ==== FUN_00408560 @ 00408560 ==== 
 * signature: uint __register FUN_00408560(uint param_1, byte * param_2, uint param_3)
 * body: 00408560-00408796
 */

uint FUN_00408560(uint param_1,byte *param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  
  uVar16 = param_1 & 0xffff;
  uVar17 = param_1 >> 0x10;
  if (param_2 == (byte *)0x0) {
    uVar16 = 1;
  }
  else {
    while (param_3 != 0) {
      uVar18 = param_3;
      if (0x15af < param_3) {
        uVar18 = 0x15b0;
      }
      param_3 = param_3 - uVar18;
      for (; 0xf < (int)uVar18; uVar18 = uVar18 - 0x10) {
        iVar1 = uVar16 + *param_2;
        iVar2 = iVar1 + (uint)param_2[1];
        iVar3 = iVar2 + (uint)param_2[2];
        iVar4 = iVar3 + (uint)param_2[3];
        iVar5 = iVar4 + (uint)param_2[4];
        iVar6 = iVar5 + (uint)param_2[5];
        iVar7 = iVar6 + (uint)param_2[6];
        iVar8 = iVar7 + (uint)param_2[7];
        iVar9 = iVar8 + (uint)param_2[8];
        iVar10 = iVar9 + (uint)param_2[9];
        iVar11 = iVar10 + (uint)param_2[10];
        iVar12 = iVar11 + (uint)param_2[0xb];
        iVar13 = iVar12 + (uint)param_2[0xc];
        iVar14 = iVar13 + (uint)param_2[0xd];
        iVar15 = iVar14 + (uint)param_2[0xe];
        uVar16 = iVar15 + (uint)param_2[0xf];
        uVar17 = uVar17 + iVar1 + iVar2 + iVar3 + iVar4 + iVar5 + iVar6 + iVar7 + iVar8 + iVar9 +
                 iVar10 + iVar11 + iVar12 + iVar13 + iVar14 + iVar15 + uVar16;
        param_2 = param_2 + 0x10;
      }
      for (; uVar18 != 0; uVar18 = uVar18 - 1) {
        uVar16 = uVar16 + *param_2;
        param_2 = param_2 + 1;
        uVar17 = uVar17 + uVar16;
      }
      uVar16 = uVar16 % 0xfff1;
      uVar17 = uVar17 % 0xfff1;
    }
    uVar16 = uVar17 << 0x10 | uVar16;
  }
  return uVar16;
}



/* ==== FUN_00408798 @ 00408798 ==== 
 * signature: undefined __register FUN_00408798(int * param_1, int param_2, int * param_3)
 * body: 00408798-00408844
 */

void FUN_00408798(int *param_1,int param_2,int *param_3)

{
  int iVar1;
  
  if (param_3 != (int *)0x0) {
    *param_3 = param_1[0xf];
  }
  if ((*param_1 == 4) || (*param_1 == 5)) {
    (**(code **)(param_2 + 0x24))(*(undefined4 *)(param_2 + 0x28),param_1[3]);
  }
  if (*param_1 == 6) {
    FUN_0040a9b4(param_1[1],param_2);
  }
  *param_1 = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[0xd] = param_1[10];
  param_1[0xc] = param_1[10];
  if (param_1[0xe] != 0) {
    iVar1 = (*(code *)param_1[0xe])(0,0,0);
    param_1[0xf] = iVar1;
    *(int *)(param_2 + 0x30) = iVar1;
  }
  return;
}



/* ==== FUN_00408848 @ 00408848 ==== 
 * signature: int * __register FUN_00408848(int param_1, int param_2, int param_3)
 * body: 00408848-00408935
 */

int * FUN_00408848(int param_1,int param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)(**(code **)(param_1 + 0x20))(*(undefined4 *)(param_1 + 0x28),1,0x40);
  if (piVar1 != (int *)0x0) {
    iVar2 = (**(code **)(param_1 + 0x20))(*(undefined4 *)(param_1 + 0x28),8,0x5a0);
    piVar1[9] = iVar2;
    if (iVar2 == 0) {
      (**(code **)(param_1 + 0x24))(*(undefined4 *)(param_1 + 0x28),piVar1);
      piVar1 = (int *)0x0;
    }
    else {
      iVar2 = (**(code **)(param_1 + 0x20))(*(undefined4 *)(param_1 + 0x28),1,param_3);
      piVar1[10] = iVar2;
      if (iVar2 == 0) {
        (**(code **)(param_1 + 0x24))(*(undefined4 *)(param_1 + 0x28),piVar1[9]);
        (**(code **)(param_1 + 0x24))(*(undefined4 *)(param_1 + 0x28),piVar1);
        piVar1 = (int *)0x0;
      }
      else {
        piVar1[0xb] = piVar1[10] + param_3;
        piVar1[0xe] = param_2;
        *piVar1 = 0;
        FUN_00408798(piVar1,param_1,(int *)0x0);
      }
    }
  }
  return piVar1;
}



/* ==== FUN_00408938 @ 00408938 ==== 
 * signature: undefined __register FUN_00408938(undefined4 * param_1, int * param_2, int param_3)
 * body: 00408938-004089b5;004089de-00409bbe
 */

void FUN_00408938(undefined4 *param_1,int *param_2,int param_3)

{
  int *piVar1;
  byte bVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  int local_58;
  uint local_54;
  uint local_50;
  uint local_4c;
  byte *local_48;
  uint local_44;
  uint local_40;
  uint local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  int local_28;
  int local_24;
  int local_20;
  uint local_1c;
  uint local_18 [3];
  int local_c;
  undefined4 *local_8;
  
  local_48 = (byte *)*param_2;
  local_44 = param_2[1];
  local_50 = param_1[8];
  local_4c = param_1[7];
  local_40 = param_1[0xd];
  local_58 = param_3;
  if (local_40 < (uint)param_1[0xc]) {
    local_3c = (param_1[0xc] - local_40) - 1;
  }
  else {
    local_3c = param_1[0xb] - local_40;
  }
  do {
    switch(*param_1) {
    case 0:
      for (; local_4c < 3; local_4c = local_4c + 8) {
        if (local_44 == 0) {
          param_1[8] = local_50;
          param_1[7] = local_4c;
          param_2[1] = 0;
          param_2[2] = (int)(local_48 + (param_2[2] - *param_2));
          *param_2 = (int)local_48;
          param_1[0xd] = local_40;
          FUN_0040a9d4((int)param_1,(int)param_2,local_58);
          return;
        }
        local_58 = 0;
        local_44 = local_44 - 1;
        local_50 = local_50 | (uint)*local_48 << ((byte)local_4c & 0x1f);
        local_48 = local_48 + 1;
      }
      param_1[6] = local_50 & 1;
      uVar6 = (local_50 & 7) >> 1;
      if (uVar6 == 0) {
        uVar6 = local_4c - 3 & 7;
        local_50 = (local_50 >> 3) >> (sbyte)uVar6;
        local_4c = (local_4c - 3) - uVar6;
        *param_1 = 1;
      }
      else if (uVar6 == 1) {
        FUN_00408520(&local_38,&local_34,&local_30,param_2,&local_2c);
        puVar3 = FUN_00409c70((char)local_38,(char)local_34,local_30,(int)param_2,local_2c);
        param_1[1] = puVar3;
        if (param_1[1] == 0) {
          param_1[8] = local_50;
          param_1[7] = local_4c;
          param_2[1] = local_44;
          param_2[2] = (int)(local_48 + (param_2[2] - *param_2));
          *param_2 = (int)local_48;
          param_1[0xd] = local_40;
          FUN_0040a9d4((int)param_1,(int)param_2,-4);
          return;
        }
        local_50 = local_50 >> 3;
        local_4c = local_4c - 3;
        *param_1 = 6;
      }
      else if (uVar6 == 2) {
        local_50 = local_50 >> 3;
        local_4c = local_4c - 3;
        *param_1 = 3;
      }
      else if (uVar6 == 3) {
        *param_1 = 9;
        param_2[6] = (int)s_invalid_block_type_0040e620;
        param_1[8] = local_50 >> 3;
        param_1[7] = local_4c - 3;
        param_2[1] = local_44;
        param_2[2] = (int)(local_48 + (param_2[2] - *param_2));
        *param_2 = (int)local_48;
        param_1[0xd] = local_40;
        FUN_0040a9d4((int)param_1,(int)param_2,-3);
        return;
      }
      break;
    case 1:
      for (; local_4c < 0x20; local_4c = local_4c + 8) {
        if (local_44 == 0) {
          param_1[8] = local_50;
          param_1[7] = local_4c;
          param_2[1] = 0;
          param_2[2] = (int)(local_48 + (param_2[2] - *param_2));
          *param_2 = (int)local_48;
          param_1[0xd] = local_40;
          FUN_0040a9d4((int)param_1,(int)param_2,local_58);
          return;
        }
        local_58 = 0;
        local_44 = local_44 - 1;
        local_50 = local_50 | (uint)*local_48 << ((byte)local_4c & 0x1f);
        local_48 = local_48 + 1;
      }
      if ((local_50 & 0xffff) != ~local_50 >> 0x10) {
        *param_1 = 9;
        param_2[6] = (int)s_invalid_stored_block_lengths_0040e633;
        param_1[8] = local_50;
        param_1[7] = local_4c;
        param_2[1] = local_44;
        param_2[2] = (int)(local_48 + (param_2[2] - *param_2));
        *param_2 = (int)local_48;
        param_1[0xd] = local_40;
        FUN_0040a9d4((int)param_1,(int)param_2,-3);
        return;
      }
      param_1[1] = local_50 & 0xffff;
      local_4c = 0;
      local_50 = 0;
      if (param_1[1] == 0) {
        uVar5 = 7;
        if (param_1[6] == 0) {
          uVar5 = 0;
        }
      }
      else {
        uVar5 = 2;
      }
      *param_1 = uVar5;
      break;
    case 2:
      if (local_44 == 0) {
        param_1[8] = local_50;
        param_1[7] = local_4c;
        param_2[1] = 0;
        param_2[2] = (int)(local_48 + (param_2[2] - *param_2));
        *param_2 = (int)local_48;
        param_1[0xd] = local_40;
        FUN_0040a9d4((int)param_1,(int)param_2,local_58);
        return;
      }
      if (local_3c == 0) {
        if ((local_40 == param_1[0xb]) && (param_1[0xc] != param_1[10])) {
          local_40 = param_1[10];
          if (local_40 < (uint)param_1[0xc]) {
            local_3c = (param_1[0xc] - local_40) - 1;
          }
          else {
            local_3c = param_1[0xb] - local_40;
          }
        }
        if (local_3c == 0) {
          param_1[0xd] = local_40;
          iVar4 = FUN_0040a9d4((int)param_1,(int)param_2,local_58);
          local_40 = param_1[0xd];
          if (local_40 < (uint)param_1[0xc]) {
            local_3c = (param_1[0xc] - local_40) - 1;
          }
          else {
            local_3c = param_1[0xb] - local_40;
          }
          if ((local_40 == param_1[0xb]) && (param_1[0xc] != param_1[10])) {
            local_40 = param_1[10];
            if (local_40 < (uint)param_1[0xc]) {
              local_3c = (param_1[0xc] - local_40) - 1;
            }
            else {
              local_3c = param_1[0xb] - local_40;
            }
          }
          if (local_3c == 0) {
            param_1[8] = local_50;
            param_1[7] = local_4c;
            param_2[1] = local_44;
            param_2[2] = (int)(local_48 + (param_2[2] - *param_2));
            *param_2 = (int)local_48;
            param_1[0xd] = local_40;
            FUN_0040a9d4((int)param_1,(int)param_2,iVar4);
            return;
          }
        }
      }
      local_58 = 0;
      local_54 = param_1[1];
      if (local_44 < local_54) {
        local_54 = local_44;
      }
      if (local_3c < local_54) {
        local_54 = local_3c;
      }
      FUN_00406a3c();
      local_48 = local_48 + local_54;
      local_44 = local_44 - local_54;
      local_40 = local_40 + local_54;
      local_3c = local_3c - local_54;
      piVar1 = param_1 + 1;
      *piVar1 = *piVar1 - local_54;
      if (*piVar1 == 0) {
        uVar5 = 7;
        if (param_1[6] == 0) {
          uVar5 = 0;
        }
        *param_1 = uVar5;
      }
      break;
    case 3:
      for (; local_4c < 0xe; local_4c = local_4c + 8) {
        if (local_44 == 0) {
          param_1[8] = local_50;
          param_1[7] = local_4c;
          param_2[1] = 0;
          param_2[2] = (int)(local_48 + (param_2[2] - *param_2));
          *param_2 = (int)local_48;
          param_1[0xd] = local_40;
          FUN_0040a9d4((int)param_1,(int)param_2,local_58);
          return;
        }
        local_58 = 0;
        local_44 = local_44 - 1;
        local_50 = local_50 | (uint)*local_48 << ((byte)local_4c & 0x1f);
        local_48 = local_48 + 1;
      }
      uVar6 = local_50 & 0x3fff;
      param_1[1] = uVar6;
      if ((0x1d < (local_50 & 0x1f)) || (0x1d < (uVar6 >> 5 & 0x1f))) {
        *param_1 = 9;
        param_2[6] = (int)s_too_many_length_or_distance_symb_0040e650;
        param_1[8] = local_50;
        param_1[7] = local_4c;
        param_2[1] = local_44;
        param_2[2] = (int)(local_48 + (param_2[2] - *param_2));
        *param_2 = (int)local_48;
        param_1[0xd] = local_40;
        FUN_0040a9d4((int)param_1,(int)param_2,-3);
        return;
      }
      iVar4 = (*(code *)param_2[8])(param_2[10],(local_50 & 0x1f) + (uVar6 >> 5 & 0x1f) + 0x102,4);
      param_1[3] = iVar4;
      if (iVar4 == 0) {
        param_1[8] = local_50;
        param_1[7] = local_4c;
        param_2[1] = local_44;
        param_2[2] = (int)(local_48 + (param_2[2] - *param_2));
        *param_2 = (int)local_48;
        param_1[0xd] = local_40;
        FUN_0040a9d4((int)param_1,(int)param_2,-4);
        return;
      }
      local_50 = local_50 >> 0xe;
      local_4c = local_4c - 0xe;
      param_1[2] = 0;
      *param_1 = 4;
    case 4:
      while ((uint)param_1[2] < ((uint)param_1[1] >> 10) + 4) {
        for (; local_4c < 3; local_4c = local_4c + 8) {
          if (local_44 == 0) {
            param_1[8] = local_50;
            param_1[7] = local_4c;
            param_2[1] = 0;
            param_2[2] = (int)(local_48 + (param_2[2] - *param_2));
            *param_2 = (int)local_48;
            param_1[0xd] = local_40;
            FUN_0040a9d4((int)param_1,(int)param_2,local_58);
            return;
          }
          local_58 = 0;
          local_44 = local_44 - 1;
          local_50 = local_50 | (uint)*local_48 << ((byte)local_4c & 0x1f);
          local_48 = local_48 + 1;
        }
        iVar4 = param_1[2];
        param_1[2] = param_1[2] + 1;
        *(uint *)(param_1[3] + *(int *)(&DAT_0040e5d4 + iVar4 * 4) * 4) = local_50 & 7;
        local_50 = local_50 >> 3;
        local_4c = local_4c - 3;
      }
      while ((uint)param_1[2] < 0x13) {
        iVar4 = param_1[2];
        param_1[2] = param_1[2] + 1;
        *(undefined4 *)(param_1[3] + *(int *)(&DAT_0040e5d4 + iVar4 * 4) * 4) = 0;
      }
      param_1[4] = 7;
      iVar4 = FUN_004082fc((int *)param_1[3],param_1 + 4,param_1 + 5,(int)param_2,param_1[9]);
      if (iVar4 != 0) {
        if (iVar4 == -3) {
          (*(code *)param_2[9])(param_2[10],param_1[3]);
          *param_1 = 9;
        }
        param_1[8] = local_50;
        param_1[7] = local_4c;
        param_2[1] = local_44;
        param_2[2] = (int)(local_48 + (param_2[2] - *param_2));
        *param_2 = (int)local_48;
        param_1[0xd] = local_40;
        FUN_0040a9d4((int)param_1,(int)param_2,iVar4);
        return;
      }
      param_1[2] = 0;
      *param_1 = 5;
    case 5:
      while ((uint)param_1[2] < (param_1[1] & 0x1f) + ((uint)param_1[1] >> 5 & 0x1f) + 0x102) {
        for (; local_4c < (uint)param_1[4]; local_4c = local_4c + 8) {
          if (local_44 == 0) {
            param_1[8] = local_50;
            param_1[7] = local_4c;
            param_2[1] = 0;
            param_2[2] = (int)(local_48 + (param_2[2] - *param_2));
            *param_2 = (int)local_48;
            param_1[0xd] = local_40;
            FUN_0040a9d4((int)param_1,(int)param_2,local_58);
            return;
          }
          local_58 = 0;
          local_44 = local_44 - 1;
          local_50 = local_50 | (uint)*local_48 << ((byte)local_4c & 0x1f);
          local_48 = local_48 + 1;
        }
        local_28 = (*(uint *)(&DAT_0040e6c4 + param_1[4] * 4) & local_50) * 8 + param_1[5];
        bVar2 = *(byte *)(local_28 + 1);
        uVar6 = (uint)bVar2;
        local_1c = *(uint *)(local_28 + 4);
        if (local_1c < 0x10) {
          local_50 = local_50 >> (bVar2 & 0x1f);
          local_4c = local_4c - uVar6;
          iVar4 = param_1[2];
          param_1[2] = param_1[2] + 1;
          *(uint *)(param_1[3] + iVar4 * 4) = local_1c;
        }
        else {
          if (local_1c == 0x12) {
            local_24 = 7;
          }
          else {
            local_24 = local_1c - 0xe;
          }
          local_20 = 0xb;
          if (local_1c != 0x12) {
            local_20 = 3;
          }
          for (; local_4c < uVar6 + local_24; local_4c = local_4c + 8) {
            if (local_44 == 0) {
              param_1[8] = local_50;
              param_1[7] = local_4c;
              param_2[1] = 0;
              param_2[2] = (int)(local_48 + (param_2[2] - *param_2));
              *param_2 = (int)local_48;
              param_1[0xd] = local_40;
              FUN_0040a9d4((int)param_1,(int)param_2,local_58);
              return;
            }
            local_58 = 0;
            local_44 = local_44 - 1;
            local_50 = local_50 | (uint)*local_48 << ((byte)local_4c & 0x1f);
            local_48 = local_48 + 1;
          }
          local_50 = local_50 >> (bVar2 & 0x1f);
          local_20 = local_20 + (*(uint *)(&DAT_0040e6c4 + local_24 * 4) & local_50);
          local_50 = local_50 >> ((byte)local_24 & 0x1f);
          local_4c = (local_4c - uVar6) - local_24;
          local_24 = param_1[2];
          if (((param_1[1] & 0x1f) + ((uint)param_1[1] >> 5 & 0x1f) + 0x102 <
               (uint)(local_24 + local_20)) || ((local_1c == 0x10 && (local_24 == 0)))) {
            (*(code *)param_2[9])(param_2[10],param_1[3]);
            *param_1 = 9;
            param_2[6] = (int)s_invalid_bit_length_repeat_0040e674;
            param_1[8] = local_50;
            param_1[7] = local_4c;
            param_2[1] = local_44;
            param_2[2] = (int)(local_48 + (param_2[2] - *param_2));
            *param_2 = (int)local_48;
            param_1[0xd] = local_40;
            FUN_0040a9d4((int)param_1,(int)param_2,-3);
            return;
          }
          if (local_1c == 0x10) {
            local_1c = *(uint *)(param_1[3] + -4 + local_24 * 4);
          }
          else {
            local_1c = 0;
          }
          do {
            *(uint *)(param_1[3] + local_24 * 4) = local_1c;
            local_24 = local_24 + 1;
            local_20 = local_20 + -1;
          } while (local_20 != 0);
          param_1[2] = local_24;
          local_20 = 0;
        }
      }
      param_1[5] = 0;
      local_18[0] = 9;
      local_18[1] = 6;
      iVar4 = FUN_004083ac((param_1[1] & 0x1f) + 0x101,((uint)param_1[1] >> 5 & 0x1f) + 1,
                           (int *)param_1[3],(int)param_2,param_1[9],&local_c,(int *)(local_18 + 2),
                           local_18 + 1,local_18);
      if (iVar4 != 0) {
        if (iVar4 == -3) {
          (*(code *)param_2[9])(param_2[10],param_1[3]);
          *param_1 = 9;
        }
        param_1[8] = local_50;
        param_1[7] = local_4c;
        param_2[1] = local_44;
        param_2[2] = (int)(local_48 + (param_2[2] - *param_2));
        *param_2 = (int)local_48;
        param_1[0xd] = local_40;
        FUN_0040a9d4((int)param_1,(int)param_2,iVar4);
        return;
      }
      local_8 = FUN_00409c70((char)local_18[0],(char)local_18[1],local_18[2],(int)param_2,local_c);
      if (local_8 == (undefined4 *)0x0) {
        param_1[8] = local_50;
        param_1[7] = local_4c;
        param_2[1] = local_44;
        param_2[2] = (int)(local_48 + (param_2[2] - *param_2));
        *param_2 = (int)local_48;
        param_1[0xd] = local_40;
        FUN_0040a9d4((int)param_1,(int)param_2,-4);
        return;
      }
      param_1[1] = local_8;
      (*(code *)param_2[9])(param_2[10],param_1[3]);
      *param_1 = 6;
    case 6:
      param_1[8] = local_50;
      param_1[7] = local_4c;
      param_2[1] = local_44;
      param_2[2] = (int)(local_48 + (param_2[2] - *param_2));
      *param_2 = (int)local_48;
      param_1[0xd] = local_40;
      iVar4 = FUN_00409cd4((int)param_1,param_2,local_58);
      if (iVar4 != 1) {
        FUN_0040a9d4((int)param_1,(int)param_2,iVar4);
        return;
      }
      local_58 = 0;
      FUN_0040a9b4(param_1[1],(int)param_2);
      local_48 = (byte *)*param_2;
      local_44 = param_2[1];
      local_50 = param_1[8];
      local_4c = param_1[7];
      local_40 = param_1[0xd];
      if (local_40 < (uint)param_1[0xc]) {
        local_3c = (param_1[0xc] - local_40) - 1;
      }
      else {
        local_3c = param_1[0xb] - local_40;
      }
      if (param_1[6] != 0) {
        *param_1 = 7;
switchD_004089af_caseD_7:
        param_1[0xd] = local_40;
        iVar4 = FUN_0040a9d4((int)param_1,(int)param_2,local_58);
        local_40 = param_1[0xd];
        if (param_1[0xc] != param_1[0xd]) {
          param_1[8] = local_50;
          param_1[7] = local_4c;
          param_2[1] = local_44;
          param_2[2] = (int)(local_48 + (param_2[2] - *param_2));
          *param_2 = (int)local_48;
          param_1[0xd] = local_40;
          FUN_0040a9d4((int)param_1,(int)param_2,iVar4);
          return;
        }
        *param_1 = 8;
        goto switchD_004089af_caseD_8;
      }
      *param_1 = 0;
      break;
    case 7:
      goto switchD_004089af_caseD_7;
    case 8:
switchD_004089af_caseD_8:
      param_1[8] = local_50;
      param_1[7] = local_4c;
      param_2[1] = local_44;
      param_2[2] = (int)(local_48 + (param_2[2] - *param_2));
      *param_2 = (int)local_48;
      param_1[0xd] = local_40;
      FUN_0040a9d4((int)param_1,(int)param_2,1);
      return;
    case 9:
      param_1[8] = local_50;
      param_1[7] = local_4c;
      param_2[1] = local_44;
      param_2[2] = (int)(local_48 + (param_2[2] - *param_2));
      *param_2 = (int)local_48;
      param_1[0xd] = local_40;
      FUN_0040a9d4((int)param_1,(int)param_2,-3);
      return;
    default:
      param_1[8] = local_50;
      param_1[7] = local_4c;
      param_2[1] = local_44;
      param_2[2] = (int)(local_48 + (param_2[2] - *param_2));
      *param_2 = (int)local_48;
      param_1[0xd] = local_40;
      FUN_0040a9d4((int)param_1,(int)param_2,-2);
      return;
    }
  } while( true );
}



/* ==== FUN_00409bc0 @ 00409bc0 ==== 
 * signature: undefined4 __register FUN_00409bc0(int * param_1, int param_2)
 * body: 00409bc0-00409c15
 */

undefined4 FUN_00409bc0(int *param_1,int param_2)

{
  FUN_00408798(param_1,param_2,(int *)0x0);
  (**(code **)(param_2 + 0x24))(*(undefined4 *)(param_2 + 0x28),param_1[10]);
  (**(code **)(param_2 + 0x24))(*(undefined4 *)(param_2 + 0x28),param_1[9]);
  (**(code **)(param_2 + 0x24))(*(undefined4 *)(param_2 + 0x28),param_1);
  return 0;
}



/* ==== FUN_00409c18 @ 00409c18 ==== 
 * signature: undefined __register FUN_00409c18(int param_1, undefined4 param_2, int param_3)
 * body: 00409c18-00409c1a
 */

void FUN_00409c18(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  
  FUN_00406a3c();
  iVar1 = *(int *)(param_1 + 0x28) + param_3;
  *(int *)(param_1 + 0x34) = iVar1;
  *(int *)(param_1 + 0x30) = iVar1;
  return;
}



/* ==== FUN_00409c1b @ 00409c1b ==== 
 * signature: undefined __register FUN_00409c1b(int param_1, undefined4 param_2, int param_3)
 * body: 00409c1b-00409c59
 */

void FUN_00409c1b(int param_1,undefined4 param_2,int param_3)

{
  undefined4 uStack00000004;
  int iStack00000008;
  
  uStack00000004 = param_2;
  iStack00000008 = param_3;
  FUN_00406a3c();
  iStack00000008 = *(int *)(param_1 + 0x28) + iStack00000008;
  *(int *)(param_1 + 0x34) = iStack00000008;
  *(int *)(param_1 + 0x30) = iStack00000008;
  return;
}



/* ==== FUN_00409c5a @ 00409c5a ==== 
 * signature: bool __register FUN_00409c5a(int * param_1)
 * body: 00409c5a-00409c6d
 */

bool FUN_00409c5a(int *param_1)

{
  return *param_1 == 1;
}



/* ==== FUN_00409c6e @ 00409c6e ==== 
 * signature: undefined4 * __register FUN_00409c6e(undefined1 param_1, undefined1 param_2, undefined4 param_3, int param_4, undefined4 param_5)
 * body: 00409c6e-00409c6f
 */

undefined4 *
FUN_00409c6e(undefined1 param_1,undefined1 param_2,undefined4 param_3,int param_4,undefined4 param_5
            )

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)(**(code **)(param_4 + 0x20))(*(undefined4 *)(param_4 + 0x28),1,0x1c);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = 0;
    *(undefined1 *)(puVar1 + 4) = param_1;
    *(undefined1 *)((int)puVar1 + 0x11) = param_2;
    puVar1[5] = param_3;
    puVar1[6] = param_5;
  }
  return puVar1;
}



/* ==== FUN_00409c70 @ 00409c70 ==== 
 * signature: undefined4 * __register FUN_00409c70(undefined1 param_1, undefined1 param_2, undefined4 param_3, int param_4, undefined4 param_5)
 * body: 00409c70-00409cd1
 */

undefined4 *
FUN_00409c70(undefined1 param_1,undefined1 param_2,undefined4 param_3,int param_4,undefined4 param_5
            )

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)(**(code **)(param_4 + 0x20))(*(undefined4 *)(param_4 + 0x28),1,0x1c);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = 0;
    *(undefined1 *)(puVar1 + 4) = param_1;
    *(undefined1 *)((int)puVar1 + 0x11) = param_2;
    puVar1[5] = param_3;
    puVar1[6] = param_5;
  }
  return puVar1;
}



/* ==== FUN_00409cd4 @ 00409cd4 ==== 
 * signature: undefined __register FUN_00409cd4(int param_1, int * param_2, int param_3)
 * body: 00409cd4-00409d5b;00409d84-0040a9b1
 */

void FUN_00409cd4(int param_1,int *param_2,int param_3)

{
  byte bVar1;
  undefined4 *puVar2;
  uint uVar3;
  byte *pbVar4;
  int iVar5;
  undefined4 uVar6;
  int local_30;
  uint local_20;
  uint local_1c;
  byte *local_18;
  uint local_14;
  undefined1 *local_10;
  uint local_c;
  undefined1 *local_8;
  
  puVar2 = *(undefined4 **)(param_1 + 4);
  local_18 = (byte *)*param_2;
  local_14 = param_2[1];
  local_20 = *(uint *)(param_1 + 0x20);
  local_1c = *(uint *)(param_1 + 0x1c);
  local_10 = *(undefined1 **)(param_1 + 0x34);
  local_30 = param_3;
  if (local_10 < *(undefined1 **)(param_1 + 0x30)) {
    local_c = (*(int *)(param_1 + 0x30) - (int)local_10) - 1;
  }
  else {
    local_c = *(int *)(param_1 + 0x2c) - (int)local_10;
  }
LAB_00409d46:
  do {
    switch(*puVar2) {
    case 0:
      if ((0x101 < local_c) && (9 < local_14)) {
        *(uint *)(param_1 + 0x20) = local_20;
        *(uint *)(param_1 + 0x1c) = local_1c;
        param_2[1] = local_14;
        param_2[2] = (int)(local_18 + (param_2[2] - *param_2));
        *param_2 = (int)local_18;
        *(undefined1 **)(param_1 + 0x34) = local_10;
        local_30 = FUN_0040aba0((uint)*(byte *)(puVar2 + 4),(uint)*(byte *)((int)puVar2 + 0x11),
                                puVar2[5],param_2,param_1,puVar2[6]);
        local_18 = (byte *)*param_2;
        local_14 = param_2[1];
        local_20 = *(uint *)(param_1 + 0x20);
        local_1c = *(uint *)(param_1 + 0x1c);
        local_10 = *(undefined1 **)(param_1 + 0x34);
        if (local_10 < *(undefined1 **)(param_1 + 0x30)) {
          local_c = (*(int *)(param_1 + 0x30) - (int)local_10) - 1;
        }
        else {
          local_c = *(int *)(param_1 + 0x2c) - (int)local_10;
        }
        if (local_30 != 0) {
          uVar6 = 7;
          if (local_30 != 1) {
            uVar6 = 9;
          }
          *puVar2 = uVar6;
          break;
        }
      }
      puVar2[3] = (uint)*(byte *)(puVar2 + 4);
      puVar2[2] = puVar2[5];
      *puVar2 = 1;
    case 1:
      for (; local_1c < (uint)puVar2[3]; local_1c = local_1c + 8) {
        if (local_14 == 0) {
          *(uint *)(param_1 + 0x20) = local_20;
          *(uint *)(param_1 + 0x1c) = local_1c;
          param_2[1] = 0;
          param_2[2] = (int)(local_18 + (param_2[2] - *param_2));
          *param_2 = (int)local_18;
          *(undefined1 **)(param_1 + 0x34) = local_10;
          FUN_0040a9d4(param_1,(int)param_2,local_30);
          return;
        }
        local_30 = 0;
        local_14 = local_14 - 1;
        local_20 = local_20 | (uint)*local_18 << ((byte)local_1c & 0x1f);
        local_18 = local_18 + 1;
      }
      pbVar4 = (byte *)(puVar2[2] + (*(uint *)(&DAT_0040e6c4 + puVar2[3] * 4) & local_20) * 8);
      local_20 = local_20 >> (pbVar4[1] & 0x1f);
      local_1c = local_1c - pbVar4[1];
      bVar1 = *pbVar4;
      uVar3 = (uint)bVar1;
      if (uVar3 == 0) {
        puVar2[2] = *(undefined4 *)(pbVar4 + 4);
        *puVar2 = 6;
      }
      else if ((bVar1 & 0x10) == 0) {
        if ((bVar1 & 0x40) == 0) {
          puVar2[3] = uVar3;
          puVar2[2] = pbVar4 + *(int *)(pbVar4 + 4) * 8;
        }
        else {
          if ((bVar1 & 0x20) == 0) {
            *puVar2 = 9;
            param_2[6] = (int)s_invalid_literal_length_code_0040e690;
            *(uint *)(param_1 + 0x20) = local_20;
            *(uint *)(param_1 + 0x1c) = local_1c;
            param_2[1] = local_14;
            param_2[2] = (int)(local_18 + (param_2[2] - *param_2));
            *param_2 = (int)local_18;
            *(undefined1 **)(param_1 + 0x34) = local_10;
            FUN_0040a9d4(param_1,(int)param_2,-3);
            return;
          }
          *puVar2 = 7;
        }
      }
      else {
        puVar2[2] = uVar3 & 0xf;
        puVar2[1] = *(undefined4 *)(pbVar4 + 4);
        *puVar2 = 2;
      }
      break;
    case 2:
      uVar3 = puVar2[2];
      for (; local_1c < uVar3; local_1c = local_1c + 8) {
        if (local_14 == 0) {
          *(uint *)(param_1 + 0x20) = local_20;
          *(uint *)(param_1 + 0x1c) = local_1c;
          param_2[1] = 0;
          param_2[2] = (int)(local_18 + (param_2[2] - *param_2));
          *param_2 = (int)local_18;
          *(undefined1 **)(param_1 + 0x34) = local_10;
          FUN_0040a9d4(param_1,(int)param_2,local_30);
          return;
        }
        local_30 = 0;
        local_14 = local_14 - 1;
        local_20 = local_20 | (uint)*local_18 << ((byte)local_1c & 0x1f);
        local_18 = local_18 + 1;
      }
      puVar2[1] = puVar2[1] + (*(uint *)(&DAT_0040e6c4 + uVar3 * 4) & local_20);
      local_20 = local_20 >> ((byte)uVar3 & 0x1f);
      local_1c = local_1c - uVar3;
      puVar2[3] = (uint)*(byte *)((int)puVar2 + 0x11);
      puVar2[2] = puVar2[6];
      *puVar2 = 3;
    case 3:
      for (; local_1c < (uint)puVar2[3]; local_1c = local_1c + 8) {
        if (local_14 == 0) {
          *(uint *)(param_1 + 0x20) = local_20;
          *(uint *)(param_1 + 0x1c) = local_1c;
          param_2[1] = 0;
          param_2[2] = (int)(local_18 + (param_2[2] - *param_2));
          *param_2 = (int)local_18;
          *(undefined1 **)(param_1 + 0x34) = local_10;
          FUN_0040a9d4(param_1,(int)param_2,local_30);
          return;
        }
        local_30 = 0;
        local_14 = local_14 - 1;
        local_20 = local_20 | (uint)*local_18 << ((byte)local_1c & 0x1f);
        local_18 = local_18 + 1;
      }
      pbVar4 = (byte *)(puVar2[2] + (*(uint *)(&DAT_0040e6c4 + puVar2[3] * 4) & local_20) * 8);
      local_20 = local_20 >> (pbVar4[1] & 0x1f);
      local_1c = local_1c - pbVar4[1];
      bVar1 = *pbVar4;
      if ((bVar1 & 0x10) == 0) {
        if ((bVar1 & 0x40) != 0) {
          *puVar2 = 9;
          param_2[6] = (int)s_invalid_distance_code_0040e6ac;
          *(uint *)(param_1 + 0x20) = local_20;
          *(uint *)(param_1 + 0x1c) = local_1c;
          param_2[1] = local_14;
          param_2[2] = (int)(local_18 + (param_2[2] - *param_2));
          *param_2 = (int)local_18;
          *(undefined1 **)(param_1 + 0x34) = local_10;
          FUN_0040a9d4(param_1,(int)param_2,-3);
          return;
        }
        puVar2[3] = (uint)bVar1;
        puVar2[2] = pbVar4 + *(int *)(pbVar4 + 4) * 8;
      }
      else {
        puVar2[2] = bVar1 & 0xf;
        puVar2[3] = *(undefined4 *)(pbVar4 + 4);
        *puVar2 = 4;
      }
      break;
    case 4:
      uVar3 = puVar2[2];
      for (; local_1c < uVar3; local_1c = local_1c + 8) {
        if (local_14 == 0) {
          *(uint *)(param_1 + 0x20) = local_20;
          *(uint *)(param_1 + 0x1c) = local_1c;
          param_2[1] = 0;
          param_2[2] = (int)(local_18 + (param_2[2] - *param_2));
          *param_2 = (int)local_18;
          *(undefined1 **)(param_1 + 0x34) = local_10;
          FUN_0040a9d4(param_1,(int)param_2,local_30);
          return;
        }
        local_30 = 0;
        local_14 = local_14 - 1;
        local_20 = local_20 | (uint)*local_18 << ((byte)local_1c & 0x1f);
        local_18 = local_18 + 1;
      }
      puVar2[3] = puVar2[3] + (*(uint *)(&DAT_0040e6c4 + uVar3 * 4) & local_20);
      local_20 = local_20 >> ((byte)uVar3 & 0x1f);
      local_1c = local_1c - uVar3;
      *puVar2 = 5;
    case 5:
      for (local_8 = local_10 + -puVar2[3]; local_8 < *(undefined1 **)(param_1 + 0x28);
          local_8 = local_8 + (*(int *)(param_1 + 0x2c) - *(int *)(param_1 + 0x28))) {
      }
      while (puVar2[1] != 0) {
        if (local_c == 0) {
          if ((local_10 == *(undefined1 **)(param_1 + 0x2c)) &&
             (*(int *)(param_1 + 0x30) != *(int *)(param_1 + 0x28))) {
            local_10 = *(undefined1 **)(param_1 + 0x28);
            if (local_10 < *(undefined1 **)(param_1 + 0x30)) {
              local_c = (*(int *)(param_1 + 0x30) - (int)local_10) - 1;
            }
            else {
              local_c = *(int *)(param_1 + 0x2c) - (int)local_10;
            }
          }
          if (local_c == 0) {
            *(undefined1 **)(param_1 + 0x34) = local_10;
            iVar5 = FUN_0040a9d4(param_1,(int)param_2,local_30);
            local_10 = *(undefined1 **)(param_1 + 0x34);
            if (local_10 < *(undefined1 **)(param_1 + 0x30)) {
              local_c = (*(int *)(param_1 + 0x30) - (int)local_10) - 1;
            }
            else {
              local_c = *(int *)(param_1 + 0x2c) - (int)local_10;
            }
            if ((local_10 == *(undefined1 **)(param_1 + 0x2c)) &&
               (*(int *)(param_1 + 0x30) != *(int *)(param_1 + 0x28))) {
              local_10 = *(undefined1 **)(param_1 + 0x28);
              if (local_10 < *(undefined1 **)(param_1 + 0x30)) {
                local_c = (*(int *)(param_1 + 0x30) - (int)local_10) - 1;
              }
              else {
                local_c = *(int *)(param_1 + 0x2c) - (int)local_10;
              }
            }
            if (local_c == 0) {
              *(uint *)(param_1 + 0x20) = local_20;
              *(uint *)(param_1 + 0x1c) = local_1c;
              param_2[1] = local_14;
              param_2[2] = (int)(local_18 + (param_2[2] - *param_2));
              *param_2 = (int)local_18;
              *(undefined1 **)(param_1 + 0x34) = local_10;
              FUN_0040a9d4(param_1,(int)param_2,iVar5);
              return;
            }
          }
        }
        local_30 = 0;
        *local_10 = *local_8;
        local_8 = local_8 + 1;
        local_10 = local_10 + 1;
        local_c = local_c - 1;
        if (local_8 == *(undefined1 **)(param_1 + 0x2c)) {
          local_8 = *(undefined1 **)(param_1 + 0x28);
        }
        puVar2[1] = puVar2[1] + -1;
      }
      *puVar2 = 0;
      break;
    case 6:
      goto switchD_00409d55_caseD_6;
    case 7:
      if (7 < local_1c) {
        local_1c = local_1c - 8;
        local_14 = local_14 + 1;
        local_18 = local_18 + -1;
      }
      *(undefined1 **)(param_1 + 0x34) = local_10;
      iVar5 = FUN_0040a9d4(param_1,(int)param_2,local_30);
      local_10 = *(undefined1 **)(param_1 + 0x34);
      if (*(int *)(param_1 + 0x30) == *(int *)(param_1 + 0x34)) {
        *puVar2 = 8;
switchD_00409d55_caseD_8:
        *(uint *)(param_1 + 0x20) = local_20;
        *(uint *)(param_1 + 0x1c) = local_1c;
        param_2[1] = local_14;
        param_2[2] = (int)(local_18 + (param_2[2] - *param_2));
        *param_2 = (int)local_18;
        *(undefined1 **)(param_1 + 0x34) = local_10;
        FUN_0040a9d4(param_1,(int)param_2,1);
      }
      else {
        *(uint *)(param_1 + 0x20) = local_20;
        *(uint *)(param_1 + 0x1c) = local_1c;
        param_2[1] = local_14;
        param_2[2] = (int)(local_18 + (param_2[2] - *param_2));
        *param_2 = (int)local_18;
        *(undefined1 **)(param_1 + 0x34) = local_10;
        FUN_0040a9d4(param_1,(int)param_2,iVar5);
      }
      return;
    case 8:
      goto switchD_00409d55_caseD_8;
    case 9:
      *(uint *)(param_1 + 0x20) = local_20;
      *(uint *)(param_1 + 0x1c) = local_1c;
      param_2[1] = local_14;
      param_2[2] = (int)(local_18 + (param_2[2] - *param_2));
      *param_2 = (int)local_18;
      *(undefined1 **)(param_1 + 0x34) = local_10;
      FUN_0040a9d4(param_1,(int)param_2,-3);
      return;
    default:
      *(uint *)(param_1 + 0x20) = local_20;
      *(uint *)(param_1 + 0x1c) = local_1c;
      param_2[1] = local_14;
      param_2[2] = (int)(local_18 + (param_2[2] - *param_2));
      *param_2 = (int)local_18;
      *(undefined1 **)(param_1 + 0x34) = local_10;
      FUN_0040a9d4(param_1,(int)param_2,-2);
      return;
    }
  } while( true );
switchD_00409d55_caseD_6:
  if (local_c == 0) {
    if ((local_10 == *(undefined1 **)(param_1 + 0x2c)) &&
       (*(int *)(param_1 + 0x30) != *(int *)(param_1 + 0x28))) {
      local_10 = *(undefined1 **)(param_1 + 0x28);
      if (local_10 < *(undefined1 **)(param_1 + 0x30)) {
        local_c = (*(int *)(param_1 + 0x30) - (int)local_10) - 1;
      }
      else {
        local_c = *(int *)(param_1 + 0x2c) - (int)local_10;
      }
    }
    if (local_c == 0) {
      *(undefined1 **)(param_1 + 0x34) = local_10;
      iVar5 = FUN_0040a9d4(param_1,(int)param_2,local_30);
      local_10 = *(undefined1 **)(param_1 + 0x34);
      if (local_10 < *(undefined1 **)(param_1 + 0x30)) {
        local_c = (*(int *)(param_1 + 0x30) - (int)local_10) - 1;
      }
      else {
        local_c = *(int *)(param_1 + 0x2c) - (int)local_10;
      }
      if ((local_10 == *(undefined1 **)(param_1 + 0x2c)) &&
         (*(int *)(param_1 + 0x30) != *(int *)(param_1 + 0x28))) {
        local_10 = *(undefined1 **)(param_1 + 0x28);
        if (local_10 < *(undefined1 **)(param_1 + 0x30)) {
          local_c = (*(int *)(param_1 + 0x30) - (int)local_10) - 1;
        }
        else {
          local_c = *(int *)(param_1 + 0x2c) - (int)local_10;
        }
      }
      if (local_c == 0) {
        *(uint *)(param_1 + 0x20) = local_20;
        *(uint *)(param_1 + 0x1c) = local_1c;
        param_2[1] = local_14;
        param_2[2] = (int)(local_18 + (param_2[2] - *param_2));
        *param_2 = (int)local_18;
        *(undefined1 **)(param_1 + 0x34) = local_10;
        FUN_0040a9d4(param_1,(int)param_2,iVar5);
        return;
      }
    }
  }
  local_30 = 0;
  *local_10 = *(undefined1 *)(puVar2 + 2);
  local_10 = local_10 + 1;
  local_c = local_c - 1;
  *puVar2 = 0;
  goto LAB_00409d46;
}



/* ==== FUN_0040a9b4 @ 0040a9b4 ==== 
 * signature: undefined __register FUN_0040a9b4(undefined4 param_1, int param_2)
 * body: 0040a9b4-0040a9d1
 */

void FUN_0040a9b4(undefined4 param_1,int param_2)

{
  (**(code **)(param_2 + 0x24))(*(undefined4 *)(param_2 + 0x28),param_1);
  return;
}



/* ==== FUN_0040a9d2 @ 0040a9d2 ==== 
 * signature: int __register FUN_0040a9d2(int param_1, int param_2, int param_3)
 * body: 0040a9d2-0040a9d3
 */

int FUN_0040a9d2(int param_1,int param_2,int param_3)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  uStack_c = *(int *)(param_2 + 0xc);
  uVar1 = *(uint *)(param_1 + 0x30);
  if (*(uint *)(param_1 + 0x34) < uVar1) {
    iVar3 = *(int *)(param_1 + 0x2c);
  }
  else {
    iVar3 = *(int *)(param_1 + 0x34);
  }
  uStack_10 = iVar3 - uVar1;
  if (*(uint *)(param_2 + 0x10) < uStack_10) {
    uStack_10 = *(uint *)(param_2 + 0x10);
  }
  uStack_14 = param_3;
  if ((uStack_10 != 0) && (param_3 == -5)) {
    uStack_14 = 0;
  }
  *(int *)(param_2 + 0x10) = *(int *)(param_2 + 0x10) - uStack_10;
  *(int *)(param_2 + 0x14) = *(int *)(param_2 + 0x14) + uStack_10;
  if (*(int *)(param_1 + 0x38) != 0) {
    uVar2 = (**(code **)(param_1 + 0x38))(*(undefined4 *)(param_1 + 0x3c),uVar1,uStack_10);
    *(undefined4 *)(param_1 + 0x3c) = uVar2;
    *(undefined4 *)(param_2 + 0x30) = uVar2;
  }
  FUN_00406a3c();
  uStack_c = uStack_c + uStack_10;
  uStack_8 = uVar1 + uStack_10;
  if (*(int *)(param_1 + 0x2c) == uStack_8) {
    uStack_8 = *(int *)(param_1 + 0x28);
    if (*(int *)(param_1 + 0x2c) == *(int *)(param_1 + 0x34)) {
      *(undefined4 *)(param_1 + 0x34) = *(undefined4 *)(param_1 + 0x28);
    }
    uStack_10 = *(int *)(param_1 + 0x34) - uStack_8;
    if (*(uint *)(param_2 + 0x10) < uStack_10) {
      uStack_10 = *(uint *)(param_2 + 0x10);
    }
    if ((uStack_10 != 0) && (uStack_14 == -5)) {
      uStack_14 = 0;
    }
    *(int *)(param_2 + 0x10) = *(int *)(param_2 + 0x10) - uStack_10;
    *(int *)(param_2 + 0x14) = *(int *)(param_2 + 0x14) + uStack_10;
    if (*(int *)(param_1 + 0x38) != 0) {
      uVar2 = (**(code **)(param_1 + 0x38))(*(undefined4 *)(param_1 + 0x3c),uStack_8,uStack_10);
      *(undefined4 *)(param_1 + 0x3c) = uVar2;
      *(undefined4 *)(param_2 + 0x30) = uVar2;
    }
    FUN_00406a3c();
    uStack_c = uStack_c + uStack_10;
    uStack_8 = uStack_8 + uStack_10;
  }
  *(int *)(param_2 + 0xc) = uStack_c;
  *(int *)(param_1 + 0x30) = uStack_8;
  return uStack_14;
}



/* ==== FUN_0040a9d4 @ 0040a9d4 ==== 
 * signature: int __register FUN_0040a9d4(int param_1, int param_2, int param_3)
 * body: 0040a9d4-0040ab9f
 */

int FUN_0040a9d4(int param_1,int param_2,int param_3)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_c = *(int *)(param_2 + 0xc);
  uVar1 = *(uint *)(param_1 + 0x30);
  if (*(uint *)(param_1 + 0x34) < uVar1) {
    iVar3 = *(int *)(param_1 + 0x2c);
  }
  else {
    iVar3 = *(int *)(param_1 + 0x34);
  }
  local_10 = iVar3 - uVar1;
  if (*(uint *)(param_2 + 0x10) < local_10) {
    local_10 = *(uint *)(param_2 + 0x10);
  }
  local_14 = param_3;
  if ((local_10 != 0) && (param_3 == -5)) {
    local_14 = 0;
  }
  *(int *)(param_2 + 0x10) = *(int *)(param_2 + 0x10) - local_10;
  *(int *)(param_2 + 0x14) = *(int *)(param_2 + 0x14) + local_10;
  if (*(int *)(param_1 + 0x38) != 0) {
    uVar2 = (**(code **)(param_1 + 0x38))(*(undefined4 *)(param_1 + 0x3c),uVar1,local_10);
    *(undefined4 *)(param_1 + 0x3c) = uVar2;
    *(undefined4 *)(param_2 + 0x30) = uVar2;
  }
  FUN_00406a3c();
  local_c = local_c + local_10;
  local_8 = uVar1 + local_10;
  if (*(int *)(param_1 + 0x2c) == local_8) {
    local_8 = *(int *)(param_1 + 0x28);
    if (*(int *)(param_1 + 0x2c) == *(int *)(param_1 + 0x34)) {
      *(undefined4 *)(param_1 + 0x34) = *(undefined4 *)(param_1 + 0x28);
    }
    local_10 = *(int *)(param_1 + 0x34) - local_8;
    if (*(uint *)(param_2 + 0x10) < local_10) {
      local_10 = *(uint *)(param_2 + 0x10);
    }
    if ((local_10 != 0) && (local_14 == -5)) {
      local_14 = 0;
    }
    *(int *)(param_2 + 0x10) = *(int *)(param_2 + 0x10) - local_10;
    *(int *)(param_2 + 0x14) = *(int *)(param_2 + 0x14) + local_10;
    if (*(int *)(param_1 + 0x38) != 0) {
      uVar2 = (**(code **)(param_1 + 0x38))(*(undefined4 *)(param_1 + 0x3c),local_8,local_10);
      *(undefined4 *)(param_1 + 0x3c) = uVar2;
      *(undefined4 *)(param_2 + 0x30) = uVar2;
    }
    FUN_00406a3c();
    local_c = local_c + local_10;
    local_8 = local_8 + local_10;
  }
  *(int *)(param_2 + 0xc) = local_c;
  *(int *)(param_1 + 0x30) = local_8;
  return local_14;
}



/* ==== FUN_0040aba0 @ 0040aba0 ==== 
 * signature: undefined4 __register FUN_0040aba0(int param_1, int param_2, int param_3, int * param_4, int param_5, int param_6)
 * body: 0040aba0-0040b138
 */

undefined4 FUN_0040aba0(int param_1,int param_2,int param_3,int *param_4,int param_5,int param_6)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  byte *local_44;
  int local_3c;
  uint local_30;
  byte *local_2c;
  uint local_28;
  byte *local_24;
  uint local_20;
  uint local_1c;
  uint local_18;
  byte *local_14;
  
  local_24 = (byte *)*param_4;
  local_28 = param_4[1];
  local_1c = *(uint *)(param_5 + 0x20);
  local_20 = *(uint *)(param_5 + 0x1c);
  local_2c = *(byte **)(param_5 + 0x34);
  if (local_2c < *(byte **)(param_5 + 0x30)) {
    local_30 = (*(int *)(param_5 + 0x30) - (int)local_2c) - 1;
  }
  else {
    local_30 = *(int *)(param_5 + 0x2c) - (int)local_2c;
  }
  uVar4 = *(uint *)(&DAT_0040e6c4 + param_1 * 4);
  uVar2 = *(uint *)(&DAT_0040e6c4 + param_2 * 4);
joined_r0x0040ac1c:
  for (; local_20 < 0x14; local_20 = local_20 + 8) {
    local_28 = local_28 - 1;
    local_1c = local_1c | (uint)*local_24 << ((byte)local_20 & 0x1f);
    local_24 = local_24 + 1;
  }
  local_14 = (byte *)((local_1c & uVar4) * 8 + param_3);
  local_18 = (uint)*local_14;
  if (local_18 != 0) {
LAB_0040ac83:
    local_1c = local_1c >> (local_14[1] & 0x1f);
    local_20 = local_20 - local_14[1];
    if ((local_18 & 0x10) == 0) goto LAB_0040af3d;
    local_18 = local_18 & 0xf;
    uVar5 = *(int *)(local_14 + 4) + (*(uint *)(&DAT_0040e6c4 + local_18 * 4) & local_1c);
    local_1c = local_1c >> (sbyte)local_18;
    for (local_20 = local_20 - local_18; local_20 < 0xf; local_20 = local_20 + 8) {
      local_28 = local_28 - 1;
      local_1c = local_1c | (uint)*local_24 << ((byte)local_20 & 0x1f);
      local_24 = local_24 + 1;
    }
    local_14 = (byte *)((local_1c & uVar2) * 8 + param_6);
    bVar1 = *local_14;
    while( true ) {
      local_18 = (uint)bVar1;
      local_1c = local_1c >> (local_14[1] & 0x1f);
      local_20 = local_20 - local_14[1];
      if ((bVar1 & 0x10) != 0) break;
      if ((bVar1 & 0x40) != 0) {
        param_4[6] = (int)s_invalid_distance_code_0040e708;
        uVar4 = param_4[1] - local_28;
        if (local_20 >> 3 < uVar4) {
          uVar4 = local_20 >> 3;
        }
        *(uint *)(param_5 + 0x20) = local_1c;
        *(uint *)(param_5 + 0x1c) = local_20 + uVar4 * -8;
        param_4[1] = local_28 + uVar4;
        param_4[2] = param_4[2] + (((int)local_24 - uVar4) - *param_4);
        *param_4 = (int)local_24 - uVar4;
        *(byte **)(param_5 + 0x34) = local_2c;
        return 0xfffffffd;
      }
      local_14 = local_14 +
                 (*(uint *)(&DAT_0040e6c4 + local_18 * 4) & local_1c) * 8 +
                 *(int *)(local_14 + 4) * 8;
      bVar1 = *local_14;
    }
    local_18 = local_18 & 0xf;
    for (; local_20 < local_18; local_20 = local_20 + 8) {
      local_28 = local_28 - 1;
      local_1c = local_1c | (uint)*local_24 << ((byte)local_20 & 0x1f);
      local_24 = local_24 + 1;
    }
    uVar3 = *(uint *)(&DAT_0040e6c4 + local_18 * 4) & local_1c;
    local_1c = local_1c >> (sbyte)local_18;
    local_20 = local_20 - local_18;
    local_30 = local_30 - uVar5;
    local_44 = local_2c + -(*(int *)(local_14 + 4) + uVar3);
    if (local_44 < *(byte **)(param_5 + 0x28)) {
      do {
        local_44 = local_44 + (*(int *)(param_5 + 0x2c) - *(int *)(param_5 + 0x28));
      } while (local_44 < *(byte **)(param_5 + 0x28));
      local_18 = *(int *)(param_5 + 0x2c) - (int)local_44;
      if (local_18 < uVar5) {
        local_3c = uVar5 - local_18;
        do {
          *local_2c = *local_44;
          local_44 = local_44 + 1;
          local_2c = local_2c + 1;
          local_18 = local_18 - 1;
        } while (local_18 != 0);
        local_44 = *(byte **)(param_5 + 0x28);
        do {
          *local_2c = *local_44;
          local_44 = local_44 + 1;
          local_2c = local_2c + 1;
          local_3c = local_3c + -1;
        } while (local_3c != 0);
      }
      else {
        *local_2c = *local_44;
        local_2c[1] = local_44[1];
        local_44 = local_44 + 2;
        local_2c = local_2c + 2;
        local_3c = uVar5 - 2;
        do {
          *local_2c = *local_44;
          local_44 = local_44 + 1;
          local_2c = local_2c + 1;
          local_3c = local_3c + -1;
        } while (local_3c != 0);
      }
    }
    else {
      *local_2c = *local_44;
      local_2c[1] = local_44[1];
      local_44 = local_44 + 2;
      local_2c = local_2c + 2;
      local_3c = uVar5 - 2;
      do {
        *local_2c = *local_44;
        local_44 = local_44 + 1;
        local_2c = local_2c + 1;
        local_3c = local_3c + -1;
      } while (local_3c != 0);
    }
    goto LAB_0040b0aa;
  }
  local_1c = local_1c >> (local_14[1] & 0x1f);
  local_20 = local_20 - local_14[1];
  *local_2c = local_14[4];
  local_2c = local_2c + 1;
  local_30 = local_30 - 1;
  goto LAB_0040b0aa;
LAB_0040af3d:
  if ((local_18 & 0x40) != 0) {
    if ((local_18 & 0x20) != 0) {
      uVar4 = param_4[1] - local_28;
      if (local_20 >> 3 < uVar4) {
        uVar4 = local_20 >> 3;
      }
      *(uint *)(param_5 + 0x20) = local_1c;
      *(uint *)(param_5 + 0x1c) = local_20 + uVar4 * -8;
      param_4[1] = local_28 + uVar4;
      param_4[2] = param_4[2] + (((int)local_24 - uVar4) - *param_4);
      *param_4 = (int)local_24 - uVar4;
      *(byte **)(param_5 + 0x34) = local_2c;
      return 1;
    }
    param_4[6] = (int)s_invalid_literal_length_code_0040e71e;
    uVar4 = param_4[1] - local_28;
    if (local_20 >> 3 < uVar4) {
      uVar4 = local_20 >> 3;
    }
    *(uint *)(param_5 + 0x20) = local_1c;
    *(uint *)(param_5 + 0x1c) = local_20 + uVar4 * -8;
    param_4[1] = local_28 + uVar4;
    param_4[2] = param_4[2] + (((int)local_24 - uVar4) - *param_4);
    *param_4 = (int)local_24 - uVar4;
    *(byte **)(param_5 + 0x34) = local_2c;
    return 0xfffffffd;
  }
  local_14 = local_14 +
             (*(uint *)(&DAT_0040e6c4 + local_18 * 4) & local_1c) * 8 + *(int *)(local_14 + 4) * 8;
  local_18 = (uint)*local_14;
  if (local_18 == 0) goto code_r0x0040af74;
  goto LAB_0040ac83;
code_r0x0040af74:
  local_1c = local_1c >> (local_14[1] & 0x1f);
  local_20 = local_20 - local_14[1];
  *local_2c = local_14[4];
  local_2c = local_2c + 1;
  local_30 = local_30 - 1;
LAB_0040b0aa:
  if ((local_30 < 0x102) || (local_28 < 10)) {
    uVar4 = param_4[1] - local_28;
    if (local_20 >> 3 < uVar4) {
      uVar4 = local_20 >> 3;
    }
    *(uint *)(param_5 + 0x20) = local_1c;
    *(uint *)(param_5 + 0x1c) = local_20 + uVar4 * -8;
    param_4[1] = local_28 + uVar4;
    param_4[2] = param_4[2] + (((int)local_24 - uVar4) - *param_4);
    *param_4 = (int)local_24 - uVar4;
    *(byte **)(param_5 + 0x34) = local_2c;
    return 0;
  }
  goto joined_r0x0040ac1c;
}



/* ==== FUN_0040b139 @ 0040b139 ==== 
 * signature: undefined __register FUN_0040b139(undefined4 * param_1, int * param_2, int param_3, int param_4)
 * body: 0040b139-0040b13b
 */

void FUN_0040b139(undefined4 *param_1,int *param_2,int param_3,int param_4)

{
  code *pcVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_2c;
  code *pcStack_28;
  code *pcStack_24;
  undefined4 *puStack_14;
  uint uStack_10;
  int iStack_c;
  int *piStack_8;
  
  pcStack_24 = (code *)&stack0xfffffffc;
  puStack_14 = (undefined4 *)0x0;
  pcStack_28 = thunk_FUN_00402de0;
  uStack_2c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_2c;
  iVar3 = param_4;
  pcVar1 = (code *)&stack0xfffffffc;
  iStack_c = param_3;
  piStack_8 = param_2;
  if (0 < param_4) {
    do {
      FUN_00406ffc(param_1,&uStack_10,4);
      FUN_0040325c((int *)&puStack_14,(undefined4 *)0x0,uStack_10);
      if (uStack_10 != 0) {
        puVar2 = (undefined4 *)FUN_00403428((int *)&puStack_14);
        FUN_00406ffc(param_1,puVar2,uStack_10);
      }
      FUN_004031cc(param_2,puStack_14);
      param_2 = param_2 + 1;
      iVar3 = iVar3 + -1;
      pcVar1 = pcStack_24;
    } while (iVar3 != 0);
  }
  pcStack_24 = pcVar1;
  FUN_00406ffc(param_1,param_2,iStack_c + param_4 * -4);
  *in_FS_OFFSET = uStack_2c;
  pcStack_24 = FUN_0040b1e1;
  pcStack_28 = (code *)0x40b1d9;
  FUN_0040317c((int *)&puStack_14);
  return;
}



/* ==== FUN_0040b13c @ 0040b13c ==== 
 * signature: undefined __register FUN_0040b13c(undefined4 * param_1, int * param_2, int param_3, int param_4)
 * body: 0040b13c-0040b1d9
 */

void FUN_0040b13c(undefined4 *param_1,int *param_2,int param_3,int param_4)

{
  code *pcVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_2c;
  code *pcStack_28;
  code *pcStack_24;
  undefined4 *local_14;
  uint local_10;
  int local_c;
  int *local_8;
  
  pcStack_24 = (code *)&stack0xfffffffc;
  local_14 = (undefined4 *)0x0;
  pcStack_28 = thunk_FUN_00402de0;
  uStack_2c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_2c;
  iVar3 = param_4;
  pcVar1 = (code *)&stack0xfffffffc;
  local_c = param_3;
  local_8 = param_2;
  if (0 < param_4) {
    do {
      FUN_00406ffc(param_1,&local_10,4);
      FUN_0040325c((int *)&local_14,(undefined4 *)0x0,local_10);
      if (local_10 != 0) {
        puVar2 = (undefined4 *)FUN_00403428((int *)&local_14);
        FUN_00406ffc(param_1,puVar2,local_10);
      }
      FUN_004031cc(param_2,local_14);
      param_2 = param_2 + 1;
      iVar3 = iVar3 + -1;
      pcVar1 = pcStack_24;
    } while (iVar3 != 0);
  }
  pcStack_24 = pcVar1;
  FUN_00406ffc(param_1,param_2,local_c + param_4 * -4);
  *in_FS_OFFSET = uStack_2c;
  pcStack_24 = FUN_0040b1e1;
  pcStack_28 = (code *)0x40b1d9;
  FUN_0040317c((int *)&local_14);
  return;
}



/* ==== thunk_FUN_00402de0 @ 0040b1da ==== 
 * signature: undefined4 __register thunk_FUN_00402de0(void)
 * body: 0040b1da-0040b1de
 * thunk to: FUN_00402de0
 */

undefined4 thunk_FUN_00402de0(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402de0();
  return uVar1;
}



/* ==== FUN_0040b1df @ 0040b1df ==== 
 * signature: undefined __register FUN_0040b1df(void)
 * body: 0040b1df-0040b1e0
 */

void FUN_0040b1df(void)

{
  int unaff_EBP;
  
  FUN_0040317c((int *)(unaff_EBP + -0x10));
  return;
}



/* ==== FUN_0040b1e1 @ 0040b1e1 ==== 
 * signature: undefined __register FUN_0040b1e1(void)
 * body: 0040b1e1-0040b1e9
 */

void FUN_0040b1e1(void)

{
  return;
}



/* ==== FUN_0040b1ea @ 0040b1ea ==== 
 * signature: undefined __register FUN_0040b1ea(LPCSTR param_1)
 * body: 0040b1ea-0040b1eb
 */

void FUN_0040b1ea(LPCSTR param_1)

{
  LPCSTR lpFileName;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_34;
  undefined4 uStack_28;
  code *pcStack_24;
  undefined1 *puStack_20;
  undefined *puStack_10;
  UINT UStack_c;
  DWORD DStack_8;
  
  puStack_20 = &stack0xfffffffc;
  puStack_10 = (undefined *)0x0;
  pcStack_24 = thunk_FUN_00402de0;
  uStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_28;
  UStack_c = SetErrorMode(1);
  uStack_34 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_34;
  FUN_0040b4f4(param_1,(int *)&puStack_10);
  lpFileName = FUN_0040341c(puStack_10);
  DStack_8 = GetFileAttributesA(lpFileName);
  *in_FS_OFFSET = uStack_34;
  uStack_34 = 0x40b253;
  SetErrorMode(UStack_c);
  return;
}



/* ==== FUN_0040b1ec @ 0040b1ec ==== 
 * signature: undefined __register FUN_0040b1ec(LPCSTR param_1)
 * body: 0040b1ec-0040b253
 */

void FUN_0040b1ec(LPCSTR param_1)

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
  pcStack_24 = thunk_FUN_00402de0;
  uStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_28;
  local_c = SetErrorMode(1);
  uStack_34 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_34;
  FUN_0040b4f4(param_1,(int *)&local_10);
  lpFileName = FUN_0040341c(local_10);
  local_8 = GetFileAttributesA(lpFileName);
  *in_FS_OFFSET = uStack_34;
  uStack_34 = 0x40b253;
  SetErrorMode(local_c);
  return;
}



/* ==== thunk_FUN_00402de0 @ 0040b254 ==== 
 * signature: undefined4 __register thunk_FUN_00402de0(void)
 * body: 0040b254-0040b258
 * thunk to: FUN_00402de0
 */

undefined4 thunk_FUN_00402de0(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402de0();
  return uVar1;
}



/* ==== FUN_0040b259 @ 0040b259 ==== 
 * signature: undefined __register FUN_0040b259(void)
 * body: 0040b259-0040b25a
 */

void FUN_0040b259(void)

{
  int unaff_EBP;
  
  SetErrorMode(*(UINT *)(unaff_EBP + -8));
  return;
}



/* ==== FUN_0040b25b @ 0040b25b ==== 
 * signature: undefined __register FUN_0040b25b(void)
 * body: 0040b25b-0040b270
 */

void FUN_0040b25b(void)

{
  int unaff_EBP;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_00000000;
  undefined4 uStack00000004;
  code *pcStack00000008;
  
  *in_FS_OFFSET = in_stack_00000000;
  pcStack00000008 = FUN_0040b278;
  uStack00000004 = 0x40b270;
  FUN_0040317c((int *)(unaff_EBP + -0xc));
  return;
}



/* ==== thunk_FUN_00402de0 @ 0040b271 ==== 
 * signature: undefined4 __register thunk_FUN_00402de0(void)
 * body: 0040b271-0040b275
 * thunk to: FUN_00402de0
 */

undefined4 thunk_FUN_00402de0(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402de0();
  return uVar1;
}



/* ==== FUN_0040b276 @ 0040b276 ==== 
 * signature: undefined __register FUN_0040b276(void)
 * body: 0040b276-0040b277
 */

void FUN_0040b276(void)

{
  int unaff_EBP;
  
  FUN_0040317c((int *)(unaff_EBP + -0xc));
  return;
}



/* ==== FUN_0040b278 @ 0040b278 ==== 
 * signature: undefined4 __register FUN_0040b278(void)
 * body: 0040b278-0040b281
 */

undefined4 FUN_0040b278(void)

{
  int unaff_EBP;
  
  return *(undefined4 *)(unaff_EBP + -4);
}



/* ==== FUN_0040b282 @ 0040b282 ==== 
 * signature: undefined4 __register FUN_0040b282(LPCSTR param_1)
 * body: 0040b282-0040b283
 */

undefined4 FUN_0040b282(LPCSTR param_1)

{
  uint uVar1;
  
  uVar1 = FUN_0040b1ec(param_1);
  if ((uVar1 != 0xffffffff) && ((uVar1 & 0x10) != 0)) {
    return CONCAT31((int3)(uVar1 >> 8),1);
  }
  return 0;
}



/* ==== FUN_0040b284 @ 0040b284 ==== 
 * signature: undefined4 __register FUN_0040b284(LPCSTR param_1)
 * body: 0040b284-0040b297
 */

undefined4 FUN_0040b284(LPCSTR param_1)

{
  uint uVar1;
  
  uVar1 = FUN_0040b1ec(param_1);
  if ((uVar1 != 0xffffffff) && ((uVar1 & 0x10) != 0)) {
    return CONCAT31((int3)(uVar1 >> 8),1);
  }
  return 0;
}



/* ==== FUN_0040b298 @ 0040b298 ==== 
 * signature: undefined4 __register FUN_0040b298(LPCSTR param_1)
 * body: 0040b298-0040b2a7
 */

undefined4 FUN_0040b298(LPCSTR param_1)

{
  int iVar1;
  
  iVar1 = FUN_0040b1ec(param_1);
  return CONCAT31((int3)((uint)(iVar1 + 1) >> 8),iVar1 + 1 != 0);
}



/* ==== FUN_0040b2a8 @ 0040b2a8 ==== 
 * signature: undefined __register FUN_0040b2a8(undefined * param_1, int * param_2)
 * body: 0040b2a8-0040b2f7
 */

void FUN_0040b2a8(undefined *param_1,int *param_2)

{
  bool bVar1;
  DWORD DVar2;
  LPSTR lpBuffer;
  LPCSTR lpName;
  
  FUN_004034f8(param_2,0xff);
  do {
    DVar2 = FUN_004032cc(*param_2);
    lpBuffer = FUN_0040341c((undefined *)*param_2);
    lpName = FUN_0040341c(param_1);
    DVar2 = GetEnvironmentVariableA(lpName,lpBuffer,DVar2);
    if (DVar2 == 0) {
      FUN_0040317c(param_2);
      return;
    }
    bVar1 = FUN_0040b6bc(param_2,DVar2);
  } while (!bVar1);
  return;
}



/* ==== FUN_0040b2f8 @ 0040b2f8 ==== 
 * signature: undefined __register FUN_0040b2f8(int * param_1)
 * body: 0040b2f8-0040b334
 */

void FUN_0040b2f8(int *param_1)

{
  char cVar1;
  bool bVar2;
  LPSTR pCVar3;
  
  pCVar3 = GetCommandLineA();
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
  FUN_0040329c(param_1,pCVar3);
  return;
}



/* ==== FUN_0040b335 @ 0040b335 ==== 
 * signature: byte * __register FUN_0040b335(byte * param_1, int * param_2)
 * body: 0040b335-0040b337
 */

byte * FUN_0040b335(byte *param_1,int *param_2)

{
  byte bVar1;
  uint uVar2;
  byte *pbVar3;
  byte *pbVar4;
  byte *apbStack_1008 [1024];
  
  pbVar3 = param_1;
  while( true ) {
    for (; (*pbVar3 != 0 && (*pbVar3 < 0x21)); pbVar3 = pbVar3 + 1) {
    }
    if ((*pbVar3 != 0x22) || (pbVar3[1] != 0x22)) break;
    pbVar3 = pbVar3 + 2;
  }
  uVar2 = 0;
  apbStack_1008[0] = param_1;
  while ((bVar1 = *pbVar3, 0x20 < bVar1 && ((int)uVar2 < 0x1000))) {
    pbVar4 = pbVar3;
    if (bVar1 == 0x22) {
      while( true ) {
        pbVar3 = pbVar4 + 1;
        bVar1 = *pbVar3;
        if ((bVar1 == 0) || (bVar1 == 0x22)) break;
        *(byte *)((int)apbStack_1008 + uVar2) = bVar1;
        uVar2 = uVar2 + 1;
        pbVar4 = pbVar3;
      }
      if (*pbVar3 != 0) {
        pbVar3 = pbVar4 + 2;
      }
    }
    else {
      *(byte *)((int)apbStack_1008 + uVar2) = bVar1;
      uVar2 = uVar2 + 1;
      pbVar3 = pbVar3 + 1;
    }
  }
  FUN_0040325c(param_2,apbStack_1008,uVar2);
  return pbVar3;
}



/* ==== FUN_0040b338 @ 0040b338 ==== 
 * signature: byte * __register FUN_0040b338(byte * param_1, int * param_2)
 * body: 0040b338-0040b3ad
 */

byte * FUN_0040b338(byte *param_1,int *param_2)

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
  FUN_0040325c(param_2,local_1008,uVar2);
  return pbVar3;
}



/* ==== FUN_0040b3ae @ 0040b3ae ==== 
 * signature: undefined __register FUN_0040b3ae(void)
 * body: 0040b3ae-0040b3af
 */

void FUN_0040b3ae(void)

{
  byte *pbVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_24;
  code *pcStack_20;
  code *pcStack_1c;
  int iStack_c;
  undefined *puStack_8;
  
  pcStack_1c = (code *)&stack0xfffffffc;
  puStack_8 = (undefined *)0x0;
  iStack_c = 0;
  pcStack_20 = thunk_FUN_00402de0;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  FUN_0040b2f8((int *)&puStack_8);
  pbVar1 = FUN_0040341c(puStack_8);
  do {
    pbVar1 = FUN_0040b338(pbVar1,&iStack_c);
  } while (iStack_c != 0);
  *in_FS_OFFSET = uStack_24;
  pcStack_1c = FUN_0040b413;
  pcStack_20 = (code *)0x40b40b;
  FUN_0040319c(&iStack_c,2);
  return;
}



/* ==== FUN_0040b3b0 @ 0040b3b0 ==== 
 * signature: undefined __register FUN_0040b3b0(void)
 * body: 0040b3b0-0040b40b
 */

void FUN_0040b3b0(void)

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
  pcStack_20 = thunk_FUN_00402de0;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  FUN_0040b2f8((int *)&local_8);
  pbVar1 = FUN_0040341c(local_8);
  do {
    pbVar1 = FUN_0040b338(pbVar1,&local_c);
  } while (local_c != 0);
  *in_FS_OFFSET = uStack_24;
  pcStack_1c = FUN_0040b413;
  pcStack_20 = (code *)0x40b40b;
  FUN_0040319c(&local_c,2);
  return;
}



/* ==== thunk_FUN_00402de0 @ 0040b40c ==== 
 * signature: undefined4 __register thunk_FUN_00402de0(void)
 * body: 0040b40c-0040b410
 * thunk to: FUN_00402de0
 */

undefined4 thunk_FUN_00402de0(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402de0();
  return uVar1;
}



/* ==== FUN_0040b411 @ 0040b411 ==== 
 * signature: undefined __register FUN_0040b411(void)
 * body: 0040b411-0040b412
 */

void FUN_0040b411(void)

{
  int unaff_EBP;
  
  FUN_0040319c((int *)(unaff_EBP + -8),2);
  return;
}



/* ==== FUN_0040b413 @ 0040b413 ==== 
 * signature: undefined __register FUN_0040b413(void)
 * body: 0040b413-0040b41b
 */

void FUN_0040b413(void)

{
  return;
}



/* ==== FUN_0040b41c @ 0040b41c ==== 
 * signature: undefined __register FUN_0040b41c(int param_1, int * param_2)
 * body: 0040b41c-0040b4a6
 */

void FUN_0040b41c(int param_1,int *param_2)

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
  pcStack_120 = thunk_FUN_00402de0;
  uStack_124 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_124;
  if (param_1 == 0) {
    pcStack_11c = (code *)&stack0xfffffffc;
    DVar1 = GetModuleFileNameA((HMODULE)0x0,local_10c,0x104);
    FUN_0040325c(param_2,(undefined4 *)local_10c,DVar1);
  }
  else {
    FUN_0040b2f8((int *)&local_8);
    pbVar2 = FUN_0040341c(local_8);
    while( true ) {
      pbVar2 = FUN_0040b338(pbVar2,param_2);
      if ((param_1 == 1) || (*param_2 == 0)) break;
      param_1 = param_1 + -1;
    }
  }
  *in_FS_OFFSET = uStack_124;
  pcStack_11c = FUN_0040b4ae;
  pcStack_120 = (code *)0x40b4a6;
  FUN_0040317c((int *)&local_8);
  return;
}



/* ==== thunk_FUN_00402de0 @ 0040b4a7 ==== 
 * signature: undefined4 __register thunk_FUN_00402de0(void)
 * body: 0040b4a7-0040b4ab
 * thunk to: FUN_00402de0
 */

undefined4 thunk_FUN_00402de0(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402de0();
  return uVar1;
}



/* ==== FUN_0040b4ac @ 0040b4ac ==== 
 * signature: undefined __register FUN_0040b4ac(void)
 * body: 0040b4ac-0040b4ad
 */

void FUN_0040b4ac(void)

{
  int unaff_EBP;
  
  FUN_0040317c((int *)(unaff_EBP + -4));
  return;
}



/* ==== FUN_0040b4ae @ 0040b4ae ==== 
 * signature: undefined __register FUN_0040b4ae(void)
 * body: 0040b4ae-0040b4b4
 */

void FUN_0040b4ae(void)

{
  return;
}



/* ==== FUN_0040b4b5 @ 0040b4b5 ==== 
 * signature: undefined __register FUN_0040b4b5(int param_1, int * param_2)
 * body: 0040b4b5-0040b4b7
 */

void FUN_0040b4b5(int param_1,int *param_2)

{
  LPSTR pCVar1;
  
  FUN_00403210(param_2,param_1);
  if (*param_2 != 0) {
    pCVar1 = FUN_004068ec((LPCSTR)*param_2);
    if (*pCVar1 != '\\') {
      FUN_004032d4(param_2,(undefined4 *)(DelphiMetadata_0040b4e8 + 8));
    }
  }
  return;
}



/* ==== FUN_0040b4b8 @ 0040b4b8 ==== 
 * signature: undefined __register FUN_0040b4b8(int param_1, int * param_2)
 * body: 0040b4b8-0040b4e6
 */

void FUN_0040b4b8(int param_1,int *param_2)

{
  LPSTR pCVar1;
  
  FUN_00403210(param_2,param_1);
  if (*param_2 != 0) {
    pCVar1 = FUN_004068ec((LPCSTR)*param_2);
    if (*pCVar1 != '\\') {
      FUN_004032d4(param_2,(undefined4 *)(DelphiMetadata_0040b4e8 + 8));
    }
  }
  return;
}



/* ==== FUN_0040b4f4 @ 0040b4f4 ==== 
 * signature: undefined __register FUN_0040b4f4(LPCSTR param_1, int * param_2)
 * body: 0040b4f4-0040b53f
 */

void FUN_0040b4f4(LPCSTR param_1,int *param_2)

{
  int iVar1;
  LPSTR pCVar2;
  
  FUN_00403210(param_2,(int)param_1);
  iVar1 = FUN_004032cc(*param_2);
  if (1 < iVar1) {
    pCVar2 = CharPrevA(param_1,param_1 + iVar1);
    if (*pCVar2 == '\\') {
      pCVar2 = CharPrevA(param_1,pCVar2);
      if (*pCVar2 != ':') {
        FUN_004034f8(param_2,iVar1 - 1);
      }
    }
  }
  return;
}



/* ==== FUN_0040b540 @ 0040b540 ==== 
 * signature: undefined __register FUN_0040b540(int param_1, int * param_2)
 * body: 0040b540-0040b589
 */

void FUN_0040b540(int param_1,int *param_2)

{
  char *pcVar1;
  LPSTR pCVar2;
  
  FUN_00404e3c(param_1,param_2);
  pcVar1 = FUN_00406938(' ',(LPCSTR)*param_2);
  if (pcVar1 != (char *)0x0) {
    if ((*(char *)*param_2 == '\"') && (pCVar2 = FUN_004068ec((LPCSTR)*param_2), *pCVar2 == '\"')) {
      return;
    }
    FUN_00403318(param_2,3);
  }
  return;
}



/* ==== FUN_0040b598 @ 0040b598 ==== 
 * signature: undefined __register FUN_0040b598(int * param_1)
 * body: 0040b598-0040b5c0
 */

void FUN_0040b598(int *param_1)

{
  CHAR local_108 [260];
  
  GetWindowsDirectoryA(local_108,0x104);
  FUN_00405014(local_108,param_1);
  return;
}



/* ==== FUN_0040b5c1 @ 0040b5c1 ==== 
 * signature: undefined __register FUN_0040b5c1(int * param_1)
 * body: 0040b5c1-0040b5c3
 */

void FUN_0040b5c1(int *param_1)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_24;
  code *pcStack_20;
  code *pcStack_1c;
  int iStack_c;
  int iStack_8;
  
  pcStack_1c = (code *)&stack0xfffffffc;
  iStack_8 = 0;
  iStack_c = 0;
  pcStack_20 = thunk_FUN_00402de0;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  FUN_0040b2a8(DelphiMetadata_0040b68c + 8,param_1);
  if (*param_1 != 0) {
    uVar1 = FUN_0040b284((LPCSTR)*param_1);
    if ((char)uVar1 != '\0') goto LAB_0040b642;
  }
  FUN_0040b2a8(DelphiMetadata_0040b68c + 0x14,param_1);
  if (*param_1 != 0) {
    uVar1 = FUN_0040b284((LPCSTR)*param_1);
    if ((char)uVar1 != '\0') goto LAB_0040b642;
  }
  if (DAT_0040d07c == 2) {
    FUN_0040b2a8(DelphiMetadata_0040b6a8 + 8,param_1);
    if (*param_1 != 0) {
      uVar1 = FUN_0040b284((LPCSTR)*param_1);
      if ((char)uVar1 != '\0') goto LAB_0040b642;
    }
  }
  FUN_0040b598(param_1);
LAB_0040b642:
  FUN_00404f0c((undefined *)*param_1,&iStack_c);
  FUN_0040b4b8(iStack_c,&iStack_8);
  FUN_00403210(param_1,iStack_8);
  *in_FS_OFFSET = uStack_24;
  pcStack_1c = FUN_0040b683;
  pcStack_20 = (code *)0x40b67b;
  FUN_0040319c(&iStack_c,2);
  return;
}



/* ==== FUN_0040b5c4 @ 0040b5c4 ==== 
 * signature: undefined __register FUN_0040b5c4(int * param_1)
 * body: 0040b5c4-0040b67b
 */

void FUN_0040b5c4(int *param_1)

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
  pcStack_20 = thunk_FUN_00402de0;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  FUN_0040b2a8(DelphiMetadata_0040b68c + 8,param_1);
  if (*param_1 != 0) {
    uVar1 = FUN_0040b284((LPCSTR)*param_1);
    if ((char)uVar1 != '\0') goto LAB_0040b642;
  }
  FUN_0040b2a8(DelphiMetadata_0040b68c + 0x14,param_1);
  if (*param_1 != 0) {
    uVar1 = FUN_0040b284((LPCSTR)*param_1);
    if ((char)uVar1 != '\0') goto LAB_0040b642;
  }
  if (DAT_0040d07c == 2) {
    FUN_0040b2a8(DelphiMetadata_0040b6a8 + 8,param_1);
    if (*param_1 != 0) {
      uVar1 = FUN_0040b284((LPCSTR)*param_1);
      if ((char)uVar1 != '\0') goto LAB_0040b642;
    }
  }
  FUN_0040b598(param_1);
LAB_0040b642:
  FUN_00404f0c((undefined *)*param_1,&local_c);
  FUN_0040b4b8(local_c,&local_8);
  FUN_00403210(param_1,local_8);
  *in_FS_OFFSET = uStack_24;
  pcStack_1c = FUN_0040b683;
  pcStack_20 = (code *)0x40b67b;
  FUN_0040319c(&local_c,2);
  return;
}



/* ==== thunk_FUN_00402de0 @ 0040b67c ==== 
 * signature: undefined4 __register thunk_FUN_00402de0(void)
 * body: 0040b67c-0040b680
 * thunk to: FUN_00402de0
 */

undefined4 thunk_FUN_00402de0(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402de0();
  return uVar1;
}



/* ==== FUN_0040b681 @ 0040b681 ==== 
 * signature: undefined __register FUN_0040b681(void)
 * body: 0040b681-0040b682
 */

void FUN_0040b681(void)

{
  int unaff_EBP;
  
  FUN_0040319c((int *)(unaff_EBP + -8),2);
  return;
}



/* ==== FUN_0040b683 @ 0040b683 ==== 
 * signature: undefined __register FUN_0040b683(void)
 * body: 0040b683-0040b689
 */

void FUN_0040b683(void)

{
  return;
}



/* ==== FUN_0040b6bc @ 0040b6bc ==== 
 * signature: bool __register FUN_0040b6bc(int * param_1, uint param_2)
 * body: 0040b6bc-0040b6dd
 */

bool FUN_0040b6bc(int *param_1,uint param_2)

{
  int iVar1;
  
  iVar1 = FUN_004032cc(*param_1);
  FUN_004034f8(param_1,param_2);
  return (int)param_2 < iVar1;
}



/* ==== FUN_0040b6de @ 0040b6de ==== 
 * signature: undefined __register FUN_0040b6de(HKEY param_1, LPCSTR param_2, int * param_3, DWORD param_4, DWORD param_5)
 * body: 0040b6de-0040b6df
 */

void FUN_0040b6de(HKEY param_1,LPCSTR param_2,int *param_3,DWORD param_4,DWORD param_5)

{
  LSTATUS LVar1;
  LPBYTE lpData;
  undefined4 *in_FS_OFFSET;
  DWORD *lpcbData;
  undefined4 uStack_2c;
  code *pcStack_28;
  code *pcStack_24;
  undefined4 *puStack_14;
  DWORD DStack_10;
  DWORD DStack_c;
  int *piStack_8;
  
  pcStack_24 = (code *)&stack0xfffffffc;
  puStack_14 = (undefined4 *)0x0;
  pcStack_28 = thunk_FUN_00402de0;
  uStack_2c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_2c;
  piStack_8 = param_3;
  LVar1 = RegQueryValueExA(param_1,param_2,(LPDWORD)0x0,&DStack_c,(LPBYTE)0x0,&DStack_10);
  if ((LVar1 == 0) && ((DStack_c == param_5 || (DStack_c == param_4)))) {
    if ((int)DStack_10 < 2) {
      FUN_0040317c(piStack_8);
    }
    else {
      FUN_004034f8((int *)&puStack_14,DStack_10 - 1);
      lpcbData = &DStack_10;
      lpData = (LPBYTE)FUN_00403428((int *)&puStack_14);
      LVar1 = RegQueryValueExA(param_1,param_2,(LPDWORD)0x0,(LPDWORD)0x0,lpData,lpcbData);
      if (LVar1 == 0) {
        FUN_004031cc(piStack_8,puStack_14);
      }
    }
  }
  *in_FS_OFFSET = uStack_2c;
  pcStack_24 = FUN_0040b790;
  pcStack_28 = (code *)0x40b788;
  FUN_0040317c((int *)&puStack_14);
  return;
}



/* ==== FUN_0040b6e0 @ 0040b6e0 ==== 
 * signature: undefined __register FUN_0040b6e0(HKEY param_1, LPCSTR param_2, int * param_3, DWORD param_4, DWORD param_5)
 * body: 0040b6e0-0040b788
 */

void FUN_0040b6e0(HKEY param_1,LPCSTR param_2,int *param_3,DWORD param_4,DWORD param_5)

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
  pcStack_28 = thunk_FUN_00402de0;
  uStack_2c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_2c;
  local_8 = param_3;
  LVar1 = RegQueryValueExA(param_1,param_2,(LPDWORD)0x0,&local_c,(LPBYTE)0x0,&local_10);
  if ((LVar1 == 0) && ((local_c == param_5 || (local_c == param_4)))) {
    if ((int)local_10 < 2) {
      FUN_0040317c(local_8);
    }
    else {
      FUN_004034f8((int *)&local_14,local_10 - 1);
      lpcbData = &local_10;
      lpData = (LPBYTE)FUN_00403428((int *)&local_14);
      LVar1 = RegQueryValueExA(param_1,param_2,(LPDWORD)0x0,(LPDWORD)0x0,lpData,lpcbData);
      if (LVar1 == 0) {
        FUN_004031cc(local_8,local_14);
      }
    }
  }
  *in_FS_OFFSET = uStack_2c;
  pcStack_24 = FUN_0040b790;
  pcStack_28 = (code *)0x40b788;
  FUN_0040317c((int *)&local_14);
  return;
}



/* ==== thunk_FUN_00402de0 @ 0040b789 ==== 
 * signature: undefined4 __register thunk_FUN_00402de0(void)
 * body: 0040b789-0040b78d
 * thunk to: FUN_00402de0
 */

undefined4 thunk_FUN_00402de0(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402de0();
  return uVar1;
}



/* ==== FUN_0040b78e @ 0040b78e ==== 
 * signature: undefined __register FUN_0040b78e(void)
 * body: 0040b78e-0040b78f
 */

void FUN_0040b78e(void)

{
  int unaff_EBP;
  
  FUN_0040317c((int *)(unaff_EBP + -0x10));
  return;
}



/* ==== FUN_0040b790 @ 0040b790 ==== 
 * signature: undefined __register FUN_0040b790(void)
 * body: 0040b790-0040b79a
 */

void FUN_0040b790(void)

{
  return;
}



/* ==== FUN_0040b79c @ 0040b79c ==== 
 * signature: undefined __register FUN_0040b79c(HKEY param_1, LPCSTR param_2, int * param_3)
 * body: 0040b79c-0040b7a5
 */

void FUN_0040b79c(HKEY param_1,LPCSTR param_2,int *param_3)

{
  FUN_0040b6e0(param_1,param_2,param_3,2,1);
  return;
}



/* ==== FUN_0040b7a6 @ 0040b7a6 ==== 
 * signature: undefined __register FUN_0040b7a6(void)
 * body: 0040b7a6-0040b7a7
 */

void FUN_0040b7a6(void)

{
  HMODULE hModule;
  FARPROC pFVar1;
  LSTATUS LVar2;
  undefined4 *in_FS_OFFSET;
  char *lpProcName;
  undefined4 uStack_2c;
  code *pcStack_28;
  code *pcStack_24;
  byte *pbStack_14;
  int iStack_10;
  undefined4 *puStack_c;
  HKEY pHStack_8;
  
  pcStack_24 = (code *)&stack0xfffffffc;
  pbStack_14 = (byte *)0x0;
  puStack_c = (undefined4 *)0x0;
  pcStack_28 = thunk_FUN_00402de0;
  uStack_2c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_2c;
  lpProcName = "GetUserDefaultUILanguage";
  hModule = GetModuleHandleA("kernel32.dll");
  pFVar1 = GetProcAddress(hModule,lpProcName);
  if (pFVar1 == (FARPROC)0x0) {
    if (DAT_0040d07c == 2) {
      LVar2 = RegOpenKeyExA((HKEY)0x80000003,".DEFAULT\\Control Panel\\International",0,1,&pHStack_8
                           );
      if (LVar2 == 0) {
        FUN_0040b79c(pHStack_8,"Locale",(int *)&puStack_c);
        RegCloseKey(pHStack_8);
      }
    }
    else {
      LVar2 = RegOpenKeyExA((HKEY)0x80000001,"Control Panel\\Desktop\\ResourceLocale",0,1,&pHStack_8
                           );
      if (LVar2 == 0) {
        FUN_0040b79c(pHStack_8,"",(int *)&puStack_c);
        RegCloseKey(pHStack_8);
      }
    }
    FUN_00403210((int *)&pbStack_14,0x40b94c);
    FUN_004032d4((int *)&pbStack_14,puStack_c);
    FUN_004027b4(pbStack_14,&iStack_10);
  }
  else {
    (*pFVar1)();
  }
  *in_FS_OFFSET = uStack_2c;
  pcStack_24 = FUN_0040b8b0;
  pcStack_28 = (code *)0x40b8a0;
  FUN_0040317c((int *)&pbStack_14);
  pcStack_28 = (code *)0x40b8a8;
  FUN_0040317c((int *)&puStack_c);
  return;
}



/* ==== FUN_0040b7a8 @ 0040b7a8 ==== 
 * signature: undefined __register FUN_0040b7a8(void)
 * body: 0040b7a8-0040b8a8
 */

void FUN_0040b7a8(void)

{
  HMODULE hModule;
  FARPROC pFVar1;
  LSTATUS LVar2;
  undefined4 *in_FS_OFFSET;
  char *lpProcName;
  undefined4 uStack_2c;
  code *pcStack_28;
  code *pcStack_24;
  byte *local_14;
  int local_10;
  undefined4 *local_c;
  HKEY local_8;
  
  pcStack_24 = (code *)&stack0xfffffffc;
  local_14 = (byte *)0x0;
  local_c = (undefined4 *)0x0;
  pcStack_28 = thunk_FUN_00402de0;
  uStack_2c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_2c;
  lpProcName = "GetUserDefaultUILanguage";
  hModule = GetModuleHandleA("kernel32.dll");
  pFVar1 = GetProcAddress(hModule,lpProcName);
  if (pFVar1 == (FARPROC)0x0) {
    if (DAT_0040d07c == 2) {
      LVar2 = RegOpenKeyExA((HKEY)0x80000003,".DEFAULT\\Control Panel\\International",0,1,&local_8);
      if (LVar2 == 0) {
        FUN_0040b79c(local_8,"Locale",(int *)&local_c);
        RegCloseKey(local_8);
      }
    }
    else {
      LVar2 = RegOpenKeyExA((HKEY)0x80000001,"Control Panel\\Desktop\\ResourceLocale",0,1,&local_8);
      if (LVar2 == 0) {
        FUN_0040b79c(local_8,"",(int *)&local_c);
        RegCloseKey(local_8);
      }
    }
    FUN_00403210((int *)&local_14,0x40b94c);
    FUN_004032d4((int *)&local_14,local_c);
    FUN_004027b4(local_14,&local_10);
  }
  else {
    (*pFVar1)();
  }
  *in_FS_OFFSET = uStack_2c;
  pcStack_24 = FUN_0040b8b0;
  pcStack_28 = (code *)0x40b8a0;
  FUN_0040317c((int *)&local_14);
  pcStack_28 = (code *)0x40b8a8;
  FUN_0040317c((int *)&local_c);
  return;
}



/* ==== thunk_FUN_00402de0 @ 0040b8a9 ==== 
 * signature: undefined4 __register thunk_FUN_00402de0(void)
 * body: 0040b8a9-0040b8ad
 * thunk to: FUN_00402de0
 */

undefined4 thunk_FUN_00402de0(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402de0();
  return uVar1;
}



/* ==== FUN_0040b8ae @ 0040b8ae ==== 
 * signature: undefined __register FUN_0040b8ae(void)
 * body: 0040b8ae-0040b8af
 */

void FUN_0040b8ae(void)

{
  int unaff_EBP;
  
  FUN_0040317c((int *)(unaff_EBP + -0x10));
  FUN_0040317c((int *)(unaff_EBP + -8));
  return;
}



/* ==== FUN_0040b8b0 @ 0040b8b0 ==== 
 * signature: undefined __register FUN_0040b8b0(void)
 * body: 0040b8b0-0040b8b8
 */

void FUN_0040b8b0(void)

{
  return;
}



/* ==== FUN_0040b94e @ 0040b94e ==== 
 * signature: undefined __register FUN_0040b94e(char * param_1, int * param_2)
 * body: 0040b94e-0040b94f
 */

void FUN_0040b94e(char *param_1,int *param_2)

{
  byte *pbVar1;
  
  *param_1 = *param_1 + (char)param_1;
  FUN_00403210(param_2,(int)param_1);
  if (*param_2 != 0) {
    pbVar1 = (byte *)FUN_004068ec((LPCSTR)*param_2);
    if (0x2e < *pbVar1) {
      FUN_004032d4(param_2,(undefined4 *)(DelphiMetadata_0040b980 + 8));
    }
  }
  return;
}



/* ==== FUN_0040b950 @ 0040b950 ==== 
 * signature: undefined __register FUN_0040b950(int param_1, int * param_2)
 * body: 0040b950-0040b97e
 */

void FUN_0040b950(int param_1,int *param_2)

{
  byte *pbVar1;
  
  FUN_00403210(param_2,param_1);
  if (*param_2 != 0) {
    pbVar1 = (byte *)FUN_004068ec((LPCSTR)*param_2);
    if (0x2e < *pbVar1) {
      FUN_004032d4(param_2,(undefined4 *)(DelphiMetadata_0040b980 + 8));
    }
  }
  return;
}



/* ==== FUN_0040b9fc @ 0040b9fc ==== 
 * signature: undefined __register FUN_0040b9fc(char * param_1, int param_2, int param_3, int * param_4)
 * body: 0040b9fc-0040badc
 */

void FUN_0040b9fc(char *param_1,int param_2,int param_3,int *param_4)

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
  pcStack_28 = thunk_FUN_00402de0;
  uStack_2c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_2c;
  local_c = param_3;
  local_8 = param_2;
  FUN_0040317c(param_4);
  if (param_1 != (char *)0x0) {
    while( true ) {
      pcVar1 = FUN_00404fd0(param_1,'%');
      if (pcVar1 == (char *)0x0) break;
      pcVar3 = param_1;
      if (param_1 != pcVar1) {
        FUN_0040325c((int *)&local_10,(undefined4 *)param_1,(int)pcVar1 - (int)param_1);
        FUN_004032d4(param_4,local_10);
        pcVar3 = pcVar1;
      }
      pbVar2 = (byte *)(pcVar1 + 1);
      if ((*pbVar2 < 0x31) || (local_c + 0x31 < (int)(uint)*pbVar2)) {
        FUN_004032d4(param_4,(undefined4 *)(DelphiMetadata_0040baf0 + 8));
        param_1 = pcVar3 + 1;
        if (*pbVar2 == 0x25) {
          param_1 = pcVar3 + 2;
        }
      }
      else {
        FUN_004032d4(param_4,*(undefined4 **)(local_8 + -0xc4 + (uint)*pbVar2 * 4));
        param_1 = pcVar3 + 2;
      }
    }
    FUN_0040329c((int *)&local_14,param_1);
    FUN_004032d4(param_4,local_14);
  }
  *in_FS_OFFSET = uStack_2c;
  pcStack_24 = FUN_0040bae4;
  pcStack_28 = (code *)0x40badc;
  FUN_0040319c((int *)&local_14,2);
  return;
}



/* ==== thunk_FUN_00402de0 @ 0040badd ==== 
 * signature: undefined4 __register thunk_FUN_00402de0(void)
 * body: 0040badd-0040bae1
 * thunk to: FUN_00402de0
 */

undefined4 thunk_FUN_00402de0(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402de0();
  return uVar1;
}



/* ==== FUN_0040bae2 @ 0040bae2 ==== 
 * signature: undefined __register FUN_0040bae2(void)
 * body: 0040bae2-0040bae3
 */

void FUN_0040bae2(void)

{
  int unaff_EBP;
  
  FUN_0040319c((int *)(unaff_EBP + -0x10),2);
  return;
}



/* ==== FUN_0040bae4 @ 0040bae4 ==== 
 * signature: undefined __register FUN_0040bae4(void)
 * body: 0040bae4-0040baec
 */

void FUN_0040bae4(void)

{
  return;
}



/* ==== FUN_0040bafc @ 0040bafc ==== 
 * signature: undefined __register FUN_0040bafc(byte param_1, int param_2, int param_3, int * param_4)
 * body: 0040bafc-0040bb2b
 */

void FUN_0040bafc(byte param_1,int param_2,int param_3,int *param_4)

{
  char *pcVar1;
  
  pcVar1 = FUN_0040341c(*(undefined **)(&DAT_0040f980 + (uint)param_1 * 4));
  FUN_0040b9fc(pcVar1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_0040bb2c @ 0040bb2c ==== 
 * signature: undefined __register FUN_0040bb2c(byte param_1, undefined4 param_2, int * param_3)
 * body: 0040bb2c-0040bb4c
 */

void FUN_0040bb2c(byte param_1,undefined4 param_2,int *param_3)

{
  undefined4 local_10;
  
  local_10 = param_2;
  FUN_0040bafc(param_1,(int)&local_10,0,param_3);
  return;
}



/* ==== FUN_0040bb4d @ 0040bb4d ==== 
 * signature: undefined __register FUN_0040bb4d(void)
 * body: 0040bb4d-0040bb4f
 */

void FUN_0040bb4d(void)

{
  char cVar1;
  int *piVar2;
  
  cVar1 = -0x3e;
  piVar2 = (int *)&DAT_0040f980;
  do {
    FUN_0040317c(piVar2);
    piVar2 = piVar2 + 1;
    cVar1 = cVar1 + -1;
  } while (cVar1 != '\0');
  return;
}



/* ==== FUN_0040bb50 @ 0040bb50 ==== 
 * signature: undefined __register FUN_0040bb50(void)
 * body: 0040bb50-0040bb69
 */

void FUN_0040bb50(void)

{
  char cVar1;
  int *piVar2;
  
  cVar1 = -0x3e;
  piVar2 = (int *)&DAT_0040f980;
  do {
    FUN_0040317c(piVar2);
    piVar2 = piVar2 + 1;
    cVar1 = cVar1 + -1;
  } while (cVar1 != '\0');
  return;
}



/* ==== FUN_0040bb6a @ 0040bb6a ==== 
 * signature: undefined __register FUN_0040bb6a(undefined4 param_1, undefined4 param_2)
 * body: 0040bb6a-0040bb6b
 */

void FUN_0040bb6a(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_00405af0(0x404808,CONCAT31((int3)((uint)param_2 >> 8),1),
                       (undefined4 *)(DelphiMetadata_0040bb84 + 8));
  FUN_00402e98(iVar1);
  return;
}



/* ==== FUN_0040bb6c @ 0040bb6c ==== 
 * signature: undefined __register FUN_0040bb6c(undefined4 param_1, undefined4 param_2)
 * body: 0040bb6c-0040bb82
 */

void FUN_0040bb6c(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_00405af0(0x404808,CONCAT31((int3)((uint)param_2 >> 8),1),
                       (undefined4 *)(DelphiMetadata_0040bb84 + 8));
  FUN_00402e98(iVar1);
  return;
}



/* ==== FUN_0040bbd4 @ 0040bbd4 ==== 
 * signature: undefined __register FUN_0040bbd4(int * param_1, uint param_2)
 * body: 0040bbd4-0040bc7e
 */

void FUN_0040bbd4(int *param_1,uint param_2)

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
    piVar1 = FUN_0040270c(param_1,(int *)s_Inno_Setup_Messages__4_0_0a__0040e77c,0x40);
    uVar3 = extraout_EDX;
    if (bVar8) goto LAB_0040bbfa;
  }
  FUN_0040bb6c(piVar1,uVar3);
LAB_0040bbfa:
  uVar3 = param_1[0x11];
  if (((uVar3 != ~param_1[0x12]) || (param_2 != uVar3)) || (param_1[0x10] != 0xc2)) {
    FUN_0040bb6c(uVar3,~param_1[0x12]);
  }
  pbVar6 = (byte *)(param_1 + 0x14);
  pbVar7 = (byte *)((int)param_1 + param_1[0x11]);
  pbVar2 = (byte *)FUN_0040735c(pbVar6,(int)pbVar7 - (int)pbVar6);
  if ((pbVar2 != (byte *)param_1[0x13]) ||
     (pbVar2 = pbVar7, uVar4 = extraout_EDX_00, pbVar7[-1] != 0)) {
    pbVar2 = (byte *)FUN_0040bb6c(pbVar2,extraout_EDX_00);
    uVar4 = extraout_EDX_01;
  }
  cVar5 = -0x3e;
  piVar1 = (int *)&DAT_0040f980;
  do {
    if (pbVar7 <= pbVar6) {
      FUN_0040bb6c(pbVar2,uVar4);
    }
    uVar3 = FUN_00404f48((char *)pbVar6);
    pbVar2 = (byte *)FUN_0040325c(piVar1,(undefined4 *)pbVar6,uVar3);
    pbVar6 = pbVar6 + uVar3 + 1;
    piVar1 = piVar1 + 1;
    cVar5 = cVar5 + -1;
    uVar4 = extraout_EDX_02;
  } while (cVar5 != '\0');
  return;
}



/* ==== FUN_0040bc80 @ 0040bc80 ==== 
 * signature: undefined __register FUN_0040bc80(void)
 * body: 0040bc80-0040bc85
 */

void FUN_0040bc80(void)

{
  FUN_0040bb50();
  return;
}



/* ==== FUN_0040bc86 @ 0040bc86 ==== 
 * signature: undefined __register FUN_0040bc86(void)
 * body: 0040bc86-0040bc87
 */

void FUN_0040bc86(void)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  code *pcStack_18;
  undefined1 *puStack_14;
  
  puStack_14 = &stack0xfffffffc;
  pcStack_18 = thunk_FUN_00402de0;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  FUN_00403a0c((undefined4 *)&DAT_0040e7bc);
  *in_FS_OFFSET = uStack_1c;
  return;
}



/* ==== FUN_0040bc88 @ 0040bc88 ==== 
 * signature: undefined __register FUN_0040bc88(void)
 * body: 0040bc88-0040bcb3
 */

void FUN_0040bc88(void)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  code *pcStack_18;
  undefined1 *puStack_14;
  
  puStack_14 = &stack0xfffffffc;
  pcStack_18 = thunk_FUN_00402de0;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  FUN_00403a0c((undefined4 *)&DAT_0040e7bc);
  *in_FS_OFFSET = uStack_1c;
  return;
}



/* ==== thunk_FUN_00402de0 @ 0040bcb4 ==== 
 * signature: undefined4 __register thunk_FUN_00402de0(void)
 * body: 0040bcb4-0040bcb8
 * thunk to: FUN_00402de0
 */

undefined4 thunk_FUN_00402de0(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402de0();
  return uVar1;
}



/* ==== FUN_0040bcb9 @ 0040bcb9 ==== 
 * signature: undefined __register FUN_0040bcb9(void)
 * body: 0040bcb9-0040bcba
 */

void FUN_0040bcb9(void)

{
  return;
}



/* ==== FUN_0040bcbb @ 0040bcbb ==== 
 * signature: undefined __register FUN_0040bcbb(void)
 * body: 0040bcbb-0040bcbf
 */

void FUN_0040bcbb(void)

{
  return;
}



/* ==== FUN_0040bcc0 @ 0040bcc0 ==== 
 * signature: undefined __register FUN_0040bcc0(uint param_1, int * param_2)
 * body: 0040bcc0-0040bd23
 */

void FUN_0040bcc0(uint param_1,int *param_2)

{
  int iVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  code *pcStack_1c;
  code *pcStack_18;
  undefined4 *local_8;
  
  pcStack_18 = (code *)&stack0xfffffffc;
  local_8 = (undefined4 *)0x0;
  pcStack_1c = thunk_FUN_00402de0;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  FUN_0040317c(param_2);
  iVar1 = 5;
  do {
    FUN_0040328c((int *)&local_8,
                 (uint)(byte)s_0123456789ABCDEFGHIJKLMNOPQRSTUV_0040e7c8[param_1 & 0x1f]);
    FUN_0040349c(local_8,param_2,1);
    param_1 = param_1 >> 5;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  *in_FS_OFFSET = uStack_20;
  pcStack_18 = FUN_0040bd2b;
  pcStack_1c = (code *)0x40bd23;
  FUN_0040317c((int *)&local_8);
  return;
}



/* ==== thunk_FUN_00402de0 @ 0040bd24 ==== 
 * signature: undefined4 __register thunk_FUN_00402de0(void)
 * body: 0040bd24-0040bd28
 * thunk to: FUN_00402de0
 */

undefined4 thunk_FUN_00402de0(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402de0();
  return uVar1;
}



/* ==== FUN_0040bd29 @ 0040bd29 ==== 
 * signature: undefined __register FUN_0040bd29(void)
 * body: 0040bd29-0040bd2a
 */

void FUN_0040bd29(void)

{
  int unaff_EBP;
  
  FUN_0040317c((int *)(unaff_EBP + -4));
  return;
}



/* ==== FUN_0040bd2b @ 0040bd2b ==== 
 * signature: undefined __register FUN_0040bd2b(void)
 * body: 0040bd2b-0040bd30
 */

void FUN_0040bd2b(void)

{
  return;
}



/* ==== FUN_0040bd31 @ 0040bd31 ==== 
 * signature: undefined __register FUN_0040bd31(LPCSTR param_1, undefined4 param_2, int * param_3)
 * body: 0040bd31-0040bd33
 */

void FUN_0040bd31(LPCSTR param_1,undefined4 param_2,int *param_3)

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
  int iStack_14;
  undefined4 *puStack_10;
  undefined4 uStack_c;
  LPCSTR pCStack_8;
  
  puStack_10 = (undefined4 *)0x0;
  iStack_14 = 0;
  puStack_24 = (undefined1 *)0x40bd55;
  uStack_c = param_2;
  pCStack_8 = param_1;
  FUN_0040340c((int)param_1);
  pcStack_28 = thunk_FUN_00402de0;
  uStack_2c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_2c;
  puStack_24 = &stack0xfffffffc;
  FUN_0040b4b8((int)pCStack_8,(int *)&puStack_10);
  FUN_00403210((int *)&pCStack_8,(int)puStack_10);
  uVar1 = FUN_0040279c(0x2000000);
  uVar4 = uVar1;
  do {
    uVar4 = uVar4 + 1;
    if (0x1ffffff < (int)uVar4) {
      uVar4 = 0;
    }
    if (uVar1 == uVar4) {
      FUN_0040b4f4(pCStack_8,&iStack_14);
      FUN_0040bb2c(0x40,iStack_14,(int *)&puStack_10);
      iVar2 = FUN_00405af0(0x404808,CONCAT31((int3)((uint)extraout_EDX >> 8),1),puStack_10);
      FUN_00402e98(iVar2);
    }
    FUN_0040bcc0(uVar4,(int *)&puStack_10);
    uStack_2c = uStack_c;
    FUN_00403318(param_3,4);
    uVar3 = FUN_0040b298((LPCSTR)*param_3);
  } while ((char)uVar3 != '\0');
  *in_FS_OFFSET = uStack_2c;
  FUN_0040319c(&iStack_14,2);
  FUN_0040317c((int *)&pCStack_8);
  return;
}



/* ==== FUN_0040bd34 @ 0040bd34 ==== 
 * signature: undefined __register FUN_0040bd34(LPCSTR param_1, undefined4 param_2, int * param_3)
 * body: 0040bd34-0040be13
 */

void FUN_0040bd34(LPCSTR param_1,undefined4 param_2,int *param_3)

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
  puStack_24 = (undefined1 *)0x40bd55;
  local_c = param_2;
  local_8 = param_1;
  FUN_0040340c((int)param_1);
  pcStack_28 = thunk_FUN_00402de0;
  uStack_2c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_2c;
  puStack_24 = &stack0xfffffffc;
  FUN_0040b4b8((int)local_8,(int *)&local_10);
  FUN_00403210((int *)&local_8,(int)local_10);
  uVar1 = FUN_0040279c(0x2000000);
  uVar4 = uVar1;
  do {
    uVar4 = uVar4 + 1;
    if (0x1ffffff < (int)uVar4) {
      uVar4 = 0;
    }
    if (uVar1 == uVar4) {
      FUN_0040b4f4(local_8,&local_14);
      FUN_0040bb2c(0x40,local_14,(int *)&local_10);
      iVar2 = FUN_00405af0(0x404808,CONCAT31((int3)((uint)extraout_EDX >> 8),1),local_10);
      FUN_00402e98(iVar2);
    }
    FUN_0040bcc0(uVar4,(int *)&local_10);
    uStack_2c = local_c;
    FUN_00403318(param_3,4);
    uVar3 = FUN_0040b298((LPCSTR)*param_3);
  } while ((char)uVar3 != '\0');
  *in_FS_OFFSET = uStack_2c;
  FUN_0040319c(&local_14,2);
  FUN_0040317c((int *)&local_8);
  return;
}



/* ==== thunk_FUN_00402de0 @ 0040be14 ==== 
 * signature: undefined4 __register thunk_FUN_00402de0(void)
 * body: 0040be14-0040be18
 * thunk to: FUN_00402de0
 */

undefined4 thunk_FUN_00402de0(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402de0();
  return uVar1;
}



/* ==== FUN_0040be19 @ 0040be19 ==== 
 * signature: undefined __register FUN_0040be19(void)
 * body: 0040be19-0040be1a
 */

void FUN_0040be19(void)

{
  int unaff_EBP;
  
  FUN_0040319c((int *)(unaff_EBP + -0x10),2);
  FUN_0040317c((int *)(unaff_EBP + -4));
  return;
}



/* ==== FUN_0040be1b @ 0040be1b ==== 
 * signature: undefined __register FUN_0040be1b(void)
 * body: 0040be1b-0040be21
 */

void FUN_0040be1b(void)

{
  return;
}



/* ==== FUN_0040be33 @ 0040be33 ==== 
 * signature: undefined __register FUN_0040be33(void)
 * body: 0040be33-0040be37
 */

void FUN_0040be33(void)

{
  LPCSTR lpCaption;
  LPCSTR lpText;
  UINT uType;
  
  uType = 0x30;
  lpCaption = FUN_0040341c(DAT_0040fa7c);
  lpText = FUN_0040341c(DAT_0040fa74);
  MessageBoxA((HWND)0x0,lpText,lpCaption,uType);
  return;
}



/* ==== FUN_0040be38 @ 0040be38 ==== 
 * signature: undefined __register FUN_0040be38(void)
 * body: 0040be38-0040be57
 */

void FUN_0040be38(void)

{
  LPCSTR lpCaption;
  LPCSTR lpText;
  UINT uType;
  
  uType = 0x30;
  lpCaption = FUN_0040341c(DAT_0040fa7c);
  lpText = FUN_0040341c(DAT_0040fa74);
  MessageBoxA((HWND)0x0,lpText,lpCaption,uType);
  return;
}



/* ==== FUN_0040be58 @ 0040be58 ==== 
 * signature: undefined __register FUN_0040be58(void)
 * body: 0040be58-0040beda
 */

void FUN_0040be58(void)

{
  HANDLE ProcessHandle;
  BOOL BVar1;
  DWORD DVar2;
  HANDLE *TokenHandle;
  HANDLE local_14;
  undefined4 local_10;
  _LUID local_c;
  undefined4 local_4;
  
  TokenHandle = &local_14;
  if (DAT_0040d07c == 2) {
    DVar2 = 0x28;
    ProcessHandle = GetCurrentProcess();
    BVar1 = OpenProcessToken(ProcessHandle,DVar2,TokenHandle);
    if (BVar1 == 0) {
      FUN_0040be38();
      return;
    }
    LookupPrivilegeValueA((LPCSTR)0x0,"SeShutdownPrivilege",&local_c);
    local_10 = 1;
    local_4 = 2;
    func_0x0040be30();
    DVar2 = GetLastError();
    if (DVar2 != 0) {
      FUN_0040be38();
      return;
    }
  }
  BVar1 = ExitWindowsEx(2,0);
  if (BVar1 == 0) {
    FUN_0040be38();
  }
  return;
}



/* ==== FUN_0040bef0 @ 0040bef0 ==== 
 * signature: undefined __register FUN_0040bef0(undefined * param_1, int param_2)
 * body: 0040bef0-0040bf39
 */

void FUN_0040bef0(undefined *param_1,int param_2)

{
  LPCSTR lpFileName;
  BOOL BVar1;
  DWORD DVar2;
  int iVar3;
  
  if (-1 < param_2 + -1) {
    iVar3 = 0;
    do {
      if (iVar3 != 0) {
        Sleep(0xfa);
      }
      lpFileName = FUN_0040341c(param_1);
      BVar1 = DeleteFileA(lpFileName);
      if (BVar1 != 0) {
        return;
      }
      DVar2 = GetLastError();
      if (DVar2 == 2) {
        return;
      }
      DVar2 = GetLastError();
      if (DVar2 == 3) {
        return;
      }
      iVar3 = iVar3 + 1;
      param_2 = param_2 + -1;
    } while (param_2 != 0);
  }
  return;
}



/* ==== FUN_0040bf3a @ 0040bf3a ==== 
 * signature: undefined __register FUN_0040bf3a(uint param_1)
 * body: 0040bf3a-0040bf3b
 */

void FUN_0040bf3a(uint param_1)

{
  DWORD DVar1;
  int iVar2;
  undefined4 extraout_EDX;
  undefined4 *in_FS_OFFSET;
  undefined4 **ppuVar3;
  undefined4 uStack_34;
  code *pcStack_30;
  code *pcStack_2c;
  int iStack_1c;
  int iStack_18;
  undefined4 uStack_14;
  int iStack_10;
  int iStack_c;
  undefined4 *puStack_8;
  
  pcStack_2c = (code *)&stack0xfffffffc;
  puStack_8 = (undefined4 *)0x0;
  iStack_18 = 0;
  iStack_1c = 0;
  pcStack_30 = thunk_FUN_00402de0;
  uStack_34 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_34;
  DVar1 = GetLastError();
  ppuVar3 = &puStack_8;
  uStack_14 = *(undefined4 *)(&DAT_0040f980 + (param_1 & 0xff) * 4);
  FUN_00404e8c(DVar1,&iStack_18);
  iStack_10 = iStack_18;
  FUN_00405440(DVar1,&iStack_1c);
  iStack_c = iStack_1c;
  FUN_0040bafc(0x58,(int)&uStack_14,2,(int *)ppuVar3);
  iVar2 = FUN_00405af0(0x404808,CONCAT31((int3)((uint)extraout_EDX >> 8),1),puStack_8);
  FUN_00402e98(iVar2);
  *in_FS_OFFSET = uStack_34;
  pcStack_2c = FUN_0040bfe6;
  pcStack_30 = (code *)0x40bfd6;
  FUN_0040319c(&iStack_1c,2);
  pcStack_30 = (code *)0x40bfde;
  FUN_0040317c((int *)&puStack_8);
  return;
}



/* ==== FUN_0040bf3c @ 0040bf3c ==== 
 * signature: undefined __register FUN_0040bf3c(uint param_1)
 * body: 0040bf3c-0040bfde
 */

void FUN_0040bf3c(uint param_1)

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
  pcStack_30 = thunk_FUN_00402de0;
  uStack_34 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_34;
  DVar1 = GetLastError();
  ppuVar3 = &local_8;
  local_14 = *(undefined4 *)(&DAT_0040f980 + (param_1 & 0xff) * 4);
  FUN_00404e8c(DVar1,&local_18);
  local_10 = local_18;
  FUN_00405440(DVar1,&local_1c);
  local_c = local_1c;
  FUN_0040bafc(0x58,(int)&local_14,2,(int *)ppuVar3);
  iVar2 = FUN_00405af0(0x404808,CONCAT31((int3)((uint)extraout_EDX >> 8),1),local_8);
  FUN_00402e98(iVar2);
  *in_FS_OFFSET = uStack_34;
  pcStack_2c = FUN_0040bfe6;
  pcStack_30 = (code *)0x40bfd6;
  FUN_0040319c(&local_1c,2);
  pcStack_30 = (code *)0x40bfde;
  FUN_0040317c((int *)&local_8);
  return;
}



/* ==== thunk_FUN_00402de0 @ 0040bfdf ==== 
 * signature: undefined4 __register thunk_FUN_00402de0(void)
 * body: 0040bfdf-0040bfe3
 * thunk to: FUN_00402de0
 */

undefined4 thunk_FUN_00402de0(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402de0();
  return uVar1;
}



/* ==== FUN_0040bfe4 @ 0040bfe4 ==== 
 * signature: undefined __register FUN_0040bfe4(void)
 * body: 0040bfe4-0040bfe5
 */

void FUN_0040bfe4(void)

{
  int unaff_EBP;
  
  FUN_0040319c((int *)(unaff_EBP + -0x18),2);
  FUN_0040317c((int *)(unaff_EBP + -4));
  return;
}



/* ==== FUN_0040bfe6 @ 0040bfe6 ==== 
 * signature: undefined __register FUN_0040bfe6(void)
 * body: 0040bfe6-0040bfec
 */

void FUN_0040bfe6(void)

{
  return;
}



/* ==== FUN_0040bfed @ 0040bfed ==== 
 * signature: undefined __register FUN_0040bfed(int param_1)
 * body: 0040bfed-0040bfef
 */

void FUN_0040bfed(int param_1)

{
  LPCSTR lpText;
  undefined4 *in_FS_OFFSET;
  LPCSTR lpCaption;
  UINT uType;
  undefined4 uStack_20;
  code *pcStack_1c;
  code *pcStack_18;
  undefined *puStack_8;
  
  pcStack_18 = (code *)&stack0xfffffffc;
  puStack_8 = (undefined *)0x0;
  pcStack_1c = thunk_FUN_00402de0;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  uType = 0x10;
  lpCaption = DAT_0040fa7c;
  FUN_0040b950(param_1,(int *)&puStack_8);
  lpText = FUN_0040341c(puStack_8);
  MessageBoxA((HWND)0x0,lpText,lpCaption,uType);
  *in_FS_OFFSET = uStack_20;
  pcStack_18 = FUN_0040c047;
  pcStack_1c = (code *)0x40c03f;
  FUN_0040317c((int *)&puStack_8);
  return;
}



/* ==== FUN_0040bff0 @ 0040bff0 ==== 
 * signature: undefined __register FUN_0040bff0(int param_1)
 * body: 0040bff0-0040c03f
 */

void FUN_0040bff0(int param_1)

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
  pcStack_1c = thunk_FUN_00402de0;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  uType = 0x10;
  lpCaption = DAT_0040fa7c;
  FUN_0040b950(param_1,(int *)&local_8);
  lpText = FUN_0040341c(local_8);
  MessageBoxA((HWND)0x0,lpText,lpCaption,uType);
  *in_FS_OFFSET = uStack_20;
  pcStack_18 = FUN_0040c047;
  pcStack_1c = (code *)0x40c03f;
  FUN_0040317c((int *)&local_8);
  return;
}



/* ==== thunk_FUN_00402de0 @ 0040c040 ==== 
 * signature: undefined4 __register thunk_FUN_00402de0(void)
 * body: 0040c040-0040c044
 * thunk to: FUN_00402de0
 */

undefined4 thunk_FUN_00402de0(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402de0();
  return uVar1;
}



/* ==== FUN_0040c045 @ 0040c045 ==== 
 * signature: undefined __register FUN_0040c045(void)
 * body: 0040c045-0040c046
 */

void FUN_0040c045(void)

{
  int unaff_EBP;
  
  FUN_0040317c((int *)(unaff_EBP + -4));
  return;
}



/* ==== FUN_0040c047 @ 0040c047 ==== 
 * signature: undefined __register FUN_0040c047(void)
 * body: 0040c047-0040c04c
 */

void FUN_0040c047(void)

{
  return;
}



/* ==== FUN_0040c04d @ 0040c04d ==== 
 * signature: undefined __register FUN_0040c04d(void)
 * body: 0040c04d-0040c04f
 */

void FUN_0040c04d(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_24;
  code *pcStack_20;
  code *pcStack_1c;
  char *pcStack_c;
  char *pcStack_8;
  
  pcStack_1c = (code *)&stack0xfffffffc;
  pcStack_8 = (char *)0x0;
  pcStack_c = (char *)0x0;
  pcStack_20 = thunk_FUN_00402de0;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  iVar1 = FUN_0040b3b0();
  if (0 < iVar1) {
    iVar3 = 1;
    do {
      FUN_0040b41c(iVar3,(int *)&pcStack_8);
      iVar2 = FUN_00404de8(pcStack_8,(char *)(DelphiMetadata_0040c108 + 8));
      if (iVar2 == 0) {
        s_0123456789ABCDEFGHIJKLMNOPQRSTUV_0040e7c8[0x20] = '\x01';
      }
      else {
        FUN_0040345c((int)pcStack_8,1,6,(int *)&pcStack_c);
        iVar2 = FUN_00404de8(pcStack_c,(char *)(DelphiMetadata_0040c118 + 8));
        if (iVar2 == 0) {
          FUN_0040345c((int)pcStack_8,7,0x7fffffff,&DAT_0040fc88);
        }
      }
      iVar3 = iVar3 + 1;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  *in_FS_OFFSET = uStack_24;
  pcStack_1c = FUN_0040c100;
  pcStack_20 = (code *)0x40c0f8;
  FUN_0040319c((int *)&pcStack_c,2);
  return;
}



/* ==== FUN_0040c050 @ 0040c050 ==== 
 * signature: undefined __register FUN_0040c050(void)
 * body: 0040c050-0040c0f8
 */

void FUN_0040c050(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_24;
  code *pcStack_20;
  code *pcStack_1c;
  char *local_c;
  char *local_8;
  
  pcStack_1c = (code *)&stack0xfffffffc;
  local_8 = (char *)0x0;
  local_c = (char *)0x0;
  pcStack_20 = thunk_FUN_00402de0;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  iVar1 = FUN_0040b3b0();
  if (0 < iVar1) {
    iVar3 = 1;
    do {
      FUN_0040b41c(iVar3,(int *)&local_8);
      iVar2 = FUN_00404de8(local_8,(char *)(DelphiMetadata_0040c108 + 8));
      if (iVar2 == 0) {
        s_0123456789ABCDEFGHIJKLMNOPQRSTUV_0040e7c8[0x20] = '\x01';
      }
      else {
        FUN_0040345c((int)local_8,1,6,(int *)&local_c);
        iVar2 = FUN_00404de8(local_c,(char *)(DelphiMetadata_0040c118 + 8));
        if (iVar2 == 0) {
          FUN_0040345c((int)local_8,7,0x7fffffff,&DAT_0040fc88);
        }
      }
      iVar3 = iVar3 + 1;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  *in_FS_OFFSET = uStack_24;
  pcStack_1c = FUN_0040c100;
  pcStack_20 = (code *)0x40c0f8;
  FUN_0040319c((int *)&local_c,2);
  return;
}



/* ==== thunk_FUN_00402de0 @ 0040c0f9 ==== 
 * signature: undefined4 __register thunk_FUN_00402de0(void)
 * body: 0040c0f9-0040c0fd
 * thunk to: FUN_00402de0
 */

undefined4 thunk_FUN_00402de0(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402de0();
  return uVar1;
}



/* ==== FUN_0040c0fe @ 0040c0fe ==== 
 * signature: undefined __register FUN_0040c0fe(void)
 * body: 0040c0fe-0040c0ff
 */

void FUN_0040c0fe(void)

{
  int unaff_EBP;
  
  FUN_0040319c((int *)(unaff_EBP + -8),2);
  return;
}



/* ==== FUN_0040c100 @ 0040c100 ==== 
 * signature: undefined __register FUN_0040c100(void)
 * body: 0040c100-0040c106
 */

void FUN_0040c100(void)

{
  return;
}



/* ==== FUN_0040c128 @ 0040c128 ==== 
 * signature: undefined __register FUN_0040c128(int param_1)
 * body: 0040c128-0040c172
 */

void FUN_0040c128(int param_1)

{
  uint uVar1;
  int *piVar2;
  
  if (((-1 < param_1) && (param_1 < DAT_0040fd88)) && (param_1 != DAT_0040e7ec)) {
    uVar1 = FUN_004032cc(*(int *)(DAT_0040fd84 + 0x18 + param_1 * 0x3c));
    piVar2 = (int *)FUN_00403428((int *)(DAT_0040fd84 + 0x18 + param_1 * 0x3c));
    FUN_0040bbd4(piVar2,uVar1);
    DAT_0040e7ec = param_1;
  }
  return;
}



/* ==== FUN_0040c174 @ 0040c174 ==== 
 * signature: undefined __register FUN_0040c174(void)
 * body: 0040c174-0040c254
 */

void FUN_0040c174(void)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  if ((DAT_0040fc88 != (char *)0x0) && (-1 < DAT_0040fd88 + -1)) {
    iVar3 = 0;
    iVar4 = DAT_0040fd88;
    do {
      iVar2 = FUN_00404de8(DAT_0040fc88,*(char **)(DAT_0040fd84 + iVar3 * 0x3c));
      if (iVar2 == 0) {
        FUN_0040c128(iVar3);
        return;
      }
      iVar3 = iVar3 + 1;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  if (DAT_0040fd7e == '\0') {
    uVar1 = FUN_0040b7a8();
  }
  else if (DAT_0040fd7e == '\x01') {
    uVar1 = GetUserDefaultLangID();
  }
  else {
    uVar1 = 0;
  }
  if (uVar1 != 0) {
    if (-1 < DAT_0040fd88 + -1) {
      iVar3 = 0;
      iVar4 = DAT_0040fd88;
      do {
        if (*(uint *)(DAT_0040fd84 + 0x28 + iVar3 * 0x3c) == (uint)uVar1) {
          FUN_0040c128(iVar3);
          return;
        }
        iVar3 = iVar3 + 1;
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
    }
    if (-1 < DAT_0040fd88 + -1) {
      iVar3 = 0;
      iVar4 = DAT_0040fd88;
      do {
        if ((*(uint *)(DAT_0040fd84 + 0x28 + iVar3 * 0x3c) & 0x3ff) == (uint)(uVar1 & 0x3ff)) {
          FUN_0040c128(iVar3);
          return;
        }
        iVar3 = iVar3 + 1;
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
    }
  }
  FUN_0040c128(0);
  return;
}



/* ==== FUN_0040c255 @ 0040c255 ==== 
 * signature: undefined4 __register FUN_0040c255(void)
 * body: 0040c255-0040c257
 */

undefined4 FUN_0040c255(void)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  UINT in_stack_00000008;
  int in_stack_0000000c;
  int in_stack_00000010;
  undefined4 uStack_20;
  code *pcStack_1c;
  undefined1 *puStack_18;
  undefined4 uStack_8;
  
  puStack_18 = &stack0xfffffffc;
  uStack_8 = 0;
  if (in_stack_00000008 != 0x11) {
    if (in_stack_00000008 != 0x496) {
      uVar1 = FUN_0040c2c6(in_stack_00000008);
      return uVar1;
    }
    if (in_stack_0000000c == 10000) {
      DAT_0040e7f8 = 1;
      uStack_8 = 1;
    }
    else if (in_stack_0000000c == 0x2711) {
      pcStack_1c = thunk_FUN_00402bec;
      uStack_20 = *in_FS_OFFSET;
      *in_FS_OFFSET = &uStack_20;
      FUN_0040c128(in_stack_00000010);
      *in_FS_OFFSET = uStack_20;
    }
  }
  return uStack_8;
}



/* ==== FUN_0040c258 @ 0040c258 ==== 
 * signature: undefined4 __register FUN_0040c258(void)
 * body: 0040c258-0040c2b9
 */

undefined4 FUN_0040c258(void)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  UINT in_stack_00000008;
  int in_stack_0000000c;
  int in_stack_00000010;
  undefined4 uStack_20;
  code *pcStack_1c;
  undefined1 *puStack_18;
  undefined4 local_8;
  
  puStack_18 = &stack0xfffffffc;
  local_8 = 0;
  if (in_stack_00000008 != 0x11) {
    if (in_stack_00000008 != 0x496) {
      uVar1 = FUN_0040c2c6(in_stack_00000008);
      return uVar1;
    }
    if (in_stack_0000000c == 10000) {
      DAT_0040e7f8 = 1;
      local_8 = 1;
    }
    else if (in_stack_0000000c == 0x2711) {
      pcStack_1c = thunk_FUN_00402bec;
      uStack_20 = *in_FS_OFFSET;
      *in_FS_OFFSET = &uStack_20;
      FUN_0040c128(in_stack_00000010);
      *in_FS_OFFSET = uStack_20;
    }
  }
  return local_8;
}



/* ==== thunk_FUN_00402bec @ 0040c2ba ==== 
 * signature: undefined4 __register thunk_FUN_00402bec(void)
 * body: 0040c2ba-0040c2be
 * thunk to: FUN_00402bec
 */

undefined4 thunk_FUN_00402bec(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402bec();
  return uVar1;
}



/* ==== FUN_0040c2bf @ 0040c2bf ==== 
 * signature: undefined4 __register FUN_0040c2bf(void)
 * body: 0040c2bf-0040c2c5
 */

undefined4 FUN_0040c2bf(void)

{
  int unaff_EBP;
  
  FUN_00402f08();
  return *(undefined4 *)(unaff_EBP + -4);
}



/* ==== FUN_0040c2c6 @ 0040c2c6 ==== 
 * signature: undefined4 __register FUN_0040c2c6(UINT param_1)
 * body: 0040c2c6-0040c2eb
 */

undefined4 FUN_0040c2c6(UINT param_1)

{
  LRESULT LVar1;
  int unaff_EBP;
  
  LVar1 = CallWindowProcA(DAT_0040fd8c,*(HWND *)(unaff_EBP + 8),param_1,
                          *(WPARAM *)(unaff_EBP + 0x10),*(LPARAM *)(unaff_EBP + 0x14));
  *(LRESULT *)(unaff_EBP + -4) = LVar1;
  return *(undefined4 *)(unaff_EBP + -4);
}



/* ==== FUN_0040c2ec @ 0040c2ec ==== 
 * signature: undefined __register FUN_0040c2ec(undefined4 param_1, undefined4 param_2, LPDWORD param_3)
 * body: 0040c2ec-0040c3db
 */

void FUN_0040c2ec(undefined4 param_1,undefined4 param_2,LPDWORD param_3)

{
  LPSTR lpCommandLine;
  undefined4 *in_FS_OFFSET;
  LPSECURITY_ATTRIBUTES lpProcessAttributes;
  LPSECURITY_ATTRIBUTES lpThreadAttributes;
  BOOL BVar1;
  DWORD DVar2;
  LPVOID lpEnvironment;
  LPCSTR lpCurrentDirectory;
  _STARTUPINFOA *lpStartupInfo;
  _PROCESS_INFORMATION *lpProcessInformation;
  undefined4 uStack_94;
  code *pcStack_90;
  undefined1 *puStack_8c;
  MSG local_7c;
  _PROCESS_INFORMATION local_60;
  _STARTUPINFOA local_50;
  undefined *local_c;
  LPDWORD local_8;
  
  puStack_8c = &stack0xfffffffc;
  local_c = (undefined *)0x0;
  pcStack_90 = thunk_FUN_00402de0;
  uStack_94 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_94;
  local_8 = param_3;
  FUN_00403318((int *)&local_c,4);
  FUN_0040277c(&local_50.cb,0x44,0);
  local_50.cb = 0x44;
  lpProcessInformation = &local_60;
  lpStartupInfo = &local_50;
  lpCurrentDirectory = (LPCSTR)0x0;
  lpEnvironment = (LPVOID)0x0;
  DVar2 = 0;
  BVar1 = 0;
  lpThreadAttributes = (LPSECURITY_ATTRIBUTES)0x0;
  lpProcessAttributes = (LPSECURITY_ATTRIBUTES)0x0;
  lpCommandLine = FUN_0040341c(local_c);
  BVar1 = CreateProcessA((LPCSTR)0x0,lpCommandLine,lpProcessAttributes,lpThreadAttributes,BVar1,
                         DVar2,lpEnvironment,lpCurrentDirectory,lpStartupInfo,lpProcessInformation);
  if (BVar1 == 0) {
    FUN_0040bf3c(0x5a);
  }
  CloseHandle(local_60.hThread);
  do {
    while( true ) {
      BVar1 = PeekMessageA(&local_7c,(HWND)0x0,0,0,1);
      if (BVar1 == 0) break;
      TranslateMessage(&local_7c);
      DispatchMessageA(&local_7c);
    }
    DVar2 = MsgWaitForMultipleObjects(1,&local_60.hProcess,0,0xffffffff,0xff);
  } while (DVar2 == 1);
  GetExitCodeProcess(local_60.hProcess,local_8);
  CloseHandle(local_60.hProcess);
  *in_FS_OFFSET = param_2;
  FUN_0040317c((int *)&local_c);
  return;
}



/* ==== thunk_FUN_00402de0 @ 0040c3dc ==== 
 * signature: undefined4 __register thunk_FUN_00402de0(void)
 * body: 0040c3dc-0040c3e0
 * thunk to: FUN_00402de0
 */

undefined4 thunk_FUN_00402de0(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402de0();
  return uVar1;
}



/* ==== FUN_0040c3e1 @ 0040c3e1 ==== 
 * signature: undefined __register FUN_0040c3e1(void)
 * body: 0040c3e1-0040c3e2
 */

void FUN_0040c3e1(void)

{
  int unaff_EBP;
  
  FUN_0040317c((int *)(unaff_EBP + -8));
  return;
}



/* ==== FUN_0040c3e3 @ 0040c3e3 ==== 
 * signature: undefined __register FUN_0040c3e3(void)
 * body: 0040c3e3-0040c3e9
 */

void FUN_0040c3e3(void)

{
  return;
}



/* ==== FUN_0040c404 @ 0040c404 ==== 
 * signature: undefined __register FUN_0040c404(undefined4 param_1, undefined4 param_2)
 * body: 0040c404-0040c43b
 */

void FUN_0040c404(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined3 uVar2;
  
  uVar2 = (undefined3)((uint)param_2 >> 8);
  if (DAT_0040fba8 != (undefined4 *)0x0) {
    iVar1 = FUN_00405af0(0x404808,CONCAT31(uVar2,1),DAT_0040fba8);
    FUN_00402e98(iVar1);
    return;
  }
  iVar1 = FUN_00405af0(0x404808,CONCAT31(uVar2,1),(undefined4 *)(DelphiMetadata_0040c43c + 8));
  FUN_00402e98(iVar1);
  return;
}



/* ==== FUN_0040c48c @ 0040c48c ==== 
 * signature: undefined __register FUN_0040c48c(int * param_1)
 * body: 0040c48c-0040c56a
 */

void FUN_0040c48c(int *param_1)

{
  LPCSTR lpPathName;
  BOOL BVar1;
  int iVar2;
  undefined4 extraout_EDX;
  undefined4 *in_FS_OFFSET;
  LPSECURITY_ATTRIBUTES lpSecurityAttributes;
  LPCSTR *ppCVar3;
  undefined4 uStack_3c;
  code *pcStack_38;
  code *pcStack_34;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  LPCSTR local_c;
  undefined4 *local_8;
  
  pcStack_34 = (code *)&stack0xfffffffc;
  local_8 = (undefined4 *)0x0;
  local_c = (LPCSTR)0x0;
  local_10 = 0;
  local_14 = 0;
  local_18 = 0;
  local_1c = 0;
  local_20 = 0;
  local_24 = 0;
  pcStack_38 = thunk_FUN_00402de0;
  uStack_3c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_3c;
  FUN_0040b5c4((int *)&local_c);
  FUN_0040bd34(local_c,0x40c584,(int *)&local_8);
  lpSecurityAttributes = (LPSECURITY_ATTRIBUTES)0x0;
  lpPathName = FUN_0040341c((undefined *)local_8);
  BVar1 = CreateDirectoryA(lpPathName,lpSecurityAttributes);
  if (BVar1 == 0) {
    param_1 = (int *)GetLastError();
    ppCVar3 = &local_c;
    FUN_0040bb2c(0x2a,local_8,&local_1c);
    local_18 = local_1c;
    FUN_00404e8c(param_1,&local_20);
    local_14 = local_20;
    FUN_00405440((DWORD)param_1,&local_24);
    local_10 = local_24;
    FUN_0040bafc(0x58,(int)&local_18,2,(int *)ppCVar3);
    iVar2 = FUN_00405af0(0x404808,CONCAT31((int3)((uint)extraout_EDX >> 8),1),(undefined4 *)local_c)
    ;
    FUN_00402e98(iVar2);
  }
  FUN_004031cc(param_1,local_8);
  *in_FS_OFFSET = uStack_3c;
  pcStack_34 = FUN_0040c572;
  pcStack_38 = (code *)0x40c55d;
  FUN_0040319c(&local_24,3);
  pcStack_38 = (code *)0x40c56a;
  FUN_0040319c((int *)&local_c,2);
  return;
}



/* ==== thunk_FUN_00402de0 @ 0040c56b ==== 
 * signature: undefined4 __register thunk_FUN_00402de0(void)
 * body: 0040c56b-0040c56f
 * thunk to: FUN_00402de0
 */

undefined4 thunk_FUN_00402de0(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402de0();
  return uVar1;
}



/* ==== FUN_0040c570 @ 0040c570 ==== 
 * signature: undefined __register FUN_0040c570(void)
 * body: 0040c570-0040c571
 */

void FUN_0040c570(void)

{
  int unaff_EBP;
  
  FUN_0040319c((int *)(unaff_EBP + -0x20),3);
  FUN_0040319c((int *)(unaff_EBP + -8),2);
  return;
}



/* ==== FUN_0040c572 @ 0040c572 ==== 
 * signature: undefined __register FUN_0040c572(void)
 * body: 0040c572-0040c578
 */

void FUN_0040c572(void)

{
  return;
}



/* ==== FUN_0040c58c @ 0040c58c ==== 
 * signature: undefined __register FUN_0040c58c(undefined4 * param_1)
 * body: 0040c58c-0040c591
 */

void FUN_0040c58c(undefined4 *param_1)

{
  LOCK();
  *param_1 = *param_1;
  UNLOCK();
  return;
}



/* ==== FUN_0040c592 @ 0040c592 ==== 
 * signature: undefined __register FUN_0040c592(LPCVOID param_1)
 * body: 0040c592-0040c593
 */

void FUN_0040c592(LPCVOID param_1)

{
  bool bVar1;
  SIZE_T SVar2;
  BOOL BVar3;
  int iVar4;
  DWORD DStack_54;
  _SYSTEM_INFO _Stack_50;
  _MEMORY_BASIC_INFORMATION _Stack_2c;
  
  GetSystemInfo(&_Stack_50);
  SVar2 = VirtualQuery(param_1,&_Stack_2c,0x1c);
  while ((SVar2 != 0 && (_Stack_2c.AllocationBase == param_1))) {
    if ((_Stack_2c.State == 0x1000) && ((_Stack_2c.Protect & 0x100) == 0)) {
      bVar1 = false;
      if (((((_Stack_2c.Protect == 1) || (_Stack_2c.Protect == 2)) || (_Stack_2c.Protect == 0x10))
          || (_Stack_2c.Protect == 0x20)) &&
         (BVar3 = VirtualProtect(_Stack_2c.BaseAddress,_Stack_2c.RegionSize,0x40,&DStack_54),
         BVar3 != 0)) {
        bVar1 = true;
      }
      for (iVar4 = 0; iVar4 < (int)_Stack_2c.RegionSize; iVar4 = iVar4 + _Stack_50.dwPageSize) {
        FUN_0040c58c((undefined4 *)((int)_Stack_2c.BaseAddress + iVar4));
      }
      if (bVar1) {
        VirtualProtect(_Stack_2c.BaseAddress,_Stack_2c.RegionSize,DStack_54,&DStack_54);
      }
    }
    SVar2 = VirtualQuery((LPCVOID)((int)_Stack_2c.BaseAddress + _Stack_2c.RegionSize),&_Stack_2c,
                         0x1c);
  }
  return;
}



/* ==== FUN_0040c594 @ 0040c594 ==== 
 * signature: undefined __register FUN_0040c594(LPCVOID param_1)
 * body: 0040c594-0040c64f
 */

void FUN_0040c594(LPCVOID param_1)

{
  bool bVar1;
  SIZE_T SVar2;
  BOOL BVar3;
  int iVar4;
  DWORD local_54;
  _SYSTEM_INFO local_50;
  _MEMORY_BASIC_INFORMATION local_2c;
  
  GetSystemInfo(&local_50);
  SVar2 = VirtualQuery(param_1,&local_2c,0x1c);
  while ((SVar2 != 0 && (local_2c.AllocationBase == param_1))) {
    if ((local_2c.State == 0x1000) && ((local_2c.Protect & 0x100) == 0)) {
      bVar1 = false;
      if (((((local_2c.Protect == 1) || (local_2c.Protect == 2)) || (local_2c.Protect == 0x10)) ||
          (local_2c.Protect == 0x20)) &&
         (BVar3 = VirtualProtect(local_2c.BaseAddress,local_2c.RegionSize,0x40,&local_54),
         BVar3 != 0)) {
        bVar1 = true;
      }
      for (iVar4 = 0; iVar4 < (int)local_2c.RegionSize; iVar4 = iVar4 + local_50.dwPageSize) {
        FUN_0040c58c((undefined4 *)((int)local_2c.BaseAddress + iVar4));
      }
      if (bVar1) {
        VirtualProtect(local_2c.BaseAddress,local_2c.RegionSize,local_54,&local_54);
      }
    }
    SVar2 = VirtualQuery((LPCVOID)((int)local_2c.BaseAddress + local_2c.RegionSize),&local_2c,0x1c);
  }
  return;
}



/* ==== entry @ 0040c650 ==== 
 * signature: undefined __register entry(void)
 * body: 0040c650-0040c8ff
 */

void entry(void)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  int *piVar6;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 extraout_EDX_02;
  undefined4 extraout_EDX_03;
  int iVar7;
  int iVar8;
  undefined4 *in_FS_OFFSET;
  undefined1 uVar9;
  undefined1 uVar10;
  undefined4 uStack_8c;
  code *pcStack_88;
  undefined1 *puStack_84;
  undefined4 uStack_80;
  code *pcStack_7c;
  undefined4 uStack_74;
  code *pcStack_70;
  undefined1 *puStack_6c;
  undefined4 uStack_68;
  code *pcStack_64;
  undefined1 *puStack_60;
  undefined4 uStack_5c;
  code *pcStack_58;
  undefined1 *puStack_54;
  uint *local_14 [4];
  
  local_14[0] = (uint *)0x0;
  puStack_54 = (undefined1 *)0x40c669;
  FUN_004030c0();
  puStack_54 = (undefined1 *)0x40c66e;
  uVar2 = FUN_004045a8();
  puStack_54 = (undefined1 *)0x40c673;
  FUN_00406828(uVar2,extraout_EDX);
  puStack_54 = (undefined1 *)0x40c678;
  FUN_00406874();
  puStack_54 = (undefined1 *)0x40c67d;
  FUN_00406968();
  puStack_54 = (undefined1 *)0x40c682;
  FUN_0040bc88();
  pcStack_58 = thunk_FUN_00402de0;
  uStack_5c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_5c;
  pcStack_64 = thunk_FUN_00402cb0;
  uStack_68 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_68;
  puStack_6c = (undefined1 *)0x40c6ad;
  puStack_60 = &stack0xfffffffc;
  puStack_54 = &stack0xfffffffc;
  FUN_0040c594(DAT_0040f014);
  puStack_6c = (undefined1 *)0x40c6b2;
  FUN_0040c050();
  puStack_6c = (undefined1 *)0x40c6bc;
  FUN_0040b41c(0,(int *)local_14);
  puStack_6c = (undefined1 *)0x40c6c9;
  FUN_004031cc((int *)&DAT_0040fd90,local_14[0]);
  puStack_6c = (undefined1 *)0x40c6d9;
  FUN_00403c2d((undefined4 *)&DAT_0040fd94,DAT_0040fd90);
  DAT_0040f033 = 0x20;
  puStack_6c = (undefined1 *)0x40c6ef;
  FUN_004040f1((undefined4 *)&DAT_0040fd94,1);
  puStack_6c = (undefined1 *)0x40c6f4;
  FUN_00402654();
  pcStack_70 = thunk_FUN_00402de0;
  uStack_74 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_74;
  DAT_0040e7fc = 1;
  puStack_6c = &stack0xfffffffc;
  FUN_00403e18((undefined4 *)&DAT_0040fd94);
  uVar3 = FUN_00402654();
  FUN_00404128((undefined4 *)&DAT_0040fd94,0x30);
  FUN_00402654();
  pcStack_7c = (code *)0x40c741;
  FUN_00403cd0((undefined4 *)&DAT_0040fd94,&DAT_0041002c,0xc,(uint *)0x0);
  uVar4 = FUN_00402654();
  uVar9 = DAT_0041002c == 0x6f6e6e49;
  if ((bool)uVar9) {
    uVar4 = ~DAT_00410034;
    uVar9 = uVar4 == DAT_00410030;
    if (!(bool)uVar9) goto LAB_0040c762;
    uVar4 = DAT_00410030 + 0x2c;
    uVar9 = uVar3 == uVar4;
    if ((int)uVar3 < (int)uVar4) goto LAB_0040c762;
  }
  else {
LAB_0040c762:
    FUN_0040c404(uVar4,extraout_EDX_00);
  }
  FUN_00404128((undefined4 *)&DAT_0040fd94,DAT_00410030);
  FUN_00402654();
  pcStack_7c = (code *)0x40c78f;
  FUN_00403cd0((undefined4 *)&DAT_0040fd94,&DAT_00410038,0x2c,(uint *)0x0);
  FUN_00402654();
  FUN_0040325c((int *)local_14,(undefined4 *)&DAT_00410038,0xc);
  puVar5 = FUN_00403368(local_14[0],(uint *)(DelphiMetadata_0040cd84 + 8));
  uVar10 = false;
  uVar2 = extraout_EDX_01;
  if ((bool)uVar9) {
    puVar5 = (uint *)FUN_0040735c(&DAT_00410038,0x28);
    uVar10 = false;
    uVar2 = extraout_EDX_02;
    if ((puVar5 == DAT_00410060) &&
       (uVar10 = uVar3 == DAT_00410044, (int)DAT_00410044 <= (int)uVar3)) goto LAB_0040c7d9;
  }
  FUN_0040c404(puVar5,uVar2);
LAB_0040c7d9:
  FUN_00404128((undefined4 *)&DAT_0040fd94,DAT_00410058);
  FUN_00402654();
  pcStack_7c = (code *)0x40c804;
  FUN_00403cd0((undefined4 *)&DAT_0040fd94,&DAT_0041006c,0x40,(uint *)0x0);
  FUN_00402654();
  piVar6 = FUN_0040270c((int *)&DAT_0041006c,(int *)s_Inno_Setup_Setup_Data__4_1_0__0040e73c,0x40);
  if (!(bool)uVar10) {
    FUN_0040c404(piVar6,extraout_EDX_03);
  }
  pcStack_7c = thunk_FUN_00402cb0;
  uStack_80 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_80;
  DAT_004100b8 = 0;
  puStack_84 = (undefined1 *)0x40c843;
  DAT_004100b4 = (undefined4 *)FUN_00402594(0x2054);
  pcStack_88 = thunk_FUN_00402de0;
  uStack_8c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_8c;
  puVar1 = DAT_004100b4;
  puStack_84 = &stack0xfffffffc;
  FUN_00406e24((undefined4 *)&DAT_0040fd94,DAT_004100b4);
  DAT_004100b8 = '\x01';
  uVar2 = 0x17;
  FUN_0040b13c(puVar1,&DAT_0040fc8c,0xf8,0x17);
  DAT_0040fd88 = DAT_0040fd08;
  DAT_0040fd84 = FUN_00404dc8(DAT_0040fd08 * 0x3c);
  if (-1 < DAT_0040fd88 + -1) {
    iVar8 = 0;
    iVar7 = DAT_0040fd88;
    do {
      uVar2 = 10;
      FUN_0040b13c(DAT_004100b4,DAT_0040fd84 + iVar8 * 0xf,0x3c,10);
      iVar8 = iVar8 + 1;
      iVar7 = iVar7 + -1;
    } while (iVar7 != 0);
  }
  *in_FS_OFFSET = uVar2;
  pcStack_88 = FUN_0040c907;
  if (DAT_004100b8 != '\0') {
    uStack_8c = 0x40c8f0;
    FUN_004072a0(DAT_004100b4);
  }
  uStack_8c = 0x40c8ff;
  FUN_004025ac((int)DAT_004100b4);
  return;
}



/* ==== thunk_FUN_00402de0 @ 0040c900 ==== 
 * signature: undefined4 __register thunk_FUN_00402de0(void)
 * body: 0040c900-0040c904
 * thunk to: FUN_00402de0
 */

undefined4 thunk_FUN_00402de0(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402de0();
  return uVar1;
}



/* ==== FUN_0040c905 @ 0040c905 ==== 
 * signature: undefined __register FUN_0040c905(void)
 * body: 0040c905-0040c906
 */

void FUN_0040c905(void)

{
  if (DAT_004100b8 != '\0') {
    FUN_004072a0(DAT_004100b4);
  }
  FUN_004025ac((int)DAT_004100b4);
  return;
}



/* ==== FUN_0040c907 @ 0040c907 ==== 
 * signature: undefined __register FUN_0040c907(void)
 * body: 0040c907-0040c910
 */

void FUN_0040c907(void)

{
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_00000000;
  
  *in_FS_OFFSET = in_stack_00000000;
  FUN_0040c92c();
  return;
}



/* ==== thunk_FUN_00402cb0 @ 0040c911 ==== 
 * signature: undefined4 __register thunk_FUN_00402cb0(void)
 * body: 0040c911-0040c915
 * thunk to: FUN_00402cb0
 */

undefined4 thunk_FUN_00402cb0(void)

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
    FUN_0040285c();
    if (DAT_0040f008 == (code *)0x0) {
      return 1;
    }
    iVar3 = (*DAT_0040f008)();
    if (iVar3 == 0) {
      uVar4 = FUN_00402dd8();
      return uVar4;
    }
  }
  iVar8 = *(int *)(*(int *)((int)in_stack_00000008 + 4) + 5);
  piVar9 = (int *)(*(int *)((int)in_stack_00000008 + 4) + 9);
  while (iVar5 = *piVar9, iVar10 = iVar3, iVar5 != 0) {
    do {
      if (iVar5 == iVar10) goto LAB_00402d42;
      if (*(int *)(iVar5 + -0x18) == *(int *)(iVar10 + -0x18)) {
        bVar2 = **(byte **)(iVar5 + -0x1c);
        if (bVar2 == **(byte **)(iVar10 + -0x1c)) {
          pbVar7 = *(byte **)(iVar10 + -0x1c) + 1;
          bVar11 = pbVar7 == (byte *)0x0;
          uStack_14 = 0x402d28;
          FUN_0040270c((int *)(*(byte **)(iVar5 + -0x1c) + 1),(int *)pbVar7,(uint)bVar2);
          if (bVar11) goto LAB_00402d42;
        }
      }
      piVar1 = (int *)(iVar10 + -0x14);
      iVar5 = *piVar9;
      iVar10 = *piVar1;
    } while (*piVar1 != 0);
    piVar9 = piVar9 + 2;
    iVar8 = iVar8 + -1;
    if (iVar8 == 0) {
      uVar4 = FUN_00402dd8();
      return uVar4;
    }
  }
LAB_00402d42:
  UStack_1c = in_stack_00000004->ExceptionInformation[1];
  pvStack_20 = (PVOID)in_stack_00000004->ExceptionInformation[0];
  if (in_stack_00000004->ExceptionCode != 0xeedface) {
    uStack_14 = 0x402d5a;
    uVar4 = (*DAT_0040f00c)();
    uStack_14 = 0x402d63;
    UStack_1c = FUN_00402b0c(uVar4,in_stack_0000000c);
    pvStack_20 = in_stack_00000004->ExceptionAddress;
  }
  uStack_14 = *in_FS_OFFSET;
  in_stack_00000004->ExceptionFlags = in_stack_00000004->ExceptionFlags | 2;
  piStack_24 = piVar9;
  RtlUnwind(in_stack_00000008,(PVOID)0x402d8c,in_stack_00000004,(PVOID)0x0);
  piVar9 = piStack_24;
  piStack_24 = (int *)0x402d96;
  puVar6 = FUN_00403138();
  piStack_24 = (int *)*puVar6;
  *puVar6 = &piStack_24;
  *(code **)((int)in_stack_00000008 + 4) = thunk_FUN_00402de0;
  FUN_00402b40();
                    /* WARNING: Could not recover jumptable at 0x00402db5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar4 = (*(code *)piVar9[1])();
  return uVar4;
}



/* ==== FUN_0040c92c @ 0040c92c ==== 
 * signature: undefined __register FUN_0040c92c(void)
 * body: 0040c92c-0040cab3;0040cacf-0040cb3d
 */

void FUN_0040c92c(void)

{
  LPCSTR pCVar1;
  LPCSTR pCVar2;
  int iVar3;
  byte *pbVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  int unaff_EBP;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_24;
  undefined *puStack_20;
  undefined4 uStack_18;
  code *pcStack_14;
  UINT UVar7;
  
  FUN_0040c174();
  if (DAT_0040d07c == 0) {
    UVar7 = 0x10;
    pCVar1 = FUN_0040341c(DAT_0040fa7c);
    FUN_0040bb2c(99,0x40cda4,(int *)(unaff_EBP + -0x10));
    pCVar2 = FUN_0040341c(*(undefined **)(unaff_EBP + -0x10));
    pcStack_14 = (code *)0x40c966;
    MessageBoxA((HWND)0x0,pCVar2,pCVar1,UVar7);
    FUN_00405ac4();
  }
  if (((DAT_0040fd7f & 1) == 0) && (s_0123456789ABCDEFGHIJKLMNOPQRSTUV_0040e7c8[0x20] == '\0')) {
    UVar7 = 0x24;
    pCVar1 = FUN_0040341c(DAT_0040fba4);
    FUN_0040bb2c(0x8d,DAT_0040fc8c,(int *)(unaff_EBP + -0x10));
    pCVar2 = FUN_0040341c(*(undefined **)(unaff_EBP + -0x10));
    pcStack_14 = (code *)0x40c9aa;
    iVar3 = MessageBoxA((HWND)0x0,pCVar2,pCVar1,UVar7);
    if (iVar3 != 6) {
      DAT_0040e7f0 = 2;
      FUN_00405ac4();
    }
  }
  FUN_004026d0();
  FUN_0040c48c((int *)&DAT_00410064);
  FUN_0040bd34(DAT_00410064,0x40cdb4,(int *)(unaff_EBP + -0x10));
  FUN_004031cc((int *)&DAT_00410068,*(undefined4 **)(unaff_EBP + -0x10));
  FUN_00404128((undefined4 *)&DAT_0040fd94,DAT_00410048);
  FUN_00402654();
  FUN_00403c2d((undefined4 *)&DAT_0040fee0,DAT_00410068);
  *in_FS_OFFSET = &stack0xfffffff4;
  DAT_004100ac = (byte *)0x0;
  DAT_0040f033 = 0x11;
  FUN_00404108((undefined4 *)&DAT_0040fee0,1);
  FUN_00402654();
  pcStack_14 = thunk_FUN_00402de0;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  pbVar4 = (byte *)FUN_00402594(DAT_00410050);
  DAT_004100ac = pbVar4;
  FUN_0040277c((undefined4 *)pbVar4,DAT_00410050,0);
  puStack_20 = &DAT_0040cab4;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  uVar5 = FUN_00406de4(&DAT_0040fd94,DAT_0041004c,1,(uint *)&DAT_004100b0,0,DAT_00410050,pbVar4);
  if ((char)uVar5 == '\0') {
    FUN_0040c404(uVar5,extraout_EDX);
  }
  *in_FS_OFFSET = uStack_24;
  pbVar4 = DAT_004100ac;
  FUN_00407374((int)DAT_004100ac,DAT_00410050,'\0');
  uVar6 = FUN_0040735c(pbVar4,DAT_00410050);
  if (uVar6 != DAT_00410054) {
    FUN_0040c404(uVar6,extraout_EDX_00);
  }
  puStack_20 = (undefined *)0x40cb12;
  FUN_00403d34((undefined4 *)&DAT_0040fee0,pbVar4,DAT_00410050,(uint *)0x0);
  FUN_00402654();
  *in_FS_OFFSET = uStack_18;
  pcStack_14 = (code *)0x40cb2e;
  FUN_004025ac((int)DAT_004100ac);
  pcStack_14 = (code *)0x40cb38;
  FUN_00403d98(&DAT_0040fee0);
  pcStack_14 = (code *)0x40cb3d;
  FUN_00402654();
  return;
}



/* ==== thunk_FUN_00402de0 @ 0040cb3e ==== 
 * signature: undefined4 __register thunk_FUN_00402de0(void)
 * body: 0040cb3e-0040cb42
 * thunk to: FUN_00402de0
 */

undefined4 thunk_FUN_00402de0(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402de0();
  return uVar1;
}



/* ==== FUN_0040cb43 @ 0040cb43 ==== 
 * signature: undefined __register FUN_0040cb43(void)
 * body: 0040cb43-0040cb44
 */

void FUN_0040cb43(void)

{
  FUN_004025ac(DAT_004100ac);
  FUN_00403d98(&DAT_0040fee0);
  FUN_00402654();
  return;
}



/* ==== FUN_0040cb45 @ 0040cb45 ==== 
 * signature: undefined __register FUN_0040cb45(void)
 * body: 0040cb45-0040cb4e
 */

void FUN_0040cb45(void)

{
  LPCSTR lpPathName;
  int unaff_EBP;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_00000000;
  int *piVar1;
  undefined4 in_stack_0000000c;
  code *pcStack00000014;
  
  *in_FS_OFFSET = in_stack_00000000;
  FUN_00403d98(&DAT_0040fd94);
  FUN_00402654();
  DAT_0040e7fc = '\0';
  DAT_0040e7f4 = CreateWindowExA(0,"STATIC","InnoSetupLdrWindow",0,0,0,0,0,(HWND)0x0,(HMENU)0x0,
                                 DAT_0040f014,(LPVOID)0x0);
  DAT_0040fd8c = SetWindowLongA(DAT_0040e7f4,-4,0x40c258);
  piVar1 = (int *)(unaff_EBP + -0x10);
  *(HWND *)(unaff_EBP + -0x38) = DAT_0040e7f4;
  *(undefined1 *)(unaff_EBP + -0x34) = 0;
  FUN_0040b540(DAT_0040fd90,(int *)(unaff_EBP + -0x3c));
  *(undefined4 *)(unaff_EBP + -0x30) = *(undefined4 *)(unaff_EBP + -0x3c);
  *(undefined1 *)(unaff_EBP + -0x2c) = 0xb;
  *(undefined4 *)(unaff_EBP + -0x28) = DAT_00410058;
  *(undefined1 *)(unaff_EBP + -0x24) = 0;
  *(undefined4 *)(unaff_EBP + -0x20) = DAT_0041005c;
  *(undefined1 *)(unaff_EBP + -0x1c) = 0;
  FUN_0040b2f8((int *)(unaff_EBP + -0x40));
  *(undefined4 *)(unaff_EBP + -0x18) = *(undefined4 *)(unaff_EBP + -0x40);
  *(undefined1 *)(unaff_EBP + -0x14) = 0xb;
  FUN_004053c8(DelphiMetadata_0040cdd8 + 8,unaff_EBP + -0x38,4,piVar1);
  FUN_0040c2ec(DAT_00410068,*(undefined4 *)(unaff_EBP + -0x10),&DAT_0040e7f0);
  *in_FS_OFFSET = in_stack_0000000c;
  pcStack00000014 = FUN_0040cce7;
  if (DAT_0040e7fc != '\0') {
    FUN_00403d98(&DAT_0040fd94);
    FUN_00402654();
  }
  if (DAT_00410068 != (undefined *)0x0) {
    FUN_0040bef0(DAT_00410068,0xc);
  }
  if (DAT_00410064 != (undefined *)0x0) {
    lpPathName = FUN_0040341c(DAT_00410064);
    RemoveDirectoryA(lpPathName);
  }
  if (DAT_0040e7f4 != (HWND)0x0) {
    DestroyWindow(DAT_0040e7f4);
  }
  if (DAT_0040fd84 != (VARIANTARG *)0x0) {
    FUN_00403584(DAT_0040fd84,"\x0e\x13TSetupLanguageEntry<",DAT_0040fd88);
    FUN_004025ac((int)DAT_0040fd84);
    DAT_0040fd84 = (VARIANTARG *)0x0;
  }
  return;
}



/* ==== thunk_FUN_00402cb0 @ 0040cb4f ==== 
 * signature: undefined4 __register thunk_FUN_00402cb0(void)
 * body: 0040cb4f-0040cb53
 * thunk to: FUN_00402cb0
 */

undefined4 thunk_FUN_00402cb0(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402cb0();
  return uVar1;
}



/* ==== FUN_0040cb54 @ 0040cb54 ==== 
 * signature: undefined __register FUN_0040cb54(int * param_1, undefined4 param_2, char param_3)
 * body: 0040cb54-0040cb57
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_0040cb54(int *param_1,undefined4 param_2,char param_3)

{
  float fVar1;
  int unaff_EBX;
  float10 in_ST0;
  
  *param_1 = *param_1 + (int)param_1;
  *(char *)param_1 = (char)*param_1 + (char)param_1;
  fVar1 = (float)param_1[0x10];
  *(char *)((int)param_1 + -0x35) = *(char *)((int)param_1 + -0x35) + (char)((uint)param_1 >> 8);
  *(char *)(unaff_EBX + -0x17aff3c0) = *(char *)(unaff_EBX + -0x17aff3c0) + param_3;
  *(float10 *)(unaff_EBX + -1) = in_ST0 * (float10)fVar1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== FUN_0040cb60 @ 0040cb60 ==== 
 * signature: undefined __register FUN_0040cb60(int param_1)
 * body: 0040cb60-0040ccdc
 */

void FUN_0040cb60(int param_1)

{
  DWORD dwErrCode;
  LPCSTR lpPathName;
  int unaff_EBP;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_00000000;
  code *pcStack00000008;
  int *piVar1;
  
  dwErrCode = *(DWORD *)(param_1 + 0xc);
  SetLastError(dwErrCode);
  FUN_0040bf3c(CONCAT31((int3)(dwErrCode >> 8),0x59));
  FUN_00402f08();
  FUN_00403d98(&DAT_0040fd94);
  FUN_00402654();
  DAT_0040e7fc = '\0';
  DAT_0040e7f4 = CreateWindowExA(0,"STATIC","InnoSetupLdrWindow",0,0,0,0,0,(HWND)0x0,(HMENU)0x0,
                                 DAT_0040f014,(LPVOID)0x0);
  DAT_0040fd8c = SetWindowLongA(DAT_0040e7f4,-4,0x40c258);
  piVar1 = (int *)(unaff_EBP + -0x10);
  *(HWND *)(unaff_EBP + -0x38) = DAT_0040e7f4;
  *(undefined1 *)(unaff_EBP + -0x34) = 0;
  FUN_0040b540(DAT_0040fd90,(int *)(unaff_EBP + -0x3c));
  *(undefined4 *)(unaff_EBP + -0x30) = *(undefined4 *)(unaff_EBP + -0x3c);
  *(undefined1 *)(unaff_EBP + -0x2c) = 0xb;
  *(undefined4 *)(unaff_EBP + -0x28) = DAT_00410058;
  *(undefined1 *)(unaff_EBP + -0x24) = 0;
  *(undefined4 *)(unaff_EBP + -0x20) = DAT_0041005c;
  *(undefined1 *)(unaff_EBP + -0x1c) = 0;
  FUN_0040b2f8((int *)(unaff_EBP + -0x40));
  *(undefined4 *)(unaff_EBP + -0x18) = *(undefined4 *)(unaff_EBP + -0x40);
  *(undefined1 *)(unaff_EBP + -0x14) = 0xb;
  FUN_004053c8(DelphiMetadata_0040cdd8 + 8,unaff_EBP + -0x38,4,piVar1);
  FUN_0040c2ec(DAT_00410068,*(undefined4 *)(unaff_EBP + -0x10),&DAT_0040e7f0);
  *in_FS_OFFSET = in_stack_00000000;
  pcStack00000008 = FUN_0040cce7;
  if (DAT_0040e7fc != '\0') {
    FUN_00403d98(&DAT_0040fd94);
    FUN_00402654();
  }
  if (DAT_00410068 != (undefined *)0x0) {
    FUN_0040bef0(DAT_00410068,0xc);
  }
  if (DAT_00410064 != (undefined *)0x0) {
    lpPathName = FUN_0040341c(DAT_00410064);
    RemoveDirectoryA(lpPathName);
  }
  if (DAT_0040e7f4 != (HWND)0x0) {
    DestroyWindow(DAT_0040e7f4);
  }
  if (DAT_0040fd84 != (VARIANTARG *)0x0) {
    FUN_00403584(DAT_0040fd84,"\x0e\x13TSetupLanguageEntry<",DAT_0040fd88);
    FUN_004025ac((int)DAT_0040fd84);
    DAT_0040fd84 = (VARIANTARG *)0x0;
  }
  return;
}



/* ==== thunk_FUN_00402de0 @ 0040ccdd ==== 
 * signature: undefined4 __register thunk_FUN_00402de0(void)
 * body: 0040ccdd-0040cce1
 * thunk to: FUN_00402de0
 */

undefined4 thunk_FUN_00402de0(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402de0();
  return uVar1;
}



/* ==== FUN_0040cce2 @ 0040cce2 ==== 
 * signature: undefined __register FUN_0040cce2(void)
 * body: 0040cce2-0040cce6
 */

void FUN_0040cce2(void)

{
  LPCSTR lpPathName;
  
  if (DAT_0040e7fc != '\0') {
    FUN_00403d98(&DAT_0040fd94);
    FUN_00402654();
  }
  if (DAT_00410068 != (undefined *)0x0) {
    FUN_0040bef0(DAT_00410068,0xc);
  }
  if (DAT_00410064 != (undefined *)0x0) {
    lpPathName = FUN_0040341c(DAT_00410064);
    RemoveDirectoryA(lpPathName);
  }
  if (DAT_0040e7f4 != (HWND)0x0) {
    DestroyWindow(DAT_0040e7f4);
  }
  if (DAT_0040fd84 != (VARIANTARG *)0x0) {
    FUN_00403584(DAT_0040fd84,"\x0e\x13TSetupLanguageEntry<",DAT_0040fd88);
    FUN_004025ac((int)DAT_0040fd84);
    DAT_0040fd84 = (VARIANTARG *)0x0;
  }
  return;
}



/* ==== FUN_0040cce7 @ 0040cce7 ==== 
 * signature: undefined __register FUN_0040cce7(void)
 * body: 0040cce7-0040ccfe
 */

void FUN_0040cce7(void)

{
  int unaff_EBP;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_00000000;
  undefined4 uStack00000008;
  undefined4 in_stack_00000018;
  undefined4 uStack0000001c;
  code *pcStack00000020;
  
  if (DAT_0040e7f8 != '\0') {
    FUN_0040be58();
  }
  *in_FS_OFFSET = in_stack_00000000;
  uStack00000008 = 0x40cd4c;
  FUN_00403f84(DAT_0040e7f0);
  *in_FS_OFFSET = in_stack_00000018;
  pcStack00000020 = FUN_0040cd76;
  uStack0000001c = 0x40cd66;
  FUN_0040319c((int *)(unaff_EBP + -0x40),2);
  uStack0000001c = 0x40cd6e;
  FUN_0040317c((int *)(unaff_EBP + -0x10));
  return;
}



/* ==== thunk_FUN_00402cb0 @ 0040ccff ==== 
 * signature: undefined4 __register thunk_FUN_00402cb0(void)
 * body: 0040ccff-0040cd03
 * thunk to: FUN_00402cb0
 */

undefined4 thunk_FUN_00402cb0(void)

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
    FUN_0040285c();
    if (DAT_0040f008 == (code *)0x0) {
      return 1;
    }
    iVar3 = (*DAT_0040f008)();
    if (iVar3 == 0) {
      uVar4 = FUN_00402dd8();
      return uVar4;
    }
  }
  iVar8 = *(int *)(*(int *)((int)in_stack_00000008 + 4) + 5);
  piVar9 = (int *)(*(int *)((int)in_stack_00000008 + 4) + 9);
  while (iVar5 = *piVar9, iVar10 = iVar3, iVar5 != 0) {
    do {
      if (iVar5 == iVar10) goto LAB_00402d42;
      if (*(int *)(iVar5 + -0x18) == *(int *)(iVar10 + -0x18)) {
        bVar2 = **(byte **)(iVar5 + -0x1c);
        if (bVar2 == **(byte **)(iVar10 + -0x1c)) {
          pbVar7 = *(byte **)(iVar10 + -0x1c) + 1;
          bVar11 = pbVar7 == (byte *)0x0;
          uStack_14 = 0x402d28;
          FUN_0040270c((int *)(*(byte **)(iVar5 + -0x1c) + 1),(int *)pbVar7,(uint)bVar2);
          if (bVar11) goto LAB_00402d42;
        }
      }
      piVar1 = (int *)(iVar10 + -0x14);
      iVar5 = *piVar9;
      iVar10 = *piVar1;
    } while (*piVar1 != 0);
    piVar9 = piVar9 + 2;
    iVar8 = iVar8 + -1;
    if (iVar8 == 0) {
      uVar4 = FUN_00402dd8();
      return uVar4;
    }
  }
LAB_00402d42:
  UStack_1c = in_stack_00000004->ExceptionInformation[1];
  pvStack_20 = (PVOID)in_stack_00000004->ExceptionInformation[0];
  if (in_stack_00000004->ExceptionCode != 0xeedface) {
    uStack_14 = 0x402d5a;
    uVar4 = (*DAT_0040f00c)();
    uStack_14 = 0x402d63;
    UStack_1c = FUN_00402b0c(uVar4,in_stack_0000000c);
    pvStack_20 = in_stack_00000004->ExceptionAddress;
  }
  uStack_14 = *in_FS_OFFSET;
  in_stack_00000004->ExceptionFlags = in_stack_00000004->ExceptionFlags | 2;
  piStack_24 = piVar9;
  RtlUnwind(in_stack_00000008,(PVOID)0x402d8c,in_stack_00000004,(PVOID)0x0);
  piVar9 = piStack_24;
  piStack_24 = (int *)0x402d96;
  puVar6 = FUN_00403138();
  piStack_24 = (int *)*puVar6;
  *puVar6 = &piStack_24;
  *(code **)((int)in_stack_00000008 + 4) = thunk_FUN_00402de0;
  FUN_00402b40();
                    /* WARNING: Could not recover jumptable at 0x00402db5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar4 = (*(code *)piVar9[1])();
  return uVar4;
}



/* ==== FUN_0040cd10 @ 0040cd10 ==== 
 * signature: undefined __register FUN_0040cd10(int * param_1)
 * body: 0040cd10-0040cd6e
 */

void FUN_0040cd10(int *param_1)

{
  undefined4 uVar1;
  int unaff_EBP;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_0000000c;
  undefined4 uStack00000010;
  code *pcStack00000014;
  
  uVar1 = FUN_00402950(param_1,0x404858);
  if ((char)uVar1 == '\0') {
    FUN_0040bff0(param_1[1]);
  }
  if (DAT_0040e7f0 == 0) {
    DAT_0040e7f0 = 1;
  }
  FUN_00402f08();
  FUN_00403f84(DAT_0040e7f0);
  *in_FS_OFFSET = in_stack_0000000c;
  pcStack00000014 = FUN_0040cd76;
  uStack00000010 = 0x40cd66;
  FUN_0040319c((int *)(unaff_EBP + -0x40),2);
  uStack00000010 = 0x40cd6e;
  FUN_0040317c((int *)(unaff_EBP + -0x10));
  return;
}



/* ==== thunk_FUN_00402de0 @ 0040cd6f ==== 
 * signature: undefined4 __register thunk_FUN_00402de0(void)
 * body: 0040cd6f-0040cd73
 * thunk to: FUN_00402de0
 */

undefined4 thunk_FUN_00402de0(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402de0();
  return uVar1;
}



/* ==== FUN_0040cd74 @ 0040cd74 ==== 
 * signature: undefined __register FUN_0040cd74(void)
 * body: 0040cd74-0040cd75
 */

void FUN_0040cd74(void)

{
  int unaff_EBP;
  
  FUN_0040319c((int *)(unaff_EBP + -0x40),2);
  FUN_0040317c((int *)(unaff_EBP + -0x10));
  return;
}



/* ==== FUN_0040cd76 @ 0040cd76 ==== 
 * signature: undefined __register FUN_0040cd76(void)
 * body: 0040cd76-0040cd81
 */

void FUN_0040cd76(void)

{
  undefined4 uStack00000008;
  
  uStack00000008 = 0x40cd7e;
  FUN_00403f80();
  return;
}


