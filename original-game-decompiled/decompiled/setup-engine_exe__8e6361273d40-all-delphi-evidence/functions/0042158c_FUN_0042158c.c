
/* ==== FUN_0042158c @ 0042158c ==== 
 * signature: undefined __register FUN_0042158c(int * param_1)
 * body: 0042158c-00421604
 */

void FUN_0042158c(int *param_1)

{
  HWND pHVar1;
  HMENU pHVar2;
  HMENU wParam;
  LPARAM lParam;
  
  if ((*(char *)((int)param_1 + 0x116) == '\x02') && (param_1[0x4c] != 0)) {
    wParam = (HMENU)0x0;
    if ((int *)param_1[0x49] != (int *)0x0) {
      wParam = (HMENU)(**(code **)(*(int *)param_1[0x49] + 0x2c))();
    }
    lParam = 0;
    if (param_1[0x4d] != 0) {
      lParam = FUN_00411f80(param_1[0x4d]);
    }
    pHVar1 = (HWND)FUN_004186b4(param_1);
    pHVar2 = GetMenu(pHVar1);
    SendMessageA((HWND)param_1[0x4c],0x230,(WPARAM)wParam,lParam);
    if (wParam != pHVar2) {
      pHVar1 = (HWND)FUN_004186b4(param_1);
      DrawMenuBar(pHVar1);
    }
  }
  return;
}


