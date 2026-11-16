
/* ==== FUN_2bfa6ca4 @ 2bfa6ca4 ==== 
 * signature: undefined __stdcall FUN_2bfa6ca4(void)
 * body: 2bfa6ca4-2bfa6cbe
 */

void FUN_2bfa6ca4(void)

{
  if ((DAT_2bfb1e64 & 1) == 0) {
    DAT_2bfb1e64 = DAT_2bfb1e64 | 1;
    CWnd::~CWnd((CWnd *)&DAT_2bfb1de8);
    return;
  }
  return;
}


