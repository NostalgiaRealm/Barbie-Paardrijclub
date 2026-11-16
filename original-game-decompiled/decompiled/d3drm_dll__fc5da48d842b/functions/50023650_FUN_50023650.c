
/* ==== FUN_50023650 @ 50023650 ==== 
 * signature: undefined __cdecl FUN_50023650(int param_1)
 * body: 50023650-50023776
 */

void __cdecl FUN_50023650(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  
  piVar4 = (int *)0x0;
  if (*(int *)(param_1 + 0x2c) != 0) {
    FUN_50025ff0((int *)(*(int *)(param_1 + 0x2c) + 0x80),param_1);
    piVar4 = *(int **)(*(int *)(param_1 + 0x2c) + 0x1ec);
  }
  iVar2 = 0;
  FUN_50013fd0(*(int *)(param_1 + 0x30));
  if (0 < *(int *)(param_1 + 0x8c)) {
    iVar3 = 0;
    do {
      iVar3 = iVar3 + 4;
      iVar2 = iVar2 + 1;
      FUN_50014010(*(int *)(*(int *)(param_1 + 0x90) + -4 + iVar3));
    } while (iVar2 < *(int *)(param_1 + 0x8c));
  }
  FUN_50010ea0(*(int *)(param_1 + 0x90));
  FUN_50010ea0(*(int *)(param_1 + 0xb6));
  if (*(int *)(param_1 + 0x1a6) != 0) {
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 0x28))(piVar4,*(int *)(param_1 + 0x1a6));
    }
    (**(code **)(**(int **)(param_1 + 0x1a6) + 8))(*(int **)(param_1 + 0x1a6));
    (**(code **)(**(int **)(param_1 + 0x1aa) + 8))(*(int **)(param_1 + 0x1aa));
  }
  piVar1 = *(int **)(param_1 + 0x1ae);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  if (piVar4 != (int *)0x0) {
    if (*(int *)(param_1 + 0x1b2) != 0) {
      (**(code **)(*piVar4 + 0x48))(piVar4,*(int *)(param_1 + 0x1b2));
    }
    if (*(int *)(param_1 + 0x1b6) != 0) {
      (**(code **)(*piVar4 + 0x48))(piVar4,*(int *)(param_1 + 0x1b6));
    }
    if (*(int *)(param_1 + 0x1ba) != 0) {
      (**(code **)(*piVar4 + 0x48))(piVar4,*(int *)(param_1 + 0x1ba));
    }
  }
  if (*(int *)(param_1 + 0x1be) != 0) {
    FUN_500314d0(*(int *)(param_1 + 0x1be));
  }
  if (*(int **)(param_1 + 0x1c2) != (int *)0x0) {
    FUN_500355b0(*(int **)(param_1 + 0x1c2));
  }
  (**(code **)(PTR_DAT_5004f770 + 0x1c))(param_1);
  return;
}


