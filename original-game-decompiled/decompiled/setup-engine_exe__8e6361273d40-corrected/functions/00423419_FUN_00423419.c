
/* ==== FUN_00423419 @ 00423419 ==== 
 * signature: undefined __register FUN_00423419(int * param_1)
 * body: 00423419-0042341b
 */

void FUN_00423419(int *param_1)

{
  HWND hWnd;
  UINT Msg;
  WPARAM wParam;
  LPARAM lParam;
  
  lParam = 0;
  wParam = 0;
  Msg = 0xb021;
  hWnd = (HWND)FUN_004186b4(param_1);
  PostMessageA(hWnd,Msg,wParam,lParam);
  return;
}


