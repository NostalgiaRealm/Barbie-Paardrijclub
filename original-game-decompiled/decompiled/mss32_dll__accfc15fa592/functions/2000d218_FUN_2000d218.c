
/* ==== FUN_2000d218 @ 2000d218 ==== 
 * signature: undefined __stdcall FUN_2000d218(int param_1, int param_2, undefined4 param_3, int param_4)
 * body: 2000d218-2000d21f
 */

void FUN_2000d218(int param_1,int param_2,undefined4 param_3,int param_4)

{
  if (param_1 != 0) {
    *(uint *)(param_1 + 0x24 + param_2 * 4) = (uint)(param_4 == 0);
    *(undefined4 *)(param_1 + 0xc + param_2 * 4) = param_3;
    *(int *)(param_1 + 0x14 + param_2 * 4) = param_4;
    *(undefined4 *)(param_1 + 0x1c + param_2 * 4) = 0;
    *(undefined4 *)(param_1 + 0x34) = 0;
    if ((param_4 != 0) && (*(int *)(param_1 + 8) != 4)) {
      *(undefined4 *)(param_1 + 0x858) = 2;
      if (*(int *)(*(int *)(param_1 + 4) + 0xc0) != 0) {
        *(undefined4 *)(param_1 + 8) = 0x10;
        return;
      }
      *(undefined4 *)(param_1 + 8) = 4;
      FUN_2000c830(*(int *)(param_1 + 4));
    }
  }
  return;
}


