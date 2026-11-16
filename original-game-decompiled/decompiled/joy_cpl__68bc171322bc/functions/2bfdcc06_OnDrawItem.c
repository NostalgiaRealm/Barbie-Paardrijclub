
/* ==== CWnd::OnDrawItem @ 2bfdcc06 ==== 
 * signature: void __thiscall OnDrawItem(CWnd * this, int param_1, tagDRAWITEMSTRUCT * param_2)
 * body: 2bfdcc06-2bfdcc42
 * note: Library Function - Single Match  protected: void __thiscall CWnd::OnDrawItem(int,struct tagDRAWITEMSTRUCT *)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    protected: void __thiscall CWnd::OnDrawItem(int,struct tagDRAWITEMSTRUCT *)
   
   Library: Visual Studio 1998 Release */

void __thiscall CWnd::OnDrawItem(CWnd *this,int param_1,tagDRAWITEMSTRUCT *param_2)

{
  int *piVar1;
  int iVar2;
  
  if (*(int *)param_2 == 1) {
    piVar1 = FUN_2bfdf2ff(*(void **)(param_2 + 0x14));
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x14))(param_2);
      return;
    }
  }
  else {
    iVar2 = FUN_2bfddad0();
    if (iVar2 != 0) {
      return;
    }
  }
  FUN_2bfdc039((int *)this);
  return;
}


