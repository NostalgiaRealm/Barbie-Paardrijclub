
/* ==== FUN_0042341c @ 0042341c ==== 
 * signature: undefined __register FUN_0042341c(int * param_1)
 * body: 0042341c-00423436
 */

void FUN_0042341c(int *param_1)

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


