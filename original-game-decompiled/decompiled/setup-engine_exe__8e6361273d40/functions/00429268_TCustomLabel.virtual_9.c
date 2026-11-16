
/* ==== TCustomLabel.virtual_9 @ 00429268 ==== 
 * signature: int * __register TCustomLabel.virtual_9(int * param_1, undefined4 param_2, int * param_3)
 * body: 00429268-004292c9
 * note: Independently verified entry; input bytes unchanged. Evidence: TCustomLabel.virtual_9,TLabel.virtual_9
 */

/* Independently verified entry; input bytes unchanged. Evidence:
   TCustomLabel.virtual_9,TLabel.virtual_9 */

int * TCustomLabel_virtual_9(int *param_1,undefined4 param_2,int *param_3)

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
  TGraphicControl_virtual_9((int)param_1,0,param_3);
  *(ushort *)(param_1 + 0xd) = *(ushort *)(param_1 + 0xd) | 0x840;
  TControl_set_Width(param_1,0x41);
  TControl_set_Height(param_1,0x11);
  *(undefined1 *)((int)param_1 + 0xb1) = 1;
  *(undefined1 *)((int)param_1 + 0xb3) = 1;
  if ((char)param_2 != '\0') {
    *in_FS_OFFSET = in_stack_ffffffe8;
  }
  return param_1;
}


