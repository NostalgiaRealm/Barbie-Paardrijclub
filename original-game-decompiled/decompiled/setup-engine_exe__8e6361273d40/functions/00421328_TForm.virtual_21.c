
/* ==== TForm.virtual_21 @ 00421328 ==== 
 * signature: undefined __register TForm.virtual_21(int * param_1, undefined4 param_2, int * param_3)
 * body: 00421328-00421365
 * note: Independently verified entry; input bytes unchanged. Evidence: TForm.virtual_21,TUIStateForm.virtual_21,TNewDiskForm.virtual_21,TWizardForm.virtual_21,TSelectLanguageForm.virtual_21,TMainForm.virtual_21,TSetupChildForm.virtual_21
 */

/* Independently verified entry; input bytes unchanged. Evidence:
   TForm.virtual_21,TUIStateForm.virtual_21,TNewDiskForm.virtual_21,TWizardForm.virtual_21,TSelectLanguageForm.virtual_21,TMainForm.virtual_21,TSetupChildForm.virtual_21
    */

void TForm_virtual_21(int *param_1,undefined4 param_2,int *param_3)

{
  TScrollingWinControl_virtual_21(param_1,param_2,param_3);
  if ((HWND)param_1[0x4c] != (HWND)0x0) {
    SetWindowPos((HWND)param_1[0x4c],(HWND)0x1,*param_3,param_3[1],param_3[2] - *param_3,
                 param_3[3] - param_3[1],0x100);
  }
  return;
}


