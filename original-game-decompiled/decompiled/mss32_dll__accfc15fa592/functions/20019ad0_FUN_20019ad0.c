
/* ==== FUN_20019ad0 @ 20019ad0 ==== 
 * signature: undefined __stdcall FUN_20019ad0(int param_1, undefined4 * param_2, undefined4 * param_3, undefined4 * param_4, int * param_5)
 * body: 20019ad0-20019b19
 */

void FUN_20019ad0(int param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4,
                 int *param_5)

{
  if (param_1 != 0) {
    if (param_2 != (undefined4 *)0x0) {
      *param_2 = *(undefined4 *)(param_1 + 0x44);
    }
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = *(undefined4 *)(param_1 + 0x48);
    }
    if (param_4 != (undefined4 *)0x0) {
      *param_4 = *(undefined4 *)(param_1 + 0x50);
    }
    if (param_5 != (int *)0x0) {
      *param_5 = ((-(uint)(*(int *)(param_1 + 0x78) == 0) & 2) + 1) * *(int *)(param_1 + 0x20);
    }
  }
  return;
}


