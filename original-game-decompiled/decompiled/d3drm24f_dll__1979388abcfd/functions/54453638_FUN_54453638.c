
/* ==== FUN_54453638 @ 54453638 ==== 
 * signature: undefined4 __stdcall FUN_54453638(void)
 * body: 54453638-5445366b
 */

undefined4 FUN_54453638(void)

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


