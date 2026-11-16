
/* ==== FUN_5445c744 @ 5445c744 ==== 
 * signature: undefined4 __stdcall FUN_5445c744(void)
 * body: 5445c744-5445c777
 */

undefined4 FUN_5445c744(void)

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


