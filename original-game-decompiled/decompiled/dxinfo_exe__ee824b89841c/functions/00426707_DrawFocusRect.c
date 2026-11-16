
/* ==== CDockContext::DrawFocusRect @ 00426707 ==== 
 * signature: void __thiscall DrawFocusRect(CDockContext * this, int param_1)
 * body: 00426707-00426831
 * note: Library Function - Single Match  public: void __thiscall CDockContext::DrawFocusRect(int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: void __thiscall CDockContext::DrawFocusRect(int)
   
   Library: Visual Studio 1998 Release */

void __thiscall CDockContext::DrawFocusRect(CDockContext *this,int param_1)

{
  HGDIOBJ pvVar1;
  CDockContext *pCVar2;
  tagRECT local_28;
  CGdiObject *local_18;
  CGdiObject *local_14;
  CGdiObject *local_10;
  int local_c;
  int local_8;
  
  local_c = 1;
  local_8 = 1;
  pvVar1 = GetStockObject(0);
  local_18 = CGdiObject::FromHandle(pvVar1);
  local_10 = (CGdiObject *)CDC::GetHalftoneBrush();
  local_14 = local_18;
  if ((*(uint *)(this + 0x74) & 0xa000) == 0) {
    if ((*(uint *)(this + 0x74) & 0x5000) == 0) {
      local_c = GetSystemMetrics(0x20);
      local_c = local_c + -1;
      local_8 = GetSystemMetrics(0x21);
      local_8 = local_8 + -1;
      if ((((*(uint *)(this + 0x78) & 0xa000) == 0) || (*(int *)(this + 0x7c) != 0)) &&
         (((*(uint *)(this + 0x78) & 0x5000) == 0 || (*(int *)(this + 0x7c) == 0)))) {
        pCVar2 = this + 0x58;
      }
      else {
        pCVar2 = this + 0x48;
      }
      local_28.left = *(LONG *)pCVar2;
      local_28.top = *(LONG *)(pCVar2 + 4);
      local_28.right = *(LONG *)(pCVar2 + 8);
      local_28.bottom = *(LONG *)(pCVar2 + 0xc);
      local_14 = local_10;
    }
    else {
      local_28.left = *(LONG *)(this + 0x38);
      local_28.top = *(LONG *)(this + 0x3c);
      local_28.right = *(LONG *)(this + 0x40);
      local_28.bottom = *(LONG *)(this + 0x44);
    }
  }
  else {
    local_28.left = *(LONG *)(this + 0x28);
    local_28.top = *(LONG *)(this + 0x2c);
    local_28.right = *(LONG *)(this + 0x30);
    local_28.bottom = *(LONG *)(this + 0x34);
  }
  if (param_1 != 0) {
    local_8 = 0;
    local_c = 0;
  }
  if ((DAT_00440104 != 0) && ((*(uint *)(this + 0x74) & 0xf000) != 0)) {
    InflateRect(&local_28,-1,-1);
  }
  FUN_0042a267();
  *(LONG *)(this + 0xc) = local_28.left;
  *(LONG *)(this + 0x10) = local_28.top;
  *(LONG *)(this + 0x14) = local_28.right;
  *(LONG *)(this + 0x18) = local_28.bottom;
  *(int *)(this + 0x1c) = local_c;
  *(int *)(this + 0x20) = local_8;
  *(uint *)(this + 0x24) = (uint)(local_14 == local_10);
  return;
}


