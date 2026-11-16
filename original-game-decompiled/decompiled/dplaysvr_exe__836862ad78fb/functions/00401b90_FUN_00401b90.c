
/* ==== FUN_00401b90 @ 00401b90 ==== 
 * signature: undefined4 __stdcall FUN_00401b90(void)
 * body: 00401b90-00401bb9
 */

undefined4 FUN_00401b90(void)

{
  if (DAT_00405164 == (HANDLE)0x0) {
    DAT_00405164 = HeapCreate(0,0x2000,0);
    if (DAT_00405164 == (HANDLE)0x0) {
      return 0;
    }
  }
  return 1;
}


