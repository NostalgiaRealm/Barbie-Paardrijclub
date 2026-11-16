
/* ==== TLabel.set_Visible @ 00414f18 ==== 
 * signature: undefined __register TLabel.set_Visible(int * param_1, undefined4 param_2, undefined4 param_3)
 * body: 00414f18-00414f53
 * note: Independently verified entry; input bytes unchanged. Evidence: TLabel.set_Visible,TEdit.set_Visible,TMemo.set_Visible,TComboBox.set_Visible,TButton.set_Visible,TCheckBox.set_Visible,TRadioButton.set_Visible,TListBox.set_Visible,TPaintBox.set_Visible,TBevel.set_Visible,TPanel.set_Visible,TPage.set_Visible,TNotebook.set_Visible,TNewStaticText.set_Visible,TNewCheckListBox.set_Visible,TNewDirectoryListBox.set_Visible,TNewDriveComboBox.set_Visible,TNewPathLabel.set_Visible,TPasswordEdit.set_Visible
 */

/* Independently verified entry; input bytes unchanged. Evidence:
   TLabel.set_Visible,TEdit.set_Visible,TMemo.set_Visible,TComboBox.set_Visible,TButton.set_Visible,TCheckBox.set_Visible,TRadioButton.set_Visible,TListBox.set_Visible,TPaintBox.set_Visible,TBevel.set_Visible,TPanel.set_Visible,TPage.set_Visible,TNotebook.set_Visible,TNewStaticText.set_Visible,TNewCheckListBox.set_Visible,TNewDirectoryListBox.set_Visible,TNewDriveComboBox.set_Visible,TNewPathLabel.set_Visible,TPasswordEdit.set_Visible
    */

void TLabel_set_Visible(int *param_1,undefined4 param_2,undefined4 param_3)

{
  if (*(char *)((int)param_1 + 0x37) != (char)param_2) {
    FUN_00402c84(param_1,param_2,param_3);
    *(char *)((int)param_1 + 0x37) = (char)param_2;
    FUN_00415714(param_1,0xb00b,0,0);
    FUN_00414934((int)param_1);
  }
  return;
}


