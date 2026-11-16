
/* ==== FUN_700446a0 @ 700446a0 ==== 
 * signature: undefined4 __cdecl FUN_700446a0(HANDLE param_1)
 * body: 700446a0-700446ee
 */

undefined4 __cdecl FUN_700446a0(HANDLE param_1)

{
  HANDLE hTargetProcessHandle;
  HANDLE hSourceProcessHandle;
  HANDLE *lpTargetHandle;
  DWORD dwDesiredAccess;
  BOOL BVar1;
  DWORD dwOptions;
  HANDLE local_4;
  
  lpTargetHandle = &local_4;
  dwOptions = 2;
  BVar1 = 0;
  dwDesiredAccess = 2;
  hTargetProcessHandle = GetCurrentProcess();
  hSourceProcessHandle = GetCurrentProcess();
  BVar1 = DuplicateHandle(hSourceProcessHandle,param_1,hTargetProcessHandle,lpTargetHandle,
                          dwDesiredAccess,BVar1,dwOptions);
  if (BVar1 == 0) {
    GetLastError();
    return 0;
  }
  CloseHandle(local_4);
  return 1;
}


