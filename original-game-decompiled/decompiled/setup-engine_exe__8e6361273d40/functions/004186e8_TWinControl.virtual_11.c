
/* ==== TWinControl.virtual_11 @ 004186e8 ==== 
 * signature: undefined __register TWinControl.virtual_11(int * param_1, LPRECT param_2)
 * body: 004186e8-004186fe
 * note: Independently verified entry; input bytes unchanged. Evidence: TWinControl.virtual_11,TCustomControl.virtual_11,THintWindow.virtual_11,TScrollingWinControl.virtual_11,TCustomEdit.virtual_11,TEdit.virtual_11,TCustomMemo.virtual_11,TMemo.virtual_11,TCustomComboBox.virtual_11,TComboBox.virtual_11,TButtonControl.virtual_11,TButton.virtual_11,TCustomCheckBox.virtual_11,TCheckBox.virtual_11,TRadioButton.virtual_11,TCustomListBox.virtual_11,TListBox.virtual_11,TCustomPanel.virtual_11,TPanel.virtual_11,TPage.virtual_11,TNotebook.virtual_11,TNewStaticText.virtual_11,TNewCheckListBox.virtual_11,TNewDirectoryListBox.virtual_11,TNewDriveComboBox.virtual_11,TNewProgressBar.virtual_11,TRichEditViewer.virtual_11,TPasswordEdit.virtual_11
 */

/* Independently verified entry; input bytes unchanged. Evidence:
   TWinControl.virtual_11,TCustomControl.virtual_11,THintWindow.virtual_11,TScrollingWinControl.virtual_11,TCustomEdit.virtual_11,TEdit.virtual_11,TCustomMemo.virtual_11,TMemo.virtual_11,TCustomComboBox.virtual_11,TComboBox.virtual_11,TButtonControl.virtual_11,TButton.virtual_11,TCustomCheckBox.virtual_11,TCheckBox.virtual_11,TRadioButton.virtual_11,TCustomListBox.virtual_11,TListBox.virtual_11,TCustomPanel.virtual_11,TPanel.virtual_11,TPage.virtual_11,TNotebook.virtual_11,TNewStaticText.virtual_11,TNewCheckListBox.virtual_11,TNewDirectoryListBox.virtual_11,TNewDriveComboBox.virtual_11,TNewProgressBar.virtual_11,TRichEditViewer.virtual_11,TPasswordEdit.virtual_11
    */

void TWinControl_virtual_11(int *param_1,LPRECT param_2)

{
  HWND hWnd;
  
  hWnd = (HWND)FUN_004186b4(param_1);
  GetClientRect(hWnd,param_2);
  return;
}


