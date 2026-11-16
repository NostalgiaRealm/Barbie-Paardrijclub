
/* ==== FUN_baac1c50 @ baac1c50 ==== 
 * signature: undefined __cdecl FUN_baac1c50(int param_1)
 * body: baac1c50-baac1c79
 */

void __cdecl FUN_baac1c50(int param_1)

{
  int iVar1;
  
  iVar1 = param_1;
  do {
    FUN_baabb6d0(iVar1);
    iVar1 = FUN_baaa1070(iVar1);
    if (iVar1 == 0) {
      return;
    }
  } while (*(int *)(param_1 + 4) != *(int *)(iVar1 + 4));
  return;
}


