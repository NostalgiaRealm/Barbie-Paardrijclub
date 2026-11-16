
/* ==== FUN_00750c60 @ 00750c60 ==== 
 * signature: undefined __thiscall FUN_00750c60(void * this, int param_1, int param_2)
 * body: 00750c60-007523e5
 */

void __thiscall FUN_00750c60(void *this,int param_1,int param_2)

{
  uint *puVar1;
  ushort *puVar2;
  int iVar3;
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
  int iVar16;
  byte bVar17;
  uint uVar18;
  int iVar19;
  uint uVar20;
  int iVar21;
  uint uVar22;
  ushort *puVar23;
  uint *puVar24;
  uint uVar25;
  int iVar26;
  uint uVar27;
  longlong lVar28;
  uint local_50;
  uint local_4c;
  uint local_48;
  uint local_44;
  uint local_40;
  uint local_3c;
  int local_30;
  uint local_2c;
  int local_24;
  int local_20;
  uint local_10;
  uint local_4;
  
  iVar3 = *(int *)((int)this + 0x1c);
  iVar4 = *(int *)((int)this + 0x20);
  uVar5 = *(uint *)((int)this + 0x24);
  uVar6 = *(undefined4 *)((int)this + 0x28);
  lVar28 = __ftol();
  iVar21 = (int)lVar28;
  lVar28 = __ftol();
  uVar18 = (int)lVar28 - iVar21;
  if (uVar18 != 0) {
    uVar7 = *(uint *)((int)this + 0x18);
    local_50 = (uint)*(ushort *)((int)this + 0x2c);
    local_48 = (uint)*(ushort *)((int)this + 0x30);
    local_40 = (uint)*(ushort *)((int)this + 0x34);
    local_4c = (uint)*(ushort *)((int)this + 0x2e);
    puVar24 = (uint *)(*(int *)this + iVar21 * 4);
    local_30 = *(int *)(param_1 + 0x1c);
    local_44 = (uint)*(ushort *)((int)this + 0x32);
    local_3c = (uint)*(ushort *)((int)this + 0x36);
    local_20 = *(int *)(param_1 + 0x18);
    local_24 = *(int *)(param_1 + 0x20);
    iVar9 = (*(int *)(param_2 + 0x18) - local_20) / (int)uVar18;
    param_1 = *(int *)(param_1 + 0x24);
    iVar10 = (*(int *)(param_2 + 0x1c) - local_30) / (int)uVar18;
    iVar11 = (*(int *)(param_2 + 0x20) - local_24) / (int)uVar18;
    iVar12 = (*(int *)(param_2 + 0x24) - param_1) / (int)uVar18;
    puVar23 = (ushort *)(*(int *)((int)this + 0x10) + iVar21 * 2);
    puVar2 = puVar23 + uVar18;
    if (puVar23 != puVar2) {
      do {
        if ((ushort)((uint)param_1 >> 0x10) < *puVar23) break;
        puVar23 = puVar23 + 1;
        param_1 = param_1 + iVar12;
        local_20 = local_20 + iVar9;
        local_30 = local_30 + iVar10;
        puVar24 = puVar24 + 1;
        local_24 = local_24 + iVar11;
        uVar18 = uVar18 - 1;
      } while (puVar23 != puVar2);
      if (puVar23 != puVar2) {
        iVar10 = iVar10 * 8;
        iVar9 = iVar9 * 8;
        puVar1 = puVar24 + (uVar18 & 0xfffffff8);
        iVar11 = iVar11 * 8;
        bVar17 = (byte)uVar6;
        iVar21 = local_20 / (local_24 >> 9) << 0x12;
        param_2 = local_30 / (local_24 >> 9) << 0x12;
        while( true ) {
          uVar8 = (ushort)((uint)param_1 >> 0x10);
          if (puVar24 == puVar1) break;
          local_20 = local_20 + iVar9;
          local_30 = local_30 + iVar10;
          local_24 = local_24 + iVar11;
          iVar13 = (local_20 / (local_24 >> 9)) * 0x40000;
          iVar19 = iVar13 - iVar21 >> 3;
          iVar14 = (local_30 / (local_24 >> 9)) * 0x40000;
          iVar15 = iVar14 - param_2 >> 3;
          if ((uVar8 < *puVar23) &&
             (uVar22 = *(uint *)((iVar21 >> 0x12 & iVar4 * 4 |
                                 (param_2 >> 0x14 & uVar5) << (bVar17 & 0x1f)) + iVar3),
             uVar22 != uVar7)) {
            uVar20 = *puVar24;
            local_2c = ((int)((uVar22 >> 0x10) * local_50) >> 8) + local_44;
            if (0xff < (ushort)local_2c) {
              local_2c = 0xff;
            }
            uVar25 = ((int)((uVar22 >> 8 & 0xff) * local_4c) >> 8) + local_40;
            if (0xff < (ushort)uVar25) {
              uVar25 = 0xff;
            }
            local_10 = ((int)((uVar22 & 0xff) * local_48) >> 8) + local_3c;
            if (0xff < (ushort)local_10) {
              local_10 = 0xff;
            }
            *puVar24 = (((uVar20 >> 0x10) + (local_2c & 0xffff) >> 1) << 8 |
                       (uVar20 >> 8 & 0xff) + (uVar25 & 0xffff) >> 1) << 8 |
                       (uVar20 & 0xff) + (local_10 & 0xffff) >> 1;
            *puVar23 = uVar8;
          }
          uVar8 = (ushort)((uint)(param_1 + iVar12) >> 0x10);
          if ((uVar8 < puVar23[1]) &&
             (uVar22 = *(uint *)((iVar21 + iVar19 >> 0x12 & iVar4 * 4 |
                                 (param_2 + iVar15 >> 0x14 & uVar5) << (bVar17 & 0x1f)) + iVar3),
             uVar22 != uVar7)) {
            uVar20 = puVar24[1];
            local_10 = ((int)((uVar22 >> 0x10) * local_50) >> 8) + local_44;
            if (0xff < (ushort)local_10) {
              local_10 = 0xff;
            }
            uVar25 = ((int)((uVar22 >> 8 & 0xff) * local_4c) >> 8) + local_40;
            if (0xff < (ushort)uVar25) {
              uVar25 = 0xff;
            }
            local_2c = ((int)((uVar22 & 0xff) * local_48) >> 8) + local_3c;
            if (0xff < (ushort)local_2c) {
              local_2c = 0xff;
            }
            puVar24[1] = (((uVar20 >> 0x10) + (local_10 & 0xffff) >> 1) << 8 |
                         (uVar20 >> 8 & 0xff) + (uVar25 & 0xffff) >> 1) << 8 |
                         (uVar20 & 0xff) + (local_2c & 0xffff) >> 1;
            puVar23[1] = uVar8;
          }
          iVar16 = param_1 + iVar12 + iVar12;
          iVar21 = iVar21 + iVar19 + iVar19;
          iVar26 = param_2 + iVar15 + iVar15;
          uVar8 = (ushort)((uint)iVar16 >> 0x10);
          if ((uVar8 < puVar23[2]) &&
             (uVar22 = *(uint *)((iVar21 >> 0x12 & iVar4 * 4 |
                                 (iVar26 >> 0x14 & uVar5) << (bVar17 & 0x1f)) + iVar3),
             uVar22 != uVar7)) {
            uVar20 = puVar24[2];
            local_10 = ((int)((uVar22 >> 0x10) * local_50) >> 8) + local_44;
            if (0xff < (ushort)local_10) {
              local_10 = 0xff;
            }
            uVar25 = ((int)((uVar22 >> 8 & 0xff) * local_4c) >> 8) + local_40;
            if (0xff < (ushort)uVar25) {
              uVar25 = 0xff;
            }
            local_2c = ((int)((uVar22 & 0xff) * local_48) >> 8) + local_3c;
            if (0xff < (ushort)local_2c) {
              local_2c = 0xff;
            }
            puVar24[2] = (((uVar20 >> 0x10) + (local_10 & 0xffff) >> 1) << 8 |
                         (uVar20 >> 8 & 0xff) + (uVar25 & 0xffff) >> 1) << 8 |
                         (uVar20 & 0xff) + (local_2c & 0xffff) >> 1;
            puVar23[2] = uVar8;
          }
          iVar16 = iVar16 + iVar12;
          iVar21 = iVar21 + iVar19;
          iVar26 = iVar26 + iVar15;
          uVar8 = (ushort)((uint)iVar16 >> 0x10);
          if ((uVar8 < puVar23[3]) &&
             (uVar22 = *(uint *)((iVar21 >> 0x12 & iVar4 * 4 |
                                 (iVar26 >> 0x14 & uVar5) << (bVar17 & 0x1f)) + iVar3),
             uVar22 != uVar7)) {
            uVar20 = puVar24[3];
            local_10 = ((int)((uVar22 >> 0x10) * local_50) >> 8) + local_44;
            if (0xff < (ushort)local_10) {
              local_10 = 0xff;
            }
            uVar25 = ((int)((uVar22 >> 8 & 0xff) * local_4c) >> 8) + local_40;
            if (0xff < (ushort)uVar25) {
              uVar25 = 0xff;
            }
            local_2c = ((int)((uVar22 & 0xff) * local_48) >> 8) + local_3c;
            if (0xff < (ushort)local_2c) {
              local_2c = 0xff;
            }
            puVar24[3] = (((uVar20 >> 0x10) + (local_10 & 0xffff) >> 1) << 8 |
                         (uVar20 >> 8 & 0xff) + (uVar25 & 0xffff) >> 1) << 8 |
                         (uVar20 & 0xff) + (local_2c & 0xffff) >> 1;
            puVar23[3] = uVar8;
          }
          iVar16 = iVar16 + iVar12;
          iVar21 = iVar21 + iVar19;
          iVar26 = iVar26 + iVar15;
          uVar8 = (ushort)((uint)iVar16 >> 0x10);
          if ((uVar8 < puVar23[4]) &&
             (uVar22 = *(uint *)((iVar21 >> 0x12 & iVar4 * 4 |
                                 (iVar26 >> 0x14 & uVar5) << (bVar17 & 0x1f)) + iVar3),
             uVar22 != uVar7)) {
            uVar20 = puVar24[4];
            local_10 = ((int)((uVar22 >> 0x10) * local_50) >> 8) + local_44;
            if (0xff < (ushort)local_10) {
              local_10 = 0xff;
            }
            uVar25 = ((int)((uVar22 >> 8 & 0xff) * local_4c) >> 8) + local_40;
            if (0xff < (ushort)uVar25) {
              uVar25 = 0xff;
            }
            local_2c = ((int)((uVar22 & 0xff) * local_48) >> 8) + local_3c;
            if (0xff < (ushort)local_2c) {
              local_2c = 0xff;
            }
            puVar24[4] = (((uVar20 >> 0x10) + (local_10 & 0xffff) >> 1) << 8 |
                         (uVar20 >> 8 & 0xff) + (uVar25 & 0xffff) >> 1) << 8 |
                         (uVar20 & 0xff) + (local_2c & 0xffff) >> 1;
            puVar23[4] = uVar8;
          }
          iVar16 = iVar16 + iVar12;
          iVar21 = iVar21 + iVar19;
          iVar26 = iVar26 + iVar15;
          uVar8 = (ushort)((uint)iVar16 >> 0x10);
          if ((uVar8 < puVar23[5]) &&
             (uVar22 = *(uint *)((iVar21 >> 0x12 & iVar4 * 4 |
                                 (iVar26 >> 0x14 & uVar5) << (bVar17 & 0x1f)) + iVar3),
             uVar22 != uVar7)) {
            uVar20 = puVar24[5];
            uVar25 = ((int)((uVar22 >> 0x10) * local_50) >> 8) + local_44;
            if (0xff < (ushort)uVar25) {
              uVar25 = 0xff;
            }
            uVar27 = ((int)((uVar22 >> 8 & 0xff) * local_4c) >> 8) + local_40;
            if (0xff < (ushort)uVar27) {
              uVar27 = 0xff;
            }
            uVar22 = ((int)((uVar22 & 0xff) * local_48) >> 8) + local_3c;
            if (0xff < (ushort)uVar22) {
              uVar22 = 0xff;
            }
            puVar24[5] = (((uVar20 >> 0x10) + (uVar25 & 0xffff) >> 1) << 8 |
                         (uVar20 >> 8 & 0xff) + (uVar27 & 0xffff) >> 1) << 8 |
                         (uVar20 & 0xff) + (uVar22 & 0xffff) >> 1;
            puVar23[5] = uVar8;
          }
          iVar16 = iVar16 + iVar12;
          iVar21 = iVar21 + iVar19;
          iVar26 = iVar26 + iVar15;
          uVar8 = (ushort)((uint)iVar16 >> 0x10);
          if ((uVar8 < puVar23[6]) &&
             (uVar22 = *(uint *)((iVar21 >> 0x12 & iVar4 * 4 |
                                 (iVar26 >> 0x14 & uVar5) << (bVar17 & 0x1f)) + iVar3),
             uVar22 != uVar7)) {
            uVar20 = puVar24[6];
            uVar25 = ((int)((uVar22 >> 0x10) * local_50) >> 8) + local_44;
            if (0xff < (ushort)uVar25) {
              uVar25 = 0xff;
            }
            uVar27 = ((int)((uVar22 >> 8 & 0xff) * local_4c) >> 8) + local_40;
            if (0xff < (ushort)uVar27) {
              uVar27 = 0xff;
            }
            uVar22 = ((int)((uVar22 & 0xff) * local_48) >> 8) + local_3c;
            if (0xff < (ushort)uVar22) {
              uVar22 = 0xff;
            }
            puVar24[6] = (((uVar20 >> 0x10) + (uVar25 & 0xffff) >> 1) << 8 |
                         (uVar20 >> 8 & 0xff) + (uVar27 & 0xffff) >> 1) << 8 |
                         (uVar20 & 0xff) + (uVar22 & 0xffff) >> 1;
            puVar23[6] = uVar8;
          }
          iVar16 = iVar16 + iVar12;
          uVar8 = (ushort)((uint)iVar16 >> 0x10);
          if ((uVar8 < puVar23[7]) &&
             (uVar22 = *(uint *)((iVar21 + iVar19 >> 0x12 & iVar4 * 4 |
                                 (iVar26 + iVar15 >> 0x14 & uVar5) << (bVar17 & 0x1f)) + iVar3),
             uVar22 != uVar7)) {
            uVar20 = puVar24[7];
            uVar25 = ((int)((uVar22 >> 0x10) * local_50) >> 8) + local_44;
            if (0xff < (ushort)uVar25) {
              uVar25 = 0xff;
            }
            uVar27 = ((int)((uVar22 >> 8 & 0xff) * local_4c) >> 8) + local_40;
            if (0xff < (ushort)uVar27) {
              uVar27 = 0xff;
            }
            uVar22 = ((int)((uVar22 & 0xff) * local_48) >> 8) + local_3c;
            if (0xff < (ushort)uVar22) {
              uVar22 = 0xff;
            }
            puVar24[7] = (((uVar20 >> 0x10) + (uVar25 & 0xffff) >> 1) << 8 |
                         (uVar20 >> 8 & 0xff) + (uVar27 & 0xffff) >> 1) << 8 |
                         (uVar20 & 0xff) + (uVar22 & 0xffff) >> 1;
            puVar23[7] = uVar8;
          }
          puVar24 = puVar24 + 8;
          param_1 = iVar16 + iVar12;
          puVar23 = puVar23 + 8;
          iVar21 = iVar13;
          param_2 = iVar14;
        }
        uVar18 = uVar18 & 7;
        if (uVar18 != 0) {
          iVar11 = (int)(local_24 + (iVar11 >> 3) * uVar18) >> 9;
          iVar9 = (((int)((iVar9 >> 3) * uVar18 + local_20) / iVar11) * 0x40000 - iVar21) /
                  (int)uVar18;
          iVar10 = (((int)((iVar10 >> 3) * uVar18 + local_30) / iVar11) * 0x40000 - param_2) /
                   (int)uVar18;
          switch(uVar18) {
          case 7:
            if ((uVar8 < *puVar23) &&
               (uVar18 = *(uint *)((iVar21 >> 0x12 & iVar4 * 4 |
                                   (param_2 >> 0x14 & uVar5) << (bVar17 & 0x1f)) + iVar3),
               uVar18 != uVar7)) {
              uVar22 = *puVar24;
              uVar20 = ((int)((uVar18 >> 0x10) * local_50) >> 8) + local_44;
              if (0xff < (ushort)uVar20) {
                uVar20 = 0xff;
              }
              uVar25 = ((int)((uVar18 >> 8 & 0xff) * local_4c) >> 8) + local_40;
              if (0xff < (ushort)uVar25) {
                uVar25 = 0xff;
              }
              uVar18 = ((int)((uVar18 & 0xff) * local_48) >> 8) + local_3c;
              if (0xff < (ushort)uVar18) {
                uVar18 = 0xff;
              }
              *puVar24 = (((uVar22 >> 0x10) + (uVar20 & 0xffff) >> 1) << 8 |
                         (uVar22 >> 8 & 0xff) + (uVar25 & 0xffff) >> 1) << 8 |
                         (uVar22 & 0xff) + (uVar18 & 0xffff) >> 1;
              *puVar23 = uVar8;
            }
            param_1 = param_1 + iVar12;
            param_2 = iVar10 + param_2;
            puVar23 = puVar23 + 1;
            iVar21 = iVar9 + iVar21;
            puVar24 = puVar24 + 1;
          case 6:
            uVar8 = (ushort)((uint)param_1 >> 0x10);
            if ((uVar8 < *puVar23) &&
               (uVar18 = *(uint *)((iVar21 >> 0x12 & iVar4 * 4 |
                                   (param_2 >> 0x14 & uVar5) << (bVar17 & 0x1f)) + iVar3),
               uVar18 != uVar7)) {
              uVar22 = *puVar24;
              uVar20 = ((int)((uVar18 >> 0x10) * local_50) >> 8) + local_44;
              if (0xff < (ushort)uVar20) {
                uVar20 = 0xff;
              }
              uVar25 = ((int)((uVar18 >> 8 & 0xff) * local_4c) >> 8) + local_40;
              if (0xff < (ushort)uVar25) {
                uVar25 = 0xff;
              }
              local_4 = ((int)((uVar18 & 0xff) * local_48) >> 8) + local_3c;
              if (0xff < (ushort)local_4) {
                local_4 = 0xff;
              }
              *puVar24 = (((uVar22 >> 0x10) + (uVar20 & 0xffff) >> 1) << 8 |
                         (uVar22 >> 8 & 0xff) + (uVar25 & 0xffff) >> 1) << 8 |
                         (uVar22 & 0xff) + (local_4 & 0xffff) >> 1;
              *puVar23 = uVar8;
            }
            param_1 = param_1 + iVar12;
            iVar21 = iVar21 + iVar9;
            puVar23 = puVar23 + 1;
            param_2 = param_2 + iVar10;
            puVar24 = puVar24 + 1;
          case 5:
            uVar8 = (ushort)((uint)param_1 >> 0x10);
            if ((uVar8 < *puVar23) &&
               (uVar18 = *(uint *)((iVar21 >> 0x12 & iVar4 * 4 |
                                   (param_2 >> 0x14 & uVar5) << (bVar17 & 0x1f)) + iVar3),
               uVar18 != uVar7)) {
              uVar22 = *puVar24;
              uVar20 = ((int)((uVar18 >> 0x10) * local_50) >> 8) + local_44;
              if (0xff < (ushort)uVar20) {
                uVar20 = 0xff;
              }
              uVar25 = ((int)((uVar18 >> 8 & 0xff) * local_4c) >> 8) + local_40;
              if (0xff < (ushort)uVar25) {
                uVar25 = 0xff;
              }
              local_4 = ((int)((uVar18 & 0xff) * local_48) >> 8) + local_3c;
              if (0xff < (ushort)local_4) {
                local_4 = 0xff;
              }
              *puVar24 = (((uVar22 >> 0x10) + (uVar20 & 0xffff) >> 1) << 8 |
                         (uVar22 >> 8 & 0xff) + (uVar25 & 0xffff) >> 1) << 8 |
                         (uVar22 & 0xff) + (local_4 & 0xffff) >> 1;
              *puVar23 = uVar8;
            }
            param_1 = param_1 + iVar12;
            iVar21 = iVar21 + iVar9;
            puVar23 = puVar23 + 1;
            param_2 = param_2 + iVar10;
            puVar24 = puVar24 + 1;
          case 4:
            uVar8 = (ushort)((uint)param_1 >> 0x10);
            if ((uVar8 < *puVar23) &&
               (uVar18 = *(uint *)((iVar21 >> 0x12 & iVar4 * 4 |
                                   (param_2 >> 0x14 & uVar5) << (bVar17 & 0x1f)) + iVar3),
               uVar18 != uVar7)) {
              uVar22 = *puVar24;
              uVar20 = ((int)((uVar18 >> 0x10) * local_50) >> 8) + local_44;
              if (0xff < (ushort)uVar20) {
                uVar20 = 0xff;
              }
              uVar25 = ((int)((uVar18 >> 8 & 0xff) * local_4c) >> 8) + local_40;
              if (0xff < (ushort)uVar25) {
                uVar25 = 0xff;
              }
              local_4 = ((int)((uVar18 & 0xff) * local_48) >> 8) + local_3c;
              if (0xff < (ushort)local_4) {
                local_4 = 0xff;
              }
              *puVar24 = (((uVar22 >> 0x10) + (uVar20 & 0xffff) >> 1) << 8 |
                         (uVar22 >> 8 & 0xff) + (uVar25 & 0xffff) >> 1) << 8 |
                         (uVar22 & 0xff) + (local_4 & 0xffff) >> 1;
              *puVar23 = uVar8;
            }
            param_1 = param_1 + iVar12;
            iVar21 = iVar21 + iVar9;
            puVar23 = puVar23 + 1;
            param_2 = param_2 + iVar10;
            puVar24 = puVar24 + 1;
          case 3:
            uVar8 = (ushort)((uint)param_1 >> 0x10);
            if ((uVar8 < *puVar23) &&
               (uVar18 = *(uint *)((iVar21 >> 0x12 & iVar4 * 4 |
                                   (param_2 >> 0x14 & uVar5) << (bVar17 & 0x1f)) + iVar3),
               uVar18 != uVar7)) {
              uVar22 = *puVar24;
              uVar20 = ((int)((uVar18 >> 0x10) * local_50) >> 8) + local_44;
              if (0xff < (ushort)uVar20) {
                uVar20 = 0xff;
              }
              uVar25 = ((int)((uVar18 >> 8 & 0xff) * local_4c) >> 8) + local_40;
              if (0xff < (ushort)uVar25) {
                uVar25 = 0xff;
              }
              uVar18 = ((int)((uVar18 & 0xff) * local_48) >> 8) + local_3c;
              if (0xff < (ushort)uVar18) {
                uVar18 = 0xff;
              }
              *puVar24 = (((uVar22 >> 0x10) + (uVar20 & 0xffff) >> 1) << 8 |
                         (uVar22 >> 8 & 0xff) + (uVar25 & 0xffff) >> 1) << 8 |
                         (uVar22 & 0xff) + (uVar18 & 0xffff) >> 1;
              *puVar23 = uVar8;
            }
            param_1 = param_1 + iVar12;
            iVar21 = iVar21 + iVar9;
            param_2 = param_2 + iVar10;
            puVar23 = puVar23 + 1;
            puVar24 = puVar24 + 1;
          case 2:
            uVar8 = (ushort)((uint)param_1 >> 0x10);
            if ((uVar8 < *puVar23) &&
               (uVar18 = *(uint *)((iVar21 >> 0x12 & iVar4 * 4 |
                                   (param_2 >> 0x14 & uVar5) << (bVar17 & 0x1f)) + iVar3),
               uVar18 != uVar7)) {
              uVar22 = *puVar24;
              uVar20 = ((int)((uVar18 >> 0x10) * local_50) >> 8) + local_44;
              if (0xff < (ushort)uVar20) {
                uVar20 = 0xff;
              }
              uVar25 = ((int)((uVar18 >> 8 & 0xff) * local_4c) >> 8) + local_40;
              if (0xff < (ushort)uVar25) {
                uVar25 = 0xff;
              }
              uVar18 = ((int)((uVar18 & 0xff) * local_48) >> 8) + local_3c;
              if (0xff < (ushort)uVar18) {
                uVar18 = 0xff;
              }
              *puVar24 = (((uVar22 >> 0x10) + (uVar20 & 0xffff) >> 1) << 8 |
                         (uVar22 >> 8 & 0xff) + (uVar25 & 0xffff) >> 1) << 8 |
                         (uVar22 & 0xff) + (uVar18 & 0xffff) >> 1;
              *puVar23 = uVar8;
            }
            param_1 = param_1 + iVar12;
            puVar23 = puVar23 + 1;
            param_2 = param_2 + iVar10;
            iVar21 = iVar21 + iVar9;
            puVar24 = puVar24 + 1;
          case 1:
            uVar8 = (ushort)((uint)param_1 >> 0x10);
            if ((uVar8 < *puVar23) &&
               (uVar5 = *(uint *)((iVar21 >> 0x12 & iVar4 * 4 |
                                  (param_2 >> 0x14 & uVar5) << (bVar17 & 0x1f)) + iVar3),
               uVar5 != uVar7)) {
              uVar18 = *puVar24;
              local_44 = ((int)((uVar5 >> 0x10) * local_50) >> 8) + local_44;
              if (0xff < (ushort)local_44) {
                local_44 = 0xff;
              }
              local_40 = ((int)((uVar5 >> 8 & 0xff) * local_4c) >> 8) + local_40;
              if (0xff < (ushort)local_40) {
                local_40 = 0xff;
              }
              local_3c = ((int)((uVar5 & 0xff) * local_48) >> 8) + local_3c;
              if (0xff < (ushort)local_3c) {
                local_3c = 0xff;
              }
              *puVar24 = (((uVar18 >> 0x10) + (local_44 & 0xffff) >> 1) << 8 |
                         (uVar18 >> 8 & 0xff) + (local_40 & 0xffff) >> 1) << 8 |
                         (uVar18 & 0xff) + (local_3c & 0xffff) >> 1;
              *puVar23 = uVar8;
            }
          }
        }
      }
    }
  }
  return;
}


