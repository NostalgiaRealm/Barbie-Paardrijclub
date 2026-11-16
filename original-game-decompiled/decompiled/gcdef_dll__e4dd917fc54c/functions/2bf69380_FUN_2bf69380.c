
/* ==== FUN_2bf69380 @ 2bf69380 ==== 
 * signature: undefined __cdecl FUN_2bf69380(LPVOID param_1, SIZE_T param_2)
 * body: 2bf69380-2bf693ac
 */

void __cdecl FUN_2bf69380(LPVOID param_1,SIZE_T param_2)

{
  if (param_2 == 0) {
    param_2 = 1;
  }
  if (0xffffffe0 < param_2) {
    param_2 = 0xffffffe0;
  }
  HeapReAlloc(DAT_2bf7dd30,0x10,param_1,param_2);
  return;
}


