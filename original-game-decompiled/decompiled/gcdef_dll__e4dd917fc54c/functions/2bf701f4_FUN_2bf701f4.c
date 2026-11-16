
/* ==== FUN_2bf701f4 @ 2bf701f4 ==== 
 * signature: undefined __stdcall FUN_2bf701f4(void)
 * body: 2bf701f4-2bf7020e
 */

void FUN_2bf701f4(void)

{
  if ((DAT_2bf7bc0c & 4) == 0) {
    DAT_2bf7bc0c = DAT_2bf7bc0c | 4;
    CWnd::~CWnd((CWnd *)&DAT_2bf7bbd0);
    return;
  }
  return;
}


