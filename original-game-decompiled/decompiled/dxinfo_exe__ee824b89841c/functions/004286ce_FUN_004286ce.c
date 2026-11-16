
/* ==== FUN_004286ce @ 004286ce ==== 
 * signature: undefined __thiscall FUN_004286ce(void * this, uint param_1)
 * body: 004286ce-00428780
 */

void __thiscall FUN_004286ce(void *this,uint param_1)

{
  ulong uVar1;
  CFrameWnd *this_00;
  int iVar2;
  HWND hWnd;
  HWND__ *hWnd_00;
  UINT uCmd;
  
  uVar1 = CWnd::GetExStyle(this);
  this_00 = this;
  if ((uVar1 & 0x40000000) == 0) {
    this_00 = CWnd::GetTopLevelFrame(this);
  }
  if ((param_1 & 0xc) != 0) {
    iVar2 = CWnd::IsWindowEnabled((CWnd *)this_00);
    if ((((param_1 & 8) == 0) && (iVar2 != 0)) && (this_00 != this)) {
      *(byte *)((int)this + 0x25) = *(byte *)((int)this + 0x25) | 2;
      SendMessageA(*(HWND *)(this_00 + 0x1c),0x86,1,0);
      *(byte *)((int)this + 0x25) = *(byte *)((int)this + 0x25) & 0xfd;
    }
    else {
      SendMessageA(*(HWND *)(this_00 + 0x1c),0x86,0,0);
    }
  }
  uCmd = 5;
  hWnd = GetDesktopWindow();
  for (hWnd_00 = GetWindow(hWnd,uCmd); hWnd_00 != (HWND__ *)0x0; hWnd_00 = GetWindow(hWnd_00,2)) {
    iVar2 = AfxIsDescendant(*(HWND__ **)(this_00 + 0x1c),hWnd_00);
    if (iVar2 != 0) {
      SendMessageA(hWnd_00,0x36d,param_1,0);
    }
  }
  return;
}


