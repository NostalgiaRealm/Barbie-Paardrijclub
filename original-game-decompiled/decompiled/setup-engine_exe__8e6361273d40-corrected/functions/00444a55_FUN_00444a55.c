
/* ==== FUN_00444a55 @ 00444a55 ==== 
 * signature: int __register FUN_00444a55(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 00444a55-00444a57
 */

int FUN_00444a55(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_ffffffe4;
  undefined4 in_stack_ffffffe8;
  
  if ((char)param_2 != '\0') {
    param_1 = FUN_00402db4(param_1,param_2,param_3,in_stack_ffffffe4,in_stack_ffffffe8);
    param_3 = extraout_ECX;
    param_2 = extraout_EDX;
  }
  FUN_00402bb4(param_1,0,param_3);
  *(undefined4 *)(param_1 + 0xc) = param_3;
  iVar1 = FUN_00444c9c(0x43184c,CONCAT31((int3)((uint)extraout_EDX_00 >> 8),1),extraout_ECX_00);
  *(int *)(param_1 + 4) = iVar1;
  if ((char)param_2 != '\0') {
    *in_FS_OFFSET = in_stack_ffffffe4;
  }
  return param_1;
}


