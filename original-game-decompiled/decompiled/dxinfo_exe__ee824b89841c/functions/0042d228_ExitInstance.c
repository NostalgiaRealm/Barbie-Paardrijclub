
/* ==== CWinApp::ExitInstance @ 0042d228 ==== 
 * signature: int __thiscall ExitInstance(CWinApp * this)
 * body: 0042d228-0042d24d
 * note: Library Function - Single Match  public: virtual int __thiscall CWinApp::ExitInstance(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: virtual int __thiscall CWinApp::ExitInstance(void)
   
   Library: Visual Studio 1998 Release */

int __thiscall CWinApp::ExitInstance(CWinApp *this)

{
  AFX_MODULE_STATE *pAVar1;
  
  pAVar1 = AfxGetModuleState();
  if (pAVar1[0x14] == (AFX_MODULE_STATE)0x0) {
    SaveStdProfileSettings(this);
  }
  if (*(code **)(this + 0xbc) != (code *)0x0) {
    (**(code **)(this + 0xbc))();
  }
  return *(int *)(this + 0x38);
}


