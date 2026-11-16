
/* ==== CControlBar::OnIdleUpdateCmdUI @ 00425781 ==== 
 * signature: long __thiscall OnIdleUpdateCmdUI(CControlBar * this, uint param_1, long param_2)
 * body: 00425781-0042583a
 * note: Library Function - Single Match  public: long __thiscall CControlBar::OnIdleUpdateCmdUI(unsigned int,long)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: long __thiscall CControlBar::OnIdleUpdateCmdUI(unsigned int,long)
   
   Library: Visual Studio 1998 Release */

long __thiscall CControlBar::OnIdleUpdateCmdUI(CControlBar *this,uint param_1,long param_2)

{
  uint uVar1;
  ulong uVar2;
  HWND__ *pHVar3;
  CWnd *pCVar4;
  int iVar5;
  uint uVar6;
  
  uVar2 = CWnd::GetExStyle((CWnd *)this);
  uVar6 = 0;
  uVar1 = *(uint *)(this + 0x60);
  if (((uVar1 & 1) == 0) || ((uVar2 & 0x10000000) == 0)) {
    if (((uVar1 & 2) != 0) && ((uVar2 & 0x10000000) == 0)) {
      uVar6 = 0x40;
    }
  }
  else {
    uVar6 = 0x80;
  }
  *(uint *)(this + 0x60) = uVar1 & 0xfffffffc;
  if (uVar6 != 0) {
    CWnd::SetWindowPos((CWnd *)this,(CWnd *)0x0,0,0,0,0,uVar6 | 0x17);
  }
  uVar2 = CWnd::GetExStyle((CWnd *)this);
  if ((uVar2 & 0x10000000) != 0) {
    if ((*(CWnd **)(this + 0x70) != (CWnd *)0x0) &&
       (uVar2 = CWnd::GetExStyle(*(CWnd **)(this + 0x70)), (uVar2 & 0x10000000) == 0)) {
      return 0;
    }
    pHVar3 = *(HWND__ **)(this + 0x20);
    if (pHVar3 == (HWND__ *)0x0) {
      pHVar3 = GetParent(*(HWND *)(this + 0x1c));
    }
    pCVar4 = CWnd::FromHandle(pHVar3);
    if ((pCVar4 == (CWnd *)0x0) || (iVar5 = (**(code **)(*(int *)pCVar4 + 0xb8))(), iVar5 == 0)) {
      pCVar4 = (CWnd *)CWnd::GetParentFrame((CWnd *)this);
    }
    if (pCVar4 != (CWnd *)0x0) {
      (**(code **)(*(int *)this + 200))(pCVar4,param_1);
    }
    return 0;
  }
  return 0;
}


