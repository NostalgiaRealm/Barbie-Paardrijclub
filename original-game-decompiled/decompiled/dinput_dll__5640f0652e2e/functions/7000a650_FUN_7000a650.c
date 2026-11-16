
/* ==== FUN_7000a650 @ 7000a650 ==== 
 * signature: undefined __stdcall FUN_7000a650(int param_1)
 * body: 7000a650-7000a681
 */

void FUN_7000a650(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_7000a5b0(param_1);
  if (iVar1 < 0) {
    *(undefined4 *)(param_1 + 0x30) = 0;
  }
  else {
    (**(code **)(**(int **)(param_1 + 8) + 0x2c))(*(int **)(param_1 + 8),param_1 + 0x30);
  }
  *(undefined4 *)(param_1 + 0x1c) = 0x1ff;
  return;
}


