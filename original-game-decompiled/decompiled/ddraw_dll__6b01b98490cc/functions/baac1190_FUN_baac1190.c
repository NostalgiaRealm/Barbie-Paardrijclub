
/* ==== FUN_baac1190 @ baac1190 ==== 
 * signature: int __cdecl FUN_baac1190(int param_1)
 * body: baac1190-baac11c5
 */

int __cdecl FUN_baac1190(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)(param_1 + 4);
  iVar2 = *(int *)(**(int **)(param_1 + 4) + 0x2c);
  if (iVar2 == 0) {
    do {
      param_1 = FUN_baaa1070(param_1);
      iVar2 = *(int *)(**(int **)(param_1 + 4) + 0x2c);
      if (iVar2 != 0) {
        return iVar2;
      }
      iVar2 = 0;
    } while ((int *)*puVar1 != *(int **)(param_1 + 4));
  }
  return iVar2;
}


