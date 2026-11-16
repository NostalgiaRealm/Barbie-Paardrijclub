
/* ==== thunk_FUN_beb08980 @ beb088c0 ==== 
 * signature: undefined __fastcall thunk_FUN_beb08980(int param_1)
 * body: beb088c0-beb088c4
 * thunk to: FUN_beb08980
 */

void __fastcall thunk_FUN_beb08980(int param_1)

{
  HANDLE hEvent;
  HANDLE hSourceProcessHandle;
  HANDLE hTargetProcessHandle;
  HANDLE *lpTargetHandle;
  DWORD dwDesiredAccess;
  BOOL BVar1;
  DWORD dwOptions;
  HANDLE pvStack_4;
  
  if (*(int *)(param_1 + 8) != 0) {
    hEvent = CreateEventA((LPSECURITY_ATTRIBUTES)0x0,0,1,s__DSThreadExitEvent_beb0db33 + 1);
    if (hEvent != (HANDLE)0x0) {
      hSourceProcessHandle = OpenProcess(0x40,0,*DAT_beb0d000);
      if (hSourceProcessHandle == (HANDLE)0x0) {
        CloseHandle(hEvent);
        return;
      }
      lpTargetHandle = &pvStack_4;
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
      WaitForSingleObjectEx(pvStack_4,0xffffffff,0);
      *(undefined4 *)(param_1 + 8) = 0;
      CloseHandle(hSourceProcessHandle);
      CloseHandle(pvStack_4);
    }
  }
  return;
}


