
/* ==== FUN_baac0130 @ baac0130 ==== 
 * signature: undefined4 __cdecl FUN_baac0130(int param_1, int param_2, int param_3)
 * body: baac0130-baac017d
 */

undefined4 __cdecl FUN_baac0130(int param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  int iVar2;
  
  iVar2 = (param_3 - param_2) + 1;
  *(int *)(param_1 + 0x10) = iVar2;
  puVar1 = (undefined4 *)FUN_baac8b60(0xc);
  *(undefined4 **)(param_1 + 8) = puVar1;
  if (puVar1 == (undefined4 *)0x0) {
    return 0;
  }
  *puVar1 = 0;
  *(int *)(*(int *)(param_1 + 8) + 4) = param_2;
  *(int *)(*(int *)(param_1 + 8) + 8) = iVar2;
  *(undefined4 *)(param_1 + 0xc) = 0;
  return 1;
}


