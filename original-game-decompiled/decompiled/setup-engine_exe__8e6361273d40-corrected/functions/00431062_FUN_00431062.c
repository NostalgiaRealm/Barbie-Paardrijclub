
/* ==== FUN_00431062 @ 00431062 ==== 
 * signature: int __register FUN_00431062(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 00431062-00431063
 */

int FUN_00431062(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_ffffffe8;
  undefined4 in_stack_ffffffec;
  
  if ((char)param_2 != '\0') {
    param_1 = FUN_00402db4(param_1,param_2,param_3,in_stack_ffffffe8,in_stack_ffffffec);
    param_3 = extraout_ECX;
    param_2 = extraout_EDX;
  }
  FUN_00402bb4(param_1,0,param_3);
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 8) = 0x10;
  *(undefined4 *)(param_1 + 0x10) = 0;
  uVar1 = FUN_00402650(0x40);
  *(undefined4 *)(param_1 + 4) = uVar1;
  if ((char)param_2 != '\0') {
    *in_FS_OFFSET = in_stack_ffffffe8;
  }
  return param_1;
}


