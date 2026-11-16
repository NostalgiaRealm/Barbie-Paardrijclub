
/* ==== FUN_0042bea0 @ 0042bea0 ==== 
 * signature: undefined __fastcall FUN_0042bea0(int param_1)
 * body: 0042bea0-0042bf25
 */

void __fastcall FUN_0042bea0(int param_1)

{
  int *piVar1;
  
  *(undefined4 *)(param_1 + 0x250) = 0;
  (**(code **)(**(int **)(*(int *)(param_1 + 0x1f0) + 0xac) + 0x30))(1);
  (**(code **)(**(int **)(*(int *)(param_1 + 500) + 0xac) + 0x30))(1);
  (**(code **)(**(int **)(*(int *)(param_1 + 0x1f8) + 0xac) + 0x30))(1);
  if ((*(int *)(*(int *)(param_1 + 0x1b8) + 0x288 + *(int *)(*(int *)(param_1 + 0x1b8) + 0x280) * 4)
       != -1) && (piVar1 = *(int **)(param_1 + 0x1fc), piVar1[0x12] != 0)) {
    piVar1[0x12] = 1;
    (**(code **)(*piVar1 + 0x30))(0);
  }
  (**(code **)(**(int **)(param_1 + 0x200) + 0x30))(1);
  return;
}


