
/* ==== FUN_2bfa2bf0 @ 2bfa2bf0 ==== 
 * signature: undefined __cdecl FUN_2bfa2bf0(LPVOID param_1, SIZE_T param_2)
 * body: 2bfa2bf0-2bfa2c1c
 */

void __cdecl FUN_2bfa2bf0(LPVOID param_1,SIZE_T param_2)

{
  if (param_2 == 0) {
    param_2 = 1;
  }
  if (0xffffffe0 < param_2) {
    param_2 = 0xffffffe0;
  }
  HeapReAlloc(DAT_2bfb4bb0,0x10,param_1,param_2);
  return;
}


