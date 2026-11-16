
/* ==== FUN_beb0aab0 @ beb0aab0 ==== 
 * signature: undefined4 __stdcall FUN_beb0aab0(int param_1, int param_2)
 * body: beb0aab0-beb0aad2
 */

undefined4 FUN_beb0aab0(int param_1,int param_2)

{
  undefined4 uVar1;
  
  if (param_2 == 0) {
    return 0x80070057;
  }
  uVar1 = (**(code **)(**(int **)(param_1 + 0xc) + 8))(param_2);
  return uVar1;
}


