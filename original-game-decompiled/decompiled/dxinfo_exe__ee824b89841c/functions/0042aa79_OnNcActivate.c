
/* ==== CMiniFrameWnd::OnNcActivate @ 0042aa79 ==== 
 * signature: int __thiscall OnNcActivate(CMiniFrameWnd * this, int param_1)
 * body: 0042aa79-0042aacc
 * note: Library Function - Single Match  public: int __thiscall CMiniFrameWnd::OnNcActivate(int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: int __thiscall CMiniFrameWnd::OnNcActivate(int)
   
   Library: Visual Studio 1998 Release */

int __thiscall CMiniFrameWnd::OnNcActivate(CMiniFrameWnd *this,int param_1)

{
  ulong uVar1;
  long lVar2;
  
  uVar1 = CWnd::GetExStyle((CWnd *)this);
  if ((uVar1 & 0x100) == 0) {
    if (DAT_0044010c != 0) {
      lVar2 = CWnd::Default((CWnd *)this);
      return lVar2;
    }
    if (*(int *)(this + 0xc4) != param_1) {
      *(int *)(this + 0xc4) = param_1;
      SendMessageA(*(HWND *)(this + 0x1c),0x85,0,0);
    }
  }
  else if (((byte)this[0x25] & 2) != 0) {
    return 0;
  }
  return 1;
}


