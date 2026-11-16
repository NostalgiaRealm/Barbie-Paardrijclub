
/* ==== FUN_10001440 @ 10001440 ==== 
 * signature: undefined4 __stdcall FUN_10001440(int * param_1, undefined4 param_2, undefined4 * param_3)
 * body: 10001440-10001473
 */

undefined4 FUN_10001440(int *param_1,undefined4 param_2,undefined4 *param_3)

{
  BOOL BVar1;
  
  if (param_3 != (undefined4 *)0x0) {
    BVar1 = IsBadWritePtr(param_3,4);
    if (BVar1 == 0) {
      (**(code **)(*param_1 + 4))(param_1);
      *param_3 = param_1;
      return 0;
    }
  }
  return 0x80070057;
}


