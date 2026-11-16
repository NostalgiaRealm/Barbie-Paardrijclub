
/* ==== FUN_5222db60 @ 5222db60 ==== 
 * signature: undefined4 __stdcall FUN_5222db60(int param_1, undefined4 param_2, undefined4 * param_3)
 * body: 5222db60-5222db6d
 */

undefined4 FUN_5222db60(int param_1,undefined4 param_2,undefined4 *param_3)

{
  code *pcVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 auStack_a0 [37];
  int iStack_c;
  
  puVar4 = auStack_a0;
  for (iVar3 = 0x28; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar4 = 0;
    puVar4 = puVar4 + 1;
  }
  auStack_a0[0] = *(undefined4 *)(param_1 + 100);
  auStack_a0[1] = param_2;
  puVar4 = auStack_a0 + 2;
  for (iVar3 = 0x25; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar4 = *param_3;
    param_3 = param_3 + 1;
    puVar4 = puVar4 + 1;
  }
  Ordinal_97(DAT_5224fda8);
  if (*(int *)(*(int *)(param_1 + 0x48) + 0x4c) == 0) {
    uVar2 = 0;
    pcVar1 = *(code **)(*(int *)(param_1 + 0x4c) + 0x18);
    if (pcVar1 != (code *)0x0) {
      uVar2 = (*pcVar1)(param_1,&stack0xffffff5c);
    }
  }
  else {
    uVar2 = D3DHAL_LockDibEngine(param_1);
    if (uVar2 == 0) {
      uVar2 = (**(code **)(*(int *)(param_1 + 0x48) + 0x4c))(&stack0xffffff5c);
      D3DHAL_UnlockDibEngine(param_1);
    }
  }
  Ordinal_98(DAT_5224fda8);
  if ((uVar2 == 1) && (iStack_c == 0)) {
    return 0;
  }
  return 0x887602ee;
}


