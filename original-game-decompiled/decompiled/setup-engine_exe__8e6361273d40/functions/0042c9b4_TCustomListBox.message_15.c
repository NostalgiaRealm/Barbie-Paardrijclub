
/* ==== TCustomListBox.message_15 @ 0042c9b4 ==== 
 * signature: undefined __register TCustomListBox.message_15(int * param_1, int param_2)
 * body: 0042c9b4-0042c9e0
 * note: Independently verified entry; input bytes unchanged. Evidence: TCustomListBox.message_15
 */

/* Independently verified entry; input bytes unchanged. Evidence: TCustomListBox.message_15 */

void TCustomListBox_message_15(int *param_1,int param_2)

{
  if (*(int *)(param_2 + 4) == 0) {
    TWinControl_message_15(param_1,param_2);
  }
  else {
    FUN_0042c850();
  }
  return;
}


