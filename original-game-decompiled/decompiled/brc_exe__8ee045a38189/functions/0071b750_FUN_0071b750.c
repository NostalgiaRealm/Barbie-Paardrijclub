
/* ==== FUN_0071b750 @ 0071b750 ==== 
 * signature: undefined __thiscall FUN_0071b750(void * this, int param_1, int param_2)
 * body: 0071b750-0071d2d8
 */

void __thiscall FUN_0071b750(void *this,int param_1,int param_2)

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
  int iVar17;
  uint uVar18;
  uint uVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  uint uVar23;
  int iVar24;
  uint uVar25;
  uint *puVar26;
  ushort *puVar27;
  longlong lVar28;
  int local_80;
  int local_7c;
  uint local_70;
  uint local_58;
  uint local_54;
  uint local_50;
  uint local_4c;
  uint local_48;
  uint local_44;
  int local_38;
  int local_34;
  uint local_2c;
  int local_28;
  uint local_c;
  
  iVar24 = *(int *)((int)this + 0x18);
  iVar3 = *(int *)((int)this + 0x1c);
  uVar4 = *(uint *)((int)this + 0x20);
  uVar5 = *(undefined4 *)((int)this + 0x24);
  lVar28 = __ftol();
  iVar21 = (int)lVar28;
  lVar28 = __ftol();
  uVar16 = (int)lVar28 - iVar21;
  if (uVar16 != 0) {
    local_58 = (uint)*(ushort *)((int)this + 0x28);
    local_54 = (uint)*(ushort *)((int)this + 0x2a);
    local_50 = (uint)*(ushort *)((int)this + 0x2c);
    local_4c = (uint)*(ushort *)((int)this + 0x2e);
    local_48 = (uint)*(ushort *)((int)this + 0x30);
    local_44 = (uint)*(ushort *)((int)this + 0x34);
    uVar25 = (uint)*(ushort *)((int)this + 0x32);
    puVar26 = (uint *)(*(int *)this + iVar21 * 4);
    local_38 = *(int *)(param_1 + 0x1c);
    local_28 = *(int *)(param_1 + 0x18);
    local_34 = *(int *)(param_1 + 0x20);
    local_80 = *(int *)(param_1 + 0x24);
    iVar7 = (*(int *)(param_2 + 0x18) - local_28) / (int)uVar16;
    iVar8 = (*(int *)(param_2 + 0x1c) - local_38) / (int)uVar16;
    iVar9 = (*(int *)(param_2 + 0x20) - local_34) / (int)uVar16;
    iVar10 = (*(int *)(param_2 + 0x24) - local_80) / (int)uVar16;
    puVar27 = (ushort *)(*(int *)((int)this + 0x10) + iVar21 * 2);
    puVar1 = puVar27 + uVar16;
    if (puVar27 != puVar1) {
      do {
        if ((ushort)((uint)local_80 >> 0x10) < *puVar27) break;
        local_80 = local_80 + iVar10;
        local_28 = local_28 + iVar7;
        local_38 = local_38 + iVar8;
        local_34 = local_34 + iVar9;
        puVar27 = puVar27 + 1;
        uVar16 = uVar16 - 1;
        puVar26 = puVar26 + 1;
      } while (puVar27 != puVar1);
      if (puVar27 != puVar1) {
        iVar8 = iVar8 * 8;
        iVar9 = iVar9 * 8;
        iVar7 = iVar7 * 8;
        puVar2 = puVar26 + (uVar16 & 0xfffffff8);
        bVar15 = (byte)uVar5;
        local_7c = local_28 / (local_34 >> 9) << 0x12;
        iVar21 = local_38 / (local_34 >> 9) << 0x12;
        while( true ) {
          uVar6 = (ushort)((uint)local_80 >> 0x10);
          if (puVar26 == puVar2) break;
          local_38 = local_38 + iVar8;
          local_28 = local_28 + iVar7;
          local_34 = local_34 + iVar9;
          iVar11 = (local_28 / (local_34 >> 9)) * 0x40000;
          iVar12 = (local_38 / (local_34 >> 9)) * 0x40000;
          iVar13 = iVar11 - local_7c >> 3;
          iVar17 = iVar12 - iVar21 >> 3;
          if (uVar6 < *puVar27) {
            uVar18 = *(uint *)((iVar3 * 4 & local_7c >> 0x12 |
                               (iVar21 >> 0x14 & uVar4) << (bVar15 & 0x1f)) + iVar24);
            uVar19 = *puVar26;
            uVar14 = (uVar18 >> 0x10) + local_58;
            if (0xff < (ushort)uVar14) {
              uVar14 = 0xff;
            }
            local_2c = (uVar18 >> 8 & 0xff) + local_54;
            if (0xff < (ushort)local_2c) {
              local_2c = 0xff;
            }
            local_70 = (uVar18 & 0xff) + local_50;
            if (0xff < (ushort)local_70) {
              local_70 = 0xff;
            }
            iVar20 = 0x100 - local_4c;
            *puVar26 = (((uVar19 >> 0x10) +
                         ((int)((uVar14 & 0xffff) * iVar20 + local_48 * local_4c) >> 8 & 0xffffU) >>
                        1) << 8 |
                       (uVar19 >> 8 & 0xff) +
                       ((int)((local_2c & 0xffff) * iVar20 + uVar25 * local_4c) >> 8 & 0xffffU) >> 1
                       ) << 8 | (uVar19 & 0xff) +
                                ((int)((local_70 & 0xffff) * iVar20 + local_44 * local_4c) >> 8 &
                                0xffffU) >> 1;
            *puVar27 = uVar6;
          }
          uVar6 = (ushort)((uint)(local_80 + iVar10) >> 0x10);
          if (uVar6 < puVar27[1]) {
            uVar18 = *(uint *)((iVar3 * 4 & local_7c + iVar13 >> 0x12 |
                               (iVar21 + iVar17 >> 0x14 & uVar4) << (bVar15 & 0x1f)) + iVar24);
            uVar19 = puVar26[1];
            uVar14 = (uVar18 >> 0x10) + local_58;
            if (0xff < (ushort)uVar14) {
              uVar14 = 0xff;
            }
            local_70 = (uVar18 >> 8 & 0xff) + local_54;
            if (0xff < (ushort)local_70) {
              local_70 = 0xff;
            }
            local_2c = (uVar18 & 0xff) + local_50;
            if (0xff < (ushort)local_2c) {
              local_2c = 0xff;
            }
            iVar20 = 0x100 - local_4c;
            puVar26[1] = (((uVar19 >> 0x10) +
                           ((int)((uVar14 & 0xffff) * iVar20 + local_48 * local_4c) >> 8 & 0xffffU)
                          >> 1) << 8 |
                         (uVar19 >> 8 & 0xff) +
                         ((int)((local_70 & 0xffff) * iVar20 + uVar25 * local_4c) >> 8 & 0xffffU) >>
                         1) << 8 | (uVar19 & 0xff) +
                                   ((int)((local_2c & 0xffff) * iVar20 + local_44 * local_4c) >> 8 &
                                   0xffffU) >> 1;
            puVar27[1] = uVar6;
          }
          iVar20 = iVar21 + iVar17 + iVar17;
          local_80 = local_80 + iVar10 + iVar10;
          iVar21 = local_7c + iVar13 + iVar13;
          uVar6 = (ushort)((uint)local_80 >> 0x10);
          if (uVar6 < puVar27[2]) {
            uVar18 = *(uint *)((iVar3 * 4 & iVar21 >> 0x12 |
                               (iVar20 >> 0x14 & uVar4) << (bVar15 & 0x1f)) + iVar24);
            uVar19 = puVar26[2];
            uVar14 = (uVar18 >> 0x10) + local_58;
            if (0xff < (ushort)uVar14) {
              uVar14 = 0xff;
            }
            local_70 = (uVar18 >> 8 & 0xff) + local_54;
            if (0xff < (ushort)local_70) {
              local_70 = 0xff;
            }
            local_2c = (uVar18 & 0xff) + local_50;
            if (0xff < (ushort)local_2c) {
              local_2c = 0xff;
            }
            iVar22 = 0x100 - local_4c;
            puVar26[2] = (((uVar19 >> 0x10) +
                           ((int)((uVar14 & 0xffff) * iVar22 + local_48 * local_4c) >> 8 & 0xffffU)
                          >> 1) << 8 |
                         (uVar19 >> 8 & 0xff) +
                         ((int)((local_70 & 0xffff) * iVar22 + uVar25 * local_4c) >> 8 & 0xffffU) >>
                         1) << 8 | (uVar19 & 0xff) +
                                   ((int)((local_2c & 0xffff) * iVar22 + local_44 * local_4c) >> 8 &
                                   0xffffU) >> 1;
            puVar27[2] = uVar6;
          }
          iVar20 = iVar20 + iVar17;
          local_80 = local_80 + iVar10;
          iVar21 = iVar21 + iVar13;
          uVar6 = (ushort)((uint)local_80 >> 0x10);
          if (uVar6 < puVar27[3]) {
            uVar18 = *(uint *)((iVar3 * 4 & iVar21 >> 0x12 |
                               (iVar20 >> 0x14 & uVar4) << (bVar15 & 0x1f)) + iVar24);
            uVar19 = puVar26[3];
            uVar14 = (uVar18 >> 0x10) + local_58;
            if (0xff < (ushort)uVar14) {
              uVar14 = 0xff;
            }
            local_70 = (uVar18 >> 8 & 0xff) + local_54;
            if (0xff < (ushort)local_70) {
              local_70 = 0xff;
            }
            local_2c = (uVar18 & 0xff) + local_50;
            if (0xff < (ushort)local_2c) {
              local_2c = 0xff;
            }
            iVar22 = 0x100 - local_4c;
            puVar26[3] = (((uVar19 >> 0x10) +
                           ((int)((uVar14 & 0xffff) * iVar22 + local_48 * local_4c) >> 8 & 0xffffU)
                          >> 1) << 8 |
                         (uVar19 >> 8 & 0xff) +
                         ((int)((local_70 & 0xffff) * iVar22 + uVar25 * local_4c) >> 8 & 0xffffU) >>
                         1) << 8 | (uVar19 & 0xff) +
                                   ((int)((local_2c & 0xffff) * iVar22 + local_44 * local_4c) >> 8 &
                                   0xffffU) >> 1;
            puVar27[3] = uVar6;
          }
          iVar20 = iVar20 + iVar17;
          local_80 = local_80 + iVar10;
          iVar21 = iVar21 + iVar13;
          uVar6 = (ushort)((uint)local_80 >> 0x10);
          if (uVar6 < puVar27[4]) {
            uVar18 = *(uint *)((iVar3 * 4 & iVar21 >> 0x12 |
                               (iVar20 >> 0x14 & uVar4) << (bVar15 & 0x1f)) + iVar24);
            uVar19 = puVar26[4];
            uVar14 = (uVar18 >> 0x10) + local_58;
            if (0xff < (ushort)uVar14) {
              uVar14 = 0xff;
            }
            uVar23 = (uVar18 >> 8 & 0xff) + local_54;
            if (0xff < (ushort)uVar23) {
              uVar23 = 0xff;
            }
            uVar18 = (uVar18 & 0xff) + local_50;
            if (0xff < (ushort)uVar18) {
              uVar18 = 0xff;
            }
            iVar22 = 0x100 - local_4c;
            puVar26[4] = (((uVar19 >> 0x10) +
                           ((int)((uVar14 & 0xffff) * iVar22 + local_48 * local_4c) >> 8 & 0xffffU)
                          >> 1) << 8 |
                         (uVar19 >> 8 & 0xff) +
                         ((int)((uVar23 & 0xffff) * iVar22 + uVar25 * local_4c) >> 8 & 0xffffU) >> 1
                         ) << 8 | (uVar19 & 0xff) +
                                  ((int)((uVar18 & 0xffff) * iVar22 + local_44 * local_4c) >> 8 &
                                  0xffffU) >> 1;
            puVar27[4] = uVar6;
          }
          iVar20 = iVar20 + iVar17;
          local_80 = local_80 + iVar10;
          iVar21 = iVar21 + iVar13;
          uVar6 = (ushort)((uint)local_80 >> 0x10);
          if (uVar6 < puVar27[5]) {
            uVar18 = *(uint *)((iVar3 * 4 & iVar21 >> 0x12 |
                               (iVar20 >> 0x14 & uVar4) << (bVar15 & 0x1f)) + iVar24);
            uVar19 = puVar26[5];
            uVar14 = (uVar18 >> 0x10) + local_58;
            if (0xff < (ushort)uVar14) {
              uVar14 = 0xff;
            }
            uVar23 = (uVar18 >> 8 & 0xff) + local_54;
            if (0xff < (ushort)uVar23) {
              uVar23 = 0xff;
            }
            uVar18 = (uVar18 & 0xff) + local_50;
            if (0xff < (ushort)uVar18) {
              uVar18 = 0xff;
            }
            iVar22 = 0x100 - local_4c;
            puVar26[5] = (((uVar19 >> 0x10) +
                           ((int)((uVar14 & 0xffff) * iVar22 + local_48 * local_4c) >> 8 & 0xffffU)
                          >> 1) << 8 |
                         (uVar19 >> 8 & 0xff) +
                         ((int)((uVar23 & 0xffff) * iVar22 + uVar25 * local_4c) >> 8 & 0xffffU) >> 1
                         ) << 8 | (uVar19 & 0xff) +
                                  ((int)((uVar18 & 0xffff) * iVar22 + local_44 * local_4c) >> 8 &
                                  0xffffU) >> 1;
            puVar27[5] = uVar6;
          }
          iVar20 = iVar20 + iVar17;
          local_80 = local_80 + iVar10;
          iVar21 = iVar21 + iVar13;
          uVar6 = (ushort)((uint)local_80 >> 0x10);
          if (uVar6 < puVar27[6]) {
            uVar18 = *(uint *)((iVar3 * 4 & iVar21 >> 0x12 |
                               (iVar20 >> 0x14 & uVar4) << (bVar15 & 0x1f)) + iVar24);
            uVar19 = puVar26[6];
            uVar14 = (uVar18 >> 0x10) + local_58;
            if (0xff < (ushort)uVar14) {
              uVar14 = 0xff;
            }
            uVar23 = (uVar18 >> 8 & 0xff) + local_54;
            if (0xff < (ushort)uVar23) {
              uVar23 = 0xff;
            }
            uVar18 = (uVar18 & 0xff) + local_50;
            if (0xff < (ushort)uVar18) {
              uVar18 = 0xff;
            }
            iVar22 = 0x100 - local_4c;
            puVar26[6] = (((uVar19 >> 0x10) +
                           ((int)((uVar14 & 0xffff) * iVar22 + local_48 * local_4c) >> 8 & 0xffffU)
                          >> 1) << 8 |
                         (uVar19 >> 8 & 0xff) +
                         ((int)((uVar23 & 0xffff) * iVar22 + uVar25 * local_4c) >> 8 & 0xffffU) >> 1
                         ) << 8 | (uVar19 & 0xff) +
                                  ((int)((uVar18 & 0xffff) * iVar22 + local_44 * local_4c) >> 8 &
                                  0xffffU) >> 1;
            puVar27[6] = uVar6;
          }
          local_80 = local_80 + iVar10;
          uVar6 = (ushort)((uint)local_80 >> 0x10);
          if (uVar6 < puVar27[7]) {
            uVar18 = *(uint *)((iVar3 * 4 & iVar21 + iVar13 >> 0x12 |
                               (iVar20 + iVar17 >> 0x14 & uVar4) << (bVar15 & 0x1f)) + iVar24);
            uVar19 = puVar26[7];
            uVar14 = (uVar18 >> 0x10) + local_58;
            if (0xff < (ushort)uVar14) {
              uVar14 = 0xff;
            }
            uVar23 = (uVar18 >> 8 & 0xff) + local_54;
            if (0xff < (ushort)uVar23) {
              uVar23 = 0xff;
            }
            uVar18 = (uVar18 & 0xff) + local_50;
            if (0xff < (ushort)uVar18) {
              uVar18 = 0xff;
            }
            iVar21 = 0x100 - local_4c;
            puVar26[7] = (((uVar19 >> 0x10) +
                           ((int)((uVar14 & 0xffff) * iVar21 + local_48 * local_4c) >> 8 & 0xffffU)
                          >> 1) << 8 |
                         (uVar19 >> 8 & 0xff) +
                         ((int)((uVar23 & 0xffff) * iVar21 + uVar25 * local_4c) >> 8 & 0xffffU) >> 1
                         ) << 8 | (uVar19 & 0xff) +
                                  ((int)((uVar18 & 0xffff) * iVar21 + local_44 * local_4c) >> 8 &
                                  0xffffU) >> 1;
            puVar27[7] = uVar6;
          }
          local_80 = local_80 + iVar10;
          puVar26 = puVar26 + 8;
          puVar27 = puVar27 + 8;
          local_7c = iVar11;
          iVar21 = iVar12;
        }
        uVar16 = uVar16 & 7;
        if (uVar16 != 0) {
          iVar9 = (int)(local_34 + (iVar9 >> 3) * uVar16) >> 9;
          iVar7 = (((int)((iVar7 >> 3) * uVar16 + local_28) / iVar9) * 0x40000 - local_7c) /
                  (int)uVar16;
          iVar9 = (((int)((iVar8 >> 3) * uVar16 + local_38) / iVar9) * 0x40000 - iVar21) /
                  (int)uVar16;
          switch(uVar16) {
          case 7:
            if (uVar6 < *puVar27) {
              uVar16 = *puVar26;
              uVar18 = *(uint *)((iVar3 * 4 & local_7c >> 0x12 |
                                 (iVar21 >> 0x14 & uVar4) << (bVar15 & 0x1f)) + iVar24);
              uVar19 = (uVar18 >> 0x10) + local_58;
              if (0xff < (ushort)uVar19) {
                uVar19 = 0xff;
              }
              local_c = (uVar18 >> 8 & 0xff) + local_54;
              if (0xff < (ushort)local_c) {
                local_c = 0xff;
              }
              uVar18 = (uVar18 & 0xff) + local_50;
              if (0xff < (ushort)uVar18) {
                uVar18 = 0xff;
              }
              iVar8 = 0x100 - local_4c;
              *puVar26 = (((uVar16 >> 0x10) +
                           ((int)((uVar19 & 0xffff) * iVar8 + local_48 * local_4c) >> 8 & 0xffffU)
                          >> 1) << 8 |
                         (uVar16 >> 8 & 0xff) +
                         ((int)((local_c & 0xffff) * iVar8 + uVar25 * local_4c) >> 8 & 0xffffU) >> 1
                         ) << 8 | (uVar16 & 0xff) +
                                  ((int)((uVar18 & 0xffff) * iVar8 + local_44 * local_4c) >> 8 &
                                  0xffffU) >> 1;
              *puVar27 = uVar6;
            }
            local_80 = local_80 + iVar10;
            puVar27 = puVar27 + 1;
            local_7c = iVar7 + local_7c;
            puVar26 = puVar26 + 1;
            iVar21 = iVar9 + iVar21;
          case 6:
            uVar6 = (ushort)((uint)local_80 >> 0x10);
            if (uVar6 < *puVar27) {
              uVar16 = *(uint *)((iVar3 * 4 & local_7c >> 0x12 |
                                 (iVar21 >> 0x14 & uVar4) << (bVar15 & 0x1f)) + iVar24);
              uVar18 = *puVar26;
              uVar19 = (uVar16 >> 0x10) + local_58;
              if (0xff < (ushort)uVar19) {
                uVar19 = 0xff;
              }
              local_c = (uVar16 >> 8 & 0xff) + local_54;
              if (0xff < (ushort)local_c) {
                local_c = 0xff;
              }
              uVar16 = (uVar16 & 0xff) + local_50;
              if (0xff < (ushort)uVar16) {
                uVar16 = 0xff;
              }
              iVar8 = 0x100 - local_4c;
              *puVar26 = (((uVar18 >> 0x10) +
                           ((int)((uVar19 & 0xffff) * iVar8 + local_48 * local_4c) >> 8 & 0xffffU)
                          >> 1) << 8 |
                         (uVar18 >> 8 & 0xff) +
                         ((int)((local_c & 0xffff) * iVar8 + uVar25 * local_4c) >> 8 & 0xffffU) >> 1
                         ) << 8 | (uVar18 & 0xff) +
                                  ((int)((uVar16 & 0xffff) * iVar8 + local_44 * local_4c) >> 8 &
                                  0xffffU) >> 1;
              *puVar27 = uVar6;
            }
            local_80 = local_80 + iVar10;
            local_7c = local_7c + iVar7;
            iVar21 = iVar21 + iVar9;
            puVar27 = puVar27 + 1;
            puVar26 = puVar26 + 1;
          case 5:
            uVar6 = (ushort)((uint)local_80 >> 0x10);
            if (uVar6 < *puVar27) {
              uVar16 = *(uint *)((iVar3 * 4 & local_7c >> 0x12 |
                                 (iVar21 >> 0x14 & uVar4) << (bVar15 & 0x1f)) + iVar24);
              uVar18 = *puVar26;
              uVar19 = (uVar16 >> 0x10) + local_58;
              if (0xff < (ushort)uVar19) {
                uVar19 = 0xff;
              }
              local_c = (uVar16 >> 8 & 0xff) + local_54;
              if (0xff < (ushort)local_c) {
                local_c = 0xff;
              }
              uVar16 = (uVar16 & 0xff) + local_50;
              if (0xff < (ushort)uVar16) {
                uVar16 = 0xff;
              }
              iVar8 = 0x100 - local_4c;
              *puVar26 = (((uVar18 >> 0x10) +
                           ((int)((uVar19 & 0xffff) * iVar8 + local_48 * local_4c) >> 8 & 0xffffU)
                          >> 1) << 8 |
                         (uVar18 >> 8 & 0xff) +
                         ((int)((local_c & 0xffff) * iVar8 + uVar25 * local_4c) >> 8 & 0xffffU) >> 1
                         ) << 8 | (uVar18 & 0xff) +
                                  ((int)((uVar16 & 0xffff) * iVar8 + local_44 * local_4c) >> 8 &
                                  0xffffU) >> 1;
              *puVar27 = uVar6;
            }
            local_80 = local_80 + iVar10;
            local_7c = local_7c + iVar7;
            iVar21 = iVar21 + iVar9;
            puVar27 = puVar27 + 1;
            puVar26 = puVar26 + 1;
          case 4:
            uVar6 = (ushort)((uint)local_80 >> 0x10);
            if (uVar6 < *puVar27) {
              uVar16 = *(uint *)((iVar3 * 4 & local_7c >> 0x12 |
                                 (iVar21 >> 0x14 & uVar4) << (bVar15 & 0x1f)) + iVar24);
              uVar18 = *puVar26;
              uVar19 = (uVar16 >> 0x10) + local_58;
              if (0xff < (ushort)uVar19) {
                uVar19 = 0xff;
              }
              local_c = (uVar16 >> 8 & 0xff) + local_54;
              if (0xff < (ushort)local_c) {
                local_c = 0xff;
              }
              uVar16 = (uVar16 & 0xff) + local_50;
              if (0xff < (ushort)uVar16) {
                uVar16 = 0xff;
              }
              iVar8 = 0x100 - local_4c;
              *puVar26 = (((uVar18 >> 0x10) +
                           ((int)((uVar19 & 0xffff) * iVar8 + local_48 * local_4c) >> 8 & 0xffffU)
                          >> 1) << 8 |
                         (uVar18 >> 8 & 0xff) +
                         ((int)((local_c & 0xffff) * iVar8 + uVar25 * local_4c) >> 8 & 0xffffU) >> 1
                         ) << 8 | (uVar18 & 0xff) +
                                  ((int)((uVar16 & 0xffff) * iVar8 + local_44 * local_4c) >> 8 &
                                  0xffffU) >> 1;
              *puVar27 = uVar6;
            }
            local_80 = local_80 + iVar10;
            local_7c = local_7c + iVar7;
            iVar21 = iVar21 + iVar9;
            puVar27 = puVar27 + 1;
            puVar26 = puVar26 + 1;
          case 3:
            uVar6 = (ushort)((uint)local_80 >> 0x10);
            if (uVar6 < *puVar27) {
              uVar16 = *(uint *)((iVar3 * 4 & local_7c >> 0x12 |
                                 (iVar21 >> 0x14 & uVar4) << (bVar15 & 0x1f)) + iVar24);
              uVar18 = *puVar26;
              uVar19 = (uVar16 >> 0x10) + local_58;
              if (0xff < (ushort)uVar19) {
                uVar19 = 0xff;
              }
              local_c = (uVar16 >> 8 & 0xff) + local_54;
              if (0xff < (ushort)local_c) {
                local_c = 0xff;
              }
              uVar16 = (uVar16 & 0xff) + local_50;
              if (0xff < (ushort)uVar16) {
                uVar16 = 0xff;
              }
              iVar8 = 0x100 - local_4c;
              *puVar26 = (((uVar18 >> 0x10) +
                           ((int)((uVar19 & 0xffff) * iVar8 + local_48 * local_4c) >> 8 & 0xffffU)
                          >> 1) << 8 |
                         (uVar18 >> 8 & 0xff) +
                         ((int)((local_c & 0xffff) * iVar8 + uVar25 * local_4c) >> 8 & 0xffffU) >> 1
                         ) << 8 | (uVar18 & 0xff) +
                                  ((int)((uVar16 & 0xffff) * iVar8 + local_44 * local_4c) >> 8 &
                                  0xffffU) >> 1;
              *puVar27 = uVar6;
            }
            local_80 = local_80 + iVar10;
            local_7c = local_7c + iVar7;
            iVar21 = iVar21 + iVar9;
            puVar27 = puVar27 + 1;
            puVar26 = puVar26 + 1;
          case 2:
            uVar6 = (ushort)((uint)local_80 >> 0x10);
            if (uVar6 < *puVar27) {
              uVar16 = *(uint *)((iVar3 * 4 & local_7c >> 0x12 |
                                 (iVar21 >> 0x14 & uVar4) << (bVar15 & 0x1f)) + iVar24);
              uVar18 = *puVar26;
              uVar19 = (uVar16 >> 0x10) + local_58;
              if (0xff < (ushort)uVar19) {
                uVar19 = 0xff;
              }
              local_c = (uVar16 >> 8 & 0xff) + local_54;
              if (0xff < (ushort)local_c) {
                local_c = 0xff;
              }
              uVar16 = (uVar16 & 0xff) + local_50;
              if (0xff < (ushort)uVar16) {
                uVar16 = 0xff;
              }
              iVar8 = 0x100 - local_4c;
              *puVar26 = (((uVar18 >> 0x10) +
                           ((int)((uVar19 & 0xffff) * iVar8 + local_48 * local_4c) >> 8 & 0xffffU)
                          >> 1) << 8 |
                         (uVar18 >> 8 & 0xff) +
                         ((int)((local_c & 0xffff) * iVar8 + uVar25 * local_4c) >> 8 & 0xffffU) >> 1
                         ) << 8 | (uVar18 & 0xff) +
                                  ((int)((uVar16 & 0xffff) * iVar8 + local_44 * local_4c) >> 8 &
                                  0xffffU) >> 1;
              *puVar27 = uVar6;
            }
            local_80 = local_80 + iVar10;
            local_7c = local_7c + iVar7;
            puVar27 = puVar27 + 1;
            iVar21 = iVar21 + iVar9;
            puVar26 = puVar26 + 1;
          case 1:
            uVar6 = (ushort)((uint)local_80 >> 0x10);
            if (uVar6 < *puVar27) {
              uVar4 = *(uint *)((iVar3 << 2 & local_7c >> 0x12 |
                                (iVar21 >> 0x14 & uVar4) << (bVar15 & 0x1f)) + iVar24);
              uVar16 = *puVar26;
              local_58 = (uVar4 >> 0x10) + local_58;
              if (0xff < (ushort)local_58) {
                local_58 = 0xff;
              }
              local_c = (uVar4 >> 8 & 0xff) + local_54;
              if (0xff < (ushort)local_c) {
                local_c = 0xff;
              }
              local_50 = (uVar4 & 0xff) + local_50;
              if (0xff < (ushort)local_50) {
                local_50 = 0xff;
              }
              iVar24 = 0x100 - local_4c;
              *puVar26 = (((uVar16 >> 0x10) +
                           ((int)((local_58 & 0xffff) * iVar24 + local_48 * local_4c) >> 8 & 0xffffU
                           ) >> 1) << 8 |
                         (uVar16 >> 8 & 0xff) +
                         ((int)((local_c & 0xffff) * iVar24 + uVar25 * local_4c) >> 8 & 0xffffU) >>
                         1) << 8 | (uVar16 & 0xff) +
                                   ((int)((local_50 & 0xffff) * iVar24 + local_44 * local_4c) >> 8 &
                                   0xffffU) >> 1;
              *puVar27 = uVar6;
            }
          }
        }
      }
    }
  }
  return;
}


