
/* ==== TNewDriveComboBox.set_TextCase @ 0044de88 ==== 
 * signature: undefined __register TNewDriveComboBox.set_TextCase(int * param_1, char param_2)
 * body: 0044de88-0044de9b
 * note: Name source: TNewDriveComboBox.set_TextCase
 */

/* Name source: TNewDriveComboBox.set_TextCase */

void TNewDriveComboBox_set_TextCase(int *param_1,char param_2)

{
  if (param_2 != *(char *)((int)param_1 + 0x161)) {
    *(char *)((int)param_1 + 0x161) = param_2;
    (**(code **)(*param_1 + 0x44))();
  }
  return;
}


