
/* ==== FUN_50040418 @ 50040418 ==== 
 * signature: undefined4 __stdcall FUN_50040418(void)
 * body: 50040418-5004044b
 */

undefined4 FUN_50040418(void)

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


