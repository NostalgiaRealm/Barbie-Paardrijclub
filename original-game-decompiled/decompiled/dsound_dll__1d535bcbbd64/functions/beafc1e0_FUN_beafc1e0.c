
/* ==== FUN_beafc1e0 @ beafc1e0 ==== 
 * signature: undefined __stdcall FUN_beafc1e0(int param_1)
 * body: beafc1e0-beafc28c
 */

void FUN_beafc1e0(int param_1)

{
  HANDLE pvVar1;
  HANDLE hTargetProcessHandle;
  code *pcVar2;
  HANDLE *lpTargetHandle;
  DWORD dwDesiredAccess;
  BOOL BVar3;
  DWORD dwOptions;
  HANDLE local_4;
  
  pvVar1 = CreateEventA((LPSECURITY_ATTRIBUTES)0x0,0,0,(LPCSTR)(param_1 + 0x1a8));
  pcVar2 = CloseHandle_exref;
  if (pvVar1 != (HANDLE)0x0) {
    SetEvent(pvVar1);
    pcVar2 = CloseHandle_exref;
    CloseHandle(pvVar1);
  }
  pvVar1 = OpenProcess(0x40,0,*DAT_beb0d000);
  if (pvVar1 != (HANDLE)0x0) {
    lpTargetHandle = &local_4;
    dwOptions = 1;
    BVar3 = 0;
    dwDesiredAccess = 0x100001;
    hTargetProcessHandle = GetCurrentProcess();
    BVar3 = DuplicateHandle(pvVar1,*(HANDLE *)(param_1 + 0x160),hTargetProcessHandle,lpTargetHandle,
                            dwDesiredAccess,BVar3,dwOptions);
    if (BVar3 != 0) {
      WaitForSingleObjectEx(local_4,0xffffffff,0);
      (*pcVar2)(local_4);
    }
    (*pcVar2)(pvVar1);
  }
  *(undefined4 *)(param_1 + 0x48) = 0;
  *(undefined4 *)(param_1 + 0x160) = 0;
  return;
}


