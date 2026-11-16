
/* ==== CScrollView::GetScrollBarState @ 00422353 ==== 
 * signature: void __thiscall GetScrollBarState(CScrollView * this, CSize param_1, CSize * param_2, CSize * param_3, CPoint * param_4, int param_5)
 * body: 00422353-00422421
 * note: Library Function - Single Match  protected: void __thiscall CScrollView::GetScrollBarState(class CSize,class CSize &,class CSize &,class CPoint &,int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    protected: void __thiscall CScrollView::GetScrollBarState(class CSize,class CSize &,class CSize
   &,class CPoint &,int)
   
   Library: Visual Studio 1998 Release */

void __thiscall
CScrollView::GetScrollBarState
          (CScrollView *this,int param_2,int param_3,uint *param_4,int *param_5,int *param_6,
          int param_7)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  int local_14;
  int local_10;
  int local_c [2];
  
  GetScrollBarSizes(this,(CSize *)&local_14);
  local_c[0] = *(int *)(this + 0x4c) - param_2;
  iVar1 = *(int *)(this + 0x50);
  *param_5 = local_c[0];
  param_5[1] = iVar1 - param_3;
  piVar2 = FUN_0042217f(this,local_c);
  iVar1 = piVar2[1];
  *param_6 = *piVar2;
  param_6[1] = iVar1;
  uVar3 = (uint)(0 < *param_5);
  if (uVar3 == 0) {
    *param_6 = 0;
  }
  else if (param_7 != 0) {
    param_5[1] = param_5[1] + local_10;
  }
  piVar2 = param_5 + 1;
  uVar4 = (uint)(0 < *piVar2);
  if (uVar4 == 0) {
    param_6[1] = 0;
  }
  else if (param_7 != 0) {
    *param_5 = *param_5 + local_14;
  }
  if (((uVar4 != 0) && (uVar3 == 0)) && (0 < *param_5)) {
    uVar3 = 1;
    *piVar2 = *piVar2 + local_10;
  }
  iVar1 = *param_5;
  if ((0 < iVar1) && (iVar1 <= *param_6)) {
    *param_6 = iVar1;
  }
  iVar1 = *piVar2;
  if ((0 < iVar1) && (iVar1 <= param_6[1])) {
    param_6[1] = iVar1;
  }
  *param_4 = uVar3;
  param_4[1] = uVar4;
  return;
}


