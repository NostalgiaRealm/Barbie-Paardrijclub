
/* ==== UnhookHorse @ 10001050 ==== 
 * signature: undefined __stdcall UnhookHorse(void)
 * body: 10001050-1000106f
 */

void UnhookHorse(void)

{
                    /* 0x1050  4  UnhookHorse */
  if (DAT_10006000 != 0) {
    UnhookWindowsHookEx(DAT_10005360);
  }
  DAT_10006000 = 0;
  return;
}


