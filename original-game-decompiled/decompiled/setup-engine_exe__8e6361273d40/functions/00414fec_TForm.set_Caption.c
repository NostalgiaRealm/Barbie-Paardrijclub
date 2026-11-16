
/* ==== TForm.set_Caption @ 00414fec ==== 
 * signature: undefined __register TForm.set_Caption(int * param_1, uint * param_2)
 * body: 00414fec-00415041
 * note: Independently verified entry; input bytes unchanged. Evidence: TForm.set_Caption,TLabel.set_Caption,TEdit.set_Text,TComboBox.set_Text,TButton.set_Caption,TCheckBox.set_Caption,TRadioButton.set_Caption,TPanel.set_Caption,TPage.set_Caption,TNewStaticText.set_Caption,TNewPathLabel.set_Caption,TPasswordEdit.set_Text
 */

/* Independently verified entry; input bytes unchanged. Evidence:
   TForm.set_Caption,TLabel.set_Caption,TEdit.set_Text,TComboBox.set_Text,TButton.set_Caption,TCheckBox.set_Caption,TRadioButton.set_Caption,TPanel.set_Caption,TPage.set_Caption,TNewStaticText.set_Caption,TNewPathLabel.set_Caption,TPasswordEdit.set_Text
    */

void TForm_set_Caption(int *param_1,uint *param_2)

{
  undefined *puVar1;
  undefined4 *in_FS_OFFSET;
  undefined1 uVar2;
  undefined4 uStack_20;
  code *pcStack_1c;
  code *pcStack_18;
  uint *local_8;
  
  pcStack_18 = (code *)&stack0xfffffffc;
  local_8 = (uint *)0x0;
  uVar2 = 1;
  pcStack_1c = thunk_FUN_004030e8;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  TForm_get_Caption(param_1,(int *)&local_8);
  FUN_00403708(local_8,param_2);
  if (!(bool)uVar2) {
    puVar1 = FUN_004037bc((undefined *)param_2);
    FUN_00414f98(param_1,puVar1);
  }
  *in_FS_OFFSET = uStack_20;
  pcStack_18 = FUN_00415049;
  pcStack_1c = (code *)0x415041;
  FUN_00403484((int *)&local_8);
  return;
}


