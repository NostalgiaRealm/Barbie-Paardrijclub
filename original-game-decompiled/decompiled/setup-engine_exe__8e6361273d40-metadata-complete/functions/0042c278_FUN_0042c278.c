
/* ==== FUN_0042c278 @ 0042c278 ==== 
 * signature: undefined __register FUN_0042c278(int * param_1, WPARAM param_2)
 * body: 0042c278-0042c2a0
 */

void FUN_0042c278(int *param_1,WPARAM param_2)

{
  WPARAM WVar1;
  HWND hWnd;
  UINT Msg;
  LPARAM lParam;
  
  WVar1 = FUN_0042c240(param_1);
  if (param_2 != WVar1) {
    lParam = 0;
    Msg = 0x186;
    hWnd = (HWND)FUN_004186b4(param_1);
    SendMessageA(hWnd,Msg,param_2,lParam);
  }
  return;
}


