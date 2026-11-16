
/* ==== FUN_5445c968 @ 5445c968 ==== 
 * signature: undefined4 __stdcall FUN_5445c968(void)
 * body: 5445c968-5445c99b
 */

undefined4 FUN_5445c968(void)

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


