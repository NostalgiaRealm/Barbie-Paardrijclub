
/* ==== CStatusBar::UpdateAllPanes @ 0042d7e1 ==== 
 * signature: void __thiscall UpdateAllPanes(CStatusBar * this, int param_1, int param_2)
 * body: 0042d7e1-0042d918
 * note: Library Function - Single Match  protected: void __thiscall CStatusBar::UpdateAllPanes(int,int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    protected: void __thiscall CStatusBar::UpdateAllPanes(int,int)
   
   Library: Visual Studio 1998 Release */

void __thiscall CStatusBar::UpdateAllPanes(CStatusBar *this,int param_1,int param_2)

{
  int *piVar1;
  undefined1 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int local_30;
  int local_28;
  tagRECT local_24;
  int *local_14;
  undefined1 *local_10;
  int local_c;
  int local_8;
  
  if (param_1 != 0) {
    GetWindowRect(*(HWND *)(this + 0x1c),&local_24);
    OffsetRect(&local_24,-local_24.left,-local_24.top);
    CalcInsideRect(this,(CRect *)&local_24,1);
    (**(code **)(*(int *)this + 0xa8))();
    iVar5 = *(int *)(this + 0x5c);
    iVar3 = *(int *)(this + 0x58);
    local_8 = (local_28 - local_24.left) + local_24.right;
    local_c = 0;
    if (0 < iVar3) {
      do {
        if ((*(byte *)(iVar5 + 0xb) & 8) != 0) {
          local_c = local_c + 1;
        }
        piVar1 = (int *)(iVar5 + 4);
        iVar5 = iVar5 + 0x14;
        local_8 = local_8 - (*piVar1 + local_28 + 6);
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
    }
    iVar3 = 0;
    FUN_0040b4a0();
    iVar5 = *(int *)(this + 0x5c);
    piVar1 = (int *)&stack0xffffffb8;
    local_10 = &stack0xffffffb8;
    puVar2 = &stack0xffffffb8;
    if (0 < *(int *)(this + 0x58)) {
      do {
        local_10 = puVar2;
        local_14 = piVar1;
        iVar6 = local_30 + *(int *)(iVar5 + 4) + 6;
        if (((*(byte *)(iVar5 + 0xb) & 8) != 0) && (0 < local_8)) {
          iVar4 = local_8 / local_c;
          iVar6 = iVar6 + iVar4;
          local_c = local_c + -1;
          local_8 = local_8 - iVar4;
        }
        iVar5 = iVar5 + 0x14;
        iVar3 = iVar3 + 1;
        piVar1 = local_14 + 1;
        *local_14 = iVar6;
        local_14 = piVar1;
        local_30 = iVar6 + local_28;
        piVar1 = local_14;
        puVar2 = local_10;
      } while (iVar3 < *(int *)(this + 0x58));
    }
    (**(code **)(*(int *)this + 0xa8))(0x404,*(undefined4 *)(this + 0x58),local_10);
  }
  iVar5 = 0;
  if ((param_2 != 0) && (iVar3 = *(int *)(this + 0x5c), 0 < *(int *)(this + 0x58))) {
    do {
      if ((*(byte *)(iVar3 + 0xc) & 1) != 0) {
        SetPaneText(this,iVar5,*(char **)(iVar3 + 0x10),1);
      }
      iVar3 = iVar3 + 0x14;
      iVar5 = iVar5 + 1;
    } while (iVar5 < *(int *)(this + 0x58));
  }
  return;
}


