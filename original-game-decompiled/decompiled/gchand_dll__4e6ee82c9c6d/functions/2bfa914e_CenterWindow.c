
/* ==== CWnd::CenterWindow @ 2bfa914e ==== 
 * signature: void __thiscall CenterWindow(CWnd * this, CWnd * param_1)
 * body: 2bfa914e-2bfa92c9
 * note: Library Function - Single Match  public: void __thiscall CWnd::CenterWindow(class CWnd *)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: void __thiscall CWnd::CenterWindow(class CWnd *)
   
   Library: Visual Studio 1998 Release */

void __thiscall CWnd::CenterWindow(CWnd *this,CWnd *param_1)

{
  int iVar1;
  ulong uVar2;
  HWND hWnd;
  HWND pHVar3;
  uint uVar4;
  int iVar5;
  tagRECT local_34;
  tagRECT local_24;
  tagRECT local_14;
  
  uVar2 = GetExStyle(this);
  if (param_1 == (CWnd *)0x0) {
    if ((uVar2 & 0x40000000) == 0) {
      hWnd = GetWindow(*(HWND *)(this + 0x1c),4);
    }
    else {
      hWnd = GetParent(*(HWND *)(this + 0x1c));
    }
    if ((hWnd != (HWND)0x0) && (pHVar3 = (HWND)SendMessageA(hWnd,0x36b,0,0), pHVar3 != (HWND)0x0)) {
      hWnd = pHVar3;
    }
  }
  else {
    hWnd = *(HWND *)(param_1 + 0x1c);
  }
  GetWindowRect(*(HWND *)(this + 0x1c),&local_14);
  if ((uVar2 & 0x40000000) == 0) {
    if ((hWnd != (HWND)0x0) &&
       ((uVar4 = GetWindowLongA(hWnd,-0x10), (uVar4 & 0x10000000) == 0 ||
        ((uVar4 & 0x20000000) != 0)))) {
      hWnd = (HWND)0x0;
    }
    SystemParametersInfoA(0x30,0,&local_24,0);
    if (hWnd == (HWND)0x0) {
      local_34.left = local_24.left;
      local_34.top = local_24.top;
      local_34.right = local_24.right;
      local_34.bottom = local_24.bottom;
    }
    else {
      GetWindowRect(hWnd,&local_34);
    }
  }
  else {
    pHVar3 = GetParent(*(HWND *)(this + 0x1c));
    GetClientRect(pHVar3,&local_24);
    GetClientRect(hWnd,&local_34);
    MapWindowPoints(hWnd,pHVar3,(LPPOINT)&local_34,2);
  }
  iVar5 = (local_34.right + local_34.left) / 2 + (local_14.left - local_14.right) / 2;
  iVar1 = (local_34.top + local_34.bottom) / 2 + (local_14.top - local_14.bottom) / 2;
  if ((local_24.left <= iVar5) &&
     (local_24.left = iVar5, local_24.right < (local_14.right - local_14.left) + iVar5)) {
    local_24.left = (local_24.right - local_14.right) + local_14.left;
  }
  if ((local_24.top <= iVar1) &&
     (local_24.top = iVar1, local_24.bottom < (local_14.bottom - local_14.top) + iVar1)) {
    local_24.top = (local_24.bottom - local_14.bottom) + local_14.top;
  }
  SetWindowPos(this,(CWnd *)0x0,local_24.left,local_24.top,-1,-1,0x15);
  return;
}


