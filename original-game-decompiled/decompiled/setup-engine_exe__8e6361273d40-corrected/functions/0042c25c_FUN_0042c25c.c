
/* ==== FUN_0042c25c @ 0042c25c ==== 
 * signature: undefined __register FUN_0042c25c(int * param_1)
 * body: 0042c25c-0042c276
 */

void FUN_0042c25c(int *param_1)

{
  HWND hWnd;
  UINT Msg;
  WPARAM wParam;
  LPARAM lParam;
  
  lParam = 0;
  wParam = 0;
  Msg = 400;
  hWnd = (HWND)FUN_004186b4(param_1);
  SendMessageA(hWnd,Msg,wParam,lParam);
  return;
}


