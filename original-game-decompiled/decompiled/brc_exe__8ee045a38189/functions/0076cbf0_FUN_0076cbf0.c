
/* ==== FUN_0076cbf0 @ 0076cbf0 ==== 
 * signature: undefined __thiscall FUN_0076cbf0(void * this, int param_1, int param_2)
 * body: 0076cbf0-0076eba3
 */

void __thiscall FUN_0076cbf0(void *this,int param_1,int param_2)

{
  ushort *puVar1;
  uint *puVar2;
  short sVar3;
  uint uVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  ushort uVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  uint uVar17;
  byte bVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  uint uVar23;
  short sVar25;
  int iVar24;
  uint uVar26;
  int iVar27;
  int iVar28;
  int iVar29;
  ushort *puVar30;
  uint *puVar31;
  longlong lVar32;
  uint local_90;
  uint local_88;
  int local_84;
  uint local_80;
  int local_7c;
  int local_78;
  uint local_60;
  uint local_5c;
  uint local_54;
  uint local_50;
  uint local_4c;
  uint local_44;
  uint local_38;
  int local_20;
  int local_18;
  uint local_14;
  int local_10;
  
  iVar24 = *(int *)((int)this + 0x20);
  iVar29 = *(int *)((int)this + 0x1c);
  uVar4 = *(uint *)((int)this + 0x24);
  uVar5 = *(undefined4 *)((int)this + 0x28);
  lVar32 = __ftol();
  iVar14 = (int)lVar32;
  lVar32 = __ftol();
  uVar9 = (int)lVar32 - iVar14;
  if (uVar9 != 0) {
    uVar6 = *(uint *)((int)this + 0x18);
    local_54 = (uint)*(ushort *)((int)this + 0x2c);
    local_4c = (uint)*(ushort *)((int)this + 0x2e);
    local_44 = (uint)*(ushort *)((int)this + 0x30);
    local_50 = (uint)*(ushort *)((int)this + 0x34);
    local_38 = (uint)*(ushort *)((int)this + 0x38);
    local_5c = (uint)*(ushort *)((int)this + 0x3a);
    sVar3 = *(short *)((int)this + 0x32);
    uVar26 = (uint)*(ushort *)((int)this + 0x36);
    puVar31 = (uint *)(*(int *)this + iVar14 * 4);
    local_20 = *(int *)(param_1 + 0x1c);
    local_10 = *(int *)(param_1 + 0x18);
    local_18 = *(int *)(param_1 + 0x20);
    iVar10 = (*(int *)(param_2 + 0x18) - local_10) / (int)uVar9;
    iVar11 = (*(int *)(param_2 + 0x1c) - local_20) / (int)uVar9;
    iVar12 = (*(int *)(param_2 + 0x20) - local_18) / (int)uVar9;
    local_84 = *(int *)(param_1 + 0x24);
    iVar13 = (*(int *)(param_2 + 0x24) - local_84) / (int)uVar9;
    puVar30 = (ushort *)(*(int *)((int)this + 0x10) + iVar14 * 2);
    puVar1 = puVar30 + uVar9;
    if (puVar30 != puVar1) {
      do {
        if ((ushort)((uint)local_84 >> 0x10) < *puVar30) break;
        local_84 = local_84 + iVar13;
        local_10 = local_10 + iVar10;
        local_20 = local_20 + iVar11;
        local_18 = local_18 + iVar12;
        puVar30 = puVar30 + 1;
        uVar9 = uVar9 - 1;
        puVar31 = puVar31 + 1;
      } while (puVar30 != puVar1);
      if (puVar30 != puVar1) {
        iVar10 = iVar10 * 8;
        iVar12 = iVar12 * 8;
        iVar11 = iVar11 * 8;
        puVar2 = puVar31 + (uVar9 & 0xfffffff8);
        bVar18 = (byte)uVar5;
        local_78 = local_10 / (local_18 >> 9) << 0x12;
        local_7c = local_20 / (local_18 >> 9) << 0x12;
        while( true ) {
          uVar8 = (ushort)((uint)local_84 >> 0x10);
          if (puVar31 == puVar2) break;
          local_10 = local_10 + iVar10;
          local_20 = local_20 + iVar11;
          local_18 = local_18 + iVar12;
          iVar14 = (local_10 / (local_18 >> 9)) * 0x40000;
          iVar19 = iVar14 - local_78 >> 3;
          iVar15 = (local_20 / (local_18 >> 9)) * 0x40000;
          iVar16 = iVar15 - local_7c >> 3;
          if ((uVar8 < *puVar30) &&
             (uVar7 = *(uint *)((local_78 >> 0x12 & iVar24 * 4 |
                                (local_7c >> 0x14 & uVar4) << (bVar18 & 0x1f)) + iVar29),
             uVar7 != uVar6)) {
            uVar17 = *puVar31;
            uVar23 = (uVar7 >> 0x10) + local_54;
            if (0xff < (ushort)uVar23) {
              uVar23 = 0xff;
            }
            local_88 = (uVar7 >> 8 & 0xff) + local_4c;
            if (0xff < (ushort)local_88) {
              local_88 = 0xff;
            }
            local_90 = (uVar7 & 0xff) + local_44;
            if (0xff < (ushort)local_90) {
              local_90 = 0xff;
            }
            iVar20 = (int)sVar3;
            iVar27 = 0x100 - iVar20;
            iVar21 = 0x100 - local_50;
            *puVar31 = (((int)(((uVar17 >> 0x10) * iVar20 + (uVar23 & 0xffff) * iVar27 >> 8 & 0xffff
                               ) * iVar21 + uVar26 * local_50) >> 8 & 0xffffU) << 8 |
                       (int)(((uVar17 >> 8 & 0xff) * iVar20 + (local_88 & 0xffff) * iVar27 >> 8 &
                             0xffff) * iVar21 + local_38 * local_50) >> 8 & 0xffffU) << 8 |
                       (int)(((uVar17 & 0xff) * (int)sVar3 + (local_90 & 0xffff) * iVar27 >> 8 &
                             0xffff) * iVar21 + local_5c * local_50) >> 8 & 0xffffU;
            *puVar30 = uVar8;
          }
          uVar8 = (ushort)((uint)(local_84 + iVar13) >> 0x10);
          if ((uVar8 < puVar30[1]) &&
             (uVar7 = *(uint *)((local_78 + iVar19 >> 0x12 & iVar24 << 2 |
                                (local_7c + iVar16 >> 0x14 & uVar4) << (bVar18 & 0x1f)) + iVar29),
             uVar7 != uVar6)) {
            uVar17 = puVar31[1];
            uVar23 = (uVar7 >> 0x10) + local_54;
            if (0xff < (ushort)uVar23) {
              uVar23 = 0xff;
            }
            local_88 = (uVar7 >> 8 & 0xff) + local_4c;
            if (0xff < (ushort)local_88) {
              local_88 = 0xff;
            }
            local_90 = (uVar7 & 0xff) + local_44;
            if (0xff < (ushort)local_90) {
              local_90 = 0xff;
            }
            iVar20 = (int)sVar3;
            iVar27 = 0x100 - iVar20;
            iVar21 = 0x100 - local_50;
            puVar31[1] = (((int)(((uVar17 >> 0x10) * iVar20 + (uVar23 & 0xffff) * iVar27 >> 8 &
                                 0xffff) * iVar21 + uVar26 * local_50) >> 8 & 0xffffU) << 8 |
                         (int)(((uVar17 >> 8 & 0xff) * iVar20 + (local_88 & 0xffff) * iVar27 >> 8 &
                               0xffff) * iVar21 + local_38 * local_50) >> 8 & 0xffffU) << 8 |
                         (int)(((uVar17 & 0xff) * (int)sVar3 + (local_90 & 0xffff) * iVar27 >> 8 &
                               0xffff) * iVar21 + local_5c * local_50) >> 8 & 0xffffU;
            puVar30[1] = uVar8;
          }
          local_84 = local_84 + iVar13 + iVar13;
          iVar20 = local_78 + iVar19 + iVar19;
          iVar21 = local_7c + iVar16 + iVar16;
          uVar8 = (ushort)((uint)local_84 >> 0x10);
          if ((uVar8 < puVar30[2]) &&
             (uVar7 = *(uint *)((iVar20 >> 0x12 & iVar24 << 2 |
                                (iVar21 >> 0x14 & uVar4) << (bVar18 & 0x1f)) + iVar29),
             uVar7 != uVar6)) {
            uVar17 = puVar31[2];
            uVar23 = (uVar7 >> 0x10) + local_54;
            if (0xff < (ushort)uVar23) {
              uVar23 = 0xff;
            }
            local_88 = (uVar7 >> 8 & 0xff) + local_4c;
            if (0xff < (ushort)local_88) {
              local_88 = 0xff;
            }
            local_90 = (uVar7 & 0xff) + local_44;
            if (0xff < (ushort)local_90) {
              local_90 = 0xff;
            }
            iVar27 = (int)sVar3;
            iVar28 = 0x100 - iVar27;
            iVar22 = 0x100 - local_50;
            puVar31[2] = (((int)(((uVar17 >> 0x10) * iVar27 + (uVar23 & 0xffff) * iVar28 >> 8 &
                                 0xffff) * iVar22 + uVar26 * local_50) >> 8 & 0xffffU) << 8 |
                         (int)(((uVar17 >> 8 & 0xff) * iVar27 + (local_88 & 0xffff) * iVar28 >> 8 &
                               0xffff) * iVar22 + local_38 * local_50) >> 8 & 0xffffU) << 8 |
                         (int)(((uVar17 & 0xff) * (int)sVar3 + (local_90 & 0xffff) * iVar28 >> 8 &
                               0xffff) * iVar22 + local_5c * local_50) >> 8 & 0xffffU;
            puVar30[2] = uVar8;
          }
          local_84 = local_84 + iVar13;
          iVar20 = iVar20 + iVar19;
          iVar21 = iVar21 + iVar16;
          uVar8 = (ushort)((uint)local_84 >> 0x10);
          if ((uVar8 < puVar30[3]) &&
             (uVar7 = *(uint *)((iVar20 >> 0x12 & iVar24 << 2 |
                                (iVar21 >> 0x14 & uVar4) << (bVar18 & 0x1f)) + iVar29),
             uVar7 != uVar6)) {
            uVar17 = puVar31[3];
            uVar23 = (uVar7 >> 0x10) + local_54;
            if (0xff < (ushort)uVar23) {
              uVar23 = 0xff;
            }
            local_88 = (uVar7 >> 8 & 0xff) + local_4c;
            if (0xff < (ushort)local_88) {
              local_88 = 0xff;
            }
            local_90 = (uVar7 & 0xff) + local_44;
            if (0xff < (ushort)local_90) {
              local_90 = 0xff;
            }
            iVar27 = (int)sVar3;
            iVar28 = 0x100 - iVar27;
            iVar22 = 0x100 - local_50;
            puVar31[3] = (((int)(((uVar17 >> 0x10) * iVar27 + (uVar23 & 0xffff) * iVar28 >> 8 &
                                 0xffff) * iVar22 + uVar26 * local_50) >> 8 & 0xffffU) << 8 |
                         (int)(((uVar17 >> 8 & 0xff) * iVar27 + (local_88 & 0xffff) * iVar28 >> 8 &
                               0xffff) * iVar22 + local_38 * local_50) >> 8 & 0xffffU) << 8 |
                         (int)(((uVar17 & 0xff) * (int)sVar3 + (local_90 & 0xffff) * iVar28 >> 8 &
                               0xffff) * iVar22 + local_5c * local_50) >> 8 & 0xffffU;
            puVar30[3] = uVar8;
          }
          local_84 = local_84 + iVar13;
          iVar20 = iVar20 + iVar19;
          iVar21 = iVar21 + iVar16;
          uVar8 = (ushort)((uint)local_84 >> 0x10);
          if ((uVar8 < puVar30[4]) &&
             (uVar7 = *(uint *)((iVar20 >> 0x12 & iVar24 << 2 |
                                (iVar21 >> 0x14 & uVar4) << (bVar18 & 0x1f)) + iVar29),
             uVar7 != uVar6)) {
            uVar17 = puVar31[4];
            uVar23 = (uVar7 >> 0x10) + local_54;
            if (0xff < (ushort)uVar23) {
              uVar23 = 0xff;
            }
            local_88 = (uVar7 >> 8 & 0xff) + local_4c;
            if (0xff < (ushort)local_88) {
              local_88 = 0xff;
            }
            local_90 = (uVar7 & 0xff) + local_44;
            if (0xff < (ushort)local_90) {
              local_90 = 0xff;
            }
            iVar28 = (int)sVar3;
            iVar22 = 0x100 - iVar28;
            iVar27 = 0x100 - local_50;
            puVar31[4] = (((int)(((uVar17 >> 0x10) * iVar28 + (uVar23 & 0xffff) * iVar22 >> 8 &
                                 0xffff) * iVar27 + uVar26 * local_50) >> 8 & 0xffffU) << 8 |
                         (int)(((uVar17 >> 8 & 0xff) * iVar28 + (local_88 & 0xffff) * iVar22 >> 8 &
                               0xffff) * iVar27 + local_38 * local_50) >> 8 & 0xffffU) << 8 |
                         (int)(((uVar17 & 0xff) * (int)sVar3 + (local_90 & 0xffff) * iVar22 >> 8 &
                               0xffff) * iVar27 + local_5c * local_50) >> 8 & 0xffffU;
            puVar30[4] = uVar8;
          }
          local_84 = local_84 + iVar13;
          iVar20 = iVar20 + iVar19;
          iVar21 = iVar21 + iVar16;
          uVar8 = (ushort)((uint)local_84 >> 0x10);
          if ((uVar8 < puVar30[5]) &&
             (uVar7 = *(uint *)((iVar20 >> 0x12 & iVar24 << 2 |
                                (iVar21 >> 0x14 & uVar4) << (bVar18 & 0x1f)) + iVar29),
             uVar7 != uVar6)) {
            uVar17 = puVar31[5];
            uVar23 = (uVar7 >> 0x10) + local_54;
            if (0xff < (ushort)uVar23) {
              uVar23 = 0xff;
            }
            local_88 = (uVar7 >> 8 & 0xff) + local_4c;
            if (0xff < (ushort)local_88) {
              local_88 = 0xff;
            }
            local_90 = (uVar7 & 0xff) + local_44;
            if (0xff < (ushort)local_90) {
              local_90 = 0xff;
            }
            iVar28 = (int)sVar3;
            iVar22 = 0x100 - iVar28;
            iVar27 = 0x100 - local_50;
            puVar31[5] = (((int)(((uVar17 >> 0x10) * iVar28 + (uVar23 & 0xffff) * iVar22 >> 8 &
                                 0xffff) * iVar27 + uVar26 * local_50) >> 8 & 0xffffU) << 8 |
                         (int)(((uVar17 >> 8 & 0xff) * iVar28 + (local_88 & 0xffff) * iVar22 >> 8 &
                               0xffff) * iVar27 + local_38 * local_50) >> 8 & 0xffffU) << 8 |
                         (int)(((uVar17 & 0xff) * (int)sVar3 + (local_90 & 0xffff) * iVar22 >> 8 &
                               0xffff) * iVar27 + local_5c * local_50) >> 8 & 0xffffU;
            puVar30[5] = uVar8;
          }
          local_84 = local_84 + iVar13;
          iVar20 = iVar20 + iVar19;
          iVar21 = iVar21 + iVar16;
          uVar8 = (ushort)((uint)local_84 >> 0x10);
          if ((uVar8 < puVar30[6]) &&
             (uVar7 = *(uint *)((iVar20 >> 0x12 & iVar24 << 2 |
                                (iVar21 >> 0x14 & uVar4) << (bVar18 & 0x1f)) + iVar29),
             uVar7 != uVar6)) {
            uVar17 = puVar31[6];
            uVar23 = (uVar7 >> 0x10) + local_54;
            if (0xff < (ushort)uVar23) {
              uVar23 = 0xff;
            }
            local_88 = (uVar7 >> 8 & 0xff) + local_4c;
            if (0xff < (ushort)local_88) {
              local_88 = 0xff;
            }
            local_90 = (uVar7 & 0xff) + local_44;
            if (0xff < (ushort)local_90) {
              local_90 = 0xff;
            }
            iVar28 = (int)sVar3;
            iVar22 = 0x100 - iVar28;
            iVar27 = 0x100 - local_50;
            puVar31[6] = (((int)(((uVar17 >> 0x10) * iVar28 + (uVar23 & 0xffff) * iVar22 >> 8 &
                                 0xffff) * iVar27 + uVar26 * local_50) >> 8 & 0xffffU) << 8 |
                         (int)(((uVar17 >> 8 & 0xff) * iVar28 + (local_88 & 0xffff) * iVar22 >> 8 &
                               0xffff) * iVar27 + local_38 * local_50) >> 8 & 0xffffU) << 8 |
                         (int)(((uVar17 & 0xff) * (int)sVar3 + (local_90 & 0xffff) * iVar22 >> 8 &
                               0xffff) * iVar27 + local_5c * local_50) >> 8 & 0xffffU;
            puVar30[6] = uVar8;
          }
          local_84 = local_84 + iVar13;
          uVar8 = (ushort)((uint)local_84 >> 0x10);
          if ((uVar8 < puVar30[7]) &&
             (uVar7 = *(uint *)((iVar20 + iVar19 >> 0x12 & iVar24 << 2 |
                                (iVar21 + iVar16 >> 0x14 & uVar4) << (bVar18 & 0x1f)) + iVar29),
             uVar7 != uVar6)) {
            uVar17 = puVar31[7];
            uVar23 = (uVar7 >> 0x10) + local_54;
            if (0xff < (ushort)uVar23) {
              uVar23 = 0xff;
            }
            local_60 = (uVar7 >> 8 & 0xff) + local_4c;
            if (0xff < (ushort)local_60) {
              local_60 = 0xff;
            }
            local_90 = (uVar7 & 0xff) + local_44;
            if (0xff < (ushort)local_90) {
              local_90 = 0xff;
            }
            iVar16 = (int)sVar3;
            iVar20 = 0x100 - iVar16;
            iVar19 = 0x100 - local_50;
            puVar31[7] = (((int)(((uVar23 & 0xffff) * iVar20 + (uVar17 >> 0x10) * iVar16 >> 8 &
                                 0xffff) * iVar19 + uVar26 * local_50) >> 8 & 0xffffU) << 8 |
                         (int)(((uVar17 >> 8 & 0xff) * iVar16 + (local_60 & 0xffff) * iVar20 >> 8 &
                               0xffff) * iVar19 + local_38 * local_50) >> 8 & 0xffffU) << 8 |
                         (int)(((uVar17 & 0xff) * (int)sVar3 + (local_90 & 0xffff) * iVar20 >> 8 &
                               0xffff) * iVar19 + local_5c * local_50) >> 8 & 0xffffU;
            puVar30[7] = uVar8;
          }
          local_84 = local_84 + iVar13;
          puVar31 = puVar31 + 8;
          puVar30 = puVar30 + 8;
          local_78 = iVar14;
          local_7c = iVar15;
        }
        uVar9 = uVar9 & 7;
        if (uVar9 != 0) {
          iVar12 = (int)(local_18 + (iVar12 >> 3) * uVar9) >> 9;
          iVar14 = (((int)((iVar10 >> 3) * uVar9 + local_10) / iVar12) * 0x40000 - local_78) /
                   (int)uVar9;
          iVar11 = (((int)((iVar11 >> 3) * uVar9 + local_20) / iVar12) * 0x40000 - local_7c) /
                   (int)uVar9;
          if (uVar9 - 1 < 7) {
            sVar25 = sVar3 >> 0xf;
            switch(uVar9) {
            case 7:
              if ((uVar8 < *puVar30) &&
                 (uVar9 = *(uint *)((local_78 >> 0x12 & iVar24 * 4 |
                                    (local_7c >> 0x14 & uVar4) << (bVar18 & 0x1f)) + iVar29),
                 uVar9 != uVar6)) {
                uVar7 = *puVar31;
                uVar17 = (uVar9 >> 0x10) + local_54;
                if (0xff < (ushort)uVar17) {
                  uVar17 = 0xff;
                }
                local_80 = (uVar9 >> 8 & 0xff) + local_4c;
                if (0xff < (ushort)local_80) {
                  local_80 = 0xff;
                }
                local_90 = (uVar9 & 0xff) + local_44;
                if (0xff < (ushort)local_90) {
                  local_90 = 0xff;
                }
                iVar10 = (int)sVar3;
                iVar12 = 0x100 - iVar10;
                iVar15 = 0x100 - local_50;
                *puVar31 = (((int)(((uVar17 & 0xffff) * iVar12 + (uVar7 >> 0x10) * iVar10 >> 8 &
                                   0xffff) * iVar15 + uVar26 * local_50) >> 8 & 0xffffU) << 8 |
                           (int)(((uVar7 >> 8 & 0xff) * iVar10 + (local_80 & 0xffff) * iVar12 >> 8 &
                                 0xffff) * iVar15 + local_38 * local_50) >> 8 & 0xffffU) << 8 |
                           (int)((CONCAT22(sVar25,((ushort)uVar7 & 0xff) * sVar3) +
                                  (local_90 & 0xffff) * iVar12 >> 8 & 0xffff) * iVar15 +
                                local_5c * local_50) >> 8 & 0xffffU;
                *puVar30 = uVar8;
              }
              local_84 = local_84 + iVar13;
              puVar30 = puVar30 + 1;
              local_78 = iVar14 + local_78;
              local_7c = iVar11 + local_7c;
              puVar31 = puVar31 + 1;
            case 6:
              uVar8 = (ushort)((uint)local_84 >> 0x10);
              if ((uVar8 < *puVar30) &&
                 (uVar9 = *(uint *)((local_78 >> 0x12 & iVar24 * 4 |
                                    (local_7c >> 0x14 & uVar4) << (bVar18 & 0x1f)) + iVar29),
                 uVar9 != uVar6)) {
                uVar7 = *puVar31;
                uVar17 = (uVar9 >> 0x10) + local_54;
                if (0xff < (ushort)uVar17) {
                  uVar17 = 0xff;
                }
                local_80 = (uVar9 >> 8 & 0xff) + local_4c;
                if (0xff < (ushort)local_80) {
                  local_80 = 0xff;
                }
                local_90 = (uVar9 & 0xff) + local_44;
                if (0xff < (ushort)local_90) {
                  local_90 = 0xff;
                }
                iVar10 = (int)sVar3;
                iVar12 = 0x100 - iVar10;
                iVar15 = 0x100 - local_50;
                *puVar31 = (((int)(((uVar17 & 0xffff) * iVar12 + (uVar7 >> 0x10) * iVar10 >> 8 &
                                   0xffff) * iVar15 + uVar26 * local_50) >> 8 & 0xffffU) << 8 |
                           (int)(((uVar7 >> 8 & 0xff) * iVar10 + (local_80 & 0xffff) * iVar12 >> 8 &
                                 0xffff) * iVar15 + local_38 * local_50) >> 8 & 0xffffU) << 8 |
                           (int)((CONCAT22(sVar25,((ushort)uVar7 & 0xff) * sVar3) +
                                  (local_90 & 0xffff) * iVar12 >> 8 & 0xffff) * iVar15 +
                                local_5c * local_50) >> 8 & 0xffffU;
                *puVar30 = uVar8;
              }
              local_84 = local_84 + iVar13;
              puVar30 = puVar30 + 1;
              local_78 = local_78 + iVar14;
              local_7c = local_7c + iVar11;
              puVar31 = puVar31 + 1;
            case 5:
              uVar8 = (ushort)((uint)local_84 >> 0x10);
              if ((uVar8 < *puVar30) &&
                 (uVar9 = *(uint *)((local_78 >> 0x12 & iVar24 * 4 |
                                    (local_7c >> 0x14 & uVar4) << (bVar18 & 0x1f)) + iVar29),
                 uVar9 != uVar6)) {
                uVar7 = *puVar31;
                uVar17 = (uVar9 >> 0x10) + local_54;
                if (0xff < (ushort)uVar17) {
                  uVar17 = 0xff;
                }
                local_80 = (uVar9 >> 8 & 0xff) + local_4c;
                if (0xff < (ushort)local_80) {
                  local_80 = 0xff;
                }
                local_90 = (uVar9 & 0xff) + local_44;
                if (0xff < (ushort)local_90) {
                  local_90 = 0xff;
                }
                iVar10 = (int)sVar3;
                iVar12 = 0x100 - iVar10;
                iVar15 = 0x100 - local_50;
                *puVar31 = (((int)(((uVar17 & 0xffff) * iVar12 + (uVar7 >> 0x10) * iVar10 >> 8 &
                                   0xffff) * iVar15 + uVar26 * local_50) >> 8 & 0xffffU) << 8 |
                           (int)(((uVar7 >> 8 & 0xff) * iVar10 + (local_80 & 0xffff) * iVar12 >> 8 &
                                 0xffff) * iVar15 + local_38 * local_50) >> 8 & 0xffffU) << 8 |
                           (int)((CONCAT22(sVar25,((ushort)uVar7 & 0xff) * sVar3) +
                                  (local_90 & 0xffff) * iVar12 >> 8 & 0xffff) * iVar15 +
                                local_5c * local_50) >> 8 & 0xffffU;
                *puVar30 = uVar8;
              }
              local_84 = local_84 + iVar13;
              puVar30 = puVar30 + 1;
              local_78 = local_78 + iVar14;
              local_7c = local_7c + iVar11;
              puVar31 = puVar31 + 1;
            case 4:
              uVar8 = (ushort)((uint)local_84 >> 0x10);
              if ((uVar8 < *puVar30) &&
                 (uVar9 = *(uint *)((local_78 >> 0x12 & iVar24 * 4 |
                                    (local_7c >> 0x14 & uVar4) << (bVar18 & 0x1f)) + iVar29),
                 uVar9 != uVar6)) {
                uVar7 = *puVar31;
                uVar17 = (uVar9 >> 0x10) + local_54;
                if (0xff < (ushort)uVar17) {
                  uVar17 = 0xff;
                }
                local_80 = (uVar9 >> 8 & 0xff) + local_4c;
                if (0xff < (ushort)local_80) {
                  local_80 = 0xff;
                }
                local_90 = (uVar9 & 0xff) + local_44;
                if (0xff < (ushort)local_90) {
                  local_90 = 0xff;
                }
                iVar10 = (int)sVar3;
                iVar12 = 0x100 - iVar10;
                iVar15 = 0x100 - local_50;
                *puVar31 = (((int)(((uVar17 & 0xffff) * iVar12 + (uVar7 >> 0x10) * iVar10 >> 8 &
                                   0xffff) * iVar15 + uVar26 * local_50) >> 8 & 0xffffU) << 8 |
                           (int)(((uVar7 >> 8 & 0xff) * iVar10 + (local_80 & 0xffff) * iVar12 >> 8 &
                                 0xffff) * iVar15 + local_38 * local_50) >> 8 & 0xffffU) << 8 |
                           (int)((CONCAT22(sVar25,((ushort)uVar7 & 0xff) * sVar3) +
                                  (local_90 & 0xffff) * iVar12 >> 8 & 0xffff) * iVar15 +
                                local_5c * local_50) >> 8 & 0xffffU;
                *puVar30 = uVar8;
              }
              local_84 = local_84 + iVar13;
              puVar30 = puVar30 + 1;
              local_78 = local_78 + iVar14;
              local_7c = local_7c + iVar11;
              puVar31 = puVar31 + 1;
            case 3:
              uVar8 = (ushort)((uint)local_84 >> 0x10);
              if ((uVar8 < *puVar30) &&
                 (uVar9 = *(uint *)((local_78 >> 0x12 & iVar24 * 4 |
                                    (local_7c >> 0x14 & uVar4) << (bVar18 & 0x1f)) + iVar29),
                 uVar9 != uVar6)) {
                uVar7 = *puVar31;
                uVar17 = (uVar9 >> 0x10) + local_54;
                if (0xff < (ushort)uVar17) {
                  uVar17 = 0xff;
                }
                local_80 = (uVar9 >> 8 & 0xff) + local_4c;
                if (0xff < (ushort)local_80) {
                  local_80 = 0xff;
                }
                local_90 = (uVar9 & 0xff) + local_44;
                if (0xff < (ushort)local_90) {
                  local_90 = 0xff;
                }
                iVar10 = (int)sVar3;
                iVar12 = 0x100 - iVar10;
                iVar15 = 0x100 - local_50;
                *puVar31 = (((int)(((uVar17 & 0xffff) * iVar12 + (uVar7 >> 0x10) * iVar10 >> 8 &
                                   0xffff) * iVar15 + uVar26 * local_50) >> 8 & 0xffffU) << 8 |
                           (int)(((uVar7 >> 8 & 0xff) * iVar10 + (local_80 & 0xffff) * iVar12 >> 8 &
                                 0xffff) * iVar15 + local_38 * local_50) >> 8 & 0xffffU) << 8 |
                           (int)((CONCAT22(sVar25,((ushort)uVar7 & 0xff) * sVar3) +
                                  (local_90 & 0xffff) * iVar12 >> 8 & 0xffff) * iVar15 +
                                local_5c * local_50) >> 8 & 0xffffU;
                *puVar30 = uVar8;
              }
              local_84 = local_84 + iVar13;
              puVar30 = puVar30 + 1;
              local_78 = local_78 + iVar14;
              local_7c = local_7c + iVar11;
              puVar31 = puVar31 + 1;
            case 2:
              uVar8 = (ushort)((uint)local_84 >> 0x10);
              if ((uVar8 < *puVar30) &&
                 (uVar9 = *(uint *)((local_78 >> 0x12 & iVar24 * 4 |
                                    (local_7c >> 0x14 & uVar4) << (bVar18 & 0x1f)) + iVar29),
                 uVar9 != uVar6)) {
                uVar7 = *puVar31;
                uVar17 = (uVar9 >> 0x10) + local_54;
                if (0xff < (ushort)uVar17) {
                  uVar17 = 0xff;
                }
                local_80 = (uVar9 >> 8 & 0xff) + local_4c;
                if (0xff < (ushort)local_80) {
                  local_80 = 0xff;
                }
                local_90 = (uVar9 & 0xff) + local_44;
                if (0xff < (ushort)local_90) {
                  local_90 = 0xff;
                }
                iVar10 = (int)sVar3;
                iVar12 = 0x100 - iVar10;
                iVar15 = 0x100 - local_50;
                *puVar31 = (((int)(((uVar17 & 0xffff) * iVar12 + (uVar7 >> 0x10) * iVar10 >> 8 &
                                   0xffff) * iVar15 + uVar26 * local_50) >> 8 & 0xffffU) << 8 |
                           (int)(((uVar7 >> 8 & 0xff) * iVar10 + (local_80 & 0xffff) * iVar12 >> 8 &
                                 0xffff) * iVar15 + local_38 * local_50) >> 8 & 0xffffU) << 8 |
                           (int)((CONCAT22(sVar25,((ushort)uVar7 & 0xff) * sVar3) +
                                  (local_90 & 0xffff) * iVar12 >> 8 & 0xffff) * iVar15 +
                                local_5c * local_50) >> 8 & 0xffffU;
                *puVar30 = uVar8;
              }
              local_84 = local_84 + iVar13;
              puVar30 = puVar30 + 1;
              local_78 = local_78 + iVar14;
              local_7c = local_7c + iVar11;
              puVar31 = puVar31 + 1;
            case 1:
              uVar8 = (ushort)((uint)local_84 >> 0x10);
              if ((uVar8 < *puVar30) &&
                 (uVar4 = *(uint *)((local_78 >> 0x12 & iVar24 * 4 |
                                    (local_7c >> 0x14 & uVar4) << (bVar18 & 0x1f)) + iVar29),
                 uVar4 != uVar6)) {
                uVar9 = *puVar31;
                local_54 = (uVar4 >> 0x10) + local_54;
                if (0xff < (ushort)local_54) {
                  local_54 = 0xff;
                }
                local_14 = (uVar4 >> 8 & 0xff) + local_4c;
                if (0xff < (ushort)local_14) {
                  local_14 = 0xff;
                }
                local_90 = (uVar4 & 0xff) + local_44;
                if (0xff < (ushort)local_90) {
                  local_90 = 0xff;
                }
                iVar29 = (int)sVar3;
                iVar24 = 0x100 - iVar29;
                iVar14 = 0x100 - local_50;
                *puVar31 = (((int)(((local_54 & 0xffff) * iVar24 + (uVar9 >> 0x10) * iVar29 >> 8 &
                                   0xffff) * iVar14 + uVar26 * local_50) >> 8 & 0xffffU) << 8 |
                           (int)(((uVar9 >> 8 & 0xff) * iVar29 + (local_14 & 0xffff) * iVar24 >> 8 &
                                 0xffff) * iVar14 + local_38 * local_50) >> 8 & 0xffffU) << 8 |
                           (int)(((uVar9 & 0xff) * iVar29 + (local_90 & 0xffff) * iVar24 >> 8 &
                                 0xffff) * iVar14 + local_5c * local_50) >> 8 & 0xffffU;
                *puVar30 = uVar8;
              }
            }
          }
        }
      }
    }
  }
  return;
}


