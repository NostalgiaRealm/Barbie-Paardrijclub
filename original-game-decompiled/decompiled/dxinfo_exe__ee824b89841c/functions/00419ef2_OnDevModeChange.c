
/* ==== CWnd::OnDevModeChange @ 00419ef2 ==== 
 * signature: void __thiscall OnDevModeChange(CWnd * this, char * param_1)
 * body: 00419ef2-00419f44
 * note: Library Function - Single Match  protected: void __thiscall CWnd::OnDevModeChange(char *)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    protected: void __thiscall CWnd::OnDevModeChange(char *)
   
   Library: Visual Studio 1998 Release */

void __thiscall CWnd::OnDevModeChange(CWnd *this,char *param_1)

{
  CWinThread *pCVar1;
  AFX_MODULE_STATE *pAVar2;
  ulong uVar3;
  tagMSG *ptVar4;
  
  pCVar1 = AfxGetThread();
  if (pCVar1 != (CWinThread *)0x0) {
    pCVar1 = AfxGetThread();
    if (*(CWnd **)(pCVar1 + 0x1c) == this) {
      pAVar2 = AfxGetModuleState();
      CWinApp::DevModeChange(*(CWinApp **)(pAVar2 + 4),param_1);
    }
  }
  uVar3 = GetExStyle(this);
  if ((uVar3 & 0x40000000) == 0) {
    ptVar4 = GetCurrentMessage();
    FUN_00419536(*(HWND *)(this + 0x1c),ptVar4->message,ptVar4->wParam,ptVar4->lParam,1,1);
  }
  return;
}


