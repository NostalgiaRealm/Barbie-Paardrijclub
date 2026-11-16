
/* ==== FUN_2000fa80 @ 2000fa80 ==== 
 * signature: undefined __stdcall FUN_2000fa80(int param_1)
 * body: 2000fa80-2000fb02
 */

void FUN_2000fa80(int param_1)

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


