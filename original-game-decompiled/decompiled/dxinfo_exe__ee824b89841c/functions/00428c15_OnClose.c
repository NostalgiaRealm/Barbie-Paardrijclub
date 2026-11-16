
/* ==== CFrameWnd::OnClose @ 00428c15 ==== 
 * signature: void __thiscall OnClose(CFrameWnd * this)
 * body: 00428c15-00428d11
 * note: Library Function - Single Match  protected: void __thiscall CFrameWnd::OnClose(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    protected: void __thiscall CFrameWnd::OnClose(void)
   
   Library: Visual Studio 1998 Release */

void __thiscall CFrameWnd::OnClose(CFrameWnd *this)

{
  CWinApp *this_00;
  bool bVar1;
  int iVar2;
  int *piVar3;
  AFX_MODULE_STATE *pAVar4;
  CWnd *this_01;
  CFrameWnd *pCVar5;
  int iStack_4;
  
  if ((*(code **)(this + 0x9c) != (code *)0x0) &&
     (iVar2 = (**(code **)(this + 0x9c))(this), iVar2 == 0)) {
    return;
  }
  piVar3 = (int *)(**(code **)(*(int *)this + 0xc4))();
  if ((piVar3 != (int *)0x0) && (iVar2 = (**(code **)(*piVar3 + 0x94))(this), iVar2 == 0)) {
    return;
  }
  pAVar4 = AfxGetModuleState();
  this_00 = *(CWinApp **)(pAVar4 + 4);
  if (*(CFrameWnd **)(this_00 + 0x1c) == this) {
    if ((piVar3 == (int *)0x0) && (iVar2 = (**(code **)(*(int *)this_00 + 0x90))(), iVar2 == 0)) {
      return;
    }
    CWinApp::HideApplication(this_00);
    CWinApp::CloseAllDocuments(this_00,0);
    iVar2 = AfxOleCanExitApp();
    if (iVar2 == 0) {
      AfxOleSetUserCtrl(0);
      return;
    }
    pAVar4 = AfxGetModuleState();
    if ((pAVar4[0x14] == (AFX_MODULE_STATE)0x0) && (*(int *)(this_00 + 0x1c) == 0)) {
      AfxPostQuitMessage(0);
      return;
    }
  }
  if ((piVar3 != (int *)0x0) && (piVar3[0x12] != 0)) {
    bVar1 = false;
    iVar2 = *piVar3;
    iStack_4 = (**(code **)(iVar2 + 0x68))();
    do {
      if (iStack_4 == 0) goto LAB_00428cec;
      this_01 = (CWnd *)(**(code **)(iVar2 + 0x6c))(&iStack_4);
      pCVar5 = CWnd::GetParentFrame(this_01);
    } while (pCVar5 == this);
    bVar1 = true;
LAB_00428cec:
    if (!bVar1) {
      (**(code **)(iVar2 + 0x84))();
      return;
    }
    (**(code **)(iVar2 + 0x9c))(this);
  }
  (**(code **)(*(int *)this + 0x60))();
  return;
}


