
/* ==== CScrollView::OnHScroll @ 00422630 ==== 
 * signature: void __thiscall OnHScroll(CScrollView * this, uint param_1, uint param_2, CScrollBar * param_3)
 * body: 00422630-00422678
 * note: Library Function - Single Match  public: void __thiscall CScrollView::OnHScroll(unsigned int,unsigned int,class CScrollBar *)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: void __thiscall CScrollView::OnHScroll(unsigned int,unsigned int,class CScrollBar *)
   
   Library: Visual Studio 1998 Release */

void __thiscall
CScrollView::OnHScroll(CScrollView *this,uint param_1,uint param_2,CScrollBar *param_3)

{
  int iVar1;
  CScrollBar *pCVar2;
  undefined1 unaff_retaddr;
  
  if ((param_3 != (CScrollBar *)0x0) &&
     (iVar1 = CWnd::SendChildNotifyLastMsg((CWnd *)param_3,(long *)0x0), iVar1 != 0)) {
    return;
  }
  iVar1 = *(int *)this;
  pCVar2 = (CScrollBar *)(**(code **)(iVar1 + 0x70))(0);
  if (pCVar2 == param_3) {
    (**(code **)(iVar1 + 0xc4))(CONCAT11(0xff,unaff_retaddr),param_1,1);
  }
  return;
}


