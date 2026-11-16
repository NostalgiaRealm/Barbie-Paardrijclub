
/* ==== FUN_007305c0 @ 007305c0 ==== 
 * signature: undefined __thiscall FUN_007305c0(void * this, int param_1, int param_2)
 * body: 007305c0-0073244c
 */

void __thiscall FUN_007305c0(void *this,int param_1,int param_2)

{
  ushort *puVar1;
  uint *puVar2;
  short sVar3;
  uint uVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  ushort uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  byte bVar16;
  int iVar17;
  int iVar18;
  uint uVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  int iVar25;
  int iVar26;
  int iVar27;
  uint *puVar28;
  ushort *puVar29;
  longlong lVar30;
  uint local_84;
  uint local_80;
  int local_7c;
  uint local_78;
  int local_74;
  uint local_70;
  uint local_5c;
  uint local_54;
  uint local_50;
  uint local_4c;
  uint local_48;
  uint local_44;
  uint local_40;
  uint local_24;
  uint local_20;
  int local_14;
  int local_c;
  
  iVar25 = *(int *)((int)this + 0x1c);
  iVar27 = *(int *)((int)this + 0x18);
  uVar4 = *(uint *)((int)this + 0x20);
  uVar5 = *(undefined4 *)((int)this + 0x24);
  lVar30 = __ftol();
  iVar13 = (int)lVar30;
  lVar30 = __ftol();
  local_24 = (int)lVar30 - iVar13;
  if (local_24 != 0) {
    local_48 = (uint)*(ushort *)((int)this + 0x28);
    local_54 = (uint)*(ushort *)((int)this + 0x2a);
    local_40 = (uint)*(ushort *)((int)this + 0x30);
    local_50 = (uint)*(ushort *)((int)this + 0x32);
    local_5c = (uint)*(ushort *)((int)this + 0x36);
    local_44 = (uint)*(ushort *)((int)this + 0x2c);
    puVar28 = (uint *)(*(int *)this + iVar13 * 4);
    local_14 = *(int *)(param_1 + 0x1c);
    local_4c = (uint)*(ushort *)((int)this + 0x34);
    local_c = *(int *)(param_1 + 0x18);
    iVar17 = *(int *)(param_1 + 0x20);
    sVar3 = *(short *)((int)this + 0x2e);
    iVar9 = (*(int *)(param_2 + 0x18) - local_c) / (int)local_24;
    iVar10 = (*(int *)(param_2 + 0x1c) - local_14) / (int)local_24;
    iVar11 = (*(int *)(param_2 + 0x20) - iVar17) / (int)local_24;
    iVar22 = *(int *)(param_1 + 0x24);
    iVar12 = (*(int *)(param_2 + 0x24) - iVar22) / (int)local_24;
    puVar29 = (ushort *)(*(int *)((int)this + 0x10) + iVar13 * 2);
    puVar1 = puVar29 + local_24;
    if (puVar29 != puVar1) {
      do {
        if ((ushort)((uint)iVar22 >> 0x10) < *puVar29) break;
        iVar22 = iVar22 + iVar12;
        local_c = local_c + iVar9;
        local_14 = local_14 + iVar10;
        iVar17 = iVar17 + iVar11;
        puVar29 = puVar29 + 1;
        local_24 = local_24 - 1;
        puVar28 = puVar28 + 1;
      } while (puVar29 != puVar1);
      if (puVar29 != puVar1) {
        iVar9 = iVar9 * 8;
        iVar11 = iVar11 * 8;
        iVar10 = iVar10 * 8;
        puVar2 = puVar28 + (local_24 & 0xfffffff8);
        bVar16 = (byte)uVar5;
        local_7c = local_c / (iVar17 >> 9) << 0x12;
        local_74 = local_14 / (iVar17 >> 9) << 0x12;
        while( true ) {
          uVar8 = (ushort)((uint)iVar22 >> 0x10);
          if (puVar28 == puVar2) break;
          local_c = local_c + iVar9;
          local_14 = local_14 + iVar10;
          iVar17 = iVar17 + iVar11;
          iVar13 = (local_c / (iVar17 >> 9)) * 0x40000;
          iVar14 = (local_14 / (iVar17 >> 9)) * 0x40000;
          iVar15 = iVar13 - local_7c >> 3;
          iVar18 = iVar14 - local_74 >> 3;
          if (uVar8 < *puVar29) {
            uVar6 = *(uint *)((local_7c >> 0x12 & iVar25 * 4 |
                              (local_74 >> 0x14 & uVar4) << (bVar16 & 0x1f)) + iVar27);
            uVar7 = *puVar28;
            uVar19 = (uVar6 >> 0x10) + local_48;
            if (0xff < (ushort)uVar19) {
              uVar19 = 0xff;
            }
            local_80 = (uVar6 >> 8 & 0xff) + local_54;
            if (0xff < (ushort)local_80) {
              local_80 = 0xff;
            }
            local_84 = (uVar6 & 0xff) + local_44;
            if (0xff < (ushort)local_84) {
              local_84 = 0xff;
            }
            iVar26 = (int)sVar3;
            iVar23 = 0x100 - iVar26;
            iVar20 = 0x100 - local_40;
            *puVar28 = (((int)(((uVar7 >> 0x10) * iVar26 + (uVar19 & 0xffff) * iVar23 >> 8 & 0xffff)
                               * iVar20 + local_50 * local_40) >> 8 & 0xffffU) << 8 |
                       (int)(((uVar7 >> 8 & 0xff) * iVar26 + (local_80 & 0xffff) * iVar23 >> 8 &
                             0xffff) * iVar20 + local_4c * local_40) >> 8 & 0xffffU) << 8 |
                       (int)(((uVar7 & 0xff) * (int)sVar3 + (local_84 & 0xffff) * iVar23 >> 8 &
                             0xffff) * iVar20 + local_5c * local_40) >> 8 & 0xffffU;
            *puVar29 = uVar8;
          }
          uVar8 = (ushort)((uint)(iVar22 + iVar12) >> 0x10);
          if (uVar8 < puVar29[1]) {
            uVar6 = *(uint *)((local_7c + iVar15 >> 0x12 & iVar25 * 4 |
                              (local_74 + iVar18 >> 0x14 & uVar4) << (bVar16 & 0x1f)) + iVar27);
            uVar7 = puVar28[1];
            uVar19 = (uVar6 >> 0x10) + local_48;
            if (0xff < (ushort)uVar19) {
              uVar19 = 0xff;
            }
            local_84 = (uVar6 >> 8 & 0xff) + local_54;
            if (0xff < (ushort)local_84) {
              local_84 = 0xff;
            }
            local_80 = (uVar6 & 0xff) + local_44;
            if (0xff < (ushort)local_80) {
              local_80 = 0xff;
            }
            iVar23 = (int)sVar3;
            iVar26 = 0x100 - iVar23;
            iVar20 = 0x100 - local_40;
            puVar28[1] = (((int)(((uVar19 & 0xffff) * iVar26 + (uVar7 >> 0x10) * iVar23 >> 8 &
                                 0xffff) * iVar20 + local_50 * local_40) >> 8 & 0xffffU) << 8 |
                         (int)(((uVar7 >> 8 & 0xff) * iVar23 + (local_84 & 0xffff) * iVar26 >> 8 &
                               0xffff) * iVar20 + local_4c * local_40) >> 8 & 0xffffU) << 8 |
                         (int)(((uVar7 & 0xff) * (int)sVar3 + (local_80 & 0xffff) * iVar26 >> 8 &
                               0xffff) * iVar20 + local_5c * local_40) >> 8 & 0xffffU;
            puVar29[1] = uVar8;
          }
          iVar22 = iVar22 + iVar12 + iVar12;
          iVar20 = local_7c + iVar15 + iVar15;
          iVar23 = local_74 + iVar18 + iVar18;
          uVar8 = (ushort)((uint)iVar22 >> 0x10);
          if (uVar8 < puVar29[2]) {
            uVar6 = *(uint *)((iVar20 >> 0x12 & iVar25 * 4 |
                              (iVar23 >> 0x14 & uVar4) << (bVar16 & 0x1f)) + iVar27);
            uVar7 = puVar28[2];
            uVar19 = (uVar6 >> 0x10) + local_48;
            if (0xff < (ushort)uVar19) {
              uVar19 = 0xff;
            }
            local_84 = (uVar6 >> 8 & 0xff) + local_54;
            if (0xff < (ushort)local_84) {
              local_84 = 0xff;
            }
            local_80 = (uVar6 & 0xff) + local_44;
            if (0xff < (ushort)local_80) {
              local_80 = 0xff;
            }
            iVar21 = (int)sVar3;
            iVar24 = 0x100 - iVar21;
            iVar26 = 0x100 - local_40;
            puVar28[2] = (((int)(((uVar19 & 0xffff) * iVar24 + (uVar7 >> 0x10) * iVar21 >> 8 &
                                 0xffff) * iVar26 + local_50 * local_40) >> 8 & 0xffffU) << 8 |
                         (int)(((uVar7 >> 8 & 0xff) * iVar21 + (local_84 & 0xffff) * iVar24 >> 8 &
                               0xffff) * iVar26 + local_4c * local_40) >> 8 & 0xffffU) << 8 |
                         (int)(((uVar7 & 0xff) * (int)sVar3 + (local_80 & 0xffff) * iVar24 >> 8 &
                               0xffff) * iVar26 + local_5c * local_40) >> 8 & 0xffffU;
            puVar29[2] = uVar8;
          }
          iVar22 = iVar22 + iVar12;
          iVar20 = iVar20 + iVar15;
          iVar23 = iVar23 + iVar18;
          uVar8 = (ushort)((uint)iVar22 >> 0x10);
          if (uVar8 < puVar29[3]) {
            uVar6 = *(uint *)((iVar20 >> 0x12 & iVar25 * 4 |
                              (iVar23 >> 0x14 & uVar4) << (bVar16 & 0x1f)) + iVar27);
            uVar7 = puVar28[3];
            uVar19 = (uVar6 >> 0x10) + local_48;
            if (0xff < (ushort)uVar19) {
              uVar19 = 0xff;
            }
            local_84 = (uVar6 >> 8 & 0xff) + local_54;
            if (0xff < (ushort)local_84) {
              local_84 = 0xff;
            }
            local_80 = (uVar6 & 0xff) + local_44;
            if (0xff < (ushort)local_80) {
              local_80 = 0xff;
            }
            iVar21 = (int)sVar3;
            iVar24 = 0x100 - iVar21;
            iVar26 = 0x100 - local_40;
            puVar28[3] = (((int)(((uVar19 & 0xffff) * iVar24 + (uVar7 >> 0x10) * iVar21 >> 8 &
                                 0xffff) * iVar26 + local_50 * local_40) >> 8 & 0xffffU) << 8 |
                         (int)(((uVar7 >> 8 & 0xff) * iVar21 + (local_84 & 0xffff) * iVar24 >> 8 &
                               0xffff) * iVar26 + local_4c * local_40) >> 8 & 0xffffU) << 8 |
                         (int)(((uVar7 & 0xff) * (int)sVar3 + (local_80 & 0xffff) * iVar24 >> 8 &
                               0xffff) * iVar26 + local_5c * local_40) >> 8 & 0xffffU;
            puVar29[3] = uVar8;
          }
          iVar22 = iVar22 + iVar12;
          iVar20 = iVar20 + iVar15;
          iVar23 = iVar23 + iVar18;
          uVar8 = (ushort)((uint)iVar22 >> 0x10);
          if (uVar8 < puVar29[4]) {
            uVar6 = *(uint *)((iVar20 >> 0x12 & iVar25 * 4 |
                              (iVar23 >> 0x14 & uVar4) << (bVar16 & 0x1f)) + iVar27);
            uVar7 = puVar28[4];
            uVar19 = (uVar6 >> 0x10) + local_48;
            if (0xff < (ushort)uVar19) {
              uVar19 = 0xff;
            }
            local_84 = (uVar6 >> 8 & 0xff) + local_54;
            if (0xff < (ushort)local_84) {
              local_84 = 0xff;
            }
            local_80 = (uVar6 & 0xff) + local_44;
            if (0xff < (ushort)local_80) {
              local_80 = 0xff;
            }
            iVar21 = (int)sVar3;
            iVar24 = 0x100 - iVar21;
            iVar26 = 0x100 - local_40;
            puVar28[4] = (((int)(((uVar19 & 0xffff) * iVar24 + (uVar7 >> 0x10) * iVar21 >> 8 &
                                 0xffff) * iVar26 + local_50 * local_40) >> 8 & 0xffffU) << 8 |
                         (int)(((uVar7 >> 8 & 0xff) * iVar21 + (local_84 & 0xffff) * iVar24 >> 8 &
                               0xffff) * iVar26 + local_4c * local_40) >> 8 & 0xffffU) << 8 |
                         (int)(((uVar7 & 0xff) * (int)sVar3 + (local_80 & 0xffff) * iVar24 >> 8 &
                               0xffff) * iVar26 + local_5c * local_40) >> 8 & 0xffffU;
            puVar29[4] = uVar8;
          }
          iVar22 = iVar22 + iVar12;
          iVar20 = iVar20 + iVar15;
          iVar23 = iVar23 + iVar18;
          uVar8 = (ushort)((uint)iVar22 >> 0x10);
          if (uVar8 < puVar29[5]) {
            uVar6 = *(uint *)((iVar20 >> 0x12 & iVar25 * 4 |
                              (iVar23 >> 0x14 & uVar4) << (bVar16 & 0x1f)) + iVar27);
            uVar7 = puVar28[5];
            uVar19 = (uVar6 >> 0x10) + local_48;
            if (0xff < (ushort)uVar19) {
              uVar19 = 0xff;
            }
            local_84 = (uVar6 >> 8 & 0xff) + local_54;
            if (0xff < (ushort)local_84) {
              local_84 = 0xff;
            }
            local_80 = (uVar6 & 0xff) + local_44;
            if (0xff < (ushort)local_80) {
              local_80 = 0xff;
            }
            iVar21 = (int)sVar3;
            iVar24 = 0x100 - iVar21;
            iVar26 = 0x100 - local_40;
            puVar28[5] = (((int)(((uVar19 & 0xffff) * iVar24 + (uVar7 >> 0x10) * iVar21 >> 8 &
                                 0xffff) * iVar26 + local_50 * local_40) >> 8 & 0xffffU) << 8 |
                         (int)(((uVar7 >> 8 & 0xff) * iVar21 + (local_84 & 0xffff) * iVar24 >> 8 &
                               0xffff) * iVar26 + local_4c * local_40) >> 8 & 0xffffU) << 8 |
                         (int)(((uVar7 & 0xff) * (int)sVar3 + (local_80 & 0xffff) * iVar24 >> 8 &
                               0xffff) * iVar26 + local_5c * local_40) >> 8 & 0xffffU;
            puVar29[5] = uVar8;
          }
          iVar22 = iVar22 + iVar12;
          iVar20 = iVar20 + iVar15;
          iVar23 = iVar23 + iVar18;
          uVar8 = (ushort)((uint)iVar22 >> 0x10);
          if (uVar8 < puVar29[6]) {
            uVar6 = *(uint *)((iVar20 >> 0x12 & iVar25 * 4 |
                              (iVar23 >> 0x14 & uVar4) << (bVar16 & 0x1f)) + iVar27);
            uVar7 = puVar28[6];
            uVar19 = (uVar6 >> 0x10) + local_48;
            if (0xff < (ushort)uVar19) {
              uVar19 = 0xff;
            }
            local_84 = (uVar6 >> 8 & 0xff) + local_54;
            if (0xff < (ushort)local_84) {
              local_84 = 0xff;
            }
            local_80 = (uVar6 & 0xff) + local_44;
            if (0xff < (ushort)local_80) {
              local_80 = 0xff;
            }
            iVar21 = (int)sVar3;
            iVar24 = 0x100 - iVar21;
            iVar26 = 0x100 - local_40;
            puVar28[6] = (((int)(((uVar19 & 0xffff) * iVar24 + (uVar7 >> 0x10) * iVar21 >> 8 &
                                 0xffff) * iVar26 + local_50 * local_40) >> 8 & 0xffffU) << 8 |
                         (int)(((uVar7 >> 8 & 0xff) * iVar21 + (local_84 & 0xffff) * iVar24 >> 8 &
                               0xffff) * iVar26 + local_4c * local_40) >> 8 & 0xffffU) << 8 |
                         (int)(((uVar7 & 0xff) * (int)sVar3 + (local_80 & 0xffff) * iVar24 >> 8 &
                               0xffff) * iVar26 + local_5c * local_40) >> 8 & 0xffffU;
            puVar29[6] = uVar8;
          }
          iVar22 = iVar22 + iVar12;
          uVar8 = (ushort)((uint)iVar22 >> 0x10);
          if (uVar8 < puVar29[7]) {
            uVar6 = *(uint *)((iVar20 + iVar15 >> 0x12 & iVar25 * 4 |
                              (iVar23 + iVar18 >> 0x14 & uVar4) << (bVar16 & 0x1f)) + iVar27);
            uVar7 = puVar28[7];
            uVar19 = (uVar6 >> 0x10) + local_48;
            if (0xff < (ushort)uVar19) {
              uVar19 = 0xff;
            }
            local_80 = (uVar6 >> 8 & 0xff) + local_54;
            if (0xff < (ushort)local_80) {
              local_80 = 0xff;
            }
            local_84 = (uVar6 & 0xff) + local_44;
            if (0xff < (ushort)local_84) {
              local_84 = 0xff;
            }
            iVar20 = (int)sVar3;
            iVar18 = 0x100 - iVar20;
            iVar15 = 0x100 - local_40;
            puVar28[7] = (((int)(((uVar19 & 0xffff) * iVar18 + (uVar7 >> 0x10) * iVar20 >> 8 &
                                 0xffff) * iVar15 + local_50 * local_40) >> 8 & 0xffffU) << 8 |
                         (int)(((uVar7 >> 8 & 0xff) * iVar20 + (local_80 & 0xffff) * iVar18 >> 8 &
                               0xffff) * iVar15 + local_4c * local_40) >> 8 & 0xffffU) << 8 |
                         (int)(((uVar7 & 0xff) * (int)sVar3 + (local_84 & 0xffff) * iVar18 >> 8 &
                               0xffff) * iVar15 + local_5c * local_40) >> 8 & 0xffffU;
            puVar29[7] = uVar8;
          }
          puVar28 = puVar28 + 8;
          iVar22 = iVar22 + iVar12;
          puVar29 = puVar29 + 8;
          local_7c = iVar13;
          local_74 = iVar14;
        }
        local_24 = local_24 & 7;
        if (local_24 != 0) {
          iVar17 = (int)(iVar17 + (iVar11 >> 3) * local_24) >> 9;
          iVar13 = (((int)((iVar9 >> 3) * local_24 + local_c) / iVar17) * 0x40000 - local_7c) /
                   (int)local_24;
          iVar17 = (((int)((iVar10 >> 3) * local_24 + local_14) / iVar17) * 0x40000 - local_74) /
                   (int)local_24;
          switch(local_24) {
          case 7:
            if (uVar8 < *puVar29) {
              uVar6 = *(uint *)((local_7c >> 0x12 & iVar25 * 4 |
                                (local_74 >> 0x14 & uVar4) << (bVar16 & 0x1f)) + iVar27);
              uVar7 = *puVar28;
              uVar19 = (uVar6 >> 0x10) + local_48;
              if (0xff < (ushort)uVar19) {
                uVar19 = 0xff;
              }
              local_70 = (uVar6 >> 8 & 0xff) + local_54;
              if (0xff < (ushort)local_70) {
                local_70 = 0xff;
              }
              local_84 = (uVar6 & 0xff) + local_44;
              if (0xff < (ushort)local_84) {
                local_84 = 0xff;
              }
              iVar10 = (int)sVar3;
              iVar9 = 0x100 - iVar10;
              iVar11 = 0x100 - local_40;
              *puVar28 = (((int)(((uVar19 & 0xffff) * iVar9 + (uVar7 >> 0x10) * iVar10 >> 8 & 0xffff
                                 ) * iVar11 + local_50 * local_40) >> 8 & 0xffffU) << 8 |
                         (int)(((uVar7 >> 8 & 0xff) * iVar10 + (local_70 & 0xffff) * iVar9 >> 8 &
                               0xffff) * iVar11 + local_4c * local_40) >> 8 & 0xffffU) << 8 |
                         (int)((CONCAT22(sVar3 >> 0xf,((ushort)uVar7 & 0xff) * sVar3) +
                                (local_84 & 0xffff) * iVar9 >> 8 & 0xffff) * iVar11 +
                              local_5c * local_40) >> 8 & 0xffffU;
              *puVar29 = uVar8;
            }
            iVar22 = iVar22 + iVar12;
            puVar29 = puVar29 + 1;
            local_7c = iVar13 + local_7c;
            local_74 = iVar17 + local_74;
            puVar28 = puVar28 + 1;
          case 6:
            uVar8 = (ushort)((uint)iVar22 >> 0x10);
            if (uVar8 < *puVar29) {
              uVar6 = *puVar28;
              uVar7 = *(uint *)((local_7c >> 0x12 & iVar25 * 4 |
                                (local_74 >> 0x14 & uVar4) << (bVar16 & 0x1f)) + iVar27);
              uVar19 = (uVar7 >> 0x10) + local_48;
              if (0xff < (ushort)uVar19) {
                uVar19 = 0xff;
              }
              local_78 = (uVar7 >> 8 & 0xff) + local_54;
              if (0xff < (ushort)local_78) {
                local_78 = 0xff;
              }
              local_84 = (uVar7 & 0xff) + local_44;
              if (0xff < (ushort)local_84) {
                local_84 = 0xff;
              }
              iVar10 = 0x100 - sVar3;
              iVar9 = 0x100 - local_40;
              *puVar28 = (((int)(((uVar6 >> 0x10) * (int)sVar3 + (uVar19 & 0xffff) * iVar10 >> 8 &
                                 0xffff) * iVar9 + local_50 * local_40) >> 8 & 0xffffU) << 8 |
                         (int)(((uVar6 >> 8 & 0xff) * (int)sVar3 + (local_78 & 0xffff) * iVar10 >> 8
                               & 0xffff) * iVar9 + local_4c * local_40) >> 8 & 0xffffU) << 8 |
                         (int)(((local_84 & 0xffff) * iVar10 + (uVar6 & 0xff) * (int)sVar3 >> 8 &
                               0xffff) * iVar9 + local_5c * local_40) >> 8 & 0xffffU;
              *puVar29 = uVar8;
            }
            iVar22 = iVar22 + iVar12;
            puVar29 = puVar29 + 1;
            local_7c = local_7c + iVar13;
            local_74 = local_74 + iVar17;
            puVar28 = puVar28 + 1;
          case 5:
            uVar8 = (ushort)((uint)iVar22 >> 0x10);
            if (uVar8 < *puVar29) {
              uVar6 = *(uint *)((local_7c >> 0x12 & iVar25 * 4 |
                                (local_74 >> 0x14 & uVar4) << (bVar16 & 0x1f)) + iVar27);
              uVar7 = *puVar28;
              uVar19 = (uVar6 >> 0x10) + local_48;
              if (0xff < (ushort)uVar19) {
                uVar19 = 0xff;
              }
              local_78 = (uVar6 >> 8 & 0xff) + local_54;
              if (0xff < (ushort)local_78) {
                local_78 = 0xff;
              }
              local_84 = (uVar6 & 0xff) + local_44;
              if (0xff < (ushort)local_84) {
                local_84 = 0xff;
              }
              iVar10 = 0x100 - sVar3;
              iVar9 = 0x100 - local_40;
              *puVar28 = (((int)(((uVar7 >> 0x10) * (int)sVar3 + (uVar19 & 0xffff) * iVar10 >> 8 &
                                 0xffff) * iVar9 + local_50 * local_40) >> 8 & 0xffffU) << 8 |
                         (int)(((uVar7 >> 8 & 0xff) * (int)sVar3 + (local_78 & 0xffff) * iVar10 >> 8
                               & 0xffff) * iVar9 + local_4c * local_40) >> 8 & 0xffffU) << 8 |
                         (int)(((local_84 & 0xffff) * iVar10 + (uVar7 & 0xff) * (int)sVar3 >> 8 &
                               0xffff) * iVar9 + local_5c * local_40) >> 8 & 0xffffU;
              *puVar29 = uVar8;
            }
            iVar22 = iVar22 + iVar12;
            puVar29 = puVar29 + 1;
            local_7c = local_7c + iVar13;
            local_74 = local_74 + iVar17;
            puVar28 = puVar28 + 1;
          case 4:
            uVar8 = (ushort)((uint)iVar22 >> 0x10);
            if (uVar8 < *puVar29) {
              uVar6 = *(uint *)((local_7c >> 0x12 & iVar25 * 4 |
                                (local_74 >> 0x14 & uVar4) << (bVar16 & 0x1f)) + iVar27);
              uVar7 = *puVar28;
              uVar19 = (uVar6 >> 0x10) + local_48;
              if (0xff < (ushort)uVar19) {
                uVar19 = 0xff;
              }
              local_78 = (uVar6 >> 8 & 0xff) + local_54;
              if (0xff < (ushort)local_78) {
                local_78 = 0xff;
              }
              local_84 = (uVar6 & 0xff) + local_44;
              if (0xff < (ushort)local_84) {
                local_84 = 0xff;
              }
              iVar10 = 0x100 - sVar3;
              iVar9 = 0x100 - local_40;
              *puVar28 = (((int)(((uVar7 >> 0x10) * (int)sVar3 + (uVar19 & 0xffff) * iVar10 >> 8 &
                                 0xffff) * iVar9 + local_50 * local_40) >> 8 & 0xffffU) << 8 |
                         (int)(((uVar7 >> 8 & 0xff) * (int)sVar3 + (local_78 & 0xffff) * iVar10 >> 8
                               & 0xffff) * iVar9 + local_4c * local_40) >> 8 & 0xffffU) << 8 |
                         (int)(((local_84 & 0xffff) * iVar10 + (uVar7 & 0xff) * (int)sVar3 >> 8 &
                               0xffff) * iVar9 + local_5c * local_40) >> 8 & 0xffffU;
              *puVar29 = uVar8;
            }
            iVar22 = iVar22 + iVar12;
            puVar29 = puVar29 + 1;
            local_7c = local_7c + iVar13;
            local_74 = local_74 + iVar17;
            puVar28 = puVar28 + 1;
          case 3:
            uVar8 = (ushort)((uint)iVar22 >> 0x10);
            if (uVar8 < *puVar29) {
              uVar6 = *(uint *)((local_7c >> 0x12 & iVar25 * 4 |
                                (local_74 >> 0x14 & uVar4) << (bVar16 & 0x1f)) + iVar27);
              uVar7 = *puVar28;
              uVar19 = (uVar6 >> 0x10) + local_48;
              if (0xff < (ushort)uVar19) {
                uVar19 = 0xff;
              }
              local_78 = (uVar6 >> 8 & 0xff) + local_54;
              if (0xff < (ushort)local_78) {
                local_78 = 0xff;
              }
              local_84 = (uVar6 & 0xff) + local_44;
              if (0xff < (ushort)local_84) {
                local_84 = 0xff;
              }
              iVar10 = 0x100 - sVar3;
              iVar9 = 0x100 - local_40;
              *puVar28 = (((int)(((uVar7 >> 0x10) * (int)sVar3 + (uVar19 & 0xffff) * iVar10 >> 8 &
                                 0xffff) * iVar9 + local_50 * local_40) >> 8 & 0xffffU) << 8 |
                         (int)(((uVar7 >> 8 & 0xff) * (int)sVar3 + (local_78 & 0xffff) * iVar10 >> 8
                               & 0xffff) * iVar9 + local_4c * local_40) >> 8 & 0xffffU) << 8 |
                         (int)(((local_84 & 0xffff) * iVar10 + (uVar7 & 0xff) * (int)sVar3 >> 8 &
                               0xffff) * iVar9 + local_5c * local_40) >> 8 & 0xffffU;
              *puVar29 = uVar8;
            }
            iVar22 = iVar22 + iVar12;
            puVar29 = puVar29 + 1;
            local_7c = local_7c + iVar13;
            local_74 = local_74 + iVar17;
            puVar28 = puVar28 + 1;
          case 2:
            uVar8 = (ushort)((uint)iVar22 >> 0x10);
            if (uVar8 < *puVar29) {
              uVar6 = *(uint *)((local_7c >> 0x12 & iVar25 * 4 |
                                (local_74 >> 0x14 & uVar4) << (bVar16 & 0x1f)) + iVar27);
              uVar7 = *puVar28;
              uVar19 = (uVar6 >> 0x10) + local_48;
              if (0xff < (ushort)uVar19) {
                uVar19 = 0xff;
              }
              local_78 = (uVar6 >> 8 & 0xff) + local_54;
              if (0xff < (ushort)local_78) {
                local_78 = 0xff;
              }
              local_84 = (uVar6 & 0xff) + local_44;
              if (0xff < (ushort)local_84) {
                local_84 = 0xff;
              }
              iVar10 = 0x100 - sVar3;
              iVar9 = 0x100 - local_40;
              *puVar28 = (((int)(((uVar7 >> 0x10) * (int)sVar3 + (uVar19 & 0xffff) * iVar10 >> 8 &
                                 0xffff) * iVar9 + local_50 * local_40) >> 8 & 0xffffU) << 8 |
                         (int)(((uVar7 >> 8 & 0xff) * (int)sVar3 + (local_78 & 0xffff) * iVar10 >> 8
                               & 0xffff) * iVar9 + local_4c * local_40) >> 8 & 0xffffU) << 8 |
                         (int)(((local_84 & 0xffff) * iVar10 + (uVar7 & 0xff) * (int)sVar3 >> 8 &
                               0xffff) * iVar9 + local_5c * local_40) >> 8 & 0xffffU;
              *puVar29 = uVar8;
            }
            iVar22 = iVar22 + iVar12;
            puVar29 = puVar29 + 1;
            local_7c = local_7c + iVar13;
            local_74 = local_74 + iVar17;
            puVar28 = puVar28 + 1;
          case 1:
            uVar8 = (ushort)((uint)iVar22 >> 0x10);
            if (uVar8 < *puVar29) {
              uVar4 = *(uint *)((local_7c >> 0x12 & iVar25 * 4 |
                                (local_74 >> 0x14 & uVar4) << (bVar16 & 0x1f)) + iVar27);
              uVar6 = *puVar28;
              local_48 = (uVar4 >> 0x10) + local_48;
              if (0xff < (ushort)local_48) {
                local_48 = 0xff;
              }
              local_20 = (uVar4 >> 8 & 0xff) + local_54;
              if (0xff < (ushort)local_20) {
                local_20 = 0xff;
              }
              local_44 = (uVar4 & 0xff) + local_44;
              if (0xff < (ushort)local_44) {
                local_44 = 0xff;
              }
              iVar27 = (int)sVar3;
              iVar25 = 0x100 - iVar27;
              iVar13 = 0x100 - local_40;
              *puVar28 = (((int)(((uVar6 >> 0x10) * iVar27 + (local_48 & 0xffff) * iVar25 >> 8 &
                                 0xffff) * iVar13 + local_50 * local_40) >> 8 & 0xffffU) << 8 |
                         (int)(((uVar6 >> 8 & 0xff) * iVar27 + (local_20 & 0xffff) * iVar25 >> 8 &
                               0xffff) * iVar13 + local_4c * local_40) >> 8 & 0xffffU) << 8 |
                         (int)(((local_44 & 0xffff) * iVar25 + (uVar6 & 0xff) * iVar27 >> 8 & 0xffff
                               ) * iVar13 + local_5c * local_40) >> 8 & 0xffffU;
              *puVar29 = uVar8;
            }
          }
        }
      }
    }
  }
  return;
}


