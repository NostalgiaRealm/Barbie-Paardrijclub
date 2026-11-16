
/* ==== FUN_20019c80 @ 20019c80 ==== 
 * signature: undefined __stdcall FUN_20019c80(int * param_1)
 * body: 20019c80-20019d10
 */

void FUN_20019c80(int *param_1)

{
  longlong lVar1;
  
  if (param_1 != (int *)0x0) {
    lVar1 = __ftol();
    _AIL_set_stream_position_8(param_1,(uint)lVar1);
  }
  return;
}


