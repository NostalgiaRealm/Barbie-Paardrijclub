
/* ==== TNewProgressBar.set_Position @ 0044fbfc ==== 
 * signature: undefined __register TNewProgressBar.set_Position(int * param_1, int param_2)
 * body: 0044fbfc-0044fc62
 * note: Independently verified entry; input bytes unchanged. Evidence: TNewProgressBar.set_Position
 */

/* Independently verified entry; input bytes unchanged. Evidence: TNewProgressBar.set_Position */

void TNewProgressBar_set_Position(int *param_1,int param_2)

{
  bool bVar1;
  WPARAM wParam;
  HWND hWnd;
  int iVar2;
  UINT Msg;
  LPARAM lParam;
  
  iVar2 = param_1[0x3f];
  if ((iVar2 <= param_2) && (iVar2 = param_2, param_1[0x40] < param_2)) {
    iVar2 = param_1[0x40];
  }
  param_1[0x41] = iVar2;
  bVar1 = FUN_0041884c((int)param_1);
  if (bVar1) {
    lParam = 0;
    wParam = MulDiv(iVar2 - param_1[0x3f],0xffff,param_1[0x40] - param_1[0x3f]);
    Msg = 0x402;
    hWnd = (HWND)FUN_004186b4(param_1);
    SendMessageA(hWnd,Msg,wParam,lParam);
  }
  return;
}


