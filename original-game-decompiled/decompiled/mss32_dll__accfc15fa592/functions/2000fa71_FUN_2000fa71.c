
/* ==== FUN_2000fa71 @ 2000fa71 ==== 
 * signature: undefined __stdcall FUN_2000fa71(int param_1)
 * body: 2000fa71-2000fa7f
 */

void FUN_2000fa71(int param_1)

{
  longlong lVar1;
  
  if (param_1 != 0) {
    if ((*(uint *)(param_1 + 0x44) & 4) == 0) {
      FUN_2000f620(*(uint *)(param_1 + 0x44));
    }
    lVar1 = __ftol();
    _AIL_set_sample_position_8(param_1,(int)lVar1);
  }
  return;
}


