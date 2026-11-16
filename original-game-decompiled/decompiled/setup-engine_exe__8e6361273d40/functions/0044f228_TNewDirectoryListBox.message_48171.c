
/* ==== TNewDirectoryListBox.message_48171 @ 0044f228 ==== 
 * signature: undefined __register TNewDirectoryListBox.message_48171(int * param_1, int param_2)
 * body: 0044f228-0044f23a
 * note: Independently verified entry; input bytes unchanged. Evidence: TNewDirectoryListBox.message_48171
 */

/* Independently verified entry; input bytes unchanged. Evidence: TNewDirectoryListBox.message_48171
    */

void TNewDirectoryListBox_message_48171(int *param_1,int param_2)

{
  uint *puVar1;
  
  if ((*(byte *)(*(int *)(param_2 + 8) + 0x11) & 2) != 0) {
    puVar1 = (uint *)(*(int *)(param_2 + 8) + 0x10);
    *puVar1 = *puVar1 & 0xffffffef;
  }
  TCustomListBox_message_48171(param_1,param_2);
  return;
}


