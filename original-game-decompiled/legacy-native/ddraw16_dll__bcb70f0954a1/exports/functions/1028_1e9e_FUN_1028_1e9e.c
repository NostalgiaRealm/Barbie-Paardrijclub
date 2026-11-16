
/* ==== FUN_1028_1e9e @ 1028:1e9e ==== 
 * signature: undefined __stdcall16far FUN_1028_1e9e(void)
 * body: 1028:1e9e-1028:1eb8;1028:1eba-1028:1fc4;1028:1fc6-1028:1ff2;1028:1ff4-1028:2018;1028:201a-1028:206f
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2 __stdcall16far FUN_1028_1e9e(undefined4 param_1)

{
  undefined2 uVar1;
  long in_stack_00000010;
  int iStack0014;
  int iStack0016;
  undefined2 in_stack_0000001c;
  
  if (DAT_1060_08e4 == 0) {
    return 0xffff;
  }
  DAT_1060_0096 = in_stack_0000001c;
  if (in_stack_00000010 == 0) {
    return 0;
  }
  if ((param_1._2_2_ == iStack0016) && ((int)param_1 == iStack0014)) {
    uVar1 = Ordinal_1();
    return uVar1;
  }
  uVar1 = Ordinal_27();
  return uVar1;
}


