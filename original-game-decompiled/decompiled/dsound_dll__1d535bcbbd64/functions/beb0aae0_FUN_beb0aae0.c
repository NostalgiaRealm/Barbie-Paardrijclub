
/* ==== FUN_beb0aae0 @ beb0aae0 ==== 
 * signature: undefined4 __stdcall FUN_beb0aae0(int param_1, int param_2, int param_3)
 * body: beb0aae0-beb0ab0e
 */

undefined4 FUN_beb0aae0(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  
  if ((param_2 == 0) && (param_3 == 0)) {
    return 0x80070057;
  }
  uVar1 = (**(code **)(**(int **)(param_1 + 0xc) + 0xc))(param_2,param_3);
  return uVar1;
}


