
/* ==== TWizardForm.Destroy @ 0045cce0 ==== 
 * signature: int * __register TWizardForm.Destroy(int * param_1, char param_2)
 * body: 0045cce0-0045cd35
 * note: Independently verified entry; input bytes unchanged. Evidence: TWizardForm.Destroy
 */

/* Independently verified entry; input bytes unchanged. Evidence: TWizardForm.Destroy */

int * TWizardForm_Destroy(int *param_1,char param_2)

{
  FUN_0042e2b0(param_1 + 0xb1);
  FUN_0042e2b0(param_1 + 0xb2);
  FUN_0042e2b0(param_1 + 0xb3);
  FUN_0042e2b0(param_1 + 0xb0);
  FUN_0042e2b0(param_1 + 0xb4);
  TForm_Destroy(param_1,'\0');
  if (param_2 != '\0') {
    FUN_00402df0(param_1);
  }
  return param_1;
}


