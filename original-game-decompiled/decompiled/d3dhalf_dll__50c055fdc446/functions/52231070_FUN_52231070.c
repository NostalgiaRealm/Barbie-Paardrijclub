
/* ==== FUN_52231070 @ 52231070 ==== 
 * signature: undefined4 __stdcall FUN_52231070(undefined4 * param_1, undefined4 param_2)
 * body: 52231070-5223107a
 */

undefined4 FUN_52231070(undefined4 *param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 auStack_5c [20];
  int iStack_c;
  
  puVar3 = auStack_5c;
  for (iVar2 = 0x17; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  auStack_5c[1] = param_2;
  auStack_5c[0] = param_1[0x19];
  Ordinal_97(DAT_5224fda8);
  if (*(int *)(param_1[0x12] + 0x5c) == 0) {
    uVar1 = 0;
    if (*(code **)(param_1[0x13] + 0x28) != (code *)0x0) {
      uVar1 = (**(code **)(param_1[0x13] + 0x28))(param_1,&stack0xffffffa0);
    }
  }
  else {
    uVar1 = D3DHAL_LockDibEngine((int)param_1);
    if (uVar1 == 0) {
      uVar1 = (**(code **)(param_1[0x12] + 0x5c))(&stack0xffffffa0);
      D3DHAL_UnlockDibEngine((int)param_1);
    }
  }
  Ordinal_98(DAT_5224fda8);
  if ((uVar1 == 1) && (iStack_c == 0)) {
    puVar3 = auStack_5c;
    for (iVar2 = 0x14; iVar2 != 0; iVar2 = iVar2 + -1) {
      *param_1 = *puVar3;
      puVar3 = puVar3 + 1;
      param_1 = param_1 + 1;
    }
    return 0;
  }
  return 0x887602e7;
}


