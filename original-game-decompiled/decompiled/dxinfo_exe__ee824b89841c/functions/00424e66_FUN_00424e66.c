
/* ==== FUN_00424e66 @ 00424e66 ==== 
 * signature: undefined __stdcall FUN_00424e66(int param_1)
 * body: 00424e66-00424fe4
 */

void FUN_00424e66(int param_1)

{
  POINT Point;
  SHORT SVar1;
  _AFX_THREAD_STATE *p_Var2;
  int iVar3;
  CWnd *this;
  int iVar4;
  HWND pHVar5;
  CWnd *pCVar6;
  BOOL BVar7;
  bool bVar8;
  tagPOINT local_14;
  CWnd *local_c;
  CWnd *local_8;
  
  SVar1 = GetKeyState(1);
  if (SVar1 < 0) {
    return;
  }
  p_Var2 = AfxGetThreadState();
  GetCursorPos(&local_14);
  local_c = local_8 + 0x1c;
  ScreenToClient(*(HWND *)local_c,&local_14);
  iVar3 = (**(code **)(*(int *)local_8 + 0x6c))(local_14.x,local_14.y,0);
  if (iVar3 < 0) {
    *(undefined4 *)(p_Var2 + 0x100) = 0xffffffff;
  }
  else {
    this = CWnd::GetTopLevelParent(local_8);
    iVar4 = CWnd::IsTopParentActive(local_8);
    if ((iVar4 == 0) || (iVar4 = CWnd::IsWindowEnabled(this), iVar4 == 0)) {
      iVar3 = -1;
    }
    iVar4 = 0;
    if (*(int *)(p_Var2 + 0xcc) != 0) {
      iVar4 = *(int *)(*(int *)(p_Var2 + 0xcc) + 0x1c);
    }
    pHVar5 = GetCapture();
    pCVar6 = CWnd::FromHandle(pHVar5);
    if (pCVar6 != local_8) {
      if (pCVar6 == (CWnd *)0x0) {
        bVar8 = iVar4 == 0;
      }
      else {
        bVar8 = *(int *)(pCVar6 + 0x1c) == iVar4;
      }
      if ((!bVar8) && (pCVar6 = CWnd::GetTopLevelParent(pCVar6), pCVar6 == this)) {
        iVar3 = -1;
      }
    }
  }
  if (-1 < iVar3) {
    ClientToScreen(*(HWND *)local_c,&local_14);
    Point.y = local_14.y;
    Point.x = local_14.x;
    pHVar5 = WindowFromPoint(Point);
    if (pHVar5 == (HWND)0x0) {
LAB_00424f81:
      iVar3 = -1;
      *(undefined4 *)(p_Var2 + 0x100) = 0xffffffff;
    }
    else if ((*(HWND *)local_c != pHVar5) && (BVar7 = IsChild(*(HWND *)local_c,pHVar5), BVar7 == 0))
    {
      if (*(int *)(p_Var2 + 0xcc) == 0) {
        bVar8 = pHVar5 == (HWND)0x0;
      }
      else {
        bVar8 = *(HWND *)(*(int *)(p_Var2 + 0xcc) + 0x1c) == pHVar5;
      }
      if (!bVar8) goto LAB_00424f81;
    }
    if (-1 < iVar3) goto LAB_00424fb6;
  }
  if (*(int *)(p_Var2 + 0x100) == -1) {
    KillTimer(*(HWND *)local_c,0xe001);
  }
  (**(code **)(*(int *)local_8 + 0xe4))(0xffffffff);
LAB_00424fb6:
  if ((param_1 == 0xe000) && (KillTimer(*(HWND *)local_c,0xe000), -1 < iVar3)) {
    (**(code **)(*(int *)local_8 + 0xe4))(iVar3);
  }
  return;
}


