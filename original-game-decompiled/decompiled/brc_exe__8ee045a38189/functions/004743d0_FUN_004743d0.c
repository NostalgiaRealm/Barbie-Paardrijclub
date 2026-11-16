
/* ==== FUN_004743d0 @ 004743d0 ==== 
 * signature: undefined __fastcall FUN_004743d0(int param_1)
 * body: 004743d0-00474463
 */

void __fastcall FUN_004743d0(int param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0x48);
  if ((piVar1 != (int *)0x0) && (*(short *)(param_1 + 0x92) != 0)) {
    *(undefined4 *)(param_1 + 0x3c) = *(undefined4 *)(param_1 + 0x4c);
    *(undefined4 *)(param_1 + 0x40) = *(undefined4 *)(param_1 + 0x50);
    *(undefined2 *)(param_1 + 0x92) = 0;
  }
  *(undefined2 *)(param_1 + 0x54) = 0;
  *(undefined2 *)(param_1 + 0x58) = 0;
  *(undefined2 *)(param_1 + 0x56) = 0;
  if (*(int *)(param_1 + 0x40) != 0) {
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))(piVar1);
    }
    piVar1 = *(int **)(param_1 + 0x8c);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))(piVar1);
    }
    if (*(short *)(param_1 + 0x62) != 0) {
      (**(code **)(**(int **)(param_1 + 0x3c) + 8))(*(int **)(param_1 + 0x3c));
    }
    (**(code **)(**(int **)(param_1 + 0x40) + 8))(*(int **)(param_1 + 0x40));
  }
  *(undefined4 *)(param_1 + 0x44) = 0;
  *(undefined4 *)(param_1 + 0x8c) = 0;
  *(undefined4 *)(param_1 + 0x48) = 0;
  *(undefined4 *)(param_1 + 0x40) = 0;
  *(undefined4 *)(param_1 + 0x3c) = 0;
  *(undefined4 *)(param_1 + 0x78) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined2 *)(param_1 + 0x60) = 0;
  *(undefined2 *)(param_1 + 0x62) = 0;
  *(undefined4 *)(param_1 + 0x34) = 0;
  return;
}


