
/* ==== TEdit.get_TabOrder @ 00418754 ==== 
 * signature: int __register TEdit.get_TabOrder(int param_1)
 * body: 00418754-00418774
 * note: Independently verified entry; input bytes unchanged. Evidence: TEdit.get_TabOrder,TMemo.get_TabOrder,TComboBox.get_TabOrder,TButton.get_TabOrder,TCheckBox.get_TabOrder,TRadioButton.get_TabOrder,TListBox.get_TabOrder,TPanel.get_TabOrder,TPage.get_TabOrder,TNotebook.get_TabOrder,TNewStaticText.get_TabOrder,TNewCheckListBox.get_TabOrder,TNewDirectoryListBox.get_TabOrder,TNewDriveComboBox.get_TabOrder,TPasswordEdit.get_TabOrder
 */

/* Independently verified entry; input bytes unchanged. Evidence:
   TEdit.get_TabOrder,TMemo.get_TabOrder,TComboBox.get_TabOrder,TButton.get_TabOrder,TCheckBox.get_TabOrder,TRadioButton.get_TabOrder,TListBox.get_TabOrder,TPanel.get_TabOrder,TPage.get_TabOrder,TNotebook.get_TabOrder,TNewStaticText.get_TabOrder,TNewCheckListBox.get_TabOrder,TNewDirectoryListBox.get_TabOrder,TNewDriveComboBox.get_TabOrder,TPasswordEdit.get_TabOrder
    */

int TEdit_get_TabOrder(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x20) != 0) {
    iVar1 = FUN_0040b99c(*(int *)(*(int *)(param_1 + 0x20) + 0xb8),param_1);
    return iVar1;
  }
  return -1;
}


