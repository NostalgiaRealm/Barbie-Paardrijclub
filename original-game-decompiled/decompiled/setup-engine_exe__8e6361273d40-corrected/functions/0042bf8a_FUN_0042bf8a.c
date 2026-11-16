
/* ==== FUN_0042bf8a @ 0042bf8a ==== 
 * signature: undefined __register FUN_0042bf8a(int param_1, WPARAM param_2, LPARAM param_3)
 * body: 0042bf8a-0042bf8b
 */

void FUN_0042bf8a(int param_1,WPARAM param_2,LPARAM param_3)

{
  HWND hWnd;
  UINT Msg;
  
  Msg = 0x19a;
  hWnd = (HWND)FUN_004186b4(*(int **)(param_1 + 8));
  SendMessageA(hWnd,Msg,param_2,param_3);
  return;
}


