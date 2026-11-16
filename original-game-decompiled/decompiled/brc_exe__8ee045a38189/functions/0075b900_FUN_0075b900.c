
/* ==== FUN_0075b900 @ 0075b900 ==== 
 * signature: undefined __thiscall FUN_0075b900(void * this, int param_1, int param_2)
 * body: 0075b900-0075d77f
 */

void __thiscall FUN_0075b900(void *this,int param_1,int param_2)

{
  ushort *puVar1;
  uint *puVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  uint uVar6;
  ushort uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  byte bVar16;
  uint uVar17;
  int iVar18;
  uint uVar19;
  int iVar20;
  int iVar21;
  uint uVar22;
  uint uVar23;
  int iVar24;
  int iVar25;
  uint uVar26;
  uint *puVar27;
  ushort *puVar28;
  longlong lVar29;
  int local_8c;
  int local_88;
  uint local_84;
  int local_80;
  uint local_7c;
  uint local_6c;
  uint local_64;
  uint local_60;
  uint local_5c;
  uint local_58;
  uint local_54;
  uint local_4c;
  uint local_40;
  uint local_38;
  int local_28;
  int local_20;
  uint local_1c;
  int local_18;
  
  iVar25 = *(int *)((int)this + 0x1c);
  iVar3 = *(int *)((int)this + 0x20);
  uVar4 = *(uint *)((int)this + 0x24);
  uVar5 = *(undefined4 *)((int)this + 0x28);
  lVar29 = __ftol();
  iVar12 = (int)lVar29;
  lVar29 = __ftol();
  uVar17 = (int)lVar29 - iVar12;
  if (uVar17 != 0) {
    uVar6 = *(uint *)((int)this + 0x18);
    local_60 = (uint)*(ushort *)((int)this + 0x2c);
    local_38 = (uint)*(ushort *)((int)this + 0x2e);
    local_58 = (uint)*(ushort *)((int)this + 0x30);
    local_54 = (uint)*(ushort *)((int)this + 0x32);
    local_4c = (uint)*(ushort *)((int)this + 0x34);
    local_40 = (uint)*(ushort *)((int)this + 0x36);
    local_6c = (uint)*(ushort *)((int)this + 0x38);
    local_64 = (uint)*(ushort *)((int)this + 0x3a);
    local_5c = (uint)*(ushort *)((int)this + 0x3e);
    uVar26 = (uint)*(ushort *)((int)this + 0x3c);
    puVar27 = (uint *)(*(int *)this + iVar12 * 4);
    local_28 = *(int *)(param_1 + 0x1c);
    local_18 = *(int *)(param_1 + 0x18);
    local_20 = *(int *)(param_1 + 0x20);
    local_8c = *(int *)(param_1 + 0x24);
    iVar8 = (*(int *)(param_2 + 0x18) - local_18) / (int)uVar17;
    iVar9 = (*(int *)(param_2 + 0x1c) - local_28) / (int)uVar17;
    iVar10 = (*(int *)(param_2 + 0x20) - local_20) / (int)uVar17;
    iVar11 = (*(int *)(param_2 + 0x24) - local_8c) / (int)uVar17;
    puVar28 = (ushort *)(*(int *)((int)this + 0x10) + iVar12 * 2);
    puVar1 = puVar28 + uVar17;
    if (puVar28 != puVar1) {
      do {
        if ((ushort)((uint)local_8c >> 0x10) < *puVar28) break;
        local_8c = local_8c + iVar11;
        local_18 = local_18 + iVar8;
        local_28 = local_28 + iVar9;
        local_20 = local_20 + iVar10;
        puVar28 = puVar28 + 1;
        uVar17 = uVar17 - 1;
        puVar27 = puVar27 + 1;
      } while (puVar28 != puVar1);
      if (puVar28 != puVar1) {
        iVar9 = iVar9 * 8;
        iVar10 = iVar10 * 8;
        iVar8 = iVar8 * 8;
        puVar2 = puVar27 + (uVar17 & 0xfffffff8);
        bVar16 = (byte)uVar5;
        local_80 = local_18 / (local_20 >> 9) << 0x12;
        local_88 = local_28 / (local_20 >> 9) << 0x12;
        while( true ) {
          uVar7 = (ushort)((uint)local_8c >> 0x10);
          if (puVar27 == puVar2) break;
          local_28 = local_28 + iVar9;
          local_18 = local_18 + iVar8;
          local_20 = local_20 + iVar10;
          iVar12 = (local_18 / (local_20 >> 9)) * 0x40000;
          iVar18 = iVar12 - local_80 >> 3;
          iVar13 = (local_28 / (local_20 >> 9)) * 0x40000;
          iVar14 = iVar13 - local_88 >> 3;
          if ((uVar7 < *puVar28) &&
             (uVar22 = *(uint *)((local_80 >> 0x12 & iVar3 * 4 |
                                 (local_88 >> 0x14 & uVar4) << (bVar16 & 0x1f)) + iVar25),
             uVar22 != uVar6)) {
            uVar23 = *puVar27;
            uVar19 = ((int)((uVar22 >> 0x10) * local_60) >> 8) + local_54;
            if (0xff < (ushort)uVar19) {
              uVar19 = 0xff;
            }
            uVar15 = ((int)((uVar22 >> 8 & 0xff) * local_38) >> 8) + local_4c;
            if (0xff < (ushort)uVar15) {
              uVar15 = 0xff;
            }
            local_7c = ((int)((uVar22 & 0xff) * local_58) >> 8) + local_40;
            if (0xff < (ushort)local_7c) {
              local_7c = 0xff;
            }
            iVar20 = 0x100 - local_6c;
            *puVar27 = (((uVar23 >> 0x10) +
                         ((int)((uVar19 & 0xffff) * iVar20 + local_64 * local_6c) >> 8 & 0xffffU) >>
                        1) << 8 |
                       (uVar23 >> 8 & 0xff) +
                       ((int)((uVar15 & 0xffff) * iVar20 + uVar26 * local_6c) >> 8 & 0xffffU) >> 1)
                       << 8 | (uVar23 & 0xff) +
                              ((int)((local_7c & 0xffff) * iVar20 + local_5c * local_6c) >> 8 &
                              0xffffU) >> 1;
            *puVar28 = uVar7;
          }
          uVar7 = (ushort)((uint)(local_8c + iVar11) >> 0x10);
          if ((uVar7 < puVar28[1]) &&
             (uVar22 = *(uint *)((local_80 + iVar18 >> 0x12 & iVar3 << 2 |
                                 (local_88 + iVar14 >> 0x14 & uVar4) << (bVar16 & 0x1f)) + iVar25),
             uVar22 != uVar6)) {
            uVar23 = puVar27[1];
            uVar19 = ((int)((uVar22 >> 0x10) * local_60) >> 8) + local_54;
            if (0xff < (ushort)uVar19) {
              uVar19 = 0xff;
            }
            uVar15 = ((int)((uVar22 >> 8 & 0xff) * local_38) >> 8) + local_4c;
            if (0xff < (ushort)uVar15) {
              uVar15 = 0xff;
            }
            local_7c = ((int)((uVar22 & 0xff) * local_58) >> 8) + local_40;
            if (0xff < (ushort)local_7c) {
              local_7c = 0xff;
            }
            iVar20 = 0x100 - local_6c;
            puVar27[1] = (((uVar23 >> 0x10) +
                           ((int)((uVar19 & 0xffff) * iVar20 + local_64 * local_6c) >> 8 & 0xffffU)
                          >> 1) << 8 |
                         (uVar23 >> 8 & 0xff) +
                         ((int)((uVar15 & 0xffff) * iVar20 + uVar26 * local_6c) >> 8 & 0xffffU) >> 1
                         ) << 8 | (uVar23 & 0xff) +
                                  ((int)((local_7c & 0xffff) * iVar20 + local_5c * local_6c) >> 8 &
                                  0xffffU) >> 1;
            puVar28[1] = uVar7;
          }
          local_8c = local_8c + iVar11 + iVar11;
          iVar24 = local_80 + iVar18 + iVar18;
          iVar20 = local_88 + iVar14 + iVar14;
          uVar7 = (ushort)((uint)local_8c >> 0x10);
          if ((uVar7 < puVar28[2]) &&
             (uVar22 = *(uint *)((iVar24 >> 0x12 & iVar3 << 2 |
                                 (iVar20 >> 0x14 & uVar4) << (bVar16 & 0x1f)) + iVar25),
             uVar22 != uVar6)) {
            uVar23 = puVar27[2];
            uVar19 = ((int)((uVar22 >> 0x10) * local_60) >> 8) + local_54;
            if (0xff < (ushort)uVar19) {
              uVar19 = 0xff;
            }
            uVar15 = ((int)((uVar22 >> 8 & 0xff) * local_38) >> 8) + local_4c;
            if (0xff < (ushort)uVar15) {
              uVar15 = 0xff;
            }
            local_7c = ((int)((uVar22 & 0xff) * local_58) >> 8) + local_40;
            if (0xff < (ushort)local_7c) {
              local_7c = 0xff;
            }
            iVar21 = 0x100 - local_6c;
            puVar27[2] = (((uVar23 >> 0x10) +
                           ((int)((uVar19 & 0xffff) * iVar21 + local_64 * local_6c) >> 8 & 0xffffU)
                          >> 1) << 8 |
                         (uVar23 >> 8 & 0xff) +
                         ((int)((uVar15 & 0xffff) * iVar21 + uVar26 * local_6c) >> 8 & 0xffffU) >> 1
                         ) << 8 | (uVar23 & 0xff) +
                                  ((int)((local_7c & 0xffff) * iVar21 + local_5c * local_6c) >> 8 &
                                  0xffffU) >> 1;
            puVar28[2] = uVar7;
          }
          local_8c = local_8c + iVar11;
          iVar24 = iVar24 + iVar18;
          iVar20 = iVar20 + iVar14;
          uVar7 = (ushort)((uint)local_8c >> 0x10);
          if ((uVar7 < puVar28[3]) &&
             (uVar22 = *(uint *)((iVar24 >> 0x12 & iVar3 << 2 |
                                 (iVar20 >> 0x14 & uVar4) << (bVar16 & 0x1f)) + iVar25),
             uVar22 != uVar6)) {
            uVar23 = puVar27[3];
            uVar19 = ((int)((uVar22 >> 0x10) * local_60) >> 8) + local_54;
            if (0xff < (ushort)uVar19) {
              uVar19 = 0xff;
            }
            uVar15 = ((int)((uVar22 >> 8 & 0xff) * local_38) >> 8) + local_4c;
            if (0xff < (ushort)uVar15) {
              uVar15 = 0xff;
            }
            local_7c = ((int)((uVar22 & 0xff) * local_58) >> 8) + local_40;
            if (0xff < (ushort)local_7c) {
              local_7c = 0xff;
            }
            iVar21 = 0x100 - local_6c;
            puVar27[3] = (((uVar23 >> 0x10) +
                           ((int)((uVar19 & 0xffff) * iVar21 + local_64 * local_6c) >> 8 & 0xffffU)
                          >> 1) << 8 |
                         (uVar23 >> 8 & 0xff) +
                         ((int)((uVar15 & 0xffff) * iVar21 + uVar26 * local_6c) >> 8 & 0xffffU) >> 1
                         ) << 8 | (uVar23 & 0xff) +
                                  ((int)((local_7c & 0xffff) * iVar21 + local_5c * local_6c) >> 8 &
                                  0xffffU) >> 1;
            puVar28[3] = uVar7;
          }
          local_8c = local_8c + iVar11;
          iVar24 = iVar24 + iVar18;
          iVar20 = iVar20 + iVar14;
          uVar7 = (ushort)((uint)local_8c >> 0x10);
          if ((uVar7 < puVar28[4]) &&
             (uVar22 = *(uint *)((iVar24 >> 0x12 & iVar3 << 2 |
                                 (iVar20 >> 0x14 & uVar4) << (bVar16 & 0x1f)) + iVar25),
             uVar22 != uVar6)) {
            uVar23 = puVar27[4];
            uVar19 = ((int)((uVar22 >> 0x10) * local_60) >> 8) + local_54;
            if (0xff < (ushort)uVar19) {
              uVar19 = 0xff;
            }
            uVar15 = ((int)((uVar22 >> 8 & 0xff) * local_38) >> 8) + local_4c;
            if (0xff < (ushort)uVar15) {
              uVar15 = 0xff;
            }
            uVar22 = ((int)((uVar22 & 0xff) * local_58) >> 8) + local_40;
            if (0xff < (ushort)uVar22) {
              uVar22 = 0xff;
            }
            iVar21 = 0x100 - local_6c;
            puVar27[4] = (((uVar23 >> 0x10) +
                           ((int)((uVar19 & 0xffff) * iVar21 + local_64 * local_6c) >> 8 & 0xffffU)
                          >> 1) << 8 |
                         (uVar23 >> 8 & 0xff) +
                         ((int)((uVar15 & 0xffff) * iVar21 + uVar26 * local_6c) >> 8 & 0xffffU) >> 1
                         ) << 8 | (uVar23 & 0xff) +
                                  ((int)((uVar22 & 0xffff) * iVar21 + local_5c * local_6c) >> 8 &
                                  0xffffU) >> 1;
            puVar28[4] = uVar7;
          }
          local_8c = local_8c + iVar11;
          iVar24 = iVar24 + iVar18;
          iVar20 = iVar20 + iVar14;
          uVar7 = (ushort)((uint)local_8c >> 0x10);
          if ((uVar7 < puVar28[5]) &&
             (uVar22 = *(uint *)((iVar24 >> 0x12 & iVar3 << 2 |
                                 (iVar20 >> 0x14 & uVar4) << (bVar16 & 0x1f)) + iVar25),
             uVar22 != uVar6)) {
            uVar23 = puVar27[5];
            uVar19 = ((int)((uVar22 >> 0x10) * local_60) >> 8) + local_54;
            if (0xff < (ushort)uVar19) {
              uVar19 = 0xff;
            }
            uVar15 = ((int)((uVar22 >> 8 & 0xff) * local_38) >> 8) + local_4c;
            if (0xff < (ushort)uVar15) {
              uVar15 = 0xff;
            }
            uVar22 = ((int)((uVar22 & 0xff) * local_58) >> 8) + local_40;
            if (0xff < (ushort)uVar22) {
              uVar22 = 0xff;
            }
            iVar21 = 0x100 - local_6c;
            puVar27[5] = (((uVar23 >> 0x10) +
                           ((int)((uVar19 & 0xffff) * iVar21 + local_64 * local_6c) >> 8 & 0xffffU)
                          >> 1) << 8 |
                         (uVar23 >> 8 & 0xff) +
                         ((int)((uVar15 & 0xffff) * iVar21 + uVar26 * local_6c) >> 8 & 0xffffU) >> 1
                         ) << 8 | (uVar23 & 0xff) +
                                  ((int)((uVar22 & 0xffff) * iVar21 + local_5c * local_6c) >> 8 &
                                  0xffffU) >> 1;
            puVar28[5] = uVar7;
          }
          local_8c = local_8c + iVar11;
          iVar24 = iVar24 + iVar18;
          iVar20 = iVar20 + iVar14;
          uVar7 = (ushort)((uint)local_8c >> 0x10);
          if ((uVar7 < puVar28[6]) &&
             (uVar22 = *(uint *)((iVar24 >> 0x12 & iVar3 << 2 |
                                 (iVar20 >> 0x14 & uVar4) << (bVar16 & 0x1f)) + iVar25),
             uVar22 != uVar6)) {
            uVar23 = puVar27[6];
            uVar19 = ((int)((uVar22 >> 0x10) * local_60) >> 8) + local_54;
            if (0xff < (ushort)uVar19) {
              uVar19 = 0xff;
            }
            uVar15 = ((int)((uVar22 >> 8 & 0xff) * local_38) >> 8) + local_4c;
            if (0xff < (ushort)uVar15) {
              uVar15 = 0xff;
            }
            uVar22 = ((int)((uVar22 & 0xff) * local_58) >> 8) + local_40;
            if (0xff < (ushort)uVar22) {
              uVar22 = 0xff;
            }
            iVar21 = 0x100 - local_6c;
            puVar27[6] = (((uVar23 >> 0x10) +
                           ((int)((uVar19 & 0xffff) * iVar21 + local_64 * local_6c) >> 8 & 0xffffU)
                          >> 1) << 8 |
                         (uVar23 >> 8 & 0xff) +
                         ((int)((uVar15 & 0xffff) * iVar21 + uVar26 * local_6c) >> 8 & 0xffffU) >> 1
                         ) << 8 | (uVar23 & 0xff) +
                                  ((int)((uVar22 & 0xffff) * iVar21 + local_5c * local_6c) >> 8 &
                                  0xffffU) >> 1;
            puVar28[6] = uVar7;
          }
          local_8c = local_8c + iVar11;
          uVar7 = (ushort)((uint)local_8c >> 0x10);
          if ((uVar7 < puVar28[7]) &&
             (uVar22 = *(uint *)((iVar24 + iVar18 >> 0x12 & iVar3 * 4 |
                                 (iVar20 + iVar14 >> 0x14 & uVar4) << (bVar16 & 0x1f)) + iVar25),
             uVar22 != uVar6)) {
            uVar23 = puVar27[7];
            uVar19 = ((int)((uVar22 >> 0x10) * local_60) >> 8) + local_54;
            if (0xff < (ushort)uVar19) {
              uVar19 = 0xff;
            }
            uVar15 = ((int)((uVar22 >> 8 & 0xff) * local_38) >> 8) + local_4c;
            if (0xff < (ushort)uVar15) {
              uVar15 = 0xff;
            }
            uVar22 = ((int)((uVar22 & 0xff) * local_58) >> 8) + local_40;
            if (0xff < (ushort)uVar22) {
              uVar22 = 0xff;
            }
            iVar14 = 0x100 - local_6c;
            puVar27[7] = (((uVar23 >> 0x10) +
                           ((int)((uVar19 & 0xffff) * iVar14 + local_64 * local_6c) >> 8 & 0xffffU)
                          >> 1) << 8 |
                         (uVar23 >> 8 & 0xff) +
                         ((int)((uVar15 & 0xffff) * iVar14 + uVar26 * local_6c) >> 8 & 0xffffU) >> 1
                         ) << 8 | (uVar23 & 0xff) +
                                  ((int)((uVar22 & 0xffff) * iVar14 + local_5c * local_6c) >> 8 &
                                  0xffffU) >> 1;
            puVar28[7] = uVar7;
          }
          puVar27 = puVar27 + 8;
          local_8c = local_8c + iVar11;
          puVar28 = puVar28 + 8;
          local_80 = iVar12;
          local_88 = iVar13;
        }
        uVar17 = uVar17 & 7;
        if (uVar17 != 0) {
          iVar10 = (int)(local_20 + (iVar10 >> 3) * uVar17) >> 9;
          iVar12 = (((int)((iVar8 >> 3) * uVar17 + local_18) / iVar10) * 0x40000 - local_80) /
                   (int)uVar17;
          iVar8 = (((int)((iVar9 >> 3) * uVar17 + local_28) / iVar10) * 0x40000 - local_88) /
                  (int)uVar17;
          switch(uVar17) {
          case 7:
            if ((uVar7 < *puVar28) &&
               (uVar17 = *(uint *)((local_80 >> 0x12 & iVar3 * 4 |
                                   (local_88 >> 0x14 & uVar4) << (bVar16 & 0x1f)) + iVar25),
               uVar17 != uVar6)) {
              uVar22 = *puVar27;
              uVar23 = ((int)((uVar17 >> 0x10) * local_60) >> 8) + local_54;
              if (0xff < (ushort)uVar23) {
                uVar23 = 0xff;
              }
              uVar19 = ((int)((uVar17 >> 8 & 0xff) * local_38) >> 8) + local_4c;
              if (0xff < (ushort)uVar19) {
                uVar19 = 0xff;
              }
              local_84 = ((int)((uVar17 & 0xff) * local_58) >> 8) + local_40;
              if (0xff < (ushort)local_84) {
                local_84 = 0xff;
              }
              iVar9 = 0x100 - local_6c;
              *puVar27 = (((uVar22 >> 0x10) +
                           ((int)((uVar23 & 0xffff) * iVar9 + local_64 * local_6c) >> 8 & 0xffffU)
                          >> 1) << 8 |
                         (uVar22 >> 8 & 0xff) +
                         ((int)((uVar19 & 0xffff) * iVar9 + uVar26 * local_6c) >> 8 & 0xffffU) >> 1)
                         << 8 | (uVar22 & 0xff) +
                                ((int)((local_84 & 0xffff) * iVar9 + local_5c * local_6c) >> 8 &
                                0xffffU) >> 1;
              *puVar28 = uVar7;
            }
            local_8c = local_8c + iVar11;
            local_88 = iVar8 + local_88;
            local_80 = iVar12 + local_80;
            puVar28 = puVar28 + 1;
            puVar27 = puVar27 + 1;
          case 6:
            uVar7 = (ushort)((uint)local_8c >> 0x10);
            if ((uVar7 < *puVar28) &&
               (uVar17 = *(uint *)((local_80 >> 0x12 & iVar3 * 4 |
                                   (local_88 >> 0x14 & uVar4) << (bVar16 & 0x1f)) + iVar25),
               uVar17 != uVar6)) {
              uVar22 = *puVar27;
              uVar23 = ((int)((uVar17 >> 0x10) * local_60) >> 8) + local_54;
              if (0xff < (ushort)uVar23) {
                uVar23 = 0xff;
              }
              uVar19 = ((int)((uVar17 >> 8 & 0xff) * local_38) >> 8) + local_4c;
              if (0xff < (ushort)uVar19) {
                uVar19 = 0xff;
              }
              local_84 = ((int)((uVar17 & 0xff) * local_58) >> 8) + local_40;
              if (0xff < (ushort)local_84) {
                local_84 = 0xff;
              }
              iVar9 = 0x100 - local_6c;
              *puVar27 = (((uVar22 >> 0x10) +
                           ((int)((uVar23 & 0xffff) * iVar9 + local_64 * local_6c) >> 8 & 0xffffU)
                          >> 1) << 8 |
                         (uVar22 >> 8 & 0xff) +
                         ((int)((uVar19 & 0xffff) * iVar9 + uVar26 * local_6c) >> 8 & 0xffffU) >> 1)
                         << 8 | (uVar22 & 0xff) +
                                ((int)((local_84 & 0xffff) * iVar9 + local_5c * local_6c) >> 8 &
                                0xffffU) >> 1;
              *puVar28 = uVar7;
            }
            local_8c = local_8c + iVar11;
            local_80 = local_80 + iVar12;
            local_88 = local_88 + iVar8;
            puVar28 = puVar28 + 1;
            puVar27 = puVar27 + 1;
          case 5:
            uVar7 = (ushort)((uint)local_8c >> 0x10);
            if ((uVar7 < *puVar28) &&
               (uVar17 = *(uint *)((local_80 >> 0x12 & iVar3 * 4 |
                                   (local_88 >> 0x14 & uVar4) << (bVar16 & 0x1f)) + iVar25),
               uVar17 != uVar6)) {
              uVar22 = *puVar27;
              uVar23 = ((int)((uVar17 >> 0x10) * local_60) >> 8) + local_54;
              if (0xff < (ushort)uVar23) {
                uVar23 = 0xff;
              }
              uVar19 = ((int)((uVar17 >> 8 & 0xff) * local_38) >> 8) + local_4c;
              if (0xff < (ushort)uVar19) {
                uVar19 = 0xff;
              }
              local_84 = ((int)((uVar17 & 0xff) * local_58) >> 8) + local_40;
              if (0xff < (ushort)local_84) {
                local_84 = 0xff;
              }
              iVar9 = 0x100 - local_6c;
              *puVar27 = (((uVar22 >> 0x10) +
                           ((int)((uVar23 & 0xffff) * iVar9 + local_64 * local_6c) >> 8 & 0xffffU)
                          >> 1) << 8 |
                         (uVar22 >> 8 & 0xff) +
                         ((int)((uVar19 & 0xffff) * iVar9 + uVar26 * local_6c) >> 8 & 0xffffU) >> 1)
                         << 8 | (uVar22 & 0xff) +
                                ((int)((local_84 & 0xffff) * iVar9 + local_5c * local_6c) >> 8 &
                                0xffffU) >> 1;
              *puVar28 = uVar7;
            }
            local_8c = local_8c + iVar11;
            local_80 = local_80 + iVar12;
            local_88 = local_88 + iVar8;
            puVar28 = puVar28 + 1;
            puVar27 = puVar27 + 1;
          case 4:
            uVar7 = (ushort)((uint)local_8c >> 0x10);
            if ((uVar7 < *puVar28) &&
               (uVar17 = *(uint *)((local_80 >> 0x12 & iVar3 * 4 |
                                   (local_88 >> 0x14 & uVar4) << (bVar16 & 0x1f)) + iVar25),
               uVar17 != uVar6)) {
              uVar22 = *puVar27;
              uVar23 = ((int)((uVar17 >> 0x10) * local_60) >> 8) + local_54;
              if (0xff < (ushort)uVar23) {
                uVar23 = 0xff;
              }
              uVar19 = ((int)((uVar17 >> 8 & 0xff) * local_38) >> 8) + local_4c;
              if (0xff < (ushort)uVar19) {
                uVar19 = 0xff;
              }
              local_84 = ((int)((uVar17 & 0xff) * local_58) >> 8) + local_40;
              if (0xff < (ushort)local_84) {
                local_84 = 0xff;
              }
              iVar9 = 0x100 - local_6c;
              *puVar27 = (((uVar22 >> 0x10) +
                           ((int)((uVar23 & 0xffff) * iVar9 + local_64 * local_6c) >> 8 & 0xffffU)
                          >> 1) << 8 |
                         (uVar22 >> 8 & 0xff) +
                         ((int)((uVar19 & 0xffff) * iVar9 + uVar26 * local_6c) >> 8 & 0xffffU) >> 1)
                         << 8 | (uVar22 & 0xff) +
                                ((int)((local_84 & 0xffff) * iVar9 + local_5c * local_6c) >> 8 &
                                0xffffU) >> 1;
              *puVar28 = uVar7;
            }
            local_8c = local_8c + iVar11;
            local_80 = local_80 + iVar12;
            local_88 = local_88 + iVar8;
            puVar28 = puVar28 + 1;
            puVar27 = puVar27 + 1;
          case 3:
            uVar7 = (ushort)((uint)local_8c >> 0x10);
            if ((uVar7 < *puVar28) &&
               (uVar17 = *(uint *)((local_80 >> 0x12 & iVar3 * 4 |
                                   (local_88 >> 0x14 & uVar4) << (bVar16 & 0x1f)) + iVar25),
               uVar17 != uVar6)) {
              uVar22 = *puVar27;
              uVar23 = ((int)((uVar17 >> 0x10) * local_60) >> 8) + local_54;
              if (0xff < (ushort)uVar23) {
                uVar23 = 0xff;
              }
              uVar19 = ((int)((uVar17 >> 8 & 0xff) * local_38) >> 8) + local_4c;
              if (0xff < (ushort)uVar19) {
                uVar19 = 0xff;
              }
              local_84 = ((int)((uVar17 & 0xff) * local_58) >> 8) + local_40;
              if (0xff < (ushort)local_84) {
                local_84 = 0xff;
              }
              iVar9 = 0x100 - local_6c;
              *puVar27 = (((uVar22 >> 0x10) +
                           ((int)((uVar23 & 0xffff) * iVar9 + local_64 * local_6c) >> 8 & 0xffffU)
                          >> 1) << 8 |
                         (uVar22 >> 8 & 0xff) +
                         ((int)((uVar19 & 0xffff) * iVar9 + uVar26 * local_6c) >> 8 & 0xffffU) >> 1)
                         << 8 | (uVar22 & 0xff) +
                                ((int)((local_84 & 0xffff) * iVar9 + local_5c * local_6c) >> 8 &
                                0xffffU) >> 1;
              *puVar28 = uVar7;
            }
            local_8c = local_8c + iVar11;
            local_80 = local_80 + iVar12;
            local_88 = local_88 + iVar8;
            puVar28 = puVar28 + 1;
            puVar27 = puVar27 + 1;
          case 2:
            uVar7 = (ushort)((uint)local_8c >> 0x10);
            if ((uVar7 < *puVar28) &&
               (uVar17 = *(uint *)((local_80 >> 0x12 & iVar3 * 4 |
                                   (local_88 >> 0x14 & uVar4) << (bVar16 & 0x1f)) + iVar25),
               uVar17 != uVar6)) {
              uVar22 = *puVar27;
              uVar23 = ((int)((uVar17 >> 0x10) * local_60) >> 8) + local_54;
              if (0xff < (ushort)uVar23) {
                uVar23 = 0xff;
              }
              uVar19 = ((int)((uVar17 >> 8 & 0xff) * local_38) >> 8) + local_4c;
              if (0xff < (ushort)uVar19) {
                uVar19 = 0xff;
              }
              local_84 = ((int)((uVar17 & 0xff) * local_58) >> 8) + local_40;
              if (0xff < (ushort)local_84) {
                local_84 = 0xff;
              }
              iVar9 = 0x100 - local_6c;
              *puVar27 = (((uVar22 >> 0x10) +
                           ((int)((uVar23 & 0xffff) * iVar9 + local_64 * local_6c) >> 8 & 0xffffU)
                          >> 1) << 8 |
                         (uVar22 >> 8 & 0xff) +
                         ((int)((uVar19 & 0xffff) * iVar9 + uVar26 * local_6c) >> 8 & 0xffffU) >> 1)
                         << 8 | (uVar22 & 0xff) +
                                ((int)((local_84 & 0xffff) * iVar9 + local_5c * local_6c) >> 8 &
                                0xffffU) >> 1;
              *puVar28 = uVar7;
            }
            local_8c = local_8c + iVar11;
            local_80 = local_80 + iVar12;
            local_88 = local_88 + iVar8;
            puVar28 = puVar28 + 1;
            puVar27 = puVar27 + 1;
          case 1:
            uVar7 = (ushort)((uint)local_8c >> 0x10);
            if ((uVar7 < *puVar28) &&
               (uVar4 = *(uint *)((local_80 >> 0x12 & iVar3 * 4 |
                                  (local_88 >> 0x14 & uVar4) << (bVar16 & 0x1f)) + iVar25),
               uVar4 != uVar6)) {
              uVar17 = *puVar27;
              local_54 = ((int)((uVar4 >> 0x10) * local_60) >> 8) + local_54;
              if (0xff < (ushort)local_54) {
                local_54 = 0xff;
              }
              local_4c = ((int)((uVar4 >> 8 & 0xff) * local_38) >> 8) + local_4c;
              if (0xff < (ushort)local_4c) {
                local_4c = 0xff;
              }
              local_1c = ((int)((uVar4 & 0xff) * local_58) >> 8) + local_40;
              if (0xff < (ushort)local_1c) {
                local_1c = 0xff;
              }
              iVar25 = 0x100 - local_6c;
              *puVar27 = (((uVar17 >> 0x10) +
                           ((int)((local_54 & 0xffff) * iVar25 + local_64 * local_6c) >> 8 & 0xffffU
                           ) >> 1) << 8 |
                         (uVar17 >> 8 & 0xff) +
                         ((int)((local_4c & 0xffff) * iVar25 + uVar26 * local_6c) >> 8 & 0xffffU) >>
                         1) << 8 | (uVar17 & 0xff) +
                                   ((int)((local_1c & 0xffff) * iVar25 + local_5c * local_6c) >> 8 &
                                   0xffffU) >> 1;
              *puVar28 = uVar7;
            }
          }
        }
      }
    }
  }
  return;
}


