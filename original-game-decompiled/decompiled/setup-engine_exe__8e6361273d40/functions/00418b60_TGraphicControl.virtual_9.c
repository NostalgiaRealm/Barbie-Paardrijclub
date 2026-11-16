
/* ==== TGraphicControl.virtual_9 @ 00418b60 ==== 
 * signature: int __register TGraphicControl.virtual_9(int param_1, undefined4 param_2, int * param_3)
 * body: 00418b60-00418bb3
 * note: Independently verified entry; input bytes unchanged. Evidence: TGraphicControl.virtual_9
 */

/* Independently verified entry; input bytes unchanged. Evidence: TGraphicControl.virtual_9 */

int TGraphicControl_virtual_9(int param_1,undefined4 param_2,int *param_3)

{
  int *piVar1;
  int *extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_ffffffe0;
  undefined4 in_stack_ffffffe4;
  
  if ((char)param_2 != '\0') {
    param_1 = FUN_00402db4(param_1,param_2,param_3,in_stack_ffffffe0,in_stack_ffffffe4);
    param_3 = extraout_ECX;
    param_2 = extraout_EDX;
  }
  TControl_virtual_9(param_1,0,param_3);
  piVar1 = (int *)FUN_0041ac6c(0x412ffc,CONCAT31((int3)((uint)extraout_EDX_00 >> 8),1),
                               extraout_ECX_00);
  *(int **)(param_1 + 0xa8) = piVar1;
  FUN_00414798(piVar1,param_1);
  if ((char)param_2 != '\0') {
    *in_FS_OFFSET = in_stack_ffffffe0;
  }
  return param_1;
}


