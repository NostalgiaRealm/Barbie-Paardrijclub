
/* ==== FUN_20019920 @ 20019920 ==== 
 * signature: undefined __stdcall FUN_20019920(int * param_1, int param_2)
 * body: 20019920-200199a3
 */

void FUN_20019920(int *param_1,int param_2)

{
  int iVar1;
  
  if (param_1 != (int *)0x0) {
    if (param_2 != 0) {
      iVar1 = _AIL_stream_status_4(param_1);
      if (iVar1 == 4) {
        _AIL_stop_sample_4(*param_1);
        param_1[0x24] = param_1[0x24] | 0x18;
        return;
      }
      param_1[0x24] = param_1[0x24] | 8;
      return;
    }
    if ((param_1[0x24] & 7U) == 0) {
      _AIL_start_stream_4(param_1);
      return;
    }
    if ((param_1[0x24] & 0x10U) != 0) {
      _AIL_resume_sample_4(*param_1);
    }
    param_1[0x24] = param_1[0x24] & 0xffffffe7;
    FUN_20018950();
  }
  return;
}


