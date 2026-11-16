
/* ==== CFrameWnd::OnEndSession @ 00429114 ==== 
 * signature: void __thiscall OnEndSession(CFrameWnd * this, int param_1)
 * body: 00429114-00429147
 * note: Library Function - Single Match  protected: void __thiscall CFrameWnd::OnEndSession(int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    protected: void __thiscall CFrameWnd::OnEndSession(int)
   
   Library: Visual Studio 1998 Release */

void __thiscall CFrameWnd::OnEndSession(CFrameWnd *this,int param_1)

{
  CWinApp *this_00;
  AFX_MODULE_STATE *pAVar1;
  
  pAVar1 = AfxGetModuleState();
  this_00 = *(CWinApp **)(pAVar1 + 4);
  if ((param_1 != 0) && (*(CFrameWnd **)(this_00 + 0x1c) == this)) {
    AfxOleSetUserCtrl(1);
    CWinApp::CloseAllDocuments(this_00,1);
    (**(code **)(*(int *)this_00 + 0x70))();
  }
  return;
}


