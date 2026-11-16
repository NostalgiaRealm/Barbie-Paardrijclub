
/* ==== FUN_2bf66c00 @ 2bf66c00 ==== 
 * signature: LRESULT __stdcall FUN_2bf66c00(HWND param_1, UINT param_2, WPARAM param_3, LPARAM param_4)
 * body: 2bf66c00-2bf66ce4
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

LRESULT FUN_2bf66c00(HWND param_1,UINT param_2,WPARAM param_3,LPARAM param_4)

{
  LRESULT LVar1;
  
  if (param_2 == 1) {
    DAT_2bf79b58 = param_1;
    return 0;
  }
  if (param_2 == 0xf) {
    _DAT_2bf7baec = BeginPaint(param_1,(LPPAINTSTRUCT)&DAT_2bf7ba98);
    FUN_2bf66cf0(param_1,_DAT_2bf7baec);
    EndPaint(param_1,(PAINTSTRUCT *)&DAT_2bf7ba98);
    return 0;
  }
  if (param_2 == 0x7e8) {
    _DAT_2bf79b60 = _DAT_2bf79b60 * 0.01;
    FUN_2bf670b0(&DAT_2bf7bae4);
    GetRgnBox(DAT_2bf7bae4,DAT_2bf7bae8);
    InvalidateRect(param_1,DAT_2bf7bad8,1);
    InvalidateRect(param_1,DAT_2bf7bae8,1);
    DeleteObject(DAT_2bf7bae4);
  }
  LVar1 = DefWindowProcA(param_1,param_2,param_3,param_4);
  return LVar1;
}


