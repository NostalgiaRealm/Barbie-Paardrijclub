
/* ==== FUN_00408581 @ 00408581 ==== 
 * signature: undefined __fastcall FUN_00408581(CWnd * param_1)
 * body: 00408581-00408629
 */

void __fastcall FUN_00408581(CWnd *param_1)

{
  CWnd *pCVar1;
  CWnd *pCVar2;
  WPARAM wParam;
  WPARAM wParam_00;
  int iVar3;
  
  iVar3 = *(int *)(param_1 + 0x3c);
  pCVar2 = param_1 + 0x1c;
  pCVar1 = CWnd::GetDescendantWindow(*(HWND__ **)pCVar2,0x3ff,0);
  wParam = 0;
  if (param_1 != (CWnd *)0xffffff80) {
    wParam = *(WPARAM *)(param_1 + 0x84);
  }
  wParam_00 = 0;
  SendMessageA(*(HWND *)(pCVar1 + 0x1c),0x30,wParam,0);
  CWnd::SetDlgItemTextA(param_1,0x3ff,*(char **)(iVar3 + 0x74));
  pCVar1 = CWnd::GetDescendantWindow(*(HWND__ **)pCVar2,0x400,0);
  if (param_1 != (CWnd *)0xffffff80) {
    wParam_00 = *(WPARAM *)(param_1 + 0x84);
  }
  SendMessageA(*(HWND *)(pCVar1 + 0x1c),0x30,wParam_00,0);
  CWnd::SetDlgItemTextA(param_1,0x400,*(char **)(iVar3 + 0x78));
  iVar3 = 1;
  pCVar2 = CWnd::GetDescendantWindow(*(HWND__ **)pCVar2,0x3f2,0);
  CWnd::EnableWindow(pCVar2,iVar3);
  DrawMenuBar(*(HWND *)(DAT_0043e3fc + 0x1c));
  return;
}


