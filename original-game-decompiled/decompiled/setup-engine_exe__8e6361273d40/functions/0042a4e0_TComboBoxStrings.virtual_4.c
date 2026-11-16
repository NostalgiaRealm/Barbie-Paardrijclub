
/* ==== TComboBoxStrings.virtual_4 @ 0042a4e0 ==== 
 * signature: undefined __register TComboBoxStrings.virtual_4(int param_1)
 * body: 0042a4e0-0042a4fb
 * note: Independently verified entry; input bytes unchanged. Evidence: TComboBoxStrings.virtual_4
 */

/* Independently verified entry; input bytes unchanged. Evidence: TComboBoxStrings.virtual_4 */

void TComboBoxStrings_virtual_4(int param_1)

{
  HWND hWnd;
  UINT Msg;
  WPARAM wParam;
  LPARAM lParam;
  
  lParam = 0;
  wParam = 0;
  Msg = 0x146;
  hWnd = (HWND)FUN_004186b4(*(int **)(param_1 + 8));
  SendMessageA(hWnd,Msg,wParam,lParam);
  return;
}


