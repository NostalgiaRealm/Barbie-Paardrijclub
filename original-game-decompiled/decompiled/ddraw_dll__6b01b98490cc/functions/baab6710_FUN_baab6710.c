
/* ==== FUN_baab6710 @ baab6710 ==== 
 * signature: undefined __cdecl FUN_baab6710(int param_1)
 * body: baab6710-baab674d
 */

void __cdecl FUN_baab6710(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  for (iVar1 = *(int *)(param_1 + 0xc); iVar1 != 0; iVar1 = *(int *)(iVar1 + 4)) {
    iVar2 = *(int *)(iVar1 + 0xc);
    piVar3 = *(int **)(iVar2 + 4);
    if ((piVar3[7] & 2U) != 0) {
      FUN_baab6690(piVar3);
      FUN_baab6710(*(int *)(iVar2 + 4));
    }
  }
  return;
}


