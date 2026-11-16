
/* ==== thunk_FUN_70048910 @ 70057c40 ==== 
 * signature: undefined __stdcall thunk_FUN_70048910(void)
 * body: 70057c40-70057c44
 * thunk to: FUN_70048910
 */

void thunk_FUN_70048910(void)

{
  if (DAT_70067690 != (HANDLE)0x0) {
    HeapDestroy(DAT_70067690);
    DAT_70067690 = (HANDLE)0x0;
  }
  return;
}


