
/* ==== FUN_baab7960 @ baab7960 ==== 
 * signature: undefined __cdecl FUN_baab7960(int param_1)
 * body: baab7960-baab79b3
 */

void __cdecl FUN_baab7960(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = param_1;
  while (iVar3 = param_1, iVar3 != 0) {
    param_1 = FUN_baaa1100(iVar3);
    iVar2 = iVar3;
  }
  iVar3 = 0;
  for (iVar1 = iVar2; iVar1 != 0; iVar1 = FUN_baaa10c0(iVar1)) {
    iVar3 = iVar3 + 1;
  }
  while (iVar2 != 0) {
    *(int *)(**(int **)(iVar2 + 4) + 0x18) = iVar3;
    iVar2 = FUN_baaa10c0(iVar2);
    iVar3 = iVar3 + -1;
  }
  return;
}


