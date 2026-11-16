
/* ==== CDockBar::OnNcCalcSize @ 00427889 ==== 
 * signature: void __thiscall OnNcCalcSize(CDockBar * this, int param_1, tagNCCALCSIZE_PARAMS * param_2)
 * body: 00427889-004278d0
 * note: Library Function - Single Match  protected: void __thiscall CDockBar::OnNcCalcSize(int,struct tagNCCALCSIZE_PARAMS *)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    protected: void __thiscall CDockBar::OnNcCalcSize(int,struct tagNCCALCSIZE_PARAMS *)
   
   Library: Visual Studio 1998 Release */

void __thiscall CDockBar::OnNcCalcSize(CDockBar *this,int param_1,tagNCCALCSIZE_PARAMS *param_2)

{
  tagRECT local_14;
  
  SetRectEmpty(&local_14);
  CControlBar::CalcInsideRect((CControlBar *)this,(CRect *)&local_14,*(uint *)(this + 100) & 0xa000)
  ;
  *(int *)param_2 = *(int *)param_2 + local_14.left;
  *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + local_14.top;
  *(int *)(param_2 + 0xc) = *(int *)(param_2 + 0xc) + local_14.bottom;
  *(int *)(param_2 + 8) = *(int *)(param_2 + 8) + local_14.right;
  return;
}


