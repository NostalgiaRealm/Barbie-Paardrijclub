
/* ==== CWinApp::DoWaitCursor @ 00423322 ==== 
 * signature: void __thiscall DoWaitCursor(CWinApp * this, int param_1)
 * body: 00423322-0042337d
 * note: Library Function - Single Match  public: virtual void __thiscall CWinApp::DoWaitCursor(int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: virtual void __thiscall CWinApp::DoWaitCursor(int)
   
   Library: Visual Studio 1998 Release */

void __thiscall CWinApp::DoWaitCursor(CWinApp *this,int param_1)

{
  CWinApp *pCVar1;
  int iVar2;
  HCURSOR pHVar3;
  
  AfxLockGlobals(2);
  pCVar1 = this + 0xa0;
  iVar2 = *(int *)pCVar1;
  *(int *)pCVar1 = iVar2 + param_1;
  if (iVar2 + param_1 < 1) {
    *(int *)pCVar1 = 0;
    SetCursor(*(HCURSOR *)(this + 0xa4));
  }
  else {
    pHVar3 = SetCursor(DAT_004400e4);
    if ((0 < param_1) && (*(int *)pCVar1 == 1)) {
      *(HCURSOR *)(this + 0xa4) = pHVar3;
    }
  }
  AfxUnlockGlobals(2);
  return;
}


