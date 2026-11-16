
/* ==== FUN_50021a50 @ 50021a50 ==== 
 * signature: undefined __cdecl FUN_50021a50(undefined4 * param_1, int param_2, undefined4 param_3)
 * body: 50021a50-50021aa1
 */

void __cdecl FUN_50021a50(undefined4 *param_1,int param_2,undefined4 param_3)

{
  for (; param_2 != 0; param_2 = param_2 + -1) {
    param_1[6] = 0;
    param_1[7] = 0;
    param_1[8] = 0;
    param_1[9] = 0;
    param_1[3] = 0xffffffff;
    param_1[4] = 0;
    param_1[5] = 0;
    *(undefined1 *)(param_1 + 10) = 0;
    *(undefined1 *)((int)param_1 + 0x29) = 0;
    *(undefined2 *)((int)param_1 + 0x2a) = 0;
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    param_1[0x11] = param_3;
    param_1[0x13] = 0;
    param_1 = param_1 + 0x16;
  }
  return;
}


