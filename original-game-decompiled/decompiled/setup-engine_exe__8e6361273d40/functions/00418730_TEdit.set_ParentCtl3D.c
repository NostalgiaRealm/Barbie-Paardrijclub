
/* ==== TEdit.set_ParentCtl3D @ 00418730 ==== 
 * signature: undefined __register TEdit.set_ParentCtl3D(int * param_1, char param_2)
 * body: 00418730-00418752
 * note: Independently verified entry; input bytes unchanged. Evidence: TEdit.set_ParentCtl3D,TMemo.set_ParentCtl3D,TComboBox.set_ParentCtl3D,TCheckBox.set_ParentCtl3D,TRadioButton.set_ParentCtl3D,TListBox.set_ParentCtl3D,TPanel.set_ParentCtl3D,TNotebook.set_ParentCtl3D,TNewCheckListBox.set_ParentCtl3D,TNewDirectoryListBox.set_ParentCtl3D,TNewDriveComboBox.set_ParentCtl3D,TPasswordEdit.set_ParentCtl3D
 */

/* Independently verified entry; input bytes unchanged. Evidence:
   TEdit.set_ParentCtl3D,TMemo.set_ParentCtl3D,TComboBox.set_ParentCtl3D,TCheckBox.set_ParentCtl3D,TRadioButton.set_ParentCtl3D,TListBox.set_ParentCtl3D,TPanel.set_ParentCtl3D,TNotebook.set_ParentCtl3D,TNewCheckListBox.set_ParentCtl3D,TNewDirectoryListBox.set_ParentCtl3D,TNewDriveComboBox.set_ParentCtl3D,TPasswordEdit.set_ParentCtl3D
    */

void TEdit_set_ParentCtl3D(int *param_1,char param_2)

{
  if ((param_2 != *(char *)((int)param_1 + 0xc6)) &&
     (*(char *)((int)param_1 + 0xc6) = param_2, param_1[8] != 0)) {
    FUN_00415714(param_1,0xb011,0,0);
  }
  return;
}


