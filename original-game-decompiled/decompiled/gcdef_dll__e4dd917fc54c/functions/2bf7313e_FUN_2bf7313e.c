
/* ==== FUN_2bf7313e @ 2bf7313e ==== 
 * signature: undefined __stdcall FUN_2bf7313e(LONG * param_1)
 * body: 2bf7313e-2bf73162
 */

void FUN_2bf7313e(LONG *param_1)

{
  LONG LVar1;
  
  if ((LONG *)PTR_DAT_2bf79e30 != param_1) {
    LVar1 = InterlockedDecrement(param_1);
    if (LVar1 < 1) {
      FUN_2bf73036(param_1);
    }
  }
  return;
}


