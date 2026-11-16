
/* ==== FUN_00419384 @ 00419384 ==== 
 * signature: undefined __fastcall FUN_00419384(CWnd * param_1)
 * body: 00419384-004193c0
 */

void __fastcall FUN_00419384(CWnd *param_1)

{
  CWnd *pCVar1;
  HWND pHVar2;
  CWnd *pCVar3;
  BOOL BVar4;
  
  pCVar1 = CWnd::GetTopLevelParent(param_1);
  pHVar2 = GetForegroundWindow();
  pCVar3 = CWnd::FromHandle(pHVar2);
  if (pCVar3 != (CWnd *)0x0) {
    if (*(HWND *)(pCVar3 + 0x1c) == *(HWND *)(param_1 + 0x1c)) {
      return;
    }
    BVar4 = IsChild(*(HWND *)(pCVar3 + 0x1c),*(HWND *)(param_1 + 0x1c));
    if (BVar4 != 0) {
      return;
    }
  }
  SetForegroundWindow(*(HWND *)(pCVar1 + 0x1c));
  return;
}


