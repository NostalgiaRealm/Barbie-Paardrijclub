
/* ==== TWinControl.virtual_12 @ 0041853c ==== 
 * signature: undefined __register TWinControl.virtual_12(int * param_1, int * param_2)
 * body: 0041853c-0041858c
 * note: Independently verified entry; input bytes unchanged. Evidence: TWinControl.virtual_12,TCustomControl.virtual_12,THintWindow.virtual_12,TScrollingWinControl.virtual_12,TForm.virtual_12,TCustomEdit.virtual_12,TEdit.virtual_12,TCustomMemo.virtual_12,TMemo.virtual_12,TCustomComboBox.virtual_12,TComboBox.virtual_12,TButtonControl.virtual_12,TButton.virtual_12,TCustomCheckBox.virtual_12,TCheckBox.virtual_12,TRadioButton.virtual_12,TCustomListBox.virtual_12,TListBox.virtual_12,TCustomPanel.virtual_12,TPanel.virtual_12,TPage.virtual_12,TNotebook.virtual_12,TUIStateForm.virtual_12,TNewStaticText.virtual_12,TNewCheckListBox.virtual_12,TNewDirectoryListBox.virtual_12,TNewDriveComboBox.virtual_12,TNewProgressBar.virtual_12,TRichEditViewer.virtual_12,TNewDiskForm.virtual_12,TPasswordEdit.virtual_12,TWizardForm.virtual_12,TSelectLanguageForm.virtual_12,TMainForm.virtual_12,TSetupChildForm.virtual_12
 */

/* Independently verified entry; input bytes unchanged. Evidence:
   TWinControl.virtual_12,TCustomControl.virtual_12,THintWindow.virtual_12,TScrollingWinControl.virtual_12,TForm.virtual_12,TCustomEdit.virtual_12,TEdit.virtual_12,TCustomMemo.virtual_12,TMemo.virtual_12,TCustomComboBox.virtual_12,TComboBox.virtual_12,TButtonControl.virtual_12,TButton.virtual_12,TCustomCheckBox.virtual_12,TCheckBox.virtual_12,TRadioButton.virtual_12,TCustomListBox.virtual_12,TListBox.virtual_12,TCustomPanel.virtual_12,TPanel.virtual_12,TPage.virtual_12,TNotebook.virtual_12,TUIStateForm.virtual_12,TNewStaticText.virtual_12,TNewCheckListBox.virtual_12,TNewDirectoryListBox.virtual_12,TNewDriveComboBox.virtual_12,TNewProgressBar.virtual_12,TRichEditViewer.virtual_12,TNewDiskForm.virtual_12,TPasswordEdit.virtual_12,TWizardForm.virtual_12,TSelectLanguageForm.virtual_12,TMainForm.virtual_12,TSetupChildForm.virtual_12
    */

void TWinControl_virtual_12(int *param_1,int *param_2)

{
  HWND pHVar1;
  HDC pHVar2;
  undefined4 uVar3;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  HRGN hrgnClip;
  DWORD flags;
  
  if ((*(byte *)(param_1 + 7) & 0x10) == 0) {
    pHVar1 = (HWND)FUN_004186b4(param_1);
    pHVar2 = GetDC(pHVar1);
    uVar3 = extraout_EDX_00;
  }
  else {
    flags = 0x12;
    hrgnClip = (HRGN)0x0;
    pHVar1 = (HWND)FUN_004186b4(param_1);
    pHVar2 = GetDCEx(pHVar1,hrgnClip,flags);
    uVar3 = extraout_EDX;
  }
  if (pHVar2 == (HDC)0x0) {
    uVar3 = FUN_00409338(0x412e9c,CONCAT31((int3)((uint)uVar3 >> 8),1),0xf02a);
    FUN_004031a0(uVar3);
  }
  *param_2 = param_1[0x30];
  return;
}


