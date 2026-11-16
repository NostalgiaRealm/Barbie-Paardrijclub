
/* ==== TForm.get_Caption @ 00414fbc ==== 
 * signature: undefined __register TForm.get_Caption(int * param_1, int * param_2)
 * body: 00414fbc-00414fea
 * note: Independently verified entry; input bytes unchanged. Evidence: TForm.get_Caption,TLabel.get_Caption,TEdit.get_Text,TComboBox.get_Text,TButton.get_Caption,TCheckBox.get_Caption,TRadioButton.get_Caption,TPanel.get_Caption,TPage.get_Caption,TNewStaticText.get_Caption,TNewPathLabel.get_Caption,TPasswordEdit.get_Text
 */

/* Independently verified entry; input bytes unchanged. Evidence:
   TForm.get_Caption,TLabel.get_Caption,TEdit.get_Text,TComboBox.get_Text,TButton.get_Caption,TCheckBox.get_Caption,TRadioButton.get_Caption,TPanel.get_Caption,TPage.get_Caption,TNewStaticText.get_Caption,TNewPathLabel.get_Caption,TPasswordEdit.get_Text
    */

void TForm_get_Caption(int *param_1,int *param_2)

{
  uint uVar1;
  
  uVar1 = FUN_00414f6c(param_1);
  FUN_00403564(param_2,(undefined4 *)0x0,uVar1);
  if (uVar1 != 0) {
    FUN_00414f7c(param_1,*param_2,uVar1 + 1);
  }
  return;
}


