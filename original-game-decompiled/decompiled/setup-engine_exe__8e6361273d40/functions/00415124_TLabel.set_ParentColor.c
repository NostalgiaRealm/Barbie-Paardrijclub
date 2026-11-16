
/* ==== TLabel.set_ParentColor @ 00415124 ==== 
 * signature: undefined __register TLabel.set_ParentColor(int * param_1, char param_2)
 * body: 00415124-00415140
 * note: Independently verified entry; input bytes unchanged. Evidence: TLabel.set_ParentColor,TEdit.set_ParentColor,TMemo.set_ParentColor,TComboBox.set_ParentColor,TCheckBox.set_ParentColor,TRadioButton.set_ParentColor,TListBox.set_ParentColor,TPaintBox.set_ParentColor,TPanel.set_ParentColor,TNotebook.set_ParentColor,TNewStaticText.set_ParentColor,TNewCheckListBox.set_ParentColor,TNewDirectoryListBox.set_ParentColor,TNewDriveComboBox.set_ParentColor,TNewPathLabel.set_ParentColor,TPasswordEdit.set_ParentColor
 */

/* Independently verified entry; input bytes unchanged. Evidence:
   TLabel.set_ParentColor,TEdit.set_ParentColor,TMemo.set_ParentColor,TComboBox.set_ParentColor,TCheckBox.set_ParentColor,TRadioButton.set_ParentColor,TListBox.set_ParentColor,TPaintBox.set_ParentColor,TPanel.set_ParentColor,TNotebook.set_ParentColor,TNewStaticText.set_ParentColor,TNewCheckListBox.set_ParentColor,TNewDirectoryListBox.set_ParentColor,TNewDriveComboBox.set_ParentColor,TNewPathLabel.set_ParentColor,TPasswordEdit.set_ParentColor
    */

void TLabel_set_ParentColor(int *param_1,char param_2)

{
  if ((param_2 != *(char *)((int)param_1 + 0x3a)) &&
     (*(char *)((int)param_1 + 0x3a) = param_2, param_1[8] != 0)) {
    FUN_00415714(param_1,0xb009,0,0);
  }
  return;
}


