
/* ==== FUN_0042a8c6 @ 0042a8c6 ==== 
 * signature: undefined __register FUN_0042a8c6(int * param_1, WPARAM param_2)
 * body: 0042a8c6-0042a8c7
 */

void FUN_0042a8c6(int *param_1,WPARAM param_2)

{
  bool bVar1;
  HWND hWnd;
  UINT Msg;
  LPARAM lParam;
  
  if (param_2 != param_1[0x43]) {
    param_1[0x43] = param_2;
    bVar1 = FUN_0041884c((int)param_1);
    if (bVar1) {
      lParam = 0;
      Msg = 0x141;
      hWnd = (HWND)FUN_004186b4(param_1);
      SendMessageA(hWnd,Msg,param_2,lParam);
    }
  }
  return;
}


