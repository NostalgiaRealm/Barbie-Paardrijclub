
/* ==== FUN_007e21f0 @ 007e21f0 ==== 
 * signature: undefined __stdcall FUN_007e21f0(void)
 * body: 007e21f0-007e2228
 */

void FUN_007e21f0(void)

{
  if ((DAT_00861558 == 1) || ((DAT_00861558 == 0 && (DAT_008088a4 == 1)))) {
    FUN_007e2229(0xfc);
    if (DAT_008616e0 != (code *)0x0) {
      (*DAT_008616e0)();
    }
    FUN_007e2229(0xff);
  }
  return;
}


