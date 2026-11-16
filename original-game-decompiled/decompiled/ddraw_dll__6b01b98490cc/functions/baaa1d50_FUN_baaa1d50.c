
/* ==== FUN_baaa1d50 @ baaa1d50 ==== 
 * signature: undefined __cdecl FUN_baaa1d50(int param_1)
 * body: baaa1d50-baaa1ebc
 */

void __cdecl FUN_baaa1d50(int param_1)

{
  RECT *lprc;
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  BOOL BVar5;
  DEVMODEA local_9c;
  
  iVar1 = GetSystemMetrics(0x50);
  *(int *)(param_1 + 0x5d8) = iVar1;
  if (((*(uint *)(param_1 + 4) & 0x20) != 0) && (iVar1 != 0)) {
    iVar1 = lstrcmpiA((LPCSTR)(param_1 + 0x438),s_DISPLAY_baad9228);
    if ((iVar1 != 0) || (*(int *)(param_1 + 0x5d8) != 1)) {
      if ((*(uint *)(param_1 + 4) & 8) != 0) {
        iVar1 = GetSystemMetrics(0x4c);
        iVar2 = GetSystemMetrics(0x4d);
        iVar3 = GetSystemMetrics(0x4f);
        iVar3 = iVar3 + iVar2;
        iVar4 = GetSystemMetrics(0x4e);
        SetRect((LPRECT)(param_1 + 0x5c8),iVar1,iVar2,iVar4 + iVar1,iVar3);
        return;
      }
                    /* Native call prototype recovered from actual argument pushes, callee RET
                       cleanup, and vtable: original PE KERNEL32 RtlZeroMemory IAT and fixed Wine
                       stdcall(ptr,long), callee pops 8 bytes; zero-memory-abi/evidence.json */
      RtlZeroMemory(local_9c.dmDeviceName,0x9c);
      local_9c.dmSize = 0x9c;
      EnumDisplaySettingsA((LPCSTR)(param_1 + 0x438),0xffffffff,&local_9c);
      lprc = (RECT *)(param_1 + 0x5c8);
      RtlMoveMemory(lprc,&local_9c.field6_0x2c,0x10);
      BVar5 = IsRectEmpty(lprc);
      if (BVar5 == 0) {
        return;
      }
      lprc->left = 0;
      *(undefined4 *)(param_1 + 0x5d0) = local_9c.dmFormName._26_4_;
      *(undefined4 *)(param_1 + 0x5d4) = local_9c._100_4_;
      *(undefined4 *)(param_1 + 0x5cc) = 0;
      if ((local_9c.dmFormName._26_4_ != 0) && (local_9c._100_4_ != 0)) {
        return;
      }
      iVar1 = GetSystemMetrics(0);
      *(int *)(param_1 + 0x5d0) = iVar1;
      iVar1 = GetSystemMetrics(1);
      *(int *)(param_1 + 0x5d4) = iVar1;
      return;
    }
  }
  iVar1 = GetSystemMetrics(1);
  iVar2 = GetSystemMetrics(0);
  SetRect((LPRECT)(param_1 + 0x5c8),0,0,iVar2,iVar1);
  if (*(int *)(param_1 + 0x5d8) == 0) {
    *(undefined4 *)(param_1 + 0x5d8) = 1;
  }
  *(uint *)(param_1 + 4) = *(uint *)(param_1 + 4) & 0xfffffff7;
  return;
}


