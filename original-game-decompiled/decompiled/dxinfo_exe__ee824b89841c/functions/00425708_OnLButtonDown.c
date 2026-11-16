
/* ==== CControlBar::OnLButtonDown @ 00425708 ==== 
 * signature: void __thiscall OnLButtonDown(CControlBar * this, uint param_1, CPoint param_2)
 * body: 00425708-0042574d
 * note: Library Function - Single Match  public: void __thiscall CControlBar::OnLButtonDown(unsigned int,class CPoint)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: void __thiscall CControlBar::OnLButtonDown(unsigned int,class CPoint)
   
   Library: Visual Studio 1998 Release */

void __thiscall
CControlBar::OnLButtonDown(CControlBar *this,undefined4 param_1,LONG param_3,LONG param_4)

{
  int iVar1;
  
  if ((*(int *)(this + 0x70) != 0) &&
     (iVar1 = (**(code **)(*(int *)this + 0x6c))(param_3,param_4,0), iVar1 == -1)) {
    ClientToScreen(*(HWND *)(this + 0x1c),(LPPOINT)&param_3);
    (**(code **)**(undefined4 **)(this + 0x74))(param_3,param_4);
    return;
  }
  CWnd::Default((CWnd *)this);
  return;
}


