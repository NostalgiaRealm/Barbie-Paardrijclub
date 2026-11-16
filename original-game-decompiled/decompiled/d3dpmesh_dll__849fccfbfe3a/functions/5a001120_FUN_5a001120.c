
/* ==== FUN_5a001120 @ 5a001120 ==== 
 * signature: undefined __stdcall FUN_5a001120(void)
 * body: 5a001120-5a00114d
 */

void FUN_5a001120(void)

{
  if (DAT_5a018038 != (HANDLE)0x0) {
    HeapDestroy(DAT_5a018038);
    DAT_5a018038 = (HANDLE)0x0;
  }
  return;
}


