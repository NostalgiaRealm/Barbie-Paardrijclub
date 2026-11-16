
/* ==== FUN_007a0850 @ 007a0850 ==== 
 * signature: undefined __thiscall FUN_007a0850(void * this, int param_1, int param_2)
 * body: 007a0850-007a1d8f
 */

void __thiscall FUN_007a0850(void *this,int param_1,int param_2)

{
  ushort uVar1;
  ushort uVar2;
  ushort uVar3;
  short sVar4;
  short sVar5;
  ushort uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  byte bVar13;
  int iVar14;
  uint uVar15;
  int iVar16;
  int iVar17;
  uint uVar18;
  ushort uVar19;
  int iVar20;
  short sVar21;
  uint *puVar22;
  uint *puVar23;
  int iVar24;
  int iVar25;
  uint uVar26;
  longlong lVar27;
  longlong lVar28;
  uint local_9c;
  uint local_98;
  uint local_94;
  short local_90;
  undefined2 uStack_8e;
  int local_8c;
  undefined4 local_88;
  int local_84;
  int local_80;
  uint local_7c;
  int local_78;
  uint local_74;
  int local_70;
  int local_6c;
  int local_68;
  int local_64;
  uint local_60;
  int local_5c;
  uint local_58;
  int local_54;
  int local_50;
  uint local_4c;
  uint local_48;
  uint local_44;
  int local_40;
  int local_3c;
  int local_38;
  uint *local_34;
  void *local_30;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  short local_1c;
  undefined2 local_18;
  undefined2 local_14;
  short local_10;
  undefined2 local_c;
  short local_8;
  short local_4;
  
  local_80 = *(int *)((int)this + 0xc);
  local_70 = *(int *)((int)this + 0x10);
  local_7c = *(uint *)((int)this + 0x14);
  local_88 = *(undefined4 *)((int)this + 0x18);
  local_30 = this;
  lVar27 = __ftol();
  lVar28 = __ftol();
  local_60 = (int)lVar28 - (int)lVar27;
  if (local_60 != 0) {
    sVar21 = *(short *)((int)this + 0x1e);
    local_8c = CONCAT22(local_8c._2_2_,sVar21);
    uVar1 = *(ushort *)((int)this + 0x26);
    local_84 = CONCAT22(local_84._2_2_,*(undefined2 *)((int)this + 0x1c));
    uVar2 = *(ushort *)((int)this + 0x24);
    local_58 = CONCAT22(local_58._2_2_,uVar1);
    local_48 = CONCAT22(local_48._2_2_,uVar2);
    uVar3 = *(ushort *)((int)this + 0x2a);
    local_4c = CONCAT22(local_4c._2_2_,uVar3);
    local_9c = *(uint *)(param_1 + 0x18);
    puVar23 = (uint *)(*(int *)this + (int)lVar27 * 4);
    sVar4 = *(short *)((int)this + 0x22);
    _local_90 = CONCAT22(uStack_8e,sVar4);
    sVar5 = *(short *)((int)this + 0x20);
    local_78 = CONCAT22(local_78._2_2_,sVar5);
    uVar6 = *(ushort *)((int)this + 0x28);
    local_44 = CONCAT22(local_44._2_2_,uVar6);
    local_38 = *(int *)(param_1 + 0x1c);
    iVar14 = *(int *)(param_1 + 0x20);
    local_20 = ((int)(*(int *)(param_2 + 0x18) - local_9c) / (int)local_60) * 8;
    local_24 = ((*(int *)(param_2 + 0x1c) - local_38) / (int)local_60) * 8;
    local_34 = puVar23 + (local_60 & 0xfffffff8);
    local_2c = ((*(int *)(param_2 + 0x20) - iVar14) / (int)local_60) * 8;
    local_40 = (int)local_9c / (iVar14 >> 9) << 0x12;
    iVar9 = local_38 / (iVar14 >> 9) << 0x12;
    bVar13 = (byte)local_88;
    if (puVar23 != local_34) {
      uVar18 = (uint)uVar2;
      local_50 = uVar1 * uVar18;
      local_5c = uVar6 * uVar18;
      iVar24 = (int)sVar4;
      iVar25 = 0x100 - iVar24;
      iVar20 = 0x100 - uVar18;
      local_54 = uVar3 * uVar18;
      puVar22 = puVar23;
      local_3c = iVar9;
      do {
        local_9c = local_9c + local_20;
        local_38 = local_38 + local_24;
        iVar14 = iVar14 + local_2c;
        iVar10 = ((int)local_9c / (iVar14 >> 9)) * 0x40000;
        iVar9 = (local_38 / (iVar14 >> 9)) * 0x40000;
        iVar11 = iVar10 - local_40 >> 3;
        iVar12 = iVar9 - local_3c >> 3;
        uVar18 = *puVar22;
        uVar7 = *(uint *)((local_70 << 2 & local_40 >> 0x12 |
                          (local_3c >> 0x14 & local_7c) << (bVar13 & 0x1f)) + local_80);
        uVar15 = (uVar7 >> 0x10) + local_84;
        if (0xff < (ushort)uVar15) {
          uVar15 = 0xff;
        }
        uVar19 = ((ushort)(uVar7 >> 8) & 0xff) + sVar21;
        if (0xff < uVar19) {
          uVar19 = 0xff;
        }
        local_98 = (uVar7 & 0xff) + local_78;
        if (0xff < (ushort)local_98) {
          local_98 = 0xff;
        }
        local_10 = (short)iVar25;
        local_4 = uVar19 * local_10;
        iVar16 = (uVar15 & 0xffff) * iVar25;
        *puVar22 = (((int)(((uVar18 >> 0x10) * iVar24 + iVar16 >> 8 & 0xffff) * iVar20 + local_50)
                     >> 8 & 0xffffU) << 8 |
                   (int)((CONCAT22((short)((uint)iVar16 >> 0x10),local_4) +
                          (uVar18 >> 8 & 0xff) * iVar24 >> 8 & 0xffff) * iVar20 + local_5c) >> 8 &
                   0xffffU) << 8 |
                   (int)(((local_98 & 0xffff) * iVar25 + (uVar18 & 0xff) * iVar24 >> 8 & 0xffff) *
                         iVar20 + local_54) >> 8 & 0xffffU;
        uVar18 = *(uint *)((local_70 << 2 & local_40 + iVar11 >> 0x12 |
                           (local_3c + iVar12 >> 0x14 & local_7c) << (bVar13 & 0x1f)) + local_80);
        uVar7 = puVar22[1];
        uVar15 = (uVar18 >> 0x10) + local_84;
        if (0xff < (ushort)uVar15) {
          uVar15 = 0xff;
        }
        uVar19 = ((ushort)(uVar18 >> 8) & 0xff) + sVar21;
        if (0xff < uVar19) {
          uVar19 = 0xff;
        }
        local_98 = (uVar18 & 0xff) + local_78;
        if (0xff < (ushort)local_98) {
          local_98 = 0xff;
        }
        local_1c = uVar19 * local_10;
        iVar16 = (uVar15 & 0xffff) * iVar25;
        puVar22[1] = (((int)(((uVar7 >> 0x10) * iVar24 + iVar16 >> 8 & 0xffff) * iVar20 + local_50)
                       >> 8 & 0xffffU) << 8 |
                     (int)((CONCAT22((short)((uint)iVar16 >> 0x10),local_1c) +
                            (uVar7 >> 8 & 0xff) * iVar24 >> 8 & 0xffff) * iVar20 + local_5c) >> 8 &
                     0xffffU) << 8 |
                     (int)(((local_98 & 0xffff) * iVar25 + (uVar7 & 0xff) * iVar24 >> 8 & 0xffff) *
                           iVar20 + local_54) >> 8 & 0xffffU;
        local_6c = local_40 + iVar11 + iVar11;
        iVar16 = local_3c + iVar12 + iVar12;
        uVar18 = *(uint *)((local_70 << 2 & local_6c >> 0x12 |
                           (iVar16 >> 0x14 & local_7c) << (bVar13 & 0x1f)) + local_80);
        uVar7 = puVar22[2];
        uVar15 = (uVar18 >> 0x10) + local_84;
        if (0xff < (ushort)uVar15) {
          uVar15 = 0xff;
        }
        uVar19 = ((ushort)(uVar18 >> 8) & 0xff) + sVar21;
        if (0xff < uVar19) {
          uVar19 = 0xff;
        }
        local_98 = (uVar18 & 0xff) + local_78;
        if (0xff < (ushort)local_98) {
          local_98 = 0xff;
        }
        local_8 = uVar19 * local_10;
        iVar17 = (uVar15 & 0xffff) * iVar25;
        puVar22[2] = (((int)(((uVar7 >> 0x10) * iVar24 + iVar17 >> 8 & 0xffff) * iVar20 + local_50)
                       >> 8 & 0xffffU) << 8 |
                     (int)((CONCAT22((short)((uint)iVar17 >> 0x10),local_8) +
                            (uVar7 >> 8 & 0xff) * iVar24 >> 8 & 0xffff) * iVar20 + local_5c) >> 8 &
                     0xffffU) << 8 |
                     (int)(((local_98 & 0xffff) * iVar25 + (uVar7 & 0xff) * iVar24 >> 8 & 0xffff) *
                           iVar20 + local_54) >> 8 & 0xffffU;
        local_6c = local_6c + iVar11;
        iVar16 = iVar16 + iVar12;
        uVar18 = *(uint *)((local_70 << 2 & local_6c >> 0x12 |
                           (iVar16 >> 0x14 & local_7c) << (bVar13 & 0x1f)) + local_80);
        uVar7 = puVar22[3];
        uVar15 = (uVar18 >> 0x10) + local_84;
        if (0xff < (ushort)uVar15) {
          uVar15 = 0xff;
        }
        uVar19 = ((ushort)(uVar18 >> 8) & 0xff) + sVar21;
        if (0xff < uVar19) {
          uVar19 = 0xff;
        }
        local_98 = (uVar18 & 0xff) + local_78;
        if (0xff < (ushort)local_98) {
          local_98 = 0xff;
        }
        local_10 = uVar19 * local_10;
        iVar17 = (uVar15 & 0xffff) * iVar25;
        puVar22[3] = (((int)(((uVar7 >> 0x10) * iVar24 + iVar17 >> 8 & 0xffff) * iVar20 + local_50)
                       >> 8 & 0xffffU) << 8 |
                     (int)((CONCAT22((short)((uint)iVar17 >> 0x10),local_10) +
                            (uVar7 >> 8 & 0xff) * iVar24 >> 8 & 0xffff) * iVar20 + local_5c) >> 8 &
                     0xffffU) << 8 |
                     (int)(((local_98 & 0xffff) * iVar25 + (uVar7 & 0xff) * iVar24 >> 8 & 0xffff) *
                           iVar20 + local_54) >> 8 & 0xffffU;
        local_6c = local_6c + iVar11;
        iVar16 = iVar16 + iVar12;
        uVar18 = *(uint *)((local_70 << 2 & local_6c >> 0x12 |
                           (iVar16 >> 0x14 & local_7c) << (bVar13 & 0x1f)) + local_80);
        uVar7 = puVar22[4];
        uVar15 = (uVar18 >> 0x10) + local_84;
        if (0xff < (ushort)uVar15) {
          uVar15 = 0xff;
        }
        local_98 = (uVar18 >> 8 & 0xff) + local_8c;
        if (0xff < (ushort)local_98) {
          local_98 = 0xff;
        }
        uVar18 = (uVar18 & 0xff) + local_78;
        if (0xff < (ushort)uVar18) {
          uVar18 = 0xff;
        }
        iVar17 = (local_98 & 0xffff) * iVar25;
        local_18 = (undefined2)iVar17;
        puVar22[4] = (((int)(((uVar15 & 0xffff) * iVar25 + (uVar7 >> 0x10) * iVar24 >> 8 & 0xffff) *
                             iVar20 + local_50) >> 8 & 0xffffU) << 8 |
                     (int)((iVar17 + (uVar7 >> 8 & 0xff) * iVar24 >> 8 & 0xffff) * iVar20 + local_5c
                          ) >> 8 & 0xffffU) << 8 |
                     (int)(((uVar18 & 0xffff) * iVar25 + (uVar7 & 0xff) * iVar24 >> 8 & 0xffff) *
                           iVar20 + local_54) >> 8 & 0xffffU;
        local_6c = local_6c + iVar11;
        iVar16 = iVar16 + iVar12;
        uVar18 = *(uint *)((local_70 << 2 & local_6c >> 0x12 |
                           (iVar16 >> 0x14 & local_7c) << (bVar13 & 0x1f)) + local_80);
        uVar7 = puVar22[5];
        uVar15 = (uVar18 >> 0x10) + local_84;
        if (0xff < (ushort)uVar15) {
          uVar15 = 0xff;
        }
        local_98 = (uVar18 >> 8 & 0xff) + local_8c;
        if (0xff < (ushort)local_98) {
          local_98 = 0xff;
        }
        uVar18 = (uVar18 & 0xff) + local_78;
        if (0xff < (ushort)uVar18) {
          uVar18 = 0xff;
        }
        iVar17 = (local_98 & 0xffff) * iVar25;
        local_14 = (undefined2)iVar17;
        puVar22[5] = (((int)(((uVar15 & 0xffff) * iVar25 + (uVar7 >> 0x10) * iVar24 >> 8 & 0xffff) *
                             iVar20 + local_50) >> 8 & 0xffffU) << 8 |
                     (int)((iVar17 + (uVar7 >> 8 & 0xff) * iVar24 >> 8 & 0xffff) * iVar20 + local_5c
                          ) >> 8 & 0xffffU) << 8 |
                     (int)(((uVar18 & 0xffff) * iVar25 + (uVar7 & 0xff) * iVar24 >> 8 & 0xffff) *
                           iVar20 + local_54) >> 8 & 0xffffU;
        local_6c = local_6c + iVar11;
        iVar16 = iVar16 + iVar12;
        uVar18 = *(uint *)((local_70 << 2 & local_6c >> 0x12 |
                           (iVar16 >> 0x14 & local_7c) << (bVar13 & 0x1f)) + local_80);
        uVar7 = puVar22[6];
        uVar15 = (uVar18 >> 0x10) + local_84;
        if (0xff < (ushort)uVar15) {
          uVar15 = 0xff;
        }
        local_98 = (uVar18 >> 8 & 0xff) + local_8c;
        if (0xff < (ushort)local_98) {
          local_98 = 0xff;
        }
        uVar18 = (uVar18 & 0xff) + local_78;
        if (0xff < (ushort)uVar18) {
          uVar18 = 0xff;
        }
        iVar17 = (local_98 & 0xffff) * iVar25;
        local_c = (undefined2)iVar17;
        puVar22[6] = (((int)(((uVar15 & 0xffff) * iVar25 + (uVar7 >> 0x10) * iVar24 >> 8 & 0xffff) *
                             iVar20 + local_50) >> 8 & 0xffffU) << 8 |
                     (int)((iVar17 + (uVar7 >> 8 & 0xff) * iVar24 >> 8 & 0xffff) * iVar20 + local_5c
                          ) >> 8 & 0xffffU) << 8 |
                     (int)(((uVar18 & 0xffff) * iVar25 + (uVar7 & 0xff) * iVar24 >> 8 & 0xffff) *
                           iVar20 + local_54) >> 8 & 0xffffU;
        uVar18 = *(uint *)((iVar11 + local_6c >> 0x12 & local_70 * 4 |
                           (iVar12 + iVar16 >> 0x14 & local_7c) << (bVar13 & 0x1f)) + local_80);
        uVar7 = puVar22[7];
        uVar15 = (uVar18 >> 0x10) + local_84;
        if (0xff < (ushort)uVar15) {
          uVar15 = 0xff;
        }
        local_98 = (uVar18 >> 8 & 0xff) + local_8c;
        if (0xff < (ushort)local_98) {
          local_98 = 0xff;
        }
        uVar18 = (uVar18 & 0xff) + local_78;
        if (0xff < (ushort)uVar18) {
          uVar18 = 0xff;
        }
        local_74 = (uVar15 & 0xffff) * iVar25 + (uVar7 >> 0x10) * iVar24 >> 8;
        puVar23 = puVar22 + 8;
        puVar22[7] = (((int)((local_74 & 0xffff) * iVar20 + local_50) >> 8 & 0xffffU) << 8 |
                     (int)(((local_98 & 0xffff) * iVar25 + (uVar7 >> 8 & 0xff) * iVar24 >> 8 &
                           0xffff) * iVar20 + local_5c) >> 8 & 0xffffU) << 8 |
                     (int)(((uVar18 & 0xffff) * iVar25 + (uVar7 & 0xff) * iVar24 >> 8 & 0xffff) *
                           iVar20 + local_54) >> 8 & 0xffffU;
        puVar22 = puVar23;
        local_40 = iVar10;
        local_3c = iVar9;
        local_28 = iVar14;
      } while (puVar23 != local_34);
    }
    local_60 = local_60 & 7;
    if (local_60 != 0) {
      local_94 = (int)(iVar14 + (local_2c >> 3) * local_60) >> 9;
      local_64 = (((int)((local_20 >> 3) * local_60 + local_9c) / (int)local_94) * 0x40000 -
                 local_40) / (int)local_60;
      local_68 = (((int)((local_24 >> 3) * local_60 + local_38) / (int)local_94) * 0x40000 - iVar9)
                 / (int)local_60;
      if (local_60 - 1 < 7) {
        sVar21 = sVar4 >> 0xf;
        iVar14 = local_40;
        local_3c = iVar9;
        switch(local_60) {
        case 7:
          uVar18 = *(uint *)((local_70 * 4 & local_40 >> 0x12 |
                             (iVar9 >> 0x14 & local_7c) << (bVar13 & 0x1f)) + local_80);
          uVar7 = *puVar23;
          uVar15 = (uVar18 >> 0x10) + local_84;
          if (0xff < (ushort)uVar15) {
            uVar15 = 0xff;
          }
          uVar26 = (uVar18 >> 8 & 0xff) + local_8c;
          if (0xff < (ushort)uVar26) {
            uVar26 = 0xff;
          }
          uVar18 = (uVar18 & 0xff) + local_78;
          if (0xff < (ushort)uVar18) {
            uVar18 = 0xff;
          }
          iVar20 = (int)sVar4;
          iVar14 = 0x100 - iVar20;
          uVar8 = (uint)uVar2;
          iVar24 = 0x100 - uVar8;
          *puVar23 = (((int)(((uVar15 & 0xffff) * iVar14 + (uVar7 >> 0x10) * iVar20 >> 8 & 0xffff) *
                             iVar24 + uVar1 * uVar8) >> 8 & 0xffffU) << 8 |
                     (int)(((uVar26 & 0xffff) * iVar14 + (uVar7 >> 8 & 0xff) * iVar20 >> 8 & 0xffff)
                           * iVar24 + uVar6 * uVar8) >> 8 & 0xffffU) << 8 |
                     (int)(((uVar18 & 0xffff) * iVar14 + (uVar7 & 0xff) * iVar20 >> 8 & 0xffff) *
                           iVar24 + uVar3 * uVar8) >> 8 & 0xffffU;
          puVar23 = puVar23 + 1;
          iVar14 = local_64 + local_40;
          iVar9 = local_68 + iVar9;
        case 6:
          uVar18 = *puVar23;
          uVar7 = *(uint *)((local_70 * 4 & iVar14 >> 0x12 |
                            (iVar9 >> 0x14 & local_7c) << (bVar13 & 0x1f)) + local_80);
          uVar15 = (uVar7 >> 0x10) + local_84;
          if (0xff < (ushort)uVar15) {
            uVar15 = 0xff;
          }
          uVar26 = (uVar7 >> 8 & 0xff) + local_8c;
          if (0xff < (ushort)uVar26) {
            uVar26 = 0xff;
          }
          local_9c._0_2_ = ((ushort)uVar7 & 0xff) + sVar5;
          if (0xff < (ushort)local_9c) {
            local_9c._0_2_ = 0xff;
          }
          iVar24 = 0x100 - sVar4;
          uVar7 = (uint)uVar2;
          iVar20 = 0x100 - uVar7;
          iVar9 = iVar9 + local_68;
          *puVar23 = (((int)(((uVar15 & 0xffff) * iVar24 + (uVar18 >> 0x10) * (int)sVar4 >> 8 &
                             0xffff) * iVar20 + uVar1 * uVar7) >> 8 & 0xffffU) << 8 |
                     (int)(((uVar26 & 0xffff) * iVar24 + (uVar18 >> 8 & 0xff) * (int)sVar4 >> 8 &
                           0xffff) * iVar20 + uVar6 * uVar7) >> 8 & 0xffffU) << 8 |
                     (int)((CONCAT22(sVar21,(ushort)local_9c * (short)iVar24) +
                            (uVar18 & 0xff) * (int)sVar4 >> 8 & 0xffff) * iVar20 + uVar3 * uVar7) >>
                     8 & 0xffffU;
          iVar14 = iVar14 + local_64;
          puVar23 = puVar23 + 1;
        case 5:
          uVar18 = *(uint *)((local_70 * 4 & iVar14 >> 0x12 |
                             (iVar9 >> 0x14 & local_7c) << (bVar13 & 0x1f)) + local_80);
          uVar7 = *puVar23;
          uVar15 = (uVar18 >> 0x10) + local_84;
          if (0xff < (ushort)uVar15) {
            uVar15 = 0xff;
          }
          uVar26 = (uVar18 >> 8 & 0xff) + local_8c;
          if (0xff < (ushort)uVar26) {
            uVar26 = 0xff;
          }
          local_9c._0_2_ = ((ushort)uVar18 & 0xff) + sVar5;
          if (0xff < (ushort)local_9c) {
            local_9c._0_2_ = 0xff;
          }
          iVar24 = 0x100 - sVar4;
          uVar18 = (uint)uVar2;
          iVar20 = 0x100 - uVar18;
          iVar9 = iVar9 + local_68;
          *puVar23 = (((int)(((uVar15 & 0xffff) * iVar24 + (uVar7 >> 0x10) * (int)sVar4 >> 8 &
                             0xffff) * iVar20 + uVar1 * uVar18) >> 8 & 0xffffU) << 8 |
                     (int)(((uVar26 & 0xffff) * iVar24 + (uVar7 >> 8 & 0xff) * (int)sVar4 >> 8 &
                           0xffff) * iVar20 + uVar6 * uVar18) >> 8 & 0xffffU) << 8 |
                     (int)((CONCAT22(sVar21,(ushort)local_9c * (short)iVar24) +
                            (uVar7 & 0xff) * (int)sVar4 >> 8 & 0xffff) * iVar20 + uVar3 * uVar18) >>
                     8 & 0xffffU;
          iVar14 = iVar14 + local_64;
          puVar23 = puVar23 + 1;
        case 4:
          uVar18 = *(uint *)((local_70 * 4 & iVar14 >> 0x12 |
                             (iVar9 >> 0x14 & local_7c) << (bVar13 & 0x1f)) + local_80);
          uVar7 = *puVar23;
          uVar15 = (uVar18 >> 0x10) + local_84;
          if (0xff < (ushort)uVar15) {
            uVar15 = 0xff;
          }
          uVar26 = (uVar18 >> 8 & 0xff) + local_8c;
          if (0xff < (ushort)uVar26) {
            uVar26 = 0xff;
          }
          local_9c._0_2_ = ((ushort)uVar18 & 0xff) + sVar5;
          if (0xff < (ushort)local_9c) {
            local_9c._0_2_ = 0xff;
          }
          iVar24 = 0x100 - sVar4;
          uVar18 = (uint)uVar2;
          iVar20 = 0x100 - uVar18;
          iVar9 = iVar9 + local_68;
          *puVar23 = (((int)(((uVar15 & 0xffff) * iVar24 + (uVar7 >> 0x10) * (int)sVar4 >> 8 &
                             0xffff) * iVar20 + uVar1 * uVar18) >> 8 & 0xffffU) << 8 |
                     (int)(((uVar26 & 0xffff) * iVar24 + (uVar7 >> 8 & 0xff) * (int)sVar4 >> 8 &
                           0xffff) * iVar20 + uVar6 * uVar18) >> 8 & 0xffffU) << 8 |
                     (int)((CONCAT22(sVar21,(ushort)local_9c * (short)iVar24) +
                            (uVar7 & 0xff) * (int)sVar4 >> 8 & 0xffff) * iVar20 + uVar3 * uVar18) >>
                     8 & 0xffffU;
          iVar14 = iVar14 + local_64;
          puVar23 = puVar23 + 1;
        case 3:
          uVar18 = *(uint *)((local_70 * 4 & iVar14 >> 0x12 |
                             (iVar9 >> 0x14 & local_7c) << (bVar13 & 0x1f)) + local_80);
          uVar7 = *puVar23;
          uVar15 = (uVar18 >> 0x10) + local_84;
          if (0xff < (ushort)uVar15) {
            uVar15 = 0xff;
          }
          uVar26 = (uVar18 >> 8 & 0xff) + local_8c;
          if (0xff < (ushort)uVar26) {
            uVar26 = 0xff;
          }
          local_9c._0_2_ = ((ushort)uVar18 & 0xff) + sVar5;
          if (0xff < (ushort)local_9c) {
            local_9c._0_2_ = 0xff;
          }
          iVar24 = 0x100 - sVar4;
          uVar18 = (uint)uVar2;
          iVar20 = 0x100 - uVar18;
          local_94 = (int)(((uVar26 & 0xffff) * iVar24 + (uVar7 >> 8 & 0xff) * (int)sVar4 >> 8 &
                           0xffff) * iVar20 + uVar6 * uVar18) >> 8;
          *puVar23 = (((int)(((uVar15 & 0xffff) * iVar24 + (uVar7 >> 0x10) * (int)sVar4 >> 8 &
                             0xffff) * iVar20 + uVar1 * uVar18) >> 8 & 0xffffU) << 8 |
                     local_94 & 0xffff) << 8 |
                     (int)((CONCAT22(sVar21,(ushort)local_9c * (short)iVar24) +
                            (uVar7 & 0xff) * (int)sVar4 >> 8 & 0xffff) * iVar20 + uVar3 * uVar18) >>
                     8 & 0xffffU;
          iVar14 = iVar14 + local_64;
          iVar9 = iVar9 + local_68;
          puVar23 = puVar23 + 1;
        case 2:
          local_9c = *(uint *)((local_70 * 4 & iVar14 >> 0x12 |
                               (iVar9 >> 0x14 & local_7c) << (bVar13 & 0x1f)) + local_80);
          FUN_007a1db0(&local_9c,local_84,local_8c,sVar5,*puVar23,sVar4,local_48,local_58,local_44,
                       local_4c);
          *puVar23 = local_9c;
          iVar14 = iVar14 + local_64;
          iVar9 = iVar9 + local_68;
          puVar23 = puVar23 + 1;
        case 1:
          local_9c = *(uint *)((local_70 * 4 & iVar14 >> 0x12 |
                               (iVar9 >> 0x14 & local_7c) << ((byte)local_88 & 0x1f)) + local_80);
          FUN_007a1db0(&local_9c,local_84,local_8c,(short)local_78,*puVar23,(short)_local_90,
                       local_48,local_58,local_44,local_4c);
          *puVar23 = local_9c;
        }
      }
    }
  }
  return;
}


