
/* ==== FUN_0042fb70 @ 0042fb70 ==== 
 * signature: undefined __fastcall FUN_0042fb70(int param_1)
 * body: 0042fb70-0042fcd9
 */

void __fastcall FUN_0042fb70(int param_1)

{
  int *piVar1;
  int iVar2;
  
  (**(code **)(**(int **)(param_1 + 0x1d4) + 0x30))(1);
  if (*(int *)(param_1 + 0x27c) != 0) {
    (**(code **)(**(int **)(param_1 + 0x1ec) + 0x30))(1);
  }
  (**(code **)(**(int **)(param_1 + 0x1d8) + 0x30))(1);
  if (*(int *)(param_1 + 0x27c) != 0) {
    (**(code **)(**(int **)(param_1 + 0x1f0) + 0x30))(1);
  }
  piVar1 = *(int **)(param_1 + 0x1d0);
  if (piVar1[0x12] != 0) {
    piVar1[0x12] = 1;
    (**(code **)(*piVar1 + 0x30))(0);
  }
  if ((*(int *)(param_1 + 0x27c) != 0) && (piVar1 = *(int **)(param_1 + 0x1e8), piVar1[0x12] != 0))
  {
    piVar1[0x12] = 1;
    (**(code **)(*piVar1 + 0x30))(0);
  }
  iVar2 = *(int *)(param_1 + 0x1d0);
  *(undefined4 *)(iVar2 + 0xe0) = 0;
  *(undefined4 *)(iVar2 + 0x5c) = 0;
  piVar1 = *(int **)(param_1 + 0x1d0);
  if (piVar1[0x12] != 0) {
    piVar1[0x12] = 1;
    (**(code **)(*piVar1 + 0x30))(0);
  }
  (**(code **)(*(int *)(*(int *)(param_1 + 0x1d0) + 0xc4) + 4))(0,1);
  if (*(int *)(param_1 + 0x27c) != 0) {
    piVar1 = *(int **)(param_1 + 0x1e8);
    (**(code **)(*piVar1 + 4))
              (piVar1[1],piVar1[2],*(float *)(*(int *)(param_1 + 0x1d0) + 0xc) + 1.0);
    iVar2 = *(int *)(param_1 + 0x1e8);
    *(undefined4 *)(iVar2 + 0xe0) = 0;
    *(undefined4 *)(iVar2 + 0x5c) = 0;
    piVar1 = *(int **)(param_1 + 0x1e8);
    if (piVar1[0x12] != 0) {
      piVar1[0x12] = 1;
      (**(code **)(*piVar1 + 0x30))(0);
    }
    (**(code **)(*(int *)(*(int *)(param_1 + 0x1e8) + 0xc4) + 4))(0,1);
  }
  (**(code **)(**(int **)(param_1 + 0x1d8) + 0x30))(1);
  if (*(int *)(param_1 + 0x27c) != 0) {
    (**(code **)(**(int **)(param_1 + 0x1f0) + 0x30))(1);
  }
  (**(code **)(**(int **)(param_1 + 0x1d4) + 0x30))(1);
  if (*(int *)(param_1 + 0x27c) != 0) {
    (**(code **)(**(int **)(param_1 + 0x1d4) + 0x30))(1);
  }
  return;
}


