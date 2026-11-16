
/* ==== TForm.set_ShowHint @ 004150c4 ==== 
 * signature: undefined __register TForm.set_ShowHint(int * param_1, char param_2)
 * body: 004150c4-004150de
 * note: Independently verified entry; input bytes unchanged. Evidence: TForm.set_ShowHint,TLabel.set_ShowHint,TEdit.set_ShowHint,TMemo.set_ShowHint,TComboBox.set_ShowHint,TButton.set_ShowHint,TCheckBox.set_ShowHint,TRadioButton.set_ShowHint,TListBox.set_ShowHint,TPaintBox.set_ShowHint,TBevel.set_ShowHint,TPanel.set_ShowHint,TNotebook.set_ShowHint,TNewStaticText.set_ShowHint,TNewCheckListBox.set_ShowHint,TNewDirectoryListBox.set_ShowHint,TNewDriveComboBox.set_ShowHint,TNewPathLabel.set_ShowHint,TPasswordEdit.set_ShowHint
 */

/* Independently verified entry; input bytes unchanged. Evidence:
   TForm.set_ShowHint,TLabel.set_ShowHint,TEdit.set_ShowHint,TMemo.set_ShowHint,TComboBox.set_ShowHint,TButton.set_ShowHint,TCheckBox.set_ShowHint,TRadioButton.set_ShowHint,TListBox.set_ShowHint,TPaintBox.set_ShowHint,TBevel.set_ShowHint,TPanel.set_ShowHint,TNotebook.set_ShowHint,TNewStaticText.set_ShowHint,TNewCheckListBox.set_ShowHint,TNewDirectoryListBox.set_ShowHint,TNewDriveComboBox.set_ShowHint,TNewPathLabel.set_ShowHint,TPasswordEdit.set_ShowHint
    */

void TForm_set_ShowHint(int *param_1,char param_2)

{
  if (param_2 != *(char *)((int)param_1 + 0x5d)) {
    *(char *)((int)param_1 + 0x5d) = param_2;
    *(undefined1 *)((int)param_1 + 0x5e) = 0;
    FUN_00415714(param_1,0xb022,0,0);
  }
  return;
}


