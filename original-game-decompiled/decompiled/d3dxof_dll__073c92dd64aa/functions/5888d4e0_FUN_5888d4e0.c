
/* ==== FUN_5888d4e0 @ 5888d4e0 ==== 
 * signature: undefined4 __stdcall FUN_5888d4e0(void)
 * body: 5888d4e0-5888d516
 */

undefined4 FUN_5888d4e0(void)

{
  undefined **ppuVar1;
  
  DAT_5889f8f4 = HeapCreate(0,0x1000,0);
  if (DAT_5889f8f4 == (HANDLE)0x0) {
    return 0;
  }
  ppuVar1 = FUN_58890a70();
  if (ppuVar1 == (undefined **)0x0) {
    HeapDestroy(DAT_5889f8f4);
    return 0;
  }
  return 1;
}


