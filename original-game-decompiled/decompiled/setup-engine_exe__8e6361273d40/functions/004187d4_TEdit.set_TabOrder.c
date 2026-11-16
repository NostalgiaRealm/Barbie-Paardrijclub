
/* ==== TEdit.set_TabOrder @ 004187d4 ==== 
 * signature: undefined __register TEdit.set_TabOrder(int param_1, short param_2)
 * body: 004187d4-004187e9
 * note: Independently verified entry; input bytes unchanged. Evidence: TEdit.set_TabOrder,TMemo.set_TabOrder,TComboBox.set_TabOrder,TButton.set_TabOrder,TCheckBox.set_TabOrder,TRadioButton.set_TabOrder,TListBox.set_TabOrder,TPanel.set_TabOrder,TPage.set_TabOrder,TNotebook.set_TabOrder,TNewStaticText.set_TabOrder,TNewCheckListBox.set_TabOrder,TNewDirectoryListBox.set_TabOrder,TNewDriveComboBox.set_TabOrder,TPasswordEdit.set_TabOrder
 */

/* Independently verified entry; input bytes unchanged. Evidence:
   TEdit.set_TabOrder,TMemo.set_TabOrder,TComboBox.set_TabOrder,TButton.set_TabOrder,TCheckBox.set_TabOrder,TRadioButton.set_TabOrder,TListBox.set_TabOrder,TPanel.set_TabOrder,TPage.set_TabOrder,TNotebook.set_TabOrder,TNewStaticText.set_TabOrder,TNewCheckListBox.set_TabOrder,TNewDirectoryListBox.set_TabOrder,TNewDriveComboBox.set_TabOrder,TPasswordEdit.set_TabOrder
    */

void TEdit_set_TabOrder(int param_1,short param_2)

{
  if ((*(byte *)(param_1 + 0x36) & 8) != 0) {
    *(int *)(param_1 + 200) = (int)param_2;
    return;
  }
  FUN_00418778(param_1,param_2);
  return;
}


