
/* ==== FUN_5888c8f0 @ 5888c8f0 ==== 
 * signature: undefined __stdcall FUN_5888c8f0(void)
 * body: 5888c8f0-5888c910
 */

void FUN_5888c8f0(void)

{
  FUN_5888ddc0();
  if (DAT_588984f8 != 0xffffffff) {
    TlsFree(DAT_588984f8);
    DAT_588984f8 = 0xffffffff;
  }
  return;
}


