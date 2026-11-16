
/* ==== TNewCheckListBox.message_135 @ 0044c024 ==== 
 * signature: undefined __register TNewCheckListBox.message_135(int * param_1, int param_2)
 * body: 0044c024-0044c045
 * note: Independently verified entry; input bytes unchanged. Evidence: TNewCheckListBox.message_135
 */

/* Independently verified entry; input bytes unchanged. Evidence: TNewCheckListBox.message_135 */

void TNewCheckListBox_message_135(int *param_1,int param_2)

{
  (**(code **)(*param_1 + -0x10))(param_1,param_2);
  if ((char)param_1[0x5c] != '\0') {
    *(uint *)(param_2 + 0xc) = *(uint *)(param_2 + 0xc) & 0xffffff7f;
  }
  return;
}


