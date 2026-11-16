
/* ==== FUN_baac1070 @ baac1070 ==== 
 * signature: int __cdecl FUN_baac1070(int param_1)
 * body: baac1070-baac1099
 */

int __cdecl FUN_baac1070(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 0;
  piVar1 = (int *)**(int **)(param_1 + 0xc);
  iVar2 = piVar1[7];
  while (iVar2 != 0x7fffffff) {
    iVar3 = iVar3 + piVar1[10] * piVar1[0xb];
    piVar1 = (int *)*piVar1;
    iVar2 = piVar1[7];
  }
  return iVar3;
}


