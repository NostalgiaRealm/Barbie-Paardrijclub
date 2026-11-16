
/* ==== FUN_2bf66aba @ 2bf66aba ==== 
 * signature: undefined __cdecl FUN_2bf66aba(undefined4 param_1, HWND param_2, int param_3, int param_4, int param_5)
 * body: 2bf66aba-2bf66bab
 */

void __cdecl FUN_2bf66aba(undefined4 param_1,HWND param_2,int param_3,int param_4,int param_5)

{
  HDC hdc;
  DWORD color;
  HPEN h;
  HGDIOBJ h_00;
  bool in_ZF;
  
  if (in_ZF) {
    __assert(&DAT_2bf7982c,s____joymisc_cpp_2bf79b34,DAT_2bf79b2c + 5);
  }
  hdc = GetDC(param_2);
  if (hdc != (HDC)0x0) {
    if (param_5 == 0) {
      h = GetStockObject(0);
    }
    else {
      color = GetSysColor(param_5);
      h = CreatePen(0,0,color);
    }
    if (h == (HPEN)0x0) {
      ReleaseDC(param_2,hdc);
      return;
    }
    h_00 = SelectObject(hdc,h);
    MoveToEx(hdc,param_3 + -4,param_4,(LPPOINT)0x0);
    LineTo(hdc,param_3 + 5,param_4);
    MoveToEx(hdc,param_3,param_4 + -4,(LPPOINT)0x0);
    LineTo(hdc,param_3,param_4 + 5);
    SelectObject(hdc,h_00);
    if (param_5 != 0) {
      DeleteObject(h);
    }
    ReleaseDC(param_2,hdc);
  }
  return;
}


