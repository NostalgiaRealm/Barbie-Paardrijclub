
/* ==== TControl.virtual_15 @ 00414ed0 ==== 
 * signature: undefined __register TControl.virtual_15(int * param_1, int * param_2)
 * body: 00414ed0-00414f14
 * note: Independently verified entry; input bytes unchanged. Evidence: TControl.virtual_15,TWinControl.virtual_15,TGraphicControl.virtual_15,TCustomControl.virtual_15,THintWindow.virtual_15,TScrollingWinControl.virtual_15,TCustomLabel.virtual_15,TLabel.virtual_15,TCustomEdit.virtual_15,TEdit.virtual_15,TCustomMemo.virtual_15,TMemo.virtual_15,TCustomComboBox.virtual_15,TComboBox.virtual_15,TButtonControl.virtual_15,TButton.virtual_15,TCustomCheckBox.virtual_15,TCheckBox.virtual_15,TRadioButton.virtual_15,TCustomListBox.virtual_15,TListBox.virtual_15,TPaintBox.virtual_15,TBevel.virtual_15,TCustomPanel.virtual_15,TPanel.virtual_15,TPage.virtual_15,TNotebook.virtual_15,TNewStaticText.virtual_15,TNewCheckListBox.virtual_15,TNewDirectoryListBox.virtual_15,TNewDriveComboBox.virtual_15,TNewPathLabel.virtual_15,TNewProgressBar.virtual_15,TRichEditViewer.virtual_15,TPasswordEdit.virtual_15
 */

/* Independently verified entry; input bytes unchanged. Evidence:
   TControl.virtual_15,TWinControl.virtual_15,TGraphicControl.virtual_15,TCustomControl.virtual_15,THintWindow.virtual_15,TScrollingWinControl.virtual_15,TCustomLabel.virtual_15,TLabel.virtual_15,TCustomEdit.virtual_15,TEdit.virtual_15,TCustomMemo.virtual_15,TMemo.virtual_15,TCustomComboBox.virtual_15,TComboBox.virtual_15,TButtonControl.virtual_15,TButton.virtual_15,TCustomCheckBox.virtual_15,TCheckBox.virtual_15,TRadioButton.virtual_15,TCustomListBox.virtual_15,TListBox.virtual_15,TPaintBox.virtual_15,TBevel.virtual_15,TCustomPanel.virtual_15,TPanel.virtual_15,TPage.virtual_15,TNotebook.virtual_15,TNewStaticText.virtual_15,TNewCheckListBox.virtual_15,TNewDirectoryListBox.virtual_15,TNewDriveComboBox.virtual_15,TNewPathLabel.virtual_15,TNewProgressBar.virtual_15,TRichEditViewer.virtual_15,TPasswordEdit.virtual_15
    */

void TControl_virtual_15(int *param_1,int *param_2)

{
  undefined4 uVar1;
  
  if (param_2 != (int *)param_1[8]) {
    if (param_1 == (int *)param_1[8]) {
      uVar1 = FUN_00409338(0x412ee0,CONCAT31((int3)((uint)param_2 >> 8),1),0xf043);
      FUN_004031a0(uVar1);
    }
    if ((int *)param_1[8] != (int *)0x0) {
      FUN_00416688((int *)param_1[8],param_1);
    }
    if (param_2 != (int *)0x0) {
      FUN_004165ec(param_2,param_1);
    }
  }
  return;
}


