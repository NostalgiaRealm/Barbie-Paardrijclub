
/* ==== CMiniFrameWnd::OnNcLButtonDown @ 0042aecf ==== 
 * signature: void __thiscall OnNcLButtonDown(CMiniFrameWnd * this, uint param_1, CPoint param_2)
 * body: 0042aecf-0042af15
 * note: Library Function - Single Match  public: void __thiscall CMiniFrameWnd::OnNcLButtonDown(unsigned int,class CPoint)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: void __thiscall CMiniFrameWnd::OnNcLButtonDown(unsigned int,class CPoint)
   
   Library: Visual Studio 1998 Release */

void __thiscall CMiniFrameWnd::OnNcLButtonDown(CMiniFrameWnd *this,int param_1)

{
  HWND pHVar1;
  
  if ((DAT_0044010c == 0) && (param_1 == 3)) {
    *(undefined4 *)(this + 0xbc) = 1;
    *(undefined4 *)(this + 0xc0) = 1;
    pHVar1 = SetCapture(*(HWND *)(this + 0x1c));
    CWnd::FromHandle(pHVar1);
    InvertSysMenu(this);
  }
  else {
    CWnd::Default((CWnd *)this);
  }
  return;
}


