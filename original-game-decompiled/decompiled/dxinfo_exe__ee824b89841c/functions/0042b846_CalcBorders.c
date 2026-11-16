
/* ==== CMiniFrameWnd::CalcBorders @ 0042b846 ==== 
 * signature: void __stdcall CalcBorders(tagRECT * param_1, ulong param_2, ulong param_3)
 * body: 0042b846-0042b8b7
 * note: Library Function - Single Match  public: static void __stdcall CMiniFrameWnd::CalcBorders(struct tagRECT *,unsigned long,unsigned long)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: static void __stdcall CMiniFrameWnd::CalcBorders(struct tagRECT *,unsigned long,unsigned
   long)
   
   Library: Visual Studio 1998 Release */

void CMiniFrameWnd::CalcBorders(tagRECT *param_1,ulong param_2,ulong param_3)

{
  int dy;
  int iVar1;
  
  if (DAT_0044010c == 0) {
    if ((param_2 & 0x40600) == 0) {
      dy = GetSystemMetrics(6);
      iVar1 = 5;
    }
    else {
      dy = GetSystemMetrics(0x21);
      iVar1 = 0x20;
    }
    iVar1 = GetSystemMetrics(iVar1);
    InflateRect(param_1,iVar1,dy);
    if ((param_2 & 0xc00000) != 0) {
      Initialize();
      param_1->top = param_1->top - DAT_00440354;
    }
  }
  else {
    AdjustWindowRectEx(param_1,param_2,0,0x188);
  }
  return;
}


