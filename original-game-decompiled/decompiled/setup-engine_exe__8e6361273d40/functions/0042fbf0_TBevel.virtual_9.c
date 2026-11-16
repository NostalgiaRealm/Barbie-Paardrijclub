
/* ==== TBevel.virtual_9 @ 0042fbf0 ==== 
 * signature: int * __register TBevel.virtual_9(int * param_1, undefined4 param_2, int * param_3)
 * body: 0042fbf0-0042fc51
 * note: Independently verified entry; input bytes unchanged. Evidence: TBevel.virtual_9
 */

/* Independently verified entry; input bytes unchanged. Evidence: TBevel.virtual_9 */

int * TBevel_virtual_9(int *param_1,undefined4 param_2,int *param_3)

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
  *(ushort *)(param_1 + 0xd) = *(ushort *)(param_1 + 0xd) | 0x800;
  *(undefined1 *)(param_1 + 0x2b) = 0;
  *(undefined1 *)((int)param_1 + 0xad) = 0;
  TControl_set_Width(param_1,0x32);
  TControl_set_Height(param_1,0x32);
  if ((char)param_2 != '\0') {
    *in_FS_OFFSET = in_stack_ffffffe8;
  }
  return param_1;
}


