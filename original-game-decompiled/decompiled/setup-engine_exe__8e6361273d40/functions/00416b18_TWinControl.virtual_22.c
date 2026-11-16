
/* ==== TWinControl.virtual_22 @ 00416b18 ==== 
 * signature: undefined __register TWinControl.virtual_22(int * param_1)
 * body: 00416b18-00416b81
 * note: Independently verified entry; input bytes unchanged. Evidence: TWinControl.virtual_22,TCustomControl.virtual_22,THintWindow.virtual_22,TScrollingWinControl.virtual_22,TForm.virtual_22,TCustomEdit.virtual_22,TEdit.virtual_22,TCustomMemo.virtual_22,TMemo.virtual_22,TCustomComboBox.virtual_22,TComboBox.virtual_22,TButtonControl.virtual_22,TButton.virtual_22,TCustomCheckBox.virtual_22,TCheckBox.virtual_22,TRadioButton.virtual_22,TCustomListBox.virtual_22,TListBox.virtual_22,TCustomPanel.virtual_22,TPanel.virtual_22,TPage.virtual_22,TNotebook.virtual_22,TUIStateForm.virtual_22,TNewStaticText.virtual_22,TNewCheckListBox.virtual_22,TNewDirectoryListBox.virtual_22,TNewDriveComboBox.virtual_22,TNewProgressBar.virtual_22,TRichEditViewer.virtual_22,TNewDiskForm.virtual_22,TPasswordEdit.virtual_22,TWizardForm.virtual_22,TSelectLanguageForm.virtual_22,TMainForm.virtual_22,TSetupChildForm.virtual_22
 */

/* Independently verified entry; input bytes unchanged. Evidence:
   TWinControl.virtual_22,TCustomControl.virtual_22,THintWindow.virtual_22,TScrollingWinControl.virtual_22,TForm.virtual_22,TCustomEdit.virtual_22,TEdit.virtual_22,TCustomMemo.virtual_22,TMemo.virtual_22,TCustomComboBox.virtual_22,TComboBox.virtual_22,TButtonControl.virtual_22,TButton.virtual_22,TCustomCheckBox.virtual_22,TCheckBox.virtual_22,TRadioButton.virtual_22,TCustomListBox.virtual_22,TListBox.virtual_22,TCustomPanel.virtual_22,TPanel.virtual_22,TPage.virtual_22,TNotebook.virtual_22,TUIStateForm.virtual_22,TNewStaticText.virtual_22,TNewCheckListBox.virtual_22,TNewDirectoryListBox.virtual_22,TNewDriveComboBox.virtual_22,TNewProgressBar.virtual_22,TRichEditViewer.virtual_22,TNewDiskForm.virtual_22,TPasswordEdit.virtual_22,TWizardForm.virtual_22,TSelectLanguageForm.virtual_22,TMainForm.virtual_22,TSetupChildForm.virtual_22
    */

void TWinControl_virtual_22(int *param_1)

{
  HWND hWndInsertAfter;
  int X;
  int Y;
  int cx;
  int cy;
  UINT uFlags;
  
  if (param_1[0x30] == 0) {
    (**(code **)(*param_1 + 100))();
    SetPropA((HWND)param_1[0x30],(LPCSTR)(uint)DAT_0047e5c4,param_1);
    SetPropA((HWND)param_1[0x30],(LPCSTR)(uint)DAT_0047e5c2,param_1);
    if (param_1[8] != 0) {
      uFlags = 0x13;
      cy = 0;
      cx = 0;
      Y = 0;
      X = 0;
      hWndInsertAfter = (HWND)FUN_00416ad0(param_1[8],(int)param_1);
      SetWindowPos((HWND)param_1[0x30],hWndInsertAfter,X,Y,cx,cy,uFlags);
    }
  }
  return;
}


