
/* ==== CWnd::OnDisplayChange @ 00419fc0 ==== 
 * signature: long __thiscall OnDisplayChange(CWnd * this, uint param_1, long param_2)
 * body: 00419fc0-0041a00c
 * note: Library Function - Single Match  protected: long __thiscall CWnd::OnDisplayChange(unsigned int,long)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    protected: long __thiscall CWnd::OnDisplayChange(unsigned int,long)
   
   Library: Visual Studio 1998 Release */

long __thiscall CWnd::OnDisplayChange(CWnd *this,uint param_1,long param_2)

{
  AFX_MODULE_STATE *pAVar1;
  ulong uVar2;
  tagMSG *ptVar3;
  long lVar4;
  
  pAVar1 = AfxGetModuleState();
  if (*(CWnd **)(*(int *)(pAVar1 + 4) + 0x1c) == this) {
    FUN_0041e017(0x4400a8);
  }
  uVar2 = GetExStyle(this);
  if ((uVar2 & 0x40000000) == 0) {
    ptVar3 = GetCurrentMessage();
    FUN_00419536(*(HWND *)(this + 0x1c),ptVar3->message,ptVar3->wParam,ptVar3->lParam,1,1);
  }
  lVar4 = Default(this);
  return lVar4;
}


