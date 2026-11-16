
/* ==== FUN_2bfdbcb3 @ 2bfdbcb3 ==== 
 * signature: undefined __stdcall FUN_2bfdbcb3(void)
 * body: 2bfdbcb3-2bfdbccd
 */

void FUN_2bfdbcb3(void)

{
  if ((DAT_2bfe816c & 1) == 0) {
    DAT_2bfe816c = DAT_2bfe816c | 1;
    CWnd::~CWnd((CWnd *)&DAT_2bfe80f0);
    return;
  }
  return;
}


