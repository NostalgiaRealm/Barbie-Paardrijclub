
/* ==== FUN_beb0ac20 @ beb0ac20 ==== 
 * signature: undefined4 __stdcall FUN_beb0ac20(int param_1, int param_2, int param_3)
 * body: beb0ac20-beb0ac4e
 */

undefined4 FUN_beb0ac20(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  
  if ((param_2 != 0) && (param_3 == 0)) {
    return 0x80070057;
  }
  uVar1 = (**(code **)(**(int **)(param_1 + 8) + 0x1c))(param_2,param_3);
  return uVar1;
}


