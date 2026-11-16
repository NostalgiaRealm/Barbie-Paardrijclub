
/* ==== CWinApp::Run @ 0041cf4b ==== 
 * signature: int __thiscall Run(CWinApp * this)
 * body: 0041cf4b-0041cf6c
 * note: Library Function - Single Match  public: virtual int __thiscall CWinApp::Run(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: virtual int __thiscall CWinApp::Run(void)
   
   Library: Visual Studio 1998 Release */

int __thiscall CWinApp::Run(CWinApp *this)

{
  int iVar1;
  
  if (*(int *)(this + 0x1c) == 0) {
    iVar1 = FUN_0042a1ca();
    if (iVar1 != 0) {
      AfxPostQuitMessage(0);
    }
  }
  iVar1 = FUN_0041d1d7((int *)this);
  return iVar1;
}


