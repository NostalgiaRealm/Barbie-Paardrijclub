
/* ==== TNewDriveComboBox.message_48171 @ 0044def0 ==== 
 * signature: undefined __register TNewDriveComboBox.message_48171(int * param_1, int param_2)
 * body: 0044def0-0044df02
 * note: Independently verified entry; input bytes unchanged. Evidence: TNewDriveComboBox.message_48171
 */

/* Independently verified entry; input bytes unchanged. Evidence: TNewDriveComboBox.message_48171 */

void TNewDriveComboBox_message_48171(int *param_1,int param_2)

{
  uint *puVar1;
  
  if ((*(byte *)(*(int *)(param_2 + 8) + 0x11) & 2) != 0) {
    puVar1 = (uint *)(*(int *)(param_2 + 8) + 0x10);
    *puVar1 = *puVar1 & 0xffffffef;
  }
  TCustomComboBox_message_48171(param_1,param_2);
  return;
}


