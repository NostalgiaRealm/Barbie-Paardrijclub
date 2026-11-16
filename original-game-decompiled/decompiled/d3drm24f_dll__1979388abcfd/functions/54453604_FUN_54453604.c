
/* ==== FUN_54453604 @ 54453604 ==== 
 * signature: undefined4 __stdcall FUN_54453604(void)
 * body: 54453604-54453637
 */

undefined4 FUN_54453604(void)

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


