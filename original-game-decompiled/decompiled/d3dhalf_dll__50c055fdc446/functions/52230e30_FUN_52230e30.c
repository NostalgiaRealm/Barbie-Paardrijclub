
/* ==== FUN_52230e30 @ 52230e30 ==== 
 * signature: undefined4 __stdcall FUN_52230e30(int param_1, undefined4 param_2, undefined4 * param_3)
 * body: 52230e30-52230e3a
 */

undefined4 FUN_52230e30(int param_1,undefined4 param_2,undefined4 *param_3)

{
  code *pcVar1;
  uint uVar2;
  int iVar3;
  undefined4 unaff_EBX;
  undefined4 *puVar4;
  undefined4 *unaff_retaddr;
  undefined4 auStack_5c [20];
  int iStack_c;
  
  puVar4 = auStack_5c;
  for (iVar3 = 0x17; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar4 = 0;
    puVar4 = puVar4 + 1;
  }
  auStack_5c[0] = *(undefined4 *)(param_1 + 100);
  puVar4 = auStack_5c + 2;
  for (iVar3 = 0x14; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar4 = *param_3;
    param_3 = param_3 + 1;
    puVar4 = puVar4 + 1;
  }
  Ordinal_97(DAT_5224fda8);
  if (*(int *)(*(int *)(param_1 + 0x48) + 0x50) == 0) {
    uVar2 = 0;
    pcVar1 = *(code **)(*(int *)(param_1 + 0x4c) + 0x1c);
    if (pcVar1 != (code *)0x0) {
      uVar2 = (*pcVar1)(param_1,&stack0xffffffa0);
    }
  }
  else {
    uVar2 = D3DHAL_LockDibEngine(param_1);
    if (uVar2 == 0) {
      uVar2 = (**(code **)(*(int *)(param_1 + 0x48) + 0x50))(&stack0xffffffa0);
      D3DHAL_UnlockDibEngine(param_1);
    }
  }
  Ordinal_98(DAT_5224fda8);
  if ((uVar2 == 1) && (iStack_c == 0)) {
    *unaff_retaddr = unaff_EBX;
    return 0;
  }
  return 0x887602e4;
}


