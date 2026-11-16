
/* ==== FUN_00424fe5 @ 00424fe5 ==== 
 * signature: undefined4 __thiscall FUN_00424fe5(void * this, WPARAM param_1)
 * body: 00424fe5-0042508e
 */

undefined4 __thiscall FUN_00424fe5(void *this,WPARAM param_1)

{
  HWND__ *pHVar1;
  CWnd *pCVar2;
  _AFX_THREAD_STATE *p_Var3;
  
  pHVar1 = *(HWND__ **)((int)this + 0x20);
  if (pHVar1 == (HWND__ *)0x0) {
    pHVar1 = GetParent(*(HWND *)((int)this + 0x1c));
  }
  pCVar2 = CWnd::FromHandle(pHVar1);
  p_Var3 = AfxGetThreadState();
  if (param_1 == 0xffffffff) {
    *(undefined4 *)(p_Var3 + 0x104) = 0;
    if ((*(byte *)((int)this + 0x60) & 8) == 0) {
      KillTimer(*(HWND *)((int)this + 0x1c),0xe000);
      return 0;
    }
    SendMessageA(*(HWND *)(pCVar2 + 0x1c),0x375,0xe001,0);
    *(byte *)((int)this + 0x60) = *(byte *)((int)this + 0x60) & 0xf7;
  }
  else {
    if (((*(byte *)((int)this + 0x60) & 8) != 0) && (*(WPARAM *)(p_Var3 + 0x100) == param_1)) {
      return 0;
    }
    *(void **)(p_Var3 + 0x104) = this;
    SendMessageA(*(HWND *)(pCVar2 + 0x1c),0x362,param_1,0);
    *(byte *)((int)this + 0x60) = *(byte *)((int)this + 0x60) | 8;
    CControlBar::ResetTimer(this,0xe001,200);
  }
  return 1;
}


