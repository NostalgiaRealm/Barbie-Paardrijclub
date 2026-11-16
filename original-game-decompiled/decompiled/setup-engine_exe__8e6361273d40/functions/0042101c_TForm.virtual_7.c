
/* ==== TForm.virtual_7 @ 0042101c ==== 
 * signature: undefined __register TForm.virtual_7(int param_1, int param_2, char * param_3, char * param_4)
 * body: 0042101c-00421054
 * note: Independently verified entry; input bytes unchanged. Evidence: TForm.virtual_7,TUIStateForm.virtual_7,TNewDiskForm.virtual_7,TWizardForm.virtual_7,TSelectLanguageForm.virtual_7,TMainForm.virtual_7,TSetupChildForm.virtual_7
 */

/* Independently verified entry; input bytes unchanged. Evidence:
   TForm.virtual_7,TUIStateForm.virtual_7,TNewDiskForm.virtual_7,TWizardForm.virtual_7,TSelectLanguageForm.virtual_7,TMainForm.virtual_7,TSetupChildForm.virtual_7
    */

void TForm_virtual_7(int param_1,int param_2,char *param_3,char *param_4)

{
  int *piVar1;
  
  TComponent_virtual_7(param_1,param_2,param_3,param_4);
  piVar1 = *(int **)(param_1 + 300);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x10))(piVar1,param_2,param_3,param_4);
  }
  return;
}


