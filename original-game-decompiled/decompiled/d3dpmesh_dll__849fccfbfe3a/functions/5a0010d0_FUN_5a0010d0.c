
/* ==== FUN_5a0010d0 @ 5a0010d0 ==== 
 * signature: undefined4 __stdcall FUN_5a0010d0(void)
 * body: 5a0010d0-5a001119
 */

undefined4 FUN_5a0010d0(void)

{
  if ((DAT_5a018038 == (HANDLE)0x0) &&
     (DAT_5a018038 = HeapCreate(0,0x2000,0), DAT_5a018038 == (HANDLE)0x0)) {
    return 0;
  }
  return 1;
}


