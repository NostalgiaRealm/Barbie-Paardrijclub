
/* ==== FUN_0042a868 @ 0042a868 ==== 
 * signature: undefined __register FUN_0042a868(int * param_1, byte param_2)
 * body: 0042a868-0042a889
 */

void FUN_0042a868(int *param_1,byte param_2)

{
  uint wParam;
  HWND hWnd;
  UINT Msg;
  LPARAM lParam;
  
  lParam = 0;
  wParam = (uint)param_2;
  Msg = 0x14f;
  hWnd = (HWND)FUN_004186b4(param_1);
  SendMessageA(hWnd,Msg,wParam,lParam);
  return;
}


