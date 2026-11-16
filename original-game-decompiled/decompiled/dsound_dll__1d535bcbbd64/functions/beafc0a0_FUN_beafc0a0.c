
/* ==== FUN_beafc0a0 @ beafc0a0 ==== 
 * signature: uint __stdcall FUN_beafc0a0(int param_1)
 * body: beafc0a0-beafc1d1
 */

uint FUN_beafc0a0(int param_1)

{
  DWORD DVar1;
  HANDLE hHandle;
  int iVar2;
  HANDLE hSourceProcessHandle;
  HANDLE hTargetProcessHandle;
  uint uVar3;
  HANDLE *lpTargetHandle;
  BOOL BVar4;
  DWORD dwOptions;
  HANDLE local_4;
  
  iVar2 = param_1;
  DVar1 = GetCurrentProcessId();
  wsprintfA((LPSTR)(param_1 + 0x188),s_DS_EWHD_08lX_08lX_beb0d030,DVar1,iVar2);
  iVar2 = param_1;
  DVar1 = GetCurrentProcessId();
  wsprintfA((LPSTR)(param_1 + 0x168),s_DS_EWTID_08lX_08lX_beb0d01c,DVar1,iVar2);
  iVar2 = param_1;
  DVar1 = GetCurrentProcessId();
  wsprintfA((LPSTR)(param_1 + 0x1a8),s_DS_ETWT_08lX_08lX_beb0d008,DVar1,iVar2);
  hHandle = CreateEventA((LPSECURITY_ATTRIBUTES)0x0,0,0,(LPSTR)(param_1 + 0x168));
  if (hHandle == (HANDLE)0x0) {
    return 7;
  }
  iVar2 = FUN_beb05260(FUN_beafbee0,param_1,0,0);
  *(int *)(param_1 + 0x160) = iVar2;
  uVar3 = -(uint)(iVar2 == 0) & 7;
  if (uVar3 == 0) {
    WaitForSingleObjectEx(hHandle,0xffffffff,0);
    uVar3 = *(uint *)(param_1 + 0x164);
    if (uVar3 != 0) {
      hSourceProcessHandle = OpenProcess(0x40,0,*DAT_beb0d000);
      if (hSourceProcessHandle != (HANDLE)0x0) {
        lpTargetHandle = &local_4;
        dwOptions = 1;
        BVar4 = 0;
        DVar1 = 0x100001;
        hTargetProcessHandle = GetCurrentProcess();
        BVar4 = DuplicateHandle(hSourceProcessHandle,*(HANDLE *)(param_1 + 0x160),
                                hTargetProcessHandle,lpTargetHandle,DVar1,BVar4,dwOptions);
        if (BVar4 != 0) {
          WaitForSingleObjectEx(local_4,0xffffffff,0);
          CloseHandle(local_4);
        }
        CloseHandle(hSourceProcessHandle);
      }
      *(undefined4 *)(param_1 + 0x160) = 0;
    }
  }
  CloseHandle(hHandle);
  return uVar3;
}


