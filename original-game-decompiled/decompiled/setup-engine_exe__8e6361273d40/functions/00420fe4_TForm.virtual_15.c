
/* ==== TForm.virtual_15 @ 00420fe4 ==== 
 * signature: undefined __register TForm.virtual_15(int * param_1, int * param_2)
 * body: 00420fe4-00421018
 * note: Independently verified entry; input bytes unchanged. Evidence: TForm.virtual_15,TUIStateForm.virtual_15,TNewDiskForm.virtual_15,TWizardForm.virtual_15,TSelectLanguageForm.virtual_15,TMainForm.virtual_15,TSetupChildForm.virtual_15
 */

/* Independently verified entry; input bytes unchanged. Evidence:
   TForm.virtual_15,TUIStateForm.virtual_15,TNewDiskForm.virtual_15,TWizardForm.virtual_15,TSelectLanguageForm.virtual_15,TMainForm.virtual_15,TSetupChildForm.virtual_15
    */

void TForm_virtual_15(int *param_1,int *param_2)

{
  if ((param_2 != (int *)param_1[8]) && (param_1 != param_2)) {
    if ((int *)param_1[8] == (int *)0x0) {
      FUN_00416b84(param_1);
    }
    TControl_virtual_15(param_1,param_2);
    if (param_1[8] == 0) {
      FUN_00416d00(param_1);
    }
  }
  return;
}


