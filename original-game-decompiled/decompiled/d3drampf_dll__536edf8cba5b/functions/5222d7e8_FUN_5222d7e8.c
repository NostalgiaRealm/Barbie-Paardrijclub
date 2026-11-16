
/* ==== FUN_5222d7e8 @ 5222d7e8 ==== 
 * signature: undefined4 __stdcall FUN_5222d7e8(void)
 * body: 5222d7e8-5222d81b
 */

undefined4 FUN_5222d7e8(void)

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


