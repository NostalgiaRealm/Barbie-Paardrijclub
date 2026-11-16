
/* ==== FUN_2000d491 @ 2000d491 ==== 
 * signature: undefined __stdcall FUN_2000d491(int param_1)
 * body: 2000d491-2000d49f
 */

void FUN_2000d491(int param_1)

{
  longlong lVar1;
  
  if (param_1 != 0) {
    if ((*(uint *)(param_1 + 0x44) & 4) == 0) {
      FUN_2000d1d0(*(uint *)(param_1 + 0x44));
    }
    lVar1 = __ftol();
    _AIL_set_sample_position_8(param_1,(int)lVar1);
  }
  return;
}


