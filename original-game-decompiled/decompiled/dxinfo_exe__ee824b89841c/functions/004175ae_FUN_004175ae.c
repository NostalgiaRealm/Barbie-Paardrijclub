
/* ==== FUN_004175ae @ 004175ae ==== 
 * signature: undefined __stdcall FUN_004175ae(void)
 * body: 004175ae-004175c8
 */

void FUN_004175ae(void)

{
  if ((DAT_0043e4d8 & 4) == 0) {
    DAT_0043e4d8 = DAT_0043e4d8 | 4;
    CWnd::~CWnd((CWnd *)&DAT_0043fd20);
    return;
  }
  return;
}


