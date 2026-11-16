
/* ==== TComboBoxStrings.virtual_5 @ 0042a540 ==== 
 * signature: undefined __register TComboBoxStrings.virtual_5(int param_1, WPARAM param_2)
 * body: 0042a540-0042a55e
 * note: Independently verified entry; input bytes unchanged. Evidence: TComboBoxStrings.virtual_5
 */

/* Independently verified entry; input bytes unchanged. Evidence: TComboBoxStrings.virtual_5 */

void TComboBoxStrings_virtual_5(int param_1,WPARAM param_2)

{
  HWND hWnd;
  UINT Msg;
  LPARAM lParam;
  
  lParam = 0;
  Msg = 0x150;
  hWnd = (HWND)FUN_004186b4(*(int **)(param_1 + 8));
  SendMessageA(hWnd,Msg,param_2,lParam);
  return;
}


