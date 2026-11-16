
/* ==== FUN_5666d310 @ 5666d310 ==== 
 * signature: undefined4 __stdcall FUN_5666d310(int * param_1, int param_2)
 * body: 5666d310-5666d34a
 */

undefined4 FUN_5666d310(int *param_1,int param_2)

{
  int iVar1;
  
  if (param_1 == (int *)0x0) {
    return 0x8007000e;
  }
  if (param_2 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = (*(code *)PTR_FUN_56681598)(param_2);
    if (iVar1 == 0) {
      return 0x8007000e;
    }
  }
  *param_1 = iVar1;
  return 0;
}


