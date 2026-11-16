
/* ==== FUN_00460025 @ 00460025 ==== 
 * signature: undefined4 __register FUN_00460025(undefined4 param_1)
 * body: 00460025-00460027
 */

undefined4 FUN_00460025(undefined4 param_1)

{
  DAT_0047eec8 = 0;
  if (DAT_0047eed0 != (HWND)0x0) {
    SendMessageA(DAT_0047eed0,0xb01,0,0);
    param_1 = 0;
    DAT_0047eed0 = (HWND)0x0;
  }
  if (DAT_0047eed4 != (HWND)0x0) {
    FUN_0041f8f4(DAT_0047eed4);
    param_1 = 0;
    DAT_0047eed4 = (HWND)0x0;
  }
  return param_1;
}


