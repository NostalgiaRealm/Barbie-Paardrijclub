
/* ==== FUN_5445c8e8 @ 5445c8e8 ==== 
 * signature: undefined4 __stdcall FUN_5445c8e8(undefined4 param_1, uint param_2)
 * body: 5445c8e8-5445c933
 */

undefined4 FUN_5445c8e8(undefined4 param_1,uint param_2)

{
  undefined4 in_EAX;
  ushort in_FPUStatusWord;
  
  if ((param_2 & 0x7ff00000) == 0x7ff00000) {
    return in_EAX;
  }
  if ((in_FPUStatusWord & 0x3800) != 0) {
    __fdivp_sti_st();
    return in_EAX;
  }
  __fdivp_sti_st();
  return in_EAX;
}


