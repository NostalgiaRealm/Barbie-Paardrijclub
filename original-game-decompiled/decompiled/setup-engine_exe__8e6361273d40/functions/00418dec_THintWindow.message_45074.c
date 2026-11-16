
/* ==== THintWindow.message_45074 @ 00418dec ==== 
 * signature: undefined __register THintWindow.message_45074(int * param_1)
 * body: 00418dec-00418e68
 * note: Independently verified entry; input bytes unchanged. Evidence: THintWindow.message_45074
 */

/* Independently verified entry; input bytes unchanged. Evidence: THintWindow.message_45074 */

void THintWindow_message_45074(int *param_1)

{
  LONG LVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  code *pcStack_1c;
  code *pcStack_18;
  undefined *local_8;
  
  pcStack_18 = (code *)&stack0xfffffffc;
  local_8 = (undefined *)0x0;
  pcStack_1c = thunk_FUN_004030e8;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  (**(code **)(*param_1 + -0x10))();
  TForm_get_Caption(param_1,(int *)&local_8);
  LVar1 = FUN_0041b3c4((int *)param_1[0x3f],local_8);
  TControl_set_Width(param_1,LVar1 + 6);
  TForm_get_Caption(param_1,(int *)&local_8);
  LVar1 = FUN_0041b408((int *)param_1[0x3f],local_8);
  TControl_set_Height(param_1,LVar1 + 4);
  *in_FS_OFFSET = uStack_20;
  pcStack_18 = FUN_00418e70;
  pcStack_1c = (code *)0x418e68;
  FUN_00403484((int *)&local_8);
  return;
}


