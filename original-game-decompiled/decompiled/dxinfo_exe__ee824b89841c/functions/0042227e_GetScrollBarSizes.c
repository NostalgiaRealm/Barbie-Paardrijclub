
/* ==== CScrollView::GetScrollBarSizes @ 0042227e ==== 
 * signature: void __thiscall GetScrollBarSizes(CScrollView * this, CSize * param_1)
 * body: 0042227e-004222db
 * note: Library Function - Single Match  protected: void __thiscall CScrollView::GetScrollBarSizes(class CSize &)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    protected: void __thiscall CScrollView::GetScrollBarSizes(class CSize &)
   
   Library: Visual Studio 1998 Release */

void __thiscall CScrollView::GetScrollBarSizes(CScrollView *this,CSize *param_1)

{
  code *pcVar1;
  int iVar2;
  ulong uVar3;
  int iVar4;
  
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)param_1 = 0;
  uVar3 = CWnd::GetExStyle((CWnd *)this);
  pcVar1 = *(code **)(*(int *)this + 0x70);
  iVar4 = (*pcVar1)(1);
  iVar2 = DAT_004400a8;
  if (iVar4 == 0) {
    *(int *)param_1 = DAT_004400a8;
    if ((uVar3 & 0x800000) != 0) {
      *(int *)param_1 = iVar2 + -1;
    }
  }
  iVar4 = (*pcVar1)(0);
  iVar2 = DAT_004400ac;
  if (iVar4 == 0) {
    *(int *)(param_1 + 4) = DAT_004400ac;
    if ((uVar3 & 0x800000) != 0) {
      *(int *)(param_1 + 4) = iVar2 + -1;
    }
  }
  return;
}


