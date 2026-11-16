
/* ==== CDialog::PostModal @ 00417061 ==== 
 * signature: void __thiscall PostModal(CDialog * this)
 * body: 00417061-0041709f
 * note: Library Function - Single Match  protected: void __thiscall CDialog::PostModal(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    protected: void __thiscall CDialog::PostModal(void)
   
   Library: Visual Studio 1998 Release */

void __thiscall CDialog::PostModal(CDialog *this)

{
  BOOL BVar1;
  AFX_MODULE_STATE *pAVar2;
  CDialog *pCVar3;
  int iVar4;
  
  AfxUnhookWindowCreate();
  pCVar3 = this + 0x54;
  CWnd::Detach((CWnd *)this);
  BVar1 = IsWindow(*(HWND *)pCVar3);
  if (BVar1 != 0) {
    EnableWindow(*(HWND *)pCVar3,1);
  }
  iVar4 = 1;
  *(undefined4 *)pCVar3 = 0;
  pAVar2 = AfxGetModuleState();
  CWinApp::EnableModeless(*(CWinApp **)(pAVar2 + 4),iVar4);
  return;
}


