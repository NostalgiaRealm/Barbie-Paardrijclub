
/* ==== FUN_00429a18 @ 00429a18 ==== 
 * signature: undefined __register FUN_00429a18(int * param_1)
 * body: 00429a18-00429a32
 */

void FUN_00429a18(int *param_1)

{
  HWND hWnd;
  UINT Msg;
  WPARAM wParam;
  LPARAM lParam;
  
  lParam = -1;
  wParam = 0;
  Msg = 0xb1;
  hWnd = (HWND)FUN_004186b4(param_1);
  SendMessageA(hWnd,Msg,wParam,lParam);
  return;
}


