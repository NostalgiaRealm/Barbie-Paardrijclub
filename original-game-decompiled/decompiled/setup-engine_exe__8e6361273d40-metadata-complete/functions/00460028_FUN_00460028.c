
/* ==== FUN_00460028 @ 00460028 ==== 
 * signature: undefined __register FUN_00460028(void)
 * body: 00460028-0046006d
 */

void FUN_00460028(void)

{
  DAT_0047eec8 = 0;
  if (DAT_0047eed0 != (HWND)0x0) {
    SendMessageA(DAT_0047eed0,0xb01,0,0);
    DAT_0047eed0 = (HWND)0x0;
  }
  if (DAT_0047eed4 != (HWND)0x0) {
    FUN_0041f8f4(DAT_0047eed4);
    DAT_0047eed4 = (HWND)0x0;
  }
  return;
}


