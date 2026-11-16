
/* ==== FUN_00726200 @ 00726200 ==== 
 * signature: undefined __thiscall FUN_00726200(void * this, int param_1, int param_2)
 * body: 00726200-0072782a
 */

void __thiscall FUN_00726200(void *this,int param_1,int param_2)

{
  ushort *puVar1;
  uint *puVar2;
  short sVar3;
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
  int iVar15;
  byte bVar16;
  uint uVar17;
  int iVar18;
  int iVar19;
  uint uVar20;
  uint uVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  int iVar25;
  int iVar26;
  uint uVar27;
  uint *puVar28;
  ushort *puVar29;
  longlong lVar30;
  int local_78;
  uint local_54;
  uint local_50;
  uint local_4c;
  uint local_48;
  uint local_3c;
  int local_38;
  int local_30;
  uint local_14;
  uint local_10;
  
  iVar15 = *(int *)((int)this + 0x18);
  iVar24 = *(int *)((int)this + 0x1c);
  uVar4 = *(uint *)((int)this + 0x20);
  uVar5 = *(undefined4 *)((int)this + 0x24);
  lVar30 = __ftol();
  iVar26 = (int)lVar30;
  lVar30 = __ftol();
  uVar17 = (int)lVar30 - iVar26;
  if (uVar17 != 0) {
    sVar3 = *(short *)((int)this + 0x2e);
    local_54 = (uint)*(ushort *)((int)this + 0x28);
    local_50 = (uint)*(ushort *)((int)this + 0x2a);
    local_4c = (uint)*(ushort *)((int)this + 0x2c);
    iVar25 = *(int *)(param_1 + 0x20);
    puVar28 = (uint *)(*(int *)this + iVar26 * 4);
    local_38 = *(int *)(param_1 + 0x1c);
    local_30 = *(int *)(param_1 + 0x18);
    local_78 = *(int *)(param_1 + 0x24);
    iVar8 = (*(int *)(param_2 + 0x18) - local_30) / (int)uVar17;
    iVar9 = (*(int *)(param_2 + 0x1c) - local_38) / (int)uVar17;
    iVar10 = (*(int *)(param_2 + 0x20) - iVar25) / (int)uVar17;
    iVar11 = (*(int *)(param_2 + 0x24) - local_78) / (int)uVar17;
    puVar29 = (ushort *)(*(int *)((int)this + 0x10) + iVar26 * 2);
    puVar1 = puVar29 + uVar17;
    if (puVar29 != puVar1) {
      do {
        if ((ushort)((uint)local_78 >> 0x10) < *puVar29) break;
        local_78 = local_78 + iVar11;
        local_30 = local_30 + iVar8;
        local_38 = local_38 + iVar9;
        puVar29 = puVar29 + 1;
        iVar25 = iVar25 + iVar10;
        uVar17 = uVar17 - 1;
        puVar28 = puVar28 + 1;
      } while (puVar29 != puVar1);
      if (puVar29 != puVar1) {
        iVar9 = iVar9 * 8;
        iVar8 = iVar8 * 8;
        iVar10 = iVar10 * 8;
        puVar2 = puVar28 + (uVar17 & 0xfffffff8);
        bVar16 = (byte)uVar5;
        iVar23 = local_30 / (iVar25 >> 9) << 0x12;
        iVar26 = local_38 / (iVar25 >> 9) << 0x12;
        while( true ) {
          uVar7 = (ushort)((uint)local_78 >> 0x10);
          if (puVar28 == puVar2) break;
          local_30 = local_30 + iVar8;
          local_38 = local_38 + iVar9;
          iVar25 = iVar25 + iVar10;
          iVar12 = (local_30 / (iVar25 >> 9)) * 0x40000;
          iVar13 = (local_38 / (iVar25 >> 9)) * 0x40000;
          iVar14 = iVar12 - iVar23 >> 3;
          iVar18 = iVar13 - iVar26 >> 3;
          if (uVar7 < *puVar29) {
            uVar6 = *(uint *)((iVar24 * 4 & iVar23 >> 0x12 |
                              (iVar26 >> 0x14 & uVar4) << (bVar16 & 0x1f)) + iVar15);
            uVar20 = *puVar28;
            uVar21 = (uVar6 >> 0x10) + local_54;
            if (0xff < (ushort)uVar21) {
              uVar21 = 0xff;
            }
            local_3c = (uVar6 >> 8 & 0xff) + local_50;
            if (0xff < (ushort)local_3c) {
              local_3c = 0xff;
            }
            local_14 = (uVar6 & 0xff) + local_4c;
            if (0xff < (ushort)local_14) {
              local_14 = 0xff;
            }
            iVar19 = (int)sVar3;
            iVar22 = 0x100 - iVar19;
            *puVar28 = (((uVar20 >> 0x10) * iVar19 + (uVar21 & 0xffff) * iVar22 >> 8 & 0xffff) << 8
                       | (uVar20 >> 8 & 0xff) * iVar19 + (local_3c & 0xffff) * iVar22 >> 8 & 0xffff)
                       << 8 | (uVar20 & 0xff) * (int)sVar3 + (local_14 & 0xffff) * iVar22 >> 8 &
                              0xffff;
            *puVar29 = uVar7;
          }
          uVar7 = (ushort)((uint)(local_78 + iVar11) >> 0x10);
          if (uVar7 < puVar29[1]) {
            uVar6 = *(uint *)((iVar24 * 4 & iVar23 + iVar14 >> 0x12 |
                              (iVar26 + iVar18 >> 0x14 & uVar4) << (bVar16 & 0x1f)) + iVar15);
            uVar20 = puVar28[1];
            uVar21 = (uVar6 >> 0x10) + local_54;
            if (0xff < (ushort)uVar21) {
              uVar21 = 0xff;
            }
            local_14 = (uVar6 >> 8 & 0xff) + local_50;
            if (0xff < (ushort)local_14) {
              local_14 = 0xff;
            }
            local_48 = (uVar6 & 0xff) + local_4c;
            if (0xff < (ushort)local_48) {
              local_48 = 0xff;
            }
            iVar19 = (int)sVar3;
            iVar22 = 0x100 - iVar19;
            puVar28[1] = (((uVar21 & 0xffff) * iVar22 + (uVar20 >> 0x10) * iVar19 >> 8 & 0xffff) <<
                          8 | (uVar20 >> 8 & 0xff) * iVar19 + (local_14 & 0xffff) * iVar22 >> 8 &
                              0xffff) << 8 |
                         (uVar20 & 0xff) * iVar19 + (local_48 & 0xffff) * iVar22 >> 8 & 0xffff;
            puVar29[1] = uVar7;
          }
          iVar23 = iVar23 + iVar14 + iVar14;
          local_78 = local_78 + iVar11 + iVar11;
          iVar26 = iVar26 + iVar18 + iVar18;
          uVar7 = (ushort)((uint)local_78 >> 0x10);
          if (uVar7 < puVar29[2]) {
            uVar6 = *(uint *)((iVar24 * 4 & iVar23 >> 0x12 |
                              (iVar26 >> 0x14 & uVar4) << (bVar16 & 0x1f)) + iVar15);
            uVar20 = puVar28[2];
            uVar21 = (uVar6 >> 0x10) + local_54;
            if (0xff < (ushort)uVar21) {
              uVar21 = 0xff;
            }
            local_48 = (uVar6 >> 8 & 0xff) + local_50;
            if (0xff < (ushort)local_48) {
              local_48 = 0xff;
            }
            local_14 = (uVar6 & 0xff) + local_4c;
            if (0xff < (ushort)local_14) {
              local_14 = 0xff;
            }
            iVar19 = (int)sVar3;
            iVar22 = 0x100 - iVar19;
            puVar28[2] = (((uVar21 & 0xffff) * iVar22 + (uVar20 >> 0x10) * iVar19 >> 8 & 0xffff) <<
                          8 | (uVar20 >> 8 & 0xff) * iVar19 + (local_48 & 0xffff) * iVar22 >> 8 &
                              0xffff) << 8 |
                         (uVar20 & 0xff) * iVar19 + (local_14 & 0xffff) * iVar22 >> 8 & 0xffff;
            puVar29[2] = uVar7;
          }
          iVar23 = iVar23 + iVar14;
          local_78 = local_78 + iVar11;
          iVar26 = iVar26 + iVar18;
          uVar7 = (ushort)((uint)local_78 >> 0x10);
          if (uVar7 < puVar29[3]) {
            uVar6 = *(uint *)((iVar24 * 4 & iVar23 >> 0x12 |
                              (iVar26 >> 0x14 & uVar4) << (bVar16 & 0x1f)) + iVar15);
            uVar20 = puVar28[3];
            uVar21 = (uVar6 >> 0x10) + local_54;
            if (0xff < (ushort)uVar21) {
              uVar21 = 0xff;
            }
            local_48 = (uVar6 >> 8 & 0xff) + local_50;
            if (0xff < (ushort)local_48) {
              local_48 = 0xff;
            }
            local_14 = (uVar6 & 0xff) + local_4c;
            if (0xff < (ushort)local_14) {
              local_14 = 0xff;
            }
            iVar19 = (int)sVar3;
            iVar22 = 0x100 - iVar19;
            puVar28[3] = (((uVar21 & 0xffff) * iVar22 + (uVar20 >> 0x10) * iVar19 >> 8 & 0xffff) <<
                          8 | (uVar20 >> 8 & 0xff) * iVar19 + (local_48 & 0xffff) * iVar22 >> 8 &
                              0xffff) << 8 |
                         (uVar20 & 0xff) * iVar19 + (local_14 & 0xffff) * iVar22 >> 8 & 0xffff;
            puVar29[3] = uVar7;
          }
          iVar23 = iVar23 + iVar14;
          local_78 = local_78 + iVar11;
          iVar26 = iVar26 + iVar18;
          uVar7 = (ushort)((uint)local_78 >> 0x10);
          if (uVar7 < puVar29[4]) {
            uVar6 = *(uint *)((iVar24 * 4 & iVar23 >> 0x12 |
                              (iVar26 >> 0x14 & uVar4) << (bVar16 & 0x1f)) + iVar15);
            uVar20 = puVar28[4];
            uVar21 = (uVar6 >> 0x10) + local_54;
            if (0xff < (ushort)uVar21) {
              uVar21 = 0xff;
            }
            local_48 = (uVar6 >> 8 & 0xff) + local_50;
            if (0xff < (ushort)local_48) {
              local_48 = 0xff;
            }
            local_14 = (uVar6 & 0xff) + local_4c;
            if (0xff < (ushort)local_14) {
              local_14 = 0xff;
            }
            iVar19 = (int)sVar3;
            iVar22 = 0x100 - iVar19;
            puVar28[4] = (((uVar21 & 0xffff) * iVar22 + (uVar20 >> 0x10) * iVar19 >> 8 & 0xffff) <<
                          8 | (uVar20 >> 8 & 0xff) * iVar19 + (local_48 & 0xffff) * iVar22 >> 8 &
                              0xffff) << 8 |
                         (uVar20 & 0xff) * iVar19 + (local_14 & 0xffff) * iVar22 >> 8 & 0xffff;
            puVar29[4] = uVar7;
          }
          iVar23 = iVar23 + iVar14;
          local_78 = local_78 + iVar11;
          iVar26 = iVar26 + iVar18;
          uVar7 = (ushort)((uint)local_78 >> 0x10);
          if (uVar7 < puVar29[5]) {
            uVar6 = *(uint *)((iVar24 * 4 & iVar23 >> 0x12 |
                              (iVar26 >> 0x14 & uVar4) << (bVar16 & 0x1f)) + iVar15);
            uVar20 = puVar28[5];
            uVar21 = (uVar6 >> 0x10) + local_54;
            if (0xff < (ushort)uVar21) {
              uVar21 = 0xff;
            }
            local_48 = (uVar6 >> 8 & 0xff) + local_50;
            if (0xff < (ushort)local_48) {
              local_48 = 0xff;
            }
            local_14 = (uVar6 & 0xff) + local_4c;
            if (0xff < (ushort)local_14) {
              local_14 = 0xff;
            }
            iVar19 = (int)sVar3;
            iVar22 = 0x100 - iVar19;
            puVar28[5] = (((uVar21 & 0xffff) * iVar22 + (uVar20 >> 0x10) * iVar19 >> 8 & 0xffff) <<
                          8 | (uVar20 >> 8 & 0xff) * iVar19 + (local_48 & 0xffff) * iVar22 >> 8 &
                              0xffff) << 8 |
                         (uVar20 & 0xff) * iVar19 + (local_14 & 0xffff) * iVar22 >> 8 & 0xffff;
            puVar29[5] = uVar7;
          }
          iVar23 = iVar23 + iVar14;
          local_78 = local_78 + iVar11;
          iVar26 = iVar26 + iVar18;
          uVar7 = (ushort)((uint)local_78 >> 0x10);
          if (uVar7 < puVar29[6]) {
            uVar6 = *(uint *)((iVar24 * 4 & iVar23 >> 0x12 |
                              (iVar26 >> 0x14 & uVar4) << (bVar16 & 0x1f)) + iVar15);
            uVar20 = puVar28[6];
            uVar21 = (uVar6 >> 0x10) + local_54;
            if (0xff < (ushort)uVar21) {
              uVar21 = 0xff;
            }
            local_10 = (uVar6 >> 8 & 0xff) + local_50;
            if (0xff < (ushort)local_10) {
              local_10 = 0xff;
            }
            local_14 = (uVar6 & 0xff) + local_4c;
            if (0xff < (ushort)local_14) {
              local_14 = 0xff;
            }
            iVar19 = (int)sVar3;
            iVar22 = 0x100 - iVar19;
            puVar28[6] = (((uVar21 & 0xffff) * iVar22 + (uVar20 >> 0x10) * iVar19 >> 8 & 0xffff) <<
                          8 | (uVar20 >> 8 & 0xff) * iVar19 + (local_10 & 0xffff) * iVar22 >> 8 &
                              0xffff) << 8 |
                         (uVar20 & 0xff) * iVar19 + (local_14 & 0xffff) * iVar22 >> 8 & 0xffff;
            puVar29[6] = uVar7;
          }
          local_78 = local_78 + iVar11;
          uVar7 = (ushort)((uint)local_78 >> 0x10);
          if (uVar7 < puVar29[7]) {
            uVar6 = puVar28[7];
            uVar20 = *(uint *)((iVar24 * 4 & iVar23 + iVar14 >> 0x12 |
                               (iVar26 + iVar18 >> 0x14 & uVar4) << (bVar16 & 0x1f)) + iVar15);
            uVar21 = (uVar20 >> 0x10) + local_54;
            if (0xff < (ushort)uVar21) {
              uVar21 = 0xff;
            }
            uVar27 = (uVar20 >> 8 & 0xff) + local_50;
            if (0xff < (ushort)uVar27) {
              uVar27 = 0xff;
            }
            local_10 = (uVar20 & 0xff) + local_4c;
            if (0xff < (ushort)local_10) {
              local_10 = 0xff;
            }
            iVar26 = (int)sVar3;
            iVar23 = 0x100 - iVar26;
            puVar28[7] = (((uVar21 & 0xffff) * iVar23 + (uVar6 >> 0x10) * iVar26 >> 8 & 0xffff) << 8
                         | (uVar6 >> 8 & 0xff) * iVar26 + (uVar27 & 0xffff) * iVar23 >> 8 & 0xffff)
                         << 8 | (uVar6 & 0xff) * (int)sVar3 + (local_10 & 0xffff) * iVar23 >> 8 &
                                0xffff;
            puVar29[7] = uVar7;
          }
          puVar28 = puVar28 + 8;
          local_78 = local_78 + iVar11;
          puVar29 = puVar29 + 8;
          iVar23 = iVar12;
          iVar26 = iVar13;
        }
        uVar17 = uVar17 & 7;
        if (uVar17 != 0) {
          iVar10 = (int)(iVar25 + (iVar10 >> 3) * uVar17) >> 9;
          iVar25 = (((int)((iVar8 >> 3) * uVar17 + local_30) / iVar10) * 0x40000 - iVar23) /
                   (int)uVar17;
          iVar8 = (((int)((iVar9 >> 3) * uVar17 + local_38) / iVar10) * 0x40000 - iVar26) /
                  (int)uVar17;
          switch(uVar17) {
          case 7:
            if (uVar7 < *puVar29) {
              uVar17 = *puVar28;
              uVar6 = *(uint *)((iVar23 >> 0x12 & iVar24 * 4 |
                                (iVar26 >> 0x14 & uVar4) << (bVar16 & 0x1f)) + iVar15);
              uVar20 = (uVar6 >> 0x10) + local_54;
              if (0xff < (ushort)uVar20) {
                uVar20 = 0xff;
              }
              uVar21 = (uVar6 >> 8 & 0xff) + local_50;
              if (0xff < (ushort)uVar21) {
                uVar21 = 0xff;
              }
              local_10 = (uVar6 & 0xff) + local_4c;
              if (0xff < (ushort)local_10) {
                local_10 = 0xff;
              }
              iVar9 = (int)sVar3;
              iVar10 = 0x100 - iVar9;
              *puVar28 = (((uVar20 & 0xffff) * iVar10 + (uVar17 >> 0x10) * iVar9 >> 8 & 0xffff) << 8
                         | (uVar17 >> 8 & 0xff) * iVar9 + (uVar21 & 0xffff) * iVar10 >> 8 & 0xffff)
                         << 8 | (uVar17 & 0xff) * (int)sVar3 + (local_10 & 0xffff) * iVar10 >> 8 &
                                0xffff;
              *puVar29 = uVar7;
            }
            local_78 = local_78 + iVar11;
            puVar29 = puVar29 + 1;
            iVar23 = iVar23 + iVar25;
            puVar28 = puVar28 + 1;
            iVar26 = iVar8 + iVar26;
          case 6:
            uVar7 = (ushort)((uint)local_78 >> 0x10);
            if (uVar7 < *puVar29) {
              uVar17 = *(uint *)((iVar24 * 4 & iVar23 >> 0x12 |
                                 (iVar26 >> 0x14 & uVar4) << (bVar16 & 0x1f)) + iVar15);
              uVar6 = *puVar28;
              uVar20 = (uVar17 >> 0x10) + local_54;
              if (0xff < (ushort)uVar20) {
                uVar20 = 0xff;
              }
              local_14 = (uVar17 >> 8 & 0xff) + local_50;
              if (0xff < (ushort)local_14) {
                local_14 = 0xff;
              }
              local_10 = (uVar17 & 0xff) + local_4c;
              if (0xff < (ushort)local_10) {
                local_10 = 0xff;
              }
              iVar10 = (int)sVar3;
              iVar9 = 0x100 - iVar10;
              *puVar28 = (((uVar6 >> 0x10) * iVar10 + (uVar20 & 0xffff) * iVar9 >> 8 & 0xffff) << 8
                         | (uVar6 >> 8 & 0xff) * iVar10 + (local_14 & 0xffff) * iVar9 >> 8 & 0xffff)
                         << 8 | (local_10 & 0xffff) * iVar9 + (uVar6 & 0xff) * (int)sVar3 >> 8 &
                                0xffff;
              *puVar29 = uVar7;
            }
            local_78 = local_78 + iVar11;
            iVar23 = iVar23 + iVar25;
            puVar29 = puVar29 + 1;
            iVar26 = iVar26 + iVar8;
            puVar28 = puVar28 + 1;
          case 5:
            uVar7 = (ushort)((uint)local_78 >> 0x10);
            if (uVar7 < *puVar29) {
              uVar17 = *(uint *)((iVar24 * 4 & iVar23 >> 0x12 |
                                 (iVar26 >> 0x14 & uVar4) << (bVar16 & 0x1f)) + iVar15);
              uVar6 = *puVar28;
              uVar20 = (uVar17 >> 0x10) + local_54;
              if (0xff < (ushort)uVar20) {
                uVar20 = 0xff;
              }
              local_14 = (uVar17 >> 8 & 0xff) + local_50;
              if (0xff < (ushort)local_14) {
                local_14 = 0xff;
              }
              local_10 = (uVar17 & 0xff) + local_4c;
              if (0xff < (ushort)local_10) {
                local_10 = 0xff;
              }
              iVar10 = (int)sVar3;
              iVar9 = 0x100 - iVar10;
              *puVar28 = (((uVar6 >> 0x10) * iVar10 + (uVar20 & 0xffff) * iVar9 >> 8 & 0xffff) << 8
                         | (uVar6 >> 8 & 0xff) * iVar10 + (local_14 & 0xffff) * iVar9 >> 8 & 0xffff)
                         << 8 | (local_10 & 0xffff) * iVar9 + (uVar6 & 0xff) * (int)sVar3 >> 8 &
                                0xffff;
              *puVar29 = uVar7;
            }
            local_78 = local_78 + iVar11;
            iVar23 = iVar23 + iVar25;
            puVar29 = puVar29 + 1;
            iVar26 = iVar26 + iVar8;
            puVar28 = puVar28 + 1;
          case 4:
            uVar7 = (ushort)((uint)local_78 >> 0x10);
            if (uVar7 < *puVar29) {
              uVar17 = *(uint *)((iVar24 * 4 & iVar23 >> 0x12 |
                                 (iVar26 >> 0x14 & uVar4) << (bVar16 & 0x1f)) + iVar15);
              uVar6 = *puVar28;
              uVar20 = (uVar17 >> 0x10) + local_54;
              if (0xff < (ushort)uVar20) {
                uVar20 = 0xff;
              }
              local_14 = (uVar17 >> 8 & 0xff) + local_50;
              if (0xff < (ushort)local_14) {
                local_14 = 0xff;
              }
              local_10 = (uVar17 & 0xff) + local_4c;
              if (0xff < (ushort)local_10) {
                local_10 = 0xff;
              }
              iVar10 = (int)sVar3;
              iVar9 = 0x100 - iVar10;
              *puVar28 = (((uVar6 >> 0x10) * iVar10 + (uVar20 & 0xffff) * iVar9 >> 8 & 0xffff) << 8
                         | (uVar6 >> 8 & 0xff) * iVar10 + (local_14 & 0xffff) * iVar9 >> 8 & 0xffff)
                         << 8 | (local_10 & 0xffff) * iVar9 + (uVar6 & 0xff) * (int)sVar3 >> 8 &
                                0xffff;
              *puVar29 = uVar7;
            }
            local_78 = local_78 + iVar11;
            iVar23 = iVar23 + iVar25;
            puVar29 = puVar29 + 1;
            iVar26 = iVar26 + iVar8;
            puVar28 = puVar28 + 1;
          case 3:
            uVar7 = (ushort)((uint)local_78 >> 0x10);
            if (uVar7 < *puVar29) {
              uVar17 = *(uint *)((iVar24 * 4 & iVar23 >> 0x12 |
                                 (iVar26 >> 0x14 & uVar4) << (bVar16 & 0x1f)) + iVar15);
              uVar6 = *puVar28;
              uVar20 = (uVar17 >> 0x10) + local_54;
              if (0xff < (ushort)uVar20) {
                uVar20 = 0xff;
              }
              local_14 = (uVar17 >> 8 & 0xff) + local_50;
              if (0xff < (ushort)local_14) {
                local_14 = 0xff;
              }
              local_10 = (uVar17 & 0xff) + local_4c;
              if (0xff < (ushort)local_10) {
                local_10 = 0xff;
              }
              iVar10 = (int)sVar3;
              iVar9 = 0x100 - iVar10;
              *puVar28 = (((uVar6 >> 0x10) * iVar10 + (uVar20 & 0xffff) * iVar9 >> 8 & 0xffff) << 8
                         | (uVar6 >> 8 & 0xff) * iVar10 + (local_14 & 0xffff) * iVar9 >> 8 & 0xffff)
                         << 8 | (local_10 & 0xffff) * iVar9 + (uVar6 & 0xff) * (int)sVar3 >> 8 &
                                0xffff;
              *puVar29 = uVar7;
            }
            local_78 = local_78 + iVar11;
            iVar23 = iVar23 + iVar25;
            puVar29 = puVar29 + 1;
            iVar26 = iVar26 + iVar8;
            puVar28 = puVar28 + 1;
          case 2:
            uVar7 = (ushort)((uint)local_78 >> 0x10);
            if (uVar7 < *puVar29) {
              uVar17 = *(uint *)((iVar24 * 4 & iVar23 >> 0x12 |
                                 (iVar26 >> 0x14 & uVar4) << (bVar16 & 0x1f)) + iVar15);
              uVar6 = *puVar28;
              uVar20 = (uVar17 >> 0x10) + local_54;
              if (0xff < (ushort)uVar20) {
                uVar20 = 0xff;
              }
              local_14 = (uVar17 >> 8 & 0xff) + local_50;
              if (0xff < (ushort)local_14) {
                local_14 = 0xff;
              }
              local_10 = (uVar17 & 0xff) + local_4c;
              if (0xff < (ushort)local_10) {
                local_10 = 0xff;
              }
              iVar10 = (int)sVar3;
              iVar9 = 0x100 - iVar10;
              *puVar28 = (((uVar6 >> 0x10) * iVar10 + (uVar20 & 0xffff) * iVar9 >> 8 & 0xffff) << 8
                         | (uVar6 >> 8 & 0xff) * iVar10 + (local_14 & 0xffff) * iVar9 >> 8 & 0xffff)
                         << 8 | (local_10 & 0xffff) * iVar9 + (uVar6 & 0xff) * (int)sVar3 >> 8 &
                                0xffff;
              *puVar29 = uVar7;
            }
            local_78 = local_78 + iVar11;
            puVar29 = puVar29 + 1;
            iVar23 = iVar23 + iVar25;
            iVar26 = iVar26 + iVar8;
            puVar28 = puVar28 + 1;
          case 1:
            uVar7 = (ushort)((uint)local_78 >> 0x10);
            if (uVar7 < *puVar29) {
              uVar17 = *puVar28;
              uVar4 = *(uint *)((iVar24 * 4 & iVar23 >> 0x12 |
                                (iVar26 >> 0x14 & uVar4) << (bVar16 & 0x1f)) + iVar15);
              local_54 = (uVar4 >> 0x10) + local_54;
              if (0xff < (ushort)local_54) {
                local_54 = 0xff;
              }
              local_50 = (uVar4 >> 8 & 0xff) + local_50;
              if (0xff < (ushort)local_50) {
                local_50 = 0xff;
              }
              local_4c = (uVar4 & 0xff) + local_4c;
              if (0xff < (ushort)local_4c) {
                local_4c = 0xff;
              }
              iVar24 = (int)sVar3;
              iVar15 = 0x100 - iVar24;
              *puVar28 = (((uVar17 >> 0x10) * iVar24 + (local_54 & 0xffff) * iVar15 >> 8 & 0xffff)
                          << 8 | (uVar17 >> 8 & 0xff) * iVar24 + (local_50 & 0xffff) * iVar15 >> 8 &
                                 0xffff) << 8 |
                         (local_4c & 0xffff) * iVar15 + (uVar17 & 0xff) * iVar24 >> 8 & 0xffff;
              *puVar29 = uVar7;
            }
          }
        }
      }
    }
  }
  return;
}


