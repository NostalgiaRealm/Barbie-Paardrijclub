
/* ==== FUN_baab7120 @ baab7120 ==== 
 * signature: undefined __cdecl FUN_baab7120(int param_1)
 * body: baab7120-baab7195
 */

void __cdecl FUN_baab7120(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  if (DAT_baad9078 != 0) {
    iVar1 = *(int *)(*(int *)(param_1 + 8) + 0x2c);
    iVar3 = DAT_baad9078;
    if (iVar1 != 0) {
      piVar2 = *(int **)(iVar1 + 4);
      iVar1 = piVar2[9];
      if ((iVar1 != 0) && (*(int *)(*(int *)(iVar1 + 4) + 4) == param_1)) {
        FUN_baab6f00(piVar2,param_1);
        iVar3 = DAT_baad9078;
      }
    }
    for (; iVar3 != 0; iVar3 = *(int *)(iVar3 + 8)) {
      piVar2 = *(int **)(iVar3 + 4);
      if (((piVar2[9] != 0) && (*(int *)(*(int *)(piVar2[9] + 4) + 4) == param_1)) &&
         ((iVar1 = *(int *)(*(int *)(param_1 + 8) + 0x2c), iVar1 == 0 ||
          (*(int **)(iVar1 + 4) != piVar2)))) {
        FUN_baab6f00(piVar2,param_1);
      }
    }
  }
  return;
}


