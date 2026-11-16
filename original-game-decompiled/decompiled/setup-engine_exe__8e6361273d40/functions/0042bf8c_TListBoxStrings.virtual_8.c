
/* ==== TListBoxStrings.virtual_8 @ 0042bf8c ==== 
 * signature: undefined __register TListBoxStrings.virtual_8(int param_1, WPARAM param_2, LPARAM param_3)
 * body: 0042bf8c-0042bfad
 * note: Independently verified entry; input bytes unchanged. Evidence: TListBoxStrings.virtual_8
 */

/* Independently verified entry; input bytes unchanged. Evidence: TListBoxStrings.virtual_8 */

void TListBoxStrings_virtual_8(int param_1,WPARAM param_2,LPARAM param_3)

{
  HWND hWnd;
  UINT Msg;
  
  Msg = 0x19a;
  hWnd = (HWND)FUN_004186b4(*(int **)(param_1 + 8));
  SendMessageA(hWnd,Msg,param_2,param_3);
  return;
}


