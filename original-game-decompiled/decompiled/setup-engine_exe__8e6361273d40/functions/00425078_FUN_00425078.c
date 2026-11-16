
/* ==== FUN_00425078 @ 00425078 ==== 
 * signature: undefined __register FUN_00425078(int param_1)
 * body: 00425078-0042509e
 */

void FUN_00425078(int param_1)

{
  if (*(int *)(param_1 + 0x40) != 0) {
    FUN_0042503c(param_1);
    *(undefined4 *)(param_1 + 0x40) = 0;
    *(undefined1 *)(param_1 + 0x38) = 0;
    FUN_0042398c();
    FUN_00424f30(param_1);
  }
  return;
}


