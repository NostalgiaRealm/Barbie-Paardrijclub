
/* ==== FUN_beb0ab50 @ beb0ab50 ==== 
 * signature: undefined4 __stdcall FUN_beb0ab50(int param_1, int param_2)
 * body: beb0ab50-beb0ab72
 */

undefined4 FUN_beb0ab50(int param_1,int param_2)

{
  undefined4 uVar1;
  
  if (param_2 == 0) {
    return 0x80070057;
  }
  uVar1 = (**(code **)(**(int **)(param_1 + 0xc) + 0x14))(param_2);
  return uVar1;
}


