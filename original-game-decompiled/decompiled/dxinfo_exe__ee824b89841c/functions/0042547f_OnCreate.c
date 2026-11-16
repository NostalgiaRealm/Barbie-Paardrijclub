
/* ==== CControlBar::OnCreate @ 0042547f ==== 
 * signature: int __thiscall OnCreate(CControlBar * this, tagCREATESTRUCTA * param_1)
 * body: 0042547f-004254d4
 * note: Library Function - Single Match  public: int __thiscall CControlBar::OnCreate(struct tagCREATESTRUCTA *)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: int __thiscall CControlBar::OnCreate(struct tagCREATESTRUCTA *)
   
   Library: Visual Studio 1998 Release */

int __thiscall CControlBar::OnCreate(CControlBar *this,tagCREATESTRUCTA *param_1)

{
  long lVar1;
  int iVar2;
  HWND pHVar3;
  CWnd *pCVar4;
  
  lVar1 = CWnd::Default((CWnd *)this);
  if (lVar1 == -1) {
    iVar2 = -1;
  }
  else {
    if (((byte)this[100] & 0x10) != 0) {
      CWnd::EnableToolTips((CWnd *)this,1);
    }
    pHVar3 = GetParent(*(HWND *)(this + 0x1c));
    pCVar4 = CWnd::FromHandle(pHVar3);
    iVar2 = (**(code **)(*(int *)pCVar4 + 0xb8))();
    if (iVar2 != 0) {
      *(CWnd **)(this + 0x6c) = pCVar4;
      FUN_0041606f(pCVar4 + 0x6c,this);
    }
    iVar2 = 0;
  }
  return iVar2;
}


