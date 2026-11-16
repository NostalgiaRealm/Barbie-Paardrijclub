
/* ==== FUN_004106f2 @ 004106f2 ==== 
 * signature: int __register FUN_004106f2(int param_1, undefined4 param_2, int * param_3)
 * body: 004106f2-004106f3
 */

int FUN_004106f2(int param_1,undefined4 param_2,int *param_3)

{
  int *extraout_ECX;
  undefined4 extraout_EDX;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_ffffffe4;
  undefined4 in_stack_ffffffe8;
  
  if ((char)param_2 != '\0') {
    param_1 = FUN_00402db4(param_1,param_2,param_3,in_stack_ffffffe4,in_stack_ffffffe8);
    param_3 = extraout_ECX;
    param_2 = extraout_EDX;
  }
  *(undefined1 *)(param_1 + 0x1d) = 1;
  if (param_3 != (int *)0x0) {
    FUN_0041088c(param_3,param_1);
  }
  if ((char)param_2 != '\0') {
    *in_FS_OFFSET = in_stack_ffffffe4;
  }
  return param_1;
}


