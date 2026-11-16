
/* ==== TCustomCheckBox.virtual_25 @ 0042b9cc ==== 
 * signature: undefined __register TCustomCheckBox.virtual_25(int * param_1)
 * body: 0042b9cc-0042b9f4
 * note: Name source: TCustomCheckBox.virtual_25,TCheckBox.virtual_25
 */

/* Name source: TCustomCheckBox.virtual_25,TCheckBox.virtual_25 */

void TCustomCheckBox_virtual_25(int *param_1)

{
  uint wParam;
  HWND hWnd;
  UINT Msg;
  LPARAM lParam;
  
  TWinControl_virtual_25(param_1);
  lParam = 0;
  wParam = (uint)*(byte *)((int)param_1 + 0x102);
  Msg = 0xf1;
  hWnd = (HWND)FUN_004186b4(param_1);
  SendMessageA(hWnd,Msg,wParam,lParam);
  return;
}


