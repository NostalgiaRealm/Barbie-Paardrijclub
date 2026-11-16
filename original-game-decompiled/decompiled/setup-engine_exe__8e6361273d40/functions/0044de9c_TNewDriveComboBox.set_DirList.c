
/* ==== TNewDriveComboBox.set_DirList @ 0044de9c ==== 
 * signature: undefined __register TNewDriveComboBox.set_DirList(int param_1, int param_2)
 * body: 0044de9c-0044decb
 * note: Independently verified entry; input bytes unchanged. Evidence: TNewDriveComboBox.set_DirList
 */

/* Independently verified entry; input bytes unchanged. Evidence: TNewDriveComboBox.set_DirList */

void TNewDriveComboBox_set_DirList(int param_1,int param_2)

{
  if (*(int *)(param_1 + 0x15c) != 0) {
    *(undefined4 *)(*(int *)(param_1 + 0x15c) + 0x138) = 0;
  }
  *(int *)(param_1 + 0x15c) = param_2;
  if (param_2 != 0) {
    *(int *)(param_2 + 0x138) = param_1;
    FUN_004107ac(param_2,param_1,param_2);
  }
  return;
}


