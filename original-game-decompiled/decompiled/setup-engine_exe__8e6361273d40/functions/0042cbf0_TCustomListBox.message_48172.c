
/* ==== TCustomListBox.message_48172 @ 0042cbf0 ==== 
 * signature: undefined __register TCustomListBox.message_48172(int * param_1, int param_2)
 * body: 0042cbf0-0042cc1b
 * note: Independently verified entry; input bytes unchanged. Evidence: TCustomListBox.message_48172
 */

/* Independently verified entry; input bytes unchanged. Evidence: TCustomListBox.message_48172 */

void TCustomListBox_message_48172(int *param_1,int param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_2 + 8);
  *(int *)(iVar1 + 0x10) = param_1[0x43];
  if ((char)param_1[0x44] == '\x02') {
    (**(code **)(*param_1 + 0x80))(param_1,*(undefined4 *)(iVar1 + 8),iVar1 + 0x10);
  }
  return;
}


