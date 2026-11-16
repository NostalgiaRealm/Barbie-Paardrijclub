
/* ==== TRadioButton.virtual_25 @ 0042bd14 ==== 
 * signature: undefined __register TRadioButton.virtual_25(int * param_1)
 * body: 0042bd14-0042bd3c
 * note: Independently verified entry; input bytes unchanged. Evidence: TRadioButton.virtual_25
 */

/* Independently verified entry; input bytes unchanged. Evidence: TRadioButton.virtual_25 */

void TRadioButton_virtual_25(int *param_1)

{
  uint wParam;
  HWND hWnd;
  UINT Msg;
  LPARAM lParam;
  
  TWinControl_virtual_25(param_1);
  lParam = 0;
  wParam = (uint)*(byte *)((int)param_1 + 0x101);
  Msg = 0xf1;
  hWnd = (HWND)FUN_004186b4(param_1);
  SendMessageA(hWnd,Msg,wParam,lParam);
  return;
}


