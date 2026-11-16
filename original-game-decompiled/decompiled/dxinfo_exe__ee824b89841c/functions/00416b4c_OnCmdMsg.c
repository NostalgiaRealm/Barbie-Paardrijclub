
/* ==== CDialog::OnCmdMsg @ 00416b4c ==== 
 * signature: int __thiscall OnCmdMsg(CDialog * this, uint param_1, int param_2, void * param_3, AFX_CMDHANDLERINFO * param_4)
 * body: 00416b4c-00416be3
 * note: Library Function - Single Match  public: virtual int __thiscall CDialog::OnCmdMsg(unsigned int,int,void *,struct AFX_CMDHANDLERINFO *)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: virtual int __thiscall CDialog::OnCmdMsg(unsigned int,int,void *,struct
   AFX_CMDHANDLERINFO *)
   
   Library: Visual Studio 1998 Release */

int __thiscall
CDialog::OnCmdMsg(CDialog *this,uint param_1,int param_2,void *param_3,AFX_CMDHANDLERINFO *param_4)

{
  int iVar1;
  HWND pHVar2;
  CWnd *pCVar3;
  CWinThread *pCVar4;
  
  iVar1 = CCmdTarget::OnCmdMsg((CCmdTarget *)this,param_1,param_2,param_3,param_4);
  if (iVar1 == 0) {
    if ((((param_2 == 0) || (param_2 == -1)) && ((param_1 & 0x8000) != 0)) && (param_1 < 0xf000)) {
      pHVar2 = GetParent(*(HWND *)(this + 0x1c));
      pCVar3 = CWnd::FromHandle(pHVar2);
      if ((pCVar3 != (CWnd *)0x0) &&
         (iVar1 = (**(code **)(*(int *)pCVar3 + 0x14))(param_1,param_2,param_3,param_4), iVar1 != 0)
         ) {
        return 1;
      }
      pCVar4 = AfxGetThread();
      if ((pCVar4 != (CWinThread *)0x0) &&
         (iVar1 = (**(code **)(*(int *)pCVar4 + 0x14))(param_1,param_2,param_3,param_4), iVar1 != 0)
         ) {
        return 1;
      }
    }
    iVar1 = 0;
  }
  else {
    iVar1 = 1;
  }
  return iVar1;
}


