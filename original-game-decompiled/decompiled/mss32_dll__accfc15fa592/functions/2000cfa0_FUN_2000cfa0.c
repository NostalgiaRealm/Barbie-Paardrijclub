
/* ==== FUN_2000cfa0 @ 2000cfa0 ==== 
 * signature: undefined __stdcall FUN_2000cfa0(int param_1)
 * body: 2000cfa0-2000cff9
 */

void FUN_2000cfa0(int param_1)

{
  if (param_1 != 0) {
    if (*(int *)(param_1 + 8) != 8) {
      if (*(int *)(param_1 + 8) != 2) {
        return;
      }
      if (*(int *)(param_1 + 0x14 + *(int *)(param_1 + 0x2c) * 4) == 0) {
        return;
      }
      if (*(int *)(param_1 + *(int *)(param_1 + 0x2c) * 4 + 0xc) == 0) {
        return;
      }
      *(undefined4 *)(param_1 + 0x858) = 1;
    }
    if (*(int *)(*(int *)(param_1 + 4) + 0xc0) != 0) {
      *(undefined4 *)(param_1 + 8) = 0x10;
      return;
    }
    *(undefined4 *)(param_1 + 8) = 4;
    FUN_2000c830(*(int *)(param_1 + 4));
  }
  return;
}


