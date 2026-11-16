
/* ==== FUN_20019c7e @ 20019c7e ==== 
 * signature: undefined __stdcall FUN_20019c7e(int * param_1)
 * body: 20019c7e-20019c7f
 */

void FUN_20019c7e(int *param_1)

{
  longlong lVar1;
  
  if (param_1 != (int *)0x0) {
    lVar1 = __ftol();
    _AIL_set_stream_position_8(param_1,(uint)lVar1);
  }
  return;
}


