
/* ==== FUN_baab6640 @ baab6640 ==== 
 * signature: undefined __cdecl FUN_baab6640(int param_1)
 * body: baab6640-baab6685
 */

void __cdecl FUN_baab6640(int param_1)

{
  int iVar1;
  int iVar2;
  
  for (iVar2 = DAT_baad9028; iVar2 != 0; iVar2 = *(int *)(iVar2 + 8)) {
    iVar1 = *(int *)(iVar2 + 4);
    if ((*(int *)(iVar1 + 4) == param_1) && (*(int *)(iVar1 + 0x2c) != 0)) {
      FUN_baab6690(*(int **)(*(int *)(iVar1 + 0x2c) + 4));
      FUN_baab6710(*(int *)(*(int *)(iVar1 + 0x2c) + 4));
    }
  }
  return;
}


