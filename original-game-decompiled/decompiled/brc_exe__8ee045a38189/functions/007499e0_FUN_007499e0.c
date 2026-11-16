
/* ==== FUN_007499e0 @ 007499e0 ==== 
 * signature: undefined __thiscall FUN_007499e0(void * this, int param_1, int param_2)
 * body: 007499e0-0074bc63
 */

void __thiscall FUN_007499e0(void *this,int param_1,int param_2)

{
  ushort *puVar1;
  uint *puVar2;
  int iVar3;
  undefined4 uVar4;
  ushort uVar5;
  uint uVar6;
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
  int iVar19;
  uint uVar20;
  uint uVar21;
  byte bVar22;
  int iVar23;
  uint uVar24;
  uint uVar25;
  int iVar26;
  int iVar27;
  int iVar28;
  uint uVar29;
  int iVar30;
  uint *puVar31;
  ushort *puVar32;
  int iVar33;
  int iVar34;
  longlong lVar35;
  int local_a0;
  uint local_9c;
  int local_98;
  int local_94;
  int local_90;
  int local_88;
  uint local_80;
  int local_7c;
  int local_78;
  uint local_68;
  uint local_64;
  uint local_60;
  uint local_54;
  uint local_4c;
  uint local_1c;
  int local_14;
  int local_10;
  
  iVar34 = *(int *)((int)this + 0x1c);
  iVar3 = *(int *)((int)this + 0x20);
  uVar25 = *(uint *)((int)this + 0x24);
  uVar4 = *(undefined4 *)((int)this + 0x28);
  lVar35 = __ftol();
  iVar17 = (int)lVar35;
  lVar35 = __ftol();
  uVar6 = (int)lVar35 - iVar17;
  if (uVar6 != 0) {
    local_88 = *(int *)(param_1 + 0x28);
    local_98 = *(int *)(param_1 + 0x2c);
    iVar30 = *(int *)(param_1 + 0x24);
    uVar21 = *(uint *)((int)this + 0x18);
    local_90 = *(int *)(param_1 + 0x34);
    local_94 = *(int *)(param_1 + 0x30);
    local_a0 = *(int *)(param_1 + 0x38);
    iVar7 = (*(int *)(param_2 + 0x24) - iVar30) / (int)uVar6;
    iVar8 = (*(int *)(param_2 + 0x28) - local_88) / (int)uVar6;
    iVar9 = (*(int *)(param_2 + 0x2c) - local_98) / (int)uVar6;
    iVar10 = (*(int *)(param_2 + 0x30) - local_94) / (int)uVar6;
    iVar11 = (*(int *)(param_2 + 0x34) - local_90) / (int)uVar6;
    iVar12 = (*(int *)(param_2 + 0x38) - local_a0) / (int)uVar6;
    local_60 = (uint)*(ushort *)((int)this + 0x2c);
    local_54 = (uint)*(ushort *)((int)this + 0x30);
    local_4c = (uint)*(ushort *)((int)this + 0x2e);
    local_64 = (uint)*(ushort *)((int)this + 0x32);
    puVar31 = (uint *)(*(int *)this + iVar17 * 4);
    local_14 = *(int *)(param_1 + 0x1c);
    local_1c = *(int *)(param_1 + 0x18);
    local_10 = *(int *)(param_1 + 0x20);
    iVar13 = (int)(*(int *)(param_2 + 0x18) - local_1c) / (int)uVar6;
    iVar14 = (*(int *)(param_2 + 0x1c) - local_14) / (int)uVar6;
    iVar33 = *(int *)(param_1 + 0x54);
    iVar15 = (*(int *)(param_2 + 0x20) - local_10) / (int)uVar6;
    iVar16 = (*(int *)(param_2 + 0x54) - iVar33) / (int)uVar6;
    puVar32 = (ushort *)(*(int *)((int)this + 0x10) + iVar17 * 2);
    puVar1 = puVar32 + uVar6;
    if (puVar32 != puVar1) {
      do {
        if ((ushort)((uint)iVar33 >> 0x10) < *puVar32) break;
        iVar33 = iVar33 + iVar16;
        local_1c = local_1c + iVar13;
        local_14 = local_14 + iVar14;
        local_10 = local_10 + iVar15;
        puVar32 = puVar32 + 1;
        uVar6 = uVar6 - 1;
        puVar31 = puVar31 + 1;
      } while (puVar32 != puVar1);
      if (puVar32 != puVar1) {
        iVar13 = iVar13 * 8;
        iVar15 = iVar15 * 8;
        puVar2 = puVar31 + (uVar6 & 0xfffffff8);
        iVar14 = iVar14 * 8;
        bVar22 = (byte)uVar4;
        local_7c = (int)local_1c / (local_10 >> 9) << 0x12;
        local_78 = local_14 / (local_10 >> 9) << 0x12;
        while( true ) {
          uVar5 = (ushort)((uint)iVar33 >> 0x10);
          if (puVar31 == puVar2) break;
          local_1c = local_1c + iVar13;
          local_14 = local_14 + iVar14;
          local_10 = local_10 + iVar15;
          iVar17 = ((int)local_1c / (local_10 >> 9)) * 0x40000;
          iVar23 = iVar17 - local_7c >> 3;
          iVar18 = (local_14 / (local_10 >> 9)) * 0x40000;
          iVar19 = iVar18 - local_78 >> 3;
          if ((uVar5 < *puVar32) &&
             (uVar29 = *(uint *)((local_7c >> 0x12 & iVar3 * 4 |
                                 (local_78 >> 0x14 & uVar25) << (bVar22 & 0x1f)) + iVar34),
             uVar29 != uVar21)) {
            uVar20 = ((int)((iVar30 >> 0x10 & 0xffffU) * (uVar29 >> 0x10)) >> 8) +
                     (local_94 >> 0x10);
            if (0xff < (ushort)uVar20) {
              uVar20 = 0xff;
            }
            uVar24 = ((int)((uVar29 >> 8 & 0xff) * (local_88 >> 0x10 & 0xffffU)) >> 8) +
                     (local_90 >> 0x10);
            if (0xff < (ushort)uVar24) {
              uVar24 = 0xff;
            }
            local_68 = ((int)((uVar29 & 0xff) * (local_98 >> 0x10 & 0xffffU)) >> 8) +
                       (local_a0 >> 0x10);
            if (0xff < (ushort)local_68) {
              local_68 = 0xff;
            }
            iVar26 = 0x100 - local_60;
            *puVar31 = (((int)((uVar20 & 0xffff) * iVar26 + local_4c * local_60) >> 8 & 0xffffU) <<
                        8 | (int)((uVar24 & 0xffff) * iVar26 + local_54 * local_60) >> 8 & 0xffffU)
                       << 8 | (int)((local_68 & 0xffff) * iVar26 + local_64 * local_60) >> 8 &
                              0xffffU;
            *puVar32 = uVar5;
          }
          uVar5 = (ushort)((uint)(iVar33 + iVar16) >> 0x10);
          if ((uVar5 < puVar32[1]) &&
             (uVar29 = *(uint *)((local_7c + iVar23 >> 0x12 & iVar3 << 2 |
                                 (local_78 + iVar19 >> 0x14 & uVar25) << (bVar22 & 0x1f)) + iVar34),
             uVar29 != uVar21)) {
            uVar20 = ((int)((iVar30 + iVar7 >> 0x10 & 0xffffU) * (uVar29 >> 0x10)) >> 8) +
                     (local_94 + iVar10 >> 0x10);
            if (0xff < (ushort)uVar20) {
              uVar20 = 0xff;
            }
            uVar24 = ((int)((uVar29 >> 8 & 0xff) * (local_88 + iVar8 >> 0x10 & 0xffffU)) >> 8) +
                     (local_90 + iVar11 >> 0x10);
            if (0xff < (ushort)uVar24) {
              uVar24 = 0xff;
            }
            local_68 = ((int)((uVar29 & 0xff) * (local_98 + iVar9 >> 0x10 & 0xffffU)) >> 8) +
                       (local_a0 + iVar12 >> 0x10);
            if (0xff < (ushort)local_68) {
              local_68 = 0xff;
            }
            iVar26 = 0x100 - local_60;
            puVar31[1] = (((int)((uVar20 & 0xffff) * iVar26 + local_4c * local_60) >> 8 & 0xffffU)
                          << 8 | (int)((uVar24 & 0xffff) * iVar26 + local_54 * local_60) >> 8 &
                                 0xffffU) << 8 |
                         (int)((local_68 & 0xffff) * iVar26 + local_64 * local_60) >> 8 & 0xffffU;
            puVar32[1] = uVar5;
          }
          iVar33 = iVar33 + iVar16 + iVar16;
          iVar30 = iVar30 + iVar7 + iVar7;
          local_88 = local_88 + iVar8 + iVar8;
          local_98 = local_98 + iVar9 + iVar9;
          local_94 = local_94 + iVar10 + iVar10;
          local_90 = local_90 + iVar11 + iVar11;
          local_a0 = local_a0 + iVar12 + iVar12;
          iVar26 = local_7c + iVar23 + iVar23;
          iVar27 = local_78 + iVar19 + iVar19;
          uVar5 = (ushort)((uint)iVar33 >> 0x10);
          if ((uVar5 < puVar32[2]) &&
             (uVar29 = *(uint *)((iVar26 >> 0x12 & iVar3 << 2 |
                                 (iVar27 >> 0x14 & uVar25) << (bVar22 & 0x1f)) + iVar34),
             uVar29 != uVar21)) {
            uVar20 = ((int)((iVar30 >> 0x10 & 0xffffU) * (uVar29 >> 0x10)) >> 8) +
                     (local_94 >> 0x10);
            if (0xff < (ushort)uVar20) {
              uVar20 = 0xff;
            }
            uVar24 = ((int)((uVar29 >> 8 & 0xff) * (local_88 >> 0x10 & 0xffffU)) >> 8) +
                     (local_90 >> 0x10);
            if (0xff < (ushort)uVar24) {
              uVar24 = 0xff;
            }
            local_68 = ((int)((uVar29 & 0xff) * (local_98 >> 0x10 & 0xffffU)) >> 8) +
                       (local_a0 >> 0x10);
            if (0xff < (ushort)local_68) {
              local_68 = 0xff;
            }
            iVar28 = 0x100 - local_60;
            puVar31[2] = (((int)((uVar20 & 0xffff) * iVar28 + local_4c * local_60) >> 8 & 0xffffU)
                          << 8 | (int)((uVar24 & 0xffff) * iVar28 + local_54 * local_60) >> 8 &
                                 0xffffU) << 8 |
                         (int)((local_68 & 0xffff) * iVar28 + local_64 * local_60) >> 8 & 0xffffU;
            puVar32[2] = uVar5;
          }
          iVar33 = iVar33 + iVar16;
          iVar30 = iVar30 + iVar7;
          local_88 = local_88 + iVar8;
          local_98 = local_98 + iVar9;
          local_94 = local_94 + iVar10;
          local_90 = local_90 + iVar11;
          local_a0 = local_a0 + iVar12;
          iVar26 = iVar26 + iVar23;
          iVar27 = iVar27 + iVar19;
          uVar5 = (ushort)((uint)iVar33 >> 0x10);
          if ((uVar5 < puVar32[3]) &&
             (uVar29 = *(uint *)((iVar26 >> 0x12 & iVar3 << 2 |
                                 (iVar27 >> 0x14 & uVar25) << (bVar22 & 0x1f)) + iVar34),
             uVar29 != uVar21)) {
            uVar20 = ((int)((iVar30 >> 0x10 & 0xffffU) * (uVar29 >> 0x10)) >> 8) +
                     (local_94 >> 0x10);
            if (0xff < (ushort)uVar20) {
              uVar20 = 0xff;
            }
            uVar24 = ((int)((uVar29 >> 8 & 0xff) * (local_88 >> 0x10 & 0xffffU)) >> 8) +
                     (local_90 >> 0x10);
            if (0xff < (ushort)uVar24) {
              uVar24 = 0xff;
            }
            local_68 = ((int)((uVar29 & 0xff) * (local_98 >> 0x10 & 0xffffU)) >> 8) +
                       (local_a0 >> 0x10);
            if (0xff < (ushort)local_68) {
              local_68 = 0xff;
            }
            iVar28 = 0x100 - local_60;
            puVar31[3] = (((int)((uVar20 & 0xffff) * iVar28 + local_4c * local_60) >> 8 & 0xffffU)
                          << 8 | (int)((uVar24 & 0xffff) * iVar28 + local_54 * local_60) >> 8 &
                                 0xffffU) << 8 |
                         (int)((local_68 & 0xffff) * iVar28 + local_64 * local_60) >> 8 & 0xffffU;
            puVar32[3] = uVar5;
          }
          iVar33 = iVar33 + iVar16;
          iVar30 = iVar30 + iVar7;
          local_88 = local_88 + iVar8;
          local_98 = local_98 + iVar9;
          local_94 = local_94 + iVar10;
          local_90 = local_90 + iVar11;
          local_a0 = local_a0 + iVar12;
          iVar26 = iVar26 + iVar23;
          iVar27 = iVar27 + iVar19;
          uVar5 = (ushort)((uint)iVar33 >> 0x10);
          if ((uVar5 < puVar32[4]) &&
             (uVar29 = *(uint *)((iVar26 >> 0x12 & iVar3 << 2 |
                                 (iVar27 >> 0x14 & uVar25) << (bVar22 & 0x1f)) + iVar34),
             uVar29 != uVar21)) {
            uVar20 = ((int)((iVar30 >> 0x10 & 0xffffU) * (uVar29 >> 0x10)) >> 8) +
                     (local_94 >> 0x10);
            if (0xff < (ushort)uVar20) {
              uVar20 = 0xff;
            }
            uVar24 = ((int)((uVar29 >> 8 & 0xff) * (local_88 >> 0x10 & 0xffffU)) >> 8) +
                     (local_90 >> 0x10);
            if (0xff < (ushort)uVar24) {
              uVar24 = 0xff;
            }
            local_68 = ((int)((uVar29 & 0xff) * (local_98 >> 0x10 & 0xffffU)) >> 8) +
                       (local_a0 >> 0x10);
            if (0xff < (ushort)local_68) {
              local_68 = 0xff;
            }
            iVar28 = 0x100 - local_60;
            puVar31[4] = (((int)((uVar20 & 0xffff) * iVar28 + local_4c * local_60) >> 8 & 0xffffU)
                          << 8 | (int)((uVar24 & 0xffff) * iVar28 + local_54 * local_60) >> 8 &
                                 0xffffU) << 8 |
                         (int)((local_68 & 0xffff) * iVar28 + local_64 * local_60) >> 8 & 0xffffU;
            puVar32[4] = uVar5;
          }
          iVar33 = iVar33 + iVar16;
          iVar30 = iVar30 + iVar7;
          local_88 = local_88 + iVar8;
          local_98 = local_98 + iVar9;
          local_94 = local_94 + iVar10;
          local_90 = local_90 + iVar11;
          local_a0 = local_a0 + iVar12;
          iVar26 = iVar26 + iVar23;
          iVar27 = iVar27 + iVar19;
          uVar5 = (ushort)((uint)iVar33 >> 0x10);
          if ((uVar5 < puVar32[5]) &&
             (uVar29 = *(uint *)((iVar26 >> 0x12 & iVar3 << 2 |
                                 (iVar27 >> 0x14 & uVar25) << (bVar22 & 0x1f)) + iVar34),
             uVar29 != uVar21)) {
            uVar20 = ((int)((iVar30 >> 0x10 & 0xffffU) * (uVar29 >> 0x10)) >> 8) +
                     (local_94 >> 0x10);
            if (0xff < (ushort)uVar20) {
              uVar20 = 0xff;
            }
            uVar24 = ((int)((uVar29 >> 8 & 0xff) * (local_88 >> 0x10 & 0xffffU)) >> 8) +
                     (local_90 >> 0x10);
            if (0xff < (ushort)uVar24) {
              uVar24 = 0xff;
            }
            local_68 = ((int)((uVar29 & 0xff) * (local_98 >> 0x10 & 0xffffU)) >> 8) +
                       (local_a0 >> 0x10);
            if (0xff < (ushort)local_68) {
              local_68 = 0xff;
            }
            iVar28 = 0x100 - local_60;
            puVar31[5] = (((int)((uVar20 & 0xffff) * iVar28 + local_4c * local_60) >> 8 & 0xffffU)
                          << 8 | (int)((uVar24 & 0xffff) * iVar28 + local_54 * local_60) >> 8 &
                                 0xffffU) << 8 |
                         (int)((local_68 & 0xffff) * iVar28 + local_64 * local_60) >> 8 & 0xffffU;
            puVar32[5] = uVar5;
          }
          iVar33 = iVar33 + iVar16;
          iVar30 = iVar30 + iVar7;
          local_88 = local_88 + iVar8;
          local_98 = local_98 + iVar9;
          local_94 = local_94 + iVar10;
          local_90 = local_90 + iVar11;
          local_a0 = local_a0 + iVar12;
          iVar26 = iVar26 + iVar23;
          iVar27 = iVar27 + iVar19;
          uVar5 = (ushort)((uint)iVar33 >> 0x10);
          if ((uVar5 < puVar32[6]) &&
             (uVar29 = *(uint *)((iVar26 >> 0x12 & iVar3 << 2 |
                                 (iVar27 >> 0x14 & uVar25) << (bVar22 & 0x1f)) + iVar34),
             uVar29 != uVar21)) {
            uVar20 = ((int)((iVar30 >> 0x10 & 0xffffU) * (uVar29 >> 0x10)) >> 8) +
                     (local_94 >> 0x10);
            if (0xff < (ushort)uVar20) {
              uVar20 = 0xff;
            }
            uVar24 = ((int)((uVar29 >> 8 & 0xff) * (local_88 >> 0x10 & 0xffffU)) >> 8) +
                     (local_90 >> 0x10);
            if (0xff < (ushort)uVar24) {
              uVar24 = 0xff;
            }
            local_68 = ((int)((uVar29 & 0xff) * (local_98 >> 0x10 & 0xffffU)) >> 8) +
                       (local_a0 >> 0x10);
            if (0xff < (ushort)local_68) {
              local_68 = 0xff;
            }
            iVar28 = 0x100 - local_60;
            puVar31[6] = (((int)((uVar20 & 0xffff) * iVar28 + local_4c * local_60) >> 8 & 0xffffU)
                          << 8 | (int)((uVar24 & 0xffff) * iVar28 + local_54 * local_60) >> 8 &
                                 0xffffU) << 8 |
                         (int)((local_68 & 0xffff) * iVar28 + local_64 * local_60) >> 8 & 0xffffU;
            puVar32[6] = uVar5;
          }
          iVar33 = iVar33 + iVar16;
          iVar30 = iVar30 + iVar7;
          local_88 = local_88 + iVar8;
          local_98 = local_98 + iVar9;
          local_94 = local_94 + iVar10;
          local_90 = local_90 + iVar11;
          local_a0 = local_a0 + iVar12;
          uVar5 = (ushort)((uint)iVar33 >> 0x10);
          if ((uVar5 < puVar32[7]) &&
             (uVar29 = *(uint *)((iVar26 + iVar23 >> 0x12 & iVar3 << 2 |
                                 (iVar27 + iVar19 >> 0x14 & uVar25) << (bVar22 & 0x1f)) + iVar34),
             uVar29 != uVar21)) {
            uVar20 = ((int)((iVar30 >> 0x10 & 0xffffU) * (uVar29 >> 0x10)) >> 8) +
                     (local_94 >> 0x10);
            if (0xff < (ushort)uVar20) {
              uVar20 = 0xff;
            }
            uVar24 = ((int)((uVar29 >> 8 & 0xff) * (local_88 >> 0x10 & 0xffffU)) >> 8) +
                     (local_90 >> 0x10);
            if (0xff < (ushort)uVar24) {
              uVar24 = 0xff;
            }
            uVar29 = ((int)((uVar29 & 0xff) * (local_98 >> 0x10 & 0xffffU)) >> 8) +
                     (local_a0 >> 0x10);
            if (0xff < (ushort)uVar29) {
              uVar29 = 0xff;
            }
            iVar19 = 0x100 - local_60;
            puVar31[7] = (((int)((uVar20 & 0xffff) * iVar19 + local_4c * local_60) >> 8 & 0xffffU)
                          << 8 | (int)((uVar24 & 0xffff) * iVar19 + local_54 * local_60) >> 8 &
                                 0xffffU) << 8 |
                         (int)((uVar29 & 0xffff) * iVar19 + local_64 * local_60) >> 8 & 0xffffU;
            puVar32[7] = uVar5;
          }
          iVar33 = iVar33 + iVar16;
          iVar30 = iVar30 + iVar7;
          local_88 = local_88 + iVar8;
          puVar31 = puVar31 + 8;
          local_98 = local_98 + iVar9;
          local_94 = local_94 + iVar10;
          puVar32 = puVar32 + 8;
          local_90 = local_90 + iVar11;
          local_a0 = local_a0 + iVar12;
          local_7c = iVar17;
          local_78 = iVar18;
        }
        uVar6 = uVar6 & 7;
        if (uVar6 != 0) {
          iVar15 = (int)(local_10 + (iVar15 >> 3) * uVar6) >> 9;
          iVar17 = (((int)((iVar13 >> 3) * uVar6 + local_1c) / iVar15) * 0x40000 - local_7c) /
                   (int)uVar6;
          iVar14 = (((int)((iVar14 >> 3) * uVar6 + local_14) / iVar15) * 0x40000 - local_78) /
                   (int)uVar6;
          switch(uVar6) {
          case 7:
            if ((uVar5 < *puVar32) &&
               (uVar6 = *(uint *)((local_7c >> 0x12 & iVar3 * 4 |
                                  (local_78 >> 0x14 & uVar25) << (bVar22 & 0x1f)) + iVar34),
               uVar6 != uVar21)) {
              uVar29 = ((int)((iVar30 >> 0x10 & 0xffffU) * (uVar6 >> 0x10)) >> 8) +
                       (local_94 >> 0x10);
              if (0xff < (ushort)uVar29) {
                uVar29 = 0xff;
              }
              local_1c = ((int)((uVar6 >> 8 & 0xff) * (local_88 >> 0x10 & 0xffffU)) >> 8) +
                         (local_90 >> 0x10);
              if (0xff < (ushort)local_1c) {
                local_1c = 0xff;
              }
              local_80 = ((int)((uVar6 & 0xff) * (local_98 >> 0x10 & 0xffffU)) >> 8) +
                         (local_a0 >> 0x10);
              if (0xff < (ushort)local_80) {
                local_80 = 0xff;
              }
              iVar13 = 0x100 - local_60;
              *puVar31 = (((int)((uVar29 & 0xffff) * iVar13 + local_4c * local_60) >> 8 & 0xffffU)
                          << 8 | (int)((local_1c & 0xffff) * iVar13 + local_54 * local_60) >> 8 &
                                 0xffffU) << 8 |
                         (int)((local_80 & 0xffff) * iVar13 + local_64 * local_60) >> 8 & 0xffffU;
              *puVar32 = uVar5;
            }
            iVar33 = iVar33 + iVar16;
            iVar30 = iVar30 + iVar7;
            local_88 = local_88 + iVar8;
            puVar32 = puVar32 + 1;
            local_98 = local_98 + iVar9;
            local_94 = local_94 + iVar10;
            local_90 = local_90 + iVar11;
            local_a0 = local_a0 + iVar12;
            local_7c = iVar17 + local_7c;
            local_78 = iVar14 + local_78;
            puVar31 = puVar31 + 1;
          case 6:
            uVar5 = (ushort)((uint)iVar33 >> 0x10);
            if ((uVar5 < *puVar32) &&
               (uVar6 = *(uint *)((local_7c >> 0x12 & iVar3 * 4 |
                                  (local_78 >> 0x14 & uVar25) << (bVar22 & 0x1f)) + iVar34),
               uVar6 != uVar21)) {
              uVar29 = ((int)((iVar30 >> 0x10 & 0xffffU) * (uVar6 >> 0x10)) >> 8) +
                       (local_94 >> 0x10);
              if (0xff < (ushort)uVar29) {
                uVar29 = 0xff;
              }
              local_9c = ((int)((uVar6 >> 8 & 0xff) * (local_88 >> 0x10 & 0xffffU)) >> 8) +
                         (local_90 >> 0x10);
              if (0xff < (ushort)local_9c) {
                local_9c = 0xff;
              }
              local_80 = ((int)((uVar6 & 0xff) * (local_98 >> 0x10 & 0xffffU)) >> 8) +
                         (local_a0 >> 0x10);
              if (0xff < (ushort)local_80) {
                local_80 = 0xff;
              }
              iVar13 = 0x100 - local_60;
              *puVar31 = (((int)((uVar29 & 0xffff) * iVar13 + local_4c * local_60) >> 8 & 0xffffU)
                          << 8 | (int)((local_9c & 0xffff) * iVar13 + local_54 * local_60) >> 8 &
                                 0xffffU) << 8 |
                         (int)((local_80 & 0xffff) * iVar13 + local_64 * local_60) >> 8 & 0xffffU;
              *puVar32 = uVar5;
            }
            iVar33 = iVar33 + iVar16;
            iVar30 = iVar30 + iVar7;
            local_88 = local_88 + iVar8;
            puVar32 = puVar32 + 1;
            local_98 = local_98 + iVar9;
            local_94 = local_94 + iVar10;
            local_90 = local_90 + iVar11;
            local_a0 = local_a0 + iVar12;
            local_7c = local_7c + iVar17;
            local_78 = local_78 + iVar14;
            puVar31 = puVar31 + 1;
          case 5:
            uVar5 = (ushort)((uint)iVar33 >> 0x10);
            if ((uVar5 < *puVar32) &&
               (uVar6 = *(uint *)((local_7c >> 0x12 & iVar3 * 4 |
                                  (local_78 >> 0x14 & uVar25) << (bVar22 & 0x1f)) + iVar34),
               uVar6 != uVar21)) {
              uVar29 = ((int)((iVar30 >> 0x10 & 0xffffU) * (uVar6 >> 0x10)) >> 8) +
                       (local_94 >> 0x10);
              if (0xff < (ushort)uVar29) {
                uVar29 = 0xff;
              }
              local_9c = ((int)((uVar6 >> 8 & 0xff) * (local_88 >> 0x10 & 0xffffU)) >> 8) +
                         (local_90 >> 0x10);
              if (0xff < (ushort)local_9c) {
                local_9c = 0xff;
              }
              local_80 = ((int)((uVar6 & 0xff) * (local_98 >> 0x10 & 0xffffU)) >> 8) +
                         (local_a0 >> 0x10);
              if (0xff < (ushort)local_80) {
                local_80 = 0xff;
              }
              iVar13 = 0x100 - local_60;
              *puVar31 = (((int)((uVar29 & 0xffff) * iVar13 + local_4c * local_60) >> 8 & 0xffffU)
                          << 8 | (int)((local_9c & 0xffff) * iVar13 + local_54 * local_60) >> 8 &
                                 0xffffU) << 8 |
                         (int)((local_80 & 0xffff) * iVar13 + local_64 * local_60) >> 8 & 0xffffU;
              *puVar32 = uVar5;
            }
            iVar33 = iVar33 + iVar16;
            iVar30 = iVar30 + iVar7;
            local_88 = local_88 + iVar8;
            puVar32 = puVar32 + 1;
            local_98 = local_98 + iVar9;
            local_94 = local_94 + iVar10;
            local_90 = local_90 + iVar11;
            local_a0 = local_a0 + iVar12;
            local_7c = local_7c + iVar17;
            local_78 = local_78 + iVar14;
            puVar31 = puVar31 + 1;
          case 4:
            uVar5 = (ushort)((uint)iVar33 >> 0x10);
            if ((uVar5 < *puVar32) &&
               (uVar6 = *(uint *)((local_7c >> 0x12 & iVar3 * 4 |
                                  (local_78 >> 0x14 & uVar25) << (bVar22 & 0x1f)) + iVar34),
               uVar6 != uVar21)) {
              uVar29 = ((int)((iVar30 >> 0x10 & 0xffffU) * (uVar6 >> 0x10)) >> 8) +
                       (local_94 >> 0x10);
              if (0xff < (ushort)uVar29) {
                uVar29 = 0xff;
              }
              local_9c = ((int)((uVar6 >> 8 & 0xff) * (local_88 >> 0x10 & 0xffffU)) >> 8) +
                         (local_90 >> 0x10);
              if (0xff < (ushort)local_9c) {
                local_9c = 0xff;
              }
              local_80 = ((int)((uVar6 & 0xff) * (local_98 >> 0x10 & 0xffffU)) >> 8) +
                         (local_a0 >> 0x10);
              if (0xff < (ushort)local_80) {
                local_80 = 0xff;
              }
              iVar13 = 0x100 - local_60;
              *puVar31 = (((int)((uVar29 & 0xffff) * iVar13 + local_4c * local_60) >> 8 & 0xffffU)
                          << 8 | (int)((local_9c & 0xffff) * iVar13 + local_54 * local_60) >> 8 &
                                 0xffffU) << 8 |
                         (int)((local_80 & 0xffff) * iVar13 + local_64 * local_60) >> 8 & 0xffffU;
              *puVar32 = uVar5;
            }
            iVar33 = iVar33 + iVar16;
            iVar30 = iVar30 + iVar7;
            local_88 = local_88 + iVar8;
            puVar32 = puVar32 + 1;
            local_98 = local_98 + iVar9;
            local_94 = local_94 + iVar10;
            local_90 = local_90 + iVar11;
            local_a0 = local_a0 + iVar12;
            local_7c = local_7c + iVar17;
            local_78 = local_78 + iVar14;
            puVar31 = puVar31 + 1;
          case 3:
            uVar5 = (ushort)((uint)iVar33 >> 0x10);
            if ((uVar5 < *puVar32) &&
               (uVar6 = *(uint *)((local_7c >> 0x12 & iVar3 * 4 |
                                  (local_78 >> 0x14 & uVar25) << (bVar22 & 0x1f)) + iVar34),
               uVar6 != uVar21)) {
              uVar29 = ((int)((iVar30 >> 0x10 & 0xffffU) * (uVar6 >> 0x10)) >> 8) +
                       (local_94 >> 0x10);
              if (0xff < (ushort)uVar29) {
                uVar29 = 0xff;
              }
              local_9c = ((int)((uVar6 >> 8 & 0xff) * (local_88 >> 0x10 & 0xffffU)) >> 8) +
                         (local_90 >> 0x10);
              if (0xff < (ushort)local_9c) {
                local_9c = 0xff;
              }
              local_80 = ((int)((uVar6 & 0xff) * (local_98 >> 0x10 & 0xffffU)) >> 8) +
                         (local_a0 >> 0x10);
              if (0xff < (ushort)local_80) {
                local_80 = 0xff;
              }
              iVar13 = 0x100 - local_60;
              *puVar31 = (((int)((uVar29 & 0xffff) * iVar13 + local_4c * local_60) >> 8 & 0xffffU)
                          << 8 | (int)((local_9c & 0xffff) * iVar13 + local_54 * local_60) >> 8 &
                                 0xffffU) << 8 |
                         (int)((local_80 & 0xffff) * iVar13 + local_64 * local_60) >> 8 & 0xffffU;
              *puVar32 = uVar5;
            }
            iVar33 = iVar33 + iVar16;
            iVar30 = iVar30 + iVar7;
            local_88 = local_88 + iVar8;
            puVar32 = puVar32 + 1;
            local_98 = local_98 + iVar9;
            local_94 = local_94 + iVar10;
            local_90 = local_90 + iVar11;
            local_a0 = local_a0 + iVar12;
            local_7c = local_7c + iVar17;
            local_78 = local_78 + iVar14;
            puVar31 = puVar31 + 1;
          case 2:
            uVar5 = (ushort)((uint)iVar33 >> 0x10);
            if ((uVar5 < *puVar32) &&
               (uVar6 = *(uint *)((local_7c >> 0x12 & iVar3 * 4 |
                                  (local_78 >> 0x14 & uVar25) << (bVar22 & 0x1f)) + iVar34),
               uVar6 != uVar21)) {
              uVar29 = ((int)((iVar30 >> 0x10 & 0xffffU) * (uVar6 >> 0x10)) >> 8) +
                       (local_94 >> 0x10);
              if (0xff < (ushort)uVar29) {
                uVar29 = 0xff;
              }
              local_9c = ((int)((uVar6 >> 8 & 0xff) * (local_88 >> 0x10 & 0xffffU)) >> 8) +
                         (local_90 >> 0x10);
              if (0xff < (ushort)local_9c) {
                local_9c = 0xff;
              }
              local_80 = ((int)((uVar6 & 0xff) * (local_98 >> 0x10 & 0xffffU)) >> 8) +
                         (local_a0 >> 0x10);
              if (0xff < (ushort)local_80) {
                local_80 = 0xff;
              }
              iVar13 = 0x100 - local_60;
              *puVar31 = (((int)((uVar29 & 0xffff) * iVar13 + local_4c * local_60) >> 8 & 0xffffU)
                          << 8 | (int)((local_9c & 0xffff) * iVar13 + local_54 * local_60) >> 8 &
                                 0xffffU) << 8 |
                         (int)((local_80 & 0xffff) * iVar13 + local_64 * local_60) >> 8 & 0xffffU;
              *puVar32 = uVar5;
            }
            iVar33 = iVar33 + iVar16;
            iVar30 = iVar30 + iVar7;
            local_88 = local_88 + iVar8;
            puVar32 = puVar32 + 1;
            local_98 = local_98 + iVar9;
            local_94 = local_94 + iVar10;
            local_90 = local_90 + iVar11;
            local_a0 = local_a0 + iVar12;
            local_7c = local_7c + iVar17;
            local_78 = local_78 + iVar14;
            puVar31 = puVar31 + 1;
          case 1:
            uVar5 = (ushort)((uint)iVar33 >> 0x10);
            if ((uVar5 < *puVar32) &&
               (uVar25 = *(uint *)((local_7c >> 0x12 & iVar3 * 4 |
                                   (local_78 >> 0x14 & uVar25) << (bVar22 & 0x1f)) + iVar34),
               uVar25 != uVar21)) {
              uVar6 = ((int)((iVar30 >> 0x10 & 0xffffU) * (uVar25 >> 0x10)) >> 8) +
                      (local_94 >> 0x10);
              if (0xff < (ushort)uVar6) {
                uVar6 = 0xff;
              }
              uVar21 = ((int)((uVar25 >> 8 & 0xff) * (local_88 >> 0x10 & 0xffffU)) >> 8) +
                       (local_90 >> 0x10);
              if (0xff < (ushort)uVar21) {
                uVar21 = 0xff;
              }
              uVar25 = ((int)((uVar25 & 0xff) * (local_98 >> 0x10 & 0xffffU)) >> 8) +
                       (local_a0 >> 0x10);
              if (0xff < (ushort)uVar25) {
                uVar25 = 0xff;
              }
              iVar34 = 0x100 - local_60;
              *puVar31 = (((int)((uVar6 & 0xffff) * iVar34 + local_4c * local_60) >> 8 & 0xffffU) <<
                          8 | (int)((uVar21 & 0xffff) * iVar34 + local_54 * local_60) >> 8 & 0xffffU
                         ) << 8 | (int)((uVar25 & 0xffff) * iVar34 + local_64 * local_60) >> 8 &
                                  0xffffU;
              *puVar32 = uVar5;
            }
          }
        }
      }
    }
  }
  return;
}


