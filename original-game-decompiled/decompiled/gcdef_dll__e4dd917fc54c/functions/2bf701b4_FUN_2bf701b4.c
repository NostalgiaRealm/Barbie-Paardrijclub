
/* ==== FUN_2bf701b4 @ 2bf701b4 ==== 
 * signature: undefined __stdcall FUN_2bf701b4(void)
 * body: 2bf701b4-2bf701ce
 */

void FUN_2bf701b4(void)

{
  if ((DAT_2bf7bc0c & 2) == 0) {
    DAT_2bf7bc0c = DAT_2bf7bc0c | 2;
    CWnd::~CWnd((CWnd *)&DAT_2bf7d460);
    return;
  }
  return;
}


