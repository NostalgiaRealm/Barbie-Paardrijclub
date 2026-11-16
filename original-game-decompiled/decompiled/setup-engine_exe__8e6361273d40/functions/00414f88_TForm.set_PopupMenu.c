
/* ==== TForm.set_PopupMenu @ 00414f88 ==== 
 * signature: undefined __register TForm.set_PopupMenu(int param_1, int param_2, undefined4 param_3)
 * body: 00414f88-00414f95
 * note: Independently verified entry; input bytes unchanged. Evidence: TForm.set_PopupMenu,TLabel.set_PopupMenu,TEdit.set_PopupMenu,TMemo.set_PopupMenu,TComboBox.set_PopupMenu,TButton.set_PopupMenu,TCheckBox.set_PopupMenu,TRadioButton.set_PopupMenu,TListBox.set_PopupMenu,TPaintBox.set_PopupMenu,TPanel.set_PopupMenu,TNotebook.set_PopupMenu,TNewStaticText.set_PopupMenu,TNewCheckListBox.set_PopupMenu,TNewDirectoryListBox.set_PopupMenu,TNewDriveComboBox.set_PopupMenu,TNewPathLabel.set_PopupMenu,TPasswordEdit.set_PopupMenu
 */

/* Independently verified entry; input bytes unchanged. Evidence:
   TForm.set_PopupMenu,TLabel.set_PopupMenu,TEdit.set_PopupMenu,TMemo.set_PopupMenu,TComboBox.set_PopupMenu,TButton.set_PopupMenu,TCheckBox.set_PopupMenu,TRadioButton.set_PopupMenu,TListBox.set_PopupMenu,TPaintBox.set_PopupMenu,TPanel.set_PopupMenu,TNotebook.set_PopupMenu,TNewStaticText.set_PopupMenu,TNewCheckListBox.set_PopupMenu,TNewDirectoryListBox.set_PopupMenu,TNewDriveComboBox.set_PopupMenu,TNewPathLabel.set_PopupMenu,TPasswordEdit.set_PopupMenu
    */

void TForm_set_PopupMenu(int param_1,int param_2,undefined4 param_3)

{
  *(int *)(param_1 + 0x50) = param_2;
  if (param_2 != 0) {
    FUN_004107ac(param_2,param_1,param_3);
  }
  return;
}


