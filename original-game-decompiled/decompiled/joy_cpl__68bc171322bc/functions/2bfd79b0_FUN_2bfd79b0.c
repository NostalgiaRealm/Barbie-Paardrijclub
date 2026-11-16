
/* ==== FUN_2bfd79b0 @ 2bfd79b0 ==== 
 * signature: undefined __cdecl FUN_2bfd79b0(LPVOID param_1, SIZE_T param_2)
 * body: 2bfd79b0-2bfd79dc
 */

void __cdecl FUN_2bfd79b0(LPVOID param_1,SIZE_T param_2)

{
  if (param_2 == 0) {
    param_2 = 1;
  }
  if (0xffffffe0 < param_2) {
    param_2 = 0xffffffe0;
  }
  HeapReAlloc(DAT_2bfeb2c0,0x10,param_1,param_2);
  return;
}


