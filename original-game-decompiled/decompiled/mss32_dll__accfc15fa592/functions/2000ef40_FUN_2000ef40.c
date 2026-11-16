
/* ==== FUN_2000ef40 @ 2000ef40 ==== 
 * signature: undefined __stdcall FUN_2000ef40(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 2000ef40-2000ef62
 */

void FUN_2000ef40(int param_1,undefined4 param_2,undefined4 param_3)

{
  if (param_1 != 0) {
    *(undefined4 *)(param_1 + 0xc) = param_2;
    *(undefined4 *)(param_1 + 0x14) = param_3;
    *(undefined4 *)(param_1 + 0x10) = 0;
    *(undefined4 *)(param_1 + 0x18) = 0;
  }
  return;
}


