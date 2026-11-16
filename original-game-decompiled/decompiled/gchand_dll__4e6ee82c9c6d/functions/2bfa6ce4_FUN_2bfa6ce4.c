
/* ==== FUN_2bfa6ce4 @ 2bfa6ce4 ==== 
 * signature: undefined __stdcall FUN_2bfa6ce4(void)
 * body: 2bfa6ce4-2bfa6cfe
 */

void FUN_2bfa6ce4(void)

{
  if ((DAT_2bfb1e64 & 2) == 0) {
    DAT_2bfb1e64 = DAT_2bfb1e64 | 2;
    CWnd::~CWnd((CWnd *)&DAT_2bfb36b8);
    return;
  }
  return;
}


