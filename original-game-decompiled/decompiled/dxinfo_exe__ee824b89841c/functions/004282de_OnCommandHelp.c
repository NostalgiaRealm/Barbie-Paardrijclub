
/* ==== CFrameWnd::OnCommandHelp @ 004282de ==== 
 * signature: long __thiscall OnCommandHelp(CFrameWnd * this, uint param_1, long param_2)
 * body: 004282de-00428331
 * note: Library Function - Single Match  protected: long __thiscall CFrameWnd::OnCommandHelp(unsigned int,long)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    protected: long __thiscall CFrameWnd::OnCommandHelp(unsigned int,long)
   
   Library: Visual Studio 1998 Release */

long __thiscall CFrameWnd::OnCommandHelp(CFrameWnd *this,uint param_1,long param_2)

{
  int iVar1;
  AFX_MODULE_STATE *pAVar2;
  
  if (param_2 == 0) {
    iVar1 = IsTracking(this);
    if (iVar1 == 0) {
      param_2 = *(int *)(this + 0x8c) + 0x20000;
    }
    else {
      param_2 = *(int *)(this + 0x90) + 0x10000;
    }
    if (param_2 == 0) {
      return 0;
    }
  }
  pAVar2 = AfxGetModuleState();
  (**(code **)(**(int **)(pAVar2 + 4) + 0xa0))(param_2,1);
  return 1;
}


