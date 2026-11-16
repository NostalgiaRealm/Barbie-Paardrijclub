
/* ==== FUN_00765f40 @ 00765f40 ==== 
 * signature: undefined __thiscall FUN_00765f40(void * this, int param_1, int param_2)
 * body: 00765f40-00767945
 */

void __thiscall FUN_00765f40(void *this,int param_1,int param_2)

{
  uint *puVar1;
  ushort *puVar2;
  short sVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  uint uVar7;
  ushort uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  uint uVar16;
  byte bVar17;
  uint uVar18;
  int iVar19;
  uint uVar20;
  uint uVar21;
  int iVar22;
  uint uVar23;
  int iVar24;
  int iVar25;
  int iVar26;
  ushort *puVar27;
  int iVar28;
  uint *puVar29;
  longlong lVar30;
  int local_84;
  int local_7c;
  uint local_74;
  uint local_6c;
  uint local_68;
  uint local_5c;
  uint local_58;
  uint local_4c;
  uint local_48;
  uint local_44;
  uint local_3c;
  int local_20;
  int local_14;
  int local_10;
  
  iVar26 = *(int *)((int)this + 0x1c);
  iVar4 = *(int *)((int)this + 0x20);
  uVar5 = *(uint *)((int)this + 0x24);
  uVar6 = *(undefined4 *)((int)this + 0x28);
  lVar30 = __ftol();
  iVar24 = (int)lVar30;
  lVar30 = __ftol();
  uVar18 = (int)lVar30 - iVar24;
  if (uVar18 != 0) {
    sVar3 = *(short *)((int)this + 0x38);
    uVar7 = *(uint *)((int)this + 0x18);
    local_4c = (uint)*(ushort *)((int)this + 0x2e);
    local_48 = (uint)*(ushort *)((int)this + 0x2c);
    local_44 = (uint)*(ushort *)((int)this + 0x32);
    local_3c = (uint)*(ushort *)((int)this + 0x30);
    local_58 = (uint)*(ushort *)((int)this + 0x36);
    local_20 = *(int *)(param_1 + 0x1c);
    local_5c = (uint)*(ushort *)((int)this + 0x34);
    puVar29 = (uint *)(*(int *)this + iVar24 * 4);
    local_14 = *(int *)(param_1 + 0x18);
    local_10 = *(int *)(param_1 + 0x20);
    iVar9 = (*(int *)(param_2 + 0x18) - local_14) / (int)uVar18;
    local_84 = *(int *)(param_1 + 0x24);
    iVar10 = (*(int *)(param_2 + 0x1c) - local_20) / (int)uVar18;
    iVar11 = (*(int *)(param_2 + 0x20) - local_10) / (int)uVar18;
    iVar12 = (*(int *)(param_2 + 0x24) - local_84) / (int)uVar18;
    puVar27 = (ushort *)(*(int *)((int)this + 0x10) + iVar24 * 2);
    puVar2 = puVar27 + uVar18;
    if (puVar27 != puVar2) {
      do {
        if ((ushort)((uint)local_84 >> 0x10) < *puVar27) break;
        puVar27 = puVar27 + 1;
        local_84 = local_84 + iVar12;
        local_14 = local_14 + iVar9;
        local_20 = local_20 + iVar10;
        puVar29 = puVar29 + 1;
        local_10 = local_10 + iVar11;
        uVar18 = uVar18 - 1;
      } while (puVar27 != puVar2);
      if (puVar27 != puVar2) {
        iVar10 = iVar10 * 8;
        iVar9 = iVar9 * 8;
        puVar1 = puVar29 + (uVar18 & 0xfffffff8);
        iVar11 = iVar11 * 8;
        bVar17 = (byte)uVar6;
        iVar24 = local_14 / (local_10 >> 9) << 0x12;
        local_7c = local_20 / (local_10 >> 9) << 0x12;
        while( true ) {
          uVar8 = (ushort)((uint)local_84 >> 0x10);
          if (puVar29 == puVar1) break;
          local_14 = local_14 + iVar9;
          local_20 = local_20 + iVar10;
          local_10 = local_10 + iVar11;
          iVar13 = (local_14 / (local_10 >> 9)) * 0x40000;
          iVar19 = iVar13 - iVar24 >> 3;
          iVar14 = (local_20 / (local_10 >> 9)) * 0x40000;
          iVar15 = iVar14 - local_7c >> 3;
          if ((uVar8 < *puVar27) &&
             (uVar21 = *(uint *)((iVar24 >> 0x12 & iVar4 * 4 |
                                 (local_7c >> 0x14 & uVar5) << (bVar17 & 0x1f)) + iVar26),
             uVar21 != uVar7)) {
            uVar23 = *puVar29;
            uVar20 = ((int)((uVar21 >> 0x10) * local_48) >> 8) + local_44;
            if (0xff < (ushort)uVar20) {
              uVar20 = 0xff;
            }
            uVar16 = ((int)((uVar21 >> 8 & 0xff) * local_4c) >> 8) + local_5c;
            if (0xff < (ushort)uVar16) {
              uVar16 = 0xff;
            }
            local_74 = ((int)((uVar21 & 0xff) * local_3c) >> 8) + local_58;
            if (0xff < (ushort)local_74) {
              local_74 = 0xff;
            }
            iVar28 = (int)sVar3;
            iVar22 = 0x100 - iVar28;
            *puVar29 = (((uVar20 & 0xffff) * iVar22 + (uVar23 >> 0x10) * iVar28 >> 8 & 0xffff) << 8
                       | (uVar16 & 0xffff) * iVar22 + (uVar23 >> 8 & 0xff) * iVar28 >> 8 & 0xffff)
                       << 8 | (local_74 & 0xffff) * iVar22 + (uVar23 & 0xff) * iVar28 >> 8 & 0xffff;
            *puVar27 = uVar8;
          }
          uVar8 = (ushort)((uint)(local_84 + iVar12) >> 0x10);
          if ((uVar8 < puVar27[1]) &&
             (uVar21 = *(uint *)((iVar24 + iVar19 >> 0x12 & iVar4 * 4 |
                                 (local_7c + iVar15 >> 0x14 & uVar5) << (bVar17 & 0x1f)) + iVar26),
             uVar21 != uVar7)) {
            uVar23 = puVar29[1];
            local_74 = ((int)((uVar21 >> 0x10) * local_48) >> 8) + local_44;
            if (0xff < (ushort)local_74) {
              local_74 = 0xff;
            }
            uVar20 = ((int)((uVar21 >> 8 & 0xff) * local_4c) >> 8) + local_5c;
            if (0xff < (ushort)uVar20) {
              uVar20 = 0xff;
            }
            local_68 = ((int)((uVar21 & 0xff) * local_3c) >> 8) + local_58;
            if (0xff < (ushort)local_68) {
              local_68 = 0xff;
            }
            iVar28 = (int)sVar3;
            iVar22 = 0x100 - iVar28;
            puVar29[1] = (((uVar23 >> 0x10) * iVar28 + (local_74 & 0xffff) * iVar22 >> 8 & 0xffff)
                          << 8 | (uVar20 & 0xffff) * iVar22 + (uVar23 >> 8 & 0xff) * iVar28 >> 8 &
                                 0xffff) << 8 |
                         (local_68 & 0xffff) * iVar22 + (uVar23 & 0xff) * iVar28 >> 8 & 0xffff;
            puVar27[1] = uVar8;
          }
          local_84 = local_84 + iVar12 + iVar12;
          iVar24 = iVar24 + iVar19 + iVar19;
          iVar22 = local_7c + iVar15 + iVar15;
          uVar8 = (ushort)((uint)local_84 >> 0x10);
          if ((uVar8 < puVar27[2]) &&
             (uVar21 = *(uint *)((iVar24 >> 0x12 & iVar4 * 4 |
                                 (iVar22 >> 0x14 & uVar5) << (bVar17 & 0x1f)) + iVar26),
             uVar21 != uVar7)) {
            uVar23 = puVar29[2];
            local_6c = ((int)((uVar21 >> 0x10) * local_48) >> 8) + local_44;
            if (0xff < (ushort)local_6c) {
              local_6c = 0xff;
            }
            uVar20 = ((int)((uVar21 >> 8 & 0xff) * local_4c) >> 8) + local_5c;
            if (0xff < (ushort)uVar20) {
              uVar20 = 0xff;
            }
            uVar21 = ((int)((uVar21 & 0xff) * local_3c) >> 8) + local_58;
            if (0xff < (ushort)uVar21) {
              uVar21 = 0xff;
            }
            iVar25 = (int)sVar3;
            iVar28 = 0x100 - iVar25;
            puVar29[2] = (((uVar23 >> 0x10) * iVar25 + (local_6c & 0xffff) * iVar28 >> 8 & 0xffff)
                          << 8 | (uVar20 & 0xffff) * iVar28 + (uVar23 >> 8 & 0xff) * iVar25 >> 8 &
                                 0xffff) << 8 |
                         (uVar21 & 0xffff) * iVar28 + (uVar23 & 0xff) * iVar25 >> 8 & 0xffff;
            puVar27[2] = uVar8;
          }
          local_84 = local_84 + iVar12;
          iVar24 = iVar24 + iVar19;
          iVar22 = iVar22 + iVar15;
          uVar8 = (ushort)((uint)local_84 >> 0x10);
          if ((uVar8 < puVar27[3]) &&
             (uVar21 = *(uint *)((iVar24 >> 0x12 & iVar4 * 4 |
                                 (iVar22 >> 0x14 & uVar5) << (bVar17 & 0x1f)) + iVar26),
             uVar21 != uVar7)) {
            uVar23 = puVar29[3];
            local_6c = ((int)((uVar21 >> 0x10) * local_48) >> 8) + local_44;
            if (0xff < (ushort)local_6c) {
              local_6c = 0xff;
            }
            uVar20 = ((int)((uVar21 >> 8 & 0xff) * local_4c) >> 8) + local_5c;
            if (0xff < (ushort)uVar20) {
              uVar20 = 0xff;
            }
            uVar21 = ((int)((uVar21 & 0xff) * local_3c) >> 8) + local_58;
            if (0xff < (ushort)uVar21) {
              uVar21 = 0xff;
            }
            iVar25 = (int)sVar3;
            iVar28 = 0x100 - iVar25;
            puVar29[3] = (((uVar23 >> 0x10) * iVar25 + (local_6c & 0xffff) * iVar28 >> 8 & 0xffff)
                          << 8 | (uVar20 & 0xffff) * iVar28 + (uVar23 >> 8 & 0xff) * iVar25 >> 8 &
                                 0xffff) << 8 |
                         (uVar21 & 0xffff) * iVar28 + (uVar23 & 0xff) * iVar25 >> 8 & 0xffff;
            puVar27[3] = uVar8;
          }
          local_84 = local_84 + iVar12;
          iVar24 = iVar24 + iVar19;
          iVar22 = iVar22 + iVar15;
          uVar8 = (ushort)((uint)local_84 >> 0x10);
          if ((uVar8 < puVar27[4]) &&
             (uVar21 = *(uint *)((iVar24 >> 0x12 & iVar4 * 4 |
                                 (iVar22 >> 0x14 & uVar5) << (bVar17 & 0x1f)) + iVar26),
             uVar21 != uVar7)) {
            uVar23 = puVar29[4];
            local_6c = ((int)((uVar21 >> 0x10) * local_48) >> 8) + local_44;
            if (0xff < (ushort)local_6c) {
              local_6c = 0xff;
            }
            uVar20 = ((int)((uVar21 >> 8 & 0xff) * local_4c) >> 8) + local_5c;
            if (0xff < (ushort)uVar20) {
              uVar20 = 0xff;
            }
            uVar21 = ((int)((uVar21 & 0xff) * local_3c) >> 8) + local_58;
            if (0xff < (ushort)uVar21) {
              uVar21 = 0xff;
            }
            iVar25 = (int)sVar3;
            iVar28 = 0x100 - iVar25;
            puVar29[4] = (((uVar23 >> 0x10) * iVar25 + (local_6c & 0xffff) * iVar28 >> 8 & 0xffff)
                          << 8 | (uVar20 & 0xffff) * iVar28 + (uVar23 >> 8 & 0xff) * iVar25 >> 8 &
                                 0xffff) << 8 |
                         (uVar21 & 0xffff) * iVar28 + (uVar23 & 0xff) * iVar25 >> 8 & 0xffff;
            puVar27[4] = uVar8;
          }
          local_84 = local_84 + iVar12;
          iVar24 = iVar24 + iVar19;
          iVar22 = iVar22 + iVar15;
          uVar8 = (ushort)((uint)local_84 >> 0x10);
          if ((uVar8 < puVar27[5]) &&
             (uVar21 = *(uint *)((iVar24 >> 0x12 & iVar4 * 4 |
                                 (iVar22 >> 0x14 & uVar5) << (bVar17 & 0x1f)) + iVar26),
             uVar21 != uVar7)) {
            uVar23 = puVar29[5];
            local_6c = ((int)((uVar21 >> 0x10) * local_48) >> 8) + local_44;
            if (0xff < (ushort)local_6c) {
              local_6c = 0xff;
            }
            uVar20 = ((int)((uVar21 >> 8 & 0xff) * local_4c) >> 8) + local_5c;
            if (0xff < (ushort)uVar20) {
              uVar20 = 0xff;
            }
            uVar21 = ((int)((uVar21 & 0xff) * local_3c) >> 8) + local_58;
            if (0xff < (ushort)uVar21) {
              uVar21 = 0xff;
            }
            iVar25 = (int)sVar3;
            iVar28 = 0x100 - iVar25;
            puVar29[5] = (((uVar23 >> 0x10) * iVar25 + (local_6c & 0xffff) * iVar28 >> 8 & 0xffff)
                          << 8 | (uVar20 & 0xffff) * iVar28 + (uVar23 >> 8 & 0xff) * iVar25 >> 8 &
                                 0xffff) << 8 |
                         (uVar21 & 0xffff) * iVar28 + (uVar23 & 0xff) * iVar25 >> 8 & 0xffff;
            puVar27[5] = uVar8;
          }
          local_84 = local_84 + iVar12;
          iVar24 = iVar24 + iVar19;
          iVar22 = iVar22 + iVar15;
          uVar8 = (ushort)((uint)local_84 >> 0x10);
          if ((uVar8 < puVar27[6]) &&
             (uVar21 = *(uint *)((iVar24 >> 0x12 & iVar4 * 4 |
                                 (iVar22 >> 0x14 & uVar5) << (bVar17 & 0x1f)) + iVar26),
             uVar21 != uVar7)) {
            uVar23 = puVar29[6];
            local_6c = ((int)((uVar21 >> 0x10) * local_48) >> 8) + local_44;
            if (0xff < (ushort)local_6c) {
              local_6c = 0xff;
            }
            uVar20 = ((int)((uVar21 >> 8 & 0xff) * local_4c) >> 8) + local_5c;
            if (0xff < (ushort)uVar20) {
              uVar20 = 0xff;
            }
            uVar21 = ((int)((uVar21 & 0xff) * local_3c) >> 8) + local_58;
            if (0xff < (ushort)uVar21) {
              uVar21 = 0xff;
            }
            iVar25 = (int)sVar3;
            iVar28 = 0x100 - iVar25;
            puVar29[6] = (((uVar23 >> 0x10) * iVar25 + (local_6c & 0xffff) * iVar28 >> 8 & 0xffff)
                          << 8 | (uVar20 & 0xffff) * iVar28 + (uVar23 >> 8 & 0xff) * iVar25 >> 8 &
                                 0xffff) << 8 |
                         (uVar21 & 0xffff) * iVar28 + (uVar23 & 0xff) * iVar25 >> 8 & 0xffff;
            puVar27[6] = uVar8;
          }
          local_84 = local_84 + iVar12;
          uVar8 = (ushort)((uint)local_84 >> 0x10);
          if ((uVar8 < puVar27[7]) &&
             (uVar21 = *(uint *)((iVar24 + iVar19 >> 0x12 & iVar4 * 4 |
                                 (iVar22 + iVar15 >> 0x14 & uVar5) << (bVar17 & 0x1f)) + iVar26),
             uVar21 != uVar7)) {
            uVar23 = puVar29[7];
            local_6c = ((int)((uVar21 >> 0x10) * local_48) >> 8) + local_44;
            if (0xff < (ushort)local_6c) {
              local_6c = 0xff;
            }
            uVar20 = ((int)((uVar21 >> 8 & 0xff) * local_4c) >> 8) + local_5c;
            if (0xff < (ushort)uVar20) {
              uVar20 = 0xff;
            }
            uVar21 = ((int)((uVar21 & 0xff) * local_3c) >> 8) + local_58;
            if (0xff < (ushort)uVar21) {
              uVar21 = 0xff;
            }
            iVar15 = (int)sVar3;
            iVar24 = 0x100 - iVar15;
            puVar29[7] = (((uVar23 >> 0x10) * iVar15 + (local_6c & 0xffff) * iVar24 >> 8 & 0xffff)
                          << 8 | (uVar20 & 0xffff) * iVar24 + (uVar23 >> 8 & 0xff) * iVar15 >> 8 &
                                 0xffff) << 8 |
                         (uVar21 & 0xffff) * iVar24 + (uVar23 & 0xff) * iVar15 >> 8 & 0xffff;
            puVar27[7] = uVar8;
          }
          puVar29 = puVar29 + 8;
          local_84 = local_84 + iVar12;
          puVar27 = puVar27 + 8;
          iVar24 = iVar13;
          local_7c = iVar14;
        }
        uVar18 = uVar18 & 7;
        if (uVar18 != 0) {
          iVar11 = (int)(local_10 + (iVar11 >> 3) * uVar18) >> 9;
          iVar9 = (((int)((iVar9 >> 3) * uVar18 + local_14) / iVar11) * 0x40000 - iVar24) /
                  (int)uVar18;
          iVar10 = (((int)((iVar10 >> 3) * uVar18 + local_20) / iVar11) * 0x40000 - local_7c) /
                   (int)uVar18;
          switch(uVar18) {
          case 7:
            if ((uVar8 < *puVar27) &&
               (uVar18 = *(uint *)((iVar24 >> 0x12 & iVar4 * 4 |
                                   (local_7c >> 0x14 & uVar5) << (bVar17 & 0x1f)) + iVar26),
               uVar18 != uVar7)) {
              uVar21 = *puVar29;
              uVar23 = ((int)((uVar18 >> 0x10) * local_48) >> 8) + local_44;
              if (0xff < (ushort)uVar23) {
                uVar23 = 0xff;
              }
              uVar20 = ((int)((uVar18 >> 8 & 0xff) * local_4c) >> 8) + local_5c;
              if (0xff < (ushort)uVar20) {
                uVar20 = 0xff;
              }
              uVar18 = ((int)((uVar18 & 0xff) * local_3c) >> 8) + local_58;
              if (0xff < (ushort)uVar18) {
                uVar18 = 0xff;
              }
              iVar13 = (int)sVar3;
              iVar11 = 0x100 - iVar13;
              *puVar29 = (((uVar23 & 0xffff) * iVar11 + (uVar21 >> 0x10) * iVar13 >> 8 & 0xffff) <<
                          8 | (uVar20 & 0xffff) * iVar11 + (uVar21 >> 8 & 0xff) * iVar13 >> 8 &
                              0xffff) << 8 |
                         (uVar18 & 0xffff) * iVar11 + (uVar21 & 0xff) * iVar13 >> 8 & 0xffff;
              *puVar27 = uVar8;
            }
            local_84 = local_84 + iVar12;
            local_7c = iVar10 + local_7c;
            puVar27 = puVar27 + 1;
            iVar24 = iVar9 + iVar24;
            puVar29 = puVar29 + 1;
          case 6:
            uVar8 = (ushort)((uint)local_84 >> 0x10);
            if ((uVar8 < *puVar27) &&
               (uVar18 = *(uint *)((iVar24 >> 0x12 & iVar4 * 4 |
                                   (local_7c >> 0x14 & uVar5) << (bVar17 & 0x1f)) + iVar26),
               uVar18 != uVar7)) {
              uVar21 = *puVar29;
              uVar23 = ((int)((uVar18 >> 0x10) * local_48) >> 8) + local_44;
              if (0xff < (ushort)uVar23) {
                uVar23 = 0xff;
              }
              uVar20 = ((int)((uVar18 >> 8 & 0xff) * local_4c) >> 8) + local_5c;
              if (0xff < (ushort)uVar20) {
                uVar20 = 0xff;
              }
              uVar18 = ((int)((uVar18 & 0xff) * local_3c) >> 8) + local_58;
              if (0xff < (ushort)uVar18) {
                uVar18 = 0xff;
              }
              iVar13 = (int)sVar3;
              iVar11 = 0x100 - iVar13;
              *puVar29 = (((uVar23 & 0xffff) * iVar11 + (uVar21 >> 0x10) * iVar13 >> 8 & 0xffff) <<
                          8 | (uVar20 & 0xffff) * iVar11 + (uVar21 >> 8 & 0xff) * iVar13 >> 8 &
                              0xffff) << 8 |
                         (uVar18 & 0xffff) * iVar11 + (uVar21 & 0xff) * iVar13 >> 8 & 0xffff;
              *puVar27 = uVar8;
            }
            local_84 = local_84 + iVar12;
            iVar24 = iVar24 + iVar9;
            puVar27 = puVar27 + 1;
            local_7c = local_7c + iVar10;
            puVar29 = puVar29 + 1;
          case 5:
            uVar8 = (ushort)((uint)local_84 >> 0x10);
            if ((uVar8 < *puVar27) &&
               (uVar18 = *(uint *)((iVar24 >> 0x12 & iVar4 * 4 |
                                   (local_7c >> 0x14 & uVar5) << (bVar17 & 0x1f)) + iVar26),
               uVar18 != uVar7)) {
              uVar21 = *puVar29;
              uVar23 = ((int)((uVar18 >> 0x10) * local_48) >> 8) + local_44;
              if (0xff < (ushort)uVar23) {
                uVar23 = 0xff;
              }
              uVar20 = ((int)((uVar18 >> 8 & 0xff) * local_4c) >> 8) + local_5c;
              if (0xff < (ushort)uVar20) {
                uVar20 = 0xff;
              }
              uVar18 = ((int)((uVar18 & 0xff) * local_3c) >> 8) + local_58;
              if (0xff < (ushort)uVar18) {
                uVar18 = 0xff;
              }
              iVar13 = (int)sVar3;
              iVar11 = 0x100 - iVar13;
              *puVar29 = (((uVar23 & 0xffff) * iVar11 + (uVar21 >> 0x10) * iVar13 >> 8 & 0xffff) <<
                          8 | (uVar20 & 0xffff) * iVar11 + (uVar21 >> 8 & 0xff) * iVar13 >> 8 &
                              0xffff) << 8 |
                         (uVar18 & 0xffff) * iVar11 + (uVar21 & 0xff) * iVar13 >> 8 & 0xffff;
              *puVar27 = uVar8;
            }
            local_84 = local_84 + iVar12;
            iVar24 = iVar24 + iVar9;
            puVar27 = puVar27 + 1;
            local_7c = local_7c + iVar10;
            puVar29 = puVar29 + 1;
          case 4:
            uVar8 = (ushort)((uint)local_84 >> 0x10);
            if ((uVar8 < *puVar27) &&
               (uVar18 = *(uint *)((iVar24 >> 0x12 & iVar4 * 4 |
                                   (local_7c >> 0x14 & uVar5) << (bVar17 & 0x1f)) + iVar26),
               uVar18 != uVar7)) {
              uVar21 = *puVar29;
              uVar23 = ((int)((uVar18 >> 0x10) * local_48) >> 8) + local_44;
              if (0xff < (ushort)uVar23) {
                uVar23 = 0xff;
              }
              uVar20 = ((int)((uVar18 >> 8 & 0xff) * local_4c) >> 8) + local_5c;
              if (0xff < (ushort)uVar20) {
                uVar20 = 0xff;
              }
              uVar18 = ((int)((uVar18 & 0xff) * local_3c) >> 8) + local_58;
              if (0xff < (ushort)uVar18) {
                uVar18 = 0xff;
              }
              iVar13 = (int)sVar3;
              iVar11 = 0x100 - iVar13;
              *puVar29 = (((uVar23 & 0xffff) * iVar11 + (uVar21 >> 0x10) * iVar13 >> 8 & 0xffff) <<
                          8 | (uVar20 & 0xffff) * iVar11 + (uVar21 >> 8 & 0xff) * iVar13 >> 8 &
                              0xffff) << 8 |
                         (uVar18 & 0xffff) * iVar11 + (uVar21 & 0xff) * iVar13 >> 8 & 0xffff;
              *puVar27 = uVar8;
            }
            local_84 = local_84 + iVar12;
            iVar24 = iVar24 + iVar9;
            puVar27 = puVar27 + 1;
            local_7c = local_7c + iVar10;
            puVar29 = puVar29 + 1;
          case 3:
            uVar8 = (ushort)((uint)local_84 >> 0x10);
            if ((uVar8 < *puVar27) &&
               (uVar18 = *(uint *)((iVar24 >> 0x12 & iVar4 * 4 |
                                   (local_7c >> 0x14 & uVar5) << (bVar17 & 0x1f)) + iVar26),
               uVar18 != uVar7)) {
              uVar21 = *puVar29;
              uVar23 = ((int)((uVar18 >> 0x10) * local_48) >> 8) + local_44;
              if (0xff < (ushort)uVar23) {
                uVar23 = 0xff;
              }
              uVar20 = ((int)((uVar18 >> 8 & 0xff) * local_4c) >> 8) + local_5c;
              if (0xff < (ushort)uVar20) {
                uVar20 = 0xff;
              }
              uVar18 = ((int)((uVar18 & 0xff) * local_3c) >> 8) + local_58;
              if (0xff < (ushort)uVar18) {
                uVar18 = 0xff;
              }
              iVar13 = (int)sVar3;
              iVar11 = 0x100 - iVar13;
              *puVar29 = (((uVar23 & 0xffff) * iVar11 + (uVar21 >> 0x10) * iVar13 >> 8 & 0xffff) <<
                          8 | (uVar20 & 0xffff) * iVar11 + (uVar21 >> 8 & 0xff) * iVar13 >> 8 &
                              0xffff) << 8 |
                         (uVar18 & 0xffff) * iVar11 + (uVar21 & 0xff) * iVar13 >> 8 & 0xffff;
              *puVar27 = uVar8;
            }
            local_84 = local_84 + iVar12;
            iVar24 = iVar24 + iVar9;
            puVar27 = puVar27 + 1;
            local_7c = local_7c + iVar10;
            puVar29 = puVar29 + 1;
          case 2:
            uVar8 = (ushort)((uint)local_84 >> 0x10);
            if ((uVar8 < *puVar27) &&
               (uVar18 = *(uint *)((iVar24 >> 0x12 & iVar4 * 4 |
                                   (local_7c >> 0x14 & uVar5) << (bVar17 & 0x1f)) + iVar26),
               uVar18 != uVar7)) {
              uVar21 = *puVar29;
              uVar23 = ((int)((uVar18 >> 0x10) * local_48) >> 8) + local_44;
              if (0xff < (ushort)uVar23) {
                uVar23 = 0xff;
              }
              uVar20 = ((int)((uVar18 >> 8 & 0xff) * local_4c) >> 8) + local_5c;
              if (0xff < (ushort)uVar20) {
                uVar20 = 0xff;
              }
              uVar18 = ((int)((uVar18 & 0xff) * local_3c) >> 8) + local_58;
              if (0xff < (ushort)uVar18) {
                uVar18 = 0xff;
              }
              iVar13 = (int)sVar3;
              iVar11 = 0x100 - iVar13;
              *puVar29 = (((uVar23 & 0xffff) * iVar11 + (uVar21 >> 0x10) * iVar13 >> 8 & 0xffff) <<
                          8 | (uVar20 & 0xffff) * iVar11 + (uVar21 >> 8 & 0xff) * iVar13 >> 8 &
                              0xffff) << 8 |
                         (uVar18 & 0xffff) * iVar11 + (uVar21 & 0xff) * iVar13 >> 8 & 0xffff;
              *puVar27 = uVar8;
            }
            local_84 = local_84 + iVar12;
            iVar24 = iVar24 + iVar9;
            puVar27 = puVar27 + 1;
            local_7c = local_7c + iVar10;
            puVar29 = puVar29 + 1;
          case 1:
            uVar8 = (ushort)((uint)local_84 >> 0x10);
            if ((uVar8 < *puVar27) &&
               (uVar5 = *(uint *)((iVar24 >> 0x12 & iVar4 * 4 |
                                  (local_7c >> 0x14 & uVar5) << (bVar17 & 0x1f)) + iVar26),
               uVar5 != uVar7)) {
              uVar18 = *puVar29;
              local_44 = ((int)((uVar5 >> 0x10) * local_48) >> 8) + local_44;
              if (0xff < (ushort)local_44) {
                local_44 = 0xff;
              }
              local_5c = ((int)((uVar5 >> 8 & 0xff) * local_4c) >> 8) + local_5c;
              if (0xff < (ushort)local_5c) {
                local_5c = 0xff;
              }
              local_58 = ((int)((uVar5 & 0xff) * local_3c) >> 8) + local_58;
              if (0xff < (ushort)local_58) {
                local_58 = 0xff;
              }
              iVar26 = 0x100 - sVar3;
              *puVar29 = (((local_44 & 0xffff) * iVar26 + (uVar18 >> 0x10) * (int)sVar3 >> 8 &
                          0xffff) << 8 |
                         (local_5c & 0xffff) * iVar26 + (uVar18 >> 8 & 0xff) * (int)sVar3 >> 8 &
                         0xffff) << 8 |
                         (local_58 & 0xffff) * iVar26 + (uVar18 & 0xff) * (int)sVar3 >> 8 & 0xffff;
              *puVar27 = uVar8;
            }
          }
        }
      }
    }
  }
  return;
}


