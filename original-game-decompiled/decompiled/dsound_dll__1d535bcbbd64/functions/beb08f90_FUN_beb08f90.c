
/* ==== FUN_beb08f90 @ beb08f90 ==== 
 * signature: undefined __stdcall FUN_beb08f90(void)
 * body: beb08f90-beb08faa
 */

void FUN_beb08f90(void)

{
  if (DAT_beb0ea78 != (HANDLE)0x0) {
    HeapDestroy(DAT_beb0ea78);
    DAT_beb0ea78 = (HANDLE)0x0;
  }
  return;
}


