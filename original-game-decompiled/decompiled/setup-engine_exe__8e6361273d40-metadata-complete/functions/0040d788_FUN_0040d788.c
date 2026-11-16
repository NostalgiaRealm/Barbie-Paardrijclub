
/* ==== FUN_0040d788 @ 0040d788 ==== 
 * signature: int __register FUN_0040d788(int param_1, undefined4 param_2, undefined4 param_3, int param_4)
 * body: 0040d788-0040d7c7
 */

int FUN_0040d788(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_ffffffe0;
  undefined4 in_stack_ffffffe4;
  
  if ((char)param_2 != '\0') {
    param_1 = FUN_00402db4(param_1,param_2,param_3,in_stack_ffffffe0,in_stack_ffffffe4);
    param_3 = extraout_ECX;
    param_2 = extraout_EDX;
  }
  *(undefined4 *)(param_1 + 4) = param_3;
  uVar1 = FUN_00402650(param_4);
  *(undefined4 *)(param_1 + 8) = uVar1;
  *(int *)(param_1 + 0xc) = param_4;
  if ((char)param_2 != '\0') {
    *in_FS_OFFSET = in_stack_ffffffe0;
  }
  return param_1;
}


