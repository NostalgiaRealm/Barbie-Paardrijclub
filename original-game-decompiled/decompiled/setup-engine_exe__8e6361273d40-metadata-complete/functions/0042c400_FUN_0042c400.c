
/* ==== FUN_0042c400 @ 0042c400 ==== 
 * signature: undefined __register FUN_0042c400(int * param_1)
 * body: 0042c400-0042c41a
 */

void FUN_0042c400(int *param_1)

{
  HWND hWnd;
  UINT Msg;
  WPARAM wParam;
  LPARAM lParam;
  
  lParam = 0;
  wParam = 0;
  Msg = 0x18e;
  hWnd = (HWND)FUN_004186b4(param_1);
  SendMessageA(hWnd,Msg,wParam,lParam);
  return;
}


