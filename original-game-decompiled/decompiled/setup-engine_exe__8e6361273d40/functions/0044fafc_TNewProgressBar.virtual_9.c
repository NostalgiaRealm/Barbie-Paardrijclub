
/* ==== TNewProgressBar.virtual_9 @ 0044fafc ==== 
 * signature: int * __register TNewProgressBar.virtual_9(int * param_1, undefined4 param_2, int * param_3)
 * body: 0044fafc-0044fb57
 * note: Independently verified entry; input bytes unchanged. Evidence: TNewProgressBar.virtual_9
 */

/* Independently verified entry; input bytes unchanged. Evidence: TNewProgressBar.virtual_9 */

int * TNewProgressBar_virtual_9(int *param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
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
  TControl_set_Width(param_1,0x96);
  iVar1 = GetSystemMetrics(0x14);
  TControl_set_Height(param_1,iVar1);
  param_1[0x3f] = 0;
  param_1[0x40] = 100;
  if ((char)param_2 != '\0') {
    *in_FS_OFFSET = in_stack_ffffffe8;
  }
  return param_1;
}


