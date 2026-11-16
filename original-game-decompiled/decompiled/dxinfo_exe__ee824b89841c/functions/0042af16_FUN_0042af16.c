
/* ==== FUN_0042af16 @ 0042af16 ==== 
 * signature: undefined __thiscall FUN_0042af16(void * this, undefined4 param_1, int param_2, int param_3)
 * body: 0042af16-0042af98
 */

void __thiscall FUN_0042af16(void *this,undefined4 param_1,int param_2,int param_3)

{
  uint *puVar1;
  HWND pHVar2;
  CWnd *pCVar3;
  uint uVar4;
  
  if (*(int *)((int)this + 0xbc) == 0) {
    CWnd::Default(this);
  }
  else {
    ClientToScreen(*(HWND *)((int)this + 0x1c),(LPPOINT)&param_2);
    pHVar2 = GetCapture();
    pCVar3 = CWnd::FromHandle(pHVar2);
    if (pCVar3 == this) {
      puVar1 = (uint *)((int)this + 0xc0);
      uVar4 = FUN_0042ab3b(this,param_2,param_3);
      if ((uint)(uVar4 == 3) != *puVar1) {
        *puVar1 = (uint)(*puVar1 == 0);
        CMiniFrameWnd::InvertSysMenu(this);
      }
    }
    else {
      *(int *)((int)this + 0xbc) = 0;
      SendMessageA(*(HWND *)((int)this + 0x1c),0x85,0,0);
    }
  }
  return;
}


