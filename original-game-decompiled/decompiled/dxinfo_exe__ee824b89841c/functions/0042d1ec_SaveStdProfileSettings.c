
/* ==== CWinApp::SaveStdProfileSettings @ 0042d1ec ==== 
 * signature: void __thiscall SaveStdProfileSettings(CWinApp * this)
 * body: 0042d1ec-0042d227
 * note: Library Function - Single Match  protected: void __thiscall CWinApp::SaveStdProfileSettings(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    protected: void __thiscall CWinApp::SaveStdProfileSettings(void)
   
   Library: Visual Studio 1998 Release */

void __thiscall CWinApp::SaveStdProfileSettings(CWinApp *this)

{
  AFX_MODULE_STATE *pAVar1;
  
  if (*(int **)(this + 0xa8) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0xa8) + 0x10))();
  }
  if (*(int *)(this + 0xb4) != 0) {
    pAVar1 = AfxGetModuleState();
    WriteProfileInt(this,"Settings","PreviewPages",*(int *)(*(int *)(pAVar1 + 4) + 0xb4));
  }
  return;
}


