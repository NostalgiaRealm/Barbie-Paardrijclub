
/* ==== FUN_0042995d @ 0042995d ==== 
 * signature: int __register FUN_0042995d(int * param_1)
 * body: 0042995d-0042995f
 */

int FUN_0042995d(int *param_1)

{
  HWND hWnd;
  UINT Msg;
  int *wParam;
  int *lParam;
  int iStack_c;
  int iStack_8;
  
  wParam = &iStack_c;
  lParam = &iStack_8;
  Msg = 0xb0;
  hWnd = (HWND)FUN_004186b4(param_1);
  SendMessageA(hWnd,Msg,(WPARAM)wParam,(LPARAM)lParam);
  return iStack_8 - iStack_c;
}


