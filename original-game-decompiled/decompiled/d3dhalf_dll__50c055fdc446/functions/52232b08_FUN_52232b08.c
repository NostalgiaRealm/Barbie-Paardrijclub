
/* ==== FUN_52232b08 @ 52232b08 ==== 
 * signature: undefined4 __stdcall FUN_52232b08(void)
 * body: 52232b08-52232b3b
 */

undefined4 FUN_52232b08(void)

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


