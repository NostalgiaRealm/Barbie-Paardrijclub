
/* ==== FUN_0042398c @ 0042398c ==== 
 * signature: undefined __register FUN_0042398c(void)
 * body: 0042398c-004239c4
 */

void FUN_0042398c(void)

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


