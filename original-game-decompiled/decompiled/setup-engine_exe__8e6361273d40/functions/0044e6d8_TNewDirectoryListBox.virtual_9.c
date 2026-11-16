
/* ==== TNewDirectoryListBox.virtual_9 @ 0044e6d8 ==== 
 * signature: undefined __register TNewDirectoryListBox.virtual_9(int * param_1, undefined4 param_2, int * param_3)
 * body: 0044e6d8-0044e75e
 * note: Independently verified entry; input bytes unchanged. Evidence: TNewDirectoryListBox.virtual_9
 */

/* Independently verified entry; input bytes unchanged. Evidence: TNewDirectoryListBox.virtual_9 */

void TNewDirectoryListBox_virtual_9(int *param_1,undefined4 param_2,int *param_3)

{
  int *extraout_ECX;
  undefined4 *in_FS_OFFSET;
  undefined4 uStackY_30;
  code *pcStackY_2c;
  code *pcStackY_28;
  undefined4 in_stack_ffffffdc;
  undefined4 in_stack_ffffffe0;
  undefined4 *local_8;
  
  local_8 = (undefined4 *)0x0;
  if ((char)param_2 != '\0') {
    pcStackY_28 = (code *)0x44e6ec;
    param_1 = (int *)FUN_00402db4((int)param_1,param_2,param_3,in_stack_ffffffdc,in_stack_ffffffe0);
    param_3 = extraout_ECX;
  }
  pcStackY_2c = thunk_FUN_004030e8;
  uStackY_30 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStackY_30;
  pcStackY_28 = (code *)&stack0xfffffffc;
  TCustomListBox_virtual_9(param_1,0,param_3);
  TControl_set_Width(param_1,0x91);
  TListBox_set_Style(param_1,'\x01');
  TListBox_set_Sorted(param_1,'\0');
  FUN_0044ee54((int)param_1);
  FUN_004078f8((int *)&local_8);
  FUN_004034d4(param_1 + 0x57,local_8);
  FUN_0044f52c(param_1);
  *in_FS_OFFSET = uStackY_30;
  pcStackY_28 = FUN_0044e766;
  pcStackY_2c = (code *)0x44e75e;
  FUN_00403484((int *)&local_8);
  return;
}


