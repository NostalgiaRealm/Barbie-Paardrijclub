
/* ==== FUN_0042a88a @ 0042a88a ==== 
 * signature: undefined __register FUN_0042a88a(int * param_1)
 * body: 0042a88a-0042a88b
 */

void FUN_0042a88a(int *param_1)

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


