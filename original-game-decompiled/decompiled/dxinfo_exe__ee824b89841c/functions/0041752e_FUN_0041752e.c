
/* ==== FUN_0041752e @ 0041752e ==== 
 * signature: undefined __stdcall FUN_0041752e(void)
 * body: 0041752e-00417548
 */

void FUN_0041752e(void)

{
  if ((DAT_0043e4d8 & 1) == 0) {
    DAT_0043e4d8 = DAT_0043e4d8 | 1;
    CWnd::~CWnd((CWnd *)&DAT_0043fce0);
    return;
  }
  return;
}


