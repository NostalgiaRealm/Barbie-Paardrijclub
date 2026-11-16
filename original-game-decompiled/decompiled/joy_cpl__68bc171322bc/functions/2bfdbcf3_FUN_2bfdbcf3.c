
/* ==== FUN_2bfdbcf3 @ 2bfdbcf3 ==== 
 * signature: undefined __stdcall FUN_2bfdbcf3(void)
 * body: 2bfdbcf3-2bfdbd0d
 */

void FUN_2bfdbcf3(void)

{
  if ((DAT_2bfe816c & 2) == 0) {
    DAT_2bfe816c = DAT_2bfe816c | 2;
    CWnd::~CWnd((CWnd *)&DAT_2bfe99c0);
    return;
  }
  return;
}


