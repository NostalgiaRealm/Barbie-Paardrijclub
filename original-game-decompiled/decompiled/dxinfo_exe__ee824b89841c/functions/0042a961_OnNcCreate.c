
/* ==== CMiniFrameWnd::OnNcCreate @ 0042a961 ==== 
 * signature: int __thiscall OnNcCreate(CMiniFrameWnd * this, tagCREATESTRUCTA * param_1)
 * body: 0042a961-0042a9f2
 * note: Library Function - Single Match  public: int __thiscall CMiniFrameWnd::OnNcCreate(struct tagCREATESTRUCTA *)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: int __thiscall CMiniFrameWnd::OnNcCreate(struct tagCREATESTRUCTA *)
   
   Library: Visual Studio 1998 Release */

int __thiscall CMiniFrameWnd::OnNcCreate(CMiniFrameWnd *this,tagCREATESTRUCTA *param_1)

{
  bool bVar1;
  long lVar2;
  ulong uVar3;
  CWnd *pCVar4;
  HWND pHVar5;
  CWnd *pCVar6;
  LRESULT LVar7;
  
  lVar2 = CWnd::Default((CWnd *)this);
  if (lVar2 == 0) {
    return 0;
  }
  uVar3 = CWnd::GetExStyle((CWnd *)this);
  if ((uVar3 & 0x100) == 0) {
    return 1;
  }
  pCVar4 = CWnd::GetTopLevelParent((CWnd *)this);
  pHVar5 = GetForegroundWindow();
  pCVar6 = CWnd::FromHandle(pHVar5);
  if (pCVar6 != pCVar4) {
    pHVar5 = GetLastActivePopup(*(HWND *)(pCVar4 + 0x1c));
    pCVar4 = CWnd::FromHandle(pHVar5);
    if ((pCVar4 != pCVar6) ||
       (LVar7 = SendMessageA(*(HWND *)(pCVar6 + 0x1c),0x36d,0x40,0), LVar7 == 0)) {
      bVar1 = false;
      goto LAB_0042a9cc;
    }
  }
  bVar1 = true;
LAB_0042a9cc:
  SendMessageA(*(HWND *)(this + 0x1c),0x36d,(-(uint)!bVar1 & 4) + 4,0);
  return 1;
}


