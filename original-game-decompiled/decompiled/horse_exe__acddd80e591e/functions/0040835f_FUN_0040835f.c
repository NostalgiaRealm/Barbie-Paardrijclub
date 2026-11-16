
/* ==== FUN_0040835f @ 0040835f ==== 
 * signature: undefined4 __stdcall FUN_0040835f(void)
 * body: 0040835f-0040839c
 */

undefined4 FUN_0040835f(void)

{
  DAT_004102b8 = HeapAlloc(DAT_004102bc,0,0x140);
  if (DAT_004102b8 == (LPVOID)0x0) {
    return 0;
  }
  DAT_004102b0 = 0;
  DAT_004102b4 = 0;
  DAT_004102ac = DAT_004102b8;
  DAT_004102a4 = 0x10;
  return 1;
}


