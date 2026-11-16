
/* ==== CWnd::OnCompareItem @ 2bfdcc43 ==== 
 * signature: int __thiscall OnCompareItem(CWnd * this, int param_1, tagCOMPAREITEMSTRUCT * param_2)
 * body: 2bfdcc43-2bfdcc71
 * note: Library Function - Single Match  protected: int __thiscall CWnd::OnCompareItem(int,struct tagCOMPAREITEMSTRUCT *)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    protected: int __thiscall CWnd::OnCompareItem(int,struct tagCOMPAREITEMSTRUCT *)
   
   Library: Visual Studio 1998 Release */

int __thiscall CWnd::OnCompareItem(CWnd *this,int param_1,tagCOMPAREITEMSTRUCT *param_2)

{
  int iVar1;
  undefined4 local_4;
  
  iVar1 = FUN_2bfddad0();
  if (iVar1 == 0) {
    local_4 = FUN_2bfdc039((int *)this);
  }
  return local_4;
}


