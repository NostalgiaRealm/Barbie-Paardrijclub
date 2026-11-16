
/* ==== FUN_70048910 @ 70048910 ==== 
 * signature: undefined __stdcall FUN_70048910(void)
 * body: 70048910-7004892a
 */

void FUN_70048910(void)

{
  if (DAT_70067690 != (HANDLE)0x0) {
    HeapDestroy(DAT_70067690);
    DAT_70067690 = (HANDLE)0x0;
  }
  return;
}


