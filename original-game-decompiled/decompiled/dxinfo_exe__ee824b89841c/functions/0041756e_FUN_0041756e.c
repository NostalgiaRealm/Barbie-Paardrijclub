
/* ==== FUN_0041756e @ 0041756e ==== 
 * signature: undefined __stdcall FUN_0041756e(void)
 * body: 0041756e-00417588
 */

void FUN_0041756e(void)

{
  if ((DAT_0043e4d8 & 2) == 0) {
    DAT_0043e4d8 = DAT_0043e4d8 | 2;
    CWnd::~CWnd((CWnd *)&DAT_0043fda0);
    return;
  }
  return;
}


