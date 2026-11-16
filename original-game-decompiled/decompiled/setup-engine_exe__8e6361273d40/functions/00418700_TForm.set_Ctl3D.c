
/* ==== TForm.set_Ctl3D @ 00418700 ==== 
 * signature: undefined __register TForm.set_Ctl3D(int * param_1, char param_2)
 * body: 00418700-00418723
 * note: Independently verified entry; input bytes unchanged. Evidence: TForm.set_Ctl3D,TEdit.set_Ctl3D,TMemo.set_Ctl3D,TComboBox.set_Ctl3D,TCheckBox.set_Ctl3D,TRadioButton.set_Ctl3D,TListBox.set_Ctl3D,TPanel.set_Ctl3D,TNotebook.set_Ctl3D,TNewCheckListBox.set_Ctl3D,TNewDirectoryListBox.set_Ctl3D,TNewDriveComboBox.set_Ctl3D,TPasswordEdit.set_Ctl3D
 */

/* Independently verified entry; input bytes unchanged. Evidence:
   TForm.set_Ctl3D,TEdit.set_Ctl3D,TMemo.set_Ctl3D,TComboBox.set_Ctl3D,TCheckBox.set_Ctl3D,TRadioButton.set_Ctl3D,TListBox.set_Ctl3D,TPanel.set_Ctl3D,TNotebook.set_Ctl3D,TNewCheckListBox.set_Ctl3D,TNewDirectoryListBox.set_Ctl3D,TNewDriveComboBox.set_Ctl3D,TPasswordEdit.set_Ctl3D
    */

void TForm_set_Ctl3D(int *param_1,char param_2)

{
  if (param_2 != *(char *)((int)param_1 + 0xc5)) {
    *(char *)((int)param_1 + 0xc5) = param_2;
    *(undefined1 *)((int)param_1 + 0xc6) = 0;
    FUN_00415714(param_1,0xb010,0,0);
  }
  return;
}


