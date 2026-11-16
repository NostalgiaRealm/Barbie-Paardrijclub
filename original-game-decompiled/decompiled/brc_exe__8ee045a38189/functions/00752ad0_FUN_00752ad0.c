
/* ==== FUN_00752ad0 @ 00752ad0 ==== 
 * signature: undefined __thiscall FUN_00752ad0(void * this, int param_1, int param_2)
 * body: 00752ad0-00754c0b
 */

void __thiscall FUN_00752ad0(void *this,int param_1,int param_2)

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
  int iVar21;
  byte bVar22;
  int iVar23;
  uint uVar24;
  int iVar25;
  int iVar26;
  uint uVar27;
  int iVar28;
  uint uVar29;
  ushort *puVar30;
  int iVar31;
  uint uVar32;
  longlong lVar33;
  uint local_90;
  uint local_8c;
  uint local_88;
  int local_80;
  uint *local_7c;
  uint local_78;
  int local_74;
  int local_70;
  int local_6c;
  int local_68;
  int local_64;
  uint local_60;
  uint local_54;
  uint local_1c;
  int local_14;
  int local_c;
  
  iVar3 = *(int *)((int)this + 0x1c);
  iVar4 = *(int *)((int)this + 0x20);
  uVar29 = *(uint *)((int)this + 0x24);
  uVar5 = *(undefined4 *)((int)this + 0x28);
  lVar33 = __ftol();
  iVar18 = (int)lVar33;
  lVar33 = __ftol();
  uVar7 = (int)lVar33 - iVar18;
  if (uVar7 != 0) {
    local_70 = *(int *)(param_1 + 0x30);
    iVar31 = *(int *)(param_1 + 0x24);
    uVar32 = *(uint *)((int)this + 0x18);
    local_6c = *(int *)(param_1 + 0x34);
    local_74 = *(int *)(param_1 + 0x38);
    iVar8 = (*(int *)(param_2 + 0x24) - iVar31) / (int)uVar7;
    iVar26 = *(int *)(param_1 + 0x28);
    iVar28 = *(int *)(param_1 + 0x2c);
    iVar9 = (*(int *)(param_2 + 0x28) - iVar26) / (int)uVar7;
    iVar10 = (*(int *)(param_2 + 0x2c) - iVar28) / (int)uVar7;
    iVar11 = (*(int *)(param_2 + 0x30) - local_70) / (int)uVar7;
    iVar12 = (*(int *)(param_2 + 0x34) - local_6c) / (int)uVar7;
    iVar13 = (*(int *)(param_2 + 0x38) - local_74) / (int)uVar7;
    local_7c = (uint *)(*(int *)this + iVar18 * 4);
    local_1c = *(int *)(param_1 + 0x18);
    local_14 = *(int *)(param_1 + 0x1c);
    local_c = *(int *)(param_1 + 0x20);
    iVar14 = (int)(*(int *)(param_2 + 0x18) - local_1c) / (int)uVar7;
    iVar15 = (*(int *)(param_2 + 0x1c) - local_14) / (int)uVar7;
    iVar16 = (*(int *)(param_2 + 0x20) - local_c) / (int)uVar7;
    local_80 = *(int *)(param_1 + 0x54);
    iVar17 = (*(int *)(param_2 + 0x54) - local_80) / (int)uVar7;
    puVar30 = (ushort *)(*(int *)((int)this + 0x10) + iVar18 * 2);
    puVar1 = puVar30 + uVar7;
    if (puVar30 != puVar1) {
      do {
        if ((ushort)((uint)local_80 >> 0x10) < *puVar30) break;
        local_80 = local_80 + iVar17;
        local_1c = local_1c + iVar14;
        local_14 = local_14 + iVar15;
        local_c = local_c + iVar16;
        puVar30 = puVar30 + 1;
        local_7c = local_7c + 1;
        uVar7 = uVar7 - 1;
      } while (puVar30 != puVar1);
      if (puVar30 != puVar1) {
        iVar14 = iVar14 * 8;
        iVar16 = iVar16 * 8;
        iVar15 = iVar15 * 8;
        puVar2 = local_7c + (uVar7 & 0xfffffff8);
        bVar22 = (byte)uVar5;
        local_68 = (int)local_1c / (local_c >> 9) << 0x12;
        local_64 = local_14 / (local_c >> 9) << 0x12;
        while( true ) {
          uVar6 = (ushort)((uint)local_80 >> 0x10);
          if (local_7c == puVar2) break;
          local_1c = local_1c + iVar14;
          local_14 = local_14 + iVar15;
          local_c = local_c + iVar16;
          iVar18 = ((int)local_1c / (local_c >> 9)) * 0x40000;
          iVar19 = (local_14 / (local_c >> 9)) * 0x40000;
          iVar20 = iVar18 - local_68 >> 3;
          iVar21 = iVar19 - local_64 >> 3;
          if ((uVar6 < *puVar30) &&
             (uVar27 = *(uint *)((local_68 >> 0x12 & iVar4 * 4 |
                                 (local_64 >> 0x14 & uVar29) << (bVar22 & 0x1f)) + iVar3),
             uVar27 != uVar32)) {
            uVar24 = *local_7c;
            local_88 = ((int)((iVar31 >> 0x10 & 0xffffU) * (uVar27 >> 0x10)) >> 8) +
                       (local_70 >> 0x10);
            if (0xff < (ushort)local_88) {
              local_88 = 0xff;
            }
            local_8c = ((int)((iVar26 >> 0x10 & 0xffffU) * (uVar27 >> 8 & 0xff)) >> 8) +
                       (local_6c >> 0x10);
            if (0xff < (ushort)local_8c) {
              local_8c = 0xff;
            }
            local_90 = ((int)((iVar28 >> 0x10 & 0xffffU) * (uVar27 & 0xff)) >> 8) +
                       (local_74 >> 0x10);
            if (0xff < (ushort)local_90) {
              local_90 = 0xff;
            }
            *local_7c = (((uVar24 >> 0x10) + (local_88 & 0xffff) >> 1) << 8 |
                        (uVar24 >> 8 & 0xff) + (local_8c & 0xffff) >> 1) << 8 |
                        (uVar24 & 0xff) + (local_90 & 0xffff) >> 1;
            *puVar30 = uVar6;
          }
          uVar6 = (ushort)((uint)(local_80 + iVar17) >> 0x10);
          if ((uVar6 < puVar30[1]) &&
             (uVar27 = *(uint *)((local_68 + iVar20 >> 0x12 & iVar4 << 2 |
                                 (local_64 + iVar21 >> 0x14 & uVar29) << (bVar22 & 0x1f)) + iVar3),
             uVar27 != uVar32)) {
            uVar24 = local_7c[1];
            local_8c = ((int)((iVar31 + iVar8 >> 0x10 & 0xffffU) * (uVar27 >> 0x10)) >> 8) +
                       (local_70 + iVar11 >> 0x10);
            if (0xff < (ushort)local_8c) {
              local_8c = 0xff;
            }
            local_88 = ((int)((iVar26 + iVar9 >> 0x10 & 0xffffU) * (uVar27 >> 8 & 0xff)) >> 8) +
                       (local_6c + iVar12 >> 0x10);
            if (0xff < (ushort)local_88) {
              local_88 = 0xff;
            }
            local_90 = ((int)((iVar28 + iVar10 >> 0x10 & 0xffffU) * (uVar27 & 0xff)) >> 8) +
                       (local_74 + iVar13 >> 0x10);
            if (0xff < (ushort)local_90) {
              local_90 = 0xff;
            }
            local_7c[1] = (((uVar24 >> 0x10) + (local_8c & 0xffff) >> 1) << 8 |
                          (uVar24 >> 8 & 0xff) + (local_88 & 0xffff) >> 1) << 8 |
                          (uVar24 & 0xff) + (local_90 & 0xffff) >> 1;
            puVar30[1] = uVar6;
          }
          local_80 = local_80 + iVar17 + iVar17;
          iVar31 = iVar31 + iVar8 + iVar8;
          iVar26 = iVar26 + iVar9 + iVar9;
          iVar28 = iVar28 + iVar10 + iVar10;
          local_70 = local_70 + iVar11 + iVar11;
          local_6c = local_6c + iVar12 + iVar12;
          local_74 = local_74 + iVar13 + iVar13;
          iVar23 = local_68 + iVar20 + iVar20;
          iVar25 = local_64 + iVar21 + iVar21;
          uVar6 = (ushort)((uint)local_80 >> 0x10);
          if ((uVar6 < puVar30[2]) &&
             (uVar27 = *(uint *)((iVar23 >> 0x12 & iVar4 << 2 |
                                 (iVar25 >> 0x14 & uVar29) << (bVar22 & 0x1f)) + iVar3),
             uVar27 != uVar32)) {
            uVar24 = local_7c[2];
            local_8c = ((int)((iVar31 >> 0x10 & 0xffffU) * (uVar27 >> 0x10)) >> 8) +
                       (local_70 >> 0x10);
            if (0xff < (ushort)local_8c) {
              local_8c = 0xff;
            }
            local_88 = ((int)((iVar26 >> 0x10 & 0xffffU) * (uVar27 >> 8 & 0xff)) >> 8) +
                       (local_6c >> 0x10);
            if (0xff < (ushort)local_88) {
              local_88 = 0xff;
            }
            local_90 = ((int)((iVar28 >> 0x10 & 0xffffU) * (uVar27 & 0xff)) >> 8) +
                       (local_74 >> 0x10);
            if (0xff < (ushort)local_90) {
              local_90 = 0xff;
            }
            local_7c[2] = (((uVar24 >> 0x10) + (local_8c & 0xffff) >> 1) << 8 |
                          (uVar24 >> 8 & 0xff) + (local_88 & 0xffff) >> 1) << 8 |
                          (uVar24 & 0xff) + (local_90 & 0xffff) >> 1;
            puVar30[2] = uVar6;
          }
          local_80 = local_80 + iVar17;
          iVar31 = iVar31 + iVar8;
          iVar26 = iVar26 + iVar9;
          iVar28 = iVar28 + iVar10;
          local_70 = local_70 + iVar11;
          local_6c = local_6c + iVar12;
          local_74 = local_74 + iVar13;
          iVar23 = iVar23 + iVar20;
          iVar25 = iVar25 + iVar21;
          uVar6 = (ushort)((uint)local_80 >> 0x10);
          if ((uVar6 < puVar30[3]) &&
             (uVar27 = *(uint *)((iVar23 >> 0x12 & iVar4 << 2 |
                                 (iVar25 >> 0x14 & uVar29) << (bVar22 & 0x1f)) + iVar3),
             uVar27 != uVar32)) {
            uVar24 = local_7c[3];
            local_8c = ((int)((iVar31 >> 0x10 & 0xffffU) * (uVar27 >> 0x10)) >> 8) +
                       (local_70 >> 0x10);
            if (0xff < (ushort)local_8c) {
              local_8c = 0xff;
            }
            local_88 = ((int)((iVar26 >> 0x10 & 0xffffU) * (uVar27 >> 8 & 0xff)) >> 8) +
                       (local_6c >> 0x10);
            if (0xff < (ushort)local_88) {
              local_88 = 0xff;
            }
            local_90 = ((int)((iVar28 >> 0x10 & 0xffffU) * (uVar27 & 0xff)) >> 8) +
                       (local_74 >> 0x10);
            if (0xff < (ushort)local_90) {
              local_90 = 0xff;
            }
            local_7c[3] = (((uVar24 >> 0x10) + (local_8c & 0xffff) >> 1) << 8 |
                          (uVar24 >> 8 & 0xff) + (local_88 & 0xffff) >> 1) << 8 |
                          (uVar24 & 0xff) + (local_90 & 0xffff) >> 1;
            puVar30[3] = uVar6;
          }
          local_80 = local_80 + iVar17;
          iVar31 = iVar31 + iVar8;
          iVar26 = iVar26 + iVar9;
          iVar28 = iVar28 + iVar10;
          local_70 = local_70 + iVar11;
          local_6c = local_6c + iVar12;
          local_74 = local_74 + iVar13;
          iVar23 = iVar23 + iVar20;
          iVar25 = iVar25 + iVar21;
          uVar6 = (ushort)((uint)local_80 >> 0x10);
          if ((uVar6 < puVar30[4]) &&
             (uVar27 = *(uint *)((iVar23 >> 0x12 & iVar4 << 2 |
                                 (iVar25 >> 0x14 & uVar29) << (bVar22 & 0x1f)) + iVar3),
             uVar27 != uVar32)) {
            uVar24 = local_7c[4];
            local_8c = ((int)((iVar31 >> 0x10 & 0xffffU) * (uVar27 >> 0x10)) >> 8) +
                       (local_70 >> 0x10);
            if (0xff < (ushort)local_8c) {
              local_8c = 0xff;
            }
            local_88 = ((int)((iVar26 >> 0x10 & 0xffffU) * (uVar27 >> 8 & 0xff)) >> 8) +
                       (local_6c >> 0x10);
            if (0xff < (ushort)local_88) {
              local_88 = 0xff;
            }
            local_90 = ((int)((iVar28 >> 0x10 & 0xffffU) * (uVar27 & 0xff)) >> 8) +
                       (local_74 >> 0x10);
            if (0xff < (ushort)local_90) {
              local_90 = 0xff;
            }
            local_7c[4] = (((uVar24 >> 0x10) + (local_8c & 0xffff) >> 1) << 8 |
                          (uVar24 >> 8 & 0xff) + (local_88 & 0xffff) >> 1) << 8 |
                          (uVar24 & 0xff) + (local_90 & 0xffff) >> 1;
            puVar30[4] = uVar6;
          }
          local_80 = local_80 + iVar17;
          iVar31 = iVar31 + iVar8;
          iVar26 = iVar26 + iVar9;
          iVar28 = iVar28 + iVar10;
          local_70 = local_70 + iVar11;
          local_6c = local_6c + iVar12;
          local_74 = local_74 + iVar13;
          iVar23 = iVar23 + iVar20;
          iVar25 = iVar25 + iVar21;
          uVar6 = (ushort)((uint)local_80 >> 0x10);
          if ((uVar6 < puVar30[5]) &&
             (uVar27 = *(uint *)((iVar23 >> 0x12 & iVar4 << 2 |
                                 (iVar25 >> 0x14 & uVar29) << (bVar22 & 0x1f)) + iVar3),
             uVar27 != uVar32)) {
            uVar24 = local_7c[5];
            local_8c = ((int)((iVar31 >> 0x10 & 0xffffU) * (uVar27 >> 0x10)) >> 8) +
                       (local_70 >> 0x10);
            if (0xff < (ushort)local_8c) {
              local_8c = 0xff;
            }
            local_88 = ((int)((iVar26 >> 0x10 & 0xffffU) * (uVar27 >> 8 & 0xff)) >> 8) +
                       (local_6c >> 0x10);
            if (0xff < (ushort)local_88) {
              local_88 = 0xff;
            }
            local_90 = ((int)((iVar28 >> 0x10 & 0xffffU) * (uVar27 & 0xff)) >> 8) +
                       (local_74 >> 0x10);
            if (0xff < (ushort)local_90) {
              local_90 = 0xff;
            }
            local_7c[5] = (((uVar24 >> 0x10) + (local_8c & 0xffff) >> 1) << 8 |
                          (uVar24 >> 8 & 0xff) + (local_88 & 0xffff) >> 1) << 8 |
                          (uVar24 & 0xff) + (local_90 & 0xffff) >> 1;
            puVar30[5] = uVar6;
          }
          local_80 = local_80 + iVar17;
          iVar31 = iVar31 + iVar8;
          iVar26 = iVar26 + iVar9;
          iVar28 = iVar28 + iVar10;
          local_70 = local_70 + iVar11;
          local_6c = local_6c + iVar12;
          local_74 = local_74 + iVar13;
          iVar23 = iVar23 + iVar20;
          iVar25 = iVar25 + iVar21;
          uVar6 = (ushort)((uint)local_80 >> 0x10);
          if ((uVar6 < puVar30[6]) &&
             (uVar27 = *(uint *)((iVar23 >> 0x12 & iVar4 << 2 |
                                 (iVar25 >> 0x14 & uVar29) << (bVar22 & 0x1f)) + iVar3),
             uVar27 != uVar32)) {
            uVar24 = local_7c[6];
            local_8c = ((int)((iVar31 >> 0x10 & 0xffffU) * (uVar27 >> 0x10)) >> 8) +
                       (local_70 >> 0x10);
            if (0xff < (ushort)local_8c) {
              local_8c = 0xff;
            }
            local_88 = ((int)((iVar26 >> 0x10 & 0xffffU) * (uVar27 >> 8 & 0xff)) >> 8) +
                       (local_6c >> 0x10);
            if (0xff < (ushort)local_88) {
              local_88 = 0xff;
            }
            local_90 = ((int)((iVar28 >> 0x10 & 0xffffU) * (uVar27 & 0xff)) >> 8) +
                       (local_74 >> 0x10);
            if (0xff < (ushort)local_90) {
              local_90 = 0xff;
            }
            local_7c[6] = (((uVar24 >> 0x10) + (local_8c & 0xffff) >> 1) << 8 |
                          (uVar24 >> 8 & 0xff) + (local_88 & 0xffff) >> 1) << 8 |
                          (uVar24 & 0xff) + (local_90 & 0xffff) >> 1;
            puVar30[6] = uVar6;
          }
          local_80 = local_80 + iVar17;
          iVar31 = iVar31 + iVar8;
          iVar26 = iVar26 + iVar9;
          iVar28 = iVar28 + iVar10;
          local_70 = local_70 + iVar11;
          local_6c = local_6c + iVar12;
          local_74 = local_74 + iVar13;
          uVar6 = (ushort)((uint)local_80 >> 0x10);
          if ((uVar6 < puVar30[7]) &&
             (uVar27 = *(uint *)((iVar23 + iVar20 >> 0x12 & iVar4 << 2 |
                                 (iVar25 + iVar21 >> 0x14 & uVar29) << (bVar22 & 0x1f)) + iVar3),
             uVar27 != uVar32)) {
            uVar24 = local_7c[7];
            local_8c = ((int)((iVar31 >> 0x10 & 0xffffU) * (uVar27 >> 0x10)) >> 8) +
                       (local_70 >> 0x10);
            if (0xff < (ushort)local_8c) {
              local_8c = 0xff;
            }
            local_88 = ((int)((iVar26 >> 0x10 & 0xffffU) * (uVar27 >> 8 & 0xff)) >> 8) +
                       (local_6c >> 0x10);
            if (0xff < (ushort)local_88) {
              local_88 = 0xff;
            }
            local_54 = ((int)((iVar28 >> 0x10 & 0xffffU) * (uVar27 & 0xff)) >> 8) +
                       (local_74 >> 0x10);
            if (0xff < (ushort)local_54) {
              local_54 = 0xff;
            }
            local_7c[7] = (((uVar24 >> 0x10) + (local_8c & 0xffff) >> 1) << 8 |
                          (uVar24 >> 8 & 0xff) + (local_88 & 0xffff) >> 1) << 8 |
                          (uVar24 & 0xff) + (local_54 & 0xffff) >> 1;
            puVar30[7] = uVar6;
          }
          local_80 = local_80 + iVar17;
          iVar31 = iVar31 + iVar8;
          iVar26 = iVar26 + iVar9;
          iVar28 = iVar28 + iVar10;
          local_70 = local_70 + iVar11;
          local_6c = local_6c + iVar12;
          local_74 = local_74 + iVar13;
          local_7c = local_7c + 8;
          puVar30 = puVar30 + 8;
          local_68 = iVar18;
          local_64 = iVar19;
        }
        uVar7 = uVar7 & 7;
        if (uVar7 != 0) {
          iVar16 = (int)(local_c + (iVar16 >> 3) * uVar7) >> 9;
          iVar18 = (((int)((iVar14 >> 3) * uVar7 + local_1c) / iVar16) * 0x40000 - local_68) /
                   (int)uVar7;
          iVar15 = (((int)((iVar15 >> 3) * uVar7 + local_14) / iVar16) * 0x40000 - local_64) /
                   (int)uVar7;
          switch(uVar7) {
          case 7:
            if ((uVar6 < *puVar30) &&
               (uVar7 = *(uint *)((local_68 >> 0x12 & iVar4 * 4 |
                                  (local_64 >> 0x14 & uVar29) << (bVar22 & 0x1f)) + iVar3),
               uVar7 != uVar32)) {
              uVar27 = *local_7c;
              uVar24 = ((int)((iVar31 >> 0x10 & 0xffffU) * (uVar7 >> 0x10)) >> 8) +
                       (local_70 >> 0x10);
              if (0xff < (ushort)uVar24) {
                uVar24 = 0xff;
              }
              local_1c = ((int)((iVar26 >> 0x10 & 0xffffU) * (uVar7 >> 8 & 0xff)) >> 8) +
                         (local_6c >> 0x10);
              if (0xff < (ushort)local_1c) {
                local_1c = 0xff;
              }
              local_60 = ((int)((iVar28 >> 0x10 & 0xffffU) * (uVar7 & 0xff)) >> 8) +
                         (local_74 >> 0x10);
              if (0xff < (ushort)local_60) {
                local_60 = 0xff;
              }
              *local_7c = (((uVar27 >> 0x10) + (uVar24 & 0xffff) >> 1) << 8 |
                          (uVar27 >> 8 & 0xff) + (local_1c & 0xffff) >> 1) << 8 |
                          (uVar27 & 0xff) + (local_60 & 0xffff) >> 1;
              *puVar30 = uVar6;
            }
            local_80 = local_80 + iVar17;
            iVar31 = iVar31 + iVar8;
            iVar26 = iVar26 + iVar9;
            iVar28 = iVar28 + iVar10;
            local_70 = local_70 + iVar11;
            puVar30 = puVar30 + 1;
            local_6c = local_6c + iVar12;
            local_74 = local_74 + iVar13;
            local_68 = iVar18 + local_68;
            local_64 = iVar15 + local_64;
            local_7c = local_7c + 1;
          case 6:
            uVar6 = (ushort)((uint)local_80 >> 0x10);
            if ((uVar6 < *puVar30) &&
               (uVar7 = *(uint *)((local_68 >> 0x12 & iVar4 * 4 |
                                  (local_64 >> 0x14 & uVar29) << (bVar22 & 0x1f)) + iVar3),
               uVar7 != uVar32)) {
              uVar27 = *local_7c;
              uVar24 = ((int)((iVar31 >> 0x10 & 0xffffU) * (uVar7 >> 0x10)) >> 8) +
                       (local_70 >> 0x10);
              if (0xff < (ushort)uVar24) {
                uVar24 = 0xff;
              }
              local_78 = ((int)((iVar26 >> 0x10 & 0xffffU) * (uVar7 >> 8 & 0xff)) >> 8) +
                         (local_6c >> 0x10);
              if (0xff < (ushort)local_78) {
                local_78 = 0xff;
              }
              local_60 = ((int)((iVar28 >> 0x10 & 0xffffU) * (uVar7 & 0xff)) >> 8) +
                         (local_74 >> 0x10);
              if (0xff < (ushort)local_60) {
                local_60 = 0xff;
              }
              *local_7c = (((uVar27 >> 0x10) + (uVar24 & 0xffff) >> 1) << 8 |
                          (uVar27 >> 8 & 0xff) + (local_78 & 0xffff) >> 1) << 8 |
                          (uVar27 & 0xff) + (local_60 & 0xffff) >> 1;
              *puVar30 = uVar6;
            }
            local_80 = local_80 + iVar17;
            iVar31 = iVar31 + iVar8;
            iVar26 = iVar26 + iVar9;
            iVar28 = iVar28 + iVar10;
            local_70 = local_70 + iVar11;
            puVar30 = puVar30 + 1;
            local_6c = local_6c + iVar12;
            local_74 = local_74 + iVar13;
            local_68 = local_68 + iVar18;
            local_64 = local_64 + iVar15;
            local_7c = local_7c + 1;
          case 5:
            uVar6 = (ushort)((uint)local_80 >> 0x10);
            if ((uVar6 < *puVar30) &&
               (uVar7 = *(uint *)((local_68 >> 0x12 & iVar4 * 4 |
                                  (local_64 >> 0x14 & uVar29) << (bVar22 & 0x1f)) + iVar3),
               uVar7 != uVar32)) {
              uVar27 = *local_7c;
              uVar24 = ((int)((iVar31 >> 0x10 & 0xffffU) * (uVar7 >> 0x10)) >> 8) +
                       (local_70 >> 0x10);
              if (0xff < (ushort)uVar24) {
                uVar24 = 0xff;
              }
              local_78 = ((int)((iVar26 >> 0x10 & 0xffffU) * (uVar7 >> 8 & 0xff)) >> 8) +
                         (local_6c >> 0x10);
              if (0xff < (ushort)local_78) {
                local_78 = 0xff;
              }
              local_60 = ((int)((iVar28 >> 0x10 & 0xffffU) * (uVar7 & 0xff)) >> 8) +
                         (local_74 >> 0x10);
              if (0xff < (ushort)local_60) {
                local_60 = 0xff;
              }
              *local_7c = (((uVar27 >> 0x10) + (uVar24 & 0xffff) >> 1) << 8 |
                          (uVar27 >> 8 & 0xff) + (local_78 & 0xffff) >> 1) << 8 |
                          (uVar27 & 0xff) + (local_60 & 0xffff) >> 1;
              *puVar30 = uVar6;
            }
            local_80 = local_80 + iVar17;
            iVar31 = iVar31 + iVar8;
            iVar26 = iVar26 + iVar9;
            iVar28 = iVar28 + iVar10;
            local_70 = local_70 + iVar11;
            puVar30 = puVar30 + 1;
            local_6c = local_6c + iVar12;
            local_74 = local_74 + iVar13;
            local_68 = local_68 + iVar18;
            local_64 = local_64 + iVar15;
            local_7c = local_7c + 1;
          case 4:
            uVar6 = (ushort)((uint)local_80 >> 0x10);
            if ((uVar6 < *puVar30) &&
               (uVar7 = *(uint *)((local_68 >> 0x12 & iVar4 * 4 |
                                  (local_64 >> 0x14 & uVar29) << (bVar22 & 0x1f)) + iVar3),
               uVar7 != uVar32)) {
              uVar27 = *local_7c;
              uVar24 = ((int)((iVar31 >> 0x10 & 0xffffU) * (uVar7 >> 0x10)) >> 8) +
                       (local_70 >> 0x10);
              if (0xff < (ushort)uVar24) {
                uVar24 = 0xff;
              }
              local_78 = ((int)((iVar26 >> 0x10 & 0xffffU) * (uVar7 >> 8 & 0xff)) >> 8) +
                         (local_6c >> 0x10);
              if (0xff < (ushort)local_78) {
                local_78 = 0xff;
              }
              local_60 = ((int)((iVar28 >> 0x10 & 0xffffU) * (uVar7 & 0xff)) >> 8) +
                         (local_74 >> 0x10);
              if (0xff < (ushort)local_60) {
                local_60 = 0xff;
              }
              *local_7c = (((uVar27 >> 0x10) + (uVar24 & 0xffff) >> 1) << 8 |
                          (uVar27 >> 8 & 0xff) + (local_78 & 0xffff) >> 1) << 8 |
                          (uVar27 & 0xff) + (local_60 & 0xffff) >> 1;
              *puVar30 = uVar6;
            }
            local_80 = local_80 + iVar17;
            iVar31 = iVar31 + iVar8;
            iVar26 = iVar26 + iVar9;
            iVar28 = iVar28 + iVar10;
            local_70 = local_70 + iVar11;
            puVar30 = puVar30 + 1;
            local_6c = local_6c + iVar12;
            local_74 = local_74 + iVar13;
            local_68 = local_68 + iVar18;
            local_64 = local_64 + iVar15;
            local_7c = local_7c + 1;
          case 3:
            uVar6 = (ushort)((uint)local_80 >> 0x10);
            if ((uVar6 < *puVar30) &&
               (uVar7 = *(uint *)((local_68 >> 0x12 & iVar4 * 4 |
                                  (local_64 >> 0x14 & uVar29) << (bVar22 & 0x1f)) + iVar3),
               uVar7 != uVar32)) {
              uVar27 = *local_7c;
              uVar24 = ((int)((iVar31 >> 0x10 & 0xffffU) * (uVar7 >> 0x10)) >> 8) +
                       (local_70 >> 0x10);
              if (0xff < (ushort)uVar24) {
                uVar24 = 0xff;
              }
              local_78 = ((int)((iVar26 >> 0x10 & 0xffffU) * (uVar7 >> 8 & 0xff)) >> 8) +
                         (local_6c >> 0x10);
              if (0xff < (ushort)local_78) {
                local_78 = 0xff;
              }
              local_60 = ((int)((iVar28 >> 0x10 & 0xffffU) * (uVar7 & 0xff)) >> 8) +
                         (local_74 >> 0x10);
              if (0xff < (ushort)local_60) {
                local_60 = 0xff;
              }
              *local_7c = (((uVar27 >> 0x10) + (uVar24 & 0xffff) >> 1) << 8 |
                          (uVar27 >> 8 & 0xff) + (local_78 & 0xffff) >> 1) << 8 |
                          (uVar27 & 0xff) + (local_60 & 0xffff) >> 1;
              *puVar30 = uVar6;
            }
            local_80 = local_80 + iVar17;
            iVar31 = iVar31 + iVar8;
            iVar26 = iVar26 + iVar9;
            iVar28 = iVar28 + iVar10;
            local_70 = local_70 + iVar11;
            puVar30 = puVar30 + 1;
            local_6c = local_6c + iVar12;
            local_74 = local_74 + iVar13;
            local_68 = local_68 + iVar18;
            local_64 = local_64 + iVar15;
            local_7c = local_7c + 1;
          case 2:
            uVar6 = (ushort)((uint)local_80 >> 0x10);
            if ((uVar6 < *puVar30) &&
               (uVar7 = *(uint *)((local_68 >> 0x12 & iVar4 * 4 |
                                  (local_64 >> 0x14 & uVar29) << (bVar22 & 0x1f)) + iVar3),
               uVar7 != uVar32)) {
              uVar27 = *local_7c;
              uVar24 = ((int)((iVar31 >> 0x10 & 0xffffU) * (uVar7 >> 0x10)) >> 8) +
                       (local_70 >> 0x10);
              if (0xff < (ushort)uVar24) {
                uVar24 = 0xff;
              }
              local_78 = ((int)((iVar26 >> 0x10 & 0xffffU) * (uVar7 >> 8 & 0xff)) >> 8) +
                         (local_6c >> 0x10);
              if (0xff < (ushort)local_78) {
                local_78 = 0xff;
              }
              local_60 = ((int)((iVar28 >> 0x10 & 0xffffU) * (uVar7 & 0xff)) >> 8) +
                         (local_74 >> 0x10);
              if (0xff < (ushort)local_60) {
                local_60 = 0xff;
              }
              *local_7c = (((uVar27 >> 0x10) + (uVar24 & 0xffff) >> 1) << 8 |
                          (uVar27 >> 8 & 0xff) + (local_78 & 0xffff) >> 1) << 8 |
                          (uVar27 & 0xff) + (local_60 & 0xffff) >> 1;
              *puVar30 = uVar6;
            }
            local_80 = local_80 + iVar17;
            iVar31 = iVar31 + iVar8;
            iVar26 = iVar26 + iVar9;
            iVar28 = iVar28 + iVar10;
            local_70 = local_70 + iVar11;
            puVar30 = puVar30 + 1;
            local_6c = local_6c + iVar12;
            local_74 = local_74 + iVar13;
            local_68 = local_68 + iVar18;
            local_64 = local_64 + iVar15;
            local_7c = local_7c + 1;
          case 1:
            uVar6 = (ushort)((uint)local_80 >> 0x10);
            if ((uVar6 < *puVar30) &&
               (uVar29 = *(uint *)((local_68 >> 0x12 & iVar4 * 4 |
                                   (local_64 >> 0x14 & uVar29) << (bVar22 & 0x1f)) + iVar3),
               uVar29 != uVar32)) {
              uVar7 = *local_7c;
              uVar32 = ((int)((iVar31 >> 0x10 & 0xffffU) * (uVar29 >> 0x10)) >> 8) +
                       (local_70 >> 0x10);
              if (0xff < (ushort)uVar32) {
                uVar32 = 0xff;
              }
              uVar27 = ((int)((iVar26 >> 0x10 & 0xffffU) * (uVar29 >> 8 & 0xff)) >> 8) +
                       (local_6c >> 0x10);
              if (0xff < (ushort)uVar27) {
                uVar27 = 0xff;
              }
              uVar29 = ((int)((iVar28 >> 0x10 & 0xffffU) * (uVar29 & 0xff)) >> 8) +
                       (local_74 >> 0x10);
              if (0xff < (ushort)uVar29) {
                uVar29 = 0xff;
              }
              *local_7c = (((uVar7 >> 0x10) + (uVar32 & 0xffff) >> 1) << 8 |
                          (uVar7 >> 8 & 0xff) + (uVar27 & 0xffff) >> 1) << 8 |
                          (uVar7 & 0xff) + (uVar29 & 0xffff) >> 1;
              *puVar30 = uVar6;
            }
          }
        }
      }
    }
  }
  return;
}


