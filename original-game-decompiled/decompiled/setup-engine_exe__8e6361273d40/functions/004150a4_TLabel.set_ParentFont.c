
/* ==== TLabel.set_ParentFont @ 004150a4 ==== 
 * signature: undefined __register TLabel.set_ParentFont(int * param_1, char param_2)
 * body: 004150a4-004150c0
 * note: Independently verified entry; input bytes unchanged. Evidence: TLabel.set_ParentFont,TEdit.set_ParentFont,TMemo.set_ParentFont,TComboBox.set_ParentFont,TButton.set_ParentFont,TCheckBox.set_ParentFont,TRadioButton.set_ParentFont,TListBox.set_ParentFont,TPaintBox.set_ParentFont,TPanel.set_ParentFont,TNotebook.set_ParentFont,TNewStaticText.set_ParentFont,TNewCheckListBox.set_ParentFont,TNewDirectoryListBox.set_ParentFont,TNewDriveComboBox.set_ParentFont,TNewPathLabel.set_ParentFont,TPasswordEdit.set_ParentFont
 */

/* Independently verified entry; input bytes unchanged. Evidence:
   TLabel.set_ParentFont,TEdit.set_ParentFont,TMemo.set_ParentFont,TComboBox.set_ParentFont,TButton.set_ParentFont,TCheckBox.set_ParentFont,TRadioButton.set_ParentFont,TListBox.set_ParentFont,TPaintBox.set_ParentFont,TPanel.set_ParentFont,TNotebook.set_ParentFont,TNewStaticText.set_ParentFont,TNewCheckListBox.set_ParentFont,TNewDirectoryListBox.set_ParentFont,TNewDriveComboBox.set_ParentFont,TNewPathLabel.set_ParentFont,TPasswordEdit.set_ParentFont
    */

void TLabel_set_ParentFont(int *param_1,char param_2)

{
  if ((param_2 != *(char *)((int)param_1 + 0x39)) &&
     (*(char *)((int)param_1 + 0x39) = param_2, param_1[8] != 0)) {
    FUN_00415714(param_1,0xb008,0,0);
  }
  return;
}


