
/* ==== FUN_004061bd @ 004061bd ==== 
 * signature: undefined FUN_004061bd(void)
 * body: 004061bd-004061bf
 */

int FUN_004061bd(int param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 *extraout_ECX;
  undefined4 extraout_EDX;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_ffffffe4;
  undefined4 in_stack_ffffffe8;
  
  if ((char)param_2 != '\0') {
    param_1 = FUN_00402aa8(param_1,param_2,param_3,in_stack_ffffffe4,in_stack_ffffffe8);
    param_3 = extraout_ECX;
    param_2 = extraout_EDX;
  }
  FUN_004031c8((int *)(param_1 + 4),param_3);
  if ((char)param_2 != '\0') {
    *in_FS_OFFSET = in_stack_ffffffe4;
  }
  return param_1;
}


