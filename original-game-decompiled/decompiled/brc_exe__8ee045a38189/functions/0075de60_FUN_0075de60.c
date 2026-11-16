
/* ==== FUN_0075de60 @ 0075de60 ==== 
 * signature: undefined __thiscall FUN_0075de60(void * this, int param_1, int param_2)
 * body: 0075de60-00760364
 */

void __thiscall FUN_0075de60(void *this,int param_1,int param_2)

{
  ushort *puVar1;
  uint *puVar2;
  int iVar3;
  undefined4 uVar4;
  ushort uVar5;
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
  int iVar18;
  uint uVar19;
  byte bVar20;
  uint uVar21;
  int iVar22;
  uint uVar23;
  uint uVar24;
  uint uVar25;
  int iVar26;
  int iVar27;
  uint uVar28;
  uint uVar29;
  int iVar30;
  int iVar31;
  int iVar32;
  ushort *puVar33;
  uint *puVar34;
  longlong lVar35;
  int local_a4;
  int local_a0;
  int local_9c;
  int local_98;
  int local_94;
  int local_90;
  int local_88;
  uint local_84;
  uint local_80;
  int local_7c;
  uint local_60;
  uint local_58;
  uint local_50;
  uint local_48;
  uint local_24;
  int local_20;
  int local_18;
  int local_10;
  
  iVar32 = *(int *)((int)this + 0x1c);
  iVar3 = *(int *)((int)this + 0x20);
  uVar29 = *(uint *)((int)this + 0x24);
  uVar4 = *(undefined4 *)((int)this + 0x28);
  lVar35 = __ftol();
  iVar16 = (int)lVar35;
  lVar35 = __ftol();
  uVar21 = (int)lVar35 - iVar16;
  if (uVar21 != 0) {
    local_94 = *(int *)(param_1 + 0x2c);
    local_a0 = *(int *)(param_1 + 0x30);
    uVar25 = *(uint *)((int)this + 0x18);
    local_9c = *(int *)(param_1 + 0x34);
    local_98 = *(int *)(param_1 + 0x24);
    local_a4 = *(int *)(param_1 + 0x38);
    local_90 = *(int *)(param_1 + 0x28);
    iVar6 = (*(int *)(param_2 + 0x24) - local_98) / (int)uVar21;
    iVar7 = (*(int *)(param_2 + 0x28) - local_90) / (int)uVar21;
    iVar8 = (*(int *)(param_2 + 0x2c) - local_94) / (int)uVar21;
    iVar9 = (*(int *)(param_2 + 0x30) - local_a0) / (int)uVar21;
    iVar10 = (*(int *)(param_2 + 0x34) - local_9c) / (int)uVar21;
    local_10 = *(int *)(param_1 + 0x20);
    iVar11 = (*(int *)(param_2 + 0x38) - local_a4) / (int)uVar21;
    local_60 = (uint)*(ushort *)((int)this + 0x2c);
    local_58 = (uint)*(ushort *)((int)this + 0x30);
    local_50 = (uint)*(ushort *)((int)this + 0x2e);
    local_48 = (uint)*(ushort *)((int)this + 0x32);
    puVar34 = (uint *)(*(int *)this + iVar16 * 4);
    local_20 = *(int *)(param_1 + 0x1c);
    local_18 = *(int *)(param_1 + 0x18);
    iVar12 = (*(int *)(param_2 + 0x18) - local_18) / (int)uVar21;
    iVar13 = (*(int *)(param_2 + 0x1c) - local_20) / (int)uVar21;
    iVar14 = (*(int *)(param_2 + 0x20) - local_10) / (int)uVar21;
    iVar31 = *(int *)(param_1 + 0x54);
    iVar15 = (*(int *)(param_2 + 0x54) - iVar31) / (int)uVar21;
    puVar33 = (ushort *)(*(int *)((int)this + 0x10) + iVar16 * 2);
    puVar1 = puVar33 + uVar21;
    if (puVar33 != puVar1) {
      do {
        if ((ushort)((uint)iVar31 >> 0x10) < *puVar33) break;
        iVar31 = iVar31 + iVar15;
        local_18 = local_18 + iVar12;
        local_20 = local_20 + iVar13;
        puVar33 = puVar33 + 1;
        local_10 = local_10 + iVar14;
        uVar21 = uVar21 - 1;
        puVar34 = puVar34 + 1;
      } while (puVar33 != puVar1);
      if (puVar33 != puVar1) {
        iVar13 = iVar13 * 8;
        iVar14 = iVar14 * 8;
        iVar12 = iVar12 * 8;
        puVar2 = puVar34 + (uVar21 & 0xfffffff8);
        bVar20 = (byte)uVar4;
        local_7c = local_18 / (local_10 >> 9) << 0x12;
        local_88 = local_20 / (local_10 >> 9) << 0x12;
        while( true ) {
          uVar5 = (ushort)((uint)iVar31 >> 0x10);
          if (puVar34 == puVar2) break;
          local_20 = local_20 + iVar13;
          local_18 = local_18 + iVar12;
          local_10 = local_10 + iVar14;
          iVar16 = (local_18 / (local_10 >> 9)) * 0x40000;
          iVar22 = iVar16 - local_7c >> 3;
          iVar17 = (local_20 / (local_10 >> 9)) * 0x40000;
          iVar18 = iVar17 - local_88 >> 3;
          if ((uVar5 < *puVar33) &&
             (uVar28 = *(uint *)((local_7c >> 0x12 & iVar3 * 4 |
                                 (local_88 >> 0x14 & uVar29) << (bVar20 & 0x1f)) + iVar32),
             uVar28 != uVar25)) {
            uVar24 = *puVar34;
            uVar19 = ((int)((local_98 >> 0x10 & 0xffffU) * (uVar28 >> 0x10)) >> 8) +
                     (local_a0 >> 0x10);
            if (0xff < (ushort)uVar19) {
              uVar19 = 0xff;
            }
            uVar23 = ((int)((uVar28 >> 8 & 0xff) * (local_90 >> 0x10 & 0xffffU)) >> 8) +
                     (local_9c >> 0x10);
            if (0xff < (ushort)uVar23) {
              uVar23 = 0xff;
            }
            local_80 = ((int)((uVar28 & 0xff) * (local_94 >> 0x10 & 0xffffU)) >> 8) +
                       (local_a4 >> 0x10);
            if (0xff < (ushort)local_80) {
              local_80 = 0xff;
            }
            iVar26 = 0x100 - local_60;
            *puVar34 = (((uVar24 >> 0x10) +
                         ((int)((uVar19 & 0xffff) * iVar26 + local_50 * local_60) >> 8 & 0xffffU) >>
                        1) << 8 |
                       (uVar24 >> 8 & 0xff) +
                       ((int)((uVar23 & 0xffff) * iVar26 + local_58 * local_60) >> 8 & 0xffffU) >> 1
                       ) << 8 | (uVar24 & 0xff) +
                                ((int)((local_80 & 0xffff) * iVar26 + local_48 * local_60) >> 8 &
                                0xffffU) >> 1;
            *puVar33 = uVar5;
          }
          uVar5 = (ushort)((uint)(iVar31 + iVar15) >> 0x10);
          if ((uVar5 < puVar33[1]) &&
             (uVar28 = *(uint *)((local_7c + iVar22 >> 0x12 & iVar3 << 2 |
                                 (local_88 + iVar18 >> 0x14 & uVar29) << (bVar20 & 0x1f)) + iVar32),
             uVar28 != uVar25)) {
            uVar24 = puVar34[1];
            uVar19 = ((int)((local_98 + iVar6 >> 0x10 & 0xffffU) * (uVar28 >> 0x10)) >> 8) +
                     (local_a0 + iVar9 >> 0x10);
            if (0xff < (ushort)uVar19) {
              uVar19 = 0xff;
            }
            uVar23 = ((int)((uVar28 >> 8 & 0xff) * (local_90 + iVar7 >> 0x10 & 0xffffU)) >> 8) +
                     (local_9c + iVar10 >> 0x10);
            if (0xff < (ushort)uVar23) {
              uVar23 = 0xff;
            }
            local_80 = ((int)((uVar28 & 0xff) * (local_94 + iVar8 >> 0x10 & 0xffffU)) >> 8) +
                       (local_a4 + iVar11 >> 0x10);
            if (0xff < (ushort)local_80) {
              local_80 = 0xff;
            }
            iVar26 = 0x100 - local_60;
            puVar34[1] = (((uVar24 >> 0x10) +
                           ((int)((uVar19 & 0xffff) * iVar26 + local_50 * local_60) >> 8 & 0xffffU)
                          >> 1) << 8 |
                         (uVar24 >> 8 & 0xff) +
                         ((int)((uVar23 & 0xffff) * iVar26 + local_58 * local_60) >> 8 & 0xffffU) >>
                         1) << 8 | (uVar24 & 0xff) +
                                   ((int)((local_80 & 0xffff) * iVar26 + local_48 * local_60) >> 8 &
                                   0xffffU) >> 1;
            puVar33[1] = uVar5;
          }
          local_98 = local_98 + iVar6 + iVar6;
          iVar31 = iVar31 + iVar15 + iVar15;
          local_90 = local_90 + iVar7 + iVar7;
          local_94 = local_94 + iVar8 + iVar8;
          local_a0 = local_a0 + iVar9 + iVar9;
          local_9c = local_9c + iVar10 + iVar10;
          local_a4 = local_a4 + iVar11 + iVar11;
          iVar30 = local_7c + iVar22 + iVar22;
          iVar26 = local_88 + iVar18 + iVar18;
          uVar5 = (ushort)((uint)iVar31 >> 0x10);
          if ((uVar5 < puVar33[2]) &&
             (uVar28 = *(uint *)((iVar30 >> 0x12 & iVar3 << 2 |
                                 (iVar26 >> 0x14 & uVar29) << (bVar20 & 0x1f)) + iVar32),
             uVar28 != uVar25)) {
            uVar24 = puVar34[2];
            uVar19 = ((int)((local_98 >> 0x10 & 0xffffU) * (uVar28 >> 0x10)) >> 8) +
                     (local_a0 >> 0x10);
            if (0xff < (ushort)uVar19) {
              uVar19 = 0xff;
            }
            uVar23 = ((int)((uVar28 >> 8 & 0xff) * (local_90 >> 0x10 & 0xffffU)) >> 8) +
                     (local_9c >> 0x10);
            if (0xff < (ushort)uVar23) {
              uVar23 = 0xff;
            }
            local_80 = ((int)((uVar28 & 0xff) * (local_94 >> 0x10 & 0xffffU)) >> 8) +
                       (local_a4 >> 0x10);
            if (0xff < (ushort)local_80) {
              local_80 = 0xff;
            }
            iVar27 = 0x100 - local_60;
            puVar34[2] = (((uVar24 >> 0x10) +
                           ((int)((uVar19 & 0xffff) * iVar27 + local_50 * local_60) >> 8 & 0xffffU)
                          >> 1) << 8 |
                         (uVar24 >> 8 & 0xff) +
                         ((int)((uVar23 & 0xffff) * iVar27 + local_58 * local_60) >> 8 & 0xffffU) >>
                         1) << 8 | (uVar24 & 0xff) +
                                   ((int)((local_80 & 0xffff) * iVar27 + local_48 * local_60) >> 8 &
                                   0xffffU) >> 1;
            puVar33[2] = uVar5;
          }
          local_98 = local_98 + iVar6;
          iVar31 = iVar31 + iVar15;
          local_90 = local_90 + iVar7;
          local_94 = local_94 + iVar8;
          local_a0 = local_a0 + iVar9;
          local_9c = local_9c + iVar10;
          local_a4 = local_a4 + iVar11;
          iVar30 = iVar30 + iVar22;
          iVar26 = iVar26 + iVar18;
          uVar5 = (ushort)((uint)iVar31 >> 0x10);
          if ((uVar5 < puVar33[3]) &&
             (uVar28 = *(uint *)((iVar30 >> 0x12 & iVar3 << 2 |
                                 (iVar26 >> 0x14 & uVar29) << (bVar20 & 0x1f)) + iVar32),
             uVar28 != uVar25)) {
            uVar24 = puVar34[3];
            uVar19 = ((int)((local_98 >> 0x10 & 0xffffU) * (uVar28 >> 0x10)) >> 8) +
                     (local_a0 >> 0x10);
            if (0xff < (ushort)uVar19) {
              uVar19 = 0xff;
            }
            uVar23 = ((int)((uVar28 >> 8 & 0xff) * (local_90 >> 0x10 & 0xffffU)) >> 8) +
                     (local_9c >> 0x10);
            if (0xff < (ushort)uVar23) {
              uVar23 = 0xff;
            }
            local_80 = ((int)((uVar28 & 0xff) * (local_94 >> 0x10 & 0xffffU)) >> 8) +
                       (local_a4 >> 0x10);
            if (0xff < (ushort)local_80) {
              local_80 = 0xff;
            }
            iVar27 = 0x100 - local_60;
            puVar34[3] = (((uVar24 >> 0x10) +
                           ((int)((uVar19 & 0xffff) * iVar27 + local_50 * local_60) >> 8 & 0xffffU)
                          >> 1) << 8 |
                         (uVar24 >> 8 & 0xff) +
                         ((int)((uVar23 & 0xffff) * iVar27 + local_58 * local_60) >> 8 & 0xffffU) >>
                         1) << 8 | (uVar24 & 0xff) +
                                   ((int)((local_80 & 0xffff) * iVar27 + local_48 * local_60) >> 8 &
                                   0xffffU) >> 1;
            puVar33[3] = uVar5;
          }
          local_98 = local_98 + iVar6;
          iVar31 = iVar31 + iVar15;
          local_90 = local_90 + iVar7;
          local_94 = local_94 + iVar8;
          local_a0 = local_a0 + iVar9;
          local_9c = local_9c + iVar10;
          local_a4 = local_a4 + iVar11;
          iVar30 = iVar30 + iVar22;
          iVar26 = iVar26 + iVar18;
          uVar5 = (ushort)((uint)iVar31 >> 0x10);
          if ((uVar5 < puVar33[4]) &&
             (uVar28 = *(uint *)((iVar30 >> 0x12 & iVar3 << 2 |
                                 (iVar26 >> 0x14 & uVar29) << (bVar20 & 0x1f)) + iVar32),
             uVar28 != uVar25)) {
            uVar24 = puVar34[4];
            uVar19 = ((int)((local_98 >> 0x10 & 0xffffU) * (uVar28 >> 0x10)) >> 8) +
                     (local_a0 >> 0x10);
            if (0xff < (ushort)uVar19) {
              uVar19 = 0xff;
            }
            uVar23 = ((int)((uVar28 >> 8 & 0xff) * (local_90 >> 0x10 & 0xffffU)) >> 8) +
                     (local_9c >> 0x10);
            if (0xff < (ushort)uVar23) {
              uVar23 = 0xff;
            }
            local_80 = ((int)((uVar28 & 0xff) * (local_94 >> 0x10 & 0xffffU)) >> 8) +
                       (local_a4 >> 0x10);
            if (0xff < (ushort)local_80) {
              local_80 = 0xff;
            }
            iVar27 = 0x100 - local_60;
            puVar34[4] = (((uVar24 >> 0x10) +
                           ((int)((uVar19 & 0xffff) * iVar27 + local_50 * local_60) >> 8 & 0xffffU)
                          >> 1) << 8 |
                         (uVar24 >> 8 & 0xff) +
                         ((int)((uVar23 & 0xffff) * iVar27 + local_58 * local_60) >> 8 & 0xffffU) >>
                         1) << 8 | (uVar24 & 0xff) +
                                   ((int)((local_80 & 0xffff) * iVar27 + local_48 * local_60) >> 8 &
                                   0xffffU) >> 1;
            puVar33[4] = uVar5;
          }
          local_98 = local_98 + iVar6;
          iVar31 = iVar31 + iVar15;
          local_90 = local_90 + iVar7;
          local_94 = local_94 + iVar8;
          local_a0 = local_a0 + iVar9;
          local_9c = local_9c + iVar10;
          local_a4 = local_a4 + iVar11;
          iVar30 = iVar30 + iVar22;
          iVar26 = iVar26 + iVar18;
          uVar5 = (ushort)((uint)iVar31 >> 0x10);
          if ((uVar5 < puVar33[5]) &&
             (uVar28 = *(uint *)((iVar30 >> 0x12 & iVar3 << 2 |
                                 (iVar26 >> 0x14 & uVar29) << (bVar20 & 0x1f)) + iVar32),
             uVar28 != uVar25)) {
            uVar24 = puVar34[5];
            uVar19 = ((int)((local_98 >> 0x10 & 0xffffU) * (uVar28 >> 0x10)) >> 8) +
                     (local_a0 >> 0x10);
            if (0xff < (ushort)uVar19) {
              uVar19 = 0xff;
            }
            uVar23 = ((int)((uVar28 >> 8 & 0xff) * (local_90 >> 0x10 & 0xffffU)) >> 8) +
                     (local_9c >> 0x10);
            if (0xff < (ushort)uVar23) {
              uVar23 = 0xff;
            }
            uVar28 = ((int)((uVar28 & 0xff) * (local_94 >> 0x10 & 0xffffU)) >> 8) +
                     (local_a4 >> 0x10);
            if (0xff < (ushort)uVar28) {
              uVar28 = 0xff;
            }
            iVar27 = 0x100 - local_60;
            puVar34[5] = (((uVar24 >> 0x10) +
                           ((int)((uVar19 & 0xffff) * iVar27 + local_50 * local_60) >> 8 & 0xffffU)
                          >> 1) << 8 |
                         (uVar24 >> 8 & 0xff) +
                         ((int)((uVar23 & 0xffff) * iVar27 + local_58 * local_60) >> 8 & 0xffffU) >>
                         1) << 8 | (uVar24 & 0xff) +
                                   ((int)((uVar28 & 0xffff) * iVar27 + local_48 * local_60) >> 8 &
                                   0xffffU) >> 1;
            puVar33[5] = uVar5;
          }
          local_98 = local_98 + iVar6;
          iVar31 = iVar31 + iVar15;
          local_90 = local_90 + iVar7;
          local_94 = local_94 + iVar8;
          local_a0 = local_a0 + iVar9;
          local_9c = local_9c + iVar10;
          local_a4 = local_a4 + iVar11;
          iVar30 = iVar30 + iVar22;
          iVar26 = iVar26 + iVar18;
          uVar5 = (ushort)((uint)iVar31 >> 0x10);
          if ((uVar5 < puVar33[6]) &&
             (uVar28 = *(uint *)((iVar30 >> 0x12 & iVar3 << 2 |
                                 (iVar26 >> 0x14 & uVar29) << (bVar20 & 0x1f)) + iVar32),
             uVar28 != uVar25)) {
            uVar24 = puVar34[6];
            uVar19 = ((int)((local_98 >> 0x10 & 0xffffU) * (uVar28 >> 0x10)) >> 8) +
                     (local_a0 >> 0x10);
            if (0xff < (ushort)uVar19) {
              uVar19 = 0xff;
            }
            uVar23 = ((int)((uVar28 >> 8 & 0xff) * (local_90 >> 0x10 & 0xffffU)) >> 8) +
                     (local_9c >> 0x10);
            if (0xff < (ushort)uVar23) {
              uVar23 = 0xff;
            }
            uVar28 = ((int)((uVar28 & 0xff) * (local_94 >> 0x10 & 0xffffU)) >> 8) +
                     (local_a4 >> 0x10);
            if (0xff < (ushort)uVar28) {
              uVar28 = 0xff;
            }
            iVar27 = 0x100 - local_60;
            puVar34[6] = (((uVar24 >> 0x10) +
                           ((int)((uVar19 & 0xffff) * iVar27 + local_50 * local_60) >> 8 & 0xffffU)
                          >> 1) << 8 |
                         (uVar24 >> 8 & 0xff) +
                         ((int)((uVar23 & 0xffff) * iVar27 + local_58 * local_60) >> 8 & 0xffffU) >>
                         1) << 8 | (uVar24 & 0xff) +
                                   ((int)((uVar28 & 0xffff) * iVar27 + local_48 * local_60) >> 8 &
                                   0xffffU) >> 1;
            puVar33[6] = uVar5;
          }
          local_98 = local_98 + iVar6;
          iVar31 = iVar31 + iVar15;
          local_90 = local_90 + iVar7;
          local_94 = local_94 + iVar8;
          local_a0 = local_a0 + iVar9;
          local_9c = local_9c + iVar10;
          local_a4 = local_a4 + iVar11;
          uVar5 = (ushort)((uint)iVar31 >> 0x10);
          if ((uVar5 < puVar33[7]) &&
             (uVar28 = *(uint *)((iVar30 + iVar22 >> 0x12 & iVar3 * 4 |
                                 (iVar26 + iVar18 >> 0x14 & uVar29) << (bVar20 & 0x1f)) + iVar32),
             uVar28 != uVar25)) {
            uVar24 = puVar34[7];
            uVar19 = ((int)((local_98 >> 0x10 & 0xffffU) * (uVar28 >> 0x10)) >> 8) +
                     (local_a0 >> 0x10);
            if (0xff < (ushort)uVar19) {
              uVar19 = 0xff;
            }
            uVar23 = ((int)((uVar28 >> 8 & 0xff) * (local_90 >> 0x10 & 0xffffU)) >> 8) +
                     (local_9c >> 0x10);
            if (0xff < (ushort)uVar23) {
              uVar23 = 0xff;
            }
            uVar28 = ((int)((uVar28 & 0xff) * (local_94 >> 0x10 & 0xffffU)) >> 8) +
                     (local_a4 >> 0x10);
            if (0xff < (ushort)uVar28) {
              uVar28 = 0xff;
            }
            iVar18 = 0x100 - local_60;
            puVar34[7] = (((uVar24 >> 0x10) +
                           ((int)((uVar19 & 0xffff) * iVar18 + local_50 * local_60) >> 8 & 0xffffU)
                          >> 1) << 8 |
                         (uVar24 >> 8 & 0xff) +
                         ((int)((uVar23 & 0xffff) * iVar18 + local_58 * local_60) >> 8 & 0xffffU) >>
                         1) << 8 | (uVar24 & 0xff) +
                                   ((int)((uVar28 & 0xffff) * iVar18 + local_48 * local_60) >> 8 &
                                   0xffffU) >> 1;
            puVar33[7] = uVar5;
          }
          iVar31 = iVar31 + iVar15;
          local_90 = local_90 + iVar7;
          local_98 = local_98 + iVar6;
          local_94 = local_94 + iVar8;
          local_a0 = local_a0 + iVar9;
          local_9c = local_9c + iVar10;
          puVar34 = puVar34 + 8;
          local_a4 = local_a4 + iVar11;
          puVar33 = puVar33 + 8;
          local_7c = iVar16;
          local_88 = iVar17;
        }
        uVar21 = uVar21 & 7;
        if (uVar21 != 0) {
          iVar14 = (int)(local_10 + (iVar14 >> 3) * uVar21) >> 9;
          iVar16 = (((int)((iVar12 >> 3) * uVar21 + local_18) / iVar14) * 0x40000 - local_7c) /
                   (int)uVar21;
          iVar12 = (((int)((iVar13 >> 3) * uVar21 + local_20) / iVar14) * 0x40000 - local_88) /
                   (int)uVar21;
          switch(uVar21) {
          case 7:
            if ((uVar5 < *puVar33) &&
               (uVar21 = *(uint *)((local_7c >> 0x12 & iVar3 * 4 |
                                   (local_88 >> 0x14 & uVar29) << (bVar20 & 0x1f)) + iVar32),
               uVar21 != uVar25)) {
              uVar28 = *puVar34;
              uVar24 = ((int)((local_98 >> 0x10 & 0xffffU) * (uVar21 >> 0x10)) >> 8) +
                       (local_a0 >> 0x10);
              if (0xff < (ushort)uVar24) {
                uVar24 = 0xff;
              }
              uVar19 = ((int)((uVar21 >> 8 & 0xff) * (local_90 >> 0x10 & 0xffffU)) >> 8) +
                       (local_9c >> 0x10);
              if (0xff < (ushort)uVar19) {
                uVar19 = 0xff;
              }
              local_24 = ((int)((uVar21 & 0xff) * (local_94 >> 0x10 & 0xffffU)) >> 8) +
                         (local_a4 >> 0x10);
              if (0xff < (ushort)local_24) {
                local_24 = 0xff;
              }
              iVar13 = 0x100 - local_60;
              *puVar34 = (((uVar28 >> 0x10) +
                           ((int)((uVar24 & 0xffff) * iVar13 + local_50 * local_60) >> 8 & 0xffffU)
                          >> 1) << 8 |
                         (uVar28 >> 8 & 0xff) +
                         ((int)((uVar19 & 0xffff) * iVar13 + local_58 * local_60) >> 8 & 0xffffU) >>
                         1) << 8 | (uVar28 & 0xff) +
                                   ((int)((local_24 & 0xffff) * iVar13 + local_48 * local_60) >> 8 &
                                   0xffffU) >> 1;
              *puVar33 = uVar5;
            }
            iVar31 = iVar31 + iVar15;
            puVar33 = puVar33 + 1;
            local_98 = local_98 + iVar6;
            local_90 = local_90 + iVar7;
            local_94 = local_94 + iVar8;
            local_a0 = local_a0 + iVar9;
            local_9c = local_9c + iVar10;
            local_a4 = local_a4 + iVar11;
            local_7c = iVar16 + local_7c;
            local_88 = iVar12 + local_88;
            puVar34 = puVar34 + 1;
          case 6:
            uVar5 = (ushort)((uint)iVar31 >> 0x10);
            if ((uVar5 < *puVar33) &&
               (uVar21 = *(uint *)((local_7c >> 0x12 & iVar3 * 4 |
                                   (local_88 >> 0x14 & uVar29) << (bVar20 & 0x1f)) + iVar32),
               uVar21 != uVar25)) {
              uVar28 = *puVar34;
              uVar24 = ((int)((local_98 >> 0x10 & 0xffffU) * (uVar21 >> 0x10)) >> 8) +
                       (local_a0 >> 0x10);
              if (0xff < (ushort)uVar24) {
                uVar24 = 0xff;
              }
              uVar19 = ((int)((uVar21 >> 8 & 0xff) * (local_90 >> 0x10 & 0xffffU)) >> 8) +
                       (local_9c >> 0x10);
              if (0xff < (ushort)uVar19) {
                uVar19 = 0xff;
              }
              local_84 = ((int)((uVar21 & 0xff) * (local_94 >> 0x10 & 0xffffU)) >> 8) +
                         (local_a4 >> 0x10);
              if (0xff < (ushort)local_84) {
                local_84 = 0xff;
              }
              iVar13 = 0x100 - local_60;
              *puVar34 = (((uVar28 >> 0x10) +
                           ((int)((uVar24 & 0xffff) * iVar13 + local_50 * local_60) >> 8 & 0xffffU)
                          >> 1) << 8 |
                         (uVar28 >> 8 & 0xff) +
                         ((int)((uVar19 & 0xffff) * iVar13 + local_58 * local_60) >> 8 & 0xffffU) >>
                         1) << 8 | (uVar28 & 0xff) +
                                   ((int)((local_84 & 0xffff) * iVar13 + local_48 * local_60) >> 8 &
                                   0xffffU) >> 1;
              *puVar33 = uVar5;
            }
            iVar31 = iVar31 + iVar15;
            local_90 = local_90 + iVar7;
            local_98 = local_98 + iVar6;
            local_94 = local_94 + iVar8;
            local_9c = local_9c + iVar10;
            local_a0 = local_a0 + iVar9;
            local_a4 = local_a4 + iVar11;
            local_7c = local_7c + iVar16;
            local_88 = local_88 + iVar12;
            puVar33 = puVar33 + 1;
            puVar34 = puVar34 + 1;
          case 5:
            uVar5 = (ushort)((uint)iVar31 >> 0x10);
            if ((uVar5 < *puVar33) &&
               (uVar21 = *(uint *)((local_7c >> 0x12 & iVar3 * 4 |
                                   (local_88 >> 0x14 & uVar29) << (bVar20 & 0x1f)) + iVar32),
               uVar21 != uVar25)) {
              uVar28 = *puVar34;
              uVar24 = ((int)((local_98 >> 0x10 & 0xffffU) * (uVar21 >> 0x10)) >> 8) +
                       (local_a0 >> 0x10);
              if (0xff < (ushort)uVar24) {
                uVar24 = 0xff;
              }
              uVar19 = ((int)((uVar21 >> 8 & 0xff) * (local_90 >> 0x10 & 0xffffU)) >> 8) +
                       (local_9c >> 0x10);
              if (0xff < (ushort)uVar19) {
                uVar19 = 0xff;
              }
              local_84 = ((int)((uVar21 & 0xff) * (local_94 >> 0x10 & 0xffffU)) >> 8) +
                         (local_a4 >> 0x10);
              if (0xff < (ushort)local_84) {
                local_84 = 0xff;
              }
              iVar13 = 0x100 - local_60;
              *puVar34 = (((uVar28 >> 0x10) +
                           ((int)((uVar24 & 0xffff) * iVar13 + local_50 * local_60) >> 8 & 0xffffU)
                          >> 1) << 8 |
                         (uVar28 >> 8 & 0xff) +
                         ((int)((uVar19 & 0xffff) * iVar13 + local_58 * local_60) >> 8 & 0xffffU) >>
                         1) << 8 | (uVar28 & 0xff) +
                                   ((int)((local_84 & 0xffff) * iVar13 + local_48 * local_60) >> 8 &
                                   0xffffU) >> 1;
              *puVar33 = uVar5;
            }
            iVar31 = iVar31 + iVar15;
            local_90 = local_90 + iVar7;
            local_98 = local_98 + iVar6;
            local_94 = local_94 + iVar8;
            local_9c = local_9c + iVar10;
            local_a0 = local_a0 + iVar9;
            local_a4 = local_a4 + iVar11;
            local_7c = local_7c + iVar16;
            local_88 = local_88 + iVar12;
            puVar33 = puVar33 + 1;
            puVar34 = puVar34 + 1;
          case 4:
            uVar5 = (ushort)((uint)iVar31 >> 0x10);
            if ((uVar5 < *puVar33) &&
               (uVar21 = *(uint *)((local_7c >> 0x12 & iVar3 * 4 |
                                   (local_88 >> 0x14 & uVar29) << (bVar20 & 0x1f)) + iVar32),
               uVar21 != uVar25)) {
              uVar28 = *puVar34;
              uVar24 = ((int)((local_98 >> 0x10 & 0xffffU) * (uVar21 >> 0x10)) >> 8) +
                       (local_a0 >> 0x10);
              if (0xff < (ushort)uVar24) {
                uVar24 = 0xff;
              }
              uVar19 = ((int)((uVar21 >> 8 & 0xff) * (local_90 >> 0x10 & 0xffffU)) >> 8) +
                       (local_9c >> 0x10);
              if (0xff < (ushort)uVar19) {
                uVar19 = 0xff;
              }
              local_84 = ((int)((uVar21 & 0xff) * (local_94 >> 0x10 & 0xffffU)) >> 8) +
                         (local_a4 >> 0x10);
              if (0xff < (ushort)local_84) {
                local_84 = 0xff;
              }
              iVar13 = 0x100 - local_60;
              *puVar34 = (((uVar28 >> 0x10) +
                           ((int)((uVar24 & 0xffff) * iVar13 + local_50 * local_60) >> 8 & 0xffffU)
                          >> 1) << 8 |
                         (uVar28 >> 8 & 0xff) +
                         ((int)((uVar19 & 0xffff) * iVar13 + local_58 * local_60) >> 8 & 0xffffU) >>
                         1) << 8 | (uVar28 & 0xff) +
                                   ((int)((local_84 & 0xffff) * iVar13 + local_48 * local_60) >> 8 &
                                   0xffffU) >> 1;
              *puVar33 = uVar5;
            }
            iVar31 = iVar31 + iVar15;
            local_90 = local_90 + iVar7;
            local_98 = local_98 + iVar6;
            local_94 = local_94 + iVar8;
            local_9c = local_9c + iVar10;
            local_a0 = local_a0 + iVar9;
            local_a4 = local_a4 + iVar11;
            local_7c = local_7c + iVar16;
            local_88 = local_88 + iVar12;
            puVar33 = puVar33 + 1;
            puVar34 = puVar34 + 1;
          case 3:
            uVar5 = (ushort)((uint)iVar31 >> 0x10);
            if ((uVar5 < *puVar33) &&
               (uVar21 = *(uint *)((local_7c >> 0x12 & iVar3 * 4 |
                                   (local_88 >> 0x14 & uVar29) << (bVar20 & 0x1f)) + iVar32),
               uVar21 != uVar25)) {
              uVar28 = *puVar34;
              uVar24 = ((int)((local_98 >> 0x10 & 0xffffU) * (uVar21 >> 0x10)) >> 8) +
                       (local_a0 >> 0x10);
              if (0xff < (ushort)uVar24) {
                uVar24 = 0xff;
              }
              uVar19 = ((int)((uVar21 >> 8 & 0xff) * (local_90 >> 0x10 & 0xffffU)) >> 8) +
                       (local_9c >> 0x10);
              if (0xff < (ushort)uVar19) {
                uVar19 = 0xff;
              }
              local_84 = ((int)((uVar21 & 0xff) * (local_94 >> 0x10 & 0xffffU)) >> 8) +
                         (local_a4 >> 0x10);
              if (0xff < (ushort)local_84) {
                local_84 = 0xff;
              }
              iVar13 = 0x100 - local_60;
              *puVar34 = (((uVar28 >> 0x10) +
                           ((int)((uVar24 & 0xffff) * iVar13 + local_50 * local_60) >> 8 & 0xffffU)
                          >> 1) << 8 |
                         (uVar28 >> 8 & 0xff) +
                         ((int)((uVar19 & 0xffff) * iVar13 + local_58 * local_60) >> 8 & 0xffffU) >>
                         1) << 8 | (uVar28 & 0xff) +
                                   ((int)((local_84 & 0xffff) * iVar13 + local_48 * local_60) >> 8 &
                                   0xffffU) >> 1;
              *puVar33 = uVar5;
            }
            iVar31 = iVar31 + iVar15;
            local_90 = local_90 + iVar7;
            local_98 = local_98 + iVar6;
            local_94 = local_94 + iVar8;
            local_9c = local_9c + iVar10;
            local_a0 = local_a0 + iVar9;
            local_a4 = local_a4 + iVar11;
            local_7c = local_7c + iVar16;
            local_88 = local_88 + iVar12;
            puVar33 = puVar33 + 1;
            puVar34 = puVar34 + 1;
          case 2:
            uVar5 = (ushort)((uint)iVar31 >> 0x10);
            if ((uVar5 < *puVar33) &&
               (uVar21 = *(uint *)((local_7c >> 0x12 & iVar3 * 4 |
                                   (local_88 >> 0x14 & uVar29) << (bVar20 & 0x1f)) + iVar32),
               uVar21 != uVar25)) {
              uVar28 = *puVar34;
              uVar24 = ((int)((local_98 >> 0x10 & 0xffffU) * (uVar21 >> 0x10)) >> 8) +
                       (local_a0 >> 0x10);
              if (0xff < (ushort)uVar24) {
                uVar24 = 0xff;
              }
              uVar19 = ((int)((uVar21 >> 8 & 0xff) * (local_90 >> 0x10 & 0xffffU)) >> 8) +
                       (local_9c >> 0x10);
              if (0xff < (ushort)uVar19) {
                uVar19 = 0xff;
              }
              local_84 = ((int)((uVar21 & 0xff) * (local_94 >> 0x10 & 0xffffU)) >> 8) +
                         (local_a4 >> 0x10);
              if (0xff < (ushort)local_84) {
                local_84 = 0xff;
              }
              iVar13 = 0x100 - local_60;
              *puVar34 = (((uVar28 >> 0x10) +
                           ((int)((uVar24 & 0xffff) * iVar13 + local_50 * local_60) >> 8 & 0xffffU)
                          >> 1) << 8 |
                         (uVar28 >> 8 & 0xff) +
                         ((int)((uVar19 & 0xffff) * iVar13 + local_58 * local_60) >> 8 & 0xffffU) >>
                         1) << 8 | (uVar28 & 0xff) +
                                   ((int)((local_84 & 0xffff) * iVar13 + local_48 * local_60) >> 8 &
                                   0xffffU) >> 1;
              *puVar33 = uVar5;
            }
            iVar31 = iVar31 + iVar15;
            local_90 = local_90 + iVar7;
            local_98 = local_98 + iVar6;
            local_94 = local_94 + iVar8;
            local_9c = local_9c + iVar10;
            local_a0 = local_a0 + iVar9;
            local_a4 = local_a4 + iVar11;
            local_7c = local_7c + iVar16;
            local_88 = local_88 + iVar12;
            puVar33 = puVar33 + 1;
            puVar34 = puVar34 + 1;
          case 1:
            uVar5 = (ushort)((uint)iVar31 >> 0x10);
            if ((uVar5 < *puVar33) &&
               (uVar29 = *(uint *)((local_7c >> 0x12 & iVar3 * 4 |
                                   (local_88 >> 0x14 & uVar29) << (bVar20 & 0x1f)) + iVar32),
               uVar29 != uVar25)) {
              uVar21 = *puVar34;
              uVar25 = ((int)((local_98 >> 0x10 & 0xffffU) * (uVar29 >> 0x10)) >> 8) +
                       (local_a0 >> 0x10);
              if (0xff < (ushort)uVar25) {
                uVar25 = 0xff;
              }
              uVar28 = ((int)((uVar29 >> 8 & 0xff) * (local_90 >> 0x10 & 0xffffU)) >> 8) +
                       (local_9c >> 0x10);
              if (0xff < (ushort)uVar28) {
                uVar28 = 0xff;
              }
              uVar29 = ((int)((uVar29 & 0xff) * (local_94 >> 0x10 & 0xffffU)) >> 8) +
                       (local_a4 >> 0x10);
              if (0xff < (ushort)uVar29) {
                uVar29 = 0xff;
              }
              iVar32 = 0x100 - local_60;
              *puVar34 = (((uVar21 >> 0x10) +
                           ((int)((uVar25 & 0xffff) * iVar32 + local_50 * local_60) >> 8 & 0xffffU)
                          >> 1) << 8 |
                         (uVar21 >> 8 & 0xff) +
                         ((int)((uVar28 & 0xffff) * iVar32 + local_58 * local_60) >> 8 & 0xffffU) >>
                         1) << 8 | (uVar21 & 0xff) +
                                   ((int)((uVar29 & 0xffff) * iVar32 + local_48 * local_60) >> 8 &
                                   0xffffU) >> 1;
              *puVar33 = uVar5;
            }
          }
        }
      }
    }
  }
  return;
}


