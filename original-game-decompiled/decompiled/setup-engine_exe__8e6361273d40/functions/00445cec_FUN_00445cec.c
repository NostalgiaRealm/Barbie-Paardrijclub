
/* ==== FUN_00445cec @ 00445cec ==== 
 * signature: int __register FUN_00445cec(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 00445cec-00445d20
 */

int FUN_00445cec(int param_1,undefined4 param_2,undefined4 param_3)

{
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
  FUN_004453a0(param_1,0,param_3);
  *(undefined1 *)(param_1 + 0xb0) = 1;
  if ((char)param_2 != '\0') {
    *in_FS_OFFSET = in_stack_ffffffe8;
  }
  return param_1;
}


