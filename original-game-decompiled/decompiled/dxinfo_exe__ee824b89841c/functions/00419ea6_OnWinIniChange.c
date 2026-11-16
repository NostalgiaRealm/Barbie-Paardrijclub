
/* ==== CWnd::OnWinIniChange @ 00419ea6 ==== 
 * signature: void __thiscall OnWinIniChange(CWnd * this, char * param_1)
 * body: 00419ea6-00419ef1
 * note: Library Function - Single Match  protected: void __thiscall CWnd::OnWinIniChange(char const *)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    protected: void __thiscall CWnd::OnWinIniChange(char const *)
   
   Library: Visual Studio 1998 Release */

void __thiscall CWnd::OnWinIniChange(CWnd *this,char *param_1)

{
  AFX_MODULE_STATE *pAVar1;
  CNoTrackObject *pCVar2;
  CWinThread *pCVar3;
  
  pAVar1 = AfxGetModuleState();
  if (pAVar1[0x14] == (AFX_MODULE_STATE)0x0) {
    pCVar2 = CProcessLocalObject::GetData((CProcessLocalObject *)&DAT_004400a0,::CreateObject);
    pCVar3 = AfxGetThread();
    if (pCVar3 != (CWinThread *)0x0) {
      pCVar3 = AfxGetThread();
      if ((*(CWnd **)(pCVar3 + 0x1c) == this) && (*(code **)(pCVar2 + 0x24) != (code *)0x0)) {
        (**(code **)(pCVar2 + 0x24))();
      }
    }
  }
  OnDisplayChange(this,0,0);
  return;
}


