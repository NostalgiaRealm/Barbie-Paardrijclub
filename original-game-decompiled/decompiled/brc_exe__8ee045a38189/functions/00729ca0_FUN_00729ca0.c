
/* ==== FUN_00729ca0 @ 00729ca0 ==== 
 * signature: undefined __thiscall FUN_00729ca0(void * this, int param_1, int param_2)
 * body: 00729ca0-0072b70c
 */

void __thiscall FUN_00729ca0(void *this,int param_1,int param_2)

{
  ushort *puVar1;
  uint *puVar2;
  short sVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  uint uVar7;
  ushort uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  uint uVar16;
  uint uVar17;
  byte bVar18;
  uint uVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  int iVar25;
  uint uVar26;
  int iVar27;
  uint *puVar28;
  ushort *puVar29;
  longlong lVar30;
  int local_7c;
  uint local_5c;
  uint local_58;
  uint local_54;
  uint local_50;
  uint local_4c;
  uint local_48;
  int local_34;
  int local_2c;
  uint local_10;
  uint local_c;
  uint local_8;
  
  iVar27 = *(int *)((int)this + 0x18);
  iVar4 = *(int *)((int)this + 0x1c);
  uVar5 = *(uint *)((int)this + 0x20);
  uVar6 = *(undefined4 *)((int)this + 0x24);
  lVar30 = __ftol();
  iVar24 = (int)lVar30;
  lVar30 = __ftol();
  uVar19 = (int)lVar30 - iVar24;
  if (uVar19 != 0) {
    sVar3 = *(short *)((int)this + 0x34);
    local_5c = (uint)*(ushort *)((int)this + 0x28);
    local_58 = (uint)*(ushort *)((int)this + 0x2a);
    local_54 = (uint)*(ushort *)((int)this + 0x2c);
    local_50 = (uint)*(ushort *)((int)this + 0x2e);
    local_4c = (uint)*(ushort *)((int)this + 0x30);
    local_48 = (uint)*(ushort *)((int)this + 0x32);
    iVar25 = *(int *)(param_1 + 0x20);
    puVar28 = (uint *)(*(int *)this + iVar24 * 4);
    local_34 = *(int *)(param_1 + 0x1c);
    local_2c = *(int *)(param_1 + 0x18);
    local_7c = *(int *)(param_1 + 0x24);
    iVar9 = (*(int *)(param_2 + 0x18) - local_2c) / (int)uVar19;
    iVar10 = (*(int *)(param_2 + 0x1c) - local_34) / (int)uVar19;
    iVar11 = (*(int *)(param_2 + 0x20) - iVar25) / (int)uVar19;
    iVar12 = (*(int *)(param_2 + 0x24) - local_7c) / (int)uVar19;
    puVar29 = (ushort *)(*(int *)((int)this + 0x10) + iVar24 * 2);
    puVar1 = puVar29 + uVar19;
    if (puVar29 != puVar1) {
      do {
        if ((ushort)((uint)local_7c >> 0x10) < *puVar29) break;
        local_7c = local_7c + iVar12;
        local_2c = local_2c + iVar9;
        local_34 = local_34 + iVar10;
        puVar29 = puVar29 + 1;
        iVar25 = iVar25 + iVar11;
        uVar19 = uVar19 - 1;
        puVar28 = puVar28 + 1;
      } while (puVar29 != puVar1);
      if (puVar29 != puVar1) {
        iVar10 = iVar10 * 8;
        iVar9 = iVar9 * 8;
        iVar11 = iVar11 * 8;
        puVar2 = puVar28 + (uVar19 & 0xfffffff8);
        bVar18 = (byte)uVar6;
        iVar24 = local_2c / (iVar25 >> 9) << 0x12;
        iVar23 = local_34 / (iVar25 >> 9) << 0x12;
        while( true ) {
          uVar8 = (ushort)((uint)local_7c >> 0x10);
          if (puVar28 == puVar2) break;
          local_2c = local_2c + iVar9;
          local_34 = local_34 + iVar10;
          iVar25 = iVar25 + iVar11;
          iVar13 = (local_2c / (iVar25 >> 9)) * 0x40000;
          iVar14 = (local_34 / (iVar25 >> 9)) * 0x40000;
          iVar15 = iVar13 - iVar24 >> 3;
          iVar20 = iVar14 - iVar23 >> 3;
          if (uVar8 < *puVar29) {
            uVar7 = *puVar28;
            uVar26 = *(uint *)((iVar24 >> 0x12 & iVar4 * 4 |
                               (iVar23 >> 0x14 & uVar5) << (bVar18 & 0x1f)) + iVar27);
            local_10 = ((int)((uVar26 >> 0x10) * local_5c) >> 8) + local_50;
            if (0xff < (ushort)local_10) {
              local_10 = 0xff;
            }
            uVar16 = ((int)((uVar26 >> 8 & 0xff) * local_58) >> 8) + local_4c;
            if (0xff < (ushort)uVar16) {
              uVar16 = 0xff;
            }
            local_c = ((int)((uVar26 & 0xff) * local_54) >> 8) + local_48;
            if (0xff < (ushort)local_c) {
              local_c = 0xff;
            }
            iVar22 = (int)sVar3;
            iVar21 = 0x100 - iVar22;
            *puVar28 = (((uVar7 >> 0x10) * iVar22 + (local_10 & 0xffff) * iVar21 >> 8 & 0xffff) << 8
                       | (uVar16 & 0xffff) * iVar21 + (uVar7 >> 8 & 0xff) * iVar22 >> 8 & 0xffff) <<
                       8 | (local_c & 0xffff) * iVar21 + (uVar7 & 0xff) * iVar22 >> 8 & 0xffff;
            *puVar29 = uVar8;
          }
          uVar8 = (ushort)((uint)(local_7c + iVar12) >> 0x10);
          if (uVar8 < puVar29[1]) {
            uVar7 = puVar28[1];
            uVar26 = *(uint *)((iVar24 + iVar15 >> 0x12 & iVar4 * 4 |
                               (iVar23 + iVar20 >> 0x14 & uVar5) << (bVar18 & 0x1f)) + iVar27);
            local_10 = ((int)((uVar26 >> 0x10) * local_5c) >> 8) + local_50;
            if (0xff < (ushort)local_10) {
              local_10 = 0xff;
            }
            uVar16 = ((int)((uVar26 >> 8 & 0xff) * local_58) >> 8) + local_4c;
            if (0xff < (ushort)uVar16) {
              uVar16 = 0xff;
            }
            local_8 = ((int)((uVar26 & 0xff) * local_54) >> 8) + local_48;
            if (0xff < (ushort)local_8) {
              local_8 = 0xff;
            }
            iVar22 = (int)sVar3;
            iVar21 = 0x100 - iVar22;
            puVar28[1] = (((uVar7 >> 0x10) * iVar22 + (local_10 & 0xffff) * iVar21 >> 8 & 0xffff) <<
                          8 | (uVar16 & 0xffff) * iVar21 + (uVar7 >> 8 & 0xff) * iVar22 >> 8 &
                              0xffff) << 8 |
                         (local_8 & 0xffff) * iVar21 + (uVar7 & 0xff) * iVar22 >> 8 & 0xffff;
            puVar29[1] = uVar8;
          }
          iVar21 = iVar24 + iVar15 + iVar15;
          local_7c = local_7c + iVar12 + iVar12;
          iVar24 = iVar23 + iVar20 + iVar20;
          uVar8 = (ushort)((uint)local_7c >> 0x10);
          if (uVar8 < puVar29[2]) {
            uVar7 = *(uint *)((iVar21 >> 0x12 & iVar4 * 4 |
                              (iVar24 >> 0x14 & uVar5) << (bVar18 & 0x1f)) + iVar27);
            uVar26 = puVar28[2];
            uVar16 = ((int)((uVar7 >> 0x10) * local_5c) >> 8) + local_50;
            if (0xff < (ushort)uVar16) {
              uVar16 = 0xff;
            }
            uVar17 = ((int)((uVar7 >> 8 & 0xff) * local_58) >> 8) + local_4c;
            if (0xff < (ushort)uVar17) {
              uVar17 = 0xff;
            }
            local_8 = ((int)((uVar7 & 0xff) * local_54) >> 8) + local_48;
            if (0xff < (ushort)local_8) {
              local_8 = 0xff;
            }
            iVar23 = 0x100 - sVar3;
            puVar28[2] = (((uVar16 & 0xffff) * iVar23 + (uVar26 >> 0x10) * (int)sVar3 >> 8 & 0xffff)
                          << 8 | (uVar17 & 0xffff) * iVar23 + (uVar26 >> 8 & 0xff) * (int)sVar3 >> 8
                                 & 0xffff) << 8 |
                         (local_8 & 0xffff) * iVar23 + (uVar26 & 0xff) * (int)sVar3 >> 8 & 0xffff;
            puVar29[2] = uVar8;
          }
          iVar21 = iVar21 + iVar15;
          local_7c = local_7c + iVar12;
          iVar24 = iVar24 + iVar20;
          uVar8 = (ushort)((uint)local_7c >> 0x10);
          if (uVar8 < puVar29[3]) {
            uVar7 = puVar28[3];
            uVar26 = *(uint *)((iVar21 >> 0x12 & iVar4 * 4 |
                               (iVar24 >> 0x14 & uVar5) << (bVar18 & 0x1f)) + iVar27);
            uVar16 = ((int)((uVar26 >> 0x10) * local_5c) >> 8) + local_50;
            if (0xff < (ushort)uVar16) {
              uVar16 = 0xff;
            }
            uVar17 = ((int)((uVar26 >> 8 & 0xff) * local_58) >> 8) + local_4c;
            if (0xff < (ushort)uVar17) {
              uVar17 = 0xff;
            }
            local_8 = ((int)((uVar26 & 0xff) * local_54) >> 8) + local_48;
            if (0xff < (ushort)local_8) {
              local_8 = 0xff;
            }
            iVar23 = 0x100 - sVar3;
            puVar28[3] = (((uVar16 & 0xffff) * iVar23 + (uVar7 >> 0x10) * (int)sVar3 >> 8 & 0xffff)
                          << 8 | (uVar17 & 0xffff) * iVar23 + (uVar7 >> 8 & 0xff) * (int)sVar3 >> 8
                                 & 0xffff) << 8 |
                         (local_8 & 0xffff) * iVar23 + (uVar7 & 0xff) * (int)sVar3 >> 8 & 0xffff;
            puVar29[3] = uVar8;
          }
          iVar21 = iVar21 + iVar15;
          local_7c = local_7c + iVar12;
          iVar24 = iVar24 + iVar20;
          uVar8 = (ushort)((uint)local_7c >> 0x10);
          if (uVar8 < puVar29[4]) {
            uVar7 = puVar28[4];
            uVar26 = *(uint *)((iVar21 >> 0x12 & iVar4 * 4 |
                               (iVar24 >> 0x14 & uVar5) << (bVar18 & 0x1f)) + iVar27);
            uVar16 = ((int)((uVar26 >> 0x10) * local_5c) >> 8) + local_50;
            if (0xff < (ushort)uVar16) {
              uVar16 = 0xff;
            }
            uVar17 = ((int)((uVar26 >> 8 & 0xff) * local_58) >> 8) + local_4c;
            if (0xff < (ushort)uVar17) {
              uVar17 = 0xff;
            }
            local_8 = ((int)((uVar26 & 0xff) * local_54) >> 8) + local_48;
            if (0xff < (ushort)local_8) {
              local_8 = 0xff;
            }
            iVar23 = 0x100 - sVar3;
            puVar28[4] = (((uVar16 & 0xffff) * iVar23 + (uVar7 >> 0x10) * (int)sVar3 >> 8 & 0xffff)
                          << 8 | (uVar17 & 0xffff) * iVar23 + (uVar7 >> 8 & 0xff) * (int)sVar3 >> 8
                                 & 0xffff) << 8 |
                         (local_8 & 0xffff) * iVar23 + (uVar7 & 0xff) * (int)sVar3 >> 8 & 0xffff;
            puVar29[4] = uVar8;
          }
          iVar21 = iVar21 + iVar15;
          local_7c = local_7c + iVar12;
          iVar24 = iVar24 + iVar20;
          uVar8 = (ushort)((uint)local_7c >> 0x10);
          if (uVar8 < puVar29[5]) {
            uVar7 = puVar28[5];
            uVar26 = *(uint *)((iVar21 >> 0x12 & iVar4 * 4 |
                               (iVar24 >> 0x14 & uVar5) << (bVar18 & 0x1f)) + iVar27);
            uVar16 = ((int)((uVar26 >> 0x10) * local_5c) >> 8) + local_50;
            if (0xff < (ushort)uVar16) {
              uVar16 = 0xff;
            }
            uVar17 = ((int)((uVar26 >> 8 & 0xff) * local_58) >> 8) + local_4c;
            if (0xff < (ushort)uVar17) {
              uVar17 = 0xff;
            }
            local_8 = ((int)((uVar26 & 0xff) * local_54) >> 8) + local_48;
            if (0xff < (ushort)local_8) {
              local_8 = 0xff;
            }
            iVar23 = 0x100 - sVar3;
            puVar28[5] = (((uVar16 & 0xffff) * iVar23 + (uVar7 >> 0x10) * (int)sVar3 >> 8 & 0xffff)
                          << 8 | (uVar17 & 0xffff) * iVar23 + (uVar7 >> 8 & 0xff) * (int)sVar3 >> 8
                                 & 0xffff) << 8 |
                         (local_8 & 0xffff) * iVar23 + (uVar7 & 0xff) * (int)sVar3 >> 8 & 0xffff;
            puVar29[5] = uVar8;
          }
          iVar21 = iVar21 + iVar15;
          local_7c = local_7c + iVar12;
          iVar24 = iVar24 + iVar20;
          uVar8 = (ushort)((uint)local_7c >> 0x10);
          if (uVar8 < puVar29[6]) {
            uVar7 = puVar28[6];
            uVar26 = *(uint *)((iVar21 >> 0x12 & iVar4 * 4 |
                               (iVar24 >> 0x14 & uVar5) << (bVar18 & 0x1f)) + iVar27);
            uVar16 = ((int)((uVar26 >> 0x10) * local_5c) >> 8) + local_50;
            if (0xff < (ushort)uVar16) {
              uVar16 = 0xff;
            }
            uVar17 = ((int)((uVar26 >> 8 & 0xff) * local_58) >> 8) + local_4c;
            if (0xff < (ushort)uVar17) {
              uVar17 = 0xff;
            }
            local_8 = ((int)((uVar26 & 0xff) * local_54) >> 8) + local_48;
            if (0xff < (ushort)local_8) {
              local_8 = 0xff;
            }
            iVar23 = 0x100 - sVar3;
            puVar28[6] = (((uVar16 & 0xffff) * iVar23 + (uVar7 >> 0x10) * (int)sVar3 >> 8 & 0xffff)
                          << 8 | (uVar17 & 0xffff) * iVar23 + (uVar7 >> 8 & 0xff) * (int)sVar3 >> 8
                                 & 0xffff) << 8 |
                         (local_8 & 0xffff) * iVar23 + (uVar7 & 0xff) * (int)sVar3 >> 8 & 0xffff;
            puVar29[6] = uVar8;
          }
          local_7c = local_7c + iVar12;
          uVar8 = (ushort)((uint)local_7c >> 0x10);
          if (uVar8 < puVar29[7]) {
            uVar7 = puVar28[7];
            uVar26 = *(uint *)((iVar21 + iVar15 >> 0x12 & iVar4 * 4 |
                               (iVar24 + iVar20 >> 0x14 & uVar5) << (bVar18 & 0x1f)) + iVar27);
            uVar16 = ((int)((uVar26 >> 0x10) * local_5c) >> 8) + local_50;
            if (0xff < (ushort)uVar16) {
              uVar16 = 0xff;
            }
            uVar17 = ((int)((uVar26 >> 8 & 0xff) * local_58) >> 8) + local_4c;
            if (0xff < (ushort)uVar17) {
              uVar17 = 0xff;
            }
            uVar26 = ((int)((uVar26 & 0xff) * local_54) >> 8) + local_48;
            if (0xff < (ushort)uVar26) {
              uVar26 = 0xff;
            }
            iVar24 = 0x100 - sVar3;
            puVar28[7] = (((uVar16 & 0xffff) * iVar24 + (uVar7 >> 0x10) * (int)sVar3 >> 8 & 0xffff)
                          << 8 | (uVar17 & 0xffff) * iVar24 + (uVar7 >> 8 & 0xff) * (int)sVar3 >> 8
                                 & 0xffff) << 8 |
                         (uVar26 & 0xffff) * iVar24 + (uVar7 & 0xff) * (int)sVar3 >> 8 & 0xffff;
            puVar29[7] = uVar8;
          }
          puVar28 = puVar28 + 8;
          local_7c = local_7c + iVar12;
          puVar29 = puVar29 + 8;
          iVar24 = iVar13;
          iVar23 = iVar14;
        }
        uVar19 = uVar19 & 7;
        if (uVar19 != 0) {
          iVar11 = (int)(iVar25 + (iVar11 >> 3) * uVar19) >> 9;
          iVar25 = (((int)((iVar9 >> 3) * uVar19 + local_2c) / iVar11) * 0x40000 - iVar24) /
                   (int)uVar19;
          iVar9 = (((int)((iVar10 >> 3) * uVar19 + local_34) / iVar11) * 0x40000 - iVar23) /
                  (int)uVar19;
          switch(uVar19) {
          case 7:
            if (uVar8 < *puVar29) {
              uVar19 = *(uint *)((iVar24 >> 0x12 & iVar4 * 4 |
                                 (iVar23 >> 0x14 & uVar5) << (bVar18 & 0x1f)) + iVar27);
              uVar7 = *puVar28;
              uVar26 = ((int)((uVar19 >> 0x10) * local_5c) >> 8) + local_50;
              if (0xff < (ushort)uVar26) {
                uVar26 = 0xff;
              }
              uVar16 = ((int)((uVar19 >> 8 & 0xff) * local_58) >> 8) + local_4c;
              if (0xff < (ushort)uVar16) {
                uVar16 = 0xff;
              }
              uVar19 = ((int)((uVar19 & 0xff) * local_54) >> 8) + local_48;
              if (0xff < (ushort)uVar19) {
                uVar19 = 0xff;
              }
              iVar11 = 0x100 - sVar3;
              *puVar28 = (((uVar26 & 0xffff) * iVar11 + (uVar7 >> 0x10) * (int)sVar3 >> 8 & 0xffff)
                          << 8 | (uVar16 & 0xffff) * iVar11 + (uVar7 >> 8 & 0xff) * (int)sVar3 >> 8
                                 & 0xffff) << 8 |
                         (uVar19 & 0xffff) * iVar11 + (uVar7 & 0xff) * (int)sVar3 >> 8 & 0xffff;
              *puVar29 = uVar8;
            }
            local_7c = local_7c + iVar12;
            iVar24 = iVar25 + iVar24;
            puVar29 = puVar29 + 1;
            iVar23 = iVar9 + iVar23;
            puVar28 = puVar28 + 1;
          case 6:
            uVar8 = (ushort)((uint)local_7c >> 0x10);
            if (uVar8 < *puVar29) {
              uVar19 = *puVar28;
              uVar7 = *(uint *)((iVar24 >> 0x12 & iVar4 * 4 |
                                (iVar23 >> 0x14 & uVar5) << (bVar18 & 0x1f)) + iVar27);
              uVar26 = ((int)((uVar7 >> 0x10) * local_5c) >> 8) + local_50;
              if (0xff < (ushort)uVar26) {
                uVar26 = 0xff;
              }
              uVar16 = ((int)((uVar7 >> 8 & 0xff) * local_58) >> 8) + local_4c;
              if (0xff < (ushort)uVar16) {
                uVar16 = 0xff;
              }
              local_c = ((int)((uVar7 & 0xff) * local_54) >> 8) + local_48;
              if (0xff < (ushort)local_c) {
                local_c = 0xff;
              }
              iVar11 = (int)sVar3;
              iVar10 = 0x100 - iVar11;
              *puVar28 = (((uVar26 & 0xffff) * iVar10 + (uVar19 >> 0x10) * iVar11 >> 8 & 0xffff) <<
                          8 | (uVar16 & 0xffff) * iVar10 + (uVar19 >> 8 & 0xff) * iVar11 >> 8 &
                              0xffff) << 8 |
                         (local_c & 0xffff) * iVar10 + (uVar19 & 0xff) * iVar11 >> 8 & 0xffff;
              *puVar29 = uVar8;
            }
            local_7c = local_7c + iVar12;
            iVar23 = iVar23 + iVar9;
            puVar29 = puVar29 + 1;
            iVar24 = iVar24 + iVar25;
            puVar28 = puVar28 + 1;
          case 5:
            uVar8 = (ushort)((uint)local_7c >> 0x10);
            if (uVar8 < *puVar29) {
              uVar19 = *puVar28;
              uVar7 = *(uint *)((iVar24 >> 0x12 & iVar4 * 4 |
                                (iVar23 >> 0x14 & uVar5) << (bVar18 & 0x1f)) + iVar27);
              uVar26 = ((int)((uVar7 >> 0x10) * local_5c) >> 8) + local_50;
              if (0xff < (ushort)uVar26) {
                uVar26 = 0xff;
              }
              uVar16 = ((int)((uVar7 >> 8 & 0xff) * local_58) >> 8) + local_4c;
              if (0xff < (ushort)uVar16) {
                uVar16 = 0xff;
              }
              local_c = ((int)((uVar7 & 0xff) * local_54) >> 8) + local_48;
              if (0xff < (ushort)local_c) {
                local_c = 0xff;
              }
              iVar11 = (int)sVar3;
              iVar10 = 0x100 - iVar11;
              *puVar28 = (((uVar26 & 0xffff) * iVar10 + (uVar19 >> 0x10) * iVar11 >> 8 & 0xffff) <<
                          8 | (uVar16 & 0xffff) * iVar10 + (uVar19 >> 8 & 0xff) * iVar11 >> 8 &
                              0xffff) << 8 |
                         (uVar19 & 0xff) * iVar11 + (local_c & 0xffff) * iVar10 >> 8 & 0xffff;
              *puVar29 = uVar8;
            }
            local_7c = local_7c + iVar12;
            iVar23 = iVar23 + iVar9;
            puVar29 = puVar29 + 1;
            iVar24 = iVar24 + iVar25;
            puVar28 = puVar28 + 1;
          case 4:
            uVar8 = (ushort)((uint)local_7c >> 0x10);
            if (uVar8 < *puVar29) {
              uVar19 = *puVar28;
              uVar7 = *(uint *)((iVar24 >> 0x12 & iVar4 * 4 |
                                (iVar23 >> 0x14 & uVar5) << (bVar18 & 0x1f)) + iVar27);
              local_8 = ((int)((uVar7 >> 0x10) * local_5c) >> 8) + local_50;
              if (0xff < (ushort)local_8) {
                local_8 = 0xff;
              }
              uVar26 = ((int)((uVar7 >> 8 & 0xff) * local_58) >> 8) + local_4c;
              if (0xff < (ushort)uVar26) {
                uVar26 = 0xff;
              }
              local_c = ((int)((uVar7 & 0xff) * local_54) >> 8) + local_48;
              if (0xff < (ushort)local_c) {
                local_c = 0xff;
              }
              iVar10 = (int)sVar3;
              iVar11 = 0x100 - iVar10;
              *puVar28 = (((uVar19 >> 0x10) * iVar10 + (local_8 & 0xffff) * iVar11 >> 8 & 0xffff) <<
                          8 | (uVar26 & 0xffff) * iVar11 + (uVar19 >> 8 & 0xff) * iVar10 >> 8 &
                              0xffff) << 8 |
                         (uVar19 & 0xff) * iVar10 + (local_c & 0xffff) * iVar11 >> 8 & 0xffff;
              *puVar29 = uVar8;
            }
            local_7c = local_7c + iVar12;
            iVar23 = iVar23 + iVar9;
            puVar29 = puVar29 + 1;
            iVar24 = iVar24 + iVar25;
            puVar28 = puVar28 + 1;
          case 3:
            uVar8 = (ushort)((uint)local_7c >> 0x10);
            if (uVar8 < *puVar29) {
              uVar19 = *puVar28;
              uVar7 = *(uint *)((iVar24 >> 0x12 & iVar4 * 4 |
                                (iVar23 >> 0x14 & uVar5) << (bVar18 & 0x1f)) + iVar27);
              local_8 = ((int)((uVar7 >> 0x10) * local_5c) >> 8) + local_50;
              if (0xff < (ushort)local_8) {
                local_8 = 0xff;
              }
              uVar26 = ((int)((uVar7 >> 8 & 0xff) * local_58) >> 8) + local_4c;
              if (0xff < (ushort)uVar26) {
                uVar26 = 0xff;
              }
              local_c = ((int)((uVar7 & 0xff) * local_54) >> 8) + local_48;
              if (0xff < (ushort)local_c) {
                local_c = 0xff;
              }
              iVar10 = (int)sVar3;
              iVar11 = 0x100 - iVar10;
              *puVar28 = (((uVar19 >> 0x10) * iVar10 + (local_8 & 0xffff) * iVar11 >> 8 & 0xffff) <<
                          8 | (uVar26 & 0xffff) * iVar11 + (uVar19 >> 8 & 0xff) * iVar10 >> 8 &
                              0xffff) << 8 |
                         (uVar19 & 0xff) * iVar10 + (local_c & 0xffff) * iVar11 >> 8 & 0xffff;
              *puVar29 = uVar8;
            }
            local_7c = local_7c + iVar12;
            iVar23 = iVar23 + iVar9;
            puVar29 = puVar29 + 1;
            iVar24 = iVar24 + iVar25;
            puVar28 = puVar28 + 1;
          case 2:
            uVar8 = (ushort)((uint)local_7c >> 0x10);
            if (uVar8 < *puVar29) {
              uVar19 = *puVar28;
              uVar7 = *(uint *)((iVar24 >> 0x12 & iVar4 * 4 |
                                (iVar23 >> 0x14 & uVar5) << (bVar18 & 0x1f)) + iVar27);
              local_8 = ((int)((uVar7 >> 0x10) * local_5c) >> 8) + local_50;
              if (0xff < (ushort)local_8) {
                local_8 = 0xff;
              }
              uVar26 = ((int)((uVar7 >> 8 & 0xff) * local_58) >> 8) + local_4c;
              if (0xff < (ushort)uVar26) {
                uVar26 = 0xff;
              }
              local_c = ((int)((uVar7 & 0xff) * local_54) >> 8) + local_48;
              if (0xff < (ushort)local_c) {
                local_c = 0xff;
              }
              iVar10 = (int)sVar3;
              iVar11 = 0x100 - iVar10;
              *puVar28 = (((uVar19 >> 0x10) * iVar10 + (local_8 & 0xffff) * iVar11 >> 8 & 0xffff) <<
                          8 | (uVar26 & 0xffff) * iVar11 + (uVar19 >> 8 & 0xff) * iVar10 >> 8 &
                              0xffff) << 8 |
                         (uVar19 & 0xff) * iVar10 + (local_c & 0xffff) * iVar11 >> 8 & 0xffff;
              *puVar29 = uVar8;
            }
            local_7c = local_7c + iVar12;
            puVar29 = puVar29 + 1;
            iVar24 = iVar24 + iVar25;
            iVar23 = iVar23 + iVar9;
            puVar28 = puVar28 + 1;
          case 1:
            uVar8 = (ushort)((uint)local_7c >> 0x10);
            if (uVar8 < *puVar29) {
              uVar19 = *puVar28;
              uVar5 = *(uint *)((iVar24 >> 0x12 & iVar4 * 4 |
                                (iVar23 >> 0x14 & uVar5) << (bVar18 & 0x1f)) + iVar27);
              local_50 = ((int)((uVar5 >> 0x10) * local_5c) >> 8) + local_50;
              if (0xff < (ushort)local_50) {
                local_50 = 0xff;
              }
              local_4c = ((int)((uVar5 >> 8 & 0xff) * local_58) >> 8) + local_4c;
              if (0xff < (ushort)local_4c) {
                local_4c = 0xff;
              }
              local_8 = ((int)((uVar5 & 0xff) * local_54) >> 8) + local_48;
              if (0xff < (ushort)local_8) {
                local_8 = 0xff;
              }
              iVar27 = 0x100 - sVar3;
              *puVar28 = (((uVar19 >> 0x10) * (int)sVar3 + (local_50 & 0xffff) * iVar27 >> 8 &
                          0xffff) << 8 |
                         (local_4c & 0xffff) * iVar27 + (uVar19 >> 8 & 0xff) * (int)sVar3 >> 8 &
                         0xffff) << 8 |
                         (uVar19 & 0xff) * (int)sVar3 + (local_8 & 0xffff) * iVar27 >> 8 & 0xffff;
              *puVar29 = uVar8;
            }
          }
        }
      }
    }
  }
  return;
}


