
/* ==== CControlBar::OnLButtonDblClk @ 0042574e ==== 
 * signature: void __thiscall OnLButtonDblClk(CControlBar * this, uint param_1, CPoint param_2)
 * body: 0042574e-00425780
 * note: Library Function - Single Match  public: void __thiscall CControlBar::OnLButtonDblClk(unsigned int,class CPoint)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: void __thiscall CControlBar::OnLButtonDblClk(unsigned int,class CPoint)
   
   Library: Visual Studio 1998 Release */

void __thiscall
CControlBar::OnLButtonDblClk
          (CControlBar *this,undefined4 param_1,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  if ((*(int *)(this + 0x70) != 0) &&
     (iVar1 = (**(code **)(*(int *)this + 0x6c))(param_3,param_4,0), iVar1 == -1)) {
    (**(code **)(**(int **)(this + 0x74) + 8))();
    return;
  }
  CWnd::Default((CWnd *)this);
  return;
}


