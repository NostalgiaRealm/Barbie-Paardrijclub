
/* ==== FUN_2bfa6d24 @ 2bfa6d24 ==== 
 * signature: undefined __stdcall FUN_2bfa6d24(void)
 * body: 2bfa6d24-2bfa6d3e
 */

void FUN_2bfa6d24(void)

{
  if ((DAT_2bfb1e64 & 4) == 0) {
    DAT_2bfb1e64 = DAT_2bfb1e64 | 4;
    CWnd::~CWnd((CWnd *)&DAT_2bfb1e28);
    return;
  }
  return;
}


