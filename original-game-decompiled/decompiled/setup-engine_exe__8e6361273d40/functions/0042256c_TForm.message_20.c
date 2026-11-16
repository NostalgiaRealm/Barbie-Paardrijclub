
/* ==== TForm.message_20 @ 0042256c ==== 
 * signature: undefined __register TForm.message_20(int * param_1, undefined4 * param_2)
 * body: 0042256c-004225a0
 * note: Independently verified entry; input bytes unchanged. Evidence: TForm.message_20
 */

/* Independently verified entry; input bytes unchanged. Evidence: TForm.message_20 */

void TForm_message_20(int *param_1,undefined4 *param_2)

{
  HWND hWnd;
  BOOL BVar1;
  
  hWnd = (HWND)FUN_004186b4(param_1);
  BVar1 = IsIconic(hWnd);
  if (BVar1 == 0) {
    TWinControl_message_20(param_1,(int)param_2);
    return;
  }
  *param_2 = 0x27;
  (**(code **)(*param_1 + -0x10))(param_1,param_2);
  return;
}


