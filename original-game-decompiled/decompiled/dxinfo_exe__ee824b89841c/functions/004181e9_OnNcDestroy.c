
/* ==== CWnd::OnNcDestroy @ 004181e9 ==== 
 * signature: void __thiscall OnNcDestroy(CWnd * this)
 * body: 004181e9-00418309
 * note: Library Function - Single Match  protected: void __thiscall CWnd::OnNcDestroy(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    protected: void __thiscall CWnd::OnNcDestroy(void)
   
   Library: Visual Studio 1998 Release */

void __thiscall CWnd::OnNcDestroy(CWnd *this)

{
  CWnd *pCVar1;
  CWinThread *pCVar2;
  AFX_MODULE_STATE *pAVar3;
  int iVar4;
  _AFX_THREAD_STATE *p_Var5;
  LONG LVar6;
  LONG LVar7;
  int *piVar8;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  
  pCVar2 = AfxGetThread();
  if (pCVar2 == (CWinThread *)0x0) goto LAB_0041823c;
  if (*(CWnd **)(pCVar2 + 0x1c) == this) {
    pAVar3 = AfxGetModuleState();
    if (pAVar3[0x14] == (AFX_MODULE_STATE)0x0) {
      pAVar3 = AfxGetModuleState();
      if (*(CWinThread **)(pAVar3 + 4) == pCVar2) {
        iVar4 = AfxOleCanExitApp();
        if (iVar4 == 0) goto LAB_00418229;
      }
      AfxPostQuitMessage(0);
    }
LAB_00418229:
    *(undefined4 *)(pCVar2 + 0x1c) = 0;
  }
  if (*(CWnd **)(pCVar2 + 0x20) == this) {
    *(undefined4 *)(pCVar2 + 0x20) = 0;
  }
LAB_0041823c:
  if (*(int **)(this + 0x30) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x30) + 0x58))();
    *(undefined4 *)(this + 0x30) = 0;
  }
  if (*(int **)(this + 0x34) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x34) + 4))(1);
  }
  *(undefined4 *)(this + 0x34) = 0;
  if (((byte)this[0x24] & 1) != 0) {
    p_Var5 = AfxGetThreadState();
    iVar4 = *(int *)(p_Var5 + 0xcc);
    if ((iVar4 != 0) && (*(int *)(iVar4 + 0x1c) != 0)) {
      _memset(&local_2c,0,0x28);
      local_24 = *(undefined4 *)(this + 0x1c);
      local_2c = 0x28;
      local_28 = 1;
      local_20 = local_24;
      SendMessageA(*(HWND *)(iVar4 + 0x1c),0x405,0,(LPARAM)&local_2c);
    }
  }
  pCVar1 = this + 0x1c;
  LVar6 = GetWindowLongA(*(HWND *)pCVar1,-4);
  Default(this);
  LVar7 = GetWindowLongA(*(HWND *)pCVar1,-4);
  if (LVar7 == LVar6) {
    piVar8 = (int *)(**(code **)(*(int *)this + 0x88))();
    if (*piVar8 != 0) {
      SetWindowLongA(*(HWND *)pCVar1,-4,*piVar8);
    }
  }
  Detach(this);
  (**(code **)(*(int *)this + 0xac))();
  return;
}


