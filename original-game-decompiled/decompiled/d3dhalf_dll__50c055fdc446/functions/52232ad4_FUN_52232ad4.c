
/* ==== FUN_52232ad4 @ 52232ad4 ==== 
 * signature: undefined4 __stdcall FUN_52232ad4(void)
 * body: 52232ad4-52232b07
 */

undefined4 FUN_52232ad4(void)

{
  undefined4 in_EAX;
  ushort in_FPUStatusWord;
  
  if ((in_FPUStatusWord & 0x3800) != 0) {
    __fdivp_sti_st();
    return in_EAX;
  }
  __fdivp_sti_st();
  return in_EAX;
}


