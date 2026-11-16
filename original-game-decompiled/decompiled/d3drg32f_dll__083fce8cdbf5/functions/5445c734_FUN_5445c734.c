
/* ==== FUN_5445c734 @ 5445c734 ==== 
 * signature: undefined4 __stdcall FUN_5445c734(void)
 * body: 5445c734-5445c767
 */

undefined4 FUN_5445c734(void)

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


