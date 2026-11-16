
/* ==== FUN_0073fc50 @ 0073fc50 ==== 
 * signature: undefined __thiscall FUN_0073fc50(void * this, int param_1, int param_2)
 * body: 0073fc50-007416c3
 */

void __thiscall FUN_0073fc50(void *this,int param_1,int param_2)

{
  ushort *puVar1;
  uint *puVar2;
  int iVar3;
  int iVar4;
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
  uint uVar22;
  byte bVar23;
  int iVar24;
  uint uVar25;
  int iVar26;
  int iVar27;
  int iVar28;
  int iVar29;
  uint uVar30;
  int iVar31;
  ushort *puVar32;
  longlong lVar33;
  uint local_88;
  int local_84;
  int local_80;
  int local_7c;
  int local_78;
  int local_70;
  uint *local_6c;
  int local_68;
  int local_1c;
  int local_14;
  int local_10;
  
  iVar3 = *(int *)((int)this + 0x1c);
  iVar4 = *(int *)((int)this + 0x20);
  uVar22 = *(uint *)((int)this + 0x24);
  uVar5 = *(undefined4 *)((int)this + 0x28);
  lVar33 = __ftol();
  iVar18 = (int)lVar33;
  lVar33 = __ftol();
  uVar7 = (int)lVar33 - iVar18;
  if (uVar7 != 0) {
    local_78 = *(int *)(param_1 + 0x2c);
    iVar28 = *(int *)(param_1 + 0x24);
    uVar30 = *(uint *)((int)this + 0x18);
    local_7c = *(int *)(param_1 + 0x30);
    local_80 = *(int *)(param_1 + 0x38);
    local_84 = *(int *)(param_1 + 0x34);
    iVar29 = *(int *)(param_1 + 0x28);
    iVar8 = (*(int *)(param_2 + 0x24) - iVar28) / (int)uVar7;
    iVar9 = (*(int *)(param_2 + 0x28) - iVar29) / (int)uVar7;
    iVar10 = (*(int *)(param_2 + 0x2c) - local_78) / (int)uVar7;
    iVar11 = (*(int *)(param_2 + 0x30) - local_7c) / (int)uVar7;
    iVar12 = (*(int *)(param_2 + 0x34) - local_84) / (int)uVar7;
    iVar13 = (*(int *)(param_2 + 0x38) - local_80) / (int)uVar7;
    local_6c = (uint *)(*(int *)this + iVar18 * 4);
    local_10 = *(int *)(param_1 + 0x18);
    local_1c = *(int *)(param_1 + 0x1c);
    local_14 = *(int *)(param_1 + 0x20);
    iVar14 = (*(int *)(param_2 + 0x18) - local_10) / (int)uVar7;
    iVar31 = *(int *)(param_1 + 0x54);
    iVar15 = (*(int *)(param_2 + 0x1c) - local_1c) / (int)uVar7;
    iVar16 = (*(int *)(param_2 + 0x20) - local_14) / (int)uVar7;
    iVar17 = (*(int *)(param_2 + 0x54) - iVar31) / (int)uVar7;
    puVar32 = (ushort *)(*(int *)((int)this + 0x10) + iVar18 * 2);
    puVar1 = puVar32 + uVar7;
    if (puVar32 != puVar1) {
      do {
        if ((ushort)((uint)iVar31 >> 0x10) < *puVar32) break;
        iVar31 = iVar31 + iVar17;
        local_10 = local_10 + iVar14;
        local_1c = local_1c + iVar15;
        local_14 = local_14 + iVar16;
        local_6c = local_6c + 1;
        puVar32 = puVar32 + 1;
        uVar7 = uVar7 - 1;
      } while (puVar32 != puVar1);
      if (puVar32 != puVar1) {
        iVar14 = iVar14 * 8;
        iVar15 = iVar15 * 8;
        iVar16 = iVar16 * 8;
        puVar2 = local_6c + (uVar7 & 0xfffffff8);
        bVar23 = (byte)uVar5;
        local_70 = local_10 / (local_14 >> 9) << 0x12;
        local_68 = local_1c / (local_14 >> 9) << 0x12;
        while( true ) {
          uVar6 = (ushort)((uint)iVar31 >> 0x10);
          if (local_6c == puVar2) break;
          local_10 = local_10 + iVar14;
          local_1c = local_1c + iVar15;
          local_14 = local_14 + iVar16;
          iVar18 = (local_10 / (local_14 >> 9)) * 0x40000;
          iVar24 = iVar18 - local_70 >> 3;
          iVar19 = (local_1c / (local_14 >> 9)) * 0x40000;
          iVar20 = iVar19 - local_68 >> 3;
          if ((uVar6 < *puVar32) &&
             (uVar25 = *(uint *)((local_70 >> 0x12 & iVar4 * 4 |
                                 (local_68 >> 0x14 & uVar22) << (bVar23 & 0x1f)) + iVar3),
             uVar25 != uVar30)) {
            uVar21 = ((int)((iVar28 >> 0x10 & 0xffffU) * (uVar25 >> 0x10)) >> 8) +
                     (local_7c >> 0x10);
            if (0xff < (ushort)uVar21) {
              uVar21 = 0xff;
            }
            local_88 = ((int)((iVar29 >> 0x10 & 0xffffU) * (uVar25 >> 8 & 0xff)) >> 8) +
                       (local_84 >> 0x10);
            if (0xff < (ushort)local_88) {
              local_88 = 0xff;
            }
            uVar25 = ((int)((local_78 >> 0x10 & 0xffffU) * (uVar25 & 0xff)) >> 8) +
                     (local_80 >> 0x10);
            if (0xff < (ushort)uVar25) {
              uVar25 = 0xff;
            }
            *local_6c = ((uVar21 & 0xffff) << 8 | local_88 & 0xffff) << 8 | uVar25 & 0xffff;
            *puVar32 = uVar6;
          }
          uVar6 = (ushort)((uint)(iVar31 + iVar17) >> 0x10);
          if ((uVar6 < puVar32[1]) &&
             (uVar25 = *(uint *)((local_70 + iVar24 >> 0x12 & iVar4 << 2 |
                                 (local_68 + iVar20 >> 0x14 & uVar22) << (bVar23 & 0x1f)) + iVar3),
             uVar25 != uVar30)) {
            uVar21 = ((int)((iVar28 + iVar8 >> 0x10 & 0xffffU) * (uVar25 >> 0x10)) >> 8) +
                     (local_7c + iVar11 >> 0x10);
            if (0xff < (ushort)uVar21) {
              uVar21 = 0xff;
            }
            local_88 = ((int)((iVar29 + iVar9 >> 0x10 & 0xffffU) * (uVar25 >> 8 & 0xff)) >> 8) +
                       (local_84 + iVar12 >> 0x10);
            if (0xff < (ushort)local_88) {
              local_88 = 0xff;
            }
            uVar25 = ((int)((local_78 + iVar10 >> 0x10 & 0xffffU) * (uVar25 & 0xff)) >> 8) +
                     (local_80 + iVar13 >> 0x10);
            if (0xff < (ushort)uVar25) {
              uVar25 = 0xff;
            }
            local_6c[1] = ((uVar21 & 0xffff) << 8 | local_88 & 0xffff) << 8 | uVar25 & 0xffff;
            puVar32[1] = uVar6;
          }
          iVar31 = iVar31 + iVar17 + iVar17;
          iVar28 = iVar28 + iVar8 + iVar8;
          iVar29 = iVar29 + iVar9 + iVar9;
          local_78 = local_78 + iVar10 + iVar10;
          local_7c = local_7c + iVar11 + iVar11;
          local_84 = local_84 + iVar12 + iVar12;
          local_80 = local_80 + iVar13 + iVar13;
          iVar26 = local_70 + iVar24 + iVar24;
          iVar27 = local_68 + iVar20 + iVar20;
          uVar6 = (ushort)((uint)iVar31 >> 0x10);
          if ((uVar6 < puVar32[2]) &&
             (uVar25 = *(uint *)((iVar26 >> 0x12 & iVar4 << 2 |
                                 (iVar27 >> 0x14 & uVar22) << (bVar23 & 0x1f)) + iVar3),
             uVar25 != uVar30)) {
            uVar21 = ((int)((iVar28 >> 0x10 & 0xffffU) * (uVar25 >> 0x10)) >> 8) +
                     (local_7c >> 0x10);
            if (0xff < (ushort)uVar21) {
              uVar21 = 0xff;
            }
            local_88 = ((int)((iVar29 >> 0x10 & 0xffffU) * (uVar25 >> 8 & 0xff)) >> 8) +
                       (local_84 >> 0x10);
            if (0xff < (ushort)local_88) {
              local_88 = 0xff;
            }
            uVar25 = ((int)((local_78 >> 0x10 & 0xffffU) * (uVar25 & 0xff)) >> 8) +
                     (local_80 >> 0x10);
            if (0xff < (ushort)uVar25) {
              uVar25 = 0xff;
            }
            local_6c[2] = ((uVar21 & 0xffff) << 8 | local_88 & 0xffff) << 8 | uVar25 & 0xffff;
            puVar32[2] = uVar6;
          }
          iVar31 = iVar31 + iVar17;
          iVar28 = iVar28 + iVar8;
          iVar29 = iVar29 + iVar9;
          local_78 = local_78 + iVar10;
          local_7c = local_7c + iVar11;
          local_84 = local_84 + iVar12;
          local_80 = local_80 + iVar13;
          iVar26 = iVar26 + iVar24;
          iVar27 = iVar27 + iVar20;
          uVar6 = (ushort)((uint)iVar31 >> 0x10);
          if ((uVar6 < puVar32[3]) &&
             (uVar25 = *(uint *)((iVar26 >> 0x12 & iVar4 << 2 |
                                 (iVar27 >> 0x14 & uVar22) << (bVar23 & 0x1f)) + iVar3),
             uVar25 != uVar30)) {
            uVar21 = ((int)((iVar28 >> 0x10 & 0xffffU) * (uVar25 >> 0x10)) >> 8) +
                     (local_7c >> 0x10);
            if (0xff < (ushort)uVar21) {
              uVar21 = 0xff;
            }
            local_88 = ((int)((iVar29 >> 0x10 & 0xffffU) * (uVar25 >> 8 & 0xff)) >> 8) +
                       (local_84 >> 0x10);
            if (0xff < (ushort)local_88) {
              local_88 = 0xff;
            }
            uVar25 = ((int)((local_78 >> 0x10 & 0xffffU) * (uVar25 & 0xff)) >> 8) +
                     (local_80 >> 0x10);
            if (0xff < (ushort)uVar25) {
              uVar25 = 0xff;
            }
            local_6c[3] = ((uVar21 & 0xffff) << 8 | local_88 & 0xffff) << 8 | uVar25 & 0xffff;
            puVar32[3] = uVar6;
          }
          iVar31 = iVar31 + iVar17;
          iVar28 = iVar28 + iVar8;
          iVar29 = iVar29 + iVar9;
          local_78 = local_78 + iVar10;
          local_7c = local_7c + iVar11;
          local_84 = local_84 + iVar12;
          local_80 = local_80 + iVar13;
          iVar26 = iVar26 + iVar24;
          iVar27 = iVar27 + iVar20;
          uVar6 = (ushort)((uint)iVar31 >> 0x10);
          if ((uVar6 < puVar32[4]) &&
             (uVar25 = *(uint *)((iVar26 >> 0x12 & iVar4 << 2 |
                                 (iVar27 >> 0x14 & uVar22) << (bVar23 & 0x1f)) + iVar3),
             uVar25 != uVar30)) {
            uVar21 = ((int)((iVar28 >> 0x10 & 0xffffU) * (uVar25 >> 0x10)) >> 8) +
                     (local_7c >> 0x10);
            if (0xff < (ushort)uVar21) {
              uVar21 = 0xff;
            }
            local_88 = ((int)((iVar29 >> 0x10 & 0xffffU) * (uVar25 >> 8 & 0xff)) >> 8) +
                       (local_84 >> 0x10);
            if (0xff < (ushort)local_88) {
              local_88 = 0xff;
            }
            uVar25 = ((int)((local_78 >> 0x10 & 0xffffU) * (uVar25 & 0xff)) >> 8) +
                     (local_80 >> 0x10);
            if (0xff < (ushort)uVar25) {
              uVar25 = 0xff;
            }
            local_6c[4] = ((uVar21 & 0xffff) << 8 | local_88 & 0xffff) << 8 | uVar25 & 0xffff;
            puVar32[4] = uVar6;
          }
          iVar31 = iVar31 + iVar17;
          iVar28 = iVar28 + iVar8;
          iVar29 = iVar29 + iVar9;
          local_78 = local_78 + iVar10;
          local_7c = local_7c + iVar11;
          local_84 = local_84 + iVar12;
          local_80 = local_80 + iVar13;
          iVar26 = iVar26 + iVar24;
          iVar27 = iVar27 + iVar20;
          uVar6 = (ushort)((uint)iVar31 >> 0x10);
          if ((uVar6 < puVar32[5]) &&
             (uVar25 = *(uint *)((iVar26 >> 0x12 & iVar4 << 2 |
                                 (iVar27 >> 0x14 & uVar22) << (bVar23 & 0x1f)) + iVar3),
             uVar25 != uVar30)) {
            uVar21 = ((int)((iVar28 >> 0x10 & 0xffffU) * (uVar25 >> 0x10)) >> 8) +
                     (local_7c >> 0x10);
            if (0xff < (ushort)uVar21) {
              uVar21 = 0xff;
            }
            local_88 = ((int)((iVar29 >> 0x10 & 0xffffU) * (uVar25 >> 8 & 0xff)) >> 8) +
                       (local_84 >> 0x10);
            if (0xff < (ushort)local_88) {
              local_88 = 0xff;
            }
            uVar25 = ((int)((local_78 >> 0x10 & 0xffffU) * (uVar25 & 0xff)) >> 8) +
                     (local_80 >> 0x10);
            if (0xff < (ushort)uVar25) {
              uVar25 = 0xff;
            }
            local_6c[5] = ((uVar21 & 0xffff) << 8 | local_88 & 0xffff) << 8 | uVar25 & 0xffff;
            puVar32[5] = uVar6;
          }
          iVar31 = iVar31 + iVar17;
          iVar28 = iVar28 + iVar8;
          iVar29 = iVar29 + iVar9;
          local_78 = local_78 + iVar10;
          local_7c = local_7c + iVar11;
          local_84 = local_84 + iVar12;
          local_80 = local_80 + iVar13;
          iVar26 = iVar26 + iVar24;
          iVar27 = iVar27 + iVar20;
          uVar6 = (ushort)((uint)iVar31 >> 0x10);
          if ((uVar6 < puVar32[6]) &&
             (uVar25 = *(uint *)((iVar26 >> 0x12 & iVar4 << 2 |
                                 (iVar27 >> 0x14 & uVar22) << (bVar23 & 0x1f)) + iVar3),
             uVar25 != uVar30)) {
            uVar21 = ((int)((iVar28 >> 0x10 & 0xffffU) * (uVar25 >> 0x10)) >> 8) +
                     (local_7c >> 0x10);
            if (0xff < (ushort)uVar21) {
              uVar21 = 0xff;
            }
            local_88 = ((int)((iVar29 >> 0x10 & 0xffffU) * (uVar25 >> 8 & 0xff)) >> 8) +
                       (local_84 >> 0x10);
            if (0xff < (ushort)local_88) {
              local_88 = 0xff;
            }
            uVar25 = ((int)((local_78 >> 0x10 & 0xffffU) * (uVar25 & 0xff)) >> 8) +
                     (local_80 >> 0x10);
            if (0xff < (ushort)uVar25) {
              uVar25 = 0xff;
            }
            local_6c[6] = ((uVar21 & 0xffff) << 8 | local_88 & 0xffff) << 8 | uVar25 & 0xffff;
            puVar32[6] = uVar6;
          }
          iVar31 = iVar31 + iVar17;
          iVar28 = iVar28 + iVar8;
          iVar29 = iVar29 + iVar9;
          local_78 = local_78 + iVar10;
          local_7c = local_7c + iVar11;
          local_84 = local_84 + iVar12;
          local_80 = local_80 + iVar13;
          uVar6 = (ushort)((uint)iVar31 >> 0x10);
          if ((uVar6 < puVar32[7]) &&
             (uVar25 = *(uint *)((iVar26 + iVar24 >> 0x12 & iVar4 << 2 |
                                 (iVar27 + iVar20 >> 0x14 & uVar22) << (bVar23 & 0x1f)) + iVar3),
             uVar25 != uVar30)) {
            uVar21 = ((int)((iVar28 >> 0x10 & 0xffffU) * (uVar25 >> 0x10)) >> 8) +
                     (local_7c >> 0x10);
            if (0xff < (ushort)uVar21) {
              uVar21 = 0xff;
            }
            local_88 = ((int)((iVar29 >> 0x10 & 0xffffU) * (uVar25 >> 8 & 0xff)) >> 8) +
                       (local_84 >> 0x10);
            if (0xff < (ushort)local_88) {
              local_88 = 0xff;
            }
            uVar25 = ((int)((local_78 >> 0x10 & 0xffffU) * (uVar25 & 0xff)) >> 8) +
                     (local_80 >> 0x10);
            if (0xff < (ushort)uVar25) {
              uVar25 = 0xff;
            }
            local_6c[7] = ((uVar21 & 0xffff) << 8 | local_88 & 0xffff) << 8 | uVar25 & 0xffff;
            puVar32[7] = uVar6;
          }
          iVar31 = iVar31 + iVar17;
          iVar28 = iVar28 + iVar8;
          iVar29 = iVar29 + iVar9;
          local_78 = local_78 + iVar10;
          puVar32 = puVar32 + 8;
          local_7c = local_7c + iVar11;
          local_84 = local_84 + iVar12;
          local_80 = local_80 + iVar13;
          local_6c = local_6c + 8;
          local_70 = iVar18;
          local_68 = iVar19;
        }
        uVar7 = uVar7 & 7;
        if (uVar7 != 0) {
          iVar16 = (int)(local_14 + (iVar16 >> 3) * uVar7) >> 9;
          iVar18 = (((int)((iVar14 >> 3) * uVar7 + local_10) / iVar16) * 0x40000 - local_70) /
                   (int)uVar7;
          iVar15 = (((int)((iVar15 >> 3) * uVar7 + local_1c) / iVar16) * 0x40000 - local_68) /
                   (int)uVar7;
          switch(uVar7) {
          case 7:
            if ((uVar6 < *puVar32) &&
               (uVar7 = *(uint *)((local_70 >> 0x12 & iVar4 * 4 |
                                  (local_68 >> 0x14 & uVar22) << (bVar23 & 0x1f)) + iVar3),
               uVar7 != uVar30)) {
              uVar25 = ((int)((iVar28 >> 0x10 & 0xffffU) * (uVar7 >> 0x10)) >> 8) +
                       (local_7c >> 0x10);
              if (0xff < (ushort)uVar25) {
                uVar25 = 0xff;
              }
              local_88 = ((int)((iVar29 >> 0x10 & 0xffffU) * (uVar7 >> 8 & 0xff)) >> 8) +
                         (local_84 >> 0x10);
              if (0xff < (ushort)local_88) {
                local_88 = 0xff;
              }
              uVar7 = ((int)((local_78 >> 0x10 & 0xffffU) * (uVar7 & 0xff)) >> 8) +
                      (local_80 >> 0x10);
              if (0xff < (ushort)uVar7) {
                uVar7 = 0xff;
              }
              *local_6c = ((uVar25 & 0xffff) << 8 | local_88 & 0xffff) << 8 | uVar7 & 0xffff;
              *puVar32 = uVar6;
            }
            iVar28 = iVar28 + iVar8;
            iVar31 = iVar31 + iVar17;
            local_78 = local_78 + iVar10;
            iVar29 = iVar29 + iVar9;
            puVar32 = puVar32 + 1;
            local_7c = local_7c + iVar11;
            local_84 = local_84 + iVar12;
            local_80 = local_80 + iVar13;
            local_70 = iVar18 + local_70;
            local_68 = iVar15 + local_68;
            local_6c = local_6c + 1;
          case 6:
            uVar6 = (ushort)((uint)iVar31 >> 0x10);
            if ((uVar6 < *puVar32) &&
               (uVar7 = *(uint *)((local_70 >> 0x12 & iVar4 * 4 |
                                  (local_68 >> 0x14 & uVar22) << (bVar23 & 0x1f)) + iVar3),
               uVar7 != uVar30)) {
              uVar25 = ((int)((iVar28 >> 0x10 & 0xffffU) * (uVar7 >> 0x10)) >> 8) +
                       (local_7c >> 0x10);
              if (0xff < (ushort)uVar25) {
                uVar25 = 0xff;
              }
              local_88 = ((int)((iVar29 >> 0x10 & 0xffffU) * (uVar7 >> 8 & 0xff)) >> 8) +
                         (local_84 >> 0x10);
              if (0xff < (ushort)local_88) {
                local_88 = 0xff;
              }
              uVar7 = ((int)((local_78 >> 0x10 & 0xffffU) * (uVar7 & 0xff)) >> 8) +
                      (local_80 >> 0x10);
              if (0xff < (ushort)uVar7) {
                uVar7 = 0xff;
              }
              *local_6c = ((uVar25 & 0xffff) << 8 | local_88 & 0xffff) << 8 | uVar7 & 0xffff;
              *puVar32 = uVar6;
            }
            iVar28 = iVar28 + iVar8;
            iVar31 = iVar31 + iVar17;
            local_78 = local_78 + iVar10;
            iVar29 = iVar29 + iVar9;
            puVar32 = puVar32 + 1;
            local_7c = local_7c + iVar11;
            local_84 = local_84 + iVar12;
            local_80 = local_80 + iVar13;
            local_70 = local_70 + iVar18;
            local_68 = local_68 + iVar15;
            local_6c = local_6c + 1;
          case 5:
            uVar6 = (ushort)((uint)iVar31 >> 0x10);
            if ((uVar6 < *puVar32) &&
               (uVar7 = *(uint *)((local_70 >> 0x12 & iVar4 * 4 |
                                  (local_68 >> 0x14 & uVar22) << (bVar23 & 0x1f)) + iVar3),
               uVar7 != uVar30)) {
              uVar25 = ((int)((iVar28 >> 0x10 & 0xffffU) * (uVar7 >> 0x10)) >> 8) +
                       (local_7c >> 0x10);
              if (0xff < (ushort)uVar25) {
                uVar25 = 0xff;
              }
              local_88 = ((int)((iVar29 >> 0x10 & 0xffffU) * (uVar7 >> 8 & 0xff)) >> 8) +
                         (local_84 >> 0x10);
              if (0xff < (ushort)local_88) {
                local_88 = 0xff;
              }
              uVar7 = ((int)((local_78 >> 0x10 & 0xffffU) * (uVar7 & 0xff)) >> 8) +
                      (local_80 >> 0x10);
              if (0xff < (ushort)uVar7) {
                uVar7 = 0xff;
              }
              *local_6c = ((uVar25 & 0xffff) << 8 | local_88 & 0xffff) << 8 | uVar7 & 0xffff;
              *puVar32 = uVar6;
            }
            iVar28 = iVar28 + iVar8;
            iVar31 = iVar31 + iVar17;
            local_78 = local_78 + iVar10;
            iVar29 = iVar29 + iVar9;
            puVar32 = puVar32 + 1;
            local_7c = local_7c + iVar11;
            local_84 = local_84 + iVar12;
            local_80 = local_80 + iVar13;
            local_70 = local_70 + iVar18;
            local_68 = local_68 + iVar15;
            local_6c = local_6c + 1;
          case 4:
            uVar6 = (ushort)((uint)iVar31 >> 0x10);
            if ((uVar6 < *puVar32) &&
               (uVar7 = *(uint *)((local_70 >> 0x12 & iVar4 * 4 |
                                  (local_68 >> 0x14 & uVar22) << (bVar23 & 0x1f)) + iVar3),
               uVar7 != uVar30)) {
              uVar25 = ((int)((iVar28 >> 0x10 & 0xffffU) * (uVar7 >> 0x10)) >> 8) +
                       (local_7c >> 0x10);
              if (0xff < (ushort)uVar25) {
                uVar25 = 0xff;
              }
              local_88 = ((int)((iVar29 >> 0x10 & 0xffffU) * (uVar7 >> 8 & 0xff)) >> 8) +
                         (local_84 >> 0x10);
              if (0xff < (ushort)local_88) {
                local_88 = 0xff;
              }
              uVar7 = ((int)((local_78 >> 0x10 & 0xffffU) * (uVar7 & 0xff)) >> 8) +
                      (local_80 >> 0x10);
              if (0xff < (ushort)uVar7) {
                uVar7 = 0xff;
              }
              *local_6c = ((uVar25 & 0xffff) << 8 | local_88 & 0xffff) << 8 | uVar7 & 0xffff;
              *puVar32 = uVar6;
            }
            iVar28 = iVar28 + iVar8;
            iVar31 = iVar31 + iVar17;
            local_78 = local_78 + iVar10;
            iVar29 = iVar29 + iVar9;
            puVar32 = puVar32 + 1;
            local_7c = local_7c + iVar11;
            local_84 = local_84 + iVar12;
            local_80 = local_80 + iVar13;
            local_70 = local_70 + iVar18;
            local_68 = local_68 + iVar15;
            local_6c = local_6c + 1;
          case 3:
            uVar6 = (ushort)((uint)iVar31 >> 0x10);
            if ((uVar6 < *puVar32) &&
               (uVar7 = *(uint *)((local_70 >> 0x12 & iVar4 * 4 |
                                  (local_68 >> 0x14 & uVar22) << (bVar23 & 0x1f)) + iVar3),
               uVar7 != uVar30)) {
              uVar25 = ((int)((iVar28 >> 0x10 & 0xffffU) * (uVar7 >> 0x10)) >> 8) +
                       (local_7c >> 0x10);
              if (0xff < (ushort)uVar25) {
                uVar25 = 0xff;
              }
              local_88 = ((int)((iVar29 >> 0x10 & 0xffffU) * (uVar7 >> 8 & 0xff)) >> 8) +
                         (local_84 >> 0x10);
              if (0xff < (ushort)local_88) {
                local_88 = 0xff;
              }
              uVar7 = ((int)((local_78 >> 0x10 & 0xffffU) * (uVar7 & 0xff)) >> 8) +
                      (local_80 >> 0x10);
              if (0xff < (ushort)uVar7) {
                uVar7 = 0xff;
              }
              *local_6c = ((uVar25 & 0xffff) << 8 | local_88 & 0xffff) << 8 | uVar7 & 0xffff;
              *puVar32 = uVar6;
            }
            iVar28 = iVar28 + iVar8;
            iVar31 = iVar31 + iVar17;
            local_78 = local_78 + iVar10;
            iVar29 = iVar29 + iVar9;
            puVar32 = puVar32 + 1;
            local_7c = local_7c + iVar11;
            local_84 = local_84 + iVar12;
            local_80 = local_80 + iVar13;
            local_70 = local_70 + iVar18;
            local_68 = local_68 + iVar15;
            local_6c = local_6c + 1;
          case 2:
            uVar6 = (ushort)((uint)iVar31 >> 0x10);
            if ((uVar6 < *puVar32) &&
               (uVar7 = *(uint *)((local_70 >> 0x12 & iVar4 * 4 |
                                  (local_68 >> 0x14 & uVar22) << (bVar23 & 0x1f)) + iVar3),
               uVar7 != uVar30)) {
              uVar25 = ((int)((iVar28 >> 0x10 & 0xffffU) * (uVar7 >> 0x10)) >> 8) +
                       (local_7c >> 0x10);
              if (0xff < (ushort)uVar25) {
                uVar25 = 0xff;
              }
              local_88 = ((int)((iVar29 >> 0x10 & 0xffffU) * (uVar7 >> 8 & 0xff)) >> 8) +
                         (local_84 >> 0x10);
              if (0xff < (ushort)local_88) {
                local_88 = 0xff;
              }
              uVar7 = ((int)((local_78 >> 0x10 & 0xffffU) * (uVar7 & 0xff)) >> 8) +
                      (local_80 >> 0x10);
              if (0xff < (ushort)uVar7) {
                uVar7 = 0xff;
              }
              *local_6c = ((uVar25 & 0xffff) << 8 | local_88 & 0xffff) << 8 | uVar7 & 0xffff;
              *puVar32 = uVar6;
            }
            iVar28 = iVar28 + iVar8;
            iVar31 = iVar31 + iVar17;
            local_78 = local_78 + iVar10;
            iVar29 = iVar29 + iVar9;
            puVar32 = puVar32 + 1;
            local_7c = local_7c + iVar11;
            local_84 = local_84 + iVar12;
            local_80 = local_80 + iVar13;
            local_70 = local_70 + iVar18;
            local_68 = local_68 + iVar15;
            local_6c = local_6c + 1;
          case 1:
            uVar6 = (ushort)((uint)iVar31 >> 0x10);
            if ((uVar6 < *puVar32) &&
               (uVar22 = *(uint *)((local_70 >> 0x12 & iVar4 * 4 |
                                   (local_68 >> 0x14 & uVar22) << (bVar23 & 0x1f)) + iVar3),
               uVar22 != uVar30)) {
              uVar7 = ((int)((iVar28 >> 0x10 & 0xffffU) * (uVar22 >> 0x10)) >> 8) +
                      (local_7c >> 0x10);
              if (0xff < (ushort)uVar7) {
                uVar7 = 0xff;
              }
              uVar30 = ((int)((iVar29 >> 0x10 & 0xffffU) * (uVar22 >> 8 & 0xff)) >> 8) +
                       (local_84 >> 0x10);
              if (0xff < (ushort)uVar30) {
                uVar30 = 0xff;
              }
              uVar22 = ((int)((local_78 >> 0x10 & 0xffffU) * (uVar22 & 0xff)) >> 8) +
                       (local_80 >> 0x10);
              if (0xff < (ushort)uVar22) {
                uVar22 = 0xff;
              }
              *local_6c = ((uVar7 & 0xffff) << 8 | uVar30 & 0xffff) << 8 | uVar22 & 0xffff;
              *puVar32 = uVar6;
            }
          }
        }
      }
    }
  }
  return;
}


