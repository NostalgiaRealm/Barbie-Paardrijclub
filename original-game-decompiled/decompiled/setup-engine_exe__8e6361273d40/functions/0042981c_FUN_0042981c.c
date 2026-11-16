
/* ==== FUN_0042981c @ 0042981c ==== 
 * signature: undefined __register FUN_0042981c(int * param_1, byte param_2)
 * body: 0042981c-00429851
 */

void FUN_0042981c(int *param_1,byte param_2)

{
  bool bVar1;
  uint wParam;
  HWND hWnd;
  UINT Msg;
  LPARAM lParam;
  
  bVar1 = FUN_0041884c((int)param_1);
  if (bVar1) {
    lParam = 0;
    wParam = (uint)param_2;
    Msg = 0xb9;
    hWnd = (HWND)FUN_004186b4(param_1);
    SendMessageA(hWnd,Msg,wParam,lParam);
    return;
  }
  *(byte *)((int)param_1 + 0x109) = param_2;
  return;
}


