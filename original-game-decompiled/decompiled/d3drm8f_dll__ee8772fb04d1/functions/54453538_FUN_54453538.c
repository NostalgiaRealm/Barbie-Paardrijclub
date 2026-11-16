
/* ==== FUN_54453538 @ 54453538 ==== 
 * signature: undefined4 __stdcall FUN_54453538(void)
 * body: 54453538-5445356b
 */

undefined4 FUN_54453538(void)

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


