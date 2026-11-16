
/* ==== TWinControl.virtual_10 @ 004186c8 ==== 
 * signature: undefined __register TWinControl.virtual_10(int * param_1, LPPOINT param_2)
 * body: 004186c8-004186e7
 * note: Independently verified entry; input bytes unchanged. Evidence: TWinControl.virtual_10,TCustomControl.virtual_10,THintWindow.virtual_10,TScrollingWinControl.virtual_10,TForm.virtual_10,TCustomEdit.virtual_10,TEdit.virtual_10,TCustomMemo.virtual_10,TMemo.virtual_10,TCustomComboBox.virtual_10,TComboBox.virtual_10,TButtonControl.virtual_10,TButton.virtual_10,TCustomCheckBox.virtual_10,TCheckBox.virtual_10,TRadioButton.virtual_10,TCustomListBox.virtual_10,TListBox.virtual_10,TCustomPanel.virtual_10,TPanel.virtual_10,TPage.virtual_10,TNotebook.virtual_10,TUIStateForm.virtual_10,TNewStaticText.virtual_10,TNewCheckListBox.virtual_10,TNewDirectoryListBox.virtual_10,TNewDriveComboBox.virtual_10,TNewProgressBar.virtual_10,TRichEditViewer.virtual_10,TNewDiskForm.virtual_10,TPasswordEdit.virtual_10,TWizardForm.virtual_10,TSelectLanguageForm.virtual_10,TMainForm.virtual_10,TSetupChildForm.virtual_10
 */

/* Independently verified entry; input bytes unchanged. Evidence:
   TWinControl.virtual_10,TCustomControl.virtual_10,THintWindow.virtual_10,TScrollingWinControl.virtual_10,TForm.virtual_10,TCustomEdit.virtual_10,TEdit.virtual_10,TCustomMemo.virtual_10,TMemo.virtual_10,TCustomComboBox.virtual_10,TComboBox.virtual_10,TButtonControl.virtual_10,TButton.virtual_10,TCustomCheckBox.virtual_10,TCheckBox.virtual_10,TRadioButton.virtual_10,TCustomListBox.virtual_10,TListBox.virtual_10,TCustomPanel.virtual_10,TPanel.virtual_10,TPage.virtual_10,TNotebook.virtual_10,TUIStateForm.virtual_10,TNewStaticText.virtual_10,TNewCheckListBox.virtual_10,TNewDirectoryListBox.virtual_10,TNewDriveComboBox.virtual_10,TNewProgressBar.virtual_10,TRichEditViewer.virtual_10,TNewDiskForm.virtual_10,TPasswordEdit.virtual_10,TWizardForm.virtual_10,TSelectLanguageForm.virtual_10,TMainForm.virtual_10,TSetupChildForm.virtual_10
    */

void TWinControl_virtual_10(int *param_1,LPPOINT param_2)

{
  HWND hWnd;
  
  param_2->x = 0;
  param_2->y = 0;
  hWnd = (HWND)FUN_004186b4(param_1);
  ClientToScreen(hWnd,param_2);
  return;
}


