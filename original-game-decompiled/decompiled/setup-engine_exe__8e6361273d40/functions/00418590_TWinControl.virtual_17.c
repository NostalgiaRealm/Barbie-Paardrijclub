
/* ==== TWinControl.virtual_17 @ 00418590 ==== 
 * signature: undefined __register TWinControl.virtual_17(int param_1)
 * body: 00418590-004185ba
 * note: Independently verified entry; input bytes unchanged. Evidence: TWinControl.virtual_17,TCustomControl.virtual_17,THintWindow.virtual_17,TScrollingWinControl.virtual_17,TForm.virtual_17,TCustomEdit.virtual_17,TEdit.virtual_17,TCustomMemo.virtual_17,TMemo.virtual_17,TCustomComboBox.virtual_17,TComboBox.virtual_17,TButtonControl.virtual_17,TButton.virtual_17,TCustomCheckBox.virtual_17,TCheckBox.virtual_17,TRadioButton.virtual_17,TCustomListBox.virtual_17,TListBox.virtual_17,TCustomPanel.virtual_17,TPanel.virtual_17,TPage.virtual_17,TNotebook.virtual_17,TUIStateForm.virtual_17,TNewStaticText.virtual_17,TNewCheckListBox.virtual_17,TNewDirectoryListBox.virtual_17,TNewDriveComboBox.virtual_17,TNewProgressBar.virtual_17,TRichEditViewer.virtual_17,TNewDiskForm.virtual_17,TPasswordEdit.virtual_17,TWizardForm.virtual_17,TSelectLanguageForm.virtual_17,TMainForm.virtual_17,TSetupChildForm.virtual_17
 */

/* Independently verified entry; input bytes unchanged. Evidence:
   TWinControl.virtual_17,TCustomControl.virtual_17,THintWindow.virtual_17,TScrollingWinControl.virtual_17,TForm.virtual_17,TCustomEdit.virtual_17,TEdit.virtual_17,TCustomMemo.virtual_17,TMemo.virtual_17,TCustomComboBox.virtual_17,TComboBox.virtual_17,TButtonControl.virtual_17,TButton.virtual_17,TCustomCheckBox.virtual_17,TCheckBox.virtual_17,TRadioButton.virtual_17,TCustomListBox.virtual_17,TListBox.virtual_17,TCustomPanel.virtual_17,TPanel.virtual_17,TPage.virtual_17,TNotebook.virtual_17,TUIStateForm.virtual_17,TNewStaticText.virtual_17,TNewCheckListBox.virtual_17,TNewDirectoryListBox.virtual_17,TNewDriveComboBox.virtual_17,TNewProgressBar.virtual_17,TRichEditViewer.virtual_17,TNewDiskForm.virtual_17,TPasswordEdit.virtual_17,TWizardForm.virtual_17,TSelectLanguageForm.virtual_17,TMainForm.virtual_17,TSetupChildForm.virtual_17
    */

void TWinControl_virtual_17(int param_1)

{
  bool bVar1;
  
  bVar1 = FUN_0041884c(param_1);
  if (bVar1) {
    InvalidateRect(*(HWND *)(param_1 + 0xc0),(RECT *)0x0,
                   (uint)((*(byte *)(param_1 + 0x34) & 0x40) == 0));
  }
  return;
}


