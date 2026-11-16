
/* ==== FUN_52232c08 @ 52232c08 ==== 
 * signature: undefined4 __stdcall FUN_52232c08(void)
 * body: 52232c08-52232c3b
 */

undefined4 FUN_52232c08(void)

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


