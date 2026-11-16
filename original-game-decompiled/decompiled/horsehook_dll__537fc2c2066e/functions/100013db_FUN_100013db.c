
/* ==== FUN_100013db @ 100013db ==== 
 * signature: undefined __stdcall FUN_100013db(void)
 * body: 100013db-100013f8
 */

void FUN_100013db(void)

{
  FUN_10001d5a();
  if (DAT_10005034 != 0xffffffff) {
    TlsFree(DAT_10005034);
    DAT_10005034 = 0xffffffff;
  }
  return;
}


