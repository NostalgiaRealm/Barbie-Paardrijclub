
/* ==== FUN_20019bb0 @ 20019bb0 ==== 
 * signature: undefined __stdcall FUN_20019bb0(int * param_1, undefined4 * param_2, undefined4 * param_3)
 * body: 20019bb0-20019c7d
 */

void FUN_20019bb0(int *param_1,undefined4 *param_2,undefined4 *param_3)

{
  longlong lVar1;
  
  if (param_1 != (int *)0x0) {
    if (param_2 != (undefined4 *)0x0) {
      lVar1 = __ftol();
      *param_2 = (int)lVar1;
    }
    if (param_3 != (undefined4 *)0x0) {
      _AIL_stream_position_4(param_1);
      lVar1 = __ftol();
      *param_3 = (int)lVar1;
    }
  }
  return;
}


