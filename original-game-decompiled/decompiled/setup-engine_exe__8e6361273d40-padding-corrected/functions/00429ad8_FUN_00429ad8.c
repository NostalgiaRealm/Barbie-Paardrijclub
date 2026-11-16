
/* ==== FUN_00429ad8 @ 00429ad8 ==== 
 * signature: undefined __register FUN_00429ad8(int * param_1, undefined * param_2)
 * body: 00429ad8-00429afc
 */

void FUN_00429ad8(int *param_1,undefined *param_2)

{
  undefined *lParam;
  HWND hWnd;
  UINT Msg;
  WPARAM wParam;
  
  lParam = FUN_004037bc(param_2);
  wParam = 0;
  Msg = 0xc2;
  hWnd = (HWND)FUN_004186b4(param_1);
  SendMessageA(hWnd,Msg,wParam,(LPARAM)lParam);
  return;
}


