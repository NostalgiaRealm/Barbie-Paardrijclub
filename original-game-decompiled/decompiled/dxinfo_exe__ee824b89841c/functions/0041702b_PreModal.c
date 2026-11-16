
/* ==== CDialog::PreModal @ 0041702b ==== 
 * signature: HWND__ * __thiscall PreModal(CDialog * this)
 * body: 0041702b-00417060
 * note: Library Function - Single Match  protected: struct HWND__ * __thiscall CDialog::PreModal(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    protected: struct HWND__ * __thiscall CDialog::PreModal(void)
   
   Library: Visual Studio 1998 Release */

HWND__ * __thiscall CDialog::PreModal(CDialog *this)

{
  AFX_MODULE_STATE *pAVar1;
  HWND__ *pHVar2;
  int iVar3;
  
  iVar3 = 0;
  pAVar1 = AfxGetModuleState();
  CWinApp::EnableModeless(*(CWinApp **)(pAVar1 + 4),iVar3);
  iVar3 = FUN_004193fe(*(int *)(this + 0x50),(undefined4 *)(this + 0x54));
  FUN_00417f72((int)this);
  pHVar2 = (HWND__ *)0x0;
  if (iVar3 != 0) {
    pHVar2 = *(HWND__ **)(iVar3 + 0x1c);
  }
  return pHVar2;
}


