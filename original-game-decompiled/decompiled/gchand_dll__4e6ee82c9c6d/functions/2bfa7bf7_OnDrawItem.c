
/* ==== CWnd::OnDrawItem @ 2bfa7bf7 ==== 
 * signature: void __thiscall OnDrawItem(CWnd * this, int param_1, tagDRAWITEMSTRUCT * param_2)
 * body: 2bfa7bf7-2bfa7c33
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
    piVar1 = FUN_2bfa9fc9(*(void **)(param_2 + 0x14));
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x14))(param_2);
      return;
    }
  }
  else {
    iVar2 = FUN_2bfa8ac1();
    if (iVar2 != 0) {
      return;
    }
  }
  FUN_2bfa702a((int *)this);
  return;
}


