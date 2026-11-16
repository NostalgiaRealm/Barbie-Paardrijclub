
/* ==== FUN_0041a650 @ 0041a650 ==== 
 * signature: undefined __fastcall FUN_0041a650(int param_1)
 * body: 0041a650-0041a6e3
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_0041a650(int param_1)

{
  DWORD DVar1;
  int iVar2;
  uint uVar3;
  
  if ((*(short *)(param_1 + 0x18) != 0) && (*(short *)(param_1 + 0x1a) == 0)) {
    uVar3 = *(uint *)(param_1 + 0x20);
    DVar1 = GetTickCount();
    if ((uint)(1000 / (ulonglong)uVar3) < DVar1 - _DAT_00809ef0) {
      iVar2 = _SmackWait_4(*(undefined4 *)(param_1 + 0xc));
      if (iVar2 == 0) {
        _DAT_00809ef0 = GetTickCount();
        (**(code **)(*(int *)(param_1 + -0xd0) + 0xa0))();
        if (*(short *)(param_1 + 0x28) == 0) {
          if ((*(short *)(param_1 + 0x2a) != 0) &&
             (iVar2 = *(int *)(param_1 + 0x20) + -1, *(int *)(param_1 + 0x20) = iVar2, iVar2 == 1))
          {
            *(undefined4 *)(param_1 + 0x20) = 2;
          }
        }
        else {
          uVar3 = *(int *)(param_1 + 0x20) + 1;
          *(uint *)(param_1 + 0x20) = uVar3;
          if (0x18 < uVar3) {
            *(undefined4 *)(param_1 + 0x20) = 0x18;
            return;
          }
        }
      }
    }
  }
  return;
}


