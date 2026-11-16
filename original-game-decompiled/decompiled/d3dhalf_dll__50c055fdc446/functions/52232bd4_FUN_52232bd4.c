
/* ==== FUN_52232bd4 @ 52232bd4 ==== 
 * signature: undefined4 __stdcall FUN_52232bd4(void)
 * body: 52232bd4-52232c07
 */

undefined4 FUN_52232bd4(void)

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


