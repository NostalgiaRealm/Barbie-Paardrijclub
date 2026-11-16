
/* ==== FUN_0041a2ad @ 0041a2ad ==== 
 * signature: undefined __thiscall FUN_0041a2ad(void * this, int param_1)
 * body: 0041a2ad-0041a42a
 */

void __thiscall FUN_0041a2ad(void *this,int param_1)

{
  int iVar1;
  int iVar2;
  ulong uVar3;
  HWND hWnd;
  HWND pHVar4;
  uint uVar5;
  tagRECT local_38;
  tagRECT local_28;
  tagRECT local_18;
  int local_8;
  
  uVar3 = CWnd::GetExStyle(this);
  if (param_1 == 0) {
    if ((uVar3 & 0x40000000) == 0) {
      hWnd = GetWindow(*(HWND *)((int)this + 0x1c),4);
    }
    else {
      hWnd = GetParent(*(HWND *)((int)this + 0x1c));
    }
    if ((hWnd != (HWND)0x0) && (pHVar4 = (HWND)SendMessageA(hWnd,0x36b,0,0), pHVar4 != (HWND)0x0)) {
      hWnd = pHVar4;
    }
  }
  else {
    hWnd = *(HWND *)(param_1 + 0x1c);
  }
  GetWindowRect(*(HWND *)((int)this + 0x1c),&local_28);
  if ((uVar3 & 0x40000000) == 0) {
    if ((hWnd != (HWND)0x0) &&
       ((uVar5 = GetWindowLongA(hWnd,-0x10), (uVar5 & 0x10000000) == 0 ||
        ((uVar5 & 0x20000000) != 0)))) {
      hWnd = (HWND)0x0;
    }
    SystemParametersInfoA(0x30,0,&local_18,0);
    if (hWnd == (HWND)0x0) {
      local_38.left = local_18.left;
      local_38.top = local_18.top;
      local_38.right = local_18.right;
      local_38.bottom = local_18.bottom;
    }
    else {
      GetWindowRect(hWnd,&local_38);
    }
  }
  else {
    pHVar4 = GetParent(*(HWND *)((int)this + 0x1c));
    GetClientRect(pHVar4,&local_18);
    GetClientRect(hWnd,&local_38);
    MapWindowPoints(hWnd,pHVar4,(LPPOINT)&local_38,2);
  }
  local_8 = local_28.left - local_28.right;
  iVar1 = (local_38.right + local_38.left) / 2 + local_8 / 2;
  iVar2 = (local_38.top + local_38.bottom) / 2 + (local_28.top - local_28.bottom) / 2;
  if ((local_18.left <= iVar1) &&
     (local_18.left = iVar1, local_18.right < (local_28.right - local_28.left) + iVar1)) {
    local_18.left = local_8 + local_18.right;
  }
  if ((local_18.top <= iVar2) &&
     (local_18.top = iVar2, local_18.bottom < (local_28.bottom - local_28.top) + iVar2)) {
    local_18.top = local_18.bottom + (local_28.top - local_28.bottom);
  }
  CWnd::SetWindowPos(this,(CWnd *)0x0,local_18.left,local_18.top,-1,-1,0x15);
  return;
}


