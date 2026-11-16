
/* ==== FUN_0042389e @ 0042389e ==== 
 * signature: undefined __register FUN_0042389e(void)
 * body: 0042389e-0042389f
 */

void FUN_0042389e(void)

{
  HANDLE pvVar1;
  DWORD dwMilliseconds;
  tagPOINT tStack_c;
  
  do {
    do {
      dwMilliseconds = 1000;
      pvVar1 = GetCurrentProcess();
      WaitForInputIdle(pvVar1,dwMilliseconds);
    } while (DAT_0047e624 == 0);
    if (*(int *)(DAT_0047e624 + 0x40) != 0) {
      GetCursorPos(&tStack_c);
      pvVar1 = FUN_004145cc(&tStack_c);
      if (pvVar1 == (HANDLE)0x0) {
        FUN_00425078(DAT_0047e624);
      }
    }
  } while( true );
}


