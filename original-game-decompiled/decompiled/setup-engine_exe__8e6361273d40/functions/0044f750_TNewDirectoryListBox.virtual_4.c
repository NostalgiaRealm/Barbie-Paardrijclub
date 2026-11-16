
/* ==== TNewDirectoryListBox.virtual_4 @ 0044f750 ==== 
 * signature: undefined __register TNewDirectoryListBox.virtual_4(int param_1, int param_2, char param_3)
 * body: 0044f750-0044f78e
 * note: Independently verified entry; input bytes unchanged. Evidence: TNewDirectoryListBox.virtual_4
 */

/* Independently verified entry; input bytes unchanged. Evidence: TNewDirectoryListBox.virtual_4 */

void TNewDirectoryListBox_virtual_4(int param_1,int param_2,char param_3)

{
  TControl_virtual_4(param_1,param_2,param_3);
  if (param_3 == '\x01') {
    if (param_2 == *(int *)(param_1 + 0x138)) {
      *(undefined4 *)(param_1 + 0x138) = 0;
    }
    else if (param_2 == *(int *)(param_1 + 0x13c)) {
      *(undefined4 *)(param_1 + 0x13c) = 0;
    }
  }
  return;
}


