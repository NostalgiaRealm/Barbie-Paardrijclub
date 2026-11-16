
/* ==== FUN_00768000 @ 00768000 ==== 
 * signature: undefined __thiscall FUN_00768000(void * this, int param_1, int param_2)
 * body: 00768000-0076a370
 */

void __thiscall FUN_00768000(void *this,int param_1,int param_2)

{
  ushort *puVar1;
  uint *puVar2;
  short sVar3;
  uint uVar4;
  undefined4 uVar5;
  ushort uVar6;
  uint uVar7;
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
  int iVar19;
  int iVar20;
  uint uVar21;
  byte bVar22;
  int iVar23;
  uint uVar24;
  short sVar28;
  int iVar25;
  int iVar26;
  uint uVar27;
  int iVar29;
  int iVar30;
  int iVar31;
  int iVar32;
  uint uVar33;
  int iVar34;
  ushort *puVar35;
  uint *puVar36;
  longlong lVar37;
  uint local_b0;
  uint local_a4;
  int local_a0;
  int local_9c;
  int local_98;
  int local_94;
  int local_90;
  int local_8c;
  uint local_88;
  int local_84;
  int local_80;
  uint local_3c;
  uint local_34;
  int local_30;
  int local_24;
  
  iVar31 = *(int *)((int)this + 0x1c);
  iVar34 = *(int *)((int)this + 0x20);
  uVar4 = *(uint *)((int)this + 0x24);
  uVar5 = *(undefined4 *)((int)this + 0x28);
  lVar37 = __ftol();
  iVar18 = (int)lVar37;
  lVar37 = __ftol();
  uVar7 = (int)lVar37 - iVar18;
  if (uVar7 != 0) {
    local_90 = *(int *)(param_1 + 0x24);
    local_8c = *(int *)(param_1 + 0x28);
    uVar27 = *(uint *)((int)this + 0x18);
    sVar3 = *(short *)((int)this + 0x2c);
    local_98 = *(int *)(param_1 + 0x2c);
    local_a0 = *(int *)(param_1 + 0x30);
    local_9c = *(int *)(param_1 + 0x34);
    local_94 = *(int *)(param_1 + 0x38);
    iVar8 = (*(int *)(param_2 + 0x24) - local_90) / (int)uVar7;
    iVar9 = (*(int *)(param_2 + 0x28) - local_8c) / (int)uVar7;
    iVar10 = (*(int *)(param_2 + 0x2c) - local_98) / (int)uVar7;
    iVar11 = (*(int *)(param_2 + 0x30) - local_a0) / (int)uVar7;
    iVar12 = (*(int *)(param_2 + 0x34) - local_9c) / (int)uVar7;
    iVar13 = (*(int *)(param_2 + 0x38) - local_94) / (int)uVar7;
    puVar36 = (uint *)(*(int *)this + iVar18 * 4);
    local_30 = *(int *)(param_1 + 0x1c);
    local_3c = *(int *)(param_1 + 0x18);
    local_24 = *(int *)(param_1 + 0x20);
    iVar32 = *(int *)(param_1 + 0x54);
    iVar14 = (int)(*(int *)(param_2 + 0x18) - local_3c) / (int)uVar7;
    iVar15 = (*(int *)(param_2 + 0x1c) - local_30) / (int)uVar7;
    iVar16 = (*(int *)(param_2 + 0x20) - local_24) / (int)uVar7;
    iVar17 = (*(int *)(param_2 + 0x54) - iVar32) / (int)uVar7;
    puVar35 = (ushort *)(*(int *)((int)this + 0x10) + iVar18 * 2);
    puVar1 = puVar35 + uVar7;
    if (puVar35 != puVar1) {
      do {
        if ((ushort)((uint)iVar32 >> 0x10) < *puVar35) break;
        iVar32 = iVar32 + iVar17;
        local_3c = local_3c + iVar14;
        local_30 = local_30 + iVar15;
        local_24 = local_24 + iVar16;
        puVar35 = puVar35 + 1;
        uVar7 = uVar7 - 1;
        puVar36 = puVar36 + 1;
      } while (puVar35 != puVar1);
      if (puVar35 != puVar1) {
        iVar14 = iVar14 * 8;
        iVar16 = iVar16 * 8;
        puVar2 = puVar36 + (uVar7 & 0xfffffff8);
        iVar15 = iVar15 * 8;
        bVar22 = (byte)uVar5;
        local_84 = (int)local_3c / (local_24 >> 9) << 0x12;
        local_80 = local_30 / (local_24 >> 9) << 0x12;
        while( true ) {
          uVar6 = (ushort)((uint)iVar32 >> 0x10);
          if (puVar36 == puVar2) break;
          local_3c = local_3c + iVar14;
          local_30 = local_30 + iVar15;
          local_24 = local_24 + iVar16;
          iVar18 = ((int)local_3c / (local_24 >> 9)) * 0x40000;
          iVar23 = iVar18 - local_84 >> 3;
          iVar19 = (local_30 / (local_24 >> 9)) * 0x40000;
          iVar20 = iVar19 - local_80 >> 3;
          sVar28 = sVar3 >> 0xf;
          if ((uVar6 < *puVar35) &&
             (uVar33 = *(uint *)((local_84 >> 0x12 & iVar34 * 4 |
                                 (local_80 >> 0x14 & uVar4) << (bVar22 & 0x1f)) + iVar31),
             uVar33 != uVar27)) {
            uVar21 = *puVar36;
            uVar24 = ((int)((local_90 >> 0x10 & 0xffffU) * (uVar33 >> 0x10)) >> 8) +
                     (local_a0 >> 0x10);
            if (0xff < (ushort)uVar24) {
              uVar24 = 0xff;
            }
            local_a4 = ((int)((local_8c >> 0x10 & 0xffffU) * (uVar33 >> 8 & 0xff)) >> 8) +
                       (local_9c >> 0x10);
            if (0xff < (ushort)local_a4) {
              local_a4 = 0xff;
            }
            local_b0 = ((int)((local_98 >> 0x10 & 0xffffU) * (uVar33 & 0xff)) >> 8) +
                       (local_94 >> 0x10);
            if (0xff < (ushort)local_b0) {
              local_b0 = 0xff;
            }
            iVar25 = (int)sVar3;
            iVar29 = 0x100 - iVar25;
            *puVar36 = (((uVar21 >> 0x10) * iVar25 + (uVar24 & 0xffff) * iVar29 >> 8 & 0xffff) << 8
                       | (uVar21 >> 8 & 0xff) * iVar25 + (local_a4 & 0xffff) * iVar29 >> 8 & 0xffff)
                       << 8 | CONCAT22(sVar28,((ushort)uVar21 & 0xff) * sVar3) +
                              (local_b0 & 0xffff) * iVar29 >> 8 & 0xffff;
            *puVar35 = uVar6;
          }
          uVar6 = (ushort)((uint)(iVar32 + iVar17) >> 0x10);
          if ((uVar6 < puVar35[1]) &&
             (uVar33 = *(uint *)((local_84 + iVar23 >> 0x12 & iVar34 << 2 |
                                 (local_80 + iVar20 >> 0x14 & uVar4) << (bVar22 & 0x1f)) + iVar31),
             uVar33 != uVar27)) {
            uVar21 = puVar36[1];
            uVar24 = ((int)((local_90 + iVar8 >> 0x10 & 0xffffU) * (uVar33 >> 0x10)) >> 8) +
                     (local_a0 + iVar11 >> 0x10);
            if (0xff < (ushort)uVar24) {
              uVar24 = 0xff;
            }
            local_a4 = ((int)((local_8c + iVar9 >> 0x10 & 0xffffU) * (uVar33 >> 8 & 0xff)) >> 8) +
                       (local_9c + iVar12 >> 0x10);
            if (0xff < (ushort)local_a4) {
              local_a4 = 0xff;
            }
            local_b0 = ((int)((local_98 + iVar10 >> 0x10 & 0xffffU) * (uVar33 & 0xff)) >> 8) +
                       (local_94 + iVar13 >> 0x10);
            if (0xff < (ushort)local_b0) {
              local_b0 = 0xff;
            }
            iVar25 = (int)sVar3;
            iVar29 = 0x100 - iVar25;
            puVar36[1] = (((uVar21 >> 0x10) * iVar25 + (uVar24 & 0xffff) * iVar29 >> 8 & 0xffff) <<
                          8 | (uVar21 >> 8 & 0xff) * iVar25 + (local_a4 & 0xffff) * iVar29 >> 8 &
                              0xffff) << 8 |
                         CONCAT22(sVar28,((ushort)uVar21 & 0xff) * sVar3) +
                         (local_b0 & 0xffff) * iVar29 >> 8 & 0xffff;
            puVar35[1] = uVar6;
          }
          local_90 = local_90 + iVar8 + iVar8;
          iVar32 = iVar32 + iVar17 + iVar17;
          local_8c = local_8c + iVar9 + iVar9;
          local_98 = local_98 + iVar10 + iVar10;
          local_a0 = local_a0 + iVar11 + iVar11;
          local_9c = local_9c + iVar12 + iVar12;
          local_94 = local_94 + iVar13 + iVar13;
          iVar25 = local_84 + iVar23 + iVar23;
          iVar29 = local_80 + iVar20 + iVar20;
          uVar6 = (ushort)((uint)iVar32 >> 0x10);
          if ((uVar6 < puVar35[2]) &&
             (uVar33 = *(uint *)((iVar25 >> 0x12 & iVar34 << 2 |
                                 (iVar29 >> 0x14 & uVar4) << (bVar22 & 0x1f)) + iVar31),
             uVar33 != uVar27)) {
            uVar21 = puVar36[2];
            uVar24 = ((int)((local_90 >> 0x10 & 0xffffU) * (uVar33 >> 0x10)) >> 8) +
                     (local_a0 >> 0x10);
            if (0xff < (ushort)uVar24) {
              uVar24 = 0xff;
            }
            local_a4 = ((int)((local_8c >> 0x10 & 0xffffU) * (uVar33 >> 8 & 0xff)) >> 8) +
                       (local_9c >> 0x10);
            if (0xff < (ushort)local_a4) {
              local_a4 = 0xff;
            }
            local_b0 = ((int)((local_98 >> 0x10 & 0xffffU) * (uVar33 & 0xff)) >> 8) +
                       (local_94 >> 0x10);
            if (0xff < (ushort)local_b0) {
              local_b0 = 0xff;
            }
            iVar26 = (int)sVar3;
            iVar30 = 0x100 - iVar26;
            puVar36[2] = (((uVar21 >> 0x10) * iVar26 + (uVar24 & 0xffff) * iVar30 >> 8 & 0xffff) <<
                          8 | (uVar21 >> 8 & 0xff) * iVar26 + (local_a4 & 0xffff) * iVar30 >> 8 &
                              0xffff) << 8 |
                         CONCAT22(sVar28,((ushort)uVar21 & 0xff) * sVar3) +
                         (local_b0 & 0xffff) * iVar30 >> 8 & 0xffff;
            puVar35[2] = uVar6;
          }
          local_90 = local_90 + iVar8;
          iVar32 = iVar32 + iVar17;
          local_8c = local_8c + iVar9;
          local_98 = local_98 + iVar10;
          local_a0 = local_a0 + iVar11;
          local_9c = local_9c + iVar12;
          local_94 = local_94 + iVar13;
          iVar25 = iVar25 + iVar23;
          iVar29 = iVar29 + iVar20;
          uVar6 = (ushort)((uint)iVar32 >> 0x10);
          if ((uVar6 < puVar35[3]) &&
             (uVar33 = *(uint *)((iVar25 >> 0x12 & iVar34 << 2 |
                                 (iVar29 >> 0x14 & uVar4) << (bVar22 & 0x1f)) + iVar31),
             uVar33 != uVar27)) {
            uVar21 = puVar36[3];
            uVar24 = ((int)((local_90 >> 0x10 & 0xffffU) * (uVar33 >> 0x10)) >> 8) +
                     (local_a0 >> 0x10);
            if (0xff < (ushort)uVar24) {
              uVar24 = 0xff;
            }
            local_a4 = ((int)((local_8c >> 0x10 & 0xffffU) * (uVar33 >> 8 & 0xff)) >> 8) +
                       (local_9c >> 0x10);
            if (0xff < (ushort)local_a4) {
              local_a4 = 0xff;
            }
            local_b0 = ((int)((local_98 >> 0x10 & 0xffffU) * (uVar33 & 0xff)) >> 8) +
                       (local_94 >> 0x10);
            if (0xff < (ushort)local_b0) {
              local_b0 = 0xff;
            }
            iVar26 = (int)sVar3;
            iVar30 = 0x100 - iVar26;
            puVar36[3] = (((uVar21 >> 0x10) * iVar26 + (uVar24 & 0xffff) * iVar30 >> 8 & 0xffff) <<
                          8 | (uVar21 >> 8 & 0xff) * iVar26 + (local_a4 & 0xffff) * iVar30 >> 8 &
                              0xffff) << 8 |
                         CONCAT22(sVar28,((ushort)uVar21 & 0xff) * sVar3) +
                         (local_b0 & 0xffff) * iVar30 >> 8 & 0xffff;
            puVar35[3] = uVar6;
          }
          local_90 = local_90 + iVar8;
          iVar32 = iVar32 + iVar17;
          local_8c = local_8c + iVar9;
          local_98 = local_98 + iVar10;
          local_a0 = local_a0 + iVar11;
          local_9c = local_9c + iVar12;
          local_94 = local_94 + iVar13;
          iVar25 = iVar25 + iVar23;
          iVar29 = iVar29 + iVar20;
          uVar6 = (ushort)((uint)iVar32 >> 0x10);
          if ((uVar6 < puVar35[4]) &&
             (uVar33 = *(uint *)((iVar25 >> 0x12 & iVar34 << 2 |
                                 (iVar29 >> 0x14 & uVar4) << (bVar22 & 0x1f)) + iVar31),
             uVar33 != uVar27)) {
            uVar21 = puVar36[4];
            uVar24 = ((int)((local_90 >> 0x10 & 0xffffU) * (uVar33 >> 0x10)) >> 8) +
                     (local_a0 >> 0x10);
            if (0xff < (ushort)uVar24) {
              uVar24 = 0xff;
            }
            local_a4 = ((int)((local_8c >> 0x10 & 0xffffU) * (uVar33 >> 8 & 0xff)) >> 8) +
                       (local_9c >> 0x10);
            if (0xff < (ushort)local_a4) {
              local_a4 = 0xff;
            }
            local_b0 = ((int)((local_98 >> 0x10 & 0xffffU) * (uVar33 & 0xff)) >> 8) +
                       (local_94 >> 0x10);
            if (0xff < (ushort)local_b0) {
              local_b0 = 0xff;
            }
            iVar26 = (int)sVar3;
            iVar30 = 0x100 - iVar26;
            puVar36[4] = (((uVar21 >> 0x10) * iVar26 + (uVar24 & 0xffff) * iVar30 >> 8 & 0xffff) <<
                          8 | (uVar21 >> 8 & 0xff) * iVar26 + (local_a4 & 0xffff) * iVar30 >> 8 &
                              0xffff) << 8 |
                         CONCAT22(sVar28,((ushort)uVar21 & 0xff) * sVar3) +
                         (local_b0 & 0xffff) * iVar30 >> 8 & 0xffff;
            puVar35[4] = uVar6;
          }
          local_90 = local_90 + iVar8;
          iVar32 = iVar32 + iVar17;
          local_8c = local_8c + iVar9;
          local_98 = local_98 + iVar10;
          local_a0 = local_a0 + iVar11;
          local_9c = local_9c + iVar12;
          local_94 = local_94 + iVar13;
          iVar25 = iVar25 + iVar23;
          iVar29 = iVar29 + iVar20;
          uVar6 = (ushort)((uint)iVar32 >> 0x10);
          if ((uVar6 < puVar35[5]) &&
             (uVar33 = *(uint *)((iVar25 >> 0x12 & iVar34 << 2 |
                                 (iVar29 >> 0x14 & uVar4) << (bVar22 & 0x1f)) + iVar31),
             uVar33 != uVar27)) {
            uVar21 = puVar36[5];
            uVar24 = ((int)((local_90 >> 0x10 & 0xffffU) * (uVar33 >> 0x10)) >> 8) +
                     (local_a0 >> 0x10);
            if (0xff < (ushort)uVar24) {
              uVar24 = 0xff;
            }
            local_a4 = ((int)((local_8c >> 0x10 & 0xffffU) * (uVar33 >> 8 & 0xff)) >> 8) +
                       (local_9c >> 0x10);
            if (0xff < (ushort)local_a4) {
              local_a4 = 0xff;
            }
            local_b0 = ((int)((local_98 >> 0x10 & 0xffffU) * (uVar33 & 0xff)) >> 8) +
                       (local_94 >> 0x10);
            if (0xff < (ushort)local_b0) {
              local_b0 = 0xff;
            }
            iVar26 = (int)sVar3;
            iVar30 = 0x100 - iVar26;
            puVar36[5] = (((uVar21 >> 0x10) * iVar26 + (uVar24 & 0xffff) * iVar30 >> 8 & 0xffff) <<
                          8 | (uVar21 >> 8 & 0xff) * iVar26 + (local_a4 & 0xffff) * iVar30 >> 8 &
                              0xffff) << 8 |
                         CONCAT22(sVar28,((ushort)uVar21 & 0xff) * sVar3) +
                         (local_b0 & 0xffff) * iVar30 >> 8 & 0xffff;
            puVar35[5] = uVar6;
          }
          local_90 = local_90 + iVar8;
          iVar32 = iVar32 + iVar17;
          local_8c = local_8c + iVar9;
          local_98 = local_98 + iVar10;
          local_a0 = local_a0 + iVar11;
          local_9c = local_9c + iVar12;
          local_94 = local_94 + iVar13;
          iVar25 = iVar25 + iVar23;
          iVar29 = iVar29 + iVar20;
          uVar6 = (ushort)((uint)iVar32 >> 0x10);
          if ((uVar6 < puVar35[6]) &&
             (uVar33 = *(uint *)((iVar25 >> 0x12 & iVar34 << 2 |
                                 (iVar29 >> 0x14 & uVar4) << (bVar22 & 0x1f)) + iVar31),
             uVar33 != uVar27)) {
            uVar21 = puVar36[6];
            uVar24 = ((int)((local_90 >> 0x10 & 0xffffU) * (uVar33 >> 0x10)) >> 8) +
                     (local_a0 >> 0x10);
            if (0xff < (ushort)uVar24) {
              uVar24 = 0xff;
            }
            local_b0 = ((int)((local_8c >> 0x10 & 0xffffU) * (uVar33 >> 8 & 0xff)) >> 8) +
                       (local_9c >> 0x10);
            if (0xff < (ushort)local_b0) {
              local_b0 = 0xff;
            }
            uVar33 = ((int)((local_98 >> 0x10 & 0xffffU) * (uVar33 & 0xff)) >> 8) +
                     (local_94 >> 0x10);
            if (0xff < (ushort)uVar33) {
              uVar33 = 0xff;
            }
            iVar26 = (int)sVar3;
            iVar30 = 0x100 - iVar26;
            puVar36[6] = (((uVar21 >> 0x10) * iVar26 + (uVar24 & 0xffff) * iVar30 >> 8 & 0xffff) <<
                          8 | (uVar21 >> 8 & 0xff) * iVar26 + (local_b0 & 0xffff) * iVar30 >> 8 &
                              0xffff) << 8 |
                         (uVar21 & 0xff) * (int)sVar3 + (uVar33 & 0xffff) * iVar30 >> 8 & 0xffff;
            puVar35[6] = uVar6;
          }
          local_90 = local_90 + iVar8;
          iVar32 = iVar32 + iVar17;
          local_8c = local_8c + iVar9;
          local_98 = local_98 + iVar10;
          local_a0 = local_a0 + iVar11;
          local_9c = local_9c + iVar12;
          local_94 = local_94 + iVar13;
          uVar6 = (ushort)((uint)iVar32 >> 0x10);
          if ((uVar6 < puVar35[7]) &&
             (uVar33 = *(uint *)((iVar25 + iVar23 >> 0x12 & iVar34 << 2 |
                                 (iVar29 + iVar20 >> 0x14 & uVar4) << (bVar22 & 0x1f)) + iVar31),
             uVar33 != uVar27)) {
            uVar21 = puVar36[7];
            uVar24 = ((int)((local_90 >> 0x10 & 0xffffU) * (uVar33 >> 0x10)) >> 8) +
                     (local_a0 >> 0x10);
            if (0xff < (ushort)uVar24) {
              uVar24 = 0xff;
            }
            local_b0 = ((int)((local_8c >> 0x10 & 0xffffU) * (uVar33 >> 8 & 0xff)) >> 8) +
                       (local_9c >> 0x10);
            if (0xff < (ushort)local_b0) {
              local_b0 = 0xff;
            }
            uVar33 = ((int)((local_98 >> 0x10 & 0xffffU) * (uVar33 & 0xff)) >> 8) +
                     (local_94 >> 0x10);
            if (0xff < (ushort)uVar33) {
              uVar33 = 0xff;
            }
            iVar20 = (int)sVar3;
            iVar23 = 0x100 - iVar20;
            puVar36[7] = (((uVar21 >> 0x10) * iVar20 + (uVar24 & 0xffff) * iVar23 >> 8 & 0xffff) <<
                          8 | (uVar21 >> 8 & 0xff) * iVar20 + (local_b0 & 0xffff) * iVar23 >> 8 &
                              0xffff) << 8 |
                         (uVar21 & 0xff) * (int)sVar3 + (uVar33 & 0xffff) * iVar23 >> 8 & 0xffff;
            puVar35[7] = uVar6;
          }
          local_90 = local_90 + iVar8;
          iVar32 = iVar32 + iVar17;
          puVar36 = puVar36 + 8;
          local_8c = local_8c + iVar9;
          local_98 = local_98 + iVar10;
          local_a0 = local_a0 + iVar11;
          puVar35 = puVar35 + 8;
          local_9c = local_9c + iVar12;
          local_94 = local_94 + iVar13;
          local_84 = iVar18;
          local_80 = iVar19;
        }
        uVar7 = uVar7 & 7;
        if (uVar7 != 0) {
          iVar16 = (int)(local_24 + (iVar16 >> 3) * uVar7) >> 9;
          iVar18 = (((int)((iVar14 >> 3) * uVar7 + local_3c) / iVar16) * 0x40000 - local_84) /
                   (int)uVar7;
          iVar15 = (((int)((iVar15 >> 3) * uVar7 + local_30) / iVar16) * 0x40000 - local_80) /
                   (int)uVar7;
          switch(uVar7) {
          case 7:
            if ((uVar6 < *puVar35) &&
               (uVar7 = *(uint *)((local_84 >> 0x12 & iVar34 * 4 |
                                  (local_80 >> 0x14 & uVar4) << (bVar22 & 0x1f)) + iVar31),
               uVar7 != uVar27)) {
              uVar33 = *puVar36;
              uVar21 = ((int)((local_90 >> 0x10 & 0xffffU) * (uVar7 >> 0x10)) >> 8) +
                       (local_a0 >> 0x10);
              if (0xff < (ushort)uVar21) {
                uVar21 = 0xff;
              }
              local_3c = ((int)((local_8c >> 0x10 & 0xffffU) * (uVar7 >> 8 & 0xff)) >> 8) +
                         (local_9c >> 0x10);
              if (0xff < (ushort)local_3c) {
                local_3c = 0xff;
              }
              local_b0 = ((int)((local_98 >> 0x10 & 0xffffU) * (uVar7 & 0xff)) >> 8) +
                         (local_94 >> 0x10);
              if (0xff < (ushort)local_b0) {
                local_b0 = 0xff;
              }
              iVar14 = 0x100 - sVar3;
              *puVar36 = (((uVar33 >> 0x10) * (int)sVar3 + (uVar21 & 0xffff) * iVar14 >> 8 & 0xffff)
                          << 8 | (uVar33 >> 8 & 0xff) * (int)sVar3 + (local_3c & 0xffff) * iVar14 >>
                                 8 & 0xffff) << 8 |
                         (uVar33 & 0xff) * (int)sVar3 + (local_b0 & 0xffff) * iVar14 >> 8 & 0xffff;
              *puVar35 = uVar6;
            }
            iVar32 = iVar32 + iVar17;
            puVar35 = puVar35 + 1;
            local_90 = local_90 + iVar8;
            local_8c = local_8c + iVar9;
            local_98 = local_98 + iVar10;
            local_a0 = local_a0 + iVar11;
            local_9c = local_9c + iVar12;
            local_94 = local_94 + iVar13;
            local_84 = iVar18 + local_84;
            local_80 = iVar15 + local_80;
            puVar36 = puVar36 + 1;
          case 6:
            uVar6 = (ushort)((uint)iVar32 >> 0x10);
            if ((uVar6 < *puVar35) &&
               (uVar7 = *(uint *)((local_84 >> 0x12 & iVar34 * 4 |
                                  (local_80 >> 0x14 & uVar4) << (bVar22 & 0x1f)) + iVar31),
               uVar7 != uVar27)) {
              uVar33 = *puVar36;
              uVar21 = ((int)((local_90 >> 0x10 & 0xffffU) * (uVar7 >> 0x10)) >> 8) +
                       (local_a0 >> 0x10);
              if (0xff < (ushort)uVar21) {
                uVar21 = 0xff;
              }
              local_88 = ((int)((local_8c >> 0x10 & 0xffffU) * (uVar7 >> 8 & 0xff)) >> 8) +
                         (local_9c >> 0x10);
              if (0xff < (ushort)local_88) {
                local_88 = 0xff;
              }
              local_b0 = ((int)((local_98 >> 0x10 & 0xffffU) * (uVar7 & 0xff)) >> 8) +
                         (local_94 >> 0x10);
              if (0xff < (ushort)local_b0) {
                local_b0 = 0xff;
              }
              iVar14 = 0x100 - sVar3;
              *puVar36 = (((uVar33 >> 0x10) * (int)sVar3 + (uVar21 & 0xffff) * iVar14 >> 8 & 0xffff)
                          << 8 | (uVar33 >> 8 & 0xff) * (int)sVar3 + (local_88 & 0xffff) * iVar14 >>
                                 8 & 0xffff) << 8 |
                         (uVar33 & 0xff) * (int)sVar3 + (local_b0 & 0xffff) * iVar14 >> 8 & 0xffff;
              *puVar35 = uVar6;
            }
            iVar32 = iVar32 + iVar17;
            puVar35 = puVar35 + 1;
            local_90 = local_90 + iVar8;
            local_8c = local_8c + iVar9;
            local_98 = local_98 + iVar10;
            local_a0 = local_a0 + iVar11;
            local_9c = local_9c + iVar12;
            local_94 = local_94 + iVar13;
            local_84 = local_84 + iVar18;
            local_80 = local_80 + iVar15;
            puVar36 = puVar36 + 1;
          case 5:
            uVar6 = (ushort)((uint)iVar32 >> 0x10);
            if ((uVar6 < *puVar35) &&
               (uVar7 = *(uint *)((local_84 >> 0x12 & iVar34 * 4 |
                                  (local_80 >> 0x14 & uVar4) << (bVar22 & 0x1f)) + iVar31),
               uVar7 != uVar27)) {
              uVar33 = *puVar36;
              uVar21 = ((int)((local_90 >> 0x10 & 0xffffU) * (uVar7 >> 0x10)) >> 8) +
                       (local_a0 >> 0x10);
              if (0xff < (ushort)uVar21) {
                uVar21 = 0xff;
              }
              local_88 = ((int)((local_8c >> 0x10 & 0xffffU) * (uVar7 >> 8 & 0xff)) >> 8) +
                         (local_9c >> 0x10);
              if (0xff < (ushort)local_88) {
                local_88 = 0xff;
              }
              local_b0 = ((int)((local_98 >> 0x10 & 0xffffU) * (uVar7 & 0xff)) >> 8) +
                         (local_94 >> 0x10);
              if (0xff < (ushort)local_b0) {
                local_b0 = 0xff;
              }
              iVar14 = 0x100 - sVar3;
              *puVar36 = (((uVar33 >> 0x10) * (int)sVar3 + (uVar21 & 0xffff) * iVar14 >> 8 & 0xffff)
                          << 8 | (uVar33 >> 8 & 0xff) * (int)sVar3 + (local_88 & 0xffff) * iVar14 >>
                                 8 & 0xffff) << 8 |
                         (uVar33 & 0xff) * (int)sVar3 + (local_b0 & 0xffff) * iVar14 >> 8 & 0xffff;
              *puVar35 = uVar6;
            }
            iVar32 = iVar32 + iVar17;
            puVar35 = puVar35 + 1;
            local_90 = local_90 + iVar8;
            local_8c = local_8c + iVar9;
            local_98 = local_98 + iVar10;
            local_a0 = local_a0 + iVar11;
            local_9c = local_9c + iVar12;
            local_94 = local_94 + iVar13;
            local_84 = local_84 + iVar18;
            local_80 = local_80 + iVar15;
            puVar36 = puVar36 + 1;
          case 4:
            uVar6 = (ushort)((uint)iVar32 >> 0x10);
            if ((uVar6 < *puVar35) &&
               (uVar7 = *(uint *)((local_84 >> 0x12 & iVar34 * 4 |
                                  (local_80 >> 0x14 & uVar4) << (bVar22 & 0x1f)) + iVar31),
               uVar7 != uVar27)) {
              uVar33 = *puVar36;
              uVar21 = ((int)((local_90 >> 0x10 & 0xffffU) * (uVar7 >> 0x10)) >> 8) +
                       (local_a0 >> 0x10);
              if (0xff < (ushort)uVar21) {
                uVar21 = 0xff;
              }
              local_88 = ((int)((local_8c >> 0x10 & 0xffffU) * (uVar7 >> 8 & 0xff)) >> 8) +
                         (local_9c >> 0x10);
              if (0xff < (ushort)local_88) {
                local_88 = 0xff;
              }
              local_b0 = ((int)((local_98 >> 0x10 & 0xffffU) * (uVar7 & 0xff)) >> 8) +
                         (local_94 >> 0x10);
              if (0xff < (ushort)local_b0) {
                local_b0 = 0xff;
              }
              iVar14 = 0x100 - sVar3;
              *puVar36 = (((uVar33 >> 0x10) * (int)sVar3 + (uVar21 & 0xffff) * iVar14 >> 8 & 0xffff)
                          << 8 | (uVar33 >> 8 & 0xff) * (int)sVar3 + (local_88 & 0xffff) * iVar14 >>
                                 8 & 0xffff) << 8 |
                         (uVar33 & 0xff) * (int)sVar3 + (local_b0 & 0xffff) * iVar14 >> 8 & 0xffff;
              *puVar35 = uVar6;
            }
            iVar32 = iVar32 + iVar17;
            puVar35 = puVar35 + 1;
            local_90 = local_90 + iVar8;
            local_8c = local_8c + iVar9;
            local_98 = local_98 + iVar10;
            local_a0 = local_a0 + iVar11;
            local_9c = local_9c + iVar12;
            local_94 = local_94 + iVar13;
            local_84 = local_84 + iVar18;
            local_80 = local_80 + iVar15;
            puVar36 = puVar36 + 1;
          case 3:
            uVar6 = (ushort)((uint)iVar32 >> 0x10);
            if ((uVar6 < *puVar35) &&
               (uVar7 = *(uint *)((local_84 >> 0x12 & iVar34 * 4 |
                                  (local_80 >> 0x14 & uVar4) << (bVar22 & 0x1f)) + iVar31),
               uVar7 != uVar27)) {
              uVar33 = *puVar36;
              uVar21 = ((int)((local_90 >> 0x10 & 0xffffU) * (uVar7 >> 0x10)) >> 8) +
                       (local_a0 >> 0x10);
              if (0xff < (ushort)uVar21) {
                uVar21 = 0xff;
              }
              local_88 = ((int)((local_8c >> 0x10 & 0xffffU) * (uVar7 >> 8 & 0xff)) >> 8) +
                         (local_9c >> 0x10);
              if (0xff < (ushort)local_88) {
                local_88 = 0xff;
              }
              local_b0 = ((int)((local_98 >> 0x10 & 0xffffU) * (uVar7 & 0xff)) >> 8) +
                         (local_94 >> 0x10);
              if (0xff < (ushort)local_b0) {
                local_b0 = 0xff;
              }
              iVar14 = 0x100 - sVar3;
              *puVar36 = (((uVar33 >> 0x10) * (int)sVar3 + (uVar21 & 0xffff) * iVar14 >> 8 & 0xffff)
                          << 8 | (uVar33 >> 8 & 0xff) * (int)sVar3 + (local_88 & 0xffff) * iVar14 >>
                                 8 & 0xffff) << 8 |
                         (uVar33 & 0xff) * (int)sVar3 + (local_b0 & 0xffff) * iVar14 >> 8 & 0xffff;
              *puVar35 = uVar6;
            }
            iVar32 = iVar32 + iVar17;
            puVar35 = puVar35 + 1;
            local_90 = local_90 + iVar8;
            local_8c = local_8c + iVar9;
            local_98 = local_98 + iVar10;
            local_a0 = local_a0 + iVar11;
            local_9c = local_9c + iVar12;
            local_94 = local_94 + iVar13;
            local_84 = local_84 + iVar18;
            local_80 = local_80 + iVar15;
            puVar36 = puVar36 + 1;
          case 2:
            uVar6 = (ushort)((uint)iVar32 >> 0x10);
            if ((uVar6 < *puVar35) &&
               (uVar7 = *(uint *)((local_84 >> 0x12 & iVar34 * 4 |
                                  (local_80 >> 0x14 & uVar4) << (bVar22 & 0x1f)) + iVar31),
               uVar7 != uVar27)) {
              uVar33 = *puVar36;
              uVar21 = ((int)((local_90 >> 0x10 & 0xffffU) * (uVar7 >> 0x10)) >> 8) +
                       (local_a0 >> 0x10);
              if (0xff < (ushort)uVar21) {
                uVar21 = 0xff;
              }
              local_88 = ((int)((local_8c >> 0x10 & 0xffffU) * (uVar7 >> 8 & 0xff)) >> 8) +
                         (local_9c >> 0x10);
              if (0xff < (ushort)local_88) {
                local_88 = 0xff;
              }
              local_b0 = ((int)((local_98 >> 0x10 & 0xffffU) * (uVar7 & 0xff)) >> 8) +
                         (local_94 >> 0x10);
              if (0xff < (ushort)local_b0) {
                local_b0 = 0xff;
              }
              iVar14 = 0x100 - sVar3;
              *puVar36 = (((uVar33 >> 0x10) * (int)sVar3 + (uVar21 & 0xffff) * iVar14 >> 8 & 0xffff)
                          << 8 | (uVar33 >> 8 & 0xff) * (int)sVar3 + (local_88 & 0xffff) * iVar14 >>
                                 8 & 0xffff) << 8 |
                         (uVar33 & 0xff) * (int)sVar3 + (local_b0 & 0xffff) * iVar14 >> 8 & 0xffff;
              *puVar35 = uVar6;
            }
            iVar32 = iVar32 + iVar17;
            puVar35 = puVar35 + 1;
            local_90 = local_90 + iVar8;
            local_8c = local_8c + iVar9;
            local_98 = local_98 + iVar10;
            local_a0 = local_a0 + iVar11;
            local_9c = local_9c + iVar12;
            local_94 = local_94 + iVar13;
            local_84 = local_84 + iVar18;
            local_80 = local_80 + iVar15;
            puVar36 = puVar36 + 1;
          case 1:
            uVar6 = (ushort)((uint)iVar32 >> 0x10);
            if ((uVar6 < *puVar35) &&
               (uVar4 = *(uint *)((local_84 >> 0x12 & iVar34 * 4 |
                                  (local_80 >> 0x14 & uVar4) << (bVar22 & 0x1f)) + iVar31),
               uVar4 != uVar27)) {
              uVar7 = *puVar36;
              uVar27 = ((int)((local_90 >> 0x10 & 0xffffU) * (uVar4 >> 0x10)) >> 8) +
                       (local_a0 >> 0x10);
              if (0xff < (ushort)uVar27) {
                uVar27 = 0xff;
              }
              local_b0 = ((int)((local_8c >> 0x10 & 0xffffU) * (uVar4 >> 8 & 0xff)) >> 8) +
                         (local_9c >> 0x10);
              if (0xff < (ushort)local_b0) {
                local_b0 = 0xff;
              }
              local_34 = ((int)((local_98 >> 0x10 & 0xffffU) * (uVar4 & 0xff)) >> 8) +
                         (local_94 >> 0x10);
              if (0xff < (ushort)local_34) {
                local_34 = 0xff;
              }
              iVar31 = (int)sVar3;
              iVar34 = 0x100 - iVar31;
              *puVar36 = (((uVar7 >> 0x10) * iVar31 + (uVar27 & 0xffff) * iVar34 >> 8 & 0xffff) << 8
                         | (uVar7 >> 8 & 0xff) * iVar31 + (local_b0 & 0xffff) * iVar34 >> 8 & 0xffff
                         ) << 8 | (uVar7 & 0xff) * iVar31 + (local_34 & 0xffff) * iVar34 >> 8 &
                                  0xffff;
              *puVar35 = uVar6;
            }
          }
        }
      }
    }
  }
  return;
}


