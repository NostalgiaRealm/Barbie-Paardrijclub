
/* ==== FUN_566798c0 @ 566798c0 ==== 
 * signature: undefined4 __stdcall FUN_566798c0(void)
 * body: 566798c0-566798e9
 */

undefined4 FUN_566798c0(void)

{
  if (DAT_56684fe8 == (HANDLE)0x0) {
    DAT_56684fe8 = HeapCreate(0,0x2000,0);
    if (DAT_56684fe8 == (HANDLE)0x0) {
      return 0;
    }
  }
  return 1;
}


