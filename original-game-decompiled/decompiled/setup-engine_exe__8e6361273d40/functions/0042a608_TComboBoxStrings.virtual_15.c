
/* ==== TComboBoxStrings.virtual_15 @ 0042a608 ==== 
 * signature: undefined __register TComboBoxStrings.virtual_15(int param_1, WPARAM param_2)
 * body: 0042a608-0042a626
 * note: Independently verified entry; input bytes unchanged. Evidence: TComboBoxStrings.virtual_15
 */

/* Independently verified entry; input bytes unchanged. Evidence: TComboBoxStrings.virtual_15 */

void TComboBoxStrings_virtual_15(int param_1,WPARAM param_2)

{
  HWND hWnd;
  UINT Msg;
  LPARAM lParam;
  
  lParam = 0;
  Msg = 0x144;
  hWnd = (HWND)FUN_004186b4(*(int **)(param_1 + 8));
  SendMessageA(hWnd,Msg,param_2,lParam);
  return;
}


