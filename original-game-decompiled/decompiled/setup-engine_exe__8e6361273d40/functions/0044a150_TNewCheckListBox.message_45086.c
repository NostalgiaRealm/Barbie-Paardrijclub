
/* ==== TNewCheckListBox.message_45086 @ 0044a150 ==== 
 * signature: undefined __register TNewCheckListBox.message_45086(int param_1, int param_2)
 * body: 0044a150-0044a16b
 * note: Independently verified entry; input bytes unchanged. Evidence: TNewCheckListBox.message_45086
 */

/* Independently verified entry; input bytes unchanged. Evidence: TNewCheckListBox.message_45086 */

void TNewCheckListBox_message_45086(int param_1,int param_2)

{
  undefined4 uVar1;
  
  if ((*(char *)(param_1 + 0x170) == '\0') || (*(int *)(param_2 + 4) != 9)) {
    uVar1 = 0;
  }
  else {
    uVar1 = 1;
  }
  *(undefined4 *)(param_2 + 0xc) = uVar1;
  return;
}


