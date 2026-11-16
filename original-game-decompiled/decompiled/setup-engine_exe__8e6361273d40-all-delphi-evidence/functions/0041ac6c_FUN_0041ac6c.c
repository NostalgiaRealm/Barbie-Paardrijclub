
/* ==== FUN_0041ac6c @ 0041ac6c ==== 
 * signature: int __register FUN_0041ac6c(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 0041ac6c-0041ad07
 */

int FUN_0041ac6c(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 extraout_EDX_02;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_ffffffe4;
  undefined4 in_stack_ffffffe8;
  
  if ((char)param_2 != '\0') {
    param_1 = FUN_00402db4(param_1,param_2,param_3,in_stack_ffffffe4,in_stack_ffffffe8);
    param_3 = extraout_ECX;
    param_2 = extraout_EDX;
  }
  FUN_00402bb4(param_1,0,param_3);
  iVar1 = FUN_0041a5b8(0x4198a8,CONCAT31((int3)((uint)extraout_EDX_00 >> 8),1),extraout_ECX_00);
  *(int *)(param_1 + 0xc) = iVar1;
  *(int *)(iVar1 + 8) = param_1;
  *(code **)(iVar1 + 4) = FUN_0041b784;
  iVar1 = FUN_0041a900(0x4199cc,CONCAT31((int3)((uint)extraout_EDX_01 >> 8),1),extraout_ECX_01);
  *(int *)(param_1 + 0x10) = iVar1;
  *(int *)(iVar1 + 8) = param_1;
  *(code **)(iVar1 + 4) = FUN_0041b7a4;
  iVar1 = FUN_0041aab8(0x419ab0,CONCAT31((int3)((uint)extraout_EDX_02 >> 8),1),extraout_ECX_02);
  *(int *)(param_1 + 0x14) = iVar1;
  *(int *)(iVar1 + 8) = param_1;
  *(code **)(iVar1 + 4) = FUN_0041b7c4;
  *(undefined4 *)(param_1 + 0x20) = 0xcc0020;
  *(undefined1 *)(param_1 + 8) = 0;
  FUN_0040b8b8(DAT_0047e620,param_1);
  if ((char)param_2 != '\0') {
    *in_FS_OFFSET = in_stack_ffffffe4;
  }
  return param_1;
}


