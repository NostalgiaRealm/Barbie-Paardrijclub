
/* ==== FUN_0042a1bd @ 0042a1bd ==== 
 * signature: undefined __register FUN_0042a1bd(int param_1, byte param_2)
 * body: 0042a1bd-0042a1bf
 */

void FUN_0042a1bd(int param_1,byte param_2)

{
  uint wParam;
  HWND hWnd;
  UINT Msg;
  LPARAM lParam;
  
  lParam = 0;
  wParam = (param_2 ^ 1) & 0x7f;
  Msg = 0xb;
  hWnd = (HWND)FUN_004186b4(*(int **)(param_1 + 8));
  SendMessageA(hWnd,Msg,wParam,lParam);
  if (param_2 != 1) {
    FUN_00415430(*(int **)(param_1 + 8));
  }
  return;
}


