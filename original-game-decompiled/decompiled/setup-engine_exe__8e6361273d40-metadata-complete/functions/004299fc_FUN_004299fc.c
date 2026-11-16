
/* ==== FUN_004299fc @ 004299fc ==== 
 * signature: undefined __register FUN_004299fc(int * param_1)
 * body: 004299fc-00429a16
 */

void FUN_004299fc(int *param_1)

{
  HWND hWnd;
  UINT Msg;
  WPARAM wParam;
  LPARAM lParam;
  
  lParam = 0;
  wParam = 0;
  Msg = 0x303;
  hWnd = (HWND)FUN_004186b4(param_1);
  SendMessageA(hWnd,Msg,wParam,lParam);
  return;
}


