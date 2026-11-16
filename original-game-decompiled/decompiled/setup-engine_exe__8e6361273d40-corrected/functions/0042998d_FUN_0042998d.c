
/* ==== FUN_0042998d @ 0042998d ==== 
 * signature: undefined __register FUN_0042998d(int * param_1, int param_2)
 * body: 0042998d-0042998f
 */

void FUN_0042998d(int *param_1,int param_2)

{
  HWND pHVar1;
  int lParam;
  UINT UVar2;
  WPARAM *wParam;
  int *lParam_00;
  WPARAM WStack_10;
  int iStack_c;
  
  wParam = &WStack_10;
  lParam_00 = &iStack_c;
  UVar2 = 0xb0;
  pHVar1 = (HWND)FUN_004186b4(param_1);
  SendMessageA(pHVar1,UVar2,(WPARAM)wParam,(LPARAM)lParam_00);
  lParam = param_2 + WStack_10;
  UVar2 = 0xb1;
  iStack_c = lParam;
  pHVar1 = (HWND)FUN_004186b4(param_1);
  SendMessageA(pHVar1,UVar2,WStack_10,lParam);
  return;
}


