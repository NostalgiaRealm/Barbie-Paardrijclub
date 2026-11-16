
/* ==== FUN_500403e4 @ 500403e4 ==== 
 * signature: undefined4 __stdcall FUN_500403e4(void)
 * body: 500403e4-50040417
 */

undefined4 FUN_500403e4(void)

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


