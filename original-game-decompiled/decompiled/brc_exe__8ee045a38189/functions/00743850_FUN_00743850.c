
/* ==== FUN_00743850 @ 00743850 ==== 
 * signature: undefined __thiscall FUN_00743850(void * this, int param_1, int param_2)
 * body: 00743850-007450d0
 */

void __thiscall FUN_00743850(void *this,int param_1,int param_2)

{
  ushort *puVar1;
  uint *puVar2;
  ushort uVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  uint uVar7;
  ushort uVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  uint uVar17;
  byte bVar18;
  int iVar19;
  uint uVar20;
  uint uVar21;
  int iVar22;
  int iVar23;
  uint uVar24;
  int iVar25;
  int iVar26;
  uint *puVar27;
  ushort *puVar28;
  uint uVar29;
  longlong lVar30;
  int local_80;
  int local_7c;
  int local_78;
  uint local_48;
  uint local_44;
  uint local_40;
  uint local_3c;
  uint local_38;
  int local_2c;
  int local_28;
  int local_20;
  uint local_c;
  uint local_8;
  
  iVar23 = *(int *)((int)this + 0x20);
  iVar4 = *(int *)((int)this + 0x1c);
  uVar5 = *(uint *)((int)this + 0x24);
  uVar6 = *(undefined4 *)((int)this + 0x28);
  lVar30 = __ftol();
  iVar14 = (int)lVar30;
  lVar30 = __ftol();
  uVar9 = (int)lVar30 - iVar14;
  if (uVar9 != 0) {
    uVar7 = *(uint *)((int)this + 0x18);
    uVar3 = *(ushort *)((int)this + 0x2e);
    local_48 = (uint)*(ushort *)((int)this + 0x2c);
    local_40 = (uint)*(ushort *)((int)this + 0x30);
    local_3c = (uint)*(ushort *)((int)this + 0x34);
    local_44 = (uint)uVar3;
    uVar29 = (uint)*(ushort *)((int)this + 0x32);
    puVar27 = (uint *)(*(int *)this + iVar14 * 4);
    local_38 = (uint)*(ushort *)((int)this + 0x36);
    uVar24 = (uint)*(ushort *)((int)this + 0x38);
    local_2c = *(int *)(param_1 + 0x1c);
    local_20 = *(int *)(param_1 + 0x18);
    local_28 = *(int *)(param_1 + 0x20);
    iVar10 = (*(int *)(param_2 + 0x18) - local_20) / (int)uVar9;
    iVar11 = (*(int *)(param_2 + 0x1c) - local_2c) / (int)uVar9;
    iVar12 = (*(int *)(param_2 + 0x20) - local_28) / (int)uVar9;
    local_80 = *(int *)(param_1 + 0x24);
    iVar13 = (*(int *)(param_2 + 0x24) - local_80) / (int)uVar9;
    puVar28 = (ushort *)(*(int *)((int)this + 0x10) + iVar14 * 2);
    puVar1 = puVar28 + uVar9;
    if (puVar28 != puVar1) {
      do {
        if ((ushort)((uint)local_80 >> 0x10) < *puVar28) break;
        local_80 = local_80 + iVar13;
        local_20 = local_20 + iVar10;
        local_2c = local_2c + iVar11;
        local_28 = local_28 + iVar12;
        puVar28 = puVar28 + 1;
        uVar9 = uVar9 - 1;
        puVar27 = puVar27 + 1;
      } while (puVar28 != puVar1);
      if (puVar28 != puVar1) {
        iVar10 = iVar10 * 8;
        iVar12 = iVar12 * 8;
        iVar11 = iVar11 * 8;
        puVar2 = puVar27 + (uVar9 & 0xfffffff8);
        bVar18 = (byte)uVar6;
        local_78 = local_20 / (local_28 >> 9) << 0x12;
        local_7c = local_2c / (local_28 >> 9) << 0x12;
        while( true ) {
          uVar8 = (ushort)((uint)local_80 >> 0x10);
          if (puVar27 == puVar2) break;
          local_20 = local_20 + iVar10;
          local_2c = local_2c + iVar11;
          local_28 = local_28 + iVar12;
          iVar14 = (local_20 / (local_28 >> 9)) * 0x40000;
          iVar15 = (local_2c / (local_28 >> 9)) * 0x40000;
          iVar16 = iVar14 - local_78 >> 3;
          iVar19 = iVar15 - local_7c >> 3;
          if ((uVar8 < *puVar28) &&
             (uVar20 = *(uint *)((local_78 >> 0x12 & iVar23 * 4 |
                                 (local_7c >> 0x14 & uVar5) << (bVar18 & 0x1f)) + iVar4),
             uVar20 != uVar7)) {
            uVar17 = (uVar20 >> 0x10) + local_48;
            if (0xff < (ushort)uVar17) {
              uVar17 = 0xff;
            }
            uVar21 = (uVar20 >> 8 & 0xff) + local_44;
            if (0xff < (ushort)uVar21) {
              uVar21 = 0xff;
            }
            uVar20 = (uVar20 & 0xff) + local_40;
            if (0xff < (ushort)uVar20) {
              uVar20 = 0xff;
            }
            iVar25 = 0x100 - uVar29;
            *puVar27 = (((int)((uVar17 & 0xffff) * iVar25 + local_3c * uVar29) >> 8 & 0xffffU) << 8
                       | (int)((uVar21 & 0xffff) * iVar25 + local_38 * uVar29) >> 8 & 0xffffU) << 8
                       | (int)((uVar20 & 0xffff) * iVar25 + uVar24 * uVar29) >> 8 & 0xffffU;
            *puVar28 = uVar8;
          }
          uVar8 = (ushort)((uint)(local_80 + iVar13) >> 0x10);
          if ((uVar8 < puVar28[1]) &&
             (uVar20 = *(uint *)((local_78 + iVar16 >> 0x12 & iVar23 * 4 |
                                 (local_7c + iVar19 >> 0x14 & uVar5) << (bVar18 & 0x1f)) + iVar4),
             uVar20 != uVar7)) {
            uVar17 = (uVar20 >> 0x10) + local_48;
            if (0xff < (ushort)uVar17) {
              uVar17 = 0xff;
            }
            uVar21 = (uVar20 >> 8 & 0xff) + local_44;
            if (0xff < (ushort)uVar21) {
              uVar21 = 0xff;
            }
            uVar20 = (uVar20 & 0xff) + local_40;
            if (0xff < (ushort)uVar20) {
              uVar20 = 0xff;
            }
            iVar25 = 0x100 - uVar29;
            puVar27[1] = (((int)((uVar17 & 0xffff) * iVar25 + local_3c * uVar29) >> 8 & 0xffffU) <<
                          8 | (int)((uVar21 & 0xffff) * iVar25 + local_38 * uVar29) >> 8 & 0xffffU)
                         << 8 | (int)((uVar20 & 0xffff) * iVar25 + uVar24 * uVar29) >> 8 & 0xffffU;
            puVar28[1] = uVar8;
          }
          local_80 = local_80 + iVar13 + iVar13;
          iVar22 = local_78 + iVar16 + iVar16;
          iVar25 = local_7c + iVar19 + iVar19;
          uVar8 = (ushort)((uint)local_80 >> 0x10);
          if ((uVar8 < puVar28[2]) &&
             (uVar20 = *(uint *)((iVar22 >> 0x12 & iVar23 << 2 |
                                 (iVar25 >> 0x14 & uVar5) << (bVar18 & 0x1f)) + iVar4),
             uVar20 != uVar7)) {
            uVar17 = (uVar20 >> 0x10) + local_48;
            if (0xff < (ushort)uVar17) {
              uVar17 = 0xff;
            }
            uVar21 = (uVar20 >> 8 & 0xff) + local_44;
            if (0xff < (ushort)uVar21) {
              uVar21 = 0xff;
            }
            uVar20 = (uVar20 & 0xff) + local_40;
            if (0xff < (ushort)uVar20) {
              uVar20 = 0xff;
            }
            iVar26 = 0x100 - uVar29;
            puVar27[2] = (((int)((uVar17 & 0xffff) * iVar26 + local_3c * uVar29) >> 8 & 0xffffU) <<
                          8 | (int)((uVar21 & 0xffff) * iVar26 + local_38 * uVar29) >> 8 & 0xffffU)
                         << 8 | (int)((uVar20 & 0xffff) * iVar26 + uVar24 * uVar29) >> 8 & 0xffffU;
            puVar28[2] = uVar8;
          }
          local_80 = local_80 + iVar13;
          iVar22 = iVar22 + iVar16;
          iVar25 = iVar25 + iVar19;
          uVar8 = (ushort)((uint)local_80 >> 0x10);
          if ((uVar8 < puVar28[3]) &&
             (uVar20 = *(uint *)((iVar22 >> 0x12 & iVar23 << 2 |
                                 (iVar25 >> 0x14 & uVar5) << (bVar18 & 0x1f)) + iVar4),
             uVar20 != uVar7)) {
            uVar17 = (uVar20 >> 0x10) + local_48;
            if (0xff < (ushort)uVar17) {
              uVar17 = 0xff;
            }
            uVar21 = (uVar20 >> 8 & 0xff) + local_44;
            if (0xff < (ushort)uVar21) {
              uVar21 = 0xff;
            }
            uVar20 = (uVar20 & 0xff) + local_40;
            if (0xff < (ushort)uVar20) {
              uVar20 = 0xff;
            }
            iVar26 = 0x100 - uVar29;
            puVar27[3] = (((int)((uVar17 & 0xffff) * iVar26 + local_3c * uVar29) >> 8 & 0xffffU) <<
                          8 | (int)((uVar21 & 0xffff) * iVar26 + local_38 * uVar29) >> 8 & 0xffffU)
                         << 8 | (int)((uVar20 & 0xffff) * iVar26 + uVar24 * uVar29) >> 8 & 0xffffU;
            puVar28[3] = uVar8;
          }
          local_80 = local_80 + iVar13;
          iVar22 = iVar22 + iVar16;
          iVar25 = iVar25 + iVar19;
          uVar8 = (ushort)((uint)local_80 >> 0x10);
          if ((uVar8 < puVar28[4]) &&
             (uVar20 = *(uint *)((iVar22 >> 0x12 & iVar23 << 2 |
                                 (iVar25 >> 0x14 & uVar5) << (bVar18 & 0x1f)) + iVar4),
             uVar20 != uVar7)) {
            uVar17 = (uVar20 >> 0x10) + local_48;
            if (0xff < (ushort)uVar17) {
              uVar17 = 0xff;
            }
            uVar21 = (uVar20 >> 8 & 0xff) + local_44;
            if (0xff < (ushort)uVar21) {
              uVar21 = 0xff;
            }
            uVar20 = (uVar20 & 0xff) + local_40;
            if (0xff < (ushort)uVar20) {
              uVar20 = 0xff;
            }
            iVar26 = 0x100 - uVar29;
            puVar27[4] = (((int)((uVar17 & 0xffff) * iVar26 + local_3c * uVar29) >> 8 & 0xffffU) <<
                          8 | (int)((uVar21 & 0xffff) * iVar26 + local_38 * uVar29) >> 8 & 0xffffU)
                         << 8 | (int)((uVar20 & 0xffff) * iVar26 + uVar24 * uVar29) >> 8 & 0xffffU;
            puVar28[4] = uVar8;
          }
          local_80 = local_80 + iVar13;
          iVar22 = iVar22 + iVar16;
          iVar25 = iVar25 + iVar19;
          uVar8 = (ushort)((uint)local_80 >> 0x10);
          if ((uVar8 < puVar28[5]) &&
             (uVar20 = *(uint *)((iVar22 >> 0x12 & iVar23 << 2 |
                                 (iVar25 >> 0x14 & uVar5) << (bVar18 & 0x1f)) + iVar4),
             uVar20 != uVar7)) {
            uVar17 = (uVar20 >> 0x10) + local_48;
            if (0xff < (ushort)uVar17) {
              uVar17 = 0xff;
            }
            uVar21 = (uVar20 >> 8 & 0xff) + local_44;
            if (0xff < (ushort)uVar21) {
              uVar21 = 0xff;
            }
            uVar20 = (uVar20 & 0xff) + local_40;
            if (0xff < (ushort)uVar20) {
              uVar20 = 0xff;
            }
            iVar26 = 0x100 - uVar29;
            puVar27[5] = (((int)((uVar17 & 0xffff) * iVar26 + local_3c * uVar29) >> 8 & 0xffffU) <<
                          8 | (int)((uVar21 & 0xffff) * iVar26 + local_38 * uVar29) >> 8 & 0xffffU)
                         << 8 | (int)((uVar20 & 0xffff) * iVar26 + uVar24 * uVar29) >> 8 & 0xffffU;
            puVar28[5] = uVar8;
          }
          local_80 = local_80 + iVar13;
          iVar22 = iVar22 + iVar16;
          iVar25 = iVar25 + iVar19;
          uVar8 = (ushort)((uint)local_80 >> 0x10);
          if ((uVar8 < puVar28[6]) &&
             (uVar20 = *(uint *)((iVar22 >> 0x12 & iVar23 << 2 |
                                 (iVar25 >> 0x14 & uVar5) << (bVar18 & 0x1f)) + iVar4),
             uVar20 != uVar7)) {
            uVar17 = (uVar20 >> 0x10) + local_48;
            if (0xff < (ushort)uVar17) {
              uVar17 = 0xff;
            }
            uVar21 = (uVar20 >> 8 & 0xff) + local_44;
            if (0xff < (ushort)uVar21) {
              uVar21 = 0xff;
            }
            uVar20 = (uVar20 & 0xff) + local_40;
            if (0xff < (ushort)uVar20) {
              uVar20 = 0xff;
            }
            iVar26 = 0x100 - uVar29;
            puVar27[6] = (((int)((uVar17 & 0xffff) * iVar26 + local_3c * uVar29) >> 8 & 0xffffU) <<
                          8 | (int)((uVar21 & 0xffff) * iVar26 + local_38 * uVar29) >> 8 & 0xffffU)
                         << 8 | (int)((uVar20 & 0xffff) * iVar26 + uVar24 * uVar29) >> 8 & 0xffffU;
            puVar28[6] = uVar8;
          }
          local_80 = local_80 + iVar13;
          uVar8 = (ushort)((uint)local_80 >> 0x10);
          if ((uVar8 < puVar28[7]) &&
             (uVar20 = *(uint *)((iVar22 + iVar16 >> 0x12 & iVar23 << 2 |
                                 (iVar25 + iVar19 >> 0x14 & uVar5) << (bVar18 & 0x1f)) + iVar4),
             uVar20 != uVar7)) {
            uVar17 = (uVar20 >> 0x10) + local_48;
            if (0xff < (ushort)uVar17) {
              uVar17 = 0xff;
            }
            uVar21 = (uVar20 >> 8 & 0xff) + local_44;
            if (0xff < (ushort)uVar21) {
              uVar21 = 0xff;
            }
            uVar20 = (uVar20 & 0xff) + local_40;
            if (0xff < (ushort)uVar20) {
              uVar20 = 0xff;
            }
            iVar16 = 0x100 - uVar29;
            puVar27[7] = (((int)((uVar17 & 0xffff) * iVar16 + local_3c * uVar29) >> 8 & 0xffffU) <<
                          8 | (int)((uVar21 & 0xffff) * iVar16 + local_38 * uVar29) >> 8 & 0xffffU)
                         << 8 | (int)((uVar20 & 0xffff) * iVar16 + uVar24 * uVar29) >> 8 & 0xffffU;
            puVar28[7] = uVar8;
          }
          local_80 = local_80 + iVar13;
          puVar27 = puVar27 + 8;
          puVar28 = puVar28 + 8;
          local_78 = iVar14;
          local_7c = iVar15;
        }
        uVar9 = uVar9 & 7;
        if (uVar9 != 0) {
          iVar12 = (int)(local_28 + (iVar12 >> 3) * uVar9) >> 9;
          iVar14 = (((int)((iVar10 >> 3) * uVar9 + local_20) / iVar12) * 0x40000 - local_78) /
                   (int)uVar9;
          iVar11 = (((int)((iVar11 >> 3) * uVar9 + local_2c) / iVar12) * 0x40000 - local_7c) /
                   (int)uVar9;
          switch(uVar9) {
          case 7:
            if ((uVar8 < *puVar28) &&
               (uVar9 = *(uint *)((local_78 >> 0x12 & iVar23 * 4 |
                                  (local_7c >> 0x14 & uVar5) << (bVar18 & 0x1f)) + iVar4),
               uVar9 != uVar7)) {
              uVar20 = (uVar9 >> 0x10) + local_48;
              if (0xff < (ushort)uVar20) {
                uVar20 = 0xff;
              }
              local_c = (uVar9 >> 8 & 0xff) + local_44;
              if (0xff < (ushort)local_c) {
                local_c = 0xff;
              }
              local_8 = (uVar9 & 0xff) + local_40;
              if (0xff < (ushort)local_8) {
                local_8 = 0xff;
              }
              iVar10 = 0x100 - uVar29;
              *puVar27 = (((int)((uVar20 & 0xffff) * iVar10 + local_3c * uVar29) >> 8 & 0xffffU) <<
                          8 | (int)((local_c & 0xffff) * iVar10 + local_38 * uVar29) >> 8 & 0xffffU)
                         << 8 | (int)((local_8 & 0xffff) * iVar10 + uVar24 * uVar29) >> 8 & 0xffffU;
              *puVar28 = uVar8;
            }
            local_80 = local_80 + iVar13;
            puVar28 = puVar28 + 1;
            local_78 = iVar14 + local_78;
            local_7c = iVar11 + local_7c;
            puVar27 = puVar27 + 1;
          case 6:
            uVar8 = (ushort)((uint)local_80 >> 0x10);
            if ((uVar8 < *puVar28) &&
               (uVar9 = *(uint *)((local_78 >> 0x12 & iVar23 * 4 |
                                  (local_7c >> 0x14 & uVar5) << (bVar18 & 0x1f)) + iVar4),
               uVar9 != uVar7)) {
              uVar20 = (uVar9 >> 0x10) + local_48;
              if (0xff < (ushort)uVar20) {
                uVar20 = 0xff;
              }
              local_c = (uVar9 >> 8 & 0xff) + local_44;
              if (0xff < (ushort)local_c) {
                local_c = 0xff;
              }
              local_8 = (uVar9 & 0xff) + local_40;
              if (0xff < (ushort)local_8) {
                local_8 = 0xff;
              }
              iVar10 = 0x100 - uVar29;
              *puVar27 = (((int)((uVar20 & 0xffff) * iVar10 + local_3c * uVar29) >> 8 & 0xffffU) <<
                          8 | (int)((local_c & 0xffff) * iVar10 + local_38 * uVar29) >> 8 & 0xffffU)
                         << 8 | (int)((local_8 & 0xffff) * iVar10 + uVar24 * uVar29) >> 8 & 0xffffU;
              *puVar28 = uVar8;
            }
            local_80 = local_80 + iVar13;
            puVar28 = puVar28 + 1;
            local_78 = local_78 + iVar14;
            local_7c = local_7c + iVar11;
            puVar27 = puVar27 + 1;
          case 5:
            uVar8 = (ushort)((uint)local_80 >> 0x10);
            if ((uVar8 < *puVar28) &&
               (uVar9 = *(uint *)((local_78 >> 0x12 & iVar23 * 4 |
                                  (local_7c >> 0x14 & uVar5) << (bVar18 & 0x1f)) + iVar4),
               uVar9 != uVar7)) {
              uVar20 = (uVar9 >> 0x10) + local_48;
              if (0xff < (ushort)uVar20) {
                uVar20 = 0xff;
              }
              local_c = (uVar9 >> 8 & 0xff) + local_44;
              if (0xff < (ushort)local_c) {
                local_c = 0xff;
              }
              local_8 = (uVar9 & 0xff) + local_40;
              if (0xff < (ushort)local_8) {
                local_8 = 0xff;
              }
              iVar10 = 0x100 - uVar29;
              *puVar27 = (((int)((uVar20 & 0xffff) * iVar10 + local_3c * uVar29) >> 8 & 0xffffU) <<
                          8 | (int)((local_c & 0xffff) * iVar10 + local_38 * uVar29) >> 8 & 0xffffU)
                         << 8 | (int)((local_8 & 0xffff) * iVar10 + uVar24 * uVar29) >> 8 & 0xffffU;
              *puVar28 = uVar8;
            }
            local_80 = local_80 + iVar13;
            puVar28 = puVar28 + 1;
            local_78 = local_78 + iVar14;
            local_7c = local_7c + iVar11;
            puVar27 = puVar27 + 1;
          case 4:
            uVar8 = (ushort)((uint)local_80 >> 0x10);
            if ((uVar8 < *puVar28) &&
               (uVar9 = *(uint *)((local_78 >> 0x12 & iVar23 * 4 |
                                  (local_7c >> 0x14 & uVar5) << (bVar18 & 0x1f)) + iVar4),
               uVar9 != uVar7)) {
              uVar20 = (uVar9 >> 0x10) + local_48;
              if (0xff < (ushort)uVar20) {
                uVar20 = 0xff;
              }
              local_c = (uVar9 >> 8 & 0xff) + local_44;
              if (0xff < (ushort)local_c) {
                local_c = 0xff;
              }
              local_8 = (uVar9 & 0xff) + local_40;
              if (0xff < (ushort)local_8) {
                local_8 = 0xff;
              }
              iVar10 = 0x100 - uVar29;
              *puVar27 = (((int)((uVar20 & 0xffff) * iVar10 + local_3c * uVar29) >> 8 & 0xffffU) <<
                          8 | (int)((local_c & 0xffff) * iVar10 + local_38 * uVar29) >> 8 & 0xffffU)
                         << 8 | (int)((local_8 & 0xffff) * iVar10 + uVar24 * uVar29) >> 8 & 0xffffU;
              *puVar28 = uVar8;
            }
            local_80 = local_80 + iVar13;
            puVar28 = puVar28 + 1;
            local_78 = local_78 + iVar14;
            local_7c = local_7c + iVar11;
            puVar27 = puVar27 + 1;
          case 3:
            uVar8 = (ushort)((uint)local_80 >> 0x10);
            if ((uVar8 < *puVar28) &&
               (uVar9 = *(uint *)((local_78 >> 0x12 & iVar23 * 4 |
                                  (local_7c >> 0x14 & uVar5) << (bVar18 & 0x1f)) + iVar4),
               uVar9 != uVar7)) {
              uVar20 = (uVar9 >> 0x10) + local_48;
              if (0xff < (ushort)uVar20) {
                uVar20 = 0xff;
              }
              local_c = (uVar9 >> 8 & 0xff) + local_44;
              if (0xff < (ushort)local_c) {
                local_c = 0xff;
              }
              local_8 = (uVar9 & 0xff) + local_40;
              if (0xff < (ushort)local_8) {
                local_8 = 0xff;
              }
              iVar10 = 0x100 - uVar29;
              *puVar27 = (((int)((uVar20 & 0xffff) * iVar10 + local_3c * uVar29) >> 8 & 0xffffU) <<
                          8 | (int)((local_c & 0xffff) * iVar10 + local_38 * uVar29) >> 8 & 0xffffU)
                         << 8 | (int)((local_8 & 0xffff) * iVar10 + uVar24 * uVar29) >> 8 & 0xffffU;
              *puVar28 = uVar8;
            }
            local_80 = local_80 + iVar13;
            puVar28 = puVar28 + 1;
            local_78 = local_78 + iVar14;
            local_7c = local_7c + iVar11;
            puVar27 = puVar27 + 1;
          case 2:
            uVar8 = (ushort)((uint)local_80 >> 0x10);
            if ((uVar8 < *puVar28) &&
               (uVar9 = *(uint *)((local_78 >> 0x12 & iVar23 * 4 |
                                  (local_7c >> 0x14 & uVar5) << (bVar18 & 0x1f)) + iVar4),
               uVar9 != uVar7)) {
              uVar20 = (uVar9 >> 0x10) + local_48;
              if (0xff < (ushort)uVar20) {
                uVar20 = 0xff;
              }
              local_c = (uVar9 >> 8 & 0xff) + local_44;
              if (0xff < (ushort)local_c) {
                local_c = 0xff;
              }
              local_8 = (uVar9 & 0xff) + local_40;
              if (0xff < (ushort)local_8) {
                local_8 = 0xff;
              }
              iVar10 = 0x100 - uVar29;
              *puVar27 = (((int)((uVar20 & 0xffff) * iVar10 + local_3c * uVar29) >> 8 & 0xffffU) <<
                          8 | (int)((local_c & 0xffff) * iVar10 + local_38 * uVar29) >> 8 & 0xffffU)
                         << 8 | (int)((local_8 & 0xffff) * iVar10 + uVar24 * uVar29) >> 8 & 0xffffU;
              *puVar28 = uVar8;
            }
            local_80 = local_80 + iVar13;
            puVar28 = puVar28 + 1;
            local_78 = local_78 + iVar14;
            local_7c = local_7c + iVar11;
            puVar27 = puVar27 + 1;
          case 1:
            uVar8 = (ushort)((uint)local_80 >> 0x10);
            if ((uVar8 < *puVar28) &&
               (uVar5 = *(uint *)((local_78 >> 0x12 & iVar23 * 4 |
                                  (local_7c >> 0x14 & uVar5) << (bVar18 & 0x1f)) + iVar4),
               uVar5 != uVar7)) {
              local_48 = (uVar5 >> 0x10) + local_48;
              if (0xff < (ushort)local_48) {
                local_48 = 0xff;
              }
              local_8._0_2_ = ((ushort)(uVar5 >> 8) & 0xff) + uVar3;
              if (0xff < (ushort)local_8) {
                local_8._0_2_ = 0xff;
              }
              local_40 = (uVar5 & 0xff) + local_40;
              if (0xff < (ushort)local_40) {
                local_40 = 0xff;
              }
              iVar23 = 0x100 - uVar29;
              *puVar27 = (((int)((local_48 & 0xffff) * iVar23 + local_3c * uVar29) >> 8 & 0xffffU)
                          << 8 | (int)((uint)(ushort)((ushort)local_8 * (short)iVar23) +
                                      local_38 * uVar29) >> 8 & 0xffffU) << 8 |
                         (int)((local_40 & 0xffff) * iVar23 + uVar24 * uVar29) >> 8 & 0xffffU;
              *puVar28 = uVar8;
            }
          }
        }
      }
    }
  }
  return;
}


