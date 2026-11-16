
/* ==== FUN_004a18a0 @ 004a18a0 ==== 
 * signature: undefined __fastcall FUN_004a18a0(int param_1)
 * body: 004a18a0-004a18d7
 */

void __fastcall FUN_004a18a0(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x44) + -1;
  *(int *)(param_1 + 0x44) = iVar1;
  if ((iVar1 == 0) && (*(int *)(*(int *)(param_1 + 0x3c) + 0x10) != 0)) {
    if (*(int **)(param_1 + 0x40) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x40) + 0x4c))();
      *(undefined2 *)(param_1 + 0x38) = *(undefined2 *)(*(int *)(param_1 + 0x40) + 0x38);
      return;
    }
    FUN_004a1ca0(param_1);
  }
  return;
}


