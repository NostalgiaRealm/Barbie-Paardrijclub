
/* ==== FUN_10004fa0 @ 10004fa0 ==== 
 * signature: undefined4 __stdcall FUN_10004fa0(void)
 * body: 10004fa0-10004ff5
 */

undefined4 FUN_10004fa0(void)

{
  if (DAT_10006064 != (HLOCAL)0x0) {
    LocalFree(DAT_10006064);
  }
  if (DAT_10006068 != (HLOCAL)0x0) {
    LocalFree(DAT_10006068);
  }
  if (DAT_1000606c != (HLOCAL)0x0) {
    LocalFree(DAT_1000606c);
  }
  DAT_10006064 = (HLOCAL)0x0;
  DAT_10006068 = (HLOCAL)0x0;
  DAT_1000606c = (HLOCAL)0x0;
  DeleteCriticalSection((LPCRITICAL_SECTION)&DAT_10006000);
  return 1;
}


