
/* ==== FUN_00415be0 @ 00415be0 ==== 
 * signature: undefined __fastcall FUN_00415be0(int param_1)
 * body: 00415be0-00415ca3
 */

void __fastcall FUN_00415be0(int param_1)

{
  int *piVar1;
  
  (**(code **)(**(int **)(param_1 + 8) + 0x30))(0);
  piVar1 = *(int **)(*(int *)(param_1 + 0xc) + 0xac);
  if (piVar1[0x12] != 0) {
    piVar1[0x12] = 1;
    (**(code **)(*piVar1 + 0x30))(0);
  }
  piVar1 = *(int **)(*(int *)(param_1 + 0x10) + 0xac);
  if (piVar1[0x12] != 0) {
    piVar1[0x12] = 1;
    (**(code **)(*piVar1 + 0x30))(0);
  }
  piVar1 = *(int **)(*(int *)(param_1 + 0x14) + 0xac);
  if (piVar1[0x12] != 0) {
    piVar1[0x12] = 1;
    (**(code **)(*piVar1 + 0x30))(0);
  }
  piVar1 = *(int **)(*(int *)(param_1 + 0x18) + 0xac);
  if (piVar1[0x12] != 0) {
    piVar1[0x12] = 1;
    (**(code **)(*piVar1 + 0x30))(0);
  }
  piVar1 = *(int **)(*(int *)(param_1 + 0x1c) + 0xac);
  if (piVar1[0x12] != 0) {
    piVar1[0x12] = 1;
    (**(code **)(*piVar1 + 0x30))(0);
  }
  piVar1 = *(int **)(param_1 + 0x20);
  if (piVar1[0x12] != 0) {
    piVar1[0x12] = 1;
    (**(code **)(*piVar1 + 0x30))(0);
  }
  piVar1 = *(int **)(param_1 + 0x28);
  if ((piVar1 != (int *)0x0) && (piVar1[0x12] != 0)) {
    piVar1[0x12] = 1;
    (**(code **)(*piVar1 + 0x30))(0);
  }
  return;
}


