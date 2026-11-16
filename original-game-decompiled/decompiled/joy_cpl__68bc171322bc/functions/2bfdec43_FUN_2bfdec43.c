
/* ==== FUN_2bfdec43 @ 2bfdec43 ==== 
 * signature: undefined __stdcall FUN_2bfdec43(LONG * param_1)
 * body: 2bfdec43-2bfdec67
 */

void FUN_2bfdec43(LONG *param_1)

{
  LONG LVar1;
  
  if ((LONG *)PTR_DAT_2bfe6728 != param_1) {
    LVar1 = InterlockedDecrement(param_1);
    if (LVar1 < 1) {
      FUN_2bfdeb75(param_1);
    }
  }
  return;
}


