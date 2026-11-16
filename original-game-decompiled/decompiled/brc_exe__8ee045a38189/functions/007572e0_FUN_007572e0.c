
/* ==== FUN_007572e0 @ 007572e0 ==== 
 * signature: undefined __thiscall FUN_007572e0(void * this, int param_1, int param_2)
 * body: 007572e0-00758da2
 */

void __thiscall FUN_007572e0(void *this,int param_1,int param_2)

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
  uint uVar20;
  int iVar21;
  int iVar22;
  uint uVar23;
  int iVar24;
  int iVar25;
  uint uVar26;
  ushort *puVar27;
  uint *puVar28;
  longlong lVar29;
  int local_80;
  uint local_7c;
  int local_78;
  int local_74;
  uint local_70;
  uint local_60;
  uint local_58;
  uint local_50;
  uint local_4c;
  uint local_48;
  uint local_40;
  int local_28;
  int local_20;
  int local_1c;
  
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
    local_4c = (uint)*(ushort *)((int)this + 0x2c);
    local_50 = (uint)*(ushort *)((int)this + 0x2e);
    local_40 = (uint)*(ushort *)((int)this + 0x30);
    local_48 = (uint)*(ushort *)((int)this + 0x32);
    local_58 = (uint)*(ushort *)((int)this + 0x34);
    local_60 = (uint)*(ushort *)((int)this + 0x38);
    uVar26 = (uint)*(ushort *)((int)this + 0x36);
    puVar28 = (uint *)(*(int *)this + iVar12 * 4);
    local_28 = *(int *)(param_1 + 0x1c);
    local_1c = *(int *)(param_1 + 0x18);
    local_20 = *(int *)(param_1 + 0x20);
    local_80 = *(int *)(param_1 + 0x24);
    iVar8 = (*(int *)(param_2 + 0x18) - local_1c) / (int)uVar17;
    iVar9 = (*(int *)(param_2 + 0x1c) - local_28) / (int)uVar17;
    iVar10 = (*(int *)(param_2 + 0x20) - local_20) / (int)uVar17;
    iVar11 = (*(int *)(param_2 + 0x24) - local_80) / (int)uVar17;
    puVar27 = (ushort *)(*(int *)((int)this + 0x10) + iVar12 * 2);
    puVar1 = puVar27 + uVar17;
    if (puVar27 != puVar1) {
      do {
        if ((ushort)((uint)local_80 >> 0x10) < *puVar27) break;
        local_80 = local_80 + iVar11;
        local_1c = local_1c + iVar8;
        local_28 = local_28 + iVar9;
        local_20 = local_20 + iVar10;
        puVar27 = puVar27 + 1;
        uVar17 = uVar17 - 1;
        puVar28 = puVar28 + 1;
      } while (puVar27 != puVar1);
      if (puVar27 != puVar1) {
        iVar9 = iVar9 * 8;
        iVar10 = iVar10 * 8;
        iVar8 = iVar8 * 8;
        puVar2 = puVar28 + (uVar17 & 0xfffffff8);
        bVar16 = (byte)uVar5;
        local_78 = local_1c / (local_20 >> 9) << 0x12;
        local_74 = local_28 / (local_20 >> 9) << 0x12;
        while( true ) {
          uVar7 = (ushort)((uint)local_80 >> 0x10);
          if (puVar28 == puVar2) break;
          local_28 = local_28 + iVar9;
          local_1c = local_1c + iVar8;
          local_20 = local_20 + iVar10;
          iVar12 = (local_1c / (local_20 >> 9)) * 0x40000;
          iVar18 = iVar12 - local_78 >> 3;
          iVar13 = (local_28 / (local_20 >> 9)) * 0x40000;
          iVar14 = iVar13 - local_74 >> 3;
          if ((uVar7 < *puVar27) &&
             (uVar19 = *(uint *)((iVar3 * 4 & local_78 >> 0x12 |
                                 (local_74 >> 0x14 & uVar4) << (bVar16 & 0x1f)) + iVar25),
             uVar19 != uVar6)) {
            uVar20 = *puVar28;
            uVar15 = (uVar19 >> 0x10) + local_4c;
            if (0xff < (ushort)uVar15) {
              uVar15 = 0xff;
            }
            local_70 = (uVar19 >> 8 & 0xff) + local_50;
            if (0xff < (ushort)local_70) {
              local_70 = 0xff;
            }
            uVar19 = (uVar19 & 0xff) + local_40;
            if (0xff < (ushort)uVar19) {
              uVar19 = 0xff;
            }
            iVar21 = 0x100 - local_48;
            *puVar28 = (((uVar20 >> 0x10) +
                         ((int)((uVar15 & 0xffff) * iVar21 + local_58 * local_48) >> 8 & 0xffffU) >>
                        1) << 8 |
                       (uVar20 >> 8 & 0xff) +
                       ((int)((local_70 & 0xffff) * iVar21 + uVar26 * local_48) >> 8 & 0xffffU) >> 1
                       ) << 8 | (uVar20 & 0xff) +
                                ((int)((uVar19 & 0xffff) * iVar21 + local_60 * local_48) >> 8 &
                                0xffffU) >> 1;
            *puVar27 = uVar7;
          }
          uVar7 = (ushort)((uint)(local_80 + iVar11) >> 0x10);
          if ((uVar7 < puVar27[1]) &&
             (uVar19 = *(uint *)((iVar3 * 4 & local_78 + iVar18 >> 0x12 |
                                 (local_74 + iVar14 >> 0x14 & uVar4) << (bVar16 & 0x1f)) + iVar25),
             uVar19 != uVar6)) {
            uVar20 = puVar28[1];
            uVar15 = (uVar19 >> 0x10) + local_4c;
            if (0xff < (ushort)uVar15) {
              uVar15 = 0xff;
            }
            local_70 = (uVar19 >> 8 & 0xff) + local_50;
            if (0xff < (ushort)local_70) {
              local_70 = 0xff;
            }
            uVar19 = (uVar19 & 0xff) + local_40;
            if (0xff < (ushort)uVar19) {
              uVar19 = 0xff;
            }
            iVar21 = 0x100 - local_48;
            puVar28[1] = (((uVar20 >> 0x10) +
                           ((int)((uVar15 & 0xffff) * iVar21 + local_58 * local_48) >> 8 & 0xffffU)
                          >> 1) << 8 |
                         (uVar20 >> 8 & 0xff) +
                         ((int)((local_70 & 0xffff) * iVar21 + uVar26 * local_48) >> 8 & 0xffffU) >>
                         1) << 8 | (uVar20 & 0xff) +
                                   ((int)((uVar19 & 0xffff) * iVar21 + local_60 * local_48) >> 8 &
                                   0xffffU) >> 1;
            puVar27[1] = uVar7;
          }
          local_80 = local_80 + iVar11 + iVar11;
          iVar21 = local_78 + iVar18 + iVar18;
          iVar24 = local_74 + iVar14 + iVar14;
          uVar7 = (ushort)((uint)local_80 >> 0x10);
          if ((uVar7 < puVar27[2]) &&
             (uVar19 = *(uint *)((iVar3 * 4 & iVar21 >> 0x12 |
                                 (iVar24 >> 0x14 & uVar4) << (bVar16 & 0x1f)) + iVar25),
             uVar19 != uVar6)) {
            uVar20 = puVar28[2];
            uVar15 = (uVar19 >> 0x10) + local_4c;
            if (0xff < (ushort)uVar15) {
              uVar15 = 0xff;
            }
            local_70 = (uVar19 >> 8 & 0xff) + local_50;
            if (0xff < (ushort)local_70) {
              local_70 = 0xff;
            }
            uVar19 = (uVar19 & 0xff) + local_40;
            if (0xff < (ushort)uVar19) {
              uVar19 = 0xff;
            }
            iVar22 = 0x100 - local_48;
            puVar28[2] = (((uVar20 >> 0x10) +
                           ((int)((uVar15 & 0xffff) * iVar22 + local_58 * local_48) >> 8 & 0xffffU)
                          >> 1) << 8 |
                         (uVar20 >> 8 & 0xff) +
                         ((int)((local_70 & 0xffff) * iVar22 + uVar26 * local_48) >> 8 & 0xffffU) >>
                         1) << 8 | (uVar20 & 0xff) +
                                   ((int)((uVar19 & 0xffff) * iVar22 + local_60 * local_48) >> 8 &
                                   0xffffU) >> 1;
            puVar27[2] = uVar7;
          }
          local_80 = local_80 + iVar11;
          iVar21 = iVar21 + iVar18;
          iVar24 = iVar24 + iVar14;
          uVar7 = (ushort)((uint)local_80 >> 0x10);
          if ((uVar7 < puVar27[3]) &&
             (uVar19 = *(uint *)((iVar3 * 4 & iVar21 >> 0x12 |
                                 (iVar24 >> 0x14 & uVar4) << (bVar16 & 0x1f)) + iVar25),
             uVar19 != uVar6)) {
            uVar20 = puVar28[3];
            uVar15 = (uVar19 >> 0x10) + local_4c;
            if (0xff < (ushort)uVar15) {
              uVar15 = 0xff;
            }
            local_70 = (uVar19 >> 8 & 0xff) + local_50;
            if (0xff < (ushort)local_70) {
              local_70 = 0xff;
            }
            uVar19 = (uVar19 & 0xff) + local_40;
            if (0xff < (ushort)uVar19) {
              uVar19 = 0xff;
            }
            iVar22 = 0x100 - local_48;
            puVar28[3] = (((uVar20 >> 0x10) +
                           ((int)((uVar15 & 0xffff) * iVar22 + local_58 * local_48) >> 8 & 0xffffU)
                          >> 1) << 8 |
                         (uVar20 >> 8 & 0xff) +
                         ((int)((local_70 & 0xffff) * iVar22 + uVar26 * local_48) >> 8 & 0xffffU) >>
                         1) << 8 | (uVar20 & 0xff) +
                                   ((int)((uVar19 & 0xffff) * iVar22 + local_60 * local_48) >> 8 &
                                   0xffffU) >> 1;
            puVar27[3] = uVar7;
          }
          local_80 = local_80 + iVar11;
          iVar21 = iVar21 + iVar18;
          iVar24 = iVar24 + iVar14;
          uVar7 = (ushort)((uint)local_80 >> 0x10);
          if ((uVar7 < puVar27[4]) &&
             (uVar19 = *(uint *)((iVar3 * 4 & iVar21 >> 0x12 |
                                 (iVar24 >> 0x14 & uVar4) << (bVar16 & 0x1f)) + iVar25),
             uVar19 != uVar6)) {
            uVar20 = puVar28[4];
            uVar15 = (uVar19 >> 0x10) + local_4c;
            if (0xff < (ushort)uVar15) {
              uVar15 = 0xff;
            }
            uVar23 = (uVar19 >> 8 & 0xff) + local_50;
            if (0xff < (ushort)uVar23) {
              uVar23 = 0xff;
            }
            uVar19 = (uVar19 & 0xff) + local_40;
            if (0xff < (ushort)uVar19) {
              uVar19 = 0xff;
            }
            iVar22 = 0x100 - local_48;
            puVar28[4] = (((uVar20 >> 0x10) +
                           ((int)((uVar15 & 0xffff) * iVar22 + local_58 * local_48) >> 8 & 0xffffU)
                          >> 1) << 8 |
                         (uVar20 >> 8 & 0xff) +
                         ((int)((uVar23 & 0xffff) * iVar22 + uVar26 * local_48) >> 8 & 0xffffU) >> 1
                         ) << 8 | (uVar20 & 0xff) +
                                  ((int)((uVar19 & 0xffff) * iVar22 + local_60 * local_48) >> 8 &
                                  0xffffU) >> 1;
            puVar27[4] = uVar7;
          }
          local_80 = local_80 + iVar11;
          iVar21 = iVar21 + iVar18;
          iVar24 = iVar24 + iVar14;
          uVar7 = (ushort)((uint)local_80 >> 0x10);
          if ((uVar7 < puVar27[5]) &&
             (uVar19 = *(uint *)((iVar3 * 4 & iVar21 >> 0x12 |
                                 (iVar24 >> 0x14 & uVar4) << (bVar16 & 0x1f)) + iVar25),
             uVar19 != uVar6)) {
            uVar20 = puVar28[5];
            uVar15 = (uVar19 >> 0x10) + local_4c;
            if (0xff < (ushort)uVar15) {
              uVar15 = 0xff;
            }
            uVar23 = (uVar19 >> 8 & 0xff) + local_50;
            if (0xff < (ushort)uVar23) {
              uVar23 = 0xff;
            }
            uVar19 = (uVar19 & 0xff) + local_40;
            if (0xff < (ushort)uVar19) {
              uVar19 = 0xff;
            }
            iVar22 = 0x100 - local_48;
            puVar28[5] = (((uVar20 >> 0x10) +
                           ((int)((uVar15 & 0xffff) * iVar22 + local_58 * local_48) >> 8 & 0xffffU)
                          >> 1) << 8 |
                         (uVar20 >> 8 & 0xff) +
                         ((int)((uVar23 & 0xffff) * iVar22 + uVar26 * local_48) >> 8 & 0xffffU) >> 1
                         ) << 8 | (uVar20 & 0xff) +
                                  ((int)((uVar19 & 0xffff) * iVar22 + local_60 * local_48) >> 8 &
                                  0xffffU) >> 1;
            puVar27[5] = uVar7;
          }
          local_80 = local_80 + iVar11;
          iVar21 = iVar21 + iVar18;
          iVar24 = iVar24 + iVar14;
          uVar7 = (ushort)((uint)local_80 >> 0x10);
          if ((uVar7 < puVar27[6]) &&
             (uVar19 = *(uint *)((iVar3 * 4 & iVar21 >> 0x12 |
                                 (iVar24 >> 0x14 & uVar4) << (bVar16 & 0x1f)) + iVar25),
             uVar19 != uVar6)) {
            uVar20 = puVar28[6];
            uVar15 = (uVar19 >> 0x10) + local_4c;
            if (0xff < (ushort)uVar15) {
              uVar15 = 0xff;
            }
            uVar23 = (uVar19 >> 8 & 0xff) + local_50;
            if (0xff < (ushort)uVar23) {
              uVar23 = 0xff;
            }
            uVar19 = (uVar19 & 0xff) + local_40;
            if (0xff < (ushort)uVar19) {
              uVar19 = 0xff;
            }
            iVar22 = 0x100 - local_48;
            puVar28[6] = (((uVar20 >> 0x10) +
                           ((int)((uVar15 & 0xffff) * iVar22 + local_58 * local_48) >> 8 & 0xffffU)
                          >> 1) << 8 |
                         (uVar20 >> 8 & 0xff) +
                         ((int)((uVar23 & 0xffff) * iVar22 + uVar26 * local_48) >> 8 & 0xffffU) >> 1
                         ) << 8 | (uVar20 & 0xff) +
                                  ((int)((uVar19 & 0xffff) * iVar22 + local_60 * local_48) >> 8 &
                                  0xffffU) >> 1;
            puVar27[6] = uVar7;
          }
          local_80 = local_80 + iVar11;
          uVar7 = (ushort)((uint)local_80 >> 0x10);
          if ((uVar7 < puVar27[7]) &&
             (uVar19 = *(uint *)((iVar3 * 4 & iVar21 + iVar18 >> 0x12 |
                                 (iVar24 + iVar14 >> 0x14 & uVar4) << (bVar16 & 0x1f)) + iVar25),
             uVar19 != uVar6)) {
            uVar20 = puVar28[7];
            uVar15 = (uVar19 >> 0x10) + local_4c;
            if (0xff < (ushort)uVar15) {
              uVar15 = 0xff;
            }
            uVar23 = (uVar19 >> 8 & 0xff) + local_50;
            if (0xff < (ushort)uVar23) {
              uVar23 = 0xff;
            }
            uVar19 = (uVar19 & 0xff) + local_40;
            if (0xff < (ushort)uVar19) {
              uVar19 = 0xff;
            }
            iVar14 = 0x100 - local_48;
            puVar28[7] = (((uVar20 >> 0x10) +
                           ((int)((uVar15 & 0xffff) * iVar14 + local_58 * local_48) >> 8 & 0xffffU)
                          >> 1) << 8 |
                         (uVar20 >> 8 & 0xff) +
                         ((int)((uVar23 & 0xffff) * iVar14 + uVar26 * local_48) >> 8 & 0xffffU) >> 1
                         ) << 8 | (uVar20 & 0xff) +
                                  ((int)((uVar19 & 0xffff) * iVar14 + local_60 * local_48) >> 8 &
                                  0xffffU) >> 1;
            puVar27[7] = uVar7;
          }
          local_80 = local_80 + iVar11;
          puVar28 = puVar28 + 8;
          puVar27 = puVar27 + 8;
          local_78 = iVar12;
          local_74 = iVar13;
        }
        uVar17 = uVar17 & 7;
        if (uVar17 != 0) {
          iVar10 = (int)(local_20 + (iVar10 >> 3) * uVar17) >> 9;
          iVar12 = (((int)((iVar8 >> 3) * uVar17 + local_1c) / iVar10) * 0x40000 - local_78) /
                   (int)uVar17;
          iVar8 = (((int)((iVar9 >> 3) * uVar17 + local_28) / iVar10) * 0x40000 - local_74) /
                  (int)uVar17;
          switch(uVar17) {
          case 7:
            if ((uVar7 < *puVar27) &&
               (uVar17 = *(uint *)((local_78 >> 0x12 & iVar3 * 4 |
                                   (local_74 >> 0x14 & uVar4) << (bVar16 & 0x1f)) + iVar25),
               uVar17 != uVar6)) {
              uVar19 = *puVar28;
              uVar20 = (uVar17 >> 0x10) + local_4c;
              if (0xff < (ushort)uVar20) {
                uVar20 = 0xff;
              }
              local_7c = (uVar17 >> 8 & 0xff) + local_50;
              if (0xff < (ushort)local_7c) {
                local_7c = 0xff;
              }
              uVar17 = (uVar17 & 0xff) + local_40;
              if (0xff < (ushort)uVar17) {
                uVar17 = 0xff;
              }
              iVar9 = 0x100 - local_48;
              *puVar28 = (((uVar19 >> 0x10) +
                           ((int)((uVar20 & 0xffff) * iVar9 + local_58 * local_48) >> 8 & 0xffffU)
                          >> 1) << 8 |
                         (uVar19 >> 8 & 0xff) +
                         ((int)((local_7c & 0xffff) * iVar9 + uVar26 * local_48) >> 8 & 0xffffU) >>
                         1) << 8 | (uVar19 & 0xff) +
                                   ((int)((uVar17 & 0xffff) * iVar9 + local_60 * local_48) >> 8 &
                                   0xffffU) >> 1;
              *puVar27 = uVar7;
            }
            local_80 = local_80 + iVar11;
            local_74 = iVar8 + local_74;
            local_78 = iVar12 + local_78;
            puVar27 = puVar27 + 1;
            puVar28 = puVar28 + 1;
          case 6:
            uVar7 = (ushort)((uint)local_80 >> 0x10);
            if ((uVar7 < *puVar27) &&
               (uVar17 = *(uint *)((iVar3 * 4 & local_78 >> 0x12 |
                                   (local_74 >> 0x14 & uVar4) << (bVar16 & 0x1f)) + iVar25),
               uVar17 != uVar6)) {
              uVar19 = *puVar28;
              uVar20 = (uVar17 >> 0x10) + local_4c;
              if (0xff < (ushort)uVar20) {
                uVar20 = 0xff;
              }
              local_7c = (uVar17 >> 8 & 0xff) + local_50;
              if (0xff < (ushort)local_7c) {
                local_7c = 0xff;
              }
              uVar17 = (uVar17 & 0xff) + local_40;
              if (0xff < (ushort)uVar17) {
                uVar17 = 0xff;
              }
              iVar9 = 0x100 - local_48;
              *puVar28 = (((uVar19 >> 0x10) +
                           ((int)((uVar20 & 0xffff) * iVar9 + local_58 * local_48) >> 8 & 0xffffU)
                          >> 1) << 8 |
                         (uVar19 >> 8 & 0xff) +
                         ((int)((local_7c & 0xffff) * iVar9 + uVar26 * local_48) >> 8 & 0xffffU) >>
                         1) << 8 | (uVar19 & 0xff) +
                                   ((int)((uVar17 & 0xffff) * iVar9 + local_60 * local_48) >> 8 &
                                   0xffffU) >> 1;
              *puVar27 = uVar7;
            }
            local_80 = local_80 + iVar11;
            local_78 = local_78 + iVar12;
            local_74 = local_74 + iVar8;
            puVar27 = puVar27 + 1;
            puVar28 = puVar28 + 1;
          case 5:
            uVar7 = (ushort)((uint)local_80 >> 0x10);
            if ((uVar7 < *puVar27) &&
               (uVar17 = *(uint *)((iVar3 * 4 & local_78 >> 0x12 |
                                   (local_74 >> 0x14 & uVar4) << (bVar16 & 0x1f)) + iVar25),
               uVar17 != uVar6)) {
              uVar19 = *puVar28;
              uVar20 = (uVar17 >> 0x10) + local_4c;
              if (0xff < (ushort)uVar20) {
                uVar20 = 0xff;
              }
              local_7c = (uVar17 >> 8 & 0xff) + local_50;
              if (0xff < (ushort)local_7c) {
                local_7c = 0xff;
              }
              uVar17 = (uVar17 & 0xff) + local_40;
              if (0xff < (ushort)uVar17) {
                uVar17 = 0xff;
              }
              iVar9 = 0x100 - local_48;
              *puVar28 = (((uVar19 >> 0x10) +
                           ((int)((uVar20 & 0xffff) * iVar9 + local_58 * local_48) >> 8 & 0xffffU)
                          >> 1) << 8 |
                         (uVar19 >> 8 & 0xff) +
                         ((int)((local_7c & 0xffff) * iVar9 + uVar26 * local_48) >> 8 & 0xffffU) >>
                         1) << 8 | (uVar19 & 0xff) +
                                   ((int)((uVar17 & 0xffff) * iVar9 + local_60 * local_48) >> 8 &
                                   0xffffU) >> 1;
              *puVar27 = uVar7;
            }
            local_80 = local_80 + iVar11;
            local_78 = local_78 + iVar12;
            local_74 = local_74 + iVar8;
            puVar27 = puVar27 + 1;
            puVar28 = puVar28 + 1;
          case 4:
            uVar7 = (ushort)((uint)local_80 >> 0x10);
            if ((uVar7 < *puVar27) &&
               (uVar17 = *(uint *)((iVar3 * 4 & local_78 >> 0x12 |
                                   (local_74 >> 0x14 & uVar4) << (bVar16 & 0x1f)) + iVar25),
               uVar17 != uVar6)) {
              uVar19 = *puVar28;
              uVar20 = (uVar17 >> 0x10) + local_4c;
              if (0xff < (ushort)uVar20) {
                uVar20 = 0xff;
              }
              local_7c = (uVar17 >> 8 & 0xff) + local_50;
              if (0xff < (ushort)local_7c) {
                local_7c = 0xff;
              }
              uVar17 = (uVar17 & 0xff) + local_40;
              if (0xff < (ushort)uVar17) {
                uVar17 = 0xff;
              }
              iVar9 = 0x100 - local_48;
              *puVar28 = (((uVar19 >> 0x10) +
                           ((int)((uVar20 & 0xffff) * iVar9 + local_58 * local_48) >> 8 & 0xffffU)
                          >> 1) << 8 |
                         (uVar19 >> 8 & 0xff) +
                         ((int)((local_7c & 0xffff) * iVar9 + uVar26 * local_48) >> 8 & 0xffffU) >>
                         1) << 8 | (uVar19 & 0xff) +
                                   ((int)((uVar17 & 0xffff) * iVar9 + local_60 * local_48) >> 8 &
                                   0xffffU) >> 1;
              *puVar27 = uVar7;
            }
            local_80 = local_80 + iVar11;
            local_78 = local_78 + iVar12;
            local_74 = local_74 + iVar8;
            puVar27 = puVar27 + 1;
            puVar28 = puVar28 + 1;
          case 3:
            uVar7 = (ushort)((uint)local_80 >> 0x10);
            if ((uVar7 < *puVar27) &&
               (uVar17 = *(uint *)((iVar3 * 4 & local_78 >> 0x12 |
                                   (local_74 >> 0x14 & uVar4) << (bVar16 & 0x1f)) + iVar25),
               uVar17 != uVar6)) {
              uVar19 = *puVar28;
              uVar20 = (uVar17 >> 0x10) + local_4c;
              if (0xff < (ushort)uVar20) {
                uVar20 = 0xff;
              }
              local_7c = (uVar17 >> 8 & 0xff) + local_50;
              if (0xff < (ushort)local_7c) {
                local_7c = 0xff;
              }
              uVar17 = (uVar17 & 0xff) + local_40;
              if (0xff < (ushort)uVar17) {
                uVar17 = 0xff;
              }
              iVar9 = 0x100 - local_48;
              *puVar28 = (((uVar19 >> 0x10) +
                           ((int)((uVar20 & 0xffff) * iVar9 + local_58 * local_48) >> 8 & 0xffffU)
                          >> 1) << 8 |
                         (uVar19 >> 8 & 0xff) +
                         ((int)((local_7c & 0xffff) * iVar9 + uVar26 * local_48) >> 8 & 0xffffU) >>
                         1) << 8 | (uVar19 & 0xff) +
                                   ((int)((uVar17 & 0xffff) * iVar9 + local_60 * local_48) >> 8 &
                                   0xffffU) >> 1;
              *puVar27 = uVar7;
            }
            local_80 = local_80 + iVar11;
            local_78 = local_78 + iVar12;
            local_74 = local_74 + iVar8;
            puVar27 = puVar27 + 1;
            puVar28 = puVar28 + 1;
          case 2:
            uVar7 = (ushort)((uint)local_80 >> 0x10);
            if ((uVar7 < *puVar27) &&
               (uVar17 = *(uint *)((iVar3 * 4 & local_78 >> 0x12 |
                                   (local_74 >> 0x14 & uVar4) << (bVar16 & 0x1f)) + iVar25),
               uVar17 != uVar6)) {
              uVar19 = *puVar28;
              uVar20 = (uVar17 >> 0x10) + local_4c;
              if (0xff < (ushort)uVar20) {
                uVar20 = 0xff;
              }
              local_7c = (uVar17 >> 8 & 0xff) + local_50;
              if (0xff < (ushort)local_7c) {
                local_7c = 0xff;
              }
              uVar17 = (uVar17 & 0xff) + local_40;
              if (0xff < (ushort)uVar17) {
                uVar17 = 0xff;
              }
              iVar9 = 0x100 - local_48;
              *puVar28 = (((uVar19 >> 0x10) +
                           ((int)((uVar20 & 0xffff) * iVar9 + local_58 * local_48) >> 8 & 0xffffU)
                          >> 1) << 8 |
                         (uVar19 >> 8 & 0xff) +
                         ((int)((local_7c & 0xffff) * iVar9 + uVar26 * local_48) >> 8 & 0xffffU) >>
                         1) << 8 | (uVar19 & 0xff) +
                                   ((int)((uVar17 & 0xffff) * iVar9 + local_60 * local_48) >> 8 &
                                   0xffffU) >> 1;
              *puVar27 = uVar7;
            }
            local_80 = local_80 + iVar11;
            local_78 = local_78 + iVar12;
            local_74 = local_74 + iVar8;
            puVar27 = puVar27 + 1;
            puVar28 = puVar28 + 1;
          case 1:
            uVar7 = (ushort)((uint)local_80 >> 0x10);
            if ((uVar7 < *puVar27) &&
               (uVar4 = *(uint *)((iVar3 * 4 & local_78 >> 0x12 |
                                  (local_74 >> 0x14 & uVar4) << (bVar16 & 0x1f)) + iVar25),
               uVar4 != uVar6)) {
              uVar17 = *puVar28;
              local_4c = (uVar4 >> 0x10) + local_4c;
              if (0xff < (ushort)local_4c) {
                local_4c = 0xff;
              }
              local_7c = (uVar4 >> 8 & 0xff) + local_50;
              if (0xff < (ushort)local_7c) {
                local_7c = 0xff;
              }
              local_40 = (uVar4 & 0xff) + local_40;
              if (0xff < (ushort)local_40) {
                local_40 = 0xff;
              }
              iVar25 = 0x100 - local_48;
              *puVar28 = (((uVar17 >> 0x10) +
                           ((int)((local_4c & 0xffff) * iVar25 + local_58 * local_48) >> 8 & 0xffffU
                           ) >> 1) << 8 |
                         (uVar17 >> 8 & 0xff) +
                         ((int)((local_7c & 0xffff) * iVar25 + uVar26 * local_48) >> 8 & 0xffffU) >>
                         1) << 8 | (uVar17 & 0xff) +
                                   ((int)((local_40 & 0xffff) * iVar25 + local_60 * local_48) >> 8 &
                                   0xffffU) >> 1;
              *puVar27 = uVar7;
            }
          }
        }
      }
    }
  }
  return;
}


