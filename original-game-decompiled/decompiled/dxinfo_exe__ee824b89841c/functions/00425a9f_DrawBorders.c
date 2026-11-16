
/* ==== CControlBar::DrawBorders @ 00425a9f ==== 
 * signature: void __thiscall DrawBorders(CControlBar * this, CDC * param_1, CRect * param_2)
 * body: 00425a9f-00425c45
 * note: Library Function - Single Match  public: void __thiscall CControlBar::DrawBorders(class CDC *,class CRect &)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: void __thiscall CControlBar::DrawBorders(class CDC *,class CRect &)
   
   Library: Visual Studio 1998 Release */

void __thiscall CControlBar::DrawBorders(CControlBar *this,CDC *param_1,CRect *param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  COLORREF CVar7;
  int local_30;
  int local_2c;
  int local_1c;
  
  uVar1 = *(uint *)(this + 100);
  if ((uVar1 & 0xf00) != 0) {
    local_30 = *(int *)(param_2 + 8);
    local_2c = *(int *)(param_2 + 0xc);
    iVar6 = *(int *)(param_2 + 4);
    local_1c = *(int *)(param_2 + 0xc);
    CVar7 = DAT_004400e0;
    if (DAT_00440104 != 0) {
      CVar7 = DAT_004400d4;
    }
    if ((uVar1 & 0x80) != 0) {
      local_30 = local_30 + -1;
      local_2c = local_2c + -1;
    }
    uVar2 = uVar1 & 0x200;
    if (uVar2 != 0) {
      iVar6 = iVar6 + DAT_004400bc;
    }
    uVar3 = uVar1 & 0x800;
    if (uVar3 != 0) {
      local_1c = local_1c - DAT_004400bc;
    }
    uVar4 = uVar1 & 0x100;
    if (uVar4 != 0) {
      FUN_0042a5ec(param_1,0,iVar6,1,local_1c - iVar6,CVar7);
    }
    if (uVar2 != 0) {
      FUN_0042a5ec(param_1,0,0,*(int *)(param_2 + 8),1,CVar7);
    }
    uVar5 = uVar1 & 0x400;
    if (uVar5 != 0) {
      FUN_0042a5ec(param_1,local_30,iVar6,-1,local_1c - iVar6,CVar7);
    }
    if (uVar3 != 0) {
      FUN_0042a5ec(param_1,0,local_2c,*(int *)(param_2 + 8),-1,CVar7);
    }
    CVar7 = DAT_004400d8;
    if ((uVar1 & 0x80) != 0) {
      if (uVar4 != 0) {
        FUN_0042a5ec(param_1,1,iVar6,1,local_1c - iVar6,DAT_004400d8);
      }
      if (uVar2 != 0) {
        FUN_0042a5ec(param_1,0,1,*(int *)(param_2 + 8),1,CVar7);
      }
      if (uVar5 != 0) {
        FUN_0042a5ec(param_1,*(int *)(param_2 + 8),iVar6,-1,local_1c - iVar6,CVar7);
      }
      if (uVar3 != 0) {
        FUN_0042a5ec(param_1,0,*(int *)(param_2 + 0xc),*(int *)(param_2 + 8),-1,CVar7);
      }
    }
    if (uVar4 != 0) {
      *(int *)param_2 = *(int *)param_2 + DAT_004400b8;
    }
    if (uVar2 != 0) {
      *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + DAT_004400bc;
    }
    if (uVar5 != 0) {
      *(int *)(param_2 + 8) = *(int *)(param_2 + 8) - DAT_004400b8;
    }
    if (uVar3 != 0) {
      *(int *)(param_2 + 0xc) = *(int *)(param_2 + 0xc) - DAT_004400bc;
    }
  }
  return;
}


