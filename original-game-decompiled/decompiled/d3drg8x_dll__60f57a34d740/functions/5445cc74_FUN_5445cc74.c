
/* ==== FUN_5445cc74 @ 5445cc74 ==== 
 * signature: undefined4 __stdcall FUN_5445cc74(void)
 * body: 5445cc74-5445cca7
 */

undefined4 FUN_5445cc74(void)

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


