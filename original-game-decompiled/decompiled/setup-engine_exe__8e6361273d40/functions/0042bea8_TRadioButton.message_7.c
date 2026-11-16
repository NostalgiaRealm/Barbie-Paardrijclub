
/* ==== TRadioButton.message_7 @ 0042bea8 ==== 
 * signature: undefined __register TRadioButton.message_7(int * param_1, undefined4 param_2)
 * body: 0042bea8-0042bed8
 * note: Independently verified entry; input bytes unchanged. Evidence: TRadioButton.message_7
 */

/* Independently verified entry; input bytes unchanged. Evidence: TRadioButton.message_7 */

void TRadioButton_message_7(int *param_1,undefined4 param_2)

{
  HWND hWnd;
  
  if ((*(char *)((int)param_1 + 0xc5) != '\0') && (DAT_0047e5c0 == '\0')) {
    hWnd = (HWND)FUN_004186b4(param_1);
    UpdateWindow(hWnd);
  }
  (**(code **)(*param_1 + -0x10))(param_1,param_2);
  return;
}


