
/* ==== FUN_5222da88 @ 5222da88 ==== 
 * signature: undefined4 __stdcall FUN_5222da88(void)
 * body: 5222da88-5222dabb
 */

undefined4 FUN_5222da88(void)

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


