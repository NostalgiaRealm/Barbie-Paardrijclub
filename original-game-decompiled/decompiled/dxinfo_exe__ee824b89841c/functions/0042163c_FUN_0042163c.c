
/* ==== FUN_0042163c @ 0042163c ==== 
 * signature: undefined __fastcall FUN_0042163c(CWnd * param_1)
 * body: 0042163c-0042166a
 */

void __fastcall FUN_0042163c(CWnd *param_1)

{
  CWnd *pCVar1;
  BOOL BVar2;
  
  pCVar1 = param_1 + 0x74;
  BVar2 = IsWindow(*(HWND *)pCVar1);
  if (BVar2 == 0) {
    *(undefined4 *)pCVar1 = 0;
    CWnd::Default(param_1);
  }
  else {
    SetFocus(*(HWND *)pCVar1);
  }
  return;
}


