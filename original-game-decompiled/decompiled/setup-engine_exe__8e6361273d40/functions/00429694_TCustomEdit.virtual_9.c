
/* ==== TCustomEdit.virtual_9 @ 00429694 ==== 
 * signature: int * __register TCustomEdit.virtual_9(int * param_1, undefined4 param_2, int * param_3)
 * body: 00429694-0042972d
 * note: Independently verified entry; input bytes unchanged. Evidence: TCustomEdit.virtual_9,TEdit.virtual_9,TPasswordEdit.virtual_9
 */

/* Independently verified entry; input bytes unchanged. Evidence:
   TCustomEdit.virtual_9,TEdit.virtual_9,TPasswordEdit.virtual_9 */

int * TCustomEdit_virtual_9(int *param_1,undefined4 param_2,int *param_3)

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
  if (DAT_0047e5c0 == '\0') {
    *(undefined2 *)(param_1 + 0xd) = 0x2b8;
  }
  else {
    *(undefined2 *)(param_1 + 0xd) = 0x2a8;
  }
  TControl_set_Width(param_1,0x79);
  TControl_set_Height(param_1,0x19);
  TCustomEdit_set_TabStop(param_1,'\x01');
  TLabel_set_ParentColor(param_1,'\0');
  *(undefined1 *)(param_1 + 0x40) = 1;
  *(undefined1 *)((int)param_1 + 0x103) = 1;
  *(undefined1 *)(param_1 + 0x41) = 1;
  *(undefined1 *)((int)param_1 + 0x105) = 1;
  FUN_00429ccc(param_1);
  if ((char)param_2 != '\0') {
    *in_FS_OFFSET = in_stack_ffffffe8;
  }
  return param_1;
}


