
/* ==== FUN_0040a068 @ 0040a068 ==== 
 * signature: undefined __stdcall FUN_0040a068(void)
 * body: 0040a068-0040a0a0
 */

void FUN_0040a068(void)

{
  if ((DAT_0040fd18 == 1) || ((DAT_0040fd18 == 0 && (DAT_0040f314 == 1)))) {
    FUN_0040a0a1(0xfc);
    if (DAT_0040fe70 != (code *)0x0) {
      (*DAT_0040fe70)();
    }
    FUN_0040a0a1(0xff);
  }
  return;
}


