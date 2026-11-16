
/* ==== TCustomListBox.message_65523 @ 0042c9f8 ==== 
 * signature: undefined __register TCustomListBox.message_65523(int * param_1)
 * body: 0042c9f8-0042ca54
 * note: Independently verified entry; input bytes unchanged. Evidence: TCustomListBox.message_65523
 */

/* Independently verified entry; input bytes unchanged. Evidence: TCustomListBox.message_65523 */

void TCustomListBox_message_65523(int *param_1)

{
  tagPOINT tStack_24;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  int local_c [2];
  
  local_1c = 0x201;
  GetCursorPos(&tStack_24);
  FUN_00414c90(param_1,&tStack_24.x,local_c);
  local_14 = FUN_0040666c((undefined2 *)local_c);
  local_18 = 0;
  local_10 = 0;
  (**(code **)(*param_1 + -0x10))(param_1,&local_1c);
  local_1c = 0x202;
  (**(code **)(*param_1 + -0x10))(param_1,&local_1c);
  return;
}


