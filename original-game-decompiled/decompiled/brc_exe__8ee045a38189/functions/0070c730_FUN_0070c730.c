
/* ==== FUN_0070c730 @ 0070c730 ==== 
 * signature: undefined __thiscall FUN_0070c730(void * this, int param_1, int param_2)
 * body: 0070c730-0070e105
 */

void __thiscall FUN_0070c730(void *this,int param_1,int param_2)

{
  ushort *puVar1;
  uint *puVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  ushort uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  uint uVar15;
  byte bVar16;
  uint uVar17;
  int iVar18;
  int iVar19;
  ushort *puVar20;
  uint *puVar21;
  int iVar22;
  uint uVar23;
  int iVar24;
  int iVar25;
  longlong lVar26;
  uint local_90;
  int local_8c;
  uint local_84;
  uint local_7c;
  uint local_78;
  uint local_74;
  uint local_70;
  uint local_68;
  uint local_64;
  uint local_60;
  uint local_5c;
  uint local_54;
  uint local_4c;
  int local_34;
  int local_28;
  int local_1c;
  
  iVar25 = *(int *)((int)this + 0x18);
  iVar3 = *(int *)((int)this + 0x1c);
  uVar4 = *(uint *)((int)this + 0x20);
  uVar5 = *(undefined4 *)((int)this + 0x24);
  lVar26 = __ftol();
  iVar22 = (int)lVar26;
  lVar26 = __ftol();
  uVar17 = (int)lVar26 - iVar22;
  if (uVar17 != 0) {
    local_74 = (uint)*(ushort *)((int)this + 0x28);
    local_5c = (uint)*(ushort *)((int)this + 0x2a);
    local_7c = (uint)*(ushort *)((int)this + 0x2c);
    local_4c = (uint)*(ushort *)((int)this + 0x2e);
    local_64 = (uint)*(ushort *)((int)this + 0x30);
    local_54 = (uint)*(ushort *)((int)this + 0x32);
    local_78 = (uint)*(ushort *)((int)this + 0x34);
    local_70 = (uint)*(ushort *)((int)this + 0x36);
    local_68 = (uint)*(ushort *)((int)this + 0x38);
    local_60 = (uint)*(ushort *)((int)this + 0x3a);
    puVar21 = (uint *)(*(int *)this + iVar22 * 4);
    local_34 = *(int *)(param_1 + 0x1c);
    local_1c = *(int *)(param_1 + 0x18);
    local_28 = *(int *)(param_1 + 0x20);
    local_8c = *(int *)(param_1 + 0x24);
    iVar7 = (*(int *)(param_2 + 0x18) - local_1c) / (int)uVar17;
    iVar8 = (*(int *)(param_2 + 0x1c) - local_34) / (int)uVar17;
    iVar9 = (*(int *)(param_2 + 0x20) - local_28) / (int)uVar17;
    iVar10 = (*(int *)(param_2 + 0x24) - local_8c) / (int)uVar17;
    puVar20 = (ushort *)(*(int *)((int)this + 0x10) + iVar22 * 2);
    puVar1 = puVar20 + uVar17;
    if (puVar20 != puVar1) {
      do {
        if ((ushort)((uint)local_8c >> 0x10) < *puVar20) break;
        local_8c = local_8c + iVar10;
        puVar20 = puVar20 + 1;
        local_1c = local_1c + iVar7;
        local_34 = local_34 + iVar8;
        local_28 = local_28 + iVar9;
        uVar17 = uVar17 - 1;
        puVar21 = puVar21 + 1;
      } while (puVar20 != puVar1);
      if (puVar20 != puVar1) {
        iVar8 = iVar8 * 8;
        puVar2 = puVar21 + (uVar17 & 0xfffffff8);
        iVar9 = iVar9 * 8;
        iVar7 = iVar7 * 8;
        bVar16 = (byte)uVar5;
        iVar22 = local_1c / (local_28 >> 9) << 0x12;
        iVar24 = local_34 / (local_28 >> 9) << 0x12;
        while( true ) {
          uVar6 = (ushort)((uint)local_8c >> 0x10);
          if (puVar21 == puVar2) break;
          local_1c = local_1c + iVar7;
          local_34 = local_34 + iVar8;
          local_28 = local_28 + iVar9;
          iVar11 = (local_1c / (local_28 >> 9)) * 0x40000;
          iVar12 = (local_34 / (local_28 >> 9)) * 0x40000;
          iVar13 = iVar11 - iVar22 >> 3;
          iVar18 = iVar12 - iVar24 >> 3;
          if (uVar6 < *puVar20) {
            uVar23 = *(uint *)((iVar22 >> 0x12 & iVar3 * 4 |
                               (iVar24 >> 0x14 & uVar4) << (bVar16 & 0x1f)) + iVar25);
            local_84 = ((int)((uVar23 >> 0x10) * local_74) >> 8) + local_4c;
            if (0xff < (ushort)local_84) {
              local_84 = 0xff;
            }
            uVar14 = ((int)((uVar23 >> 8 & 0xff) * local_5c) >> 8) + local_64;
            if (0xff < (ushort)uVar14) {
              uVar14 = 0xff;
            }
            local_90 = ((int)((uVar23 & 0xff) * local_7c) >> 8) + local_54;
            if (0xff < (ushort)local_90) {
              local_90 = 0xff;
            }
            iVar19 = 0x100 - local_78;
            *puVar21 = (((int)((local_84 & 0xffff) * iVar19 + local_70 * local_78) >> 8 & 0xffffU)
                        << 8 | (int)((uVar14 & 0xffff) * iVar19 + local_68 * local_78) >> 8 &
                               0xffffU) << 8 |
                       (int)((local_90 & 0xffff) * iVar19 + local_60 * local_78) >> 8 & 0xffffU;
            *puVar20 = uVar6;
          }
          uVar6 = (ushort)((uint)(local_8c + iVar10) >> 0x10);
          if (uVar6 < puVar20[1]) {
            uVar23 = *(uint *)((iVar22 + iVar13 >> 0x12 & iVar3 * 4 |
                               (iVar24 + iVar18 >> 0x14 & uVar4) << (bVar16 & 0x1f)) + iVar25);
            local_84 = ((int)((uVar23 >> 0x10) * local_74) >> 8) + local_4c;
            if (0xff < (ushort)local_84) {
              local_84 = 0xff;
            }
            uVar14 = ((int)((uVar23 >> 8 & 0xff) * local_5c) >> 8) + local_64;
            if (0xff < (ushort)uVar14) {
              uVar14 = 0xff;
            }
            local_90 = ((int)((uVar23 & 0xff) * local_7c) >> 8) + local_54;
            if (0xff < (ushort)local_90) {
              local_90 = 0xff;
            }
            iVar19 = 0x100 - local_78;
            puVar21[1] = (((int)((local_84 & 0xffff) * iVar19 + local_70 * local_78) >> 8 & 0xffffU)
                          << 8 | (int)((uVar14 & 0xffff) * iVar19 + local_68 * local_78) >> 8 &
                                 0xffffU) << 8 |
                         (int)((local_90 & 0xffff) * iVar19 + local_60 * local_78) >> 8 & 0xffffU;
            puVar20[1] = uVar6;
          }
          iVar22 = iVar22 + iVar13 + iVar13;
          local_8c = local_8c + iVar10 + iVar10;
          iVar24 = iVar24 + iVar18 + iVar18;
          uVar6 = (ushort)((uint)local_8c >> 0x10);
          if (uVar6 < puVar20[2]) {
            uVar23 = *(uint *)((iVar22 >> 0x12 & iVar3 * 4 |
                               (iVar24 >> 0x14 & uVar4) << (bVar16 & 0x1f)) + iVar25);
            local_84 = ((int)((uVar23 >> 0x10) * local_74) >> 8) + local_4c;
            if (0xff < (ushort)local_84) {
              local_84 = 0xff;
            }
            uVar14 = ((int)((uVar23 >> 8 & 0xff) * local_5c) >> 8) + local_64;
            if (0xff < (ushort)uVar14) {
              uVar14 = 0xff;
            }
            local_90 = ((int)((uVar23 & 0xff) * local_7c) >> 8) + local_54;
            if (0xff < (ushort)local_90) {
              local_90 = 0xff;
            }
            iVar19 = 0x100 - local_78;
            puVar21[2] = (((int)((local_84 & 0xffff) * iVar19 + local_70 * local_78) >> 8 & 0xffffU)
                          << 8 | (int)((uVar14 & 0xffff) * iVar19 + local_68 * local_78) >> 8 &
                                 0xffffU) << 8 |
                         (int)((local_90 & 0xffff) * iVar19 + local_60 * local_78) >> 8 & 0xffffU;
            puVar20[2] = uVar6;
          }
          iVar22 = iVar22 + iVar13;
          local_8c = local_8c + iVar10;
          iVar24 = iVar24 + iVar18;
          uVar6 = (ushort)((uint)local_8c >> 0x10);
          if (uVar6 < puVar20[3]) {
            uVar23 = *(uint *)((iVar22 >> 0x12 & iVar3 * 4 |
                               (iVar24 >> 0x14 & uVar4) << (bVar16 & 0x1f)) + iVar25);
            uVar14 = ((int)((uVar23 >> 0x10) * local_74) >> 8) + local_4c;
            if (0xff < (ushort)uVar14) {
              uVar14 = 0xff;
            }
            uVar15 = ((int)((uVar23 >> 8 & 0xff) * local_5c) >> 8) + local_64;
            if (0xff < (ushort)uVar15) {
              uVar15 = 0xff;
            }
            local_90 = ((int)((uVar23 & 0xff) * local_7c) >> 8) + local_54;
            if (0xff < (ushort)local_90) {
              local_90 = 0xff;
            }
            iVar19 = 0x100 - local_78;
            puVar21[3] = (((int)((uVar14 & 0xffff) * iVar19 + local_70 * local_78) >> 8 & 0xffffU)
                          << 8 | (int)((uVar15 & 0xffff) * iVar19 + local_68 * local_78) >> 8 &
                                 0xffffU) << 8 |
                         (int)((local_90 & 0xffff) * iVar19 + local_60 * local_78) >> 8 & 0xffffU;
            puVar20[3] = uVar6;
          }
          iVar22 = iVar22 + iVar13;
          local_8c = local_8c + iVar10;
          iVar24 = iVar24 + iVar18;
          uVar6 = (ushort)((uint)local_8c >> 0x10);
          if (uVar6 < puVar20[4]) {
            uVar23 = *(uint *)((iVar22 >> 0x12 & iVar3 * 4 |
                               (iVar24 >> 0x14 & uVar4) << (bVar16 & 0x1f)) + iVar25);
            uVar14 = ((int)((uVar23 >> 0x10) * local_74) >> 8) + local_4c;
            if (0xff < (ushort)uVar14) {
              uVar14 = 0xff;
            }
            uVar15 = ((int)((uVar23 >> 8 & 0xff) * local_5c) >> 8) + local_64;
            if (0xff < (ushort)uVar15) {
              uVar15 = 0xff;
            }
            local_90 = ((int)((uVar23 & 0xff) * local_7c) >> 8) + local_54;
            if (0xff < (ushort)local_90) {
              local_90 = 0xff;
            }
            iVar19 = 0x100 - local_78;
            puVar21[4] = (((int)((uVar14 & 0xffff) * iVar19 + local_70 * local_78) >> 8 & 0xffffU)
                          << 8 | (int)((uVar15 & 0xffff) * iVar19 + local_68 * local_78) >> 8 &
                                 0xffffU) << 8 |
                         (int)((local_90 & 0xffff) * iVar19 + local_60 * local_78) >> 8 & 0xffffU;
            puVar20[4] = uVar6;
          }
          iVar22 = iVar22 + iVar13;
          local_8c = local_8c + iVar10;
          iVar24 = iVar24 + iVar18;
          uVar6 = (ushort)((uint)local_8c >> 0x10);
          if (uVar6 < puVar20[5]) {
            uVar23 = *(uint *)((iVar22 >> 0x12 & iVar3 * 4 |
                               (iVar24 >> 0x14 & uVar4) << (bVar16 & 0x1f)) + iVar25);
            uVar14 = ((int)((uVar23 >> 0x10) * local_74) >> 8) + local_4c;
            if (0xff < (ushort)uVar14) {
              uVar14 = 0xff;
            }
            uVar15 = ((int)((uVar23 >> 8 & 0xff) * local_5c) >> 8) + local_64;
            if (0xff < (ushort)uVar15) {
              uVar15 = 0xff;
            }
            local_90 = ((int)((uVar23 & 0xff) * local_7c) >> 8) + local_54;
            if (0xff < (ushort)local_90) {
              local_90 = 0xff;
            }
            iVar19 = 0x100 - local_78;
            puVar21[5] = (((int)((uVar14 & 0xffff) * iVar19 + local_70 * local_78) >> 8 & 0xffffU)
                          << 8 | (int)((uVar15 & 0xffff) * iVar19 + local_68 * local_78) >> 8 &
                                 0xffffU) << 8 |
                         (int)((local_90 & 0xffff) * iVar19 + local_60 * local_78) >> 8 & 0xffffU;
            puVar20[5] = uVar6;
          }
          iVar22 = iVar22 + iVar13;
          local_8c = local_8c + iVar10;
          iVar24 = iVar24 + iVar18;
          uVar6 = (ushort)((uint)local_8c >> 0x10);
          if (uVar6 < puVar20[6]) {
            uVar23 = *(uint *)((iVar22 >> 0x12 & iVar3 * 4 |
                               (iVar24 >> 0x14 & uVar4) << (bVar16 & 0x1f)) + iVar25);
            uVar14 = ((int)((uVar23 >> 0x10) * local_74) >> 8) + local_4c;
            if (0xff < (ushort)uVar14) {
              uVar14 = 0xff;
            }
            uVar15 = ((int)((uVar23 >> 8 & 0xff) * local_5c) >> 8) + local_64;
            if (0xff < (ushort)uVar15) {
              uVar15 = 0xff;
            }
            local_90 = ((int)((uVar23 & 0xff) * local_7c) >> 8) + local_54;
            if (0xff < (ushort)local_90) {
              local_90 = 0xff;
            }
            iVar19 = 0x100 - local_78;
            puVar21[6] = (((int)((uVar14 & 0xffff) * iVar19 + local_70 * local_78) >> 8 & 0xffffU)
                          << 8 | (int)((uVar15 & 0xffff) * iVar19 + local_68 * local_78) >> 8 &
                                 0xffffU) << 8 |
                         (int)((local_90 & 0xffff) * iVar19 + local_60 * local_78) >> 8 & 0xffffU;
            puVar20[6] = uVar6;
          }
          local_8c = local_8c + iVar10;
          uVar6 = (ushort)((uint)local_8c >> 0x10);
          if (uVar6 < puVar20[7]) {
            uVar23 = *(uint *)((iVar22 + iVar13 >> 0x12 & iVar3 * 4 |
                               (iVar24 + iVar18 >> 0x14 & uVar4) << (bVar16 & 0x1f)) + iVar25);
            uVar14 = ((int)((uVar23 >> 0x10) * local_74) >> 8) + local_4c;
            if (0xff < (ushort)uVar14) {
              uVar14 = 0xff;
            }
            uVar15 = ((int)((uVar23 >> 8 & 0xff) * local_5c) >> 8) + local_64;
            if (0xff < (ushort)uVar15) {
              uVar15 = 0xff;
            }
            uVar23 = ((int)((uVar23 & 0xff) * local_7c) >> 8) + local_54;
            if (0xff < (ushort)uVar23) {
              uVar23 = 0xff;
            }
            iVar22 = 0x100 - local_78;
            puVar21[7] = (((int)((uVar14 & 0xffff) * iVar22 + local_70 * local_78) >> 8 & 0xffffU)
                          << 8 | (int)((uVar15 & 0xffff) * iVar22 + local_68 * local_78) >> 8 &
                                 0xffffU) << 8 |
                         (int)((uVar23 & 0xffff) * iVar22 + local_60 * local_78) >> 8 & 0xffffU;
            puVar20[7] = uVar6;
          }
          puVar21 = puVar21 + 8;
          local_8c = local_8c + iVar10;
          puVar20 = puVar20 + 8;
          iVar22 = iVar11;
          iVar24 = iVar12;
        }
        uVar17 = uVar17 & 7;
        if (uVar17 != 0) {
          iVar9 = (int)(local_28 + (iVar9 >> 3) * uVar17) >> 9;
          iVar7 = (((int)((iVar7 >> 3) * uVar17 + local_1c) / iVar9) * 0x40000 - iVar22) /
                  (int)uVar17;
          iVar8 = (((int)((iVar8 >> 3) * uVar17 + local_34) / iVar9) * 0x40000 - iVar24) /
                  (int)uVar17;
          switch(uVar17) {
          case 7:
            if (uVar6 < *puVar20) {
              uVar17 = *(uint *)((iVar22 >> 0x12 & iVar3 * 4 |
                                 (iVar24 >> 0x14 & uVar4) << (bVar16 & 0x1f)) + iVar25);
              uVar23 = ((int)((uVar17 >> 0x10) * local_74) >> 8) + local_4c;
              if (0xff < (ushort)uVar23) {
                uVar23 = 0xff;
              }
              uVar14 = ((int)((uVar17 >> 8 & 0xff) * local_5c) >> 8) + local_64;
              if (0xff < (ushort)uVar14) {
                uVar14 = 0xff;
              }
              uVar17 = ((int)((uVar17 & 0xff) * local_7c) >> 8) + local_54;
              if (0xff < (ushort)uVar17) {
                uVar17 = 0xff;
              }
              iVar9 = 0x100 - local_78;
              *puVar21 = (((int)((uVar23 & 0xffff) * iVar9 + local_70 * local_78) >> 8 & 0xffffU) <<
                          8 | (int)((uVar14 & 0xffff) * iVar9 + local_68 * local_78) >> 8 & 0xffffU)
                         << 8 | (int)((uVar17 & 0xffff) * iVar9 + local_60 * local_78) >> 8 &
                                0xffffU;
              *puVar20 = uVar6;
            }
            local_8c = local_8c + iVar10;
            iVar22 = iVar7 + iVar22;
            puVar20 = puVar20 + 1;
            puVar21 = puVar21 + 1;
            iVar24 = iVar8 + iVar24;
          case 6:
            uVar6 = (ushort)((uint)local_8c >> 0x10);
            if (uVar6 < *puVar20) {
              uVar17 = *(uint *)((iVar22 >> 0x12 & iVar3 * 4 |
                                 (iVar24 >> 0x14 & uVar4) << (bVar16 & 0x1f)) + iVar25);
              uVar23 = ((int)((uVar17 >> 0x10) * local_74) >> 8) + local_4c;
              if (0xff < (ushort)uVar23) {
                uVar23 = 0xff;
              }
              uVar14 = ((int)((uVar17 >> 8 & 0xff) * local_5c) >> 8) + local_64;
              if (0xff < (ushort)uVar14) {
                uVar14 = 0xff;
              }
              local_90 = ((int)((uVar17 & 0xff) * local_7c) >> 8) + local_54;
              if (0xff < (ushort)local_90) {
                local_90 = 0xff;
              }
              iVar9 = 0x100 - local_78;
              *puVar21 = (((int)((uVar23 & 0xffff) * iVar9 + local_70 * local_78) >> 8 & 0xffffU) <<
                          8 | (int)((uVar14 & 0xffff) * iVar9 + local_68 * local_78) >> 8 & 0xffffU)
                         << 8 | (int)((local_90 & 0xffff) * iVar9 + local_60 * local_78) >> 8 &
                                0xffffU;
              *puVar20 = uVar6;
            }
            local_8c = local_8c + iVar10;
            iVar24 = iVar24 + iVar8;
            puVar20 = puVar20 + 1;
            iVar22 = iVar22 + iVar7;
            puVar21 = puVar21 + 1;
          case 5:
            uVar6 = (ushort)((uint)local_8c >> 0x10);
            if (uVar6 < *puVar20) {
              uVar17 = *(uint *)((iVar22 >> 0x12 & iVar3 * 4 |
                                 (iVar24 >> 0x14 & uVar4) << (bVar16 & 0x1f)) + iVar25);
              uVar23 = ((int)((uVar17 >> 0x10) * local_74) >> 8) + local_4c;
              if (0xff < (ushort)uVar23) {
                uVar23 = 0xff;
              }
              uVar14 = ((int)((uVar17 >> 8 & 0xff) * local_5c) >> 8) + local_64;
              if (0xff < (ushort)uVar14) {
                uVar14 = 0xff;
              }
              local_90 = ((int)((uVar17 & 0xff) * local_7c) >> 8) + local_54;
              if (0xff < (ushort)local_90) {
                local_90 = 0xff;
              }
              iVar9 = 0x100 - local_78;
              *puVar21 = (((int)((uVar23 & 0xffff) * iVar9 + local_70 * local_78) >> 8 & 0xffffU) <<
                          8 | (int)((uVar14 & 0xffff) * iVar9 + local_68 * local_78) >> 8 & 0xffffU)
                         << 8 | (int)((local_90 & 0xffff) * iVar9 + local_60 * local_78) >> 8 &
                                0xffffU;
              *puVar20 = uVar6;
            }
            local_8c = local_8c + iVar10;
            iVar24 = iVar24 + iVar8;
            puVar20 = puVar20 + 1;
            iVar22 = iVar22 + iVar7;
            puVar21 = puVar21 + 1;
          case 4:
            uVar6 = (ushort)((uint)local_8c >> 0x10);
            if (uVar6 < *puVar20) {
              uVar17 = *(uint *)((iVar22 >> 0x12 & iVar3 * 4 |
                                 (iVar24 >> 0x14 & uVar4) << (bVar16 & 0x1f)) + iVar25);
              uVar23 = ((int)((uVar17 >> 0x10) * local_74) >> 8) + local_4c;
              if (0xff < (ushort)uVar23) {
                uVar23 = 0xff;
              }
              uVar14 = ((int)((uVar17 >> 8 & 0xff) * local_5c) >> 8) + local_64;
              if (0xff < (ushort)uVar14) {
                uVar14 = 0xff;
              }
              local_90 = ((int)((uVar17 & 0xff) * local_7c) >> 8) + local_54;
              if (0xff < (ushort)local_90) {
                local_90 = 0xff;
              }
              iVar9 = 0x100 - local_78;
              *puVar21 = (((int)((uVar23 & 0xffff) * iVar9 + local_70 * local_78) >> 8 & 0xffffU) <<
                          8 | (int)((uVar14 & 0xffff) * iVar9 + local_68 * local_78) >> 8 & 0xffffU)
                         << 8 | (int)((local_90 & 0xffff) * iVar9 + local_60 * local_78) >> 8 &
                                0xffffU;
              *puVar20 = uVar6;
            }
            local_8c = local_8c + iVar10;
            iVar24 = iVar24 + iVar8;
            puVar20 = puVar20 + 1;
            iVar22 = iVar22 + iVar7;
            puVar21 = puVar21 + 1;
          case 3:
            uVar6 = (ushort)((uint)local_8c >> 0x10);
            if (uVar6 < *puVar20) {
              uVar17 = *(uint *)((iVar22 >> 0x12 & iVar3 * 4 |
                                 (iVar24 >> 0x14 & uVar4) << (bVar16 & 0x1f)) + iVar25);
              uVar23 = ((int)((uVar17 >> 0x10) * local_74) >> 8) + local_4c;
              if (0xff < (ushort)uVar23) {
                uVar23 = 0xff;
              }
              uVar14 = ((int)((uVar17 >> 8 & 0xff) * local_5c) >> 8) + local_64;
              if (0xff < (ushort)uVar14) {
                uVar14 = 0xff;
              }
              local_90 = ((int)((uVar17 & 0xff) * local_7c) >> 8) + local_54;
              if (0xff < (ushort)local_90) {
                local_90 = 0xff;
              }
              iVar9 = 0x100 - local_78;
              *puVar21 = (((int)((uVar23 & 0xffff) * iVar9 + local_70 * local_78) >> 8 & 0xffffU) <<
                          8 | (int)((uVar14 & 0xffff) * iVar9 + local_68 * local_78) >> 8 & 0xffffU)
                         << 8 | (int)((local_90 & 0xffff) * iVar9 + local_60 * local_78) >> 8 &
                                0xffffU;
              *puVar20 = uVar6;
            }
            local_8c = local_8c + iVar10;
            iVar24 = iVar24 + iVar8;
            puVar20 = puVar20 + 1;
            iVar22 = iVar22 + iVar7;
            puVar21 = puVar21 + 1;
          case 2:
            uVar6 = (ushort)((uint)local_8c >> 0x10);
            if (uVar6 < *puVar20) {
              uVar17 = *(uint *)((iVar22 >> 0x12 & iVar3 * 4 |
                                 (iVar24 >> 0x14 & uVar4) << (bVar16 & 0x1f)) + iVar25);
              uVar23 = ((int)((uVar17 >> 0x10) * local_74) >> 8) + local_4c;
              if (0xff < (ushort)uVar23) {
                uVar23 = 0xff;
              }
              uVar14 = ((int)((uVar17 >> 8 & 0xff) * local_5c) >> 8) + local_64;
              if (0xff < (ushort)uVar14) {
                uVar14 = 0xff;
              }
              local_90 = ((int)((uVar17 & 0xff) * local_7c) >> 8) + local_54;
              if (0xff < (ushort)local_90) {
                local_90 = 0xff;
              }
              iVar9 = 0x100 - local_78;
              *puVar21 = (((int)((uVar23 & 0xffff) * iVar9 + local_70 * local_78) >> 8 & 0xffffU) <<
                          8 | (int)((uVar14 & 0xffff) * iVar9 + local_68 * local_78) >> 8 & 0xffffU)
                         << 8 | (int)((local_90 & 0xffff) * iVar9 + local_60 * local_78) >> 8 &
                                0xffffU;
              *puVar20 = uVar6;
            }
            local_8c = local_8c + iVar10;
            puVar20 = puVar20 + 1;
            iVar22 = iVar22 + iVar7;
            iVar24 = iVar24 + iVar8;
            puVar21 = puVar21 + 1;
          case 1:
            uVar6 = (ushort)((uint)local_8c >> 0x10);
            if (uVar6 < *puVar20) {
              uVar4 = *(uint *)((iVar22 >> 0x12 & iVar3 * 4 |
                                (iVar24 >> 0x14 & uVar4) << (bVar16 & 0x1f)) + iVar25);
              local_4c = ((int)((uVar4 >> 0x10) * local_74) >> 8) + local_4c;
              if (0xff < (ushort)local_4c) {
                local_4c = 0xff;
              }
              local_64 = ((int)((uVar4 >> 8 & 0xff) * local_5c) >> 8) + local_64;
              if (0xff < (ushort)local_64) {
                local_64 = 0xff;
              }
              local_54 = ((int)((uVar4 & 0xff) * local_7c) >> 8) + local_54;
              if (0xff < (ushort)local_54) {
                local_54 = 0xff;
              }
              iVar25 = 0x100 - local_78;
              *puVar21 = (((int)((local_4c & 0xffff) * iVar25 + local_70 * local_78) >> 8 & 0xffffU)
                          << 8 | (int)((local_64 & 0xffff) * iVar25 + local_68 * local_78) >> 8 &
                                 0xffffU) << 8 |
                         (int)((local_54 & 0xffff) * iVar25 + local_60 * local_78) >> 8 & 0xffffU;
              *puVar20 = uVar6;
            }
          }
        }
      }
    }
  }
  return;
}


