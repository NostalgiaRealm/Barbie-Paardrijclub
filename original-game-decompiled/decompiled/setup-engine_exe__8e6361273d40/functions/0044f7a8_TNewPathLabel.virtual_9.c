
/* ==== TNewPathLabel.virtual_9 @ 0044f7a8 ==== 
 * signature: int * __register TNewPathLabel.virtual_9(int * param_1, undefined4 param_2, int * param_3)
 * body: 0044f7a8-0044f7e7
 * note: Independently verified entry; input bytes unchanged. Evidence: TNewPathLabel.virtual_9
 */

/* Independently verified entry; input bytes unchanged. Evidence: TNewPathLabel.virtual_9 */

int * TNewPathLabel_virtual_9(int *param_1,undefined4 param_2,int *param_3)

{
  int *extraout_ECX;
  undefined4 extraout_EDX;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_ffffffe8;
  undefined4 in_stack_ffffffec;
  
  if ((char)param_2 != '\0') {
    param_1 = (int *)FUN_00402db4((int)param_1,param_2,param_3,in_stack_ffffffe8,in_stack_ffffffec);
    param_3 = extraout_ECX;
    param_2 = extraout_EDX;
  }
  TCustomLabel_virtual_9(param_1,0,param_3);
  (**(code **)(*param_1 + 0x5c))(param_1,0);
  TLabel_set_ShowAccelChar(param_1,'\0');
  if ((char)param_2 != '\0') {
    *in_FS_OFFSET = in_stack_ffffffe8;
  }
  return param_1;
}


