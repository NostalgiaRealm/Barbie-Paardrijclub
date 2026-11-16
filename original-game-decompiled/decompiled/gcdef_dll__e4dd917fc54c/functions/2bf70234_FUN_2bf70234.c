
/* ==== FUN_2bf70234 @ 2bf70234 ==== 
 * signature: undefined __stdcall FUN_2bf70234(void)
 * body: 2bf70234-2bf7024e
 */

void FUN_2bf70234(void)

{
  if ((DAT_2bf7bc0c & 8) == 0) {
    DAT_2bf7bc0c = DAT_2bf7bc0c | 8;
    CWnd::~CWnd((CWnd *)&DAT_2bf7d420);
    return;
  }
  return;
}


