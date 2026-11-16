
/* ==== FUN_5003f510 @ 5003f510 ==== 
 * signature: undefined __stdcall FUN_5003f510(void)
 * body: 5003f510-5003f52a
 */

void FUN_5003f510(void)

{
  if (DAT_5004fca4 != (HANDLE)0x0) {
    HeapDestroy(DAT_5004fca4);
    DAT_5004fca4 = (HANDLE)0x0;
  }
  return;
}


