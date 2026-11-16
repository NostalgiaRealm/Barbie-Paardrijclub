
/* ==== FUN_5003f4e0 @ 5003f4e0 ==== 
 * signature: undefined4 __stdcall FUN_5003f4e0(void)
 * body: 5003f4e0-5003f509
 */

undefined4 FUN_5003f4e0(void)

{
  if (DAT_5004fca4 == (HANDLE)0x0) {
    DAT_5004fca4 = HeapCreate(0,0x2000,0);
    if (DAT_5004fca4 == (HANDLE)0x0) {
      return 0;
    }
  }
  return 1;
}


