
/* ==== CScrollView::OnVScroll @ 00422679 ==== 
 * signature: void __thiscall OnVScroll(CScrollView * this, uint param_1, uint param_2, CScrollBar * param_3)
 * body: 00422679-004226c2
 * note: Library Function - Single Match  public: void __thiscall CScrollView::OnVScroll(unsigned int,unsigned int,class CScrollBar *)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: void __thiscall CScrollView::OnVScroll(unsigned int,unsigned int,class CScrollBar *)
   
   Library: Visual Studio 1998 Release */

void __thiscall
CScrollView::OnVScroll(CScrollView *this,uint param_1,uint param_2,CScrollBar *param_3)

{
  int iVar1;
  CScrollBar *pCVar2;
  byte unaff_retaddr;
  
  if ((param_3 != (CScrollBar *)0x0) &&
     (iVar1 = CWnd::SendChildNotifyLastMsg((CWnd *)param_3,(long *)0x0), iVar1 != 0)) {
    return;
  }
  iVar1 = *(int *)this;
  pCVar2 = (CScrollBar *)(**(code **)(iVar1 + 0x70))(1);
  if (pCVar2 == param_3) {
    (**(code **)(iVar1 + 0xc4))(CONCAT31((uint3)unaff_retaddr,0xff),param_1,1);
  }
  return;
}


