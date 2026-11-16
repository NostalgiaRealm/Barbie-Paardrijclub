
/* ==== FUN_54453404 @ 54453404 ==== 
 * signature: undefined4 __stdcall FUN_54453404(void)
 * body: 54453404-54453437
 */

undefined4 FUN_54453404(void)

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


