
/* ==== FUN_5222d844 @ 5222d844 ==== 
 * signature: undefined4 __stdcall FUN_5222d844(void)
 * body: 5222d844-5222d877
 */

undefined4 FUN_5222d844(void)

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


