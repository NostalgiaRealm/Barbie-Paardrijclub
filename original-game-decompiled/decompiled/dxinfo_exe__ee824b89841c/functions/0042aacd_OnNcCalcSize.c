
/* ==== CMiniFrameWnd::OnNcCalcSize @ 0042aacd ==== 
 * signature: void __thiscall OnNcCalcSize(CMiniFrameWnd * this, int param_1, tagNCCALCSIZE_PARAMS * param_2)
 * body: 0042aacd-0042ab3a
 * note: Library Function - Single Match  public: void __thiscall CMiniFrameWnd::OnNcCalcSize(int,struct tagNCCALCSIZE_PARAMS *)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: void __thiscall CMiniFrameWnd::OnNcCalcSize(int,struct tagNCCALCSIZE_PARAMS *)
   
   Library: Visual Studio 1998 Release */

void __thiscall
CMiniFrameWnd::OnNcCalcSize(CMiniFrameWnd *this,int param_1,tagNCCALCSIZE_PARAMS *param_2)

{
  ulong uVar1;
  int iVar2;
  int iVar3;
  
  if (DAT_0044010c == 0) {
    uVar1 = CWnd::GetExStyle((CWnd *)this);
    if ((uVar1 & 0x40600) == 0) {
      iVar2 = GetSystemMetrics(6);
      iVar3 = 5;
    }
    else {
      iVar2 = GetSystemMetrics(0x21);
      iVar3 = 0x20;
    }
    iVar2 = -iVar2;
    iVar3 = GetSystemMetrics(iVar3);
    InflateRect((LPRECT)param_2,-iVar3,iVar2);
    if ((uVar1 & 0xc00000) != 0) {
      *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + DAT_00440354;
    }
  }
  else {
    CWnd::Default((CWnd *)this);
  }
  return;
}


