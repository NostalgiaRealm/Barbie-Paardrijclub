
/* ==== FUN_beaf32d0 @ beaf32d0 ==== 
 * signature: undefined __fastcall FUN_beaf32d0(int param_1)
 * body: beaf32d0-beaf338a
 */

void __fastcall FUN_beaf32d0(int param_1)

{
  HANDLE hSourceProcessHandle;
  HANDLE hTargetProcessHandle;
  code *pcVar1;
  HANDLE *lpTargetHandle;
  DWORD dwDesiredAccess;
  BOOL BVar2;
  DWORD dwOptions;
  HANDLE local_4;
  
  FUN_beb05a00();
  FUN_beb05a50();
  FUN_beb05a50();
  if ((*(int *)(param_1 + 0x38) != 0) &&
     (hSourceProcessHandle = OpenProcess(0x40,0,*DAT_beb0d000), hSourceProcessHandle != (HANDLE)0x0)
     ) {
    lpTargetHandle = &local_4;
    dwOptions = 1;
    BVar2 = 0;
    dwDesiredAccess = 0x100001;
    hTargetProcessHandle = GetCurrentProcess();
    BVar2 = DuplicateHandle(hSourceProcessHandle,*(HANDLE *)(param_1 + 0x38),hTargetProcessHandle,
                            lpTargetHandle,dwDesiredAccess,BVar2,dwOptions);
    pcVar1 = CloseHandle_exref;
    if (BVar2 != 0) {
      WaitForSingleObjectEx(local_4,0xffffffff,0);
      pcVar1 = CloseHandle_exref;
      CloseHandle(local_4);
    }
    (*pcVar1)(hSourceProcessHandle);
  }
  *(undefined4 *)(param_1 + 0x38) = 0;
  *(undefined4 *)(param_1 + 0x40) = 0;
  *(undefined4 *)(param_1 + 0x3c) = 0;
  FUN_beaf12e0(param_1);
  return;
}


