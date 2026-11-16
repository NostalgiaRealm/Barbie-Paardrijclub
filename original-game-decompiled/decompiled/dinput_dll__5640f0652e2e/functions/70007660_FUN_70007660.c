
/* ==== FUN_70007660 @ 70007660 ==== 
 * signature: undefined __stdcall FUN_70007660(int * param_1)
 * body: 70007660-70007693
 */

void FUN_70007660(int *param_1)

{
  LONG LVar1;
  
  LVar1 = InterlockedDecrement(param_1 + -4);
  if (LVar1 == 0) {
    param_1[-4] = 1;
    (**(code **)(*param_1 + -0xc))(param_1);
    LocalFree(param_1 + -4);
    FUN_70001080();
  }
  return;
}


