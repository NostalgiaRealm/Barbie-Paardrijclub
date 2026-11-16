
/* ==== TCustomMemo.virtual_9 @ 0042a2cc ==== 
 * signature: int * __register TCustomMemo.virtual_9(int * param_1, undefined4 param_2, int * param_3)
 * body: 0042a2cc-0042a348
 * note: Independently verified entry; input bytes unchanged. Evidence: TCustomMemo.virtual_9,TMemo.virtual_9
 */

/* Independently verified entry; input bytes unchanged. Evidence:
   TCustomMemo.virtual_9,TMemo.virtual_9 */

int * TCustomMemo_virtual_9(int *param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  int *extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_ffffffe0;
  undefined4 in_stack_ffffffe4;
  
  if ((char)param_2 != '\0') {
    param_1 = (int *)FUN_00402db4((int)param_1,param_2,param_3,in_stack_ffffffe0,in_stack_ffffffe4);
    param_3 = extraout_ECX;
    param_2 = extraout_EDX;
  }
  TCustomEdit_virtual_9(param_1,0,param_3);
  TControl_set_Width(param_1,0xb9);
  TControl_set_Height(param_1,0x59);
  TEdit_set_AutoSize(param_1,'\0');
  *(undefined1 *)((int)param_1 + 0x11a) = 1;
  *(undefined1 *)((int)param_1 + 0x11b) = 1;
  iVar1 = FUN_00402bb4(0x429020,CONCAT31((int3)((uint)extraout_EDX_00 >> 8),1),extraout_ECX_00);
  param_1[0x45] = iVar1;
  *(int **)(iVar1 + 8) = param_1;
  if ((char)param_2 != '\0') {
    *in_FS_OFFSET = in_stack_ffffffe0;
  }
  return param_1;
}


