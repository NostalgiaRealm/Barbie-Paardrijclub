
/* ==== FUN_beb0a7d0 @ beb0a7d0 ==== 
 * signature: undefined4 __stdcall FUN_beb0a7d0(int param_1, int param_2, int param_3, int param_4)
 * body: beb0a7d0-beb0a82c
 */

undefined4 FUN_beb0a7d0(int param_1,int param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  
  if (param_4 != 0) {
    return 0x80040110;
  }
  if (param_3 == 0) {
    return 0x80070057;
  }
  if (param_2 == 0) {
    return 0x80070057;
  }
  if (*(int *)(param_1 + 0xc) == 0) {
    return 0x887800aa;
  }
  uVar1 = (**(code **)(**(int **)(param_1 + 8) + 4))(param_2,param_3,0);
  return uVar1;
}


