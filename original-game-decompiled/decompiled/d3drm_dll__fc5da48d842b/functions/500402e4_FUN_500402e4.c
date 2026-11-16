
/* ==== FUN_500402e4 @ 500402e4 ==== 
 * signature: undefined4 __stdcall FUN_500402e4(void)
 * body: 500402e4-50040317
 */

undefined4 FUN_500402e4(void)

{
  undefined4 in_EAX;
  ushort in_FPUStatusWord;
  
  if ((in_FPUStatusWord & 0x3800) != 0) {
    __fdivp_sti_st();
    return in_EAX;
  }
  __fdivp_sti_st();
  return in_EAX;
}


