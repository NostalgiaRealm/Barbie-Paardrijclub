
/* ==== FUN_0042a53e @ 0042a53e ==== 
 * signature: undefined __register FUN_0042a53e(int param_1, WPARAM param_2)
 * body: 0042a53e-0042a53f
 */

void FUN_0042a53e(int param_1,WPARAM param_2)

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


