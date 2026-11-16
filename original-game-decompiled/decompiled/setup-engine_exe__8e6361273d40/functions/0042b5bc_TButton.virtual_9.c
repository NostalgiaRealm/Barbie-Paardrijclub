
/* ==== TButton.virtual_9 @ 0042b5bc ==== 
 * signature: int * __register TButton.virtual_9(int * param_1, undefined4 param_2, int * param_3)
 * body: 0042b5bc-0042b614
 * note: Independently verified entry; input bytes unchanged. Evidence: TButton.virtual_9
 */

/* Independently verified entry; input bytes unchanged. Evidence: TButton.virtual_9 */

int * TButton_virtual_9(int *param_1,undefined4 param_2,int *param_3)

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
  TWinControl_virtual_9((int)param_1,0,param_3);
  *(undefined2 *)(param_1 + 0xd) = 0xe0;
  TControl_set_Width(param_1,0x4b);
  TControl_set_Height(param_1,0x19);
  TCustomEdit_set_TabStop(param_1,'\x01');
  if ((char)param_2 != '\0') {
    *in_FS_OFFSET = in_stack_ffffffe8;
  }
  return param_1;
}


