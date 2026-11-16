
/* ==== TComponent.virtual_7 @ 00410b2c ==== 
 * signature: undefined __register TComponent.virtual_7(int param_1, int param_2, char * param_3, char * param_4)
 * body: 00410b2c-00410ba3
 * note: Independently verified entry; input bytes unchanged. Evidence: TComponent.virtual_7,TMenuItem.virtual_7,TMenu.virtual_7,TMainMenu.virtual_7,TPopupMenu.virtual_7,TControl.virtual_7,TWinControl.virtual_7,TGraphicControl.virtual_7,TCustomControl.virtual_7,THintWindow.virtual_7,TScrollingWinControl.virtual_7,TScreen.virtual_7,TApplication.virtual_7,TCustomLabel.virtual_7,TLabel.virtual_7,TCustomEdit.virtual_7,TEdit.virtual_7,TCustomMemo.virtual_7,TMemo.virtual_7,TCustomComboBox.virtual_7,TComboBox.virtual_7,TButtonControl.virtual_7,TButton.virtual_7,TCustomCheckBox.virtual_7,TCheckBox.virtual_7,TRadioButton.virtual_7,TCustomListBox.virtual_7,TListBox.virtual_7,TPaintBox.virtual_7,TBevel.virtual_7,TCustomPanel.virtual_7,TPanel.virtual_7,TPage.virtual_7,TNotebook.virtual_7,TNewStaticText.virtual_7,TNewCheckListBox.virtual_7,TNewDirectoryListBox.virtual_7,TNewDriveComboBox.virtual_7,TNewPathLabel.virtual_7,TNewProgressBar.virtual_7,TRichEditViewer.virtual_7,TPasswordEdit.virtual_7
 */

/* Independently verified entry; input bytes unchanged. Evidence:
   TComponent.virtual_7,TMenuItem.virtual_7,TMenu.virtual_7,TMainMenu.virtual_7,TPopupMenu.virtual_7,TControl.virtual_7,TWinControl.virtual_7,TGraphicControl.virtual_7,TCustomControl.virtual_7,THintWindow.virtual_7,TScrollingWinControl.virtual_7,TScreen.virtual_7,TApplication.virtual_7,TCustomLabel.virtual_7,TLabel.virtual_7,TCustomEdit.virtual_7,TEdit.virtual_7,TCustomMemo.virtual_7,TMemo.virtual_7,TCustomComboBox.virtual_7,TComboBox.virtual_7,TButtonControl.virtual_7,TButton.virtual_7,TCustomCheckBox.virtual_7,TCheckBox.virtual_7,TRadioButton.virtual_7,TCustomListBox.virtual_7,TListBox.virtual_7,TPaintBox.virtual_7,TBevel.virtual_7,TCustomPanel.virtual_7,TPanel.virtual_7,TPage.virtual_7,TNotebook.virtual_7,TNewStaticText.virtual_7,TNewCheckListBox.virtual_7,TNewDirectoryListBox.virtual_7,TNewDriveComboBox.virtual_7,TNewPathLabel.virtual_7,TNewProgressBar.virtual_7,TRichEditViewer.virtual_7,TPasswordEdit.virtual_7
    */

void TComponent_virtual_7(int param_1,int param_2,char *param_3,char *param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_EDX;
  char *local_10;
  undefined1 local_c;
  char *local_8;
  
  local_8 = param_3;
  if (param_2 != 0) {
    iVar1 = FUN_00406e10(param_3,param_4);
    if (iVar1 != 0) {
      iVar1 = FUN_00410ba4(param_1,param_4);
      if (iVar1 != 0) {
        local_10 = param_4;
        local_c = 0xb;
        uVar2 = FUN_004093a8(0x40a998,CONCAT31((int3)((uint)extraout_EDX >> 8),1),0xf010,0,&local_10
                            );
        FUN_004031a0(uVar2);
      }
    }
  }
  if (((*(byte *)(param_1 + 0x1c) & 0x10) != 0) && (*(int *)(param_1 + 4) != 0)) {
    (**(code **)(**(int **)(param_1 + 4) + 0x1c))(*(int **)(param_1 + 4),param_2,local_8,param_4);
  }
  return;
}


