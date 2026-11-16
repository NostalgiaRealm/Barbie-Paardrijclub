
/* ==== TLabel.set_ParentShowHint @ 004150e0 ==== 
 * signature: undefined __register TLabel.set_ParentShowHint(int * param_1, char param_2)
 * body: 004150e0-004150fc
 * note: Independently verified entry; input bytes unchanged. Evidence: TLabel.set_ParentShowHint,TEdit.set_ParentShowHint,TMemo.set_ParentShowHint,TComboBox.set_ParentShowHint,TButton.set_ParentShowHint,TCheckBox.set_ParentShowHint,TRadioButton.set_ParentShowHint,TListBox.set_ParentShowHint,TPaintBox.set_ParentShowHint,TBevel.set_ParentShowHint,TPanel.set_ParentShowHint,TNotebook.set_ParentShowHint,TNewStaticText.set_ParentShowHint,TNewCheckListBox.set_ParentShowHint,TNewDirectoryListBox.set_ParentShowHint,TNewDriveComboBox.set_ParentShowHint,TNewPathLabel.set_ParentShowHint,TPasswordEdit.set_ParentShowHint
 */

/* Independently verified entry; input bytes unchanged. Evidence:
   TLabel.set_ParentShowHint,TEdit.set_ParentShowHint,TMemo.set_ParentShowHint,TComboBox.set_ParentShowHint,TButton.set_ParentShowHint,TCheckBox.set_ParentShowHint,TRadioButton.set_ParentShowHint,TListBox.set_ParentShowHint,TPaintBox.set_ParentShowHint,TBevel.set_ParentShowHint,TPanel.set_ParentShowHint,TNotebook.set_ParentShowHint,TNewStaticText.set_ParentShowHint,TNewCheckListBox.set_ParentShowHint,TNewDirectoryListBox.set_ParentShowHint,TNewDriveComboBox.set_ParentShowHint,TNewPathLabel.set_ParentShowHint,TPasswordEdit.set_ParentShowHint
    */

void TLabel_set_ParentShowHint(int *param_1,char param_2)

{
  if ((param_2 != *(char *)((int)param_1 + 0x5e)) &&
     (*(char *)((int)param_1 + 0x5e) = param_2, param_1[8] != 0)) {
    FUN_00415714(param_1,0xb023,0,0);
  }
  return;
}


