
/* ==== FUN_007a4450 @ 007a4450 ==== 
 * signature: undefined __thiscall FUN_007a4450(void * this, int param_1, int param_2)
 * body: 007a4450-007a5b93
 */

void __thiscall FUN_007a4450(void *this,int param_1,int param_2)

{
  ushort uVar1;
  ushort uVar2;
  ushort uVar3;
  ushort uVar4;
  ushort uVar5;
  short sVar6;
  ushort uVar7;
  short sVar8;
  ushort uVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  uint uVar16;
  byte bVar17;
  int iVar18;
  uint uVar19;
  int iVar20;
  int iVar21;
  uint uVar22;
  int iVar23;
  short sVar24;
  uint *puVar25;
  uint *puVar26;
  int iVar27;
  int iVar28;
  longlong lVar29;
  longlong lVar30;
  uint local_98;
  uint local_94;
  uint local_90;
  uint local_8c;
  uint local_88;
  short local_84;
  undefined2 uStack_82;
  int local_80;
  int local_7c;
  int local_78;
  int local_74;
  int local_70;
  uint local_6c;
  undefined4 local_68;
  int local_64;
  int local_60;
  int local_5c;
  uint local_58;
  uint local_54;
  uint local_50;
  int local_4c;
  uint local_48;
  int local_44;
  uint local_40;
  uint local_3c;
  uint local_38;
  uint local_34;
  uint local_30;
  uint local_2c;
  uint local_28;
  int local_24;
  int local_20;
  int local_1c;
  uint *local_18;
  int local_14;
  int local_10;
  void *local_c;
  int local_8;
  int local_4;
  
  local_74 = *(int *)((int)this + 0xc);
  local_80 = *(int *)((int)this + 0x10);
  local_6c = *(uint *)((int)this + 0x14);
  local_68 = *(undefined4 *)((int)this + 0x18);
  local_c = this;
  lVar29 = __ftol();
  lVar30 = __ftol();
  local_58 = (int)lVar30 - (int)lVar29;
  if (local_58 != 0) {
    uVar1 = *(ushort *)((int)this + 0x1e);
    uVar2 = *(ushort *)((int)this + 0x1c);
    local_2c = CONCAT22(local_2c._2_2_,uVar1);
    local_38 = CONCAT22(local_38._2_2_,uVar2);
    local_78 = CONCAT22(local_78._2_2_,*(undefined2 *)((int)this + 0x24));
    uVar3 = *(ushort *)((int)this + 0x2c);
    local_70 = CONCAT22(local_70._2_2_,*(undefined2 *)((int)this + 0x22));
    uVar4 = *(ushort *)((int)this + 0x2a);
    local_48 = CONCAT22(local_48._2_2_,uVar3);
    local_34 = CONCAT22(local_34._2_2_,uVar4);
    uVar5 = *(ushort *)((int)this + 0x30);
    local_54 = CONCAT22(local_54._2_2_,uVar5);
    local_88 = *(uint *)(param_1 + 0x18);
    puVar26 = (uint *)(*(int *)this + (int)lVar29 * 4);
    sVar6 = *(short *)((int)this + 0x28);
    _local_84 = CONCAT22(uStack_82,sVar6);
    uVar7 = *(ushort *)((int)this + 0x20);
    local_40 = CONCAT22(local_40._2_2_,uVar7);
    sVar8 = *(short *)((int)this + 0x26);
    local_7c = CONCAT22(local_7c._2_2_,sVar8);
    uVar9 = *(ushort *)((int)this + 0x2e);
    local_28 = CONCAT22(local_28._2_2_,uVar9);
    local_1c = *(int *)(param_1 + 0x1c);
    iVar18 = *(int *)(param_1 + 0x20);
    local_8 = ((int)(*(int *)(param_2 + 0x18) - local_88) / (int)local_58) * 8;
    local_14 = ((*(int *)(param_2 + 0x1c) - local_1c) / (int)local_58) * 8;
    local_18 = puVar26 + (local_58 & 0xfffffff8);
    local_10 = ((*(int *)(param_2 + 0x20) - iVar18) / (int)local_58) * 8;
    local_24 = (int)local_88 / (iVar18 >> 9) << 0x12;
    iVar12 = local_1c / (iVar18 >> 9) << 0x12;
    bVar17 = (byte)local_68;
    if (puVar26 != local_18) {
      local_3c = (uint)uVar2;
      local_30 = (uint)uVar1;
      local_50 = (uint)uVar7;
      uVar10 = (uint)uVar4;
      local_4c = uVar3 * uVar10;
      iVar23 = 0x100 - uVar10;
      local_44 = uVar9 * uVar10;
      iVar27 = (int)sVar6;
      iVar28 = 0x100 - iVar27;
      iVar21 = uVar5 * uVar10;
      puVar25 = puVar26;
      local_20 = iVar12;
      do {
        local_88 = local_88 + local_8;
        local_1c = local_1c + local_14;
        iVar18 = iVar18 + local_10;
        iVar13 = ((int)local_88 / (iVar18 >> 9)) * 0x40000;
        iVar12 = (local_1c / (iVar18 >> 9)) * 0x40000;
        iVar14 = iVar13 - local_24 >> 3;
        iVar15 = iVar12 - local_20 >> 3;
        uVar10 = *puVar25;
        uVar22 = *(uint *)((local_24 >> 0x12 & local_80 << 2 |
                           (local_20 >> 0x14 & local_6c) << (bVar17 & 0x1f)) + local_74);
        uVar19 = ((int)((uVar22 >> 0x10) * local_3c) >> 8) + local_70;
        if (0xff < (ushort)uVar19) {
          uVar19 = 0xff;
        }
        local_8c = ((int)((uVar22 >> 8 & 0xff) * local_30) >> 8) + local_78;
        if (0xff < (ushort)local_8c) {
          local_8c = 0xff;
        }
        local_90 = ((int)((uVar22 & 0xff) * local_50) >> 8) + local_7c;
        if (0xff < (ushort)local_90) {
          local_90 = 0xff;
        }
        local_8c = (uVar10 >> 8 & 0xff) * iVar27 + (local_8c & 0xffff) * iVar28 >> 8;
        *puVar25 = (((int)(((uVar10 >> 0x10) * iVar27 + (uVar19 & 0xffff) * iVar28 >> 8 & 0xffff) *
                           iVar23 + local_4c) >> 8 & 0xffffU) << 8 |
                   (int)((local_8c & 0xffff) * iVar23 + local_44) >> 8 & 0xffffU) << 8 |
                   (int)(((uVar10 & 0xff) * iVar27 + (local_90 & 0xffff) * iVar28 >> 8 & 0xffff) *
                         iVar23 + iVar21) >> 8 & 0xffffU;
        uVar10 = *(uint *)((local_24 + iVar14 >> 0x12 & local_80 << 2 |
                           (local_20 + iVar15 >> 0x14 & local_6c) << (bVar17 & 0x1f)) + local_74);
        uVar22 = puVar25[1];
        uVar19 = ((int)((uVar10 >> 0x10) * local_3c) >> 8) + local_70;
        if (0xff < (ushort)uVar19) {
          uVar19 = 0xff;
        }
        uVar16 = ((int)((uVar10 >> 8 & 0xff) * local_30) >> 8) + local_78;
        if (0xff < (ushort)uVar16) {
          uVar16 = 0xff;
        }
        local_94 = ((int)((uVar10 & 0xff) * local_50) >> 8) + local_7c;
        if (0xff < (ushort)local_94) {
          local_94 = 0xff;
        }
        puVar25[1] = (((int)(((uVar19 & 0xffff) * iVar28 + (uVar22 >> 0x10) * iVar27 >> 8 & 0xffff)
                             * iVar23 + local_4c) >> 8 & 0xffffU) << 8 |
                     (int)(((uVar22 >> 8 & 0xff) * iVar27 + (uVar16 & 0xffff) * iVar28 >> 8 & 0xffff
                           ) * iVar23 + local_44) >> 8 & 0xffffU) << 8 |
                     (int)(((uVar22 & 0xff) * iVar27 + (local_94 & 0xffff) * iVar28 >> 8 & 0xffff) *
                           iVar23 + iVar21) >> 8 & 0xffffU;
        local_5c = local_24 + iVar14 + iVar14;
        iVar20 = local_20 + iVar15 + iVar15;
        uVar10 = *(uint *)((local_5c >> 0x12 & local_80 << 2 |
                           (iVar20 >> 0x14 & local_6c) << (bVar17 & 0x1f)) + local_74);
        uVar22 = puVar25[2];
        uVar19 = ((int)((uVar10 >> 0x10) * local_3c) >> 8) + local_70;
        if (0xff < (ushort)uVar19) {
          uVar19 = 0xff;
        }
        uVar16 = ((int)((uVar10 >> 8 & 0xff) * local_30) >> 8) + local_78;
        if (0xff < (ushort)uVar16) {
          uVar16 = 0xff;
        }
        local_94 = ((int)((uVar10 & 0xff) * local_50) >> 8) + local_7c;
        if (0xff < (ushort)local_94) {
          local_94 = 0xff;
        }
        puVar25[2] = (((int)(((uVar19 & 0xffff) * iVar28 + (uVar22 >> 0x10) * iVar27 >> 8 & 0xffff)
                             * iVar23 + local_4c) >> 8 & 0xffffU) << 8 |
                     (int)(((uVar22 >> 8 & 0xff) * iVar27 + (uVar16 & 0xffff) * iVar28 >> 8 & 0xffff
                           ) * iVar23 + local_44) >> 8 & 0xffffU) << 8 |
                     (int)(((uVar22 & 0xff) * iVar27 + (local_94 & 0xffff) * iVar28 >> 8 & 0xffff) *
                           iVar23 + iVar21) >> 8 & 0xffffU;
        local_5c = local_5c + iVar14;
        iVar20 = iVar20 + iVar15;
        uVar10 = *(uint *)((local_5c >> 0x12 & local_80 << 2 |
                           (iVar20 >> 0x14 & local_6c) << (bVar17 & 0x1f)) + local_74);
        uVar22 = puVar25[3];
        uVar19 = ((int)((uVar10 >> 0x10) * local_3c) >> 8) + local_70;
        if (0xff < (ushort)uVar19) {
          uVar19 = 0xff;
        }
        uVar16 = ((int)((uVar10 >> 8 & 0xff) * local_30) >> 8) + local_78;
        if (0xff < (ushort)uVar16) {
          uVar16 = 0xff;
        }
        local_94 = ((int)((uVar10 & 0xff) * local_50) >> 8) + local_7c;
        if (0xff < (ushort)local_94) {
          local_94 = 0xff;
        }
        puVar25[3] = (((int)(((uVar19 & 0xffff) * iVar28 + (uVar22 >> 0x10) * iVar27 >> 8 & 0xffff)
                             * iVar23 + local_4c) >> 8 & 0xffffU) << 8 |
                     (int)(((uVar22 >> 8 & 0xff) * iVar27 + (uVar16 & 0xffff) * iVar28 >> 8 & 0xffff
                           ) * iVar23 + local_44) >> 8 & 0xffffU) << 8 |
                     (int)(((uVar22 & 0xff) * iVar27 + (local_94 & 0xffff) * iVar28 >> 8 & 0xffff) *
                           iVar23 + iVar21) >> 8 & 0xffffU;
        local_5c = local_5c + iVar14;
        iVar20 = iVar20 + iVar15;
        uVar10 = *(uint *)((local_5c >> 0x12 & local_80 << 2 |
                           (iVar20 >> 0x14 & local_6c) << (bVar17 & 0x1f)) + local_74);
        uVar22 = puVar25[4];
        uVar19 = ((int)((uVar10 >> 0x10) * local_3c) >> 8) + local_70;
        if (0xff < (ushort)uVar19) {
          uVar19 = 0xff;
        }
        uVar16 = ((int)((uVar10 >> 8 & 0xff) * local_30) >> 8) + local_78;
        if (0xff < (ushort)uVar16) {
          uVar16 = 0xff;
        }
        local_94 = ((int)((uVar10 & 0xff) * local_50) >> 8) + local_7c;
        if (0xff < (ushort)local_94) {
          local_94 = 0xff;
        }
        puVar25[4] = (((int)(((uVar19 & 0xffff) * iVar28 + (uVar22 >> 0x10) * iVar27 >> 8 & 0xffff)
                             * iVar23 + local_4c) >> 8 & 0xffffU) << 8 |
                     (int)(((uVar22 >> 8 & 0xff) * iVar27 + (uVar16 & 0xffff) * iVar28 >> 8 & 0xffff
                           ) * iVar23 + local_44) >> 8 & 0xffffU) << 8 |
                     (int)(((uVar22 & 0xff) * iVar27 + (local_94 & 0xffff) * iVar28 >> 8 & 0xffff) *
                           iVar23 + iVar21) >> 8 & 0xffffU;
        local_5c = local_5c + iVar14;
        iVar20 = iVar20 + iVar15;
        uVar10 = *(uint *)((local_5c >> 0x12 & local_80 << 2 |
                           (iVar20 >> 0x14 & local_6c) << (bVar17 & 0x1f)) + local_74);
        uVar22 = puVar25[5];
        uVar19 = ((int)((uVar10 >> 0x10) * local_3c) >> 8) + local_70;
        if (0xff < (ushort)uVar19) {
          uVar19 = 0xff;
        }
        uVar16 = ((int)((uVar10 >> 8 & 0xff) * local_30) >> 8) + local_78;
        if (0xff < (ushort)uVar16) {
          uVar16 = 0xff;
        }
        local_94 = ((int)((uVar10 & 0xff) * local_50) >> 8) + local_7c;
        if (0xff < (ushort)local_94) {
          local_94 = 0xff;
        }
        puVar25[5] = (((int)(((uVar19 & 0xffff) * iVar28 + (uVar22 >> 0x10) * iVar27 >> 8 & 0xffff)
                             * iVar23 + local_4c) >> 8 & 0xffffU) << 8 |
                     (int)(((uVar22 >> 8 & 0xff) * iVar27 + (uVar16 & 0xffff) * iVar28 >> 8 & 0xffff
                           ) * iVar23 + local_44) >> 8 & 0xffffU) << 8 |
                     (int)(((uVar22 & 0xff) * iVar27 + (local_94 & 0xffff) * iVar28 >> 8 & 0xffff) *
                           iVar23 + iVar21) >> 8 & 0xffffU;
        local_5c = local_5c + iVar14;
        iVar20 = iVar20 + iVar15;
        uVar10 = *(uint *)((local_5c >> 0x12 & local_80 << 2 |
                           (iVar20 >> 0x14 & local_6c) << (bVar17 & 0x1f)) + local_74);
        uVar22 = puVar25[6];
        uVar19 = ((int)((uVar10 >> 0x10) * local_3c) >> 8) + local_70;
        if (0xff < (ushort)uVar19) {
          uVar19 = 0xff;
        }
        uVar16 = ((int)((uVar10 >> 8 & 0xff) * local_30) >> 8) + local_78;
        if (0xff < (ushort)uVar16) {
          uVar16 = 0xff;
        }
        local_94 = ((int)((uVar10 & 0xff) * local_50) >> 8) + local_7c;
        if (0xff < (ushort)local_94) {
          local_94 = 0xff;
        }
        puVar25[6] = (((int)(((uVar19 & 0xffff) * iVar28 + (uVar22 >> 0x10) * iVar27 >> 8 & 0xffff)
                             * iVar23 + local_4c) >> 8 & 0xffffU) << 8 |
                     (int)(((uVar22 >> 8 & 0xff) * iVar27 + (uVar16 & 0xffff) * iVar28 >> 8 & 0xffff
                           ) * iVar23 + local_44) >> 8 & 0xffffU) << 8 |
                     (int)(((uVar22 & 0xff) * iVar27 + (local_94 & 0xffff) * iVar28 >> 8 & 0xffff) *
                           iVar23 + iVar21) >> 8 & 0xffffU;
        uVar10 = *(uint *)((iVar14 + local_5c >> 0x12 & local_80 * 4 |
                           (iVar15 + iVar20 >> 0x14 & local_6c) << (bVar17 & 0x1f)) + local_74);
        local_90 = puVar25[7];
        uVar22 = ((int)((uVar10 >> 0x10) * local_3c) >> 8) + local_70;
        if (0xff < (ushort)uVar22) {
          uVar22 = 0xff;
        }
        uVar19 = ((int)((uVar10 >> 8 & 0xff) * local_30) >> 8) + local_78;
        if (0xff < (ushort)uVar19) {
          uVar19 = 0xff;
        }
        local_94 = ((int)((uVar10 & 0xff) * local_50) >> 8) + local_7c;
        if (0xff < (ushort)local_94) {
          local_94 = 0xff;
        }
        puVar26 = puVar25 + 8;
        puVar25[7] = (((int)(((uVar22 & 0xffff) * iVar28 + (local_90 >> 0x10) * iVar27 >> 8 & 0xffff
                             ) * iVar23 + local_4c) >> 8 & 0xffffU) << 8 |
                     (int)(((local_90 >> 8 & 0xff) * iVar27 + (uVar19 & 0xffff) * iVar28 >> 8 &
                           0xffff) * iVar23 + local_44) >> 8 & 0xffffU) << 8 |
                     (int)(((local_90 & 0xff) * iVar27 + (local_94 & 0xffff) * iVar28 >> 8 & 0xffff)
                           * iVar23 + iVar21) >> 8 & 0xffffU;
        puVar25 = puVar26;
        local_24 = iVar13;
        local_20 = iVar12;
        local_4 = iVar18;
      } while (puVar26 != local_18);
    }
    local_58 = local_58 & 7;
    if (local_58 != 0) {
      iVar18 = (int)(iVar18 + (local_10 >> 3) * local_58) >> 9;
      local_64 = (((int)((local_8 >> 3) * local_58 + local_88) / iVar18) * 0x40000 - local_24) /
                 (int)local_58;
      local_60 = (((int)((local_14 >> 3) * local_58 + local_1c) / iVar18) * 0x40000 - iVar12) /
                 (int)local_58;
      if (local_58 - 1 < 7) {
        sVar24 = sVar6 >> 0xf;
        iVar18 = local_24;
        local_20 = iVar12;
        switch(local_58) {
        case 7:
          uVar10 = *puVar26;
          uVar22 = *(uint *)((local_24 >> 0x12 & local_80 * 4 |
                             (iVar12 >> 0x14 & local_6c) << (bVar17 & 0x1f)) + local_74);
          uVar19 = ((int)((uVar22 >> 0x10) * (uint)uVar2) >> 8) + local_70;
          if (0xff < (ushort)uVar19) {
            uVar19 = 0xff;
          }
          uVar16 = ((int)((uVar22 >> 8 & 0xff) * (uint)uVar1) >> 8) + local_78;
          if (0xff < (ushort)uVar16) {
            uVar16 = 0xff;
          }
          uVar22 = ((int)((uVar22 & 0xff) * (uint)uVar7) >> 8) + local_7c;
          if (0xff < (ushort)uVar22) {
            uVar22 = 0xff;
          }
          iVar18 = 0x100 - sVar6;
          uVar11 = (uint)uVar4;
          iVar21 = 0x100 - uVar11;
          *puVar26 = (((int)(((uVar10 >> 0x10) * (int)sVar6 + (uVar19 & 0xffff) * iVar18 >> 8 &
                             0xffff) * iVar21 + uVar3 * uVar11) >> 8 & 0xffffU) << 8 |
                     (int)(((uVar10 >> 8 & 0xff) * (int)sVar6 + (uVar16 & 0xffff) * iVar18 >> 8 &
                           0xffff) * iVar21 + uVar9 * uVar11) >> 8 & 0xffffU) << 8 |
                     (int)(((uVar22 & 0xffff) * iVar18 + (uVar10 & 0xff) * (int)sVar6 >> 8 & 0xffff)
                           * iVar21 + uVar5 * uVar11) >> 8 & 0xffffU;
          puVar26 = puVar26 + 1;
          iVar18 = local_64 + local_24;
          iVar12 = local_60 + iVar12;
        case 6:
          uVar10 = *puVar26;
          uVar22 = *(uint *)((iVar18 >> 0x12 & local_80 * 4 |
                             (iVar12 >> 0x14 & local_6c) << (bVar17 & 0x1f)) + local_74);
          uVar19 = ((int)((uVar22 >> 0x10) * (uint)uVar2) >> 8) + local_70;
          if (0xff < (ushort)uVar19) {
            uVar19 = 0xff;
          }
          uVar16 = ((int)((uVar22 >> 8 & 0xff) * (uint)uVar1) >> 8) + local_78;
          if (0xff < (ushort)uVar16) {
            uVar16 = 0xff;
          }
          local_8c._0_2_ = (short)((uVar22 & 0xff) * (uint)uVar7 >> 8) + sVar8;
          if (0xff < (ushort)local_8c) {
            local_8c._0_2_ = 0xff;
          }
          iVar21 = 0x100 - sVar6;
          uVar22 = (uint)uVar4;
          iVar23 = 0x100 - uVar22;
          iVar12 = iVar12 + local_60;
          *puVar26 = (((int)(((uVar10 >> 0x10) * (int)sVar6 + (uVar19 & 0xffff) * iVar21 >> 8 &
                             0xffff) * iVar23 + uVar3 * uVar22) >> 8 & 0xffffU) << 8 |
                     (int)(((uVar10 >> 8 & 0xff) * (int)sVar6 + (uVar16 & 0xffff) * iVar21 >> 8 &
                           0xffff) * iVar23 + uVar9 * uVar22) >> 8 & 0xffffU) << 8 |
                     (int)((CONCAT22(sVar24,(ushort)local_8c * (short)iVar21) +
                            (uVar10 & 0xff) * (int)sVar6 >> 8 & 0xffff) * iVar23 + uVar5 * uVar22)
                     >> 8 & 0xffffU;
          iVar18 = iVar18 + local_64;
          puVar26 = puVar26 + 1;
        case 5:
          uVar10 = *(uint *)((iVar18 >> 0x12 & local_80 * 4 |
                             (iVar12 >> 0x14 & local_6c) << (bVar17 & 0x1f)) + local_74);
          uVar22 = *puVar26;
          uVar19 = ((int)((uVar10 >> 0x10) * (uint)uVar2) >> 8) + local_70;
          if (0xff < (ushort)uVar19) {
            uVar19 = 0xff;
          }
          uVar16 = ((int)((uVar10 >> 8 & 0xff) * (uint)uVar1) >> 8) + local_78;
          if (0xff < (ushort)uVar16) {
            uVar16 = 0xff;
          }
          local_8c._0_2_ = (short)((uVar10 & 0xff) * (uint)uVar7 >> 8) + sVar8;
          if (0xff < (ushort)local_8c) {
            local_8c._0_2_ = 0xff;
          }
          iVar21 = 0x100 - sVar6;
          uVar10 = (uint)uVar4;
          iVar23 = 0x100 - uVar10;
          iVar12 = iVar12 + local_60;
          *puVar26 = (((int)(((uVar22 >> 0x10) * (int)sVar6 + (uVar19 & 0xffff) * iVar21 >> 8 &
                             0xffff) * iVar23 + uVar3 * uVar10) >> 8 & 0xffffU) << 8 |
                     (int)(((uVar22 >> 8 & 0xff) * (int)sVar6 + (uVar16 & 0xffff) * iVar21 >> 8 &
                           0xffff) * iVar23 + uVar9 * uVar10) >> 8 & 0xffffU) << 8 |
                     (int)((CONCAT22(sVar24,(ushort)local_8c * (short)iVar21) +
                            (uVar22 & 0xff) * (int)sVar6 >> 8 & 0xffff) * iVar23 + uVar5 * uVar10)
                     >> 8 & 0xffffU;
          iVar18 = iVar18 + local_64;
          puVar26 = puVar26 + 1;
        case 4:
          uVar10 = *(uint *)((iVar18 >> 0x12 & local_80 * 4 |
                             (iVar12 >> 0x14 & local_6c) << (bVar17 & 0x1f)) + local_74);
          local_88 = *puVar26;
          uVar22 = ((int)((uVar10 >> 0x10) * (uint)uVar2) >> 8) + local_70;
          if (0xff < (ushort)uVar22) {
            uVar22 = 0xff;
          }
          uVar19 = ((int)((uVar10 >> 8 & 0xff) * (uint)uVar1) >> 8) + local_78;
          if (0xff < (ushort)uVar19) {
            uVar19 = 0xff;
          }
          local_8c._0_2_ = (short)((uVar10 & 0xff) * (uint)uVar7 >> 8) + sVar8;
          if (0xff < (ushort)local_8c) {
            local_8c._0_2_ = 0xff;
          }
          iVar21 = 0x100 - sVar6;
          local_8c = CONCAT22(sVar24,(ushort)local_8c * (short)iVar21) +
                     (local_88 & 0xff) * (int)sVar6 >> 8;
          uVar10 = (uint)uVar4;
          iVar23 = 0x100 - uVar10;
          *puVar26 = (((int)(((local_88 >> 0x10) * (int)sVar6 + (uVar22 & 0xffff) * iVar21 >> 8 &
                             0xffff) * iVar23 + uVar3 * uVar10) >> 8 & 0xffffU) << 8 |
                     (int)(((local_88 >> 8 & 0xff) * (int)sVar6 + (uVar19 & 0xffff) * iVar21 >> 8 &
                           0xffff) * iVar23 + uVar9 * uVar10) >> 8 & 0xffffU) << 8 |
                     (int)((local_8c & 0xffff) * iVar23 + uVar5 * uVar10) >> 8 & 0xffffU;
          iVar18 = iVar18 + local_64;
          iVar12 = iVar12 + local_60;
          puVar26 = puVar26 + 1;
        case 3:
          local_98 = *(uint *)((iVar18 >> 0x12 & local_80 * 4 |
                               (iVar12 >> 0x14 & local_6c) << (bVar17 & 0x1f)) + local_74);
          FUN_007a5bb0(&local_98,local_38,local_2c,local_40,local_70,local_78,local_7c,*puVar26,
                       sVar6,local_34,local_48,local_28,local_54);
          *puVar26 = local_98;
          iVar18 = iVar18 + local_64;
          iVar12 = iVar12 + local_60;
          puVar26 = puVar26 + 1;
        case 2:
          local_98 = *(uint *)((iVar18 >> 0x12 & local_80 * 4 |
                               (iVar12 >> 0x14 & local_6c) << ((byte)local_68 & 0x1f)) + local_74);
          FUN_007a5bb0(&local_98,local_38,local_2c,local_40,local_70,local_78,local_7c,*puVar26,
                       (short)_local_84,local_34,local_48,local_28,local_54);
          *puVar26 = local_98;
          iVar18 = iVar18 + local_64;
          iVar12 = iVar12 + local_60;
          puVar26 = puVar26 + 1;
        case 1:
          local_98 = *(uint *)((iVar18 >> 0x12 & local_80 * 4 |
                               (iVar12 >> 0x14 & local_6c) << ((byte)local_68 & 0x1f)) + local_74);
          FUN_007a5bb0(&local_98,local_38,local_2c,local_40,local_70,local_78,local_7c,*puVar26,
                       (short)_local_84,local_34,local_48,local_28,local_54);
          *puVar26 = local_98;
        }
      }
    }
  }
  return;
}


