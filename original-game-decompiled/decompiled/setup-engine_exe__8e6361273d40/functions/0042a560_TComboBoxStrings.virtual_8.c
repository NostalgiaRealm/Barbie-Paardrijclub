
/* ==== TComboBoxStrings.virtual_8 @ 0042a560 ==== 
 * signature: undefined __register TComboBoxStrings.virtual_8(int param_1, WPARAM param_2, LPARAM param_3)
 * body: 0042a560-0042a581
 * note: Independently verified entry; input bytes unchanged. Evidence: TComboBoxStrings.virtual_8
 */

/* Independently verified entry; input bytes unchanged. Evidence: TComboBoxStrings.virtual_8 */

void TComboBoxStrings_virtual_8(int param_1,WPARAM param_2,LPARAM param_3)

{
  HWND hWnd;
  UINT Msg;
  
  Msg = 0x151;
  hWnd = (HWND)FUN_004186b4(*(int **)(param_1 + 8));
  SendMessageA(hWnd,Msg,param_2,param_3);
  return;
}


