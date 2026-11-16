
/* ==== FUN_54453558 @ 54453558 ==== 
 * signature: undefined4 __stdcall FUN_54453558(void)
 * body: 54453558-5445358b
 */

undefined4 FUN_54453558(void)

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


