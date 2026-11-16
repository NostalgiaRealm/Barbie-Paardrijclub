
/* ==== CMiniDockFrameWnd::OnNcLButtonDown @ 00427e1e ==== 
 * signature: void __thiscall OnNcLButtonDown(CMiniDockFrameWnd * this, uint param_1, CPoint param_2)
 * body: 00427e1e-00427ec5
 * note: Library Function - Single Match  public: void __thiscall CMiniDockFrameWnd::OnNcLButtonDown(unsigned int,class CPoint)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: void __thiscall CMiniDockFrameWnd::OnNcLButtonDown(unsigned int,class CPoint)
   
   Library: Visual Studio 1998 Release */

void __thiscall
CMiniDockFrameWnd::OnNcLButtonDown
          (CMiniDockFrameWnd *this,uint param_1,undefined4 param_3,undefined4 param_4)

{
  CControlBar *pCVar1;
  int iVar2;
  
  if (param_1 == 2) {
    FUN_00419384((CWnd *)this);
    if (((byte)this[0x130] & 0x40) == 0) {
      pCVar1 = (CControlBar *)0x0;
      iVar2 = 1;
      do {
        if (*(int *)(this + 0x150) <= iVar2) break;
        pCVar1 = CDockBar::GetDockedControlBar((CDockBar *)(this + 0xcc),iVar2);
        iVar2 = iVar2 + 1;
      } while (pCVar1 == (CControlBar *)0x0);
      (**(code **)**(undefined4 **)(pCVar1 + 0x74))(param_3,param_4);
      return;
    }
  }
  else if ((9 < param_1) && (param_1 < 0x12)) {
    FUN_00419384((CWnd *)this);
    pCVar1 = (CControlBar *)0x0;
    iVar2 = 1;
    do {
      if (*(int *)(this + 0x150) <= iVar2) break;
      pCVar1 = CDockBar::GetDockedControlBar((CDockBar *)(this + 0xcc),iVar2);
      iVar2 = iVar2 + 1;
    } while (pCVar1 == (CControlBar *)0x0);
    (**(code **)(**(int **)(pCVar1 + 0x74) + 4))(param_1,param_3,param_4);
    return;
  }
  CMiniFrameWnd::OnNcLButtonDown((CMiniFrameWnd *)this,param_1,param_3,param_4);
  return;
}


