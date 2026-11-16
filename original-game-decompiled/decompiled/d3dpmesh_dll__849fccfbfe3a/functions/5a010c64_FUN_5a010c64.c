
/* ==== FUN_5a010c64 @ 5a010c64 ==== 
 * signature: undefined4 __stdcall FUN_5a010c64(void)
 * body: 5a010c64-5a010c97
 */

undefined4 FUN_5a010c64(void)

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


