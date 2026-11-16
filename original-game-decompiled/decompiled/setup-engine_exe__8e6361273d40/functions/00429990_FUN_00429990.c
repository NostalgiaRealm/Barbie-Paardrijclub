
/* ==== FUN_00429990 @ 00429990 ==== 
 * signature: undefined __register FUN_00429990(int * param_1, int param_2)
 * body: 00429990-004299dc
 */

void FUN_00429990(int *param_1,int param_2)

{
  HWND pHVar1;
  int lParam;
  UINT UVar2;
  WPARAM *wParam;
  int *lParam_00;
  WPARAM local_10;
  int local_c;
  
  wParam = &local_10;
  lParam_00 = &local_c;
  UVar2 = 0xb0;
  pHVar1 = (HWND)FUN_004186b4(param_1);
  SendMessageA(pHVar1,UVar2,(WPARAM)wParam,(LPARAM)lParam_00);
  lParam = param_2 + local_10;
  UVar2 = 0xb1;
  local_c = lParam;
  pHVar1 = (HWND)FUN_004186b4(param_1);
  SendMessageA(pHVar1,UVar2,local_10,lParam);
  return;
}


