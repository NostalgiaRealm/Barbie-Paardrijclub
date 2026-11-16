
/* ==== FUN_beb0a830 @ beb0a830 ==== 
 * signature: undefined4 __stdcall FUN_beb0a830(int param_1, int param_2)
 * body: beb0a830-beb0a85e
 */

undefined4 FUN_beb0a830(int param_1,int param_2)

{
  undefined4 uVar1;
  
  if (param_2 == 0) {
    return 0x80070057;
  }
  if (*(int *)(param_1 + 0xc) == 0) {
    return 0x887800aa;
  }
  uVar1 = (**(code **)(**(int **)(param_1 + 8) + 8))(param_2);
  return uVar1;
}


