
/* ==== THintWindow.virtual_9 @ 00418c40 ==== 
 * signature: int * __register THintWindow.virtual_9(int * param_1, undefined4 param_2, int * param_3)
 * body: 00418c40-00418cac
 * note: Independently verified entry; input bytes unchanged. Evidence: THintWindow.virtual_9
 */

/* Independently verified entry; input bytes unchanged. Evidence: THintWindow.virtual_9 */

int * THintWindow_virtual_9(int *param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  int *extraout_ECX;
  undefined4 extraout_EDX;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_ffffffe0;
  undefined4 in_stack_ffffffe4;
  
  if ((char)param_2 != '\0') {
    param_1 = (int *)FUN_00402db4((int)param_1,param_2,param_3,in_stack_ffffffe0,in_stack_ffffffe4);
    param_3 = extraout_ECX;
    param_2 = extraout_EDX;
  }
  TCustomControl_virtual_9((int)param_1,0,param_3);
  TForm_set_Color(param_1,0x80ffff);
  iVar1 = param_1[0x3f];
  TFont_set_Name(*(int **)(iVar1 + 0xc),DelphiKnownData_00418cad + 3);
  TFont_set_Size(*(int **)(iVar1 + 0xc),8);
  TBrush_set_Style(*(int **)(iVar1 + 0x14),'\x01');
  if ((char)param_2 != '\0') {
    *in_FS_OFFSET = in_stack_ffffffe0;
  }
  return param_1;
}


