
/* ==== TWinControl.virtual_27 @ 00416a68 ==== 
 * signature: undefined __register TWinControl.virtual_27(int * param_1)
 * body: 00416a68-00416ab8
 * note: Independently verified entry; input bytes unchanged. Evidence: TWinControl.virtual_27,TCustomControl.virtual_27,THintWindow.virtual_27,TScrollingWinControl.virtual_27,TForm.virtual_27,TButtonControl.virtual_27,TButton.virtual_27,TCustomCheckBox.virtual_27,TCheckBox.virtual_27,TRadioButton.virtual_27,TCustomPanel.virtual_27,TPanel.virtual_27,TPage.virtual_27,TNotebook.virtual_27,TUIStateForm.virtual_27,TNewStaticText.virtual_27,TNewProgressBar.virtual_27,TNewDiskForm.virtual_27,TWizardForm.virtual_27,TSelectLanguageForm.virtual_27,TMainForm.virtual_27,TSetupChildForm.virtual_27
 */

/* Independently verified entry; input bytes unchanged. Evidence:
   TWinControl.virtual_27,TCustomControl.virtual_27,THintWindow.virtual_27,TScrollingWinControl.virtual_27,TForm.virtual_27,TButtonControl.virtual_27,TButton.virtual_27,TCustomCheckBox.virtual_27,TCheckBox.virtual_27,TRadioButton.virtual_27,TCustomPanel.virtual_27,TPanel.virtual_27,TPage.virtual_27,TNotebook.virtual_27,TUIStateForm.virtual_27,TNewStaticText.virtual_27,TNewProgressBar.virtual_27,TNewDiskForm.virtual_27,TWizardForm.virtual_27,TSelectLanguageForm.virtual_27,TMainForm.virtual_27,TSetupChildForm.virtual_27
    */

void TWinControl_virtual_27(int *param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_00414f6c(param_1);
  if (iVar1 < 1) {
    iVar1 = FUN_00407bc4("");
    param_1[0x10] = iVar1;
  }
  else {
    piVar2 = FUN_00407ba4(iVar1 + 1);
    param_1[0x10] = (int)piVar2;
    iVar1 = FUN_00407bb8((int)piVar2);
    FUN_00414f7c(param_1,piVar2,iVar1);
  }
  thunk_FUN_004146d7();
  (**(code **)(*param_1 + 0x68))();
  return;
}


