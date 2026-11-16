
/* ==== FUN_5666d350 @ 5666d350 ==== 
 * signature: undefined4 __stdcall FUN_5666d350(int * param_1, int param_2)
 * body: 5666d350-5666d39e
 */

undefined4 FUN_5666d350(int *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *param_1;
  if (param_1 == (int *)0x0) {
    return 0x8007000e;
  }
  if (param_2 != 0) {
    if (iVar1 != 0) {
      iVar1 = (*(code *)PTR_FUN_5668159c)(iVar1);
      *param_1 = iVar1;
      return 0;
    }
    uVar2 = FUN_5666d310(param_1,param_2);
    return uVar2;
  }
  FUN_5666d3a0(iVar1);
  *param_1 = 0;
  return 0;
}


