
/* ==== CToolBarCtrl::OnCreate @ 004091c4 ==== 
 * signature: int __thiscall OnCreate(CToolBarCtrl * this, tagCREATESTRUCTA * param_1)
 * body: 004091c4-004091ed
 * note: Library Function - Single Match  protected: int __thiscall CToolBarCtrl::OnCreate(struct tagCREATESTRUCTA *)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    protected: int __thiscall CToolBarCtrl::OnCreate(struct tagCREATESTRUCTA *)
   
   Library: Visual Studio 1998 Release */

int __thiscall CToolBarCtrl::OnCreate(CToolBarCtrl *this,tagCREATESTRUCTA *param_1)

{
  long lVar1;
  int iVar2;
  
  lVar1 = CWnd::Default((CWnd *)this);
  iVar2 = -1;
  if (lVar1 != -1) {
    SendMessageA(*(HWND *)(this + 0x1c),0x41e,0x14,0);
    iVar2 = 0;
  }
  return iVar2;
}


