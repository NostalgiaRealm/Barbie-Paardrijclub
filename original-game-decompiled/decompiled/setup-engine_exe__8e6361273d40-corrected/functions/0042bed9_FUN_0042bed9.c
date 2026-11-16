
/* ==== FUN_0042bed9 @ 0042bed9 ==== 
 * signature: undefined __register FUN_0042bed9(int param_1)
 * body: 0042bed9-0042bedb
 */

void FUN_0042bed9(int param_1)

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


