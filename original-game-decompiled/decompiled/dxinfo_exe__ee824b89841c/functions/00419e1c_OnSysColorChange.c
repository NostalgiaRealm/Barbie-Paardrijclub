
/* ==== CWnd::OnSysColorChange @ 00419e1c ==== 
 * signature: void __thiscall OnSysColorChange(CWnd * this)
 * body: 00419e1c-00419ea5
 * note: Library Function - Single Match  protected: void __thiscall CWnd::OnSysColorChange(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    protected: void __thiscall CWnd::OnSysColorChange(void)
   
   Library: Visual Studio 1998 Release */

void __thiscall CWnd::OnSysColorChange(CWnd *this)

{
  int iVar1;
  AFX_MODULE_STATE *pAVar2;
  CWinThread *pCVar3;
  CNoTrackObject *pCVar4;
  ulong uVar5;
  
  pAVar2 = AfxGetModuleState();
  iVar1 = *(int *)(pAVar2 + 4);
  CProcessLocalObject::GetData((CProcessLocalObject *)&DAT_00440048,FUN_00408920);
  if (*(CWnd **)(iVar1 + 0x1c) == this) {
    FUN_0041dfd1(0x4400a8);
  }
  pAVar2 = AfxGetModuleState();
  if (pAVar2[0x14] == (AFX_MODULE_STATE)0x0) {
    pCVar3 = AfxGetThread();
    if (pCVar3 != (CWinThread *)0x0) {
      pCVar3 = AfxGetThread();
      if (*(CWnd **)(pCVar3 + 0x1c) == this) {
        pCVar4 = CProcessLocalObject::GetData((CProcessLocalObject *)&DAT_004400a0,::CreateObject);
        if (*(code **)(pCVar4 + 0x1c) != (code *)0x0) {
          (**(code **)(pCVar4 + 0x1c))();
        }
      }
    }
  }
  uVar5 = GetExStyle(this);
  if ((uVar5 & 0x40000000) == 0) {
    FUN_00419536(*(HWND *)(this + 0x1c),0x15,0,0,1,1);
  }
  Default(this);
  return;
}


