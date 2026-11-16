
/* ==== CDockContext::EndDrag @ 00426127 ==== 
 * signature: void __thiscall EndDrag(CDockContext * this)
 * body: 00426127-0042626a
 * note: Library Function - Single Match  public: void __thiscall CDockContext::EndDrag(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: void __thiscall CDockContext::EndDrag(void)
   
   Library: Visual Studio 1998 Release */

void __thiscall CDockContext::EndDrag(CDockContext *this)

{
  uint uVar1;
  CDockContext *pCVar2;
  RECT local_20;
  CDockBar *local_10;
  undefined4 local_c;
  CDockBar *local_8;
  
  CancelLoop(this);
  if (*(ulong *)(this + 0x74) == 0) {
    uVar1 = *(uint *)(this + 0x78);
    if ((((uVar1 & 4) == 0) && (((uVar1 & 0xa000) == 0 || (*(int *)(this + 0x7c) != 0)))) &&
       (((uVar1 & 0x5000) == 0 || (*(int *)(this + 0x7c) == 0)))) {
      local_8 = *(CDockBar **)(this + 0x5c);
      uVar1 = (uint)CONCAT11(0x10,(byte)*(undefined4 *)(this + 0x70) & 0x40);
      local_c = *(undefined4 *)(this + 0x58);
      *(uint *)(this + 0xa4) = uVar1;
      *(undefined4 *)(this + 0xa8) = local_c;
      *(CDockBar **)(this + 0xac) = local_8;
    }
    else {
      local_8 = *(CDockBar **)(this + 0x4c);
      uVar1 = (uint)CONCAT11(0x20,(byte)*(undefined4 *)(this + 0x70) & 0x40);
      local_c = *(undefined4 *)(this + 0x48);
      *(uint *)(this + 0xa4) = uVar1;
      *(undefined4 *)(this + 0xa8) = local_c;
      *(CDockBar **)(this + 0xac) = local_8;
    }
    CFrameWnd::FloatControlBar
              (*(CFrameWnd **)(this + 0x6c),*(undefined4 *)(this + 0x68),local_c,local_8,uVar1);
  }
  else {
    pCVar2 = this + 0x38;
    local_10 = GetDockBar(this,*(ulong *)(this + 0x74));
    if (((byte)this[0x75] & 0x50) == 0) {
      pCVar2 = this + 0x28;
    }
    local_20.left = *(LONG *)pCVar2;
    local_20.top = *(LONG *)(pCVar2 + 4);
    local_20.right = *(LONG *)(pCVar2 + 8);
    local_20.bottom = *(LONG *)(pCVar2 + 0xc);
    local_8 = local_10 + 0x1c;
    uVar1 = GetDlgCtrlID(*(HWND *)local_8);
    uVar1 = uVar1 & 0xffff;
    if ((0xe81a < uVar1) && (uVar1 < 0xe81f)) {
      *(uint *)(this + 0x90) = uVar1;
      ((LPPOINT)(this + 0x94))->x = local_20.left;
      *(LONG *)(this + 0x98) = local_20.top;
      *(LONG *)(this + 0x9c) = local_20.right;
      *(LONG *)(this + 0xa0) = local_20.bottom;
      ScreenToClient(*(HWND *)local_8,(LPPOINT)(this + 0x94));
      ScreenToClient(*(HWND *)local_8,(LPPOINT)(this + 0x9c));
    }
    FUN_0042bac7(*(void **)(this + 0x6c),*(CWnd **)(this + 0x68),(CControlBar *)local_10,&local_20);
    (**(code **)(**(int **)(this + 0x6c) + 0xd0))(1);
  }
  return;
}


