
/* ==== FUN_700243e0 @ 700243e0 ==== 
 * signature: undefined4 __stdcall FUN_700243e0(void)
 * body: 700243e0-70024409
 */

undefined4 FUN_700243e0(void)

{
  if (DAT_70026078 == (HANDLE)0x0) {
    DAT_70026078 = HeapCreate(0,0x2000,0);
    if (DAT_70026078 == (HANDLE)0x0) {
      return 0;
    }
  }
  return 1;
}


