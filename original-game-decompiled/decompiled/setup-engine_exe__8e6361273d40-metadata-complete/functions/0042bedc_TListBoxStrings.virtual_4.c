
/* ==== TListBoxStrings.virtual_4 @ 0042bedc ==== 
 * signature: undefined __register TListBoxStrings.virtual_4(int param_1)
 * body: 0042bedc-0042bef7
 * note: Name source: TListBoxStrings.virtual_4
 */

/* Name source: TListBoxStrings.virtual_4 */

void TListBoxStrings_virtual_4(int param_1)

{
  HWND hWnd;
  UINT Msg;
  WPARAM wParam;
  LPARAM lParam;
  
  lParam = 0;
  wParam = 0;
  Msg = 0x18b;
  hWnd = (HWND)FUN_004186b4(*(int **)(param_1 + 8));
  SendMessageA(hWnd,Msg,wParam,lParam);
  return;
}


