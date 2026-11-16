
/* ==== FUN_54453478 @ 54453478 ==== 
 * signature: undefined4 __stdcall FUN_54453478(void)
 * body: 54453478-544534ab
 */

undefined4 FUN_54453478(void)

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


