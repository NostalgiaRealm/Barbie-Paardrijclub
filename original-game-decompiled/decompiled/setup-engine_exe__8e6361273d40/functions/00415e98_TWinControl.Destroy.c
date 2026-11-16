
/* ==== TWinControl.Destroy @ 00415e98 ==== 
 * signature: int * __register TWinControl.Destroy(int * param_1, char param_2)
 * body: 00415e98-00415f2f
 * note: Independently verified entry; input bytes unchanged. Evidence: TWinControl.Destroy,TCustomEdit.Destroy,TEdit.Destroy,TButtonControl.Destroy,TButton.Destroy,TCustomCheckBox.Destroy,TCheckBox.Destroy,TRadioButton.Destroy,TNewStaticText.Destroy,TNewProgressBar.Destroy,TPasswordEdit.Destroy
 */

/* Independently verified entry; input bytes unchanged. Evidence:
   TWinControl.Destroy,TCustomEdit.Destroy,TEdit.Destroy,TButtonControl.Destroy,TButton.Destroy,TCustomCheckBox.Destroy,TCheckBox.Destroy,TRadioButton.Destroy,TNewStaticText.Destroy,TNewProgressBar.Destroy,TPasswordEdit.Destroy
    */

int * TWinControl_Destroy(int *param_1,char param_2)

{
  int iVar1;
  int *piVar2;
  
  FUN_00410940((int)param_1);
  if (param_1[8] != 0) {
    FUN_00416538(param_1,'\x01');
  }
  if (param_1[0x30] != 0) {
    (**(code **)(*param_1 + 0x68))();
  }
  iVar1 = FUN_00416720((int)param_1);
  while (iVar1 != 0) {
    piVar2 = (int *)FUN_004166f0((int)param_1,iVar1 + -1);
    FUN_004165a4((int)param_1,piVar2);
    (**(code **)(*piVar2 + -4))(piVar2,1);
    iVar1 = FUN_00416720((int)param_1);
  }
  TObject_Free((int *)param_1[0x2f]);
  if (param_1[0x2a] != 0) {
    FUN_0041f82c(param_1[0x2a]);
  }
  TControl_Destroy(param_1,'\0');
  if (param_2 != '\0') {
    FUN_00402df0(param_1);
  }
  return param_1;
}


