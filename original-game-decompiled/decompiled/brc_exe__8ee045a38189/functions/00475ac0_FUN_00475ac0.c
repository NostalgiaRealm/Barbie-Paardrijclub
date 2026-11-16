
/* ==== FUN_00475ac0 @ 00475ac0 ==== 
 * signature: undefined __thiscall FUN_00475ac0(void * this, ushort * param_1, int * param_2)
 * body: 00475ac0-00475d73
 */

void __thiscall FUN_00475ac0(void *this,ushort *param_1,int *param_2)

{
  ushort uVar1;
  ushort uVar2;
  ushort uVar3;
  short sVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int *local_88;
  int local_84;
  undefined1 auStack_7c [8];
  int local_74;
  int local_70;
  int local_6c;
  int local_68;
  undefined4 local_64 [20];
  uint local_14;
  
  uVar1 = param_1[2];
  uVar2 = *param_1;
  uVar3 = param_1[1];
  if ((*(int *)((int)this + 0x3c) != 0) &&
     ((*(short *)((int)this + 0x5a) == 0 || (DAT_008253b8 == 0)))) {
    sVar4 = *(short *)((int)this + 0x54);
    if (sVar4 == 8) {
      if (*(int *)((int)this + 0x14) == 0) {
        local_88 = (int *)0x0;
      }
      else {
        local_88 = (int *)(*(int *)((int)this + 0x14) + 0x30);
      }
      if (local_88 == (int *)0x0) {
        if (DAT_0081d35c == 0) {
          FUN_00477b30();
        }
        local_88 = &DAT_0080fb50;
      }
      if (*(short *)((int)local_88 + 0x9406) != 0) {
        (**(code **)(*local_88 + 8))();
      }
      DAT_00825360 = local_88 + 1;
      DAT_0081d358 = local_88 + 0x401;
      DAT_00825364 = local_88 + 0x2401;
      local_88 = (int *)(uint)*(byte *)((int)DAT_00825360 +
                                       (uint)(uVar1 >> 0xc) +
                                       ((uint)(uVar2 >> 0xc) * 0x10 + (uint)(uVar3 >> 0xc)) * 0x10);
    }
    else if (sVar4 == 0x10) {
      if (DAT_00808004 == 0) {
        local_88 = (int *)(((uint)(uVar3 >> 0xb) | uVar2 >> 6 & 0x3ffffe0) << 5 |
                          (uint)(uVar1 >> 0xb));
      }
      else {
        local_88 = (int *)(((uint)(uVar3 >> 10) | uVar2 >> 5 & 0xffffffc0) << 5 |
                          (uint)(uVar1 >> 0xb));
      }
    }
    else {
      if (sVar4 != 0x20) {
        return;
      }
      local_88 = (int *)((uVar2 & 0xffffff00 | (uint)(uVar3 >> 8)) << 8 | (uint)(uVar1 >> 8));
    }
    local_84 = 0;
    iVar10 = (int)*(short *)((int)this + 0x56);
    iVar9 = (int)*(short *)((int)this + 0x58);
    iVar8 = 0;
    if (param_2 != (int *)0x0) {
      local_84 = *param_2;
      iVar8 = param_2[1];
      iVar10 = param_2[2];
      iVar9 = param_2[3];
      if (*(short *)((int)this + 0x28) != 0) {
        iVar9 = iVar9 * 2 - iVar8;
      }
    }
    local_84 = local_84 + -*(int *)((int)this + 0x1c);
    iVar10 = iVar10 + -*(int *)((int)this + 0x1c);
    iVar5 = (int)*(short *)((int)this + 0x58);
    iVar8 = iVar8 + -*(int *)((int)this + 0x20);
    iVar9 = iVar9 + -*(int *)((int)this + 0x20);
    if ((((iVar8 < iVar5) && (iVar7 = (int)*(short *)((int)this + 0x56), local_84 < iVar7)) &&
        (0 < iVar9)) && (0 < iVar10)) {
      if (local_84 < 1) {
        local_84 = 0;
      }
      if (iVar8 < 1) {
        iVar8 = 0;
      }
      if (iVar7 < iVar10) {
        iVar10 = iVar7;
      }
      if (iVar5 < iVar9) {
        iVar9 = iVar5;
      }
      FUN_00475340((int)this);
      local_14 = (uint)local_88;
      local_74 = local_84;
      local_64[0] = 100;
      local_70 = iVar8;
      local_6c = iVar10;
      local_68 = iVar9;
      iVar8 = (**(code **)(**(int **)((int)this + 0x3c) + 0x14))
                        (*(int **)((int)this + 0x3c),&local_74,0,0,0x1000400,local_64);
      if ((iVar8 != -0x7789fe3e) ||
         ((uVar6 = FUN_00476180((int)this), (short)uVar6 != 0 &&
          (iVar8 = (**(code **)(**(int **)((int)this + 0x3c) + 0x14))
                             (*(int **)((int)this + 0x3c),&stack0xffffff74,0,0,0x1000400,auStack_7c)
          , iVar8 == 0)))) {
        FUN_00476120((int)this);
      }
      FUN_00475390((int)this);
    }
  }
  return;
}


