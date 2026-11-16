
/* ==== FUN_beb08f60 @ beb08f60 ==== 
 * signature: undefined4 __stdcall FUN_beb08f60(void)
 * body: beb08f60-beb08f8c
 */

undefined4 FUN_beb08f60(void)

{
  if (DAT_beb0ea78 == (HANDLE)0x0) {
    DAT_beb0ea78 = HeapCreate(0x4000000,0x2000,0);
    if (DAT_beb0ea78 == (HANDLE)0x0) {
      return 0;
    }
  }
  return 1;
}


