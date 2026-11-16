
/* ==== FUN_0071fc20 @ 0071fc20 ==== 
 * signature: undefined __thiscall FUN_0071fc20(void * this, int param_1, int param_2)
 * body: 0071fc20-0072194a
 */

void __thiscall FUN_0071fc20(void *this,int param_1,int param_2)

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
  byte bVar15;
  uint uVar16;
  uint uVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  uint uVar21;
  uint uVar22;
  int iVar23;
  int iVar24;
  int iVar25;
  int iVar26;
  uint *puVar27;
  ushort *puVar28;
  longlong lVar29;
  uint local_88;
  int local_80;
  uint local_6c;
  uint local_68;
  uint local_60;
  uint local_5c;
  uint local_58;
  uint local_54;
  uint local_50;
  uint local_48;
  uint local_3c;
  uint local_34;
  int local_24;
  int local_14;
  
  iVar24 = *(int *)((int)this + 0x18);
  iVar3 = *(int *)((int)this + 0x1c);
  uVar4 = *(uint *)((int)this + 0x20);
  uVar5 = *(undefined4 *)((int)this + 0x24);
  lVar29 = __ftol();
  iVar26 = (int)lVar29;
  lVar29 = __ftol();
  uVar16 = (int)lVar29 - iVar26;
  if (uVar16 != 0) {
    local_5c = (uint)*(ushort *)((int)this + 0x28);
    local_6c = (uint)*(ushort *)((int)this + 0x2a);
    local_34 = (uint)*(ushort *)((int)this + 0x2c);
    local_54 = (uint)*(ushort *)((int)this + 0x2e);
    local_50 = (uint)*(ushort *)((int)this + 0x30);
    local_48 = (uint)*(ushort *)((int)this + 0x32);
    local_3c = (uint)*(ushort *)((int)this + 0x34);
    local_68 = (uint)*(ushort *)((int)this + 0x36);
    local_60 = (uint)*(ushort *)((int)this + 0x38);
    local_58 = (uint)*(ushort *)((int)this + 0x3a);
    iVar25 = *(int *)(param_1 + 0x20);
    puVar27 = (uint *)(*(int *)this + iVar26 * 4);
    local_24 = *(int *)(param_1 + 0x1c);
    local_14 = *(int *)(param_1 + 0x18);
    iVar23 = *(int *)(param_1 + 0x24);
    iVar7 = (*(int *)(param_2 + 0x18) - local_14) / (int)uVar16;
    iVar8 = (*(int *)(param_2 + 0x1c) - local_24) / (int)uVar16;
    iVar9 = (*(int *)(param_2 + 0x20) - iVar25) / (int)uVar16;
    iVar10 = (*(int *)(param_2 + 0x24) - iVar23) / (int)uVar16;
    puVar28 = (ushort *)(*(int *)((int)this + 0x10) + iVar26 * 2);
    puVar1 = puVar28 + uVar16;
    if (puVar28 != puVar1) {
      do {
        if ((ushort)((uint)iVar23 >> 0x10) < *puVar28) break;
        iVar23 = iVar23 + iVar10;
        local_14 = local_14 + iVar7;
        local_24 = local_24 + iVar8;
        puVar28 = puVar28 + 1;
        iVar25 = iVar25 + iVar9;
        uVar16 = uVar16 - 1;
        puVar27 = puVar27 + 1;
      } while (puVar28 != puVar1);
      if (puVar28 != puVar1) {
        iVar7 = iVar7 * 8;
        iVar9 = iVar9 * 8;
        iVar8 = iVar8 * 8;
        puVar2 = puVar27 + (uVar16 & 0xfffffff8);
        bVar15 = (byte)uVar5;
        local_80 = local_14 / (iVar25 >> 9) << 0x12;
        iVar26 = local_24 / (iVar25 >> 9) << 0x12;
        while( true ) {
          uVar6 = (ushort)((uint)iVar23 >> 0x10);
          if (puVar27 == puVar2) break;
          local_14 = local_14 + iVar7;
          local_24 = local_24 + iVar8;
          iVar25 = iVar25 + iVar9;
          iVar11 = (local_14 / (iVar25 >> 9)) * 0x40000;
          iVar12 = (local_24 / (iVar25 >> 9)) * 0x40000;
          iVar18 = iVar12 - iVar26 >> 3;
          iVar13 = iVar11 - local_80 >> 3;
          if (uVar6 < *puVar28) {
            uVar21 = *(uint *)((iVar3 * 4 & local_80 >> 0x12 |
                               (iVar26 >> 0x14 & uVar4) << (bVar15 & 0x1f)) + iVar24);
            uVar22 = *puVar27;
            uVar17 = ((int)((uVar21 >> 0x10) * local_5c) >> 8) + local_54;
            if (0xff < (ushort)uVar17) {
              uVar17 = 0xff;
            }
            uVar14 = ((int)((uVar21 >> 8 & 0xff) * local_6c) >> 8) + local_50;
            if (0xff < (ushort)uVar14) {
              uVar14 = 0xff;
            }
            local_88 = ((int)((uVar21 & 0xff) * local_34) >> 8) + local_48;
            if (0xff < (ushort)local_88) {
              local_88 = 0xff;
            }
            iVar19 = 0x100 - local_3c;
            *puVar27 = (((uVar22 >> 0x10) +
                         ((int)((uVar17 & 0xffff) * iVar19 + local_68 * local_3c) >> 8 & 0xffffU) >>
                        1) << 8 |
                       (uVar22 >> 8 & 0xff) +
                       ((int)((uVar14 & 0xffff) * iVar19 + local_60 * local_3c) >> 8 & 0xffffU) >> 1
                       ) << 8 | (uVar22 & 0xff) +
                                ((int)((local_88 & 0xffff) * iVar19 + local_58 * local_3c) >> 8 &
                                0xffffU) >> 1;
            *puVar28 = uVar6;
          }
          uVar6 = (ushort)((uint)(iVar23 + iVar10) >> 0x10);
          if (uVar6 < puVar28[1]) {
            uVar21 = *(uint *)((iVar3 * 4 & local_80 + iVar13 >> 0x12 |
                               (iVar26 + iVar18 >> 0x14 & uVar4) << (bVar15 & 0x1f)) + iVar24);
            uVar22 = puVar27[1];
            uVar17 = ((int)((uVar21 >> 0x10) * local_5c) >> 8) + local_54;
            if (0xff < (ushort)uVar17) {
              uVar17 = 0xff;
            }
            uVar14 = ((int)((uVar21 >> 8 & 0xff) * local_6c) >> 8) + local_50;
            if (0xff < (ushort)uVar14) {
              uVar14 = 0xff;
            }
            local_88 = ((int)((uVar21 & 0xff) * local_34) >> 8) + local_48;
            if (0xff < (ushort)local_88) {
              local_88 = 0xff;
            }
            iVar19 = 0x100 - local_3c;
            puVar27[1] = (((uVar22 >> 0x10) +
                           ((int)((uVar17 & 0xffff) * iVar19 + local_68 * local_3c) >> 8 & 0xffffU)
                          >> 1) << 8 |
                         (uVar22 >> 8 & 0xff) +
                         ((int)((uVar14 & 0xffff) * iVar19 + local_60 * local_3c) >> 8 & 0xffffU) >>
                         1) << 8 | (uVar22 & 0xff) +
                                   ((int)((local_88 & 0xffff) * iVar19 + local_58 * local_3c) >> 8 &
                                   0xffffU) >> 1;
            puVar28[1] = uVar6;
          }
          iVar19 = local_80 + iVar13 + iVar13;
          iVar23 = iVar23 + iVar10 + iVar10;
          iVar26 = iVar26 + iVar18 + iVar18;
          uVar6 = (ushort)((uint)iVar23 >> 0x10);
          if (uVar6 < puVar28[2]) {
            uVar21 = *(uint *)((iVar3 * 4 & iVar19 >> 0x12 |
                               (iVar26 >> 0x14 & uVar4) << (bVar15 & 0x1f)) + iVar24);
            uVar22 = puVar27[2];
            uVar17 = ((int)((uVar21 >> 0x10) * local_5c) >> 8) + local_54;
            if (0xff < (ushort)uVar17) {
              uVar17 = 0xff;
            }
            uVar14 = ((int)((uVar21 >> 8 & 0xff) * local_6c) >> 8) + local_50;
            if (0xff < (ushort)uVar14) {
              uVar14 = 0xff;
            }
            local_88 = ((int)((uVar21 & 0xff) * local_34) >> 8) + local_48;
            if (0xff < (ushort)local_88) {
              local_88 = 0xff;
            }
            iVar20 = 0x100 - local_3c;
            puVar27[2] = (((uVar22 >> 0x10) +
                           ((int)((uVar17 & 0xffff) * iVar20 + local_68 * local_3c) >> 8 & 0xffffU)
                          >> 1) << 8 |
                         (uVar22 >> 8 & 0xff) +
                         ((int)((uVar14 & 0xffff) * iVar20 + local_60 * local_3c) >> 8 & 0xffffU) >>
                         1) << 8 | (uVar22 & 0xff) +
                                   ((int)((local_88 & 0xffff) * iVar20 + local_58 * local_3c) >> 8 &
                                   0xffffU) >> 1;
            puVar28[2] = uVar6;
          }
          iVar19 = iVar19 + iVar13;
          iVar23 = iVar23 + iVar10;
          iVar26 = iVar26 + iVar18;
          uVar6 = (ushort)((uint)iVar23 >> 0x10);
          if (uVar6 < puVar28[3]) {
            uVar21 = *(uint *)((iVar3 * 4 & iVar19 >> 0x12 |
                               (iVar26 >> 0x14 & uVar4) << (bVar15 & 0x1f)) + iVar24);
            uVar22 = puVar27[3];
            uVar17 = ((int)((uVar21 >> 0x10) * local_5c) >> 8) + local_54;
            if (0xff < (ushort)uVar17) {
              uVar17 = 0xff;
            }
            uVar14 = ((int)((uVar21 >> 8 & 0xff) * local_6c) >> 8) + local_50;
            if (0xff < (ushort)uVar14) {
              uVar14 = 0xff;
            }
            local_88 = ((int)((uVar21 & 0xff) * local_34) >> 8) + local_48;
            if (0xff < (ushort)local_88) {
              local_88 = 0xff;
            }
            iVar20 = 0x100 - local_3c;
            puVar27[3] = (((uVar22 >> 0x10) +
                           ((int)((uVar17 & 0xffff) * iVar20 + local_68 * local_3c) >> 8 & 0xffffU)
                          >> 1) << 8 |
                         (uVar22 >> 8 & 0xff) +
                         ((int)((uVar14 & 0xffff) * iVar20 + local_60 * local_3c) >> 8 & 0xffffU) >>
                         1) << 8 | (uVar22 & 0xff) +
                                   ((int)((local_88 & 0xffff) * iVar20 + local_58 * local_3c) >> 8 &
                                   0xffffU) >> 1;
            puVar28[3] = uVar6;
          }
          iVar19 = iVar19 + iVar13;
          iVar23 = iVar23 + iVar10;
          iVar26 = iVar26 + iVar18;
          uVar6 = (ushort)((uint)iVar23 >> 0x10);
          if (uVar6 < puVar28[4]) {
            uVar21 = *(uint *)((iVar3 * 4 & iVar19 >> 0x12 |
                               (iVar26 >> 0x14 & uVar4) << (bVar15 & 0x1f)) + iVar24);
            uVar22 = puVar27[4];
            uVar17 = ((int)((uVar21 >> 0x10) * local_5c) >> 8) + local_54;
            if (0xff < (ushort)uVar17) {
              uVar17 = 0xff;
            }
            uVar14 = ((int)((uVar21 >> 8 & 0xff) * local_6c) >> 8) + local_50;
            if (0xff < (ushort)uVar14) {
              uVar14 = 0xff;
            }
            local_88 = ((int)((uVar21 & 0xff) * local_34) >> 8) + local_48;
            if (0xff < (ushort)local_88) {
              local_88 = 0xff;
            }
            iVar20 = 0x100 - local_3c;
            puVar27[4] = (((uVar22 >> 0x10) +
                           ((int)((uVar17 & 0xffff) * iVar20 + local_68 * local_3c) >> 8 & 0xffffU)
                          >> 1) << 8 |
                         (uVar22 >> 8 & 0xff) +
                         ((int)((uVar14 & 0xffff) * iVar20 + local_60 * local_3c) >> 8 & 0xffffU) >>
                         1) << 8 | (uVar22 & 0xff) +
                                   ((int)((local_88 & 0xffff) * iVar20 + local_58 * local_3c) >> 8 &
                                   0xffffU) >> 1;
            puVar28[4] = uVar6;
          }
          iVar19 = iVar19 + iVar13;
          iVar23 = iVar23 + iVar10;
          iVar26 = iVar26 + iVar18;
          uVar6 = (ushort)((uint)iVar23 >> 0x10);
          if (uVar6 < puVar28[5]) {
            uVar21 = *(uint *)((iVar3 * 4 & iVar19 >> 0x12 |
                               (iVar26 >> 0x14 & uVar4) << (bVar15 & 0x1f)) + iVar24);
            uVar22 = puVar27[5];
            uVar17 = ((int)((uVar21 >> 0x10) * local_5c) >> 8) + local_54;
            if (0xff < (ushort)uVar17) {
              uVar17 = 0xff;
            }
            uVar14 = ((int)((uVar21 >> 8 & 0xff) * local_6c) >> 8) + local_50;
            if (0xff < (ushort)uVar14) {
              uVar14 = 0xff;
            }
            local_88 = ((int)((uVar21 & 0xff) * local_34) >> 8) + local_48;
            if (0xff < (ushort)local_88) {
              local_88 = 0xff;
            }
            iVar20 = 0x100 - local_3c;
            puVar27[5] = (((uVar22 >> 0x10) +
                           ((int)((uVar17 & 0xffff) * iVar20 + local_68 * local_3c) >> 8 & 0xffffU)
                          >> 1) << 8 |
                         (uVar22 >> 8 & 0xff) +
                         ((int)((uVar14 & 0xffff) * iVar20 + local_60 * local_3c) >> 8 & 0xffffU) >>
                         1) << 8 | (uVar22 & 0xff) +
                                   ((int)((local_88 & 0xffff) * iVar20 + local_58 * local_3c) >> 8 &
                                   0xffffU) >> 1;
            puVar28[5] = uVar6;
          }
          iVar19 = iVar19 + iVar13;
          iVar23 = iVar23 + iVar10;
          iVar26 = iVar26 + iVar18;
          uVar6 = (ushort)((uint)iVar23 >> 0x10);
          if (uVar6 < puVar28[6]) {
            uVar21 = *(uint *)((iVar3 * 4 & iVar19 >> 0x12 |
                               (iVar26 >> 0x14 & uVar4) << (bVar15 & 0x1f)) + iVar24);
            uVar22 = puVar27[6];
            uVar17 = ((int)((uVar21 >> 0x10) * local_5c) >> 8) + local_54;
            if (0xff < (ushort)uVar17) {
              uVar17 = 0xff;
            }
            uVar14 = ((int)((uVar21 >> 8 & 0xff) * local_6c) >> 8) + local_50;
            if (0xff < (ushort)uVar14) {
              uVar14 = 0xff;
            }
            local_88 = ((int)((uVar21 & 0xff) * local_34) >> 8) + local_48;
            if (0xff < (ushort)local_88) {
              local_88 = 0xff;
            }
            iVar20 = 0x100 - local_3c;
            puVar27[6] = (((uVar22 >> 0x10) +
                           ((int)((uVar17 & 0xffff) * iVar20 + local_68 * local_3c) >> 8 & 0xffffU)
                          >> 1) << 8 |
                         (uVar22 >> 8 & 0xff) +
                         ((int)((uVar14 & 0xffff) * iVar20 + local_60 * local_3c) >> 8 & 0xffffU) >>
                         1) << 8 | (uVar22 & 0xff) +
                                   ((int)((local_88 & 0xffff) * iVar20 + local_58 * local_3c) >> 8 &
                                   0xffffU) >> 1;
            puVar28[6] = uVar6;
          }
          iVar23 = iVar23 + iVar10;
          uVar6 = (ushort)((uint)iVar23 >> 0x10);
          if (uVar6 < puVar28[7]) {
            uVar21 = *(uint *)((iVar3 * 4 & iVar19 + iVar13 >> 0x12 |
                               (iVar26 + iVar18 >> 0x14 & uVar4) << (bVar15 & 0x1f)) + iVar24);
            uVar22 = puVar27[7];
            uVar17 = ((int)((uVar21 >> 0x10) * local_5c) >> 8) + local_54;
            if (0xff < (ushort)uVar17) {
              uVar17 = 0xff;
            }
            uVar14 = ((int)((uVar21 >> 8 & 0xff) * local_6c) >> 8) + local_50;
            if (0xff < (ushort)uVar14) {
              uVar14 = 0xff;
            }
            uVar21 = ((int)((uVar21 & 0xff) * local_34) >> 8) + local_48;
            if (0xff < (ushort)uVar21) {
              uVar21 = 0xff;
            }
            iVar26 = 0x100 - local_3c;
            puVar27[7] = (((uVar22 >> 0x10) +
                           ((int)((uVar17 & 0xffff) * iVar26 + local_68 * local_3c) >> 8 & 0xffffU)
                          >> 1) << 8 |
                         (uVar22 >> 8 & 0xff) +
                         ((int)((uVar14 & 0xffff) * iVar26 + local_60 * local_3c) >> 8 & 0xffffU) >>
                         1) << 8 | (uVar22 & 0xff) +
                                   ((int)((uVar21 & 0xffff) * iVar26 + local_58 * local_3c) >> 8 &
                                   0xffffU) >> 1;
            puVar28[7] = uVar6;
          }
          puVar27 = puVar27 + 8;
          iVar23 = iVar23 + iVar10;
          puVar28 = puVar28 + 8;
          local_80 = iVar11;
          iVar26 = iVar12;
        }
        uVar16 = uVar16 & 7;
        if (uVar16 != 0) {
          iVar9 = (int)(iVar25 + (iVar9 >> 3) * uVar16) >> 9;
          iVar25 = (((int)((iVar7 >> 3) * uVar16 + local_14) / iVar9) * 0x40000 - local_80) /
                   (int)uVar16;
          iVar8 = (((int)((iVar8 >> 3) * uVar16 + local_24) / iVar9) * 0x40000 - iVar26) /
                  (int)uVar16;
          switch(uVar16) {
          case 7:
            if (uVar6 < *puVar28) {
              uVar16 = *(uint *)((iVar3 * 4 & local_80 >> 0x12 |
                                 (iVar26 >> 0x14 & uVar4) << (bVar15 & 0x1f)) + iVar24);
              uVar21 = *puVar27;
              uVar22 = ((int)((uVar16 >> 0x10) * local_5c) >> 8) + local_54;
              if (0xff < (ushort)uVar22) {
                uVar22 = 0xff;
              }
              uVar17 = ((int)((uVar16 >> 8 & 0xff) * local_6c) >> 8) + local_50;
              if (0xff < (ushort)uVar17) {
                uVar17 = 0xff;
              }
              local_88 = ((int)((uVar16 & 0xff) * local_34) >> 8) + local_48;
              if (0xff < (ushort)local_88) {
                local_88 = 0xff;
              }
              iVar7 = 0x100 - local_3c;
              *puVar27 = (((uVar21 >> 0x10) +
                           ((int)((uVar22 & 0xffff) * iVar7 + local_68 * local_3c) >> 8 & 0xffffU)
                          >> 1) << 8 |
                         (uVar21 >> 8 & 0xff) +
                         ((int)((uVar17 & 0xffff) * iVar7 + local_60 * local_3c) >> 8 & 0xffffU) >>
                         1) << 8 | (uVar21 & 0xff) +
                                   ((int)((local_88 & 0xffff) * iVar7 + local_58 * local_3c) >> 8 &
                                   0xffffU) >> 1;
              *puVar28 = uVar6;
            }
            iVar23 = iVar23 + iVar10;
            puVar28 = puVar28 + 1;
            local_80 = iVar25 + local_80;
            puVar27 = puVar27 + 1;
            iVar26 = iVar8 + iVar26;
          case 6:
            uVar6 = (ushort)((uint)iVar23 >> 0x10);
            if (uVar6 < *puVar28) {
              uVar16 = *puVar27;
              uVar21 = *(uint *)((iVar3 * 4 & local_80 >> 0x12 |
                                 (iVar26 >> 0x14 & uVar4) << (bVar15 & 0x1f)) + iVar24);
              uVar22 = ((int)((uVar21 >> 0x10) * local_5c) >> 8) + local_54;
              if (0xff < (ushort)uVar22) {
                uVar22 = 0xff;
              }
              uVar17 = ((int)((uVar21 >> 8 & 0xff) * local_6c) >> 8) + local_50;
              if (0xff < (ushort)uVar17) {
                uVar17 = 0xff;
              }
              local_88 = ((int)((uVar21 & 0xff) * local_34) >> 8) + local_48;
              if (0xff < (ushort)local_88) {
                local_88 = 0xff;
              }
              iVar7 = 0x100 - local_3c;
              *puVar27 = (((uVar16 >> 0x10) +
                           ((int)((uVar22 & 0xffff) * iVar7 + local_68 * local_3c) >> 8 & 0xffffU)
                          >> 1) << 8 |
                         (uVar16 >> 8 & 0xff) +
                         ((int)((uVar17 & 0xffff) * iVar7 + local_60 * local_3c) >> 8 & 0xffffU) >>
                         1) << 8 | (uVar16 & 0xff) +
                                   ((int)((local_88 & 0xffff) * iVar7 + local_58 * local_3c) >> 8 &
                                   0xffffU) >> 1;
              *puVar28 = uVar6;
            }
            iVar23 = iVar23 + iVar10;
            local_80 = local_80 + iVar25;
            iVar26 = iVar26 + iVar8;
            puVar28 = puVar28 + 1;
            puVar27 = puVar27 + 1;
          case 5:
            uVar6 = (ushort)((uint)iVar23 >> 0x10);
            if (uVar6 < *puVar28) {
              uVar16 = *(uint *)((iVar3 * 4 & local_80 >> 0x12 |
                                 (iVar26 >> 0x14 & uVar4) << (bVar15 & 0x1f)) + iVar24);
              uVar21 = *puVar27;
              uVar22 = ((int)((uVar16 >> 0x10) * local_5c) >> 8) + local_54;
              if (0xff < (ushort)uVar22) {
                uVar22 = 0xff;
              }
              uVar17 = ((int)((uVar16 >> 8 & 0xff) * local_6c) >> 8) + local_50;
              if (0xff < (ushort)uVar17) {
                uVar17 = 0xff;
              }
              local_88 = ((int)((uVar16 & 0xff) * local_34) >> 8) + local_48;
              if (0xff < (ushort)local_88) {
                local_88 = 0xff;
              }
              iVar7 = 0x100 - local_3c;
              *puVar27 = (((uVar21 >> 0x10) +
                           ((int)((uVar22 & 0xffff) * iVar7 + local_68 * local_3c) >> 8 & 0xffffU)
                          >> 1) << 8 |
                         (uVar21 >> 8 & 0xff) +
                         ((int)((uVar17 & 0xffff) * iVar7 + local_60 * local_3c) >> 8 & 0xffffU) >>
                         1) << 8 | (uVar21 & 0xff) +
                                   ((int)((local_88 & 0xffff) * iVar7 + local_58 * local_3c) >> 8 &
                                   0xffffU) >> 1;
              *puVar28 = uVar6;
            }
            iVar23 = iVar23 + iVar10;
            local_80 = local_80 + iVar25;
            iVar26 = iVar26 + iVar8;
            puVar28 = puVar28 + 1;
            puVar27 = puVar27 + 1;
          case 4:
            uVar6 = (ushort)((uint)iVar23 >> 0x10);
            if (uVar6 < *puVar28) {
              uVar16 = *(uint *)((iVar3 * 4 & local_80 >> 0x12 |
                                 (iVar26 >> 0x14 & uVar4) << (bVar15 & 0x1f)) + iVar24);
              uVar21 = *puVar27;
              uVar22 = ((int)((uVar16 >> 0x10) * local_5c) >> 8) + local_54;
              if (0xff < (ushort)uVar22) {
                uVar22 = 0xff;
              }
              uVar17 = ((int)((uVar16 >> 8 & 0xff) * local_6c) >> 8) + local_50;
              if (0xff < (ushort)uVar17) {
                uVar17 = 0xff;
              }
              local_88 = ((int)((uVar16 & 0xff) * local_34) >> 8) + local_48;
              if (0xff < (ushort)local_88) {
                local_88 = 0xff;
              }
              iVar7 = 0x100 - local_3c;
              *puVar27 = (((uVar21 >> 0x10) +
                           ((int)((uVar22 & 0xffff) * iVar7 + local_68 * local_3c) >> 8 & 0xffffU)
                          >> 1) << 8 |
                         (uVar21 >> 8 & 0xff) +
                         ((int)((uVar17 & 0xffff) * iVar7 + local_60 * local_3c) >> 8 & 0xffffU) >>
                         1) << 8 | (uVar21 & 0xff) +
                                   ((int)((local_88 & 0xffff) * iVar7 + local_58 * local_3c) >> 8 &
                                   0xffffU) >> 1;
              *puVar28 = uVar6;
            }
            iVar23 = iVar23 + iVar10;
            local_80 = local_80 + iVar25;
            iVar26 = iVar26 + iVar8;
            puVar28 = puVar28 + 1;
            puVar27 = puVar27 + 1;
          case 3:
            uVar6 = (ushort)((uint)iVar23 >> 0x10);
            if (uVar6 < *puVar28) {
              uVar16 = *(uint *)((iVar3 * 4 & local_80 >> 0x12 |
                                 (iVar26 >> 0x14 & uVar4) << (bVar15 & 0x1f)) + iVar24);
              uVar21 = *puVar27;
              uVar22 = ((int)((uVar16 >> 0x10) * local_5c) >> 8) + local_54;
              if (0xff < (ushort)uVar22) {
                uVar22 = 0xff;
              }
              uVar17 = ((int)((uVar16 >> 8 & 0xff) * local_6c) >> 8) + local_50;
              if (0xff < (ushort)uVar17) {
                uVar17 = 0xff;
              }
              local_88 = ((int)((uVar16 & 0xff) * local_34) >> 8) + local_48;
              if (0xff < (ushort)local_88) {
                local_88 = 0xff;
              }
              iVar7 = 0x100 - local_3c;
              *puVar27 = (((uVar21 >> 0x10) +
                           ((int)((uVar22 & 0xffff) * iVar7 + local_68 * local_3c) >> 8 & 0xffffU)
                          >> 1) << 8 |
                         (uVar21 >> 8 & 0xff) +
                         ((int)((uVar17 & 0xffff) * iVar7 + local_60 * local_3c) >> 8 & 0xffffU) >>
                         1) << 8 | (uVar21 & 0xff) +
                                   ((int)((local_88 & 0xffff) * iVar7 + local_58 * local_3c) >> 8 &
                                   0xffffU) >> 1;
              *puVar28 = uVar6;
            }
            iVar23 = iVar23 + iVar10;
            iVar26 = iVar26 + iVar8;
            local_80 = local_80 + iVar25;
            puVar28 = puVar28 + 1;
            puVar27 = puVar27 + 1;
          case 2:
            uVar6 = (ushort)((uint)iVar23 >> 0x10);
            if (uVar6 < *puVar28) {
              uVar16 = *(uint *)((iVar3 * 4 & local_80 >> 0x12 |
                                 (iVar26 >> 0x14 & uVar4) << (bVar15 & 0x1f)) + iVar24);
              uVar21 = *puVar27;
              uVar22 = ((int)((uVar16 >> 0x10) * local_5c) >> 8) + local_54;
              if (0xff < (ushort)uVar22) {
                uVar22 = 0xff;
              }
              uVar17 = ((int)((uVar16 >> 8 & 0xff) * local_6c) >> 8) + local_50;
              if (0xff < (ushort)uVar17) {
                uVar17 = 0xff;
              }
              local_88 = ((int)((uVar16 & 0xff) * local_34) >> 8) + local_48;
              if (0xff < (ushort)local_88) {
                local_88 = 0xff;
              }
              iVar7 = 0x100 - local_3c;
              *puVar27 = (((uVar21 >> 0x10) +
                           ((int)((uVar22 & 0xffff) * iVar7 + local_68 * local_3c) >> 8 & 0xffffU)
                          >> 1) << 8 |
                         (uVar21 >> 8 & 0xff) +
                         ((int)((uVar17 & 0xffff) * iVar7 + local_60 * local_3c) >> 8 & 0xffffU) >>
                         1) << 8 | (uVar21 & 0xff) +
                                   ((int)((local_88 & 0xffff) * iVar7 + local_58 * local_3c) >> 8 &
                                   0xffffU) >> 1;
              *puVar28 = uVar6;
            }
            iVar23 = iVar23 + iVar10;
            puVar28 = puVar28 + 1;
            local_80 = local_80 + iVar25;
            iVar26 = iVar26 + iVar8;
            puVar27 = puVar27 + 1;
          case 1:
            uVar6 = (ushort)((uint)iVar23 >> 0x10);
            if (uVar6 < *puVar28) {
              uVar16 = *puVar27;
              uVar4 = *(uint *)((iVar3 * 4 & local_80 >> 0x12 |
                                (iVar26 >> 0x14 & uVar4) << (bVar15 & 0x1f)) + iVar24);
              local_54 = ((int)((uVar4 >> 0x10) * local_5c) >> 8) + local_54;
              if (0xff < (ushort)local_54) {
                local_54 = 0xff;
              }
              local_50 = ((int)((uVar4 >> 8 & 0xff) * local_6c) >> 8) + local_50;
              if (0xff < (ushort)local_50) {
                local_50 = 0xff;
              }
              local_48 = ((int)((uVar4 & 0xff) * local_34) >> 8) + local_48;
              if (0xff < (ushort)local_48) {
                local_48 = 0xff;
              }
              iVar24 = 0x100 - local_3c;
              *puVar27 = (((uVar16 >> 0x10) +
                           ((int)((local_54 & 0xffff) * iVar24 + local_68 * local_3c) >> 8 & 0xffffU
                           ) >> 1) << 8 |
                         (uVar16 >> 8 & 0xff) +
                         ((int)((local_50 & 0xffff) * iVar24 + local_60 * local_3c) >> 8 & 0xffffU)
                         >> 1) << 8 |
                         (uVar16 & 0xff) +
                         ((int)((local_48 & 0xffff) * iVar24 + local_58 * local_3c) >> 8 & 0xffffU)
                         >> 1;
              *puVar28 = uVar6;
            }
          }
        }
      }
    }
  }
  return;
}


