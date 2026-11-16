
/* ==== FUN_0041a00d @ 0041a00d ==== 
 * signature: undefined __register FUN_0041a00d(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 0041a00d-0041a00f
 */

void FUN_0041a00d(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_00000000;
  undefined4 in_stack_fffffff0;
  undefined4 in_stack_fffffff4;
  
  if ((char)param_2 != '\0') {
    param_1 = FUN_00402db4(param_1,param_2,param_3,in_stack_fffffff0,in_stack_fffffff4);
    param_3 = extraout_ECX;
    param_2 = extraout_EDX;
  }
  *(short *)(param_1 + 8) = (short)param_3;
  if ((char)param_2 != '\0') {
    *in_FS_OFFSET = in_stack_00000000;
  }
  return;
}


