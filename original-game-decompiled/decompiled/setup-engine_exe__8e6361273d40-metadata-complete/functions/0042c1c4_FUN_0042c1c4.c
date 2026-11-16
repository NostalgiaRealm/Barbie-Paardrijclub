
/* ==== FUN_0042c1c4 @ 0042c1c4 ==== 
 * signature: undefined __register FUN_0042c1c4(int * param_1)
 * body: 0042c1c4-0042c1f9
 */

void FUN_0042c1c4(int *param_1)

{
  WPARAM wParam;
  HWND hWnd;
  UINT Msg;
  LPARAM lParam;
  
  if (0 < param_1[0x42]) {
    lParam = 0;
    wParam = (param_1[0xb] + param_1[0x42] + -3) / param_1[0x42];
    Msg = 0x195;
    hWnd = (HWND)FUN_004186b4(param_1);
    SendMessageA(hWnd,Msg,wParam,lParam);
  }
  return;
}


