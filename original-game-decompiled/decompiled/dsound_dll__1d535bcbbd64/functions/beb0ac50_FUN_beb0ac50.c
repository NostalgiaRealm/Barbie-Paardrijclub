
/* ==== FUN_beb0ac50 @ beb0ac50 ==== 
 * signature: undefined4 __stdcall FUN_beb0ac50(int param_1, uint param_2)
 * body: beb0ac50-beb0ac76
 */

undefined4 FUN_beb0ac50(int param_1,uint param_2)

{
  undefined4 uVar1;
  
  if ((param_2 & 0xfffffffe) != 0) {
    return 0x80070057;
  }
  uVar1 = (**(code **)(**(int **)(param_1 + 0xc) + 0x20))(param_2);
  return uVar1;
}


