
/* ==== TNewProgressBar.virtual_25 @ 0044fb98 ==== 
 * signature: undefined __register TNewProgressBar.virtual_25(int * param_1)
 * body: 0044fb98-0044fbd0
 * note: Independently verified entry; input bytes unchanged. Evidence: TNewProgressBar.virtual_25
 */

/* Independently verified entry; input bytes unchanged. Evidence: TNewProgressBar.virtual_25 */

void TNewProgressBar_virtual_25(int *param_1)

{
  LPARAM lParam;
  HWND hWnd;
  undefined2 extraout_var;
  UINT Msg;
  WPARAM wParam;
  
  TWinControl_virtual_25(param_1);
  lParam = FUN_00406684(0,CONCAT22(extraout_var,0xffff));
  wParam = 0;
  Msg = 0x401;
  hWnd = (HWND)FUN_004186b4(param_1);
  SendMessageA(hWnd,Msg,wParam,lParam);
  TNewProgressBar_set_Position(param_1,param_1[0x41]);
  return;
}


