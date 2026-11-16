
/* ==== _SmackFrameRate@4 @ 100058c0 ==== 
 * signature: undefined __stdcall _SmackFrameRate@4(int param_1)
 * body: 100058c0-100058e0
 */

void _SmackFrameRate_4(int param_1)

{
                    /* 0x58c0  34  _SmackFrameRate@4 */
  if (0 < param_1) {
    DAT_100142a4 = (int)(-100000 / (longlong)param_1);
    return;
  }
  DAT_100142a4 = param_1;
  return;
}


