
/* ==== FUN_0042a844 @ 0042a844 ==== 
 * signature: bool __register FUN_0042a844(int * param_1)
 * body: 0042a844-0042a864
 */

bool FUN_0042a844(int *param_1)

{
  HWND hWnd;
  LRESULT LVar1;
  UINT Msg;
  WPARAM wParam;
  LPARAM lParam;
  
  lParam = 0;
  wParam = 0;
  Msg = 0x157;
  hWnd = (HWND)FUN_004186b4(param_1);
  LVar1 = SendMessageA(hWnd,Msg,wParam,lParam);
  return LVar1 != 0;
}


