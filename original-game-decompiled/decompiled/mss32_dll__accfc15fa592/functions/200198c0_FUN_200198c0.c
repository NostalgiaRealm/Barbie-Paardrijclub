
/* ==== FUN_200198c0 @ 200198c0 ==== 
 * signature: undefined __stdcall FUN_200198c0(int * param_1)
 * body: 200198c0-2001991e
 */

void FUN_200198c0(int *param_1)

{
  if (param_1 != (int *)0x0) {
    if (param_1[0x2f] == 1) {
      param_1[0x2f] = 2;
    }
    if (param_1[0x1e] == 0) {
      if (param_1[0x19] != 0) {
        _AIL_stop_sample_4(*param_1);
        _AIL_set_stream_position_8(param_1,0);
      }
      FUN_20018950();
    }
    else if (param_1[0x19] != 0) {
      _AIL_start_sample_4(*param_1);
    }
    param_1[0x24] = 1;
  }
  return;
}


