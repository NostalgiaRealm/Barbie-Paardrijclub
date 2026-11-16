
/* ==== TListBoxStrings.virtual_14 @ 0042c054 ==== 
 * signature: undefined __register TListBoxStrings.virtual_14(int param_1)
 * body: 0042c054-0042c06f
 * note: Independently verified entry; input bytes unchanged. Evidence: TListBoxStrings.virtual_14
 */

/* Independently verified entry; input bytes unchanged. Evidence: TListBoxStrings.virtual_14 */

void TListBoxStrings_virtual_14(int param_1)

{
  HWND hWnd;
  UINT Msg;
  WPARAM wParam;
  LPARAM lParam;
  
  lParam = 0;
  wParam = 0;
  Msg = 0x184;
  hWnd = (HWND)FUN_004186b4(*(int **)(param_1 + 8));
  SendMessageA(hWnd,Msg,wParam,lParam);
  return;
}


