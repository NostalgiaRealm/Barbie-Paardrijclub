
/* ==== FUN_5222da54 @ 5222da54 ==== 
 * signature: undefined4 __stdcall FUN_5222da54(void)
 * body: 5222da54-5222da87
 */

undefined4 FUN_5222da54(void)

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


