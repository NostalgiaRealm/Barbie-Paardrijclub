
/* ==== FUN_00479720 @ 00479720 ==== 
 * signature: int __register FUN_00479720(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 00479720-004797a2
 */

int FUN_00479720(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_ffffffe0;
  undefined4 in_stack_ffffffe4;
  
  if ((char)param_2 != '\0') {
    param_1 = FUN_00402db4(param_1,param_2,param_3,in_stack_ffffffe0,in_stack_ffffffe4);
    param_3 = extraout_ECX;
    param_2 = extraout_EDX;
  }
  iVar1 = FUN_00445cec(0x445258,CONCAT31((int3)((uint)param_2 >> 8),1),param_3);
  *(int *)(param_1 + 4) = iVar1;
  *(int *)(iVar1 + 4) = param_1;
  FUN_0043c28c(iVar1,(undefined4 *)(DelphiKnownData_004797a4 + 8),FUN_00479540,0);
  iVar1 = *(int *)(param_1 + 4);
  *(code **)(iVar1 + 0xac) = FUN_00479654;
  *(code **)(iVar1 + 0xc) = FUN_004796ac;
  FUN_0046cf44();
  FUN_0046e36c(*(int *)(param_1 + 4),extraout_EDX_00,extraout_ECX_00);
  FUN_00478fec();
  FUN_00479128();
  if ((char)param_2 != '\0') {
    *in_FS_OFFSET = in_stack_ffffffe0;
  }
  return param_1;
}


