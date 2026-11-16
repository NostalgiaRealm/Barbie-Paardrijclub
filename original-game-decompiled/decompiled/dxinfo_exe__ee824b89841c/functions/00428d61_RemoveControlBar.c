
/* ==== CFrameWnd::RemoveControlBar @ 00428d61 ==== 
 * signature: void __thiscall RemoveControlBar(CFrameWnd * this, CControlBar * param_1)
 * body: 00428d61-00428d81
 * note: Library Function - Single Match  public: void __thiscall CFrameWnd::RemoveControlBar(class CControlBar *)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: void __thiscall CFrameWnd::RemoveControlBar(class CControlBar *)
   
   Library: Visual Studio 1998 Release */

void __thiscall CFrameWnd::RemoveControlBar(CFrameWnd *this,CControlBar *param_1)

{
  __POSITION *p_Var1;
  
  p_Var1 = CPtrList::Find((CPtrList *)(this + 0x6c),param_1,(__POSITION *)0x0);
  if (p_Var1 != (__POSITION *)0x0) {
    CPtrList::RemoveAt((CPtrList *)(this + 0x6c),p_Var1);
  }
  return;
}


