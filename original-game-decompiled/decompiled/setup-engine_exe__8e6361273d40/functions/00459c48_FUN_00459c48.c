
/* ==== FUN_00459c48 @ 00459c48 ==== 
 * signature: int __register FUN_00459c48(int param_1, undefined4 param_2, undefined4 * param_3)
 * body: 00459c48-00459c9c
 */

int FUN_00459c48(int param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  undefined4 *extraout_ECX;
  undefined4 extraout_EDX;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_ffffffe4;
  undefined4 in_stack_ffffffe8;
  
  if ((char)param_2 != '\0') {
    param_1 = FUN_00402db4(param_1,param_2,param_3,in_stack_ffffffe4,in_stack_ffffffe8);
    param_3 = extraout_ECX;
    param_2 = extraout_EDX;
  }
  FUN_00402bb4(param_1,0,param_3);
  *(undefined4 *)(param_1 + 0x158) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x15c) = 0xffffffff;
  uVar1 = (*(code *)*param_3)(param_3,1);
  *(undefined4 *)(param_1 + 4) = uVar1;
  if ((char)param_2 != '\0') {
    *in_FS_OFFSET = FUN_0045a2ac;
  }
  return param_1;
}


