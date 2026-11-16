
/* ==== FUN_0042991c @ 0042991c ==== 
 * signature: undefined4 __register FUN_0042991c(int * param_1, undefined4 param_2, undefined4 param_3)
 * body: 0042991c-0042993e
 */

undefined4 FUN_0042991c(int *param_1,undefined4 param_2,undefined4 param_3)

{
  HWND hWnd;
  UINT Msg;
  undefined4 *wParam;
  LPARAM lParam;
  undefined4 local_8;
  
  wParam = &local_8;
  lParam = 0;
  Msg = 0xb0;
  local_8 = param_3;
  hWnd = (HWND)FUN_004186b4(param_1);
  SendMessageA(hWnd,Msg,(WPARAM)wParam,lParam);
  return local_8;
}


