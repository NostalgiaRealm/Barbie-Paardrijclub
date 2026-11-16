
/* ==== FUN_2bfdbd73 @ 2bfdbd73 ==== 
 * signature: undefined __stdcall FUN_2bfdbd73(void)
 * body: 2bfdbd73-2bfdbd8d
 */

void FUN_2bfdbd73(void)

{
  if ((DAT_2bfe816c & 8) == 0) {
    DAT_2bfe816c = DAT_2bfe816c | 8;
    CWnd::~CWnd((CWnd *)&DAT_2bfe9980);
    return;
  }
  return;
}


