
/* ==== FUN_0042bf30 @ 0042bf30 ==== 
 * signature: undefined __fastcall FUN_0042bf30(int param_1)
 * body: 0042bf30-0042c035
 */

void __fastcall FUN_0042bf30(int param_1)

{
  int *piVar1;
  
  *(undefined4 *)(param_1 + 600) = 1;
  FUN_0044c510(*(void **)(param_1 + 0x1b8),s_paint_00803f8c);
  FUN_0044c510(*(void **)(param_1 + 0x1b8),s_palamino_00803f80);
  FUN_0044c510(*(void **)(param_1 + 0x1b8),s_white_00803f64);
  FUN_0044c510(*(void **)(param_1 + 0x1b8),s_dapple_00803f54);
  (**(code **)(**(int **)(param_1 + 0x1c0) + 0x30))(1);
  piVar1 = *(int **)(param_1 + 0x1c4);
  if (piVar1[0x12] != 0) {
    piVar1[0x12] = 1;
    (**(code **)(*piVar1 + 0x30))(0);
  }
  piVar1 = *(int **)(param_1 + 0x220);
  if (piVar1[0x12] != 0) {
    piVar1[0x12] = 1;
    (**(code **)(*piVar1 + 0x30))(0);
  }
  piVar1 = *(int **)(param_1 + 0x224);
  if (piVar1[0x12] != 0) {
    piVar1[0x12] = 1;
    (**(code **)(*piVar1 + 0x30))(0);
  }
  piVar1 = *(int **)(param_1 + 0x228);
  if (piVar1[0x12] != 0) {
    piVar1[0x12] = 1;
    (**(code **)(*piVar1 + 0x30))(0);
  }
  piVar1 = *(int **)(param_1 + 0x22c);
  if (piVar1[0x12] != 0) {
    piVar1[0x12] = 1;
    (**(code **)(*piVar1 + 0x30))(0);
  }
  if ((*(int *)(param_1 + 0x248) != 0) && (piVar1 = *(int **)(param_1 + 0x24c), piVar1[0x12] != 0))
  {
    piVar1[0x12] = 1;
    (**(code **)(*piVar1 + 0x30))(0);
  }
  return;
}


