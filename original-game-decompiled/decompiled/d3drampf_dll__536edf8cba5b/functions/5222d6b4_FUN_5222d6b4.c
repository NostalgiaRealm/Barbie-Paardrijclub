
/* ==== FUN_5222d6b4 @ 5222d6b4 ==== 
 * signature: undefined4 __stdcall FUN_5222d6b4(void)
 * body: 5222d6b4-5222d6e7
 */

undefined4 FUN_5222d6b4(void)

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


