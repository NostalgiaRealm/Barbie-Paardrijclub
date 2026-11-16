
/* ==== FUN_5222e480 @ 5222e480 ==== 
 * signature: int __stdcall FUN_5222e480(int param_1, undefined4 param_2, undefined4 * param_3)
 * body: 5222e480-5222e48a
 */

int FUN_5222e480(int param_1,undefined4 param_2,undefined4 *param_3)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 auStack_20 [4];
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  int iStack_4;
  
  puVar3 = auStack_20;
  for (iVar2 = 8; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  auStack_20[0] = *param_3;
  auStack_20[1] = param_3[1];
  auStack_20[2] = *(undefined4 *)(param_1 + 0xf0);
  auStack_20[3] = param_3[0x11];
  uStack_c = param_3[0x12];
  uStack_8 = param_3[0x13];
  uStack_10 = 0;
  (**(code **)(*(int *)(param_1 + 0x54) + 0x98a))(*(int *)(param_1 + 0x54));
  if (*(int *)(*(int *)(param_1 + 0x48) + 0x20) == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = D3DHAL_LockDibEngine(param_1);
    if (uVar1 == 0) {
      uVar1 = (**(code **)(*(int *)(param_1 + 0x48) + 0x20))(auStack_20);
      D3DHAL_UnlockDibEngine(param_1);
    }
  }
  if (uVar1 != 1) {
    return -0x7789fd34;
  }
  *(undefined4 *)(param_1 + 0xf0) = auStack_20[2];
  if (iStack_4 != 0) {
    return iStack_4;
  }
  return 0;
}


