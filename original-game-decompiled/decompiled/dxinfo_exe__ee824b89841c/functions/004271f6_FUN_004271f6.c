
/* ==== FUN_004271f6 @ 004271f6 ==== 
 * signature: undefined4 __thiscall FUN_004271f6(void * this, CControlBar * param_1, int param_2, int param_3)
 * body: 004271f6-004272f9
 */

undefined4 __thiscall FUN_004271f6(void *this,CControlBar *param_1,int param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  CFrameWnd *this_00;
  
  iVar1 = CDockBar::FindBar(this,param_1,param_2);
  if (param_3 == 0) {
    RemoveAt((void *)((int)this + 0x7c),iVar1,1);
    piVar2 = (int *)(iVar1 * 4 + *(int *)((int)this + 0x80));
    if ((piVar2[-1] == 0) && (*piVar2 == 0)) {
      RemoveAt((void *)((int)this + 0x7c),iVar1,1);
    }
    FUN_0042719c(this,(int)param_1);
  }
  else {
    iVar4 = *(int *)((int)this + 0x80);
    uVar3 = GetDlgCtrlID(*(HWND *)(param_1 + 0x1c));
    *(uint *)(iVar4 + iVar1 * 4) = uVar3 & 0xffff;
    iVar4 = CDockBar::FindBar(this,*(CControlBar **)(*(int *)((int)this + 0x80) + iVar1 * 4),iVar1);
    if (0 < iVar4) {
      RemoveAt((void *)((int)this + 0x7c),iVar1,1);
      piVar2 = (int *)(*(int *)((int)this + 0x80) + iVar1 * 4);
      if ((piVar2[-1] == 0) && (*piVar2 == 0)) {
        RemoveAt((void *)((int)this + 0x7c),iVar1,1);
      }
    }
  }
  if (*(int *)(param_1 + 0x74) != 0) {
    this_00 = CControlBar::GetDockingFrame(this);
    if ((*(int *)((int)this + 0x78) == 0) ||
       (iVar1 = (**(code **)(*(int *)this + 0xe8))(), iVar1 != 0)) {
      this_00[0xb8] = (CFrameWnd)((byte)this_00[0xb8] | 0xc);
    }
    else {
      iVar1 = FUN_00426cee(this);
      if (iVar1 == 0) {
        (**(code **)(*(int *)this_00 + 0x60))();
        return 1;
      }
      CWnd::ShowWindow((CWnd *)this_00,0);
    }
  }
  return 0;
}


