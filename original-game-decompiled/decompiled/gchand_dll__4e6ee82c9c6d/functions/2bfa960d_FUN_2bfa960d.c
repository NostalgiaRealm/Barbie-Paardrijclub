
/* ==== FUN_2bfa960d @ 2bfa960d ==== 
 * signature: undefined __stdcall FUN_2bfa960d(LONG * param_1)
 * body: 2bfa960d-2bfa9631
 */

void FUN_2bfa960d(LONG *param_1)

{
  LONG LVar1;
  
  if ((LONG *)PTR_DAT_2bfb04f0 != param_1) {
    LVar1 = InterlockedDecrement(param_1);
    if (LVar1 < 1) {
      FUN_2bfa68c6(param_1);
    }
  }
  return;
}


