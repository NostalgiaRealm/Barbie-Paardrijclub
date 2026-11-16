
/* ==== FUN_20001610 @ 20001610 ==== 
 * signature: undefined __stdcall FUN_20001610(int param_1, undefined4 param_2)
 * body: 20001610-20001645
 */

void FUN_20001610(int param_1,undefined4 param_2)

{
  if (param_1 != -1) {
    _AIL_lock_0();
    *(undefined4 *)(DAT_2003403c + 0xc + param_1 * 0x20) = 0;
    *(undefined4 *)(DAT_2003403c + 0x10 + param_1 * 0x20) = param_2;
    _AIL_unlock_0();
  }
  return;
}


