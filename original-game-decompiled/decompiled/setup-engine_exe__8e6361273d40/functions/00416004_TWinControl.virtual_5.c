
/* ==== TWinControl.virtual_5 @ 00416004 ==== 
 * signature: undefined __register TWinControl.virtual_5(int * param_1, int param_2)
 * body: 00416004-00416043
 * note: Independently verified entry; input bytes unchanged. Evidence: TWinControl.virtual_5,TCustomControl.virtual_5,THintWindow.virtual_5,TScrollingWinControl.virtual_5,TCustomEdit.virtual_5,TEdit.virtual_5,TCustomMemo.virtual_5,TMemo.virtual_5,TCustomComboBox.virtual_5,TComboBox.virtual_5,TButtonControl.virtual_5,TButton.virtual_5,TCustomCheckBox.virtual_5,TCheckBox.virtual_5,TRadioButton.virtual_5,TCustomListBox.virtual_5,TListBox.virtual_5,TCustomPanel.virtual_5,TPanel.virtual_5,TNewStaticText.virtual_5,TNewCheckListBox.virtual_5,TNewDirectoryListBox.virtual_5,TNewDriveComboBox.virtual_5,TNewProgressBar.virtual_5,TRichEditViewer.virtual_5,TPasswordEdit.virtual_5
 */

/* Independently verified entry; input bytes unchanged. Evidence:
   TWinControl.virtual_5,TCustomControl.virtual_5,THintWindow.virtual_5,TScrollingWinControl.virtual_5,TCustomEdit.virtual_5,TEdit.virtual_5,TCustomMemo.virtual_5,TMemo.virtual_5,TCustomComboBox.virtual_5,TComboBox.virtual_5,TButtonControl.virtual_5,TButton.virtual_5,TCustomCheckBox.virtual_5,TCheckBox.virtual_5,TRadioButton.virtual_5,TCustomListBox.virtual_5,TListBox.virtual_5,TCustomPanel.virtual_5,TPanel.virtual_5,TNewStaticText.virtual_5,TNewCheckListBox.virtual_5,TNewDirectoryListBox.virtual_5,TNewDriveComboBox.virtual_5,TNewProgressBar.virtual_5,TRichEditViewer.virtual_5,TPasswordEdit.virtual_5
    */

void TWinControl_virtual_5(int *param_1,int param_2)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  code *pcStack_14;
  code *pcStack_10;
  
  pcStack_10 = (code *)0x416016;
  FUN_004164f4((int)param_1);
  pcStack_14 = thunk_FUN_004030e8;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  pcStack_10 = (code *)&stack0xfffffffc;
  TControl_virtual_5(param_1,param_2);
  *in_FS_OFFSET = uStack_18;
  pcStack_10 = FUN_0041604b;
  pcStack_14 = (code *)0x416043;
  FUN_004164fc((int)param_1);
  return;
}


