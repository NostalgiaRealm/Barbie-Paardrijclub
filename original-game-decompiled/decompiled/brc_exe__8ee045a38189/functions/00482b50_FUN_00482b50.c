
/* ==== FUN_00482b50 @ 00482b50 ==== 
 * signature: undefined __fastcall FUN_00482b50(int param_1)
 * body: 00482b50-00482b67
 */

void __fastcall FUN_00482b50(int param_1)

{
  int iVar1;
  
  if ((*(int **)(param_1 + 0x3c) != (int *)0x0) &&
     (iVar1 = *(int *)(param_1 + 0x18) + -1, *(int *)(param_1 + 0x18) = iVar1, iVar1 == 0)) {
                    /* WARNING: Could not recover jumptable at 0x00482b64. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(**(int **)(param_1 + 0x3c) + 0x10))();
    return;
  }
  return;
}


