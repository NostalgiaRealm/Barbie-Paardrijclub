
/* ==== FUN_2bf70174 @ 2bf70174 ==== 
 * signature: undefined __stdcall FUN_2bf70174(void)
 * body: 2bf70174-2bf7018e
 */

void FUN_2bf70174(void)

{
  if ((DAT_2bf7bc0c & 1) == 0) {
    DAT_2bf7bc0c = DAT_2bf7bc0c | 1;
    CWnd::~CWnd((CWnd *)&DAT_2bf7bb90);
    return;
  }
  return;
}


