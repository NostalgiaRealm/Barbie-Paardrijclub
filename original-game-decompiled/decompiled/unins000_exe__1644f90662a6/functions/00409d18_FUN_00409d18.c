
/* ==== FUN_00409d18 @ 00409d18 ==== 
 * signature: int __register FUN_00409d18(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 00409d18-00409d4c
 */

int FUN_00409d18(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_ffffffe8;
  undefined4 in_stack_ffffffec;
  
  if ((char)param_2 != '\0') {
    param_1 = FUN_00402aa8(param_1,param_2,param_3,in_stack_ffffffe8,in_stack_ffffffec);
    param_3 = extraout_ECX;
    param_2 = extraout_EDX;
  }
  FUN_004028dc(param_1,0,param_3);
  FUN_00409ddc(param_1);
  if ((char)param_2 != '\0') {
    *in_FS_OFFSET = in_stack_ffffffe8;
  }
  return param_1;
}


