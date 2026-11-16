
/* ==== FUN_00415ad0 @ 00415ad0 ==== 
 * signature: undefined __fastcall FUN_00415ad0(int param_1)
 * body: 00415ad0-00415bd0
 */

void __fastcall FUN_00415ad0(int param_1)

{
  int iVar1;
  int *piVar2;
  
  (**(code **)(**(int **)(param_1 + 8) + 0x30))(1);
  (**(code **)(**(int **)(*(int *)(param_1 + 0xc) + 0xac) + 0x30))(1);
  (**(code **)(**(int **)(*(int *)(param_1 + 0x10) + 0xac) + 0x30))(1);
  (**(code **)(**(int **)(*(int *)(param_1 + 0x14) + 0xac) + 0x30))(1);
  (**(code **)(**(int **)(*(int *)(param_1 + 0x18) + 0xac) + 0x30))(1);
  (**(code **)(**(int **)(*(int *)(param_1 + 0x1c) + 0xac) + 0x30))(1);
  (**(code **)(**(int **)(param_1 + 0x20) + 0x30))(1);
  if (*(int **)(param_1 + 0x28) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x28) + 0x30))(1);
  }
  if (*(undefined4 **)(param_1 + 0x28) != (undefined4 *)0x0) {
    (**(code **)**(undefined4 **)(param_1 + 0x28))(1);
  }
  iVar1 = *(int *)(param_1 + 0x24);
  if (iVar1 != 0) {
    (*(code *)**(undefined4 **)(*(int *)(*(int *)(iVar1 + 4) + 4) + 4 + iVar1))(1);
  }
  iVar1 = *(int *)(param_1 + 0x30);
  if (iVar1 != 0) {
    (*(code *)**(undefined4 **)(*(int *)(*(int *)(iVar1 + 4) + 4) + 4 + iVar1))(1);
  }
  *(undefined4 *)(param_1 + 0x24) = 0;
  *(undefined4 *)(param_1 + 0x28) = 0;
  *(undefined4 *)(param_1 + 0x30) = 0;
  if (*(int *)(param_1 + 0x34) != 0) {
    piVar2 = *(int **)(*(int *)(param_1 + 0x34) + 0x100);
    if (piVar2 == (int *)0x0) {
      piVar2 = (int *)&DAT_008098d4;
    }
    FUN_00446c80(piVar2);
    if (*(int **)(param_1 + 0x38) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x38) + 4))(1);
    }
    if (*(int **)(param_1 + 0x3c) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x3c) + 4))(1);
    }
    *(undefined4 *)(param_1 + 0x34) = 0;
  }
  return;
}


