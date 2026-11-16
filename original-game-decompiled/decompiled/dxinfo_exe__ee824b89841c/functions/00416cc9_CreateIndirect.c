
/* ==== CDialog::CreateIndirect @ 00416cc9 ==== 
 * signature: int __thiscall CreateIndirect(CDialog * this, DLGTEMPLATE * param_1, CWnd * param_2, void * param_3, HINSTANCE__ * param_4)
 * body: 00416cc9-00416d09
 * note: Library Function - Single Match  protected: int __thiscall CDialog::CreateIndirect(struct DLGTEMPLATE const *,class CWnd *,void *,struct HINSTANCE__ *)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    protected: int __thiscall CDialog::CreateIndirect(struct DLGTEMPLATE const *,class CWnd *,void
   *,struct HINSTANCE__ *)
   
   Library: Visual Studio 1998 Release */

int __thiscall
CDialog::CreateIndirect
          (CDialog *this,DLGTEMPLATE *param_1,CWnd *param_2,void *param_3,HINSTANCE__ *param_4)

{
  CWinThread *pCVar1;
  int iVar2;
  
  if (param_2 == (CWnd *)0x0) {
    pCVar1 = AfxGetThread();
    param_2 = (CWnd *)0x0;
    if (pCVar1 != (CWinThread *)0x0) {
      pCVar1 = AfxGetThread();
      param_2 = (CWnd *)(**(code **)(*(int *)pCVar1 + 0x7c))();
    }
  }
  *(void **)(this + 0x4c) = param_3;
  iVar2 = CWnd::CreateDlgIndirect((CWnd *)this,param_1,param_2,param_4);
  return iVar2;
}


