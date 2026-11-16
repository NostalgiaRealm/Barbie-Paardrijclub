
/* ==== FUN_2bfa6d64 @ 2bfa6d64 ==== 
 * signature: undefined __stdcall FUN_2bfa6d64(void)
 * body: 2bfa6d64-2bfa6d7e
 */

void FUN_2bfa6d64(void)

{
  if ((DAT_2bfb1e64 & 8) == 0) {
    DAT_2bfb1e64 = DAT_2bfb1e64 | 8;
    CWnd::~CWnd((CWnd *)&DAT_2bfb3678);
    return;
  }
  return;
}


