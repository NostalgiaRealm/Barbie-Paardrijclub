
/* ==== TMemoStrings.virtual_10 @ 0042a1c0 ==== 
 * signature: undefined __register TMemoStrings.virtual_10(int param_1, byte param_2)
 * body: 0042a1c0-0042a1f1
 * note: Independently verified entry; input bytes unchanged. Evidence: TMemoStrings.virtual_10
 */

/* Independently verified entry; input bytes unchanged. Evidence: TMemoStrings.virtual_10 */

void TMemoStrings_virtual_10(int param_1,byte param_2)

{
  uint wParam;
  HWND hWnd;
  UINT Msg;
  LPARAM lParam;
  
  lParam = 0;
  wParam = (param_2 ^ 1) & 0x7f;
  Msg = 0xb;
  hWnd = (HWND)FUN_004186b4(*(int **)(param_1 + 8));
  SendMessageA(hWnd,Msg,wParam,lParam);
  if (param_2 != 1) {
    FUN_00415430(*(int **)(param_1 + 8));
  }
  return;
}


