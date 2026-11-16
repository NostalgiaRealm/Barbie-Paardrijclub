
/* ==== FUN_00423989 @ 00423989 ==== 
 * signature: undefined __register FUN_00423989(void)
 * body: 00423989-0042398b
 */

void FUN_00423989(void)

{
  if (DAT_0047e650 != (HHOOK)0x0) {
    UnhookWindowsHookEx(DAT_0047e650);
  }
  DAT_0047e650 = (HHOOK)0x0;
  if (DAT_0047e654 != (HANDLE)0x0) {
    TerminateThread(DAT_0047e654,0);
  }
  DAT_0047e654 = (HANDLE)0x0;
  return;
}


