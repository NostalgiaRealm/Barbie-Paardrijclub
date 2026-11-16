
/* ==== FUN_007622c0 @ 007622c0 ==== 
 * signature: undefined __thiscall FUN_007622c0(void * this, int param_1, int param_2)
 * body: 007622c0-00763a3a
 */

void __thiscall FUN_007622c0(void *this,int param_1,int param_2)

{
  ushort *puVar1;
  uint *puVar2;
  ushort uVar3;
  short sVar4;
  uint uVar5;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;
  short sVar9;
  ushort uVar10;
  ushort uVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  uint uVar19;
  byte bVar20;
  uint uVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  int iVar25;
  int iVar26;
  uint uVar27;
  int iVar28;
  int iVar29;
  ushort *puVar30;
  uint *puVar31;
  longlong lVar32;
  int local_80;
  int local_7c;
  uint local_74;
  uint local_54;
  uint local_50;
  uint local_4c;
  int local_40;
  int local_3c;
  int local_30;
  uint local_20;
  uint local_1c;
  uint local_10;
  uint local_c;
  
  iVar28 = *(int *)((int)this + 0x1c);
  iVar29 = *(int *)((int)this + 0x20);
  uVar5 = *(uint *)((int)this + 0x24);
  uVar6 = *(undefined4 *)((int)this + 0x28);
  lVar32 = __ftol();
  iVar23 = (int)lVar32;
  lVar32 = __ftol();
  uVar21 = (int)lVar32 - iVar23;
  if (uVar21 != 0) {
    uVar7 = *(uint *)((int)this + 0x18);
    uVar11 = *(ushort *)((int)this + 0x2e);
    local_54 = (uint)*(ushort *)((int)this + 0x2c);
    uVar3 = *(ushort *)((int)this + 0x30);
    local_50 = (uint)uVar11;
    local_4c = (uint)uVar3;
    sVar4 = *(short *)((int)this + 0x32);
    puVar31 = (uint *)(*(int *)this + iVar23 * 4);
    local_40 = *(int *)(param_1 + 0x1c);
    local_30 = *(int *)(param_1 + 0x18);
    local_3c = *(int *)(param_1 + 0x20);
    local_80 = *(int *)(param_1 + 0x24);
    iVar12 = (*(int *)(param_2 + 0x18) - local_30) / (int)uVar21;
    iVar13 = (*(int *)(param_2 + 0x1c) - local_40) / (int)uVar21;
    iVar14 = (*(int *)(param_2 + 0x20) - local_3c) / (int)uVar21;
    iVar15 = (*(int *)(param_2 + 0x24) - local_80) / (int)uVar21;
    puVar30 = (ushort *)(*(int *)((int)this + 0x10) + iVar23 * 2);
    puVar1 = puVar30 + uVar21;
    if (puVar30 != puVar1) {
      do {
        if ((ushort)((uint)local_80 >> 0x10) < *puVar30) break;
        local_80 = local_80 + iVar15;
        local_30 = local_30 + iVar12;
        local_40 = local_40 + iVar13;
        local_3c = local_3c + iVar14;
        puVar30 = puVar30 + 1;
        uVar21 = uVar21 - 1;
        puVar31 = puVar31 + 1;
      } while (puVar30 != puVar1);
      if (puVar30 != puVar1) {
        iVar13 = iVar13 * 8;
        iVar14 = iVar14 * 8;
        iVar12 = iVar12 * 8;
        puVar2 = puVar31 + (uVar21 & 0xfffffff8);
        bVar20 = (byte)uVar6;
        iVar23 = local_30 / (local_3c >> 9) << 0x12;
        local_7c = local_40 / (local_3c >> 9) << 0x12;
        while( true ) {
          uVar10 = (ushort)((uint)local_80 >> 0x10);
          if (puVar31 == puVar2) break;
          local_40 = local_40 + iVar13;
          local_30 = local_30 + iVar12;
          local_3c = local_3c + iVar14;
          iVar16 = (local_30 / (local_3c >> 9)) * 0x40000;
          iVar22 = iVar16 - iVar23 >> 3;
          iVar17 = (local_40 / (local_3c >> 9)) * 0x40000;
          iVar18 = iVar17 - local_7c >> 3;
          if ((uVar10 < *puVar30) &&
             (uVar8 = *(uint *)((iVar23 >> 0x12 & iVar29 * 4 |
                                (local_7c >> 0x14 & uVar5) << (bVar20 & 0x1f)) + iVar28),
             uVar8 != uVar7)) {
            uVar27 = *puVar31;
            uVar19 = (uVar8 >> 0x10) + local_54;
            if (0xff < (ushort)uVar19) {
              uVar19 = 0xff;
            }
            local_20._0_2_ = ((ushort)(uVar8 >> 8) & 0xff) + uVar11;
            if (0xff < (ushort)local_20) {
              local_20._0_2_ = 0xff;
            }
            local_74._0_2_ = ((ushort)uVar8 & 0xff) + uVar3;
            if (0xff < (ushort)local_74) {
              local_74._0_2_ = 0xff;
            }
            iVar25 = 0x100 - sVar4;
            sVar9 = (short)iVar25;
            *puVar31 = (((uVar19 & 0xffff) * iVar25 + (uVar27 >> 0x10) * (int)sVar4 >> 8 & 0xffff)
                        << 8 | CONCAT22(sVar4 >> 0xf,(ushort)local_20 * sVar9) +
                               (uVar27 >> 8 & 0xff) * (int)sVar4 >> 8 & 0xffff) << 8 |
                       CONCAT22(sVar4 >> 0xf,(ushort)local_74 * sVar9) +
                       (uVar27 & 0xff) * (int)sVar4 >> 8 & 0xffff;
            *puVar30 = uVar10;
          }
          uVar10 = (ushort)((uint)(local_80 + iVar15) >> 0x10);
          if ((uVar10 < puVar30[1]) &&
             (uVar8 = *(uint *)((iVar23 + iVar22 >> 0x12 & iVar29 << 2 |
                                (local_7c + iVar18 >> 0x14 & uVar5) << (bVar20 & 0x1f)) + iVar28),
             uVar8 != uVar7)) {
            uVar27 = puVar31[1];
            uVar19 = (uVar8 >> 0x10) + local_54;
            if (0xff < (ushort)uVar19) {
              uVar19 = 0xff;
            }
            local_74 = (uVar8 >> 8 & 0xff) + local_50;
            if (0xff < (ushort)local_74) {
              local_74 = 0xff;
            }
            local_20 = (uVar8 & 0xff) + local_4c;
            if (0xff < (ushort)local_20) {
              local_20 = 0xff;
            }
            iVar25 = 0x100 - sVar4;
            puVar31[1] = (((uVar19 & 0xffff) * iVar25 + (uVar27 >> 0x10) * (int)sVar4 >> 8 & 0xffff)
                          << 8 | (local_74 & 0xffff) * iVar25 + (uVar27 >> 8 & 0xff) * (int)sVar4 >>
                                 8 & 0xffff) << 8 |
                         (local_20 & 0xffff) * iVar25 + (uVar27 & 0xff) * (int)sVar4 >> 8 & 0xffff;
            puVar30[1] = uVar10;
          }
          local_80 = local_80 + iVar15 + iVar15;
          iVar25 = iVar23 + iVar22 + iVar22;
          iVar23 = local_7c + iVar18 + iVar18;
          uVar10 = (ushort)((uint)local_80 >> 0x10);
          if ((uVar10 < puVar30[2]) &&
             (uVar8 = *(uint *)((iVar25 >> 0x12 & iVar29 << 2 |
                                (iVar23 >> 0x14 & uVar5) << (bVar20 & 0x1f)) + iVar28),
             uVar8 != uVar7)) {
            uVar27 = puVar31[2];
            uVar19 = (uVar8 >> 0x10) + local_54;
            if (0xff < (ushort)uVar19) {
              uVar19 = 0xff;
            }
            local_20 = (uVar8 >> 8 & 0xff) + local_50;
            if (0xff < (ushort)local_20) {
              local_20 = 0xff;
            }
            local_10 = (uVar8 & 0xff) + local_4c;
            if (0xff < (ushort)local_10) {
              local_10 = 0xff;
            }
            iVar24 = (int)sVar4;
            iVar26 = 0x100 - iVar24;
            puVar31[2] = (((uVar27 >> 0x10) * iVar24 + (uVar19 & 0xffff) * iVar26 >> 8 & 0xffff) <<
                          8 | (uVar27 >> 8 & 0xff) * iVar24 + (local_20 & 0xffff) * iVar26 >> 8 &
                              0xffff) << 8 |
                         (uVar27 & 0xff) * (int)sVar4 + (local_10 & 0xffff) * iVar26 >> 8 & 0xffff;
            puVar30[2] = uVar10;
          }
          local_80 = local_80 + iVar15;
          iVar25 = iVar25 + iVar22;
          iVar23 = iVar23 + iVar18;
          uVar10 = (ushort)((uint)local_80 >> 0x10);
          if ((uVar10 < puVar30[3]) &&
             (uVar8 = *(uint *)((iVar25 >> 0x12 & iVar29 << 2 |
                                (iVar23 >> 0x14 & uVar5) << (bVar20 & 0x1f)) + iVar28),
             uVar8 != uVar7)) {
            uVar27 = puVar31[3];
            uVar19 = (uVar8 >> 0x10) + local_54;
            if (0xff < (ushort)uVar19) {
              uVar19 = 0xff;
            }
            local_20 = (uVar8 >> 8 & 0xff) + local_50;
            if (0xff < (ushort)local_20) {
              local_20 = 0xff;
            }
            local_1c = (uVar8 & 0xff) + local_4c;
            if (0xff < (ushort)local_1c) {
              local_1c = 0xff;
            }
            iVar24 = (int)sVar4;
            iVar26 = 0x100 - iVar24;
            puVar31[3] = (((uVar27 >> 0x10) * iVar24 + (uVar19 & 0xffff) * iVar26 >> 8 & 0xffff) <<
                          8 | (uVar27 >> 8 & 0xff) * iVar24 + (local_20 & 0xffff) * iVar26 >> 8 &
                              0xffff) << 8 |
                         (uVar27 & 0xff) * (int)sVar4 + (local_1c & 0xffff) * iVar26 >> 8 & 0xffff;
            puVar30[3] = uVar10;
          }
          local_80 = local_80 + iVar15;
          iVar25 = iVar25 + iVar22;
          iVar23 = iVar23 + iVar18;
          uVar10 = (ushort)((uint)local_80 >> 0x10);
          if ((uVar10 < puVar30[4]) &&
             (uVar8 = *(uint *)((iVar25 >> 0x12 & iVar29 << 2 |
                                (iVar23 >> 0x14 & uVar5) << (bVar20 & 0x1f)) + iVar28),
             uVar8 != uVar7)) {
            uVar27 = puVar31[4];
            uVar19 = (uVar8 >> 0x10) + local_54;
            if (0xff < (ushort)uVar19) {
              uVar19 = 0xff;
            }
            local_20 = (uVar8 >> 8 & 0xff) + local_50;
            if (0xff < (ushort)local_20) {
              local_20 = 0xff;
            }
            local_1c = (uVar8 & 0xff) + local_4c;
            if (0xff < (ushort)local_1c) {
              local_1c = 0xff;
            }
            iVar24 = (int)sVar4;
            iVar26 = 0x100 - iVar24;
            puVar31[4] = (((uVar27 >> 0x10) * iVar24 + (uVar19 & 0xffff) * iVar26 >> 8 & 0xffff) <<
                          8 | (uVar27 >> 8 & 0xff) * iVar24 + (local_20 & 0xffff) * iVar26 >> 8 &
                              0xffff) << 8 |
                         (uVar27 & 0xff) * (int)sVar4 + (local_1c & 0xffff) * iVar26 >> 8 & 0xffff;
            puVar30[4] = uVar10;
          }
          local_80 = local_80 + iVar15;
          iVar25 = iVar25 + iVar22;
          iVar23 = iVar23 + iVar18;
          uVar10 = (ushort)((uint)local_80 >> 0x10);
          if ((uVar10 < puVar30[5]) &&
             (uVar8 = *(uint *)((iVar25 >> 0x12 & iVar29 << 2 |
                                (iVar23 >> 0x14 & uVar5) << (bVar20 & 0x1f)) + iVar28),
             uVar8 != uVar7)) {
            uVar27 = puVar31[5];
            uVar19 = (uVar8 >> 0x10) + local_54;
            if (0xff < (ushort)uVar19) {
              uVar19 = 0xff;
            }
            local_20 = (uVar8 >> 8 & 0xff) + local_50;
            if (0xff < (ushort)local_20) {
              local_20 = 0xff;
            }
            local_10 = (uVar8 & 0xff) + local_4c;
            if (0xff < (ushort)local_10) {
              local_10 = 0xff;
            }
            iVar26 = (int)sVar4;
            iVar24 = 0x100 - iVar26;
            puVar31[5] = (((uVar27 >> 0x10) * iVar26 + (uVar19 & 0xffff) * iVar24 >> 8 & 0xffff) <<
                          8 | (uVar27 >> 8 & 0xff) * iVar26 + (local_20 & 0xffff) * iVar24 >> 8 &
                              0xffff) << 8 |
                         (uVar27 & 0xff) * (int)sVar4 + (local_10 & 0xffff) * iVar24 >> 8 & 0xffff;
            puVar30[5] = uVar10;
          }
          local_80 = local_80 + iVar15;
          iVar25 = iVar25 + iVar22;
          iVar23 = iVar23 + iVar18;
          uVar10 = (ushort)((uint)local_80 >> 0x10);
          if ((uVar10 < puVar30[6]) &&
             (uVar8 = *(uint *)((iVar25 >> 0x12 & iVar29 << 2 |
                                (iVar23 >> 0x14 & uVar5) << (bVar20 & 0x1f)) + iVar28),
             uVar8 != uVar7)) {
            uVar27 = puVar31[6];
            uVar19 = (uVar8 >> 0x10) + local_54;
            if (0xff < (ushort)uVar19) {
              uVar19 = 0xff;
            }
            local_20 = (uVar8 >> 8 & 0xff) + local_50;
            if (0xff < (ushort)local_20) {
              local_20 = 0xff;
            }
            local_10 = (uVar8 & 0xff) + local_4c;
            if (0xff < (ushort)local_10) {
              local_10 = 0xff;
            }
            iVar26 = (int)sVar4;
            iVar24 = 0x100 - iVar26;
            puVar31[6] = (((uVar27 >> 0x10) * iVar26 + (uVar19 & 0xffff) * iVar24 >> 8 & 0xffff) <<
                          8 | (uVar27 >> 8 & 0xff) * iVar26 + (local_20 & 0xffff) * iVar24 >> 8 &
                              0xffff) << 8 |
                         (uVar27 & 0xff) * (int)sVar4 + (local_10 & 0xffff) * iVar24 >> 8 & 0xffff;
            puVar30[6] = uVar10;
          }
          local_80 = local_80 + iVar15;
          uVar10 = (ushort)((uint)local_80 >> 0x10);
          if ((uVar10 < puVar30[7]) &&
             (uVar8 = *(uint *)((iVar25 + iVar22 >> 0x12 & iVar29 * 4 |
                                (iVar23 + iVar18 >> 0x14 & uVar5) << (bVar20 & 0x1f)) + iVar28),
             uVar8 != uVar7)) {
            uVar27 = puVar31[7];
            uVar19 = (uVar8 >> 0x10) + local_54;
            if (0xff < (ushort)uVar19) {
              uVar19 = 0xff;
            }
            local_20 = (uVar8 >> 8 & 0xff) + local_50;
            if (0xff < (ushort)local_20) {
              local_20 = 0xff;
            }
            local_10 = (uVar8 & 0xff) + local_4c;
            if (0xff < (ushort)local_10) {
              local_10 = 0xff;
            }
            iVar18 = (int)sVar4;
            iVar23 = 0x100 - iVar18;
            puVar31[7] = (((uVar27 >> 0x10) * iVar18 + (uVar19 & 0xffff) * iVar23 >> 8 & 0xffff) <<
                          8 | (uVar27 >> 8 & 0xff) * iVar18 + (local_20 & 0xffff) * iVar23 >> 8 &
                              0xffff) << 8 |
                         (uVar27 & 0xff) * (int)sVar4 + (local_10 & 0xffff) * iVar23 >> 8 & 0xffff;
            puVar30[7] = uVar10;
          }
          puVar31 = puVar31 + 8;
          local_80 = local_80 + iVar15;
          puVar30 = puVar30 + 8;
          iVar23 = iVar16;
          local_7c = iVar17;
        }
        uVar21 = uVar21 & 7;
        if (uVar21 != 0) {
          iVar14 = (int)(local_3c + (iVar14 >> 3) * uVar21) >> 9;
          iVar12 = (((int)((iVar12 >> 3) * uVar21 + local_30) / iVar14) * 0x40000 - iVar23) /
                   (int)uVar21;
          iVar13 = (((int)((iVar13 >> 3) * uVar21 + local_40) / iVar14) * 0x40000 - local_7c) /
                   (int)uVar21;
          local_74 = iVar23;
          switch(uVar21) {
          case 7:
            if ((uVar10 < *puVar30) &&
               (uVar21 = *(uint *)((iVar23 >> 0x12 & iVar29 * 4 |
                                   (local_7c >> 0x14 & uVar5) << (bVar20 & 0x1f)) + iVar28),
               uVar21 != uVar7)) {
              uVar8 = *puVar31;
              uVar27 = (uVar21 >> 0x10) + local_54;
              if (0xff < (ushort)uVar27) {
                uVar27 = 0xff;
              }
              local_20 = (uVar21 >> 8 & 0xff) + local_50;
              if (0xff < (ushort)local_20) {
                local_20 = 0xff;
              }
              local_10 = (uVar21 & 0xff) + local_4c;
              if (0xff < (ushort)local_10) {
                local_10 = 0xff;
              }
              iVar14 = (int)sVar4;
              iVar16 = 0x100 - iVar14;
              *puVar31 = (((uVar8 >> 0x10) * iVar14 + (uVar27 & 0xffff) * iVar16 >> 8 & 0xffff) << 8
                         | (uVar8 >> 8 & 0xff) * iVar14 + (local_20 & 0xffff) * iVar16 >> 8 & 0xffff
                         ) << 8 | (uVar8 & 0xff) * (int)sVar4 + (local_10 & 0xffff) * iVar16 >> 8 &
                                  0xffff;
              *puVar30 = uVar10;
            }
            local_80 = local_80 + iVar15;
            local_7c = iVar13 + local_7c;
            local_74 = iVar12 + iVar23;
            puVar30 = puVar30 + 1;
            puVar31 = puVar31 + 1;
          case 6:
            uVar11 = (ushort)((uint)local_80 >> 0x10);
            if ((uVar11 < *puVar30) &&
               (uVar21 = *(uint *)(((int)local_74 >> 0x12 & iVar29 * 4 |
                                   (local_7c >> 0x14 & uVar5) << (bVar20 & 0x1f)) + iVar28),
               uVar21 != uVar7)) {
              uVar8 = *puVar31;
              uVar27 = (uVar21 >> 0x10) + local_54;
              if (0xff < (ushort)uVar27) {
                uVar27 = 0xff;
              }
              local_20 = (uVar21 >> 8 & 0xff) + local_50;
              if (0xff < (ushort)local_20) {
                local_20 = 0xff;
              }
              local_10 = (uVar21 & 0xff) + local_4c;
              if (0xff < (ushort)local_10) {
                local_10 = 0xff;
              }
              iVar23 = (int)sVar4;
              iVar14 = 0x100 - iVar23;
              *puVar31 = (((uVar8 >> 0x10) * iVar23 + (uVar27 & 0xffff) * iVar14 >> 8 & 0xffff) << 8
                         | (uVar8 >> 8 & 0xff) * iVar23 + (local_20 & 0xffff) * iVar14 >> 8 & 0xffff
                         ) << 8 | (uVar8 & 0xff) * (int)sVar4 + (local_10 & 0xffff) * iVar14 >> 8 &
                                  0xffff;
              *puVar30 = uVar11;
            }
            local_80 = local_80 + iVar15;
            local_74 = local_74 + iVar12;
            local_7c = local_7c + iVar13;
            puVar30 = puVar30 + 1;
            puVar31 = puVar31 + 1;
          case 5:
            uVar11 = (ushort)((uint)local_80 >> 0x10);
            if ((uVar11 < *puVar30) &&
               (uVar21 = *(uint *)(((int)local_74 >> 0x12 & iVar29 * 4 |
                                   (local_7c >> 0x14 & uVar5) << (bVar20 & 0x1f)) + iVar28),
               uVar21 != uVar7)) {
              uVar8 = *puVar31;
              uVar27 = (uVar21 >> 0x10) + local_54;
              if (0xff < (ushort)uVar27) {
                uVar27 = 0xff;
              }
              local_20 = (uVar21 >> 8 & 0xff) + local_50;
              if (0xff < (ushort)local_20) {
                local_20 = 0xff;
              }
              local_10 = (uVar21 & 0xff) + local_4c;
              if (0xff < (ushort)local_10) {
                local_10 = 0xff;
              }
              iVar23 = (int)sVar4;
              iVar14 = 0x100 - iVar23;
              *puVar31 = (((uVar8 >> 0x10) * iVar23 + (uVar27 & 0xffff) * iVar14 >> 8 & 0xffff) << 8
                         | (uVar8 >> 8 & 0xff) * iVar23 + (local_20 & 0xffff) * iVar14 >> 8 & 0xffff
                         ) << 8 | (uVar8 & 0xff) * (int)sVar4 + (local_10 & 0xffff) * iVar14 >> 8 &
                                  0xffff;
              *puVar30 = uVar11;
            }
            local_80 = local_80 + iVar15;
            local_74 = local_74 + iVar12;
            local_7c = local_7c + iVar13;
            puVar30 = puVar30 + 1;
            puVar31 = puVar31 + 1;
          case 4:
            uVar11 = (ushort)((uint)local_80 >> 0x10);
            if ((uVar11 < *puVar30) &&
               (uVar21 = *(uint *)(((int)local_74 >> 0x12 & iVar29 * 4 |
                                   (local_7c >> 0x14 & uVar5) << (bVar20 & 0x1f)) + iVar28),
               uVar21 != uVar7)) {
              uVar8 = *puVar31;
              uVar27 = (uVar21 >> 0x10) + local_54;
              if (0xff < (ushort)uVar27) {
                uVar27 = 0xff;
              }
              local_c = (uVar21 >> 8 & 0xff) + local_50;
              if (0xff < (ushort)local_c) {
                local_c = 0xff;
              }
              local_10 = (uVar21 & 0xff) + local_4c;
              if (0xff < (ushort)local_10) {
                local_10 = 0xff;
              }
              iVar23 = (int)sVar4;
              iVar14 = 0x100 - iVar23;
              *puVar31 = (((uVar27 & 0xffff) * iVar14 + (uVar8 >> 0x10) * iVar23 >> 8 & 0xffff) << 8
                         | (uVar8 >> 8 & 0xff) * iVar23 + (local_c & 0xffff) * iVar14 >> 8 & 0xffff)
                         << 8 | (uVar8 & 0xff) * (int)sVar4 + (local_10 & 0xffff) * iVar14 >> 8 &
                                0xffff;
              *puVar30 = uVar11;
            }
            local_80 = local_80 + iVar15;
            local_74 = local_74 + iVar12;
            local_7c = local_7c + iVar13;
            puVar30 = puVar30 + 1;
            puVar31 = puVar31 + 1;
          case 3:
            uVar11 = (ushort)((uint)local_80 >> 0x10);
            if ((uVar11 < *puVar30) &&
               (uVar21 = *(uint *)(((int)local_74 >> 0x12 & iVar29 * 4 |
                                   (local_7c >> 0x14 & uVar5) << (bVar20 & 0x1f)) + iVar28),
               uVar21 != uVar7)) {
              uVar8 = *puVar31;
              uVar27 = (uVar21 >> 0x10) + local_54;
              if (0xff < (ushort)uVar27) {
                uVar27 = 0xff;
              }
              local_c = (uVar21 >> 8 & 0xff) + local_50;
              if (0xff < (ushort)local_c) {
                local_c = 0xff;
              }
              local_10 = (uVar21 & 0xff) + local_4c;
              if (0xff < (ushort)local_10) {
                local_10 = 0xff;
              }
              iVar23 = (int)sVar4;
              iVar14 = 0x100 - iVar23;
              *puVar31 = (((uVar27 & 0xffff) * iVar14 + (uVar8 >> 0x10) * iVar23 >> 8 & 0xffff) << 8
                         | (uVar8 >> 8 & 0xff) * iVar23 + (local_c & 0xffff) * iVar14 >> 8 & 0xffff)
                         << 8 | (uVar8 & 0xff) * (int)sVar4 + (local_10 & 0xffff) * iVar14 >> 8 &
                                0xffff;
              *puVar30 = uVar11;
            }
            local_80 = local_80 + iVar15;
            local_74 = local_74 + iVar12;
            local_7c = local_7c + iVar13;
            puVar30 = puVar30 + 1;
            puVar31 = puVar31 + 1;
          case 2:
            uVar11 = (ushort)((uint)local_80 >> 0x10);
            if ((uVar11 < *puVar30) &&
               (uVar21 = *(uint *)(((int)local_74 >> 0x12 & iVar29 * 4 |
                                   (local_7c >> 0x14 & uVar5) << (bVar20 & 0x1f)) + iVar28),
               uVar21 != uVar7)) {
              uVar8 = *puVar31;
              uVar27 = (uVar21 >> 0x10) + local_54;
              if (0xff < (ushort)uVar27) {
                uVar27 = 0xff;
              }
              local_c = (uVar21 >> 8 & 0xff) + local_50;
              if (0xff < (ushort)local_c) {
                local_c = 0xff;
              }
              local_10 = (uVar21 & 0xff) + local_4c;
              if (0xff < (ushort)local_10) {
                local_10 = 0xff;
              }
              iVar23 = (int)sVar4;
              iVar14 = 0x100 - iVar23;
              *puVar31 = (((uVar27 & 0xffff) * iVar14 + (uVar8 >> 0x10) * iVar23 >> 8 & 0xffff) << 8
                         | (uVar8 >> 8 & 0xff) * iVar23 + (local_c & 0xffff) * iVar14 >> 8 & 0xffff)
                         << 8 | (uVar8 & 0xff) * (int)sVar4 + (local_10 & 0xffff) * iVar14 >> 8 &
                                0xffff;
              *puVar30 = uVar11;
            }
            local_80 = local_80 + iVar15;
            local_74 = local_74 + iVar12;
            local_7c = local_7c + iVar13;
            puVar30 = puVar30 + 1;
            puVar31 = puVar31 + 1;
          case 1:
            uVar11 = (ushort)((uint)local_80 >> 0x10);
            if ((uVar11 < *puVar30) &&
               (uVar5 = *(uint *)(((int)local_74 >> 0x12 & iVar29 * 4 |
                                  (local_7c >> 0x14 & uVar5) << (bVar20 & 0x1f)) + iVar28),
               uVar5 != uVar7)) {
              uVar21 = *puVar31;
              local_54 = (uVar5 >> 0x10) + local_54;
              if (0xff < (ushort)local_54) {
                local_54 = 0xff;
              }
              local_50 = (uVar5 >> 8 & 0xff) + local_50;
              if (0xff < (ushort)local_50) {
                local_50 = 0xff;
              }
              local_c = (uVar5 & 0xff) + local_4c;
              if (0xff < (ushort)local_c) {
                local_c = 0xff;
              }
              iVar29 = (int)sVar4;
              iVar28 = 0x100 - iVar29;
              *puVar31 = (((local_54 & 0xffff) * iVar28 + (uVar21 >> 0x10) * iVar29 >> 8 & 0xffff)
                          << 8 | (uVar21 >> 8 & 0xff) * iVar29 + (local_50 & 0xffff) * iVar28 >> 8 &
                                 0xffff) << 8 |
                         (uVar21 & 0xff) * iVar29 + (local_c & 0xffff) * iVar28 >> 8 & 0xffff;
              *puVar30 = uVar11;
            }
          }
        }
      }
    }
  }
  return;
}


