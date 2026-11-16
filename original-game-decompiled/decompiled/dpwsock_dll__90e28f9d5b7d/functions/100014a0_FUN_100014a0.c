
/* ==== FUN_100014a0 @ 100014a0 ==== 
 * signature: int __stdcall FUN_100014a0(int * param_1)
 * body: 100014a0-100014da
 */

int FUN_100014a0(int *param_1)

{
  int iVar1;
  
  iVar1 = param_1[0x1c30] + -1;
  param_1[0x1c30] = iVar1;
  if (iVar1 == 0) {
    (**(code **)(*param_1 + 0x10))(param_1,0x80000000);
    if (param_1 != (int *)0x0) {
      FUN_100014e0(param_1);
      FUN_10001110(param_1);
    }
  }
  return iVar1;
}


