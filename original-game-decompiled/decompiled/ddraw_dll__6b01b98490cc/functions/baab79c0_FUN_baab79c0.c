
/* ==== FUN_baab79c0 @ baab79c0 ==== 
 * signature: undefined4 __cdecl FUN_baab79c0(uint param_1, uint param_2, int param_3)
 * body: baab79c0-baab7a63
 */

undefined4 __cdecl FUN_baab79c0(uint param_1,uint param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  uint *puVar3;
  uint *puVar4;
  
  uVar1 = *(uint *)(param_1 + 4);
  uVar2 = *(uint *)(param_2 + 4);
  puVar3 = (uint *)FUN_baac8b60(0x10);
  if (puVar3 == (uint *)0x0) {
    return 0x8007000e;
  }
  puVar4 = (uint *)FUN_baac8b60(0x10);
  if (puVar4 == (uint *)0x0) {
    FUN_baac8b80(puVar3);
    return 0x8007000e;
  }
  if (param_3 == 0) {
    FUN_baabb6d0(param_2);
  }
  else {
    *puVar3 = *puVar3 | 1;
    *puVar4 = *puVar4 | 1;
  }
  puVar3[3] = param_2;
  puVar3[2] = uVar2;
  puVar3[1] = *(uint *)(uVar1 + 0xc);
  *(uint **)(uVar1 + 0xc) = puVar3;
  *(uint *)(uVar1 + 0x1c) = *(uint *)(uVar1 + 0x1c) | 1;
  puVar4[3] = param_1;
  puVar4[2] = uVar1;
  puVar4[1] = *(uint *)(uVar2 + 0x10);
  *(uint **)(uVar2 + 0x10) = puVar4;
  *(uint *)(uVar2 + 0x1c) = *(uint *)(uVar2 + 0x1c) | 8;
  return 0;
}


