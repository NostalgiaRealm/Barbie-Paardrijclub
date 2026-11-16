
/* ==== FUN_70024410 @ 70024410 ==== 
 * signature: undefined __stdcall FUN_70024410(void)
 * body: 70024410-7002442a
 */

void FUN_70024410(void)

{
  if (DAT_70026078 != (HANDLE)0x0) {
    HeapDestroy(DAT_70026078);
    DAT_70026078 = (HANDLE)0x0;
  }
  return;
}


