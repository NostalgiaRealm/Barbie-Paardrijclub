
/* ==== TCustomComboBox.message_1 @ 0042ab6c ==== 
 * signature: undefined __register TCustomComboBox.message_1(int * param_1)
 * body: 0042ab6c-0042ab88
 * note: Independently verified entry; input bytes unchanged. Evidence: TCustomComboBox.message_1
 */

/* Independently verified entry; input bytes unchanged. Evidence: TCustomComboBox.message_1 */

void TCustomComboBox_message_1(int *param_1)

{
  HWND hWnd;
  LPCSTR lpString;
  
  (**(code **)(*param_1 + -0x10))();
  lpString = (LPCSTR)param_1[0x10];
  hWnd = (HWND)FUN_004186b4(param_1);
  SetWindowTextA(hWnd,lpString);
  return;
}


