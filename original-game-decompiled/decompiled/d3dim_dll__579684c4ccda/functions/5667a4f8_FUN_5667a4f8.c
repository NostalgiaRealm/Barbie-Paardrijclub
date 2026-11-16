
/* ==== FUN_5667a4f8 @ 5667a4f8 ==== 
 * signature: undefined4 __stdcall FUN_5667a4f8(void)
 * body: 5667a4f8-5667a52b
 */

undefined4 FUN_5667a4f8(void)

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


