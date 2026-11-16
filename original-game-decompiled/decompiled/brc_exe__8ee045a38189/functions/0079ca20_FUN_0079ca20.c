
/* ==== FUN_0079ca20 @ 0079ca20 ==== 
 * signature: undefined __thiscall FUN_0079ca20(void * this, int param_1, int param_2)
 * body: 0079ca20-0079e77e
 */

void __thiscall FUN_0079ca20(void *this,int param_1,int param_2)

{
  uint *puVar1;
  short sVar2;
  undefined4 uVar3;
  short sVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  uint uVar18;
  uint uVar19;
  int iVar20;
  byte bVar21;
  uint uVar22;
  int iVar23;
  int iVar24;
  int iVar25;
  int iVar26;
  uint *puVar27;
  uint *puVar28;
  int iVar29;
  uint uVar30;
  int iVar31;
  int iVar32;
  uint uVar33;
  longlong lVar34;
  longlong lVar35;
  uint local_94;
  uint local_90;
  int local_8c;
  int local_88;
  int local_84;
  int local_80;
  int local_7c;
  int local_78;
  int local_74;
  int local_70;
  uint local_60;
  uint local_5c;
  uint local_4c;
  uint local_38;
  int local_20;
  int local_1c;
  
  iVar20 = *(int *)((int)this + 0xc);
  iVar26 = *(int *)((int)this + 0x10);
  uVar33 = *(uint *)((int)this + 0x14);
  uVar3 = *(undefined4 *)((int)this + 0x18);
  lVar34 = __ftol();
  lVar35 = __ftol();
  uVar22 = (int)lVar35 - (int)lVar34;
  if (uVar22 != 0) {
    iVar29 = *(int *)(param_1 + 0x24);
    local_7c = *(int *)(param_1 + 0x28);
    sVar2 = *(short *)((int)this + 0x1c);
    local_80 = *(int *)(param_1 + 0x2c);
    local_88 = *(int *)(param_1 + 0x34);
    local_84 = *(int *)(param_1 + 0x30);
    local_8c = *(int *)(param_1 + 0x38);
    iVar5 = (*(int *)(param_2 + 0x24) - iVar29) / (int)uVar22;
    iVar6 = (*(int *)(param_2 + 0x28) - local_7c) / (int)uVar22;
    iVar7 = (*(int *)(param_2 + 0x2c) - local_80) / (int)uVar22;
    iVar8 = (*(int *)(param_2 + 0x30) - local_84) / (int)uVar22;
    iVar9 = (*(int *)(param_2 + 0x34) - local_88) / (int)uVar22;
    iVar10 = (*(int *)(param_2 + 0x38) - local_8c) / (int)uVar22;
    puVar28 = (uint *)(*(int *)this + (int)lVar34 * 4);
    local_1c = *(int *)(param_1 + 0x1c);
    local_38 = *(int *)(param_1 + 0x18);
    local_70 = *(int *)(param_1 + 0x20);
    iVar11 = ((int)(*(int *)(param_2 + 0x18) - local_38) / (int)uVar22) * 8;
    iVar12 = ((*(int *)(param_2 + 0x1c) - local_1c) / (int)uVar22) * 8;
    iVar13 = ((*(int *)(param_2 + 0x20) - local_70) / (int)uVar22) * 8;
    puVar1 = puVar28 + (uVar22 & 0xfffffff8);
    local_20 = (int)local_38 / (local_70 >> 9) << 0x12;
    local_4c = local_1c / (local_70 >> 9) << 0x12;
    bVar21 = (byte)uVar3;
    if (puVar28 != puVar1) {
      iVar31 = (int)sVar2;
      iVar32 = 0x100 - iVar31;
      puVar27 = puVar28;
      do {
        local_38 = local_38 + iVar11;
        local_1c = local_1c + iVar12;
        local_70 = local_70 + iVar13;
        iVar14 = ((int)local_38 / (local_70 >> 9)) * 0x40000;
        iVar15 = (local_1c / (local_70 >> 9)) * 0x40000;
        iVar16 = iVar14 - local_20 >> 3;
        iVar17 = (int)(iVar15 - local_4c) >> 3;
        uVar30 = *(uint *)((local_20 >> 0x12 & iVar26 << 2 |
                           ((int)local_4c >> 0x14 & uVar33) << (bVar21 & 0x1f)) + iVar20);
        uVar19 = *puVar27;
        uVar18 = ((int)((iVar29 >> 0x10 & 0xffffU) * (uVar30 >> 0x10)) >> 8) + (local_84 >> 0x10);
        if (0xff < (ushort)uVar18) {
          uVar18 = 0xff;
        }
        local_94._0_2_ =
             (short)((uVar30 >> 8 & 0xff) * (local_7c >> 0x10 & 0xffffU) >> 8) +
             (short)((uint)local_88 >> 0x10);
        if (0xff < (ushort)local_94) {
          local_94._0_2_ = 0xff;
        }
        local_90 = ((int)((uVar30 & 0xff) * (local_80 >> 0x10 & 0xffffU)) >> 8) + (local_8c >> 0x10)
        ;
        if (0xff < (ushort)local_90) {
          local_90 = 0xff;
        }
        sVar4 = (short)iVar32;
        iVar23 = (uVar19 >> 8 & 0xff) * iVar31;
        *puVar27 = (((uVar18 & 0xffff) * iVar32 + (uVar19 >> 0x10) * iVar31 >> 8 & 0xffff) << 8 |
                   (uint)(CONCAT22((short)((uint)iVar23 >> 0x10),(ushort)local_94 * sVar4) + iVar23)
                   >> 8 & 0xffff) << 8 |
                   (local_90 & 0xffff) * iVar32 + (uVar19 & 0xff) * iVar31 >> 8 & 0xffff;
        uVar30 = *(uint *)((local_20 + iVar16 >> 0x12 & iVar26 << 2 |
                           ((int)(local_4c + iVar17) >> 0x14 & uVar33) << (bVar21 & 0x1f)) + iVar20)
        ;
        uVar19 = puVar27[1];
        uVar18 = ((int)((iVar29 + iVar5 >> 0x10 & 0xffffU) * (uVar30 >> 0x10)) >> 8) +
                 (local_84 + iVar8 >> 0x10);
        if (0xff < (ushort)uVar18) {
          uVar18 = 0xff;
        }
        local_94._0_2_ =
             (short)((uVar30 >> 8 & 0xff) * (local_7c + iVar6 >> 0x10 & 0xffffU) >> 8) +
             (short)((uint)(local_88 + iVar9) >> 0x10);
        if (0xff < (ushort)local_94) {
          local_94._0_2_ = 0xff;
        }
        local_90 = ((int)((uVar30 & 0xff) * (local_80 + iVar7 >> 0x10 & 0xffffU)) >> 8) +
                   (local_8c + iVar10 >> 0x10);
        if (0xff < (ushort)local_90) {
          local_90 = 0xff;
        }
        iVar23 = (uVar19 >> 8 & 0xff) * iVar31;
        iVar29 = iVar29 + iVar5 + iVar5;
        puVar27[1] = (((uVar18 & 0xffff) * iVar32 + (uVar19 >> 0x10) * iVar31 >> 8 & 0xffff) << 8 |
                     (uint)(CONCAT22((short)((uint)iVar23 >> 0x10),(ushort)local_94 * sVar4) +
                           iVar23) >> 8 & 0xffff) << 8 |
                     (local_90 & 0xffff) * iVar32 + (uVar19 & 0xff) * iVar31 >> 8 & 0xffff;
        local_7c = local_7c + iVar6 + iVar6;
        local_80 = local_80 + iVar7 + iVar7;
        local_84 = local_84 + iVar8 + iVar8;
        local_88 = local_88 + iVar9 + iVar9;
        local_8c = local_8c + iVar10 + iVar10;
        iVar23 = local_20 + iVar16 + iVar16;
        iVar24 = local_4c + iVar17 + iVar17;
        uVar30 = *(uint *)((iVar23 >> 0x12 & iVar26 << 2 |
                           (iVar24 >> 0x14 & uVar33) << (bVar21 & 0x1f)) + iVar20);
        uVar19 = puVar27[2];
        uVar18 = ((int)((iVar29 >> 0x10 & 0xffffU) * (uVar30 >> 0x10)) >> 8) + (local_84 >> 0x10);
        if (0xff < (ushort)uVar18) {
          uVar18 = 0xff;
        }
        local_94._0_2_ =
             (short)((uVar30 >> 8 & 0xff) * (local_7c >> 0x10 & 0xffffU) >> 8) +
             (short)((uint)local_88 >> 0x10);
        if (0xff < (ushort)local_94) {
          local_94._0_2_ = 0xff;
        }
        local_90 = ((int)((uVar30 & 0xff) * (local_80 >> 0x10 & 0xffffU)) >> 8) + (local_8c >> 0x10)
        ;
        if (0xff < (ushort)local_90) {
          local_90 = 0xff;
        }
        iVar25 = (uVar19 >> 8 & 0xff) * iVar31;
        iVar29 = iVar29 + iVar5;
        puVar27[2] = (((uVar18 & 0xffff) * iVar32 + (uVar19 >> 0x10) * iVar31 >> 8 & 0xffff) << 8 |
                     (uint)(CONCAT22((short)((uint)iVar25 >> 0x10),(ushort)local_94 * sVar4) +
                           iVar25) >> 8 & 0xffff) << 8 |
                     (local_90 & 0xffff) * iVar32 + (uVar19 & 0xff) * iVar31 >> 8 & 0xffff;
        local_7c = local_7c + iVar6;
        local_80 = local_80 + iVar7;
        local_84 = local_84 + iVar8;
        local_88 = local_88 + iVar9;
        local_8c = local_8c + iVar10;
        iVar23 = iVar23 + iVar16;
        iVar24 = iVar24 + iVar17;
        uVar30 = *(uint *)((iVar23 >> 0x12 & iVar26 << 2 |
                           (iVar24 >> 0x14 & uVar33) << (bVar21 & 0x1f)) + iVar20);
        uVar19 = puVar27[3];
        uVar18 = ((int)((iVar29 >> 0x10 & 0xffffU) * (uVar30 >> 0x10)) >> 8) + (local_84 >> 0x10);
        if (0xff < (ushort)uVar18) {
          uVar18 = 0xff;
        }
        local_94 = ((int)((uVar30 >> 8 & 0xff) * (local_7c >> 0x10 & 0xffffU)) >> 8) +
                   (local_88 >> 0x10);
        if (0xff < (ushort)local_94) {
          local_94 = 0xff;
        }
        local_90 = ((int)((uVar30 & 0xff) * (local_80 >> 0x10 & 0xffffU)) >> 8) + (local_8c >> 0x10)
        ;
        if (0xff < (ushort)local_90) {
          local_90 = 0xff;
        }
        iVar29 = iVar29 + iVar5;
        puVar27[3] = (((uVar18 & 0xffff) * iVar32 + (uVar19 >> 0x10) * iVar31 >> 8 & 0xffff) << 8 |
                     (uVar19 >> 8 & 0xff) * iVar31 + (local_94 & 0xffff) * iVar32 >> 8 & 0xffff) <<
                     8 | (local_90 & 0xffff) * iVar32 + (uVar19 & 0xff) * iVar31 >> 8 & 0xffff;
        local_7c = local_7c + iVar6;
        local_80 = local_80 + iVar7;
        local_84 = local_84 + iVar8;
        local_88 = local_88 + iVar9;
        local_8c = local_8c + iVar10;
        iVar23 = iVar23 + iVar16;
        iVar24 = iVar24 + iVar17;
        uVar30 = *(uint *)((iVar23 >> 0x12 & iVar26 << 2 |
                           (iVar24 >> 0x14 & uVar33) << (bVar21 & 0x1f)) + iVar20);
        uVar19 = puVar27[4];
        uVar18 = ((int)((iVar29 >> 0x10 & 0xffffU) * (uVar30 >> 0x10)) >> 8) + (local_84 >> 0x10);
        if (0xff < (ushort)uVar18) {
          uVar18 = 0xff;
        }
        local_94 = ((int)((uVar30 >> 8 & 0xff) * (local_7c >> 0x10 & 0xffffU)) >> 8) +
                   (local_88 >> 0x10);
        if (0xff < (ushort)local_94) {
          local_94 = 0xff;
        }
        local_90 = ((int)((uVar30 & 0xff) * (local_80 >> 0x10 & 0xffffU)) >> 8) + (local_8c >> 0x10)
        ;
        if (0xff < (ushort)local_90) {
          local_90 = 0xff;
        }
        iVar29 = iVar29 + iVar5;
        puVar27[4] = (((uVar19 >> 0x10) * iVar31 + (uVar18 & 0xffff) * iVar32 >> 8 & 0xffff) << 8 |
                     (uVar19 >> 8 & 0xff) * iVar31 + (local_94 & 0xffff) * iVar32 >> 8 & 0xffff) <<
                     8 | (uVar19 & 0xff) * iVar31 + (local_90 & 0xffff) * iVar32 >> 8 & 0xffff;
        local_7c = local_7c + iVar6;
        local_80 = local_80 + iVar7;
        local_84 = local_84 + iVar8;
        local_88 = local_88 + iVar9;
        local_8c = local_8c + iVar10;
        iVar23 = iVar23 + iVar16;
        iVar24 = iVar24 + iVar17;
        uVar30 = *(uint *)((iVar23 >> 0x12 & iVar26 << 2 |
                           (iVar24 >> 0x14 & uVar33) << (bVar21 & 0x1f)) + iVar20);
        uVar19 = puVar27[5];
        uVar18 = ((int)((iVar29 >> 0x10 & 0xffffU) * (uVar30 >> 0x10)) >> 8) + (local_84 >> 0x10);
        if (0xff < (ushort)uVar18) {
          uVar18 = 0xff;
        }
        local_94 = ((int)((uVar30 >> 8 & 0xff) * (local_7c >> 0x10 & 0xffffU)) >> 8) +
                   (local_88 >> 0x10);
        if (0xff < (ushort)local_94) {
          local_94 = 0xff;
        }
        local_90 = ((int)((uVar30 & 0xff) * (local_80 >> 0x10 & 0xffffU)) >> 8) + (local_8c >> 0x10)
        ;
        if (0xff < (ushort)local_90) {
          local_90 = 0xff;
        }
        iVar29 = iVar29 + iVar5;
        puVar27[5] = (((uVar19 >> 0x10) * iVar31 + (uVar18 & 0xffff) * iVar32 >> 8 & 0xffff) << 8 |
                     (uVar19 >> 8 & 0xff) * iVar31 + (local_94 & 0xffff) * iVar32 >> 8 & 0xffff) <<
                     8 | (uVar19 & 0xff) * iVar31 + (local_90 & 0xffff) * iVar32 >> 8 & 0xffff;
        local_7c = local_7c + iVar6;
        local_80 = local_80 + iVar7;
        local_84 = local_84 + iVar8;
        local_88 = local_88 + iVar9;
        local_8c = local_8c + iVar10;
        iVar23 = iVar23 + iVar16;
        iVar24 = iVar24 + iVar17;
        uVar30 = *(uint *)((iVar23 >> 0x12 & iVar26 << 2 |
                           (iVar24 >> 0x14 & uVar33) << (bVar21 & 0x1f)) + iVar20);
        uVar19 = puVar27[6];
        uVar18 = ((int)((iVar29 >> 0x10 & 0xffffU) * (uVar30 >> 0x10)) >> 8) + (local_84 >> 0x10);
        if (0xff < (ushort)uVar18) {
          uVar18 = 0xff;
        }
        local_94 = ((int)((uVar30 >> 8 & 0xff) * (local_7c >> 0x10 & 0xffffU)) >> 8) +
                   (local_88 >> 0x10);
        if (0xff < (ushort)local_94) {
          local_94 = 0xff;
        }
        local_90 = ((int)((uVar30 & 0xff) * (local_80 >> 0x10 & 0xffffU)) >> 8) + (local_8c >> 0x10)
        ;
        if (0xff < (ushort)local_90) {
          local_90 = 0xff;
        }
        iVar29 = iVar29 + iVar5;
        puVar27[6] = (((uVar19 >> 0x10) * iVar31 + (uVar18 & 0xffff) * iVar32 >> 8 & 0xffff) << 8 |
                     (uVar19 >> 8 & 0xff) * iVar31 + (local_94 & 0xffff) * iVar32 >> 8 & 0xffff) <<
                     8 | (uVar19 & 0xff) * iVar31 + (local_90 & 0xffff) * iVar32 >> 8 & 0xffff;
        local_7c = local_7c + iVar6;
        local_80 = local_80 + iVar7;
        local_84 = local_84 + iVar8;
        local_88 = local_88 + iVar9;
        local_8c = local_8c + iVar10;
        uVar30 = puVar27[7];
        uVar19 = *(uint *)((iVar16 + iVar23 >> 0x12 & iVar26 * 4 |
                           (iVar24 + iVar17 >> 0x14 & uVar33) << (bVar21 & 0x1f)) + iVar20);
        uVar18 = ((int)((iVar29 >> 0x10 & 0xffffU) * (uVar19 >> 0x10)) >> 8) + (local_84 >> 0x10);
        if (0xff < (ushort)uVar18) {
          uVar18 = 0xff;
        }
        local_94 = ((int)((uVar19 >> 8 & 0xff) * (local_7c >> 0x10 & 0xffffU)) >> 8) +
                   (local_88 >> 0x10);
        if (0xff < (ushort)local_94) {
          local_94 = 0xff;
        }
        local_60 = ((int)((uVar19 & 0xff) * (local_80 >> 0x10 & 0xffffU)) >> 8) + (local_8c >> 0x10)
        ;
        if (0xff < (ushort)local_60) {
          local_60 = 0xff;
        }
        puVar28 = puVar27 + 8;
        iVar29 = iVar29 + iVar5;
        puVar27[7] = (((uVar30 >> 0x10) * iVar31 + (uVar18 & 0xffff) * iVar32 >> 8 & 0xffff) << 8 |
                     (uVar30 >> 8 & 0xff) * iVar31 + (local_94 & 0xffff) * iVar32 >> 8 & 0xffff) <<
                     8 | (uVar30 & 0xff) * iVar31 + (local_60 & 0xffff) * iVar32 >> 8 & 0xffff;
        local_7c = local_7c + iVar6;
        local_80 = local_80 + iVar7;
        local_84 = local_84 + iVar8;
        local_88 = local_88 + iVar9;
        local_8c = local_8c + iVar10;
        puVar27 = puVar28;
        local_4c = iVar15;
        local_20 = iVar14;
      } while (puVar28 != puVar1);
    }
    uVar22 = uVar22 & 7;
    if (uVar22 != 0) {
      local_74 = local_4c;
      local_78 = local_20;
      iVar13 = (int)(local_70 + (iVar13 >> 3) * uVar22) >> 9;
      iVar11 = (((int)((iVar11 >> 3) * uVar22 + local_38) / iVar13) * 0x40000 - local_20) /
               (int)uVar22;
      iVar12 = (int)(((int)((iVar12 >> 3) * uVar22 + local_1c) / iVar13) * 0x40000 - local_4c) /
               (int)uVar22;
      switch(uVar22) {
      case 1:
        break;
      case 7:
        uVar22 = *puVar28;
        uVar30 = *(uint *)((local_20 >> 0x12 & iVar26 * 4 |
                           ((int)local_4c >> 0x14 & uVar33) << (bVar21 & 0x1f)) + iVar20);
        uVar19 = ((int)((iVar29 >> 0x10 & 0xffffU) * (uVar30 >> 0x10)) >> 8) + (local_84 >> 0x10);
        if (0xff < (ushort)uVar19) {
          uVar19 = 0xff;
        }
        uVar18 = ((int)((uVar30 >> 8 & 0xff) * (local_7c >> 0x10 & 0xffffU)) >> 8) +
                 (local_88 >> 0x10);
        if (0xff < (ushort)uVar18) {
          uVar18 = 0xff;
        }
        local_5c = ((int)((uVar30 & 0xff) * (local_80 >> 0x10 & 0xffffU)) >> 8) + (local_8c >> 0x10)
        ;
        if (0xff < (ushort)local_5c) {
          local_5c = 0xff;
        }
        iVar13 = 0x100 - sVar2;
        local_80 = local_80 + iVar7;
        iVar29 = iVar29 + iVar5;
        *puVar28 = (((uVar22 >> 0x10) * (int)sVar2 + (uVar19 & 0xffff) * iVar13 >> 8 & 0xffff) << 8
                   | (uVar22 >> 8 & 0xff) * (int)sVar2 + (uVar18 & 0xffff) * iVar13 >> 8 & 0xffff)
                   << 8 | (uVar22 & 0xff) * (int)sVar2 + (local_5c & 0xffff) * iVar13 >> 8 & 0xffff;
        local_84 = local_84 + iVar8;
        local_7c = local_7c + iVar6;
        local_8c = local_8c + iVar10;
        local_88 = local_88 + iVar9;
        local_78 = iVar11 + local_20;
        local_74 = iVar12 + local_4c;
        puVar28 = puVar28 + 1;
      case 6:
        uVar22 = *(uint *)((local_78 >> 0x12 & iVar26 * 4 |
                           (local_74 >> 0x14 & uVar33) << (bVar21 & 0x1f)) + iVar20);
        uVar30 = *puVar28;
        uVar19 = ((int)((iVar29 >> 0x10 & 0xffffU) * (uVar22 >> 0x10)) >> 8) + (local_84 >> 0x10);
        if (0xff < (ushort)uVar19) {
          uVar19 = 0xff;
        }
        uVar18 = ((int)((uVar22 >> 8 & 0xff) * (local_7c >> 0x10 & 0xffffU)) >> 8) +
                 (local_88 >> 0x10);
        if (0xff < (ushort)uVar18) {
          uVar18 = 0xff;
        }
        local_5c = ((int)((uVar22 & 0xff) * (local_80 >> 0x10 & 0xffffU)) >> 8) + (local_8c >> 0x10)
        ;
        if (0xff < (ushort)local_5c) {
          local_5c = 0xff;
        }
        iVar13 = 0x100 - sVar2;
        local_7c = local_7c + iVar6;
        local_80 = local_80 + iVar7;
        local_88 = local_88 + iVar9;
        *puVar28 = (((uVar30 >> 0x10) * (int)sVar2 + (uVar19 & 0xffff) * iVar13 >> 8 & 0xffff) << 8
                   | (uVar30 >> 8 & 0xff) * (int)sVar2 + (uVar18 & 0xffff) * iVar13 >> 8 & 0xffff)
                   << 8 | (uVar30 & 0xff) * (int)sVar2 + (local_5c & 0xffff) * iVar13 >> 8 & 0xffff;
        iVar29 = iVar29 + iVar5;
        local_84 = local_84 + iVar8;
        local_8c = local_8c + iVar10;
        local_78 = local_78 + iVar11;
        local_74 = local_74 + iVar12;
        puVar28 = puVar28 + 1;
      case 5:
        uVar22 = *puVar28;
        uVar30 = *(uint *)((local_78 >> 0x12 & iVar26 * 4 |
                           (local_74 >> 0x14 & uVar33) << (bVar21 & 0x1f)) + iVar20);
        uVar19 = ((int)((iVar29 >> 0x10 & 0xffffU) * (uVar30 >> 0x10)) >> 8) + (local_84 >> 0x10);
        if (0xff < (ushort)uVar19) {
          uVar19 = 0xff;
        }
        uVar18 = ((int)((uVar30 >> 8 & 0xff) * (local_7c >> 0x10 & 0xffffU)) >> 8) +
                 (local_88 >> 0x10);
        if (0xff < (ushort)uVar18) {
          uVar18 = 0xff;
        }
        local_5c = ((int)((uVar30 & 0xff) * (local_80 >> 0x10 & 0xffffU)) >> 8) + (local_8c >> 0x10)
        ;
        if (0xff < (ushort)local_5c) {
          local_5c = 0xff;
        }
        iVar13 = 0x100 - sVar2;
        local_7c = local_7c + iVar6;
        local_80 = local_80 + iVar7;
        local_88 = local_88 + iVar9;
        *puVar28 = (((uVar22 >> 0x10) * (int)sVar2 + (uVar19 & 0xffff) * iVar13 >> 8 & 0xffff) << 8
                   | (uVar22 >> 8 & 0xff) * (int)sVar2 + (uVar18 & 0xffff) * iVar13 >> 8 & 0xffff)
                   << 8 | (uVar22 & 0xff) * (int)sVar2 + (local_5c & 0xffff) * iVar13 >> 8 & 0xffff;
        iVar29 = iVar29 + iVar5;
        local_84 = local_84 + iVar8;
        local_8c = local_8c + iVar10;
        local_78 = local_78 + iVar11;
        local_74 = local_74 + iVar12;
        puVar28 = puVar28 + 1;
      case 4:
        uVar22 = *puVar28;
        uVar30 = *(uint *)((local_78 >> 0x12 & iVar26 * 4 |
                           (local_74 >> 0x14 & uVar33) << (bVar21 & 0x1f)) + iVar20);
        uVar19 = ((int)((iVar29 >> 0x10 & 0xffffU) * (uVar30 >> 0x10)) >> 8) + (local_84 >> 0x10);
        if (0xff < (ushort)uVar19) {
          uVar19 = 0xff;
        }
        uVar18 = ((int)((uVar30 >> 8 & 0xff) * (local_7c >> 0x10 & 0xffffU)) >> 8) +
                 (local_88 >> 0x10);
        if (0xff < (ushort)uVar18) {
          uVar18 = 0xff;
        }
        local_5c = ((int)((uVar30 & 0xff) * (local_80 >> 0x10 & 0xffffU)) >> 8) + (local_8c >> 0x10)
        ;
        if (0xff < (ushort)local_5c) {
          local_5c = 0xff;
        }
        iVar13 = 0x100 - sVar2;
        local_7c = local_7c + iVar6;
        local_80 = local_80 + iVar7;
        local_88 = local_88 + iVar9;
        *puVar28 = (((uVar22 >> 0x10) * (int)sVar2 + (uVar19 & 0xffff) * iVar13 >> 8 & 0xffff) << 8
                   | (uVar22 >> 8 & 0xff) * (int)sVar2 + (uVar18 & 0xffff) * iVar13 >> 8 & 0xffff)
                   << 8 | (uVar22 & 0xff) * (int)sVar2 + (local_5c & 0xffff) * iVar13 >> 8 & 0xffff;
        iVar29 = iVar29 + iVar5;
        local_84 = local_84 + iVar8;
        local_8c = local_8c + iVar10;
        local_78 = local_78 + iVar11;
        local_74 = local_74 + iVar12;
        puVar28 = puVar28 + 1;
      case 3:
        uVar22 = *(uint *)((local_78 >> 0x12 & iVar26 * 4 |
                           (local_74 >> 0x14 & uVar33) << (bVar21 & 0x1f)) + iVar20);
        uVar30 = *puVar28;
        uVar19 = ((int)((iVar29 >> 0x10 & 0xffffU) * (uVar22 >> 0x10)) >> 8) + (local_84 >> 0x10);
        if (0xff < (ushort)uVar19) {
          uVar19 = 0xff;
        }
        local_38 = ((int)((uVar22 >> 8 & 0xff) * (local_7c >> 0x10 & 0xffffU)) >> 8) +
                   (local_88 >> 0x10);
        if (0xff < (ushort)local_38) {
          local_38 = 0xff;
        }
        local_4c = ((int)((uVar22 & 0xff) * (local_80 >> 0x10 & 0xffffU)) >> 8) + (local_8c >> 0x10)
        ;
        if (0xff < (ushort)local_4c) {
          local_4c = 0xff;
        }
        iVar31 = (int)sVar2;
        iVar13 = 0x100 - iVar31;
        *puVar28 = (((uVar19 & 0xffff) * iVar13 + (uVar30 >> 0x10) * iVar31 >> 8 & 0xffff) << 8 |
                   (uVar30 >> 8 & 0xff) * iVar31 + (local_38 & 0xffff) * iVar13 >> 8 & 0xffff) << 8
                   | (uVar30 & 0xff) * (int)sVar2 + (local_4c & 0xffff) * iVar13 >> 8 & 0xffff;
        local_7c = local_7c + iVar6;
        local_80 = local_80 + iVar7;
        iVar29 = iVar29 + iVar5;
        local_88 = local_88 + iVar9;
        local_84 = local_84 + iVar8;
        local_8c = local_8c + iVar10;
        local_78 = local_78 + iVar11;
        local_74 = local_74 + iVar12;
        puVar28 = puVar28 + 1;
      case 2:
        uVar22 = *(uint *)((local_78 >> 0x12 & iVar26 * 4 |
                           (local_74 >> 0x14 & uVar33) << (bVar21 & 0x1f)) + iVar20);
        uVar30 = *puVar28;
        uVar19 = ((int)((iVar29 >> 0x10 & 0xffffU) * (uVar22 >> 0x10)) >> 8) + (local_84 >> 0x10);
        if (0xff < (ushort)uVar19) {
          uVar19 = 0xff;
        }
        local_38 = ((int)((uVar22 >> 8 & 0xff) * (local_7c >> 0x10 & 0xffffU)) >> 8) +
                   (local_88 >> 0x10);
        if (0xff < (ushort)local_38) {
          local_38 = 0xff;
        }
        local_4c = ((int)((uVar22 & 0xff) * (local_80 >> 0x10 & 0xffffU)) >> 8) + (local_8c >> 0x10)
        ;
        if (0xff < (ushort)local_4c) {
          local_4c = 0xff;
        }
        iVar31 = (int)sVar2;
        iVar13 = 0x100 - iVar31;
        local_7c = local_7c + iVar6;
        *puVar28 = (((uVar19 & 0xffff) * iVar13 + (uVar30 >> 0x10) * iVar31 >> 8 & 0xffff) << 8 |
                   (uVar30 >> 8 & 0xff) * iVar31 + (local_38 & 0xffff) * iVar13 >> 8 & 0xffff) << 8
                   | (uVar30 & 0xff) * iVar31 + (local_4c & 0xffff) * iVar13 >> 8 & 0xffff;
        iVar29 = iVar29 + iVar5;
        local_84 = local_84 + iVar8;
        local_80 = local_80 + iVar7;
        local_88 = local_88 + iVar9;
        local_8c = local_8c + iVar10;
        local_20 = local_78 + iVar11;
        local_4c = local_74 + iVar12;
        puVar28 = puVar28 + 1;
        break;
      default:
        goto switchD_0079db65_default;
      }
      uVar33 = *(uint *)((local_20 >> 0x12 & iVar26 << 2 |
                         ((int)local_4c >> 0x14 & uVar33) << (bVar21 & 0x1f)) + iVar20);
      uVar22 = *puVar28;
      uVar30 = ((int)((iVar29 >> 0x10 & 0xffffU) * (uVar33 >> 0x10)) >> 8) + (local_84 >> 0x10);
      if (0xff < (ushort)uVar30) {
        uVar30 = 0xff;
      }
      uVar19 = ((int)((uVar33 >> 8 & 0xff) * (local_7c >> 0x10 & 0xffffU)) >> 8) +
               (local_88 >> 0x10);
      if (0xff < (ushort)uVar19) {
        uVar19 = 0xff;
      }
      uVar33 = ((int)((uVar33 & 0xff) * (local_80 >> 0x10 & 0xffffU)) >> 8) + (local_8c >> 0x10);
      if (0xff < (ushort)uVar33) {
        uVar33 = 0xff;
      }
      iVar20 = (int)sVar2;
      iVar26 = 0x100 - iVar20;
      *puVar28 = (((uVar30 & 0xffff) * iVar26 + (uVar22 >> 0x10) * iVar20 >> 8 & 0xffff) << 8 |
                 (uVar22 >> 8 & 0xff) * iVar20 + (uVar19 & 0xffff) * iVar26 >> 8 & 0xffff) << 8 |
                 (uVar22 & 0xff) * (int)sVar2 + (uVar33 & 0xffff) * iVar26 >> 8 & 0xffff;
    }
  }
switchD_0079db65_default:
  return;
}


