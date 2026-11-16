
/* ==== FUN_52230cb0 @ 52230cb0 ==== 
 * signature: undefined4 __stdcall FUN_52230cb0(undefined4 * param_1, undefined4 param_2)
 * body: 52230cb0-52230cba
 */

undefined4 FUN_52230cb0(undefined4 *param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 auStack_4c [16];
  int iStack_c;
  
  puVar3 = auStack_4c;
  for (iVar2 = 0x13; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  auStack_4c[1] = param_2;
  auStack_4c[0] = param_1[0x19];
  Ordinal_97(DAT_5224fda8);
  if (*(int *)(param_1[0x12] + 0x44) == 0) {
    uVar1 = 0;
    if (*(code **)(param_1[0x13] + 0x10) != (code *)0x0) {
      uVar1 = (**(code **)(param_1[0x13] + 0x10))(param_1,&stack0xffffffb0);
    }
  }
  else {
    uVar1 = D3DHAL_LockDibEngine((int)param_1);
    if (uVar1 == 0) {
      uVar1 = (**(code **)(param_1[0x12] + 0x44))(&stack0xffffffb0);
      D3DHAL_UnlockDibEngine((int)param_1);
    }
  }
  Ordinal_98(DAT_5224fda8);
  if ((uVar1 == 1) && (iStack_c == 0)) {
    puVar3 = auStack_4c;
    for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
      *param_1 = *puVar3;
      puVar3 = puVar3 + 1;
      param_1 = param_1 + 1;
    }
    return 0;
  }
  return 0x887602dd;
}


