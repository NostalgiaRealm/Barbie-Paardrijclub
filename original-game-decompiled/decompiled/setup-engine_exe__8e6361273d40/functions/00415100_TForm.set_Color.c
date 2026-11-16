
/* ==== TForm.set_Color @ 00415100 ==== 
 * signature: undefined __register TForm.set_Color(int * param_1, int param_2)
 * body: 00415100-0041511a
 * note: Independently verified entry; input bytes unchanged. Evidence: TForm.set_Color,TLabel.set_Color,TEdit.set_Color,TMemo.set_Color,TComboBox.set_Color,TCheckBox.set_Color,TRadioButton.set_Color,TListBox.set_Color,TPaintBox.set_Color,TPanel.set_Color,TNotebook.set_Color,TNewStaticText.set_Color,TNewCheckListBox.set_Color,TNewDirectoryListBox.set_Color,TNewDriveComboBox.set_Color,TNewPathLabel.set_Color,TPasswordEdit.set_Color
 */

/* Independently verified entry; input bytes unchanged. Evidence:
   TForm.set_Color,TLabel.set_Color,TEdit.set_Color,TMemo.set_Color,TComboBox.set_Color,TCheckBox.set_Color,TRadioButton.set_Color,TListBox.set_Color,TPaintBox.set_Color,TPanel.set_Color,TNotebook.set_Color,TNewStaticText.set_Color,TNewCheckListBox.set_Color,TNewDirectoryListBox.set_Color,TNewDriveComboBox.set_Color,TNewPathLabel.set_Color,TPasswordEdit.set_Color
    */

void TForm_set_Color(int *param_1,int param_2)

{
  if (param_2 != param_1[0x12]) {
    param_1[0x12] = param_2;
    *(undefined1 *)((int)param_1 + 0x3a) = 0;
    FUN_00415714(param_1,0xb00d,0,0);
  }
  return;
}


