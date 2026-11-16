
/* ==== CWnd::OnCompareItem @ 0041852a ==== 
 * signature: int __thiscall OnCompareItem(CWnd * this, int param_1, tagCOMPAREITEMSTRUCT * param_2)
 * body: 0041852a-00418558
 * note: Library Function - Single Match  protected: int __thiscall CWnd::OnCompareItem(int,struct tagCOMPAREITEMSTRUCT *)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    protected: int __thiscall CWnd::OnCompareItem(int,struct tagCOMPAREITEMSTRUCT *)
   
   Library: Visual Studio 1998 Release */

int __thiscall CWnd::OnCompareItem(CWnd *this,int param_1,tagCOMPAREITEMSTRUCT *param_2)

{
  int iVar1;
  int local_4;
  
  iVar1 = ReflectLastMsg(*(HWND__ **)(param_2 + 8),&local_4);
  if (iVar1 == 0) {
    local_4 = Default(this);
  }
  return local_4;
}


