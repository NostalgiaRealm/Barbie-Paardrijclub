
/* ==== FUN_2bf67690 @ 2bf67690 ==== 
 * signature: int __stdcall FUN_2bf67690(undefined4 * param_1)
 * body: 2bf67690-2bf676b7
 */

int FUN_2bf67690(undefined4 *param_1)

{
  int iVar1;
  
  iVar1 = param_1[1] + -1;
  param_1[1] = iVar1;
  if (iVar1 == 0) {
    if (param_1 != (undefined4 *)0x0) {
      FUN_2bf67610(param_1);
      FUN_2bf73036(param_1);
    }
    iVar1 = 0;
  }
  return iVar1;
}


