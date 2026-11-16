
/* ==== FUN_5a010b64 @ 5a010b64 ==== 
 * signature: undefined4 __stdcall FUN_5a010b64(void)
 * body: 5a010b64-5a010b97
 */

undefined4 FUN_5a010b64(void)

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


