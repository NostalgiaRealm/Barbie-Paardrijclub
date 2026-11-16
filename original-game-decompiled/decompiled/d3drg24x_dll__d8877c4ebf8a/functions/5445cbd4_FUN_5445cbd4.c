
/* ==== FUN_5445cbd4 @ 5445cbd4 ==== 
 * signature: undefined4 __stdcall FUN_5445cbd4(void)
 * body: 5445cbd4-5445cc07
 */

undefined4 FUN_5445cbd4(void)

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


