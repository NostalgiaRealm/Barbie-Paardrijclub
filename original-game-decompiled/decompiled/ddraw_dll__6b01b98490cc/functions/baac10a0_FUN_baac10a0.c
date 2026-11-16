
/* ==== FUN_baac10a0 @ baac10a0 ==== 
 * signature: int __cdecl FUN_baac10a0(int param_1)
 * body: baac10a0-baac10c9
 */

int __cdecl FUN_baac10a0(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 0;
  piVar1 = (int *)**(int **)(param_1 + 8);
  iVar2 = piVar1[7];
  while (iVar2 != 0x7fffffff) {
    iVar3 = iVar3 + piVar1[10] * piVar1[0xb];
    piVar1 = (int *)*piVar1;
    iVar2 = piVar1[7];
  }
  return iVar3;
}


