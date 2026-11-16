
/* ==== FUN_5888bae0 @ 5888bae0 ==== 
 * signature: undefined4 __stdcall FUN_5888bae0(void)
 * body: 5888bae0-5888bb09
 */

undefined4 FUN_5888bae0(void)

{
  if (DAT_588982c4 == (HANDLE)0x0) {
    DAT_588982c4 = HeapCreate(0,0x2000,0);
    if (DAT_588982c4 == (HANDLE)0x0) {
      return 0;
    }
  }
  return 1;
}


