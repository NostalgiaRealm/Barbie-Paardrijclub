
/* ==== TNewStaticText.virtual_9 @ 00448154 ==== 
 * signature: int * __register TNewStaticText.virtual_9(int * param_1, undefined4 param_2, int * param_3)
 * body: 00448154-004481b8
 * note: Independently verified entry; input bytes unchanged. Evidence: TNewStaticText.virtual_9
 */

/* Independently verified entry; input bytes unchanged. Evidence: TNewStaticText.virtual_9 */

int * TNewStaticText_virtual_9(int *param_1,undefined4 param_2,int *param_3)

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
  *(undefined2 *)(param_1 + 0xd) = 0x8ea;
  TControl_set_Width(param_1,0x41);
  TControl_set_Height(param_1,0x11);
  *(undefined1 *)(param_1 + 0x3f) = 1;
  *(undefined1 *)(param_1 + 0x41) = 1;
  FUN_00448304(param_1);
  if ((char)param_2 != '\0') {
    *in_FS_OFFSET = in_stack_ffffffe8;
  }
  return param_1;
}


