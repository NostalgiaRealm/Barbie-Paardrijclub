
/* ==== CControlBar::OnSizeParent @ 004258cb ==== 
 * signature: long __thiscall OnSizeParent(CControlBar * this, uint param_1, long param_2)
 * body: 004258cb-00425a0e
 * note: Library Function - Single Match  public: long __thiscall CControlBar::OnSizeParent(unsigned int,long)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: long __thiscall CControlBar::OnSizeParent(unsigned int,long)
   
   Library: Visual Studio 1998 Release */

long __thiscall CControlBar::OnSizeParent(CControlBar *this,uint param_1,long param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  byte bVar4;
  bool bVar5;
  tagRECT local_1c;
  int local_c;
  int local_8;
  
  uVar1 = (**(code **)(*(int *)this + 0xd4))(param_2);
  if (((uVar1 & 0x10000000) != 0) && ((uVar1 & 0xf000) != 0)) {
    CopyRect(&local_1c,(RECT *)(param_2 + 4));
    iVar2 = local_1c.right - local_1c.left;
    iVar3 = local_1c.bottom - local_1c.top;
    bVar5 = *(int *)(param_2 + 0x1c) != 0;
    if (((*(uint *)(this + 100) & 4) == 0) || ((*(uint *)(this + 100) & 1) == 0)) {
      if ((uVar1 & 0xa000) == 0) {
        bVar4 = bVar5 | 0x10;
      }
      else {
        bVar4 = bVar5 | 10;
      }
    }
    else {
      bVar4 = bVar5 | 6;
    }
    (**(code **)(*(int *)this + 0xc4))(&local_c,0xffffffff,bVar4);
    if (iVar2 <= local_c) {
      local_c = iVar2;
    }
    if (iVar3 <= local_8) {
      local_8 = iVar3;
    }
    if ((uVar1 & 0xa000) == 0) {
      if ((uVar1 & 0x5000) != 0) {
        *(int *)(param_2 + 0x14) = *(int *)(param_2 + 0x14) + local_c;
        iVar2 = *(int *)(param_2 + 0x18);
        if (*(int *)(param_2 + 0x18) <= local_8) {
          iVar2 = local_8;
        }
        *(int *)(param_2 + 0x18) = iVar2;
        if ((uVar1 & 0x1000) == 0) {
          if ((uVar1 & 0x4000) != 0) {
            local_1c.left = local_1c.right - local_c;
            *(int *)(param_2 + 0xc) = *(int *)(param_2 + 0xc) - local_c;
          }
        }
        else {
          *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + local_c;
        }
      }
    }
    else {
      *(int *)(param_2 + 0x18) = *(int *)(param_2 + 0x18) + local_8;
      iVar2 = *(int *)(param_2 + 0x14);
      if (*(int *)(param_2 + 0x14) <= local_c) {
        iVar2 = local_c;
      }
      *(int *)(param_2 + 0x14) = iVar2;
      if ((uVar1 & 0x2000) == 0) {
        if ((uVar1 & 0x8000) != 0) {
          local_1c.top = local_1c.bottom - local_8;
          *(int *)(param_2 + 0x10) = *(int *)(param_2 + 0x10) - local_8;
        }
      }
      else {
        *(int *)(param_2 + 8) = *(int *)(param_2 + 8) + local_8;
      }
    }
    local_1c.right = local_c + local_1c.left;
    local_1c.bottom = local_8 + local_1c.top;
    if (*(int *)param_2 != 0) {
      AfxRepositionWindow((AFX_SIZEPARENTPARAMS *)param_2,*(HWND__ **)(this + 0x1c),&local_1c);
    }
  }
  return 0;
}


