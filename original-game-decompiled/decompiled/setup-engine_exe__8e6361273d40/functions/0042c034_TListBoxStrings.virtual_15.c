
/* ==== TListBoxStrings.virtual_15 @ 0042c034 ==== 
 * signature: undefined __register TListBoxStrings.virtual_15(int param_1, WPARAM param_2)
 * body: 0042c034-0042c052
 * note: Independently verified entry; input bytes unchanged. Evidence: TListBoxStrings.virtual_15
 */

/* Independently verified entry; input bytes unchanged. Evidence: TListBoxStrings.virtual_15 */

void TListBoxStrings_virtual_15(int param_1,WPARAM param_2)

{
  HWND hWnd;
  UINT Msg;
  LPARAM lParam;
  
  lParam = 0;
  Msg = 0x182;
  hWnd = (HWND)FUN_004186b4(*(int **)(param_1 + 8));
  SendMessageA(hWnd,Msg,param_2,lParam);
  return;
}


