
/* ==== CStatusBar::CalcInsideRect @ 0042d76f ==== 
 * signature: void __thiscall CalcInsideRect(CStatusBar * this, CRect * param_1, int param_2)
 * body: 0042d76f-0042d7e0
 * note: Library Function - Single Match  public: void __thiscall CStatusBar::CalcInsideRect(class CRect &,int)const   Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: void __thiscall CStatusBar::CalcInsideRect(class CRect &,int)const 
   
   Library: Visual Studio 1998 Release */

void __thiscall CStatusBar::CalcInsideRect(CStatusBar *this,CRect *param_1,int param_2)

{
  ulong uVar1;
  HWND hWnd;
  BOOL BVar2;
  int iVar3;
  int iVar4;
  int local_10 [3];
  
  CControlBar::CalcInsideRect((CControlBar *)this,param_1,param_2);
  uVar1 = CWnd::GetExStyle((CWnd *)this);
  if ((uVar1 & 0x100) != 0) {
    hWnd = GetParent(*(HWND *)(this + 0x1c));
    BVar2 = IsZoomed(hWnd);
    if (BVar2 == 0) {
      (**(code **)(*(int *)this + 0xa8))(0x407,0,local_10);
      iVar3 = GetSystemMetrics(5);
      iVar4 = GetSystemMetrics(2);
      *(int *)(param_1 + 8) = *(int *)(param_1 + 8) - (iVar3 * 2 + iVar4 + local_10[0]);
    }
  }
  return;
}


