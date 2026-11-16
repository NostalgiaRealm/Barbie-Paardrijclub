
/* ==== TForm.set_Enabled @ 00414f54 ==== 
 * signature: undefined __register TForm.set_Enabled(int * param_1, char param_2)
 * body: 00414f54-00414f6a
 * note: Independently verified entry; input bytes unchanged. Evidence: TForm.set_Enabled,TLabel.set_Enabled,TEdit.set_Enabled,TMemo.set_Enabled,TComboBox.set_Enabled,TButton.set_Enabled,TCheckBox.set_Enabled,TRadioButton.set_Enabled,TListBox.set_Enabled,TPaintBox.set_Enabled,TPanel.set_Enabled,TNotebook.set_Enabled,TNewStaticText.set_Enabled,TNewCheckListBox.set_Enabled,TNewDirectoryListBox.set_Enabled,TNewDriveComboBox.set_Enabled,TNewPathLabel.set_Enabled,TPasswordEdit.set_Enabled
 */

/* Independently verified entry; input bytes unchanged. Evidence:
   TForm.set_Enabled,TLabel.set_Enabled,TEdit.set_Enabled,TMemo.set_Enabled,TComboBox.set_Enabled,TButton.set_Enabled,TCheckBox.set_Enabled,TRadioButton.set_Enabled,TListBox.set_Enabled,TPaintBox.set_Enabled,TPanel.set_Enabled,TNotebook.set_Enabled,TNewStaticText.set_Enabled,TNewCheckListBox.set_Enabled,TNewDirectoryListBox.set_Enabled,TNewDriveComboBox.set_Enabled,TNewPathLabel.set_Enabled,TPasswordEdit.set_Enabled
    */

void TForm_set_Enabled(int *param_1,char param_2)

{
  if (param_2 != (char)param_1[0xe]) {
    *(char *)(param_1 + 0xe) = param_2;
    FUN_00415714(param_1,0xb00c,0,0);
  }
  return;
}


