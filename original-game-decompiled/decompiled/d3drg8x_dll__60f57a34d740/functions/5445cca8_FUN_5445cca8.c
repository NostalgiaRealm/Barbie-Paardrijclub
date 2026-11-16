
/* ==== FUN_5445cca8 @ 5445cca8 ==== 
 * signature: undefined4 __stdcall FUN_5445cca8(void)
 * body: 5445cca8-5445ccdb
 */

undefined4 FUN_5445cca8(void)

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


