
/* ==== FUN_00425ef0 @ 00425ef0 ==== 
 * signature: short __stdcall FUN_00425ef0(short param_1)
 * body: 00425ef0-00425ff2
 */

short FUN_00425ef0(short param_1)

{
  DAT_0080a000 = GetTickCount();
  if ((DAT_0080a09d & 1) == 0) {
    DAT_0080a09d = DAT_0080a09d | 1;
    DAT_0080a0a0 = DAT_0080a000;
  }
  if (DAT_0080a0b8 == 0) {
    if (param_1 == 300) {
      if (DAT_0080a0ba == 0) {
        DAT_0080a0ba = 1;
        DAT_0080a0a0 = DAT_0080a000;
        return 0;
      }
      if (10000 < DAT_0080a000 - DAT_0080a0a0) {
        DAT_0080a0b8 = 1;
        OutputDebugStringA(&DAT_008002d0);
        OutputDebugStringA(s_Horse_tired_00803aac);
        OutputDebugStringA(&DAT_008002d0);
        DAT_0080a0a0 = DAT_0080a000;
        DAT_0080a0ba = 0;
        return DAT_0080a0b8;
      }
    }
    else if (DAT_0080a0ba != 0) {
      DAT_0080a0ba = 0;
    }
  }
  else if (5000 < DAT_0080a000 - DAT_0080a0a0) {
    DAT_0080a0b8 = 0;
    OutputDebugStringA(&DAT_008002d0);
    OutputDebugStringA(s_No_longer_tired_00803ab8);
    OutputDebugStringA(&DAT_008002d0);
    return DAT_0080a0b8;
  }
  return DAT_0080a0b8;
}


