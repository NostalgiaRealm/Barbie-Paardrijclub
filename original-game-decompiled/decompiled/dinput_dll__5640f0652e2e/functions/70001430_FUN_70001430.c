
/* ==== FUN_70001430 @ 70001430 ==== 
 * signature: undefined __stdcall FUN_70001430(int * param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * body: 70001430-70001459
 */

void FUN_70001430(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = FUN_70007a20(param_1,0x7000141c);
  if (-1 < iVar1) {
    (*(code *)param_1[1])(param_2,param_3,param_4);
  }
  return;
}


