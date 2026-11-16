
/* ==== FUN_5667a3f8 @ 5667a3f8 ==== 
 * signature: undefined4 __stdcall FUN_5667a3f8(void)
 * body: 5667a3f8-5667a42b
 */

undefined4 FUN_5667a3f8(void)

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


