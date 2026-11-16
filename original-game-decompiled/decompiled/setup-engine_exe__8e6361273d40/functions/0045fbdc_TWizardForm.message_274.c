
/* ==== TWizardForm.message_274 @ 0045fbdc ==== 
 * signature: undefined __register TWizardForm.message_274(int * param_1, int param_2)
 * body: 0045fbdc-0045fc16
 * note: Independently verified entry; input bytes unchanged. Evidence: TWizardForm.message_274
 */

/* Independently verified entry; input bytes unchanged. Evidence: TWizardForm.message_274 */

void TWizardForm_message_274(int *param_1,int param_2)

{
  if ((*(uint *)(param_2 + 4) & 0xfff0) == 0xf020) {
    FUN_00424564(DAT_0047e624);
    return;
  }
  if (*(uint *)(param_2 + 4) == 9999) {
    FUN_0046bb00();
  }
  else {
    TForm_message_274(param_1,param_2);
  }
  return;
}


