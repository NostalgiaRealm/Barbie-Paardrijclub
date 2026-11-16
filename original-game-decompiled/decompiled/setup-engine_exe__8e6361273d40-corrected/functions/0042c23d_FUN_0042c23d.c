
/* ==== FUN_0042c23d @ 0042c23d ==== 
 * signature: undefined __register FUN_0042c23d(int * param_1)
 * body: 0042c23d-0042c23f
 */

void FUN_0042c23d(int *param_1)

{
  HWND hWnd;
  UINT Msg;
  WPARAM wParam;
  LPARAM lParam;
  
  lParam = 0;
  wParam = 0;
  Msg = 0x188;
  hWnd = (HWND)FUN_004186b4(param_1);
  SendMessageA(hWnd,Msg,wParam,lParam);
  return;
}


