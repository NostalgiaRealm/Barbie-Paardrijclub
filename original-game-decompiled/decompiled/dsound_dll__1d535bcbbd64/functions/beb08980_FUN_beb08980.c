
/* ==== FUN_beb08980 @ beb08980 ==== 
 * signature: undefined __fastcall FUN_beb08980(int param_1)
 * body: beb08980-beb08a49
 */

void __fastcall FUN_beb08980(int param_1)

{
  HANDLE hEvent;
  HANDLE hSourceProcessHandle;
  HANDLE hTargetProcessHandle;
  HANDLE *lpTargetHandle;
  DWORD dwDesiredAccess;
  BOOL BVar1;
  DWORD dwOptions;
  HANDLE local_4;
  
  if (*(int *)(param_1 + 8) != 0) {
    hEvent = CreateEventA((LPSECURITY_ATTRIBUTES)0x0,0,1,s__DSThreadExitEvent_beb0db33 + 1);
    if (hEvent != (HANDLE)0x0) {
      hSourceProcessHandle = OpenProcess(0x40,0,*DAT_beb0d000);
      if (hSourceProcessHandle == (HANDLE)0x0) {
        CloseHandle(hEvent);
        return;
      }
      lpTargetHandle = &local_4;
      dwOptions = 0;
      BVar1 = 0;
      dwDesiredAccess = 0x100001;
      hTargetProcessHandle = GetCurrentProcess();
      BVar1 = DuplicateHandle(hSourceProcessHandle,*(HANDLE *)(param_1 + 8),hTargetProcessHandle,
                              lpTargetHandle,dwDesiredAccess,BVar1,dwOptions);
      if (BVar1 == 0) {
        CloseHandle(hEvent);
        CloseHandle(hSourceProcessHandle);
        return;
      }
      SetEvent(hEvent);
      CloseHandle(hEvent);
      WaitForSingleObjectEx(local_4,0xffffffff,0);
      *(undefined4 *)(param_1 + 8) = 0;
      CloseHandle(hSourceProcessHandle);
      CloseHandle(local_4);
    }
  }
  return;
}


