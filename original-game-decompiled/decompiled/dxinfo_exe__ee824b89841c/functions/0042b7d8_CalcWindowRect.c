
/* ==== CMiniFrameWnd::CalcWindowRect @ 0042b7d8 ==== 
 * signature: void __thiscall CalcWindowRect(CMiniFrameWnd * this, tagRECT * param_1, uint param_2)
 * body: 0042b7d8-0042b845
 * note: Library Function - Single Match  public: virtual void __thiscall CMiniFrameWnd::CalcWindowRect(struct tagRECT *,unsigned int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: virtual void __thiscall CMiniFrameWnd::CalcWindowRect(struct tagRECT *,unsigned int)
   
   Library: Visual Studio 1998 Release */

void __thiscall CMiniFrameWnd::CalcWindowRect(CMiniFrameWnd *this,tagRECT *param_1,uint param_2)

{
  ulong uVar1;
  int dy;
  int iVar2;
  
  if (DAT_0044010c == 0) {
    uVar1 = CWnd::GetExStyle((CWnd *)this);
    if ((uVar1 & 0x40600) == 0) {
      dy = GetSystemMetrics(6);
      iVar2 = 5;
    }
    else {
      dy = GetSystemMetrics(0x21);
      iVar2 = 0x20;
    }
    iVar2 = GetSystemMetrics(iVar2);
    InflateRect(param_1,iVar2,dy);
    if ((uVar1 & 0xc00000) != 0) {
      param_1->top = param_1->top - DAT_00440354;
    }
  }
  else {
    CWnd::CalcWindowRect((CWnd *)this,param_1,param_2);
  }
  return;
}


