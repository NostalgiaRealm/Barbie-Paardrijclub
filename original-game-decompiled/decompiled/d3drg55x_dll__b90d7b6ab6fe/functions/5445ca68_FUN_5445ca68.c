
/* ==== FUN_5445ca68 @ 5445ca68 ==== 
 * signature: undefined4 __stdcall FUN_5445ca68(void)
 * body: 5445ca68-5445ca9b
 */

undefined4 FUN_5445ca68(void)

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


