
/* ==== TWizardForm.UserInfoEditChange @ 0045fc48 ==== 
 * signature: undefined __register TWizardForm.UserInfoEditChange(int param_1)
 * body: 0045fc48-0045fc69
 * note: Independently verified entry; input bytes unchanged. Evidence: TWizardForm.UserInfoEditChange
 */

/* Independently verified entry; input bytes unchanged. Evidence: TWizardForm.UserInfoEditChange */

void TWizardForm_UserInfoEditChange(int param_1)

{
  char cVar1;
  
  if (*(char *)(param_1 + 0x2e8) == '\x04') {
    cVar1 = FUN_0045b618(param_1);
    TForm_set_Enabled(*(int **)(param_1 + 0x1b0),cVar1);
  }
  return;
}


