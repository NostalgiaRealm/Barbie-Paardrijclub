
/* ==== FUN_baac09c0 @ baac09c0 ==== 
 * signature: undefined4 __cdecl FUN_baac09c0(int param_1, undefined4 param_2, int param_3, uint param_4, int param_5)
 * body: baac09c0-baac0abf
 */

undefined4 __cdecl FUN_baac09c0(int param_1,undefined4 param_2,int param_3,uint param_4,int param_5)

{
  int iVar1;
  undefined4 *puVar2;
  
  *(uint *)(param_1 + 0x10) = param_5 * param_4;
  *(int *)(param_1 + 4) = param_5;
  iVar1 = FUN_baac8b60(0x38);
  *(int *)(param_1 + 8) = iVar1;
  if (iVar1 == 0) {
    return 0;
  }
  *(undefined4 *)(iVar1 + 0x1c) = 0x7fffffff;
  *(undefined4 *)(*(int *)(param_1 + 8) + 0x28) = 0x7fffffff;
  *(undefined4 *)(*(int *)(param_1 + 8) + 0x2c) = 0x7fffffff;
  *(undefined4 *)*(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_1 + 8);
  *(int *)(*(int *)(param_1 + 8) + 4) = *(int *)(param_1 + 8);
  *(undefined4 *)(*(int *)(param_1 + 8) + 0x10) = 0;
  *(undefined4 *)(*(int *)(param_1 + 8) + 8) = 0;
  *(undefined4 *)(*(int *)(param_1 + 8) + 0x14) = 0;
  *(undefined4 *)(*(int *)(param_1 + 8) + 0xc) = 0;
  iVar1 = FUN_baac8b60(0x38);
  *(int *)(param_1 + 0xc) = iVar1;
  if (iVar1 == 0) {
    return 0;
  }
  *(undefined4 *)(iVar1 + 0x1c) = 0x7fffffff;
  *(undefined4 *)*(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(param_1 + 0xc);
  *(int *)(*(int *)(param_1 + 0xc) + 4) = *(int *)(param_1 + 0xc);
  puVar2 = (undefined4 *)FUN_baac8b60(0x38);
  if (puVar2 == (undefined4 *)0x0) {
    return 0;
  }
  puVar2[6] = param_2;
  puVar2[7] = param_3 << 0x10 | param_4;
  puVar2[8] = 0;
  puVar2[9] = 0;
  puVar2[10] = param_3;
  puVar2[0xb] = param_4;
  puVar2[0xc] = puVar2[0xc] | 1;
  puVar2[4] = *(undefined4 *)(param_1 + 8);
  puVar2[2] = *(undefined4 *)(param_1 + 8);
  puVar2[5] = *(undefined4 *)(param_1 + 8);
  puVar2[3] = *(undefined4 *)(param_1 + 8);
  FUN_baac0980(puVar2,(int *)**(undefined4 **)(param_1 + 8));
  return 1;
}


