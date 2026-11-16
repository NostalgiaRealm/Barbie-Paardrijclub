
/* ==== TNewDriveComboBox.virtual_4 @ 0044e5f0 ==== 
 * signature: undefined __register TNewDriveComboBox.virtual_4(int param_1, int param_2, char param_3)
 * body: 0044e5f0-0044e61c
 * note: Independently verified entry; input bytes unchanged. Evidence: TNewDriveComboBox.virtual_4
 */

/* Independently verified entry; input bytes unchanged. Evidence: TNewDriveComboBox.virtual_4 */

void TNewDriveComboBox_virtual_4(int param_1,int param_2,char param_3)

{
  TControl_virtual_4(param_1,param_2,param_3);
  if ((param_3 == '\x01') && (param_2 == *(int *)(param_1 + 0x15c))) {
    *(undefined4 *)(param_1 + 0x15c) = 0;
  }
  return;
}


