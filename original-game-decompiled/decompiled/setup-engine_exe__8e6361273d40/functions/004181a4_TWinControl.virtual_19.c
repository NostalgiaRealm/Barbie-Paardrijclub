
/* ==== TWinControl.virtual_19 @ 004181a4 ==== 
 * signature: undefined __register TWinControl.virtual_19(int param_1, int param_2, int param_3, int param_4, int param_5)
 * body: 004181a4-00418272
 * note: Independently verified entry; input bytes unchanged. Evidence: TWinControl.virtual_19,TCustomControl.virtual_19,THintWindow.virtual_19,TScrollingWinControl.virtual_19,TForm.virtual_19,TCustomEdit.virtual_19,TEdit.virtual_19,TCustomMemo.virtual_19,TMemo.virtual_19,TCustomComboBox.virtual_19,TComboBox.virtual_19,TButtonControl.virtual_19,TButton.virtual_19,TCustomCheckBox.virtual_19,TCheckBox.virtual_19,TRadioButton.virtual_19,TCustomListBox.virtual_19,TListBox.virtual_19,TCustomPanel.virtual_19,TPanel.virtual_19,TPage.virtual_19,TNotebook.virtual_19,TUIStateForm.virtual_19,TNewStaticText.virtual_19,TNewCheckListBox.virtual_19,TNewDirectoryListBox.virtual_19,TNewDriveComboBox.virtual_19,TNewProgressBar.virtual_19,TRichEditViewer.virtual_19,TNewDiskForm.virtual_19,TPasswordEdit.virtual_19,TWizardForm.virtual_19,TSelectLanguageForm.virtual_19,TMainForm.virtual_19,TSetupChildForm.virtual_19
 */

/* Independently verified entry; input bytes unchanged. Evidence:
   TWinControl.virtual_19,TCustomControl.virtual_19,THintWindow.virtual_19,TScrollingWinControl.virtual_19,TForm.virtual_19,TCustomEdit.virtual_19,TEdit.virtual_19,TCustomMemo.virtual_19,TMemo.virtual_19,TCustomComboBox.virtual_19,TComboBox.virtual_19,TButtonControl.virtual_19,TButton.virtual_19,TCustomCheckBox.virtual_19,TCheckBox.virtual_19,TRadioButton.virtual_19,TCustomListBox.virtual_19,TListBox.virtual_19,TCustomPanel.virtual_19,TPanel.virtual_19,TPage.virtual_19,TNotebook.virtual_19,TUIStateForm.virtual_19,TNewStaticText.virtual_19,TNewCheckListBox.virtual_19,TNewDirectoryListBox.virtual_19,TNewDriveComboBox.virtual_19,TNewProgressBar.virtual_19,TRichEditViewer.virtual_19,TNewDiskForm.virtual_19,TPasswordEdit.virtual_19,TWizardForm.virtual_19,TSelectLanguageForm.virtual_19,TMainForm.virtual_19,TSetupChildForm.virtual_19
    */

void TWinControl_virtual_19(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  bool bVar1;
  BOOL BVar2;
  int iVar3;
  LONG *pLVar4;
  RECT *pRVar5;
  byte bVar6;
  LONG local_40 [4];
  WINDOWPLACEMENT local_30;
  
  bVar6 = 0;
  if ((((param_2 == *(int *)(param_1 + 0x24)) && (param_3 == *(int *)(param_1 + 0x28))) &&
      (param_5 == *(int *)(param_1 + 0x2c))) && (param_4 == *(int *)(param_1 + 0x30))) {
    return;
  }
  bVar1 = FUN_0041884c(param_1);
  if ((bVar1) && (BVar2 = IsIconic(*(HWND *)(param_1 + 0xc0)), BVar2 == 0)) {
    SetWindowPos(*(HWND *)(param_1 + 0xc0),(HWND)0x0,param_2,param_3,param_5,param_4,0x14);
  }
  else {
    *(int *)(param_1 + 0x24) = param_2;
    *(int *)(param_1 + 0x28) = param_3;
    *(int *)(param_1 + 0x2c) = param_5;
    *(int *)(param_1 + 0x30) = param_4;
    bVar1 = FUN_0041884c(param_1);
    if (bVar1) {
      local_30.length = 0x2c;
      GetWindowPlacement(*(HWND *)(param_1 + 0xc0),&local_30);
      FUN_00414b30(param_1,local_40);
      pLVar4 = local_40;
      pRVar5 = &local_30.rcNormalPosition;
      for (iVar3 = 4; iVar3 != 0; iVar3 = iVar3 + -1) {
        pRVar5->left = *pLVar4;
        pLVar4 = pLVar4 + (uint)bVar6 * -2 + 1;
        pRVar5 = (RECT *)((int)pRVar5 + ((uint)bVar6 * -2 + 1) * 4);
      }
      SetWindowPlacement(*(HWND *)(param_1 + 0xc0),&local_30);
    }
  }
  FUN_00414934(param_1);
  return;
}


