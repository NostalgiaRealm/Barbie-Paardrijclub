
/* ==== FUN_0046fca0 @ 0046fca0 ==== 
 * signature: undefined __stdcall FUN_0046fca0(void)
 * body: 0046fca0-0046fcc9
 */

void FUN_0046fca0(void)

{
  if (DAT_0080e9e4 < 1) {
    DAT_0080e9e4 = 0;
    return;
  }
  DAT_0080e9e4 = DAT_0080e9e4 + -1;
  if (DAT_0080e9e4 == 0) {
    ShowCursor(1);
  }
  return;
}


