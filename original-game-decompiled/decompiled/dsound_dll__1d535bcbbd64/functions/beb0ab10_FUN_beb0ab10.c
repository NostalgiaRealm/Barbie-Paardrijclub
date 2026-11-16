
/* ==== FUN_beb0ab10 @ beb0ab10 ==== 
 * signature: undefined4 __stdcall FUN_beb0ab10(int param_1, int param_2, undefined4 param_3, int param_4)
 * body: beb0ab10-beb0ab40
 */

undefined4 FUN_beb0ab10(int param_1,int param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  
  if ((param_4 == 0) && (param_2 == 0)) {
    return 0x80070057;
  }
  uVar1 = (**(code **)(**(int **)(param_1 + 0xc) + 0x10))(param_2,param_3,param_4);
  return uVar1;
}


