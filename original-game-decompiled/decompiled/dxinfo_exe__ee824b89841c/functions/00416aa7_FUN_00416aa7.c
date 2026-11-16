
/* ==== FUN_00416aa7 @ 00416aa7 ==== 
 * signature: int __thiscall FUN_00416aa7(void * this, tagMSG * param_1)
 * body: 00416aa7-00416b4b
 */

int __thiscall FUN_00416aa7(void *this,tagMSG *param_1)

{
  int iVar1;
  CFrameWnd *pCVar2;
  uint uVar3;
  HWND hWnd;
  BOOL BVar4;
  
  iVar1 = CWnd::PreTranslateMessage(this,param_1);
  if (iVar1 != 0) {
    return 1;
  }
  pCVar2 = CWnd::GetTopLevelFrame(this);
  if ((pCVar2 != (CFrameWnd *)0x0) && (*(int *)(pCVar2 + 0x50) != 0)) {
    return 0;
  }
  if ((((param_1->message == 0x100) &&
       (((param_1->wParam == 0x1b || (param_1->wParam == 3)) &&
        (uVar3 = GetWindowLongA(param_1->hwnd,-0x10), (uVar3 & 4) != 0)))) &&
      (iVar1 = _AfxCompareClassName(param_1->hwnd,"Edit"), iVar1 != 0)) &&
     ((hWnd = GetDlgItem(*(HWND *)((int)this + 0x1c),2), hWnd == (HWND)0x0 ||
      (BVar4 = IsWindowEnabled(hWnd), BVar4 != 0)))) {
    SendMessageA(*(HWND *)((int)this + 0x1c),0x111,2,0);
    return 1;
  }
  iVar1 = CWnd::PreTranslateInput(this,param_1);
  return iVar1;
}


