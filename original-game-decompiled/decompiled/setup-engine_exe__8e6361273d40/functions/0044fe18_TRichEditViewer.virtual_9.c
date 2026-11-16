
/* ==== TRichEditViewer.virtual_9 @ 0044fe18 ==== 
 * signature: int * __register TRichEditViewer.virtual_9(int * param_1, undefined4 param_2, int * param_3)
 * body: 0044fe18-0044fe4c
 * note: Independently verified entry; input bytes unchanged. Evidence: TRichEditViewer.virtual_9
 */

/* Independently verified entry; input bytes unchanged. Evidence: TRichEditViewer.virtual_9 */

int * TRichEditViewer_virtual_9(int *param_1,undefined4 param_2,int *param_3)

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
  TCustomMemo_virtual_9(param_1,0,param_3);
  *(undefined1 *)(param_1 + 0x49) = 1;
  if ((char)param_2 != '\0') {
    *in_FS_OFFSET = in_stack_ffffffe8;
  }
  return param_1;
}


