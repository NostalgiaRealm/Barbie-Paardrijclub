
/* ==== CStatusBar::OnNcCalcSize @ 0042392a ==== 
 * signature: void __thiscall OnNcCalcSize(CStatusBar * this, int param_1, tagNCCALCSIZE_PARAMS * param_2)
 * body: 0042392a-0042396d
 * note: Library Function - Single Match  protected: void __thiscall CStatusBar::OnNcCalcSize(int,struct tagNCCALCSIZE_PARAMS *)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    protected: void __thiscall CStatusBar::OnNcCalcSize(int,struct tagNCCALCSIZE_PARAMS *)
   
   Library: Visual Studio 1998 Release */

void __thiscall CStatusBar::OnNcCalcSize(CStatusBar *this,int param_1,tagNCCALCSIZE_PARAMS *param_2)

{
  tagRECT local_14;
  
  SetRectEmpty(&local_14);
  CControlBar::CalcInsideRect((CControlBar *)this,(CRect *)&local_14,1);
  *(int *)param_2 = *(int *)param_2 + local_14.left;
  *(int *)(param_2 + 8) = *(int *)(param_2 + 8) + local_14.right;
  *(int *)(param_2 + 0xc) = *(int *)(param_2 + 0xc) + local_14.bottom;
  *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + local_14.top + -2;
  return;
}


