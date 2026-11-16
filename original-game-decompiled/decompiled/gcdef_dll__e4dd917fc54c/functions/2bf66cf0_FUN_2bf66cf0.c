
/* ==== FUN_2bf66cf0 @ 2bf66cf0 ==== 
 * signature: undefined __cdecl FUN_2bf66cf0(HWND param_1, HDC param_2)
 * body: 2bf66cf0-2bf66f71
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_2bf66cf0(HWND param_1,HDC param_2)

{
  HGDIOBJ pvVar1;
  HPEN h;
  HBRUSH h_00;
  
  if (param_1 == (HWND)0x0) {
    __assert(&DAT_2bf79ba0,s____pov_cpp_2bf79ba8,DAT_2bf79b6c + 1);
  }
  if (param_2 == (HDC)0x0) {
    __assert(&DAT_2bf79b9c,s____pov_cpp_2bf79ba8,DAT_2bf79b6c + 2);
  }
  SetMapMode(param_2,1);
  GetClientRect(param_1,(LPRECT)&DAT_2bf7ba80);
  DAT_2bf7badc = DAT_2bf7ba88 - DAT_2bf7ba80;
  DAT_2bf7bae0 = DAT_2bf7ba84 - DAT_2bf7ba8c;
  DAT_2bf79b68 = LoadBitmapA(DAT_2bf7ba90,(LPCSTR)0x7f);
  if (DAT_2bf79b68 == (HBITMAP)0x0) {
    __assert(s_hPOVHubBitmap_2bf79b8c,s____pov_cpp_2bf79ba8,DAT_2bf79b6c + 0xc);
  }
  FUN_2bf67000(param_2,DAT_2bf79b68,DAT_2bf7badc / 2 + -8,-8 - DAT_2bf7bae0 / 2);
  DeleteObject(DAT_2bf79b68);
  SetMapMode(param_2,7);
  SetWindowExtEx(param_2,1000,1000,(LPSIZE)0x0);
  SetViewportExtEx(param_2,DAT_2bf7badc / 2,DAT_2bf7bae0 / 2,(LPSIZE)0x0);
  SetViewportOrgEx(param_2,DAT_2bf7badc / 2,-(DAT_2bf7bae0 / 2),(LPPOINT)0x0);
  pvVar1 = GetStockObject(5);
  SelectObject(param_2,pvVar1);
  h = CreatePen(0,1,0x606060);
  pvVar1 = SelectObject(param_2,h);
  Ellipse(param_2,-0x352,0x352,0x352,-0x352);
  SelectObject(param_2,pvVar1);
  DeleteObject(h);
  if (0.0 <= _DAT_2bf79b60) {
    h_00 = CreateSolidBrush(0x606060);
    if (h_00 == (HBRUSH)0x0) {
      __assert(s_hBrush_2bf79b84,s____pov_cpp_2bf79ba8,DAT_2bf79b6c + 0x23);
    }
    pvVar1 = SelectObject(param_2,h_00);
    if (pvVar1 == (HGDIOBJ)0x0) {
      __assert(s_hBrushOld_2bf79b78,s____pov_cpp_2bf79ba8,DAT_2bf79b6c + 0x26);
    }
    FUN_2bf670b0(&DAT_2bf7bae4);
    if (DAT_2bf7bae4 == (HRGN)0x0) {
      __assert(s_hRegion_2bf79b70,s____pov_cpp_2bf79ba8,DAT_2bf79b6c + 0x29);
    }
    PaintRgn(param_2,DAT_2bf7bae4);
    GetRgnBox(DAT_2bf7bae4,DAT_2bf7bad8);
    SelectObject(param_2,pvVar1);
    DeleteObject(h_00);
    DeleteObject(DAT_2bf7bae4);
  }
  return;
}


