
/* ==== FUN_5222d6e8 @ 5222d6e8 ==== 
 * signature: undefined4 __stdcall FUN_5222d6e8(void)
 * body: 5222d6e8-5222d71b
 */

undefined4 FUN_5222d6e8(void)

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


