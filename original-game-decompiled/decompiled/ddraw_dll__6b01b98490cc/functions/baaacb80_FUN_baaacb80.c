
/* ==== FUN_baaacb80 @ baaacb80 ==== 
 * signature: undefined4 __cdecl FUN_baaacb80(int param_1, RECT * param_2)
 * body: baaacb80-baaacc69
 */

undefined4 __cdecl FUN_baaacb80(int param_1,RECT *param_2)

{
  int iVar1;
  int iVar2;
  BOOL BVar3;
  DEVMODEA local_9c;
  
  if ((*(uint *)(param_1 + 4) & 0x20) == 0) {
    iVar1 = GetSystemMetrics(1);
    iVar2 = GetSystemMetrics(0);
    SetRect(param_2,0,0,iVar2,iVar1);
    return 1;
  }
  iVar1 = lstrcmpiA((LPCSTR)(param_1 + 0x438),s_DISPLAY_baad9228);
  if (iVar1 == 0) {
    iVar1 = GetSystemMetrics(1);
    iVar2 = GetSystemMetrics(0);
  }
  else {
                    /* Native call prototype recovered from actual argument pushes, callee RET
                       cleanup, and vtable: original PE KERNEL32 RtlZeroMemory IAT and fixed Wine
                       stdcall(ptr,long), callee pops 8 bytes; zero-memory-abi/evidence.json */
    RtlZeroMemory(local_9c.dmDeviceName,0x9c);
    local_9c.dmSize = 0x9c;
    EnumDisplaySettingsA((LPCSTR)(param_1 + 0x438),0xffffffff,&local_9c);
    RtlMoveMemory(param_2,&local_9c.field6_0x2c,0x10);
    BVar3 = IsRectEmpty(param_2);
    if (BVar3 == 0) {
      return 1;
    }
    iVar1 = GetSystemMetrics(1);
    iVar2 = GetSystemMetrics(0);
  }
  SetRect(param_2,0,0,iVar2,iVar1);
  return 1;
}


