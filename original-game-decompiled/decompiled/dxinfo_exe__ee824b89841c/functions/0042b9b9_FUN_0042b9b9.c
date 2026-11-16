
/* ==== FUN_0042b9b9 @ 0042b9b9 ==== 
 * signature: undefined4 __thiscall FUN_0042b9b9(void * this, uint param_1)
 * body: 0042b9b9-0042ba67
 */

undefined4 __thiscall FUN_0042b9b9(void *this,uint param_1)

{
  ulong uVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  uVar1 = CWnd::GetExStyle(this);
  if (((uVar1 & 0x100) != 0) && ((param_1 & 0x40) != 0)) {
    uVar2 = 1;
  }
  if ((param_1 & 3) != 0) {
    CWnd::SetWindowPos(this,(CWnd *)0x0,0,0,0,0,(-(uint)((param_1 & 1) == 0) & 0x40) + 0x40 | 0x17);
  }
  if ((param_1 & 0x30) != 0) {
    CWnd::EnableWindow(this,(param_1 & 0x10) >> 4);
  }
  if ((param_1 & 0xc) != 0) {
    uVar1 = CWnd::GetExStyle(this);
    if ((uVar1 & 0x100) != 0) {
      CWnd::ModifyStyle(this,0x100,0,0);
      SendMessageA(*(HWND *)((int)this + 0x1c),0x86,(param_1 & 4) >> 2,0);
      CWnd::ModifyStyle(this,0,0x100,0);
    }
  }
  return uVar2;
}


