
/* ==== CFrameWnd::OnDDEInitiate @ 00429148 ==== 
 * signature: long __thiscall OnDDEInitiate(CFrameWnd * this, uint param_1, long param_2)
 * body: 00429148-004291fb
 * note: Library Function - Single Match  protected: long __thiscall CFrameWnd::OnDDEInitiate(unsigned int,long)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    protected: long __thiscall CFrameWnd::OnDDEInitiate(unsigned int,long)
   
   Library: Visual Studio 1998 Release */

long __thiscall CFrameWnd::OnDDEInitiate(CFrameWnd *this,uint param_1,long param_2)

{
  int iVar1;
  AFX_MODULE_STATE *pAVar2;
  ATOM AVar3;
  CHAR local_108 [260];
  
  pAVar2 = AfxGetModuleState();
  iVar1 = *(int *)(pAVar2 + 4);
  if (((((ATOM)param_2 != 0) && (AVar3 = (ATOM)((uint)param_2 >> 0x10), AVar3 != 0)) &&
      (*(ATOM *)(iVar1 + 0xb0) == (ATOM)param_2)) && (*(ATOM *)(iVar1 + 0xb2) == AVar3)) {
    GlobalGetAtomNameA(*(ATOM *)(iVar1 + 0xb0),local_108,0x103);
    GlobalAddAtomA(local_108);
    GlobalGetAtomNameA(*(ATOM *)(iVar1 + 0xb2),local_108,0x103);
    GlobalAddAtomA(local_108);
    SendMessageA((HWND)param_1,0x3e4,*(WPARAM *)(this + 0x1c),*(LPARAM *)(iVar1 + 0xb0));
  }
  return 0;
}


