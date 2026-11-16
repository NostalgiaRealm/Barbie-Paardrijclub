
/* ==== FUN_007350f0 @ 007350f0 ==== 
 * signature: undefined __thiscall FUN_007350f0(void * this, int param_1, int param_2)
 * body: 007350f0-00737443
 */

void __thiscall FUN_007350f0(void *this,int param_1,int param_2)

{
  uint *puVar1;
  ushort *puVar2;
  short sVar3;
  ushort uVar4;
  uint uVar5;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;
  short sVar9;
  ushort uVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  uint uVar18;
  byte bVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  short sVar27;
  int iVar25;
  int iVar26;
  uint uVar28;
  ushort *puVar29;
  uint *puVar30;
  ushort uVar31;
  int iVar32;
  int iVar33;
  uint uVar34;
  longlong lVar35;
  uint local_94;
  uint local_8c;
  int local_80;
  int local_7c;
  uint local_68;
  uint local_64;
  uint local_5c;
  uint local_58;
  uint local_54;
  uint local_50;
  uint local_4c;
  uint local_48;
  uint local_40;
  uint local_34;
  uint local_24;
  int local_1c;
  int local_14;
  
  iVar25 = *(int *)((int)this + 0x18);
  iVar26 = *(int *)((int)this + 0x1c);
  uVar5 = *(uint *)((int)this + 0x20);
  uVar6 = *(undefined4 *)((int)this + 0x24);
  lVar35 = __ftol();
  iVar15 = (int)lVar35;
  lVar35 = __ftol();
  local_24 = (int)lVar35 - iVar15;
  if (local_24 != 0) {
    sVar3 = *(short *)((int)this + 0x34);
    local_50 = (uint)*(ushort *)((int)this + 0x28);
    local_40 = (uint)*(ushort *)((int)this + 0x2c);
    local_34 = (uint)*(ushort *)((int)this + 0x30);
    local_48 = (uint)*(ushort *)((int)this + 0x2a);
    uVar31 = *(ushort *)((int)this + 0x2e);
    local_64 = (uint)*(ushort *)((int)this + 0x36);
    local_54 = (uint)uVar31;
    uVar4 = *(ushort *)((int)this + 0x32);
    local_58 = (uint)*(ushort *)((int)this + 0x3c);
    local_8c = *(int *)(param_1 + 0x1c);
    local_4c = (uint)uVar4;
    local_1c = *(int *)(param_1 + 0x20);
    local_5c = (uint)*(ushort *)((int)this + 0x3a);
    puVar30 = (uint *)(*(int *)this + iVar15 * 4);
    local_14 = *(int *)(param_1 + 0x18);
    iVar32 = *(int *)(param_1 + 0x24);
    iVar11 = (*(int *)(param_2 + 0x18) - local_14) / (int)local_24;
    uVar28 = (uint)*(ushort *)((int)this + 0x38);
    iVar12 = (int)(*(int *)(param_2 + 0x1c) - local_8c) / (int)local_24;
    iVar13 = (*(int *)(param_2 + 0x20) - local_1c) / (int)local_24;
    iVar14 = (*(int *)(param_2 + 0x24) - iVar32) / (int)local_24;
    puVar29 = (ushort *)(*(int *)((int)this + 0x10) + iVar15 * 2);
    puVar2 = puVar29 + local_24;
    if (puVar29 != puVar2) {
      do {
        if ((ushort)((uint)iVar32 >> 0x10) < *puVar29) break;
        iVar32 = iVar32 + iVar14;
        local_14 = local_14 + iVar11;
        local_8c = local_8c + iVar12;
        local_1c = local_1c + iVar13;
        puVar29 = puVar29 + 1;
        local_24 = local_24 - 1;
        puVar30 = puVar30 + 1;
      } while (puVar29 != puVar2);
      if (puVar29 != puVar2) {
        iVar13 = iVar13 * 8;
        iVar12 = iVar12 * 8;
        iVar11 = iVar11 * 8;
        puVar1 = puVar30 + (local_24 & 0xfffffff8);
        bVar19 = (byte)uVar6;
        local_80 = local_14 / (local_1c >> 9) << 0x12;
        local_7c = (int)local_8c / (local_1c >> 9) << 0x12;
        while( true ) {
          uVar10 = (ushort)((uint)iVar32 >> 0x10);
          if (puVar30 == puVar1) break;
          local_14 = local_14 + iVar11;
          local_8c = local_8c + iVar12;
          local_1c = local_1c + iVar13;
          iVar15 = (local_14 / (local_1c >> 9)) * 0x40000;
          iVar16 = ((int)local_8c / (local_1c >> 9)) * 0x40000;
          iVar17 = iVar15 - local_80 >> 3;
          iVar20 = iVar16 - local_7c >> 3;
          if (uVar10 < *puVar29) {
            uVar7 = *(uint *)((local_80 >> 0x12 & iVar26 * 4 |
                              (local_7c >> 0x14 & uVar5) << (bVar19 & 0x1f)) + iVar25);
            uVar8 = *puVar30;
            local_68 = ((int)((uVar7 >> 0x10) * local_50) >> 8) + local_54;
            if (0xff < (ushort)local_68) {
              local_68 = 0xff;
            }
            uVar18 = ((int)((uVar7 >> 8 & 0xff) * local_48) >> 8) + local_34;
            if (0xff < (ushort)uVar18) {
              uVar18 = 0xff;
            }
            local_94 = ((int)((uVar7 & 0xff) * local_40) >> 8) + local_4c;
            if (0xff < (ushort)local_94) {
              local_94 = 0xff;
            }
            iVar22 = (int)sVar3;
            iVar33 = 0x100 - iVar22;
            iVar21 = 0x100 - local_64;
            *puVar30 = (((int)(((local_68 & 0xffff) * iVar33 + (uVar8 >> 0x10) * iVar22 >> 8 &
                               0xffff) * iVar21 + uVar28 * local_64) >> 8 & 0xffffU) << 8 |
                       (int)(((uVar8 >> 8 & 0xff) * iVar22 + (uVar18 & 0xffff) * iVar33 >> 8 &
                             0xffff) * iVar21 + local_5c * local_64) >> 8 & 0xffffU) << 8 |
                       (int)(((uVar8 & 0xff) * iVar22 + (local_94 & 0xffff) * iVar33 >> 8 & 0xffff)
                             * iVar21 + local_58 * local_64) >> 8 & 0xffffU;
            *puVar29 = uVar10;
          }
          uVar10 = (ushort)((uint)(iVar32 + iVar14) >> 0x10);
          if (uVar10 < puVar29[1]) {
            uVar7 = *(uint *)((local_80 + iVar17 >> 0x12 & iVar26 * 4 |
                              (local_7c + iVar20 >> 0x14 & uVar5) << (bVar19 & 0x1f)) + iVar25);
            uVar8 = puVar30[1];
            uVar18 = ((int)((uVar7 >> 0x10) * local_50) >> 8) + local_54;
            if (0xff < (ushort)uVar18) {
              uVar18 = 0xff;
            }
            uVar34 = ((int)((uVar7 >> 8 & 0xff) * local_48) >> 8) + local_34;
            if (0xff < (ushort)uVar34) {
              uVar34 = 0xff;
            }
            local_68 = ((int)((uVar7 & 0xff) * local_40) >> 8) + local_4c;
            if (0xff < (ushort)local_68) {
              local_68 = 0xff;
            }
            iVar22 = (int)sVar3;
            iVar21 = 0x100 - iVar22;
            iVar33 = 0x100 - local_64;
            puVar30[1] = (((int)(((uVar8 >> 0x10) * iVar22 + (uVar18 & 0xffff) * iVar21 >> 8 &
                                 0xffff) * iVar33 + uVar28 * local_64) >> 8 & 0xffffU) << 8 |
                         (int)(((uVar8 >> 8 & 0xff) * iVar22 + (uVar34 & 0xffff) * iVar21 >> 8 &
                               0xffff) * iVar33 + local_5c * local_64) >> 8 & 0xffffU) << 8 |
                         (int)(((uVar8 & 0xff) * iVar22 + (local_68 & 0xffff) * iVar21 >> 8 & 0xffff
                               ) * iVar33 + local_58 * local_64) >> 8 & 0xffffU;
            puVar29[1] = uVar10;
          }
          iVar32 = iVar32 + iVar14 + iVar14;
          iVar21 = local_80 + iVar17 + iVar17;
          iVar22 = local_7c + iVar20 + iVar20;
          uVar10 = (ushort)((uint)iVar32 >> 0x10);
          if (uVar10 < puVar29[2]) {
            uVar7 = *(uint *)((iVar21 >> 0x12 & iVar26 * 4 |
                              (iVar22 >> 0x14 & uVar5) << (bVar19 & 0x1f)) + iVar25);
            uVar8 = puVar30[2];
            uVar18 = ((int)((uVar7 >> 0x10) * local_50) >> 8) + local_54;
            if (0xff < (ushort)uVar18) {
              uVar18 = 0xff;
            }
            uVar34 = ((int)((uVar7 >> 8 & 0xff) * local_48) >> 8) + local_34;
            if (0xff < (ushort)uVar34) {
              uVar34 = 0xff;
            }
            local_68 = ((int)((uVar7 & 0xff) * local_40) >> 8) + local_4c;
            if (0xff < (ushort)local_68) {
              local_68 = 0xff;
            }
            iVar23 = (int)sVar3;
            iVar33 = 0x100 - iVar23;
            iVar24 = 0x100 - local_64;
            puVar30[2] = (((int)(((uVar8 >> 0x10) * iVar23 + (uVar18 & 0xffff) * iVar33 >> 8 &
                                 0xffff) * iVar24 + uVar28 * local_64) >> 8 & 0xffffU) << 8 |
                         (int)(((uVar8 >> 8 & 0xff) * iVar23 + (uVar34 & 0xffff) * iVar33 >> 8 &
                               0xffff) * iVar24 + local_5c * local_64) >> 8 & 0xffffU) << 8 |
                         (int)(((uVar8 & 0xff) * iVar23 + (local_68 & 0xffff) * iVar33 >> 8 & 0xffff
                               ) * iVar24 + local_58 * local_64) >> 8 & 0xffffU;
            puVar29[2] = uVar10;
          }
          iVar32 = iVar32 + iVar14;
          iVar21 = iVar21 + iVar17;
          iVar22 = iVar22 + iVar20;
          uVar10 = (ushort)((uint)iVar32 >> 0x10);
          if (uVar10 < puVar29[3]) {
            uVar7 = *(uint *)((iVar21 >> 0x12 & iVar26 * 4 |
                              (iVar22 >> 0x14 & uVar5) << (bVar19 & 0x1f)) + iVar25);
            uVar8 = puVar30[3];
            uVar18 = ((int)((uVar7 >> 0x10) * local_50) >> 8) + local_54;
            if (0xff < (ushort)uVar18) {
              uVar18 = 0xff;
            }
            uVar34 = ((int)((uVar7 >> 8 & 0xff) * local_48) >> 8) + local_34;
            if (0xff < (ushort)uVar34) {
              uVar34 = 0xff;
            }
            local_94 = ((int)((uVar7 & 0xff) * local_40) >> 8) + local_4c;
            if (0xff < (ushort)local_94) {
              local_94 = 0xff;
            }
            iVar24 = (int)sVar3;
            iVar33 = 0x100 - iVar24;
            iVar23 = 0x100 - local_64;
            puVar30[3] = (((int)(((uVar8 >> 0x10) * iVar24 + (uVar18 & 0xffff) * iVar33 >> 8 &
                                 0xffff) * iVar23 + uVar28 * local_64) >> 8 & 0xffffU) << 8 |
                         (int)(((uVar8 >> 8 & 0xff) * iVar24 + (uVar34 & 0xffff) * iVar33 >> 8 &
                               0xffff) * iVar23 + local_5c * local_64) >> 8 & 0xffffU) << 8 |
                         (int)(((uVar8 & 0xff) * iVar24 + (local_94 & 0xffff) * iVar33 >> 8 & 0xffff
                               ) * iVar23 + local_58 * local_64) >> 8 & 0xffffU;
            puVar29[3] = uVar10;
          }
          iVar32 = iVar32 + iVar14;
          iVar21 = iVar21 + iVar17;
          iVar22 = iVar22 + iVar20;
          uVar10 = (ushort)((uint)iVar32 >> 0x10);
          if (uVar10 < puVar29[4]) {
            uVar7 = *(uint *)((iVar21 >> 0x12 & iVar26 * 4 |
                              (iVar22 >> 0x14 & uVar5) << (bVar19 & 0x1f)) + iVar25);
            uVar8 = puVar30[4];
            uVar18 = ((int)((uVar7 >> 0x10) * local_50) >> 8) + local_54;
            if (0xff < (ushort)uVar18) {
              uVar18 = 0xff;
            }
            uVar34 = ((int)((uVar7 >> 8 & 0xff) * local_48) >> 8) + local_34;
            if (0xff < (ushort)uVar34) {
              uVar34 = 0xff;
            }
            local_94 = ((int)((uVar7 & 0xff) * local_40) >> 8) + local_4c;
            if (0xff < (ushort)local_94) {
              local_94 = 0xff;
            }
            iVar24 = (int)sVar3;
            iVar33 = 0x100 - iVar24;
            iVar23 = 0x100 - local_64;
            puVar30[4] = (((int)(((uVar8 >> 0x10) * iVar24 + (uVar18 & 0xffff) * iVar33 >> 8 &
                                 0xffff) * iVar23 + uVar28 * local_64) >> 8 & 0xffffU) << 8 |
                         (int)(((uVar8 >> 8 & 0xff) * iVar24 + (uVar34 & 0xffff) * iVar33 >> 8 &
                               0xffff) * iVar23 + local_5c * local_64) >> 8 & 0xffffU) << 8 |
                         (int)(((uVar8 & 0xff) * iVar24 + (local_94 & 0xffff) * iVar33 >> 8 & 0xffff
                               ) * iVar23 + local_58 * local_64) >> 8 & 0xffffU;
            puVar29[4] = uVar10;
          }
          iVar32 = iVar32 + iVar14;
          iVar21 = iVar21 + iVar17;
          iVar22 = iVar22 + iVar20;
          uVar10 = (ushort)((uint)iVar32 >> 0x10);
          if (uVar10 < puVar29[5]) {
            uVar7 = *(uint *)((iVar21 >> 0x12 & iVar26 * 4 |
                              (iVar22 >> 0x14 & uVar5) << (bVar19 & 0x1f)) + iVar25);
            uVar8 = puVar30[5];
            uVar18 = ((int)((uVar7 >> 0x10) * local_50) >> 8) + local_54;
            if (0xff < (ushort)uVar18) {
              uVar18 = 0xff;
            }
            uVar34 = ((int)((uVar7 >> 8 & 0xff) * local_48) >> 8) + local_34;
            if (0xff < (ushort)uVar34) {
              uVar34 = 0xff;
            }
            local_94 = ((int)((uVar7 & 0xff) * local_40) >> 8) + local_4c;
            if (0xff < (ushort)local_94) {
              local_94 = 0xff;
            }
            iVar24 = (int)sVar3;
            iVar33 = 0x100 - iVar24;
            iVar23 = 0x100 - local_64;
            puVar30[5] = (((int)(((uVar8 >> 0x10) * iVar24 + (uVar18 & 0xffff) * iVar33 >> 8 &
                                 0xffff) * iVar23 + uVar28 * local_64) >> 8 & 0xffffU) << 8 |
                         (int)(((uVar8 >> 8 & 0xff) * iVar24 + (uVar34 & 0xffff) * iVar33 >> 8 &
                               0xffff) * iVar23 + local_5c * local_64) >> 8 & 0xffffU) << 8 |
                         (int)(((uVar8 & 0xff) * iVar24 + (local_94 & 0xffff) * iVar33 >> 8 & 0xffff
                               ) * iVar23 + local_58 * local_64) >> 8 & 0xffffU;
            puVar29[5] = uVar10;
          }
          iVar32 = iVar32 + iVar14;
          iVar21 = iVar21 + iVar17;
          iVar22 = iVar22 + iVar20;
          uVar10 = (ushort)((uint)iVar32 >> 0x10);
          if (uVar10 < puVar29[6]) {
            uVar7 = *(uint *)((iVar21 >> 0x12 & iVar26 * 4 |
                              (iVar22 >> 0x14 & uVar5) << (bVar19 & 0x1f)) + iVar25);
            uVar8 = puVar30[6];
            uVar18 = ((int)((uVar7 >> 0x10) * local_50) >> 8) + local_54;
            if (0xff < (ushort)uVar18) {
              uVar18 = 0xff;
            }
            uVar34 = ((int)((uVar7 >> 8 & 0xff) * local_48) >> 8) + local_34;
            if (0xff < (ushort)uVar34) {
              uVar34 = 0xff;
            }
            local_94 = ((int)((uVar7 & 0xff) * local_40) >> 8) + local_4c;
            if (0xff < (ushort)local_94) {
              local_94 = 0xff;
            }
            iVar24 = (int)sVar3;
            iVar33 = 0x100 - iVar24;
            iVar23 = 0x100 - local_64;
            puVar30[6] = (((int)(((uVar8 >> 0x10) * iVar24 + (uVar18 & 0xffff) * iVar33 >> 8 &
                                 0xffff) * iVar23 + uVar28 * local_64) >> 8 & 0xffffU) << 8 |
                         (int)(((uVar8 >> 8 & 0xff) * iVar24 + (uVar34 & 0xffff) * iVar33 >> 8 &
                               0xffff) * iVar23 + local_5c * local_64) >> 8 & 0xffffU) << 8 |
                         (int)(((uVar8 & 0xff) * iVar24 + (local_94 & 0xffff) * iVar33 >> 8 & 0xffff
                               ) * iVar23 + local_58 * local_64) >> 8 & 0xffffU;
            puVar29[6] = uVar10;
          }
          iVar32 = iVar32 + iVar14;
          uVar10 = (ushort)((uint)iVar32 >> 0x10);
          if (uVar10 < puVar29[7]) {
            uVar7 = puVar30[7];
            uVar8 = *(uint *)((iVar21 + iVar17 >> 0x12 & iVar26 * 4 |
                              (iVar22 + iVar20 >> 0x14 & uVar5) << (bVar19 & 0x1f)) + iVar25);
            uVar18 = ((int)((uVar8 >> 0x10) * local_50) >> 8) + local_54;
            if (0xff < (ushort)uVar18) {
              uVar18 = 0xff;
            }
            uVar34 = ((int)((uVar8 >> 8 & 0xff) * local_48) >> 8) + local_34;
            if (0xff < (ushort)uVar34) {
              uVar34 = 0xff;
            }
            local_94 = ((int)((uVar8 & 0xff) * local_40) >> 8) + local_4c;
            if (0xff < (ushort)local_94) {
              local_94 = 0xff;
            }
            iVar21 = (int)sVar3;
            iVar17 = 0x100 - iVar21;
            iVar20 = 0x100 - local_64;
            puVar30[7] = (((int)(((uVar7 >> 0x10) * iVar21 + (uVar18 & 0xffff) * iVar17 >> 8 &
                                 0xffff) * iVar20 + uVar28 * local_64) >> 8 & 0xffffU) << 8 |
                         (int)(((uVar7 >> 8 & 0xff) * iVar21 + (uVar34 & 0xffff) * iVar17 >> 8 &
                               0xffff) * iVar20 + local_5c * local_64) >> 8 & 0xffffU) << 8 |
                         (int)(((uVar7 & 0xff) * iVar21 + (local_94 & 0xffff) * iVar17 >> 8 & 0xffff
                               ) * iVar20 + local_58 * local_64) >> 8 & 0xffffU;
            puVar29[7] = uVar10;
          }
          puVar30 = puVar30 + 8;
          iVar32 = iVar32 + iVar14;
          puVar29 = puVar29 + 8;
          local_80 = iVar15;
          local_7c = iVar16;
        }
        local_24 = local_24 & 7;
        if (local_24 != 0) {
          iVar13 = (int)(local_1c + (iVar13 >> 3) * local_24) >> 9;
          iVar15 = (((int)((iVar11 >> 3) * local_24 + local_14) / iVar13) * 0x40000 - local_80) /
                   (int)local_24;
          iVar11 = (((int)((iVar12 >> 3) * local_24 + local_8c) / iVar13) * 0x40000 - local_7c) /
                   (int)local_24;
          if (local_24 - 1 < 7) {
            sVar27 = sVar3 >> 0xf;
            switch(local_24) {
            case 7:
              if (uVar10 < *puVar29) {
                uVar7 = *(uint *)((local_80 >> 0x12 & iVar26 * 4 |
                                  (local_7c >> 0x14 & uVar5) << (bVar19 & 0x1f)) + iVar25);
                uVar8 = *puVar30;
                local_8c = ((int)((uVar7 >> 0x10) * local_50) >> 8) + local_54;
                if (0xff < (ushort)local_8c) {
                  local_8c = 0xff;
                }
                uVar18 = ((int)((uVar7 >> 8 & 0xff) * local_48) >> 8) + local_34;
                if (0xff < (ushort)uVar18) {
                  uVar18 = 0xff;
                }
                local_94 = ((int)((uVar7 & 0xff) * local_40) >> 8) + local_4c;
                if (0xff < (ushort)local_94) {
                  local_94 = 0xff;
                }
                iVar13 = 0x100 - sVar3;
                iVar12 = 0x100 - local_64;
                *puVar30 = (((int)((CONCAT22(sVar27,(short)(uVar8 >> 0x10) * sVar3) +
                                    (local_8c & 0xffff) * iVar13 >> 8 & 0xffff) * iVar12 +
                                  uVar28 * local_64) >> 8 & 0xffffU) << 8 |
                           (int)(((uVar8 >> 8 & 0xff) * (int)sVar3 + (uVar18 & 0xffff) * iVar13 >> 8
                                 & 0xffff) * iVar12 + local_5c * local_64) >> 8 & 0xffffU) << 8 |
                           (int)((CONCAT22(sVar27,((ushort)uVar8 & 0xff) * sVar3) +
                                  (local_94 & 0xffff) * iVar13 >> 8 & 0xffff) * iVar12 +
                                local_58 * local_64) >> 8 & 0xffffU;
                *puVar29 = uVar10;
              }
              iVar32 = iVar32 + iVar14;
              puVar29 = puVar29 + 1;
              local_80 = iVar15 + local_80;
              local_7c = iVar11 + local_7c;
              puVar30 = puVar30 + 1;
            case 6:
              uVar10 = (ushort)((uint)iVar32 >> 0x10);
              if (uVar10 < *puVar29) {
                uVar7 = *puVar30;
                uVar8 = *(uint *)((local_80 >> 0x12 & iVar26 * 4 |
                                  (local_7c >> 0x14 & uVar5) << (bVar19 & 0x1f)) + iVar25);
                local_8c = ((int)((uVar8 >> 0x10) * local_50) >> 8) + local_54;
                if (0xff < (ushort)local_8c) {
                  local_8c = 0xff;
                }
                uVar18 = ((int)((uVar8 >> 8 & 0xff) * local_48) >> 8) + local_34;
                if (0xff < (ushort)uVar18) {
                  uVar18 = 0xff;
                }
                local_94 = ((int)((uVar8 & 0xff) * local_40) >> 8) + local_4c;
                if (0xff < (ushort)local_94) {
                  local_94 = 0xff;
                }
                iVar13 = 0x100 - sVar3;
                iVar12 = 0x100 - local_64;
                *puVar30 = (((int)((CONCAT22(sVar27,(short)(uVar7 >> 0x10) * sVar3) +
                                    (local_8c & 0xffff) * iVar13 >> 8 & 0xffff) * iVar12 +
                                  uVar28 * local_64) >> 8 & 0xffffU) << 8 |
                           (int)(((uVar7 >> 8 & 0xff) * (int)sVar3 + (uVar18 & 0xffff) * iVar13 >> 8
                                 & 0xffff) * iVar12 + local_5c * local_64) >> 8 & 0xffffU) << 8 |
                           (int)(((uVar7 & 0xff) * (int)sVar3 + (local_94 & 0xffff) * iVar13 >> 8 &
                                 0xffff) * iVar12 + local_58 * local_64) >> 8 & 0xffffU;
                *puVar29 = uVar10;
              }
              iVar32 = iVar32 + iVar14;
              puVar29 = puVar29 + 1;
              local_80 = local_80 + iVar15;
              local_7c = local_7c + iVar11;
              puVar30 = puVar30 + 1;
            case 5:
              uVar10 = (ushort)((uint)iVar32 >> 0x10);
              if (uVar10 < *puVar29) {
                uVar7 = *(uint *)((local_80 >> 0x12 & iVar26 * 4 |
                                  (local_7c >> 0x14 & uVar5) << (bVar19 & 0x1f)) + iVar25);
                uVar8 = *puVar30;
                local_8c._0_2_ = (short)((uVar7 >> 0x10) * local_50 >> 8) + uVar31;
                if (0xff < (ushort)local_8c) {
                  local_8c._0_2_ = 0xff;
                }
                uVar18 = ((int)((uVar7 >> 8 & 0xff) * local_48) >> 8) + local_34;
                if (0xff < (ushort)uVar18) {
                  uVar18 = 0xff;
                }
                local_94._0_2_ = (short)((uVar7 & 0xff) * local_40 >> 8) + uVar4;
                if (0xff < (ushort)local_94) {
                  local_94._0_2_ = 0xff;
                }
                sVar9 = (short)(0x100 - sVar3);
                iVar13 = 0x100 - local_64;
                *puVar30 = (((int)((CONCAT22(sVar27,(ushort)local_8c * sVar9) +
                                    (uVar8 >> 0x10) * (int)sVar3 >> 8 & 0xffff) * iVar13 +
                                  uVar28 * local_64) >> 8 & 0xffffU) << 8 |
                           (int)(((uVar8 >> 8 & 0xff) * (int)sVar3 +
                                  (uVar18 & 0xffff) * (0x100 - sVar3) >> 8 & 0xffff) * iVar13 +
                                local_5c * local_64) >> 8 & 0xffffU) << 8 |
                           (int)((CONCAT22(sVar27,(ushort)local_94 * sVar9) +
                                  (uVar8 & 0xff) * (int)sVar3 >> 8 & 0xffff) * iVar13 +
                                local_58 * local_64) >> 8 & 0xffffU;
                *puVar29 = uVar10;
              }
              iVar32 = iVar32 + iVar14;
              puVar29 = puVar29 + 1;
              local_80 = local_80 + iVar15;
              local_7c = local_7c + iVar11;
              puVar30 = puVar30 + 1;
            case 4:
              uVar10 = (ushort)((uint)iVar32 >> 0x10);
              if (uVar10 < *puVar29) {
                uVar7 = *(uint *)((local_80 >> 0x12 & iVar26 * 4 |
                                  (local_7c >> 0x14 & uVar5) << (bVar19 & 0x1f)) + iVar25);
                uVar8 = *puVar30;
                local_8c._0_2_ = (short)((uVar7 >> 0x10) * local_50 >> 8) + uVar31;
                if (0xff < (ushort)local_8c) {
                  local_8c._0_2_ = 0xff;
                }
                uVar18 = ((int)((uVar7 >> 8 & 0xff) * local_48) >> 8) + local_34;
                if (0xff < (ushort)uVar18) {
                  uVar18 = 0xff;
                }
                local_94._0_2_ = (short)((uVar7 & 0xff) * local_40 >> 8) + uVar4;
                if (0xff < (ushort)local_94) {
                  local_94._0_2_ = 0xff;
                }
                sVar9 = (short)(0x100 - sVar3);
                iVar13 = 0x100 - local_64;
                *puVar30 = (((int)((CONCAT22(sVar27,(ushort)local_8c * sVar9) +
                                    (uVar8 >> 0x10) * (int)sVar3 >> 8 & 0xffff) * iVar13 +
                                  uVar28 * local_64) >> 8 & 0xffffU) << 8 |
                           (int)(((uVar8 >> 8 & 0xff) * (int)sVar3 +
                                  (uVar18 & 0xffff) * (0x100 - sVar3) >> 8 & 0xffff) * iVar13 +
                                local_5c * local_64) >> 8 & 0xffffU) << 8 |
                           (int)((CONCAT22(sVar27,(ushort)local_94 * sVar9) +
                                  (uVar8 & 0xff) * (int)sVar3 >> 8 & 0xffff) * iVar13 +
                                local_58 * local_64) >> 8 & 0xffffU;
                *puVar29 = uVar10;
              }
              iVar32 = iVar32 + iVar14;
              puVar29 = puVar29 + 1;
              local_80 = local_80 + iVar15;
              local_7c = local_7c + iVar11;
              puVar30 = puVar30 + 1;
            case 3:
              uVar10 = (ushort)((uint)iVar32 >> 0x10);
              if (uVar10 < *puVar29) {
                uVar7 = *(uint *)((local_80 >> 0x12 & iVar26 * 4 |
                                  (local_7c >> 0x14 & uVar5) << (bVar19 & 0x1f)) + iVar25);
                uVar8 = *puVar30;
                local_8c._0_2_ = (short)((uVar7 >> 0x10) * local_50 >> 8) + uVar31;
                if (0xff < (ushort)local_8c) {
                  local_8c._0_2_ = 0xff;
                }
                uVar18 = ((int)((uVar7 >> 8 & 0xff) * local_48) >> 8) + local_34;
                if (0xff < (ushort)uVar18) {
                  uVar18 = 0xff;
                }
                local_94._0_2_ = (short)((uVar7 & 0xff) * local_40 >> 8) + uVar4;
                if (0xff < (ushort)local_94) {
                  local_94._0_2_ = 0xff;
                }
                sVar9 = (short)(0x100 - sVar3);
                iVar13 = 0x100 - local_64;
                *puVar30 = (((int)((CONCAT22(sVar27,(ushort)local_8c * sVar9) +
                                    (uVar8 >> 0x10) * (int)sVar3 >> 8 & 0xffff) * iVar13 +
                                  uVar28 * local_64) >> 8 & 0xffffU) << 8 |
                           (int)(((uVar8 >> 8 & 0xff) * (int)sVar3 +
                                  (uVar18 & 0xffff) * (0x100 - sVar3) >> 8 & 0xffff) * iVar13 +
                                local_5c * local_64) >> 8 & 0xffffU) << 8 |
                           (int)((CONCAT22(sVar27,(ushort)local_94 * sVar9) +
                                  (uVar8 & 0xff) * (int)sVar3 >> 8 & 0xffff) * iVar13 +
                                local_58 * local_64) >> 8 & 0xffffU;
                *puVar29 = uVar10;
              }
              iVar32 = iVar32 + iVar14;
              puVar29 = puVar29 + 1;
              local_80 = local_80 + iVar15;
              local_7c = local_7c + iVar11;
              puVar30 = puVar30 + 1;
            case 2:
              uVar10 = (ushort)((uint)iVar32 >> 0x10);
              if (uVar10 < *puVar29) {
                uVar7 = *(uint *)((local_80 >> 0x12 & iVar26 * 4 |
                                  (local_7c >> 0x14 & uVar5) << (bVar19 & 0x1f)) + iVar25);
                uVar8 = *puVar30;
                local_8c._0_2_ = (short)((uVar7 >> 0x10) * local_50 >> 8) + uVar31;
                if (0xff < (ushort)local_8c) {
                  local_8c._0_2_ = 0xff;
                }
                uVar18 = ((int)((uVar7 >> 8 & 0xff) * local_48) >> 8) + local_34;
                if (0xff < (ushort)uVar18) {
                  uVar18 = 0xff;
                }
                local_94._0_2_ = (short)((uVar7 & 0xff) * local_40 >> 8) + uVar4;
                if (0xff < (ushort)local_94) {
                  local_94._0_2_ = 0xff;
                }
                sVar9 = (short)(0x100 - sVar3);
                iVar13 = 0x100 - local_64;
                *puVar30 = (((int)((CONCAT22(sVar27,(ushort)local_8c * sVar9) +
                                    (uVar8 >> 0x10) * (int)sVar3 >> 8 & 0xffff) * iVar13 +
                                  uVar28 * local_64) >> 8 & 0xffffU) << 8 |
                           (int)(((uVar8 >> 8 & 0xff) * (int)sVar3 +
                                  (uVar18 & 0xffff) * (0x100 - sVar3) >> 8 & 0xffff) * iVar13 +
                                local_5c * local_64) >> 8 & 0xffffU) << 8 |
                           (int)((CONCAT22(sVar27,(ushort)local_94 * sVar9) +
                                  (uVar8 & 0xff) * (int)sVar3 >> 8 & 0xffff) * iVar13 +
                                local_58 * local_64) >> 8 & 0xffffU;
                *puVar29 = uVar10;
              }
              iVar32 = iVar32 + iVar14;
              puVar29 = puVar29 + 1;
              local_80 = local_80 + iVar15;
              local_7c = local_7c + iVar11;
              puVar30 = puVar30 + 1;
            case 1:
              uVar31 = (ushort)((uint)iVar32 >> 0x10);
              if (uVar31 < *puVar29) {
                uVar5 = *(uint *)((local_80 >> 0x12 & iVar26 * 4 |
                                  (local_7c >> 0x14 & uVar5) << (bVar19 & 0x1f)) + iVar25);
                uVar7 = *puVar30;
                local_54 = ((int)((uVar5 >> 0x10) * local_50) >> 8) + local_54;
                if (0xff < (ushort)local_54) {
                  local_54 = 0xff;
                }
                local_34 = ((int)((uVar5 >> 8 & 0xff) * local_48) >> 8) + local_34;
                if (0xff < (ushort)local_34) {
                  local_34 = 0xff;
                }
                local_94._0_2_ = (short)((uVar5 & 0xff) * local_40 >> 8) + uVar4;
                if (0xff < (ushort)local_94) {
                  local_94._0_2_ = 0xff;
                }
                iVar25 = 0x100 - sVar3;
                iVar26 = 0x100 - local_64;
                *puVar30 = (((int)(((local_54 & 0xffff) * iVar25 + (uVar7 >> 0x10) * (int)sVar3 >> 8
                                   & 0xffff) * iVar26 + uVar28 * local_64) >> 8 & 0xffffU) << 8 |
                           (int)(((uVar7 >> 8 & 0xff) * (int)sVar3 + (local_34 & 0xffff) * iVar25 >>
                                  8 & 0xffff) * iVar26 + local_5c * local_64) >> 8 & 0xffffU) << 8 |
                           (int)((CONCAT22(sVar27,(ushort)local_94 * (short)iVar25) +
                                  (uVar7 & 0xff) * (int)sVar3 >> 8 & 0xffff) * iVar26 +
                                local_58 * local_64) >> 8 & 0xffffU;
                *puVar29 = uVar31;
              }
            }
          }
        }
      }
    }
  }
  return;
}


