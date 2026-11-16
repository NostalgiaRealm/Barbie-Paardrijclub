
/* ==== CFormView::HandleInitDialog @ 004216db ==== 
 * signature: long __thiscall HandleInitDialog(CFormView * this, uint param_1, long param_2)
 * body: 004216db-00421711
 * note: Library Function - Single Match  protected: long __thiscall CFormView::HandleInitDialog(unsigned int,long)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    protected: long __thiscall CFormView::HandleInitDialog(unsigned int,long)
   
   Library: Visual Studio 1998 Release */

long __thiscall CFormView::HandleInitDialog(CFormView *this,uint param_1,long param_2)

{
  AFX_MODULE_STATE *pAVar1;
  
  CWnd::Default((CWnd *)this);
  pAVar1 = AfxGetModuleState();
  if ((*(int **)(pAVar1 + 0x1038) != (int *)0x0) && (*(int *)(this + 0x78) != 0)) {
    (**(code **)(**(int **)(pAVar1 + 0x1038) + 0x20))
              (this,*(undefined4 *)(this + 0x6c),*(int *)(this + 0x78));
  }
  return 0;
}


