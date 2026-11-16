
/* ==== FUN_54453504 @ 54453504 ==== 
 * signature: undefined4 __stdcall FUN_54453504(void)
 * body: 54453504-54453537
 */

undefined4 FUN_54453504(void)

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


