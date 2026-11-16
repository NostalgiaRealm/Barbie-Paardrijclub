
/* ==== FUN_0042a8a8 @ 0042a8a8 ==== 
 * signature: undefined __register FUN_0042a8a8(int * param_1, WPARAM param_2)
 * body: 0042a8a8-0042a8c5
 */

void FUN_0042a8a8(int *param_1,WPARAM param_2)

{
  HWND hWnd;
  UINT Msg;
  LPARAM lParam;
  
  lParam = 0;
  Msg = 0x14e;
  hWnd = (HWND)FUN_004186b4(param_1);
  SendMessageA(hWnd,Msg,param_2,lParam);
  return;
}


