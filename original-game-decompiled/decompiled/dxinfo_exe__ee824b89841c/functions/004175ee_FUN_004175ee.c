
/* ==== FUN_004175ee @ 004175ee ==== 
 * signature: undefined __stdcall FUN_004175ee(void)
 * body: 004175ee-00417608
 */

void FUN_004175ee(void)

{
  if ((DAT_0043e4d8 & 8) == 0) {
    DAT_0043e4d8 = DAT_0043e4d8 | 8;
    CWnd::~CWnd((CWnd *)&DAT_0043fd60);
    return;
  }
  return;
}


