
/* ==== FUN_2bf66ab0 @ 2bf66ab0 ==== 
 * signature: undefined __stdcall FUN_2bf66ab0(HWND param_1, int param_2, int param_3, int param_4)
 * body: 2bf66ab0-2bf66ab9
 */

void FUN_2bf66ab0(HWND param_1,int param_2,int param_3,int param_4)

{
  HDC hdc;
  DWORD color;
  HPEN h;
  HGDIOBJ h_00;
  
  if (param_1 == (HWND)0x0) {
    __assert(&DAT_2bf7982c,s____joymisc_cpp_2bf79b34,DAT_2bf79b2c + 5);
  }
  hdc = GetDC(param_1);
  if (hdc != (HDC)0x0) {
    if (param_4 == 0) {
      h = GetStockObject(0);
    }
    else {
      color = GetSysColor(param_4);
      h = CreatePen(0,0,color);
    }
    if (h == (HPEN)0x0) {
      ReleaseDC(param_1,hdc);
      return;
    }
    h_00 = SelectObject(hdc,h);
    MoveToEx(hdc,param_2 + -4,param_3,(LPPOINT)0x0);
    LineTo(hdc,param_2 + 5,param_3);
    MoveToEx(hdc,param_2,param_3 + -4,(LPPOINT)0x0);
    LineTo(hdc,param_2,param_3 + 5);
    SelectObject(hdc,h_00);
    if (param_4 != 0) {
      DeleteObject(h);
    }
    ReleaseDC(param_1,hdc);
  }
  return;
}


