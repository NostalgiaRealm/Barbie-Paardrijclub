
/* ==== FUN_7005f950 @ 7005f950 ==== 
 * signature: undefined4 __cdecl FUN_7005f950(HANDLE param_1)
 * body: 7005f950-7005f9b1
 */

undefined4 __cdecl FUN_7005f950(HANDLE param_1)

{
  DWORD dwProcessId;
  HANDLE hSourceProcessHandle;
  BOOL BVar1;
  HANDLE local_4;
  
  local_4 = (HANDLE)0x0;
  dwProcessId = GetCurrentProcessId();
  hSourceProcessHandle = OpenProcess(0x40,0,dwProcessId);
  BVar1 = DuplicateHandle(hSourceProcessHandle,param_1,hSourceProcessHandle,&local_4,0,0,2);
  if (BVar1 == 0) {
    GetLastError();
    CloseHandle(hSourceProcessHandle);
    return 0;
  }
  CloseHandle(hSourceProcessHandle);
  return local_4;
}


