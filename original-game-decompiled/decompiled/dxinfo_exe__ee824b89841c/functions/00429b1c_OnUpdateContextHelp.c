
/* ==== CFrameWnd::OnUpdateContextHelp @ 00429b1c ==== 
 * signature: void __thiscall OnUpdateContextHelp(CFrameWnd * this, CCmdUI * param_1)
 * body: 00429b1c-00429b5d
 * note: Library Function - Single Match  protected: void __thiscall CFrameWnd::OnUpdateContextHelp(class CCmdUI *)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    protected: void __thiscall CFrameWnd::OnUpdateContextHelp(class CCmdUI *)
   
   Library: Visual Studio 1998 Release */

void __thiscall CFrameWnd::OnUpdateContextHelp(CFrameWnd *this,CCmdUI *param_1)

{
  CWinThread *pCVar1;
  CFrameWnd *pCVar2;
  bool bVar3;
  
  pCVar1 = AfxGetThread();
  if (pCVar1 == (CWinThread *)0x0) {
    bVar3 = this == (CFrameWnd *)0x0;
  }
  else {
    pCVar1 = AfxGetThread();
    pCVar2 = (CFrameWnd *)(**(code **)(*(int *)pCVar1 + 0x7c))();
    bVar3 = pCVar2 == this;
  }
  if (bVar3) {
    (**(code **)(*(int *)param_1 + 4))(*(int *)(this + 0x50) != 0);
  }
  else {
    *(undefined4 *)(param_1 + 0x1c) = 1;
  }
  return;
}


