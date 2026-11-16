
/* ==== CDockContext::StartDrag @ 00425ce6 ==== 
 * signature: void __thiscall StartDrag(CDockContext * this, CPoint param_1)
 * body: 00425ce6-0042602e
 * note: Library Function - Single Match  public: virtual void __thiscall CDockContext::StartDrag(class CPoint)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: virtual void __thiscall CDockContext::StartDrag(class CPoint)
   
   Library: Visual Studio 1998 Release */

void __thiscall CDockContext::StartDrag(CDockContext *this,int param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  ulong uVar3;
  CDockContext *pCVar4;
  tagRECT local_44;
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  tagRECT local_14;
  
  pCVar4 = this + 0x68;
  *(undefined4 *)(this + 0x88) = 1;
  InitLoop(this);
  iVar1 = *(int *)pCVar4;
  if ((*(uint *)(iVar1 + 100) & 4) == 0) {
    if ((*(uint *)(iVar1 + 100) & 2) == 0) {
      GetWindowRect(*(HWND *)(iVar1 + 0x1c),&local_44);
      *(int *)(this + 4) = param_2;
      *(int *)(this + 8) = param_3;
      uVar2 = *(uint *)(this + 0x78);
      (**(code **)(**(int **)pCVar4 + 0xc4))
                (&local_34,0xffffffff,(-(uint)((uVar2 & 0xa000) == 0) & 0xfffffffa) + 0x10);
      if ((uVar2 & 0xa000) == 0) {
        *(LONG *)(this + 0x38) = local_44.left;
        *(LONG *)(this + 0x3c) = local_44.top;
        *(LONG *)(this + 0x40) = local_44.right;
        *(LONG *)(this + 0x44) = local_44.bottom;
        local_14.top = param_3 + (local_44.left - local_44.right) / 2;
        local_14.left = local_44.left;
        pCVar4 = this + 0x28;
        local_14.right = local_34 + local_44.left;
        local_14.bottom = local_14.top + local_30;
      }
      else {
        *(LONG *)(this + 0x28) = local_44.left;
        *(LONG *)(this + 0x2c) = local_44.top;
        *(LONG *)(this + 0x30) = local_44.right;
        *(LONG *)(this + 0x34) = local_44.bottom;
        local_14.left = (local_44.top - local_44.bottom) / 2 + param_2;
        pCVar4 = this + 0x38;
        local_14.right = local_14.left + local_34;
        local_14.top = local_44.top;
        local_14.bottom = local_30 + local_44.top;
      }
      *(LONG *)pCVar4 = local_14.left;
      *(LONG *)(pCVar4 + 4) = local_14.top;
      *(LONG *)(pCVar4 + 8) = local_14.right;
      *(LONG *)(pCVar4 + 0xc) = local_14.bottom;
      *(undefined4 *)(this + 0x48) = *(undefined4 *)(this + 0x28);
      *(undefined4 *)(this + 0x4c) = *(undefined4 *)(this + 0x2c);
      *(undefined4 *)(this + 0x50) = *(undefined4 *)(this + 0x30);
      *(undefined4 *)(this + 0x54) = *(undefined4 *)(this + 0x34);
      pCVar4 = this + 0x38;
    }
    else {
      GetWindowRect(*(HWND *)(iVar1 + 0x1c),&local_14);
      *(int *)(this + 4) = param_2;
      *(int *)(this + 8) = param_3;
      (**(code **)(**(int **)pCVar4 + 0xc4))(&local_44.right,0xffffffff,10);
      (**(code **)(**(int **)pCVar4 + 0xc4))(&local_34,0xffffffff,0x10);
      *(LONG *)(this + 0x28) = local_14.left;
      *(LONG *)(this + 0x2c) = local_14.top;
      *(LONG *)(this + 0x30) = local_14.left + local_44.right;
      *(LONG *)(this + 0x34) = local_14.top + local_44.bottom;
      *(LONG *)(this + 0x48) = local_14.left;
      *(LONG *)(this + 0x4c) = local_14.top;
      *(LONG *)(this + 0x50) = local_14.left + local_44.right;
      *(LONG *)(this + 0x54) = local_14.top + local_44.bottom;
      local_24 = local_14.left;
      local_1c = local_14.left + local_34;
      local_20 = local_14.top;
      local_18 = local_14.top + local_30;
      *(LONG *)(this + 0x38) = local_14.left;
      *(LONG *)(this + 0x3c) = local_14.top;
      *(LONG *)(this + 0x40) = local_14.left + local_34;
      *(LONG *)(this + 0x44) = local_14.top + local_30;
      pCVar4 = (CDockContext *)&local_24;
    }
  }
  else {
    GetWindowRect(*(HWND *)(iVar1 + 0x1c),&local_14);
    *(int *)(this + 4) = param_2;
    *(int *)(this + 8) = param_3;
    (**(code **)(**(int **)pCVar4 + 0xc4))(&local_44.right,0,10);
    (**(code **)(**(int **)pCVar4 + 0xc4))(&local_34,0,0x10);
    (**(code **)(**(int **)pCVar4 + 0xc4))(&local_2c,0,6);
    *(LONG *)(this + 0x28) = local_14.left;
    *(LONG *)(this + 0x2c) = local_14.top;
    *(LONG *)(this + 0x30) = local_44.right + local_14.left;
    *(LONG *)(this + 0x34) = local_44.bottom + local_14.top;
    *(LONG *)(this + 0x38) = local_14.left;
    *(LONG *)(this + 0x3c) = local_14.top;
    *(int *)(this + 0x40) = local_34 + local_14.left;
    *(int *)(this + 0x44) = local_30 + local_14.top;
    *(LONG *)(this + 0x48) = local_14.left;
    *(LONG *)(this + 0x4c) = local_14.top;
    *(int *)(this + 0x50) = local_2c + local_14.left;
    *(int *)(this + 0x54) = local_28 + local_14.top;
    local_24 = local_14.left;
    pCVar4 = (CDockContext *)&local_24;
    local_1c = local_2c + local_14.left;
    local_20 = local_14.top;
    local_18 = local_28 + local_14.top;
  }
  *(undefined4 *)(this + 0x58) = *(undefined4 *)pCVar4;
  *(undefined4 *)(this + 0x5c) = *(undefined4 *)(pCVar4 + 4);
  *(undefined4 *)(this + 0x60) = *(undefined4 *)(pCVar4 + 8);
  *(undefined4 *)(this + 100) = *(undefined4 *)(pCVar4 + 0xc);
  CMiniFrameWnd::CalcBorders((tagRECT *)(this + 0x48),0xc40000,0);
  CMiniFrameWnd::CalcBorders((tagRECT *)(this + 0x58),0xc40000,0);
  InflateRect((LPRECT)(this + 0x48),-DAT_004400b8,-DAT_004400bc);
  InflateRect((LPRECT)(this + 0x58),-DAT_004400b8,-DAT_004400bc);
  FUN_0042602f((LPRECT)(this + 0x28),param_2,param_3);
  FUN_0042602f((LPRECT)(this + 0x38),param_2,param_3);
  FUN_0042602f((LPRECT)(this + 0x48),param_2,param_3);
  FUN_0042602f((LPRECT)(this + 0x58),param_2,param_3);
  uVar3 = FUN_00426887((int)this);
  *(ulong *)(this + 0x74) = uVar3;
  Move(this,param_2,param_3);
  Track(this);
  return;
}


