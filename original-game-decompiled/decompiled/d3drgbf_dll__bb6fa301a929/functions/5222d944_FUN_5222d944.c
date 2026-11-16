
/* ==== FUN_5222d944 @ 5222d944 ==== 
 * signature: undefined4 __stdcall FUN_5222d944(void)
 * body: 5222d944-5222d977
 */

undefined4 FUN_5222d944(void)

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


