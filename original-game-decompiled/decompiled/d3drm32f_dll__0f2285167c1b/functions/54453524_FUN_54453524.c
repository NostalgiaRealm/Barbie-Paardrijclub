
/* ==== FUN_54453524 @ 54453524 ==== 
 * signature: undefined4 __stdcall FUN_54453524(void)
 * body: 54453524-54453557
 */

undefined4 FUN_54453524(void)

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


