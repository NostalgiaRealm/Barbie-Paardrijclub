
/* ==== FUN_5a010c98 @ 5a010c98 ==== 
 * signature: undefined4 __stdcall FUN_5a010c98(void)
 * body: 5a010c98-5a010ccb
 */

undefined4 FUN_5a010c98(void)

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


