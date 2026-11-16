
/* ==== FUN_00409248 @ 00409248 ==== 
 * signature: undefined __stdcall FUN_00409248(void)
 * body: 00409248-00409280
 */

void FUN_00409248(void)

{
  if ((DAT_0040f1f8 == 1) || ((DAT_0040f1f8 == 0 && (DAT_0040e494 == 1)))) {
    FUN_00409281(0xfc);
    if (DAT_0040f368 != (code *)0x0) {
      (*DAT_0040f368)();
    }
    FUN_00409281(0xff);
  }
  return;
}


