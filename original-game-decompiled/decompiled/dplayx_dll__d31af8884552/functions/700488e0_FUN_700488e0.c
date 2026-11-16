
/* ==== FUN_700488e0 @ 700488e0 ==== 
 * signature: undefined4 __stdcall FUN_700488e0(void)
 * body: 700488e0-70048909
 */

undefined4 FUN_700488e0(void)

{
  if (DAT_70067690 == (HANDLE)0x0) {
    DAT_70067690 = HeapCreate(0,0x2000,0);
    if (DAT_70067690 == (HANDLE)0x0) {
      return 0;
    }
  }
  return 1;
}


