
/* ==== TCustomEdit.set_TabStop @ 004187ec ==== 
 * signature: undefined __register TCustomEdit.set_TabStop(int * param_1, char param_2)
 * body: 004187ec-00418848
 * note: Independently verified entry; input bytes unchanged. Evidence: TCustomEdit.set_TabStop,TEdit.set_TabStop,TMemo.set_TabStop,TCustomComboBox.set_TabStop,TComboBox.set_TabStop,TButton.set_TabStop,TCustomCheckBox.set_TabStop,TCheckBox.set_TabStop,TRadioButton.set_TabStop,TCustomListBox.set_TabStop,TListBox.set_TabStop,TPanel.set_TabStop,TNotebook.set_TabStop,TNewStaticText.set_TabStop,TNewDirectoryListBox.set_TabStop,TNewDriveComboBox.set_TabStop,TPasswordEdit.set_TabStop
 */

/* Independently verified entry; input bytes unchanged. Evidence:
   TCustomEdit.set_TabStop,TEdit.set_TabStop,TMemo.set_TabStop,TCustomComboBox.set_TabStop,TComboBox.set_TabStop,TButton.set_TabStop,TCustomCheckBox.set_TabStop,TCheckBox.set_TabStop,TRadioButton.set_TabStop,TCustomListBox.set_TabStop,TListBox.set_TabStop,TPanel.set_TabStop,TNotebook.set_TabStop,TNewStaticText.set_TabStop,TNewDirectoryListBox.set_TabStop,TNewDriveComboBox.set_TabStop,TPasswordEdit.set_TabStop
    */

void TCustomEdit_set_TabStop(int *param_1,char param_2)

{
  bool bVar1;
  uint uVar2;
  
  if (param_2 != (char)param_1[0x31]) {
    *(char *)(param_1 + 0x31) = param_2;
    bVar1 = FUN_0041884c((int)param_1);
    if (bVar1) {
      uVar2 = GetWindowLongA((HWND)param_1[0x30],-0x10);
      uVar2 = uVar2 & 0xfffeffff;
      if (param_2 != '\0') {
        uVar2 = uVar2 | 0x10000;
      }
      SetWindowLongA((HWND)param_1[0x30],-0x10,uVar2);
    }
    FUN_00415714(param_1,0xb028,0,0);
  }
  return;
}


