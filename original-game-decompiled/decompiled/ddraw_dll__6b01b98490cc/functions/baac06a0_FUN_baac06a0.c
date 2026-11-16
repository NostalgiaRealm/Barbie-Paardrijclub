
/* ==== FUN_baac06a0 @ baac06a0 ==== 
 * signature: int __cdecl FUN_baac06a0(int param_1)
 * body: baac06a0-baac06c2
 */

int __cdecl FUN_baac06a0(int param_1)

{
  int *piVar1;
  int *piVar2;
  
  if (param_1 == 0) {
    return 0;
  }
  piVar1 = *(int **)(param_1 + 8);
  if (*(int **)(param_1 + 8) != (int *)0x0) {
    do {
      piVar2 = piVar1;
      piVar1 = (int *)*piVar2;
    } while (piVar1 != (int *)0x0);
    return piVar2[2];
  }
  return 0;
}


