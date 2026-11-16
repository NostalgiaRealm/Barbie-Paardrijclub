
/* ==== FUN_0042799d @ 0042799d ==== 
 * signature: undefined __thiscall FUN_0042799d(void * this, int param_1)
 * body: 0042799d-004279df
 */

void __thiscall FUN_0042799d(void *this,int param_1)

{
  CControlBar *this_00;
  CFrameWnd *this_01;
  int iVar1;
  
  iVar1 = 0;
  if (0 < *(int *)((int)this + 0x84)) {
    do {
      this_00 = CDockBar::GetDockedControlBar(this,iVar1);
      if (this_00 != (CControlBar *)0x0) {
        this_01 = CControlBar::GetDockingFrame(this_00);
        CFrameWnd::ShowControlBar(this_01,this_00,param_1,1);
      }
      iVar1 = iVar1 + 1;
    } while (iVar1 < *(int *)((int)this + 0x84));
  }
  return;
}


