
/* ==== TPage.virtual_9 @ 00430638 ==== 
 * signature: int * __register TPage.virtual_9(int * param_1, undefined4 param_2, int * param_3)
 * body: 00430638-00430685
 * note: Independently verified entry; input bytes unchanged. Evidence: TPage.virtual_9
 */

/* Independently verified entry; input bytes unchanged. Evidence: TPage.virtual_9 */

int * TPage_virtual_9(int *param_1,undefined4 param_2,int *param_3)

{
  int *extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_EDX;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_ffffffe8;
  undefined4 in_stack_ffffffec;
  
  if ((char)param_2 != '\0') {
    param_1 = (int *)FUN_00402db4((int)param_1,param_2,param_3,in_stack_ffffffe8,in_stack_ffffffec);
    param_3 = extraout_ECX;
    param_2 = extraout_EDX;
  }
  TCustomControl_virtual_9((int)param_1,0,param_3);
  TLabel_set_Visible(param_1,0,extraout_ECX_00);
  *(ushort *)(param_1 + 0xd) = *(ushort *)(param_1 + 0xd) | 1;
  TLabel_set_Align(param_1,'\x05');
  if ((char)param_2 != '\0') {
    *in_FS_OFFSET = in_stack_ffffffe8;
  }
  return param_1;
}


