
/* ==== TControl.virtual_4 @ 004149b4 ==== 
 * signature: undefined __register TControl.virtual_4(int param_1, int param_2, char param_3)
 * body: 004149b4-004149de
 * note: Independently verified entry; input bytes unchanged. Evidence: TControl.virtual_4,TWinControl.virtual_4,TGraphicControl.virtual_4,TCustomControl.virtual_4,THintWindow.virtual_4,TScrollingWinControl.virtual_4,TCustomEdit.virtual_4,TEdit.virtual_4,TCustomMemo.virtual_4,TMemo.virtual_4,TCustomComboBox.virtual_4,TComboBox.virtual_4,TButtonControl.virtual_4,TButton.virtual_4,TCustomCheckBox.virtual_4,TCheckBox.virtual_4,TRadioButton.virtual_4,TCustomListBox.virtual_4,TListBox.virtual_4,TPaintBox.virtual_4,TBevel.virtual_4,TCustomPanel.virtual_4,TPanel.virtual_4,TPage.virtual_4,TNotebook.virtual_4,TNewCheckListBox.virtual_4,TNewProgressBar.virtual_4,TRichEditViewer.virtual_4,TPasswordEdit.virtual_4
 */

/* Independently verified entry; input bytes unchanged. Evidence:
   TControl.virtual_4,TWinControl.virtual_4,TGraphicControl.virtual_4,TCustomControl.virtual_4,THintWindow.virtual_4,TScrollingWinControl.virtual_4,TCustomEdit.virtual_4,TEdit.virtual_4,TCustomMemo.virtual_4,TMemo.virtual_4,TCustomComboBox.virtual_4,TComboBox.virtual_4,TButtonControl.virtual_4,TButton.virtual_4,TCustomCheckBox.virtual_4,TCheckBox.virtual_4,TRadioButton.virtual_4,TCustomListBox.virtual_4,TListBox.virtual_4,TPaintBox.virtual_4,TBevel.virtual_4,TCustomPanel.virtual_4,TPanel.virtual_4,TPage.virtual_4,TNotebook.virtual_4,TNewCheckListBox.virtual_4,TNewProgressBar.virtual_4,TRichEditViewer.virtual_4,TPasswordEdit.virtual_4
    */

void TControl_virtual_4(int param_1,int param_2,char param_3)

{
  undefined4 extraout_ECX;
  
  TComponent_virtual_4(param_1,param_2,param_3);
  if ((param_2 == *(int *)(param_1 + 0x50)) && (param_3 == '\x01')) {
    TForm_set_PopupMenu(param_1,0,extraout_ECX);
  }
  return;
}


