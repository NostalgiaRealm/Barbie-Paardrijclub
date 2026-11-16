
/* ==== FUN_0042a88c @ 0042a88c ==== 
 * signature: undefined __register FUN_0042a88c(int * param_1)
 * body: 0042a88c-0042a8a6
 */

void FUN_0042a88c(int *param_1)

{
  HWND hWnd;
  UINT Msg;
  WPARAM wParam;
  LPARAM lParam;
  
  lParam = 0;
  wParam = 0;
  Msg = 0x147;
  hWnd = (HWND)FUN_004186b4(param_1);
  SendMessageA(hWnd,Msg,wParam,lParam);
  return;
}


