
/* ==== FUN_5445c668 @ 5445c668 ==== 
 * signature: undefined4 __stdcall FUN_5445c668(void)
 * body: 5445c668-5445c69b
 */

undefined4 FUN_5445c668(void)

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


