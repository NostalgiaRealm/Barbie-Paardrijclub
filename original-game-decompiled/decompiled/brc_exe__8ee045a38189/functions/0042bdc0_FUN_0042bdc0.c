
/* ==== FUN_0042bdc0 @ 0042bdc0 ==== 
 * signature: undefined __fastcall FUN_0042bdc0(int param_1)
 * body: 0042bdc0-0042be9a
 */

void __fastcall FUN_0042bdc0(int param_1)

{
  (**(code **)(**(int **)(param_1 + 0x254) + 0x30))(1);
  (**(code **)(**(int **)(param_1 + 0x21c) + 0x30))(1);
  (**(code **)(**(int **)(param_1 + 0x21c) + 0x38))(1);
  (**(code **)(**(int **)(param_1 + 0x1fc) + 0x30))(1);
  (**(code **)(**(int **)(param_1 + 0x200) + 0x30))(1);
  if ((*(short *)(param_1 + 0x218) != 0) &&
     (-1 < *(int *)(*(int *)(param_1 + 0x1b8) + 0x288 +
                   *(int *)(*(int *)(param_1 + 0x1b8) + 0x280) * 4))) {
    (**(code **)(**(int **)(param_1 + 0x90) + 0x1c))("tackroom",0x14,1);
  }
  if (*(int *)(param_1 + 0x1f0) != 0) {
    (**(code **)(**(int **)(*(int *)(param_1 + 0x1f0) + 0xac) + 0x30))(1);
    (**(code **)(**(int **)(*(int *)(param_1 + 500) + 0xac) + 0x30))(1);
    (**(code **)(**(int **)(*(int *)(param_1 + 0x1f8) + 0xac) + 0x30))(1);
  }
  if (*(int **)(param_1 + 0x200) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x200) + 0x30))(1);
  }
  *(undefined2 *)(param_1 + 0xcc) = 1;
  *(undefined2 *)(param_1 + 0xc4) = 0;
  return;
}


