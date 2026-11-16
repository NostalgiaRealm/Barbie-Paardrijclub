
/* ==== FUN_52230d70 @ 52230d70 ==== 
 * signature: undefined4 __stdcall FUN_52230d70(int param_1, undefined4 param_2, undefined4 * param_3)
 * body: 52230d70-52230d7a
 */

undefined4 FUN_52230d70(int param_1,undefined4 param_2,undefined4 *param_3)

{
  code *pcVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 auStack_38 [11];
  int iStack_c;
  
  puVar4 = auStack_38;
  for (iVar3 = 0xe; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar4 = 0;
    puVar4 = puVar4 + 1;
  }
  auStack_38[0] = *(undefined4 *)(param_1 + 100);
  auStack_38[1] = param_2;
  puVar4 = auStack_38 + 2;
  for (iVar3 = 0xb; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar4 = *param_3;
    param_3 = param_3 + 1;
    puVar4 = puVar4 + 1;
  }
  Ordinal_97(DAT_5224fda8);
  if (*(int *)(*(int *)(param_1 + 0x48) + 0x48) == 0) {
    uVar2 = 0;
    pcVar1 = *(code **)(*(int *)(param_1 + 0x4c) + 0x14);
    if (pcVar1 != (code *)0x0) {
      uVar2 = (*pcVar1)(param_1,&stack0xffffffc4);
    }
  }
  else {
    uVar2 = D3DHAL_LockDibEngine(param_1);
    if (uVar2 == 0) {
      uVar2 = (**(code **)(*(int *)(param_1 + 0x48) + 0x48))(&stack0xffffffc4);
      D3DHAL_UnlockDibEngine(param_1);
    }
  }
  Ordinal_98(DAT_5224fda8);
  if ((uVar2 == 1) && (iStack_c == 0)) {
    return 0;
  }
  return 0x887602de;
}


