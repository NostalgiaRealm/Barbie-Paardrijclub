
/* ==== FUN_00429960 @ 00429960 ==== 
 * signature: int __register FUN_00429960(int * param_1)
 * body: 00429960-0042998c
 */

int FUN_00429960(int *param_1)

{
  HWND hWnd;
  UINT Msg;
  int *wParam;
  int *lParam;
  int local_c;
  int local_8;
  
  wParam = &local_c;
  lParam = &local_8;
  Msg = 0xb0;
  hWnd = (HWND)FUN_004186b4(param_1);
  SendMessageA(hWnd,Msg,(WPARAM)wParam,(LPARAM)lParam);
  return local_8 - local_c;
}


