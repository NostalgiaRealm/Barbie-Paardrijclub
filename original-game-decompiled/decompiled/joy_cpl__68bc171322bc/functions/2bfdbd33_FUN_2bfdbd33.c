
/* ==== FUN_2bfdbd33 @ 2bfdbd33 ==== 
 * signature: undefined __stdcall FUN_2bfdbd33(void)
 * body: 2bfdbd33-2bfdbd4d
 */

void FUN_2bfdbd33(void)

{
  if ((DAT_2bfe816c & 4) == 0) {
    DAT_2bfe816c = DAT_2bfe816c | 4;
    CWnd::~CWnd((CWnd *)&DAT_2bfe8130);
    return;
  }
  return;
}


