
/* ==== FUN_5445cb28 @ 5445cb28 ==== 
 * signature: undefined4 __stdcall FUN_5445cb28(void)
 * body: 5445cb28-5445cb5b
 */

undefined4 FUN_5445cb28(void)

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


