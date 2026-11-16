
/* ==== FUN_baabb040 @ baabb040 ==== 
 * signature: undefined4 * __cdecl FUN_baabb040(int param_1, undefined4 param_2)
 * body: baabb040-baabb080
 */

undefined4 * __cdecl FUN_baabb040(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = *(int *)(*(int *)(param_1 + 4) + 0x10);
  puVar2 = (undefined4 *)FUN_baac8b60(0x10);
  if (puVar2 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  *puVar2 = param_2;
  puVar2[1] = param_1;
  puVar2[2] = *(undefined4 *)(iVar1 + 0x174);
  *(undefined4 **)(iVar1 + 0x174) = puVar2;
  puVar2[3] = 0;
  return puVar2;
}


