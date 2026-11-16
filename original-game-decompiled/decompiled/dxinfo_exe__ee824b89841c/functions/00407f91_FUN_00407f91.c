
/* ==== FUN_00407f91 @ 00407f91 ==== 
 * signature: undefined __fastcall FUN_00407f91(CWnd * param_1)
 * body: 00407f91-00407fd9
 */

void __fastcall FUN_00407f91(CWnd *param_1)

{
  HWND pHVar1;
  CWnd *pCVar2;
  
  pHVar1 = GetWindow(*(HWND *)(param_1 + 0x1c),5);
  pCVar2 = CWnd::FromHandle(pHVar1);
  if (pCVar2 != (CWnd *)0x0) {
    if (DAT_0043b9f8 != 0) {
      FUN_00407bef(param_1,0,*(int *)(pCVar2 + 0x88),*(int *)(pCVar2 + 0x8c));
      DAT_0043b9f8 = 0;
    }
    CWnd::Default(param_1);
  }
  return;
}


