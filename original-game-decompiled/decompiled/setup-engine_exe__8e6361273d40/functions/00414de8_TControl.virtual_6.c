
/* ==== TControl.virtual_6 @ 00414de8 ==== 
 * signature: undefined __register TControl.virtual_6(int * param_1, uint * param_2)
 * body: 00414de8-00414e76
 * note: Independently verified entry; input bytes unchanged. Evidence: TControl.virtual_6,TWinControl.virtual_6,TGraphicControl.virtual_6,TCustomControl.virtual_6,THintWindow.virtual_6,TScrollingWinControl.virtual_6,TForm.virtual_6,TCustomLabel.virtual_6,TLabel.virtual_6,TCustomEdit.virtual_6,TEdit.virtual_6,TCustomMemo.virtual_6,TMemo.virtual_6,TCustomComboBox.virtual_6,TComboBox.virtual_6,TButtonControl.virtual_6,TButton.virtual_6,TCustomCheckBox.virtual_6,TCheckBox.virtual_6,TRadioButton.virtual_6,TCustomListBox.virtual_6,TListBox.virtual_6,TPaintBox.virtual_6,TBevel.virtual_6,TCustomPanel.virtual_6,TPanel.virtual_6,TPage.virtual_6,TNotebook.virtual_6,TUIStateForm.virtual_6,TNewStaticText.virtual_6,TNewCheckListBox.virtual_6,TNewDirectoryListBox.virtual_6,TNewDriveComboBox.virtual_6,TNewPathLabel.virtual_6,TNewProgressBar.virtual_6,TRichEditViewer.virtual_6,TNewDiskForm.virtual_6,TPasswordEdit.virtual_6,TWizardForm.virtual_6,TSelectLanguageForm.virtual_6,TMainForm.virtual_6,TSetupChildForm.virtual_6
 */

/* Independently verified entry; input bytes unchanged. Evidence:
   TControl.virtual_6,TWinControl.virtual_6,TGraphicControl.virtual_6,TCustomControl.virtual_6,THintWindow.virtual_6,TScrollingWinControl.virtual_6,TForm.virtual_6,TCustomLabel.virtual_6,TLabel.virtual_6,TCustomEdit.virtual_6,TEdit.virtual_6,TCustomMemo.virtual_6,TMemo.virtual_6,TCustomComboBox.virtual_6,TComboBox.virtual_6,TButtonControl.virtual_6,TButton.virtual_6,TCustomCheckBox.virtual_6,TCheckBox.virtual_6,TRadioButton.virtual_6,TCustomListBox.virtual_6,TListBox.virtual_6,TPaintBox.virtual_6,TBevel.virtual_6,TCustomPanel.virtual_6,TPanel.virtual_6,TPage.virtual_6,TNotebook.virtual_6,TUIStateForm.virtual_6,TNewStaticText.virtual_6,TNewCheckListBox.virtual_6,TNewDirectoryListBox.virtual_6,TNewDriveComboBox.virtual_6,TNewPathLabel.virtual_6,TNewProgressBar.virtual_6,TRichEditViewer.virtual_6,TNewDiskForm.virtual_6,TPasswordEdit.virtual_6,TWizardForm.virtual_6,TSelectLanguageForm.virtual_6,TMainForm.virtual_6,TSetupChildForm.virtual_6
    */

void TControl_virtual_6(int *param_1,uint *param_2)

{
  int *piVar1;
  bool bVar2;
  code *pcVar3;
  undefined4 uVar4;
  undefined4 *in_FS_OFFSET;
  undefined1 uVar5;
  undefined4 uStack_24;
  code *pcStack_20;
  code *pcStack_1c;
  uint *local_c;
  uint *local_8;
  
  pcStack_1c = (code *)&stack0xfffffffc;
  local_c = (uint *)0x0;
  pcStack_20 = thunk_FUN_004030e8;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  uVar5 = (*(byte *)(param_1 + 0xd) & 0x20) == 0;
  pcVar3 = (code *)&stack0xfffffffc;
  local_8 = param_2;
  if (!(bool)uVar5) {
    TForm_get_Caption(param_1,(int *)&local_c);
    FUN_00403708((uint *)param_1[2],local_c);
    pcVar3 = pcStack_1c;
    if ((bool)uVar5) {
      piVar1 = (int *)param_1[1];
      if (piVar1 != (int *)0x0) {
        uVar4 = FUN_00402c24(piVar1,0x413360);
        if (((char)uVar4 != '\0') && (pcVar3 = pcStack_1c, (*(byte *)(piVar1 + 7) & 1) != 0))
        goto LAB_00414e43;
      }
      bVar2 = true;
      goto LAB_00414e49;
    }
  }
LAB_00414e43:
  pcStack_1c = pcVar3;
  bVar2 = false;
LAB_00414e49:
  TComponent_virtual_6(param_1,local_8);
  if (bVar2) {
    TForm_set_Caption(param_1,local_8);
  }
  *in_FS_OFFSET = uStack_24;
  pcStack_1c = FUN_00414e7e;
  pcStack_20 = (code *)0x414e76;
  FUN_00403484((int *)&local_c);
  return;
}


