
/* ==== TMainForm.FormKeyDown @ 0046c9c8 ==== 
 * signature: undefined __register TMainForm.FormKeyDown(int * param_1, undefined4 param_2, undefined2 * param_3)
 * body: 0046c9c8-0046c9e9
 * note: Independently verified entry; input bytes unchanged. Evidence: TMainForm.FormKeyDown
 */

/* Independently verified entry; input bytes unchanged. Evidence: TMainForm.FormKeyDown */

void TMainForm_FormKeyDown(int *param_1,undefined4 param_2,undefined2 *param_3)

{
  int lParam;
  
  *param_3 = 0;
  lParam = FUN_004186b4(param_1);
  EnumWindows(FUN_0046c99c,lParam);
  return;
}


