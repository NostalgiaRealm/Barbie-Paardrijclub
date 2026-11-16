
/* ==== FUN_0042af99 @ 0042af99 ==== 
 * signature: undefined __thiscall FUN_0042af99(void * this, undefined4 param_1, int param_2, int param_3)
 * body: 0042af99-0042aff6
 */

void __thiscall FUN_0042af99(void *this,undefined4 param_1,int param_2,int param_3)

{
  uint uVar1;
  
  if (*(int *)((int)this + 0xbc) == 0) {
    CWnd::Default(this);
  }
  else {
    ReleaseCapture();
    *(int *)((int)this + 0xbc) = 0;
    ClientToScreen(*(HWND *)((int)this + 0x1c),(LPPOINT)&param_2);
    uVar1 = FUN_0042ab3b(this,param_2,param_3);
    if (uVar1 == 3) {
      CMiniFrameWnd::InvertSysMenu(this);
      SendMessageA(*(HWND *)((int)this + 0x1c),0x10,0,0);
    }
  }
  return;
}


