
/* ==== FUN_610078b0 @ 610078b0 ==== 
 * signature: undefined4 __stdcall FUN_610078b0(void)
 * body: 610078b0-61007905
 */

undefined4 FUN_610078b0(void)

{
  if (DAT_61008fa0 != (HLOCAL)0x0) {
    LocalFree(DAT_61008fa0);
  }
  if (DAT_61008fa4 != (HLOCAL)0x0) {
    LocalFree(DAT_61008fa4);
  }
  if (DAT_61008fa8 != (HLOCAL)0x0) {
    LocalFree(DAT_61008fa8);
  }
  DAT_61008fa0 = (HLOCAL)0x0;
  DAT_61008fa4 = (HLOCAL)0x0;
  DAT_61008fa8 = (HLOCAL)0x0;
  DeleteCriticalSection((LPCRITICAL_SECTION)&DAT_61008428);
  return 1;
}


