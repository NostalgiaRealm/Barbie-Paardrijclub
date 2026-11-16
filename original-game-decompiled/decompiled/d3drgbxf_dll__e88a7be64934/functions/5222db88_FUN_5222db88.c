
/* ==== FUN_5222db88 @ 5222db88 ==== 
 * signature: undefined4 __stdcall FUN_5222db88(void)
 * body: 5222db88-5222dbbb
 */

undefined4 FUN_5222db88(void)

{
  undefined4 in_EAX;
  ushort in_FPUStatusWord;
  
  if ((in_FPUStatusWord & 0x3800) != 0) {
    __fdivrp_sti_st();
    return in_EAX;
  }
  __fdivrp_sti_st();
  return in_EAX;
}


