
/* ==== FUN_00747760 @ 00747760 ==== 
 * signature: undefined __thiscall FUN_00747760(void * this, int param_1, int param_2)
 * body: 00747760-007492f8
 */

void __thiscall FUN_00747760(void *this,int param_1,int param_2)

{
  ushort *puVar1;
  uint *puVar2;
  int iVar3;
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
  uint uVar15;
  byte bVar16;
  int iVar17;
  uint uVar18;
  uint uVar19;
  int iVar20;
  int iVar21;
  uint *puVar22;
  uint uVar23;
  int iVar24;
  int iVar25;
  ushort *puVar26;
  uint uVar27;
  longlong lVar28;
  uint local_8c;
  int local_84;
  int local_7c;
  uint local_78;
  int local_74;
  uint local_6c;
  uint local_68;
  uint local_60;
  uint local_58;
  uint local_54;
  uint local_50;
  uint local_4c;
  uint local_48;
  uint local_44;
  uint local_28;
  int local_20;
  int local_14;
  
  iVar21 = *(int *)((int)this + 0x20);
  iVar3 = *(int *)((int)this + 0x1c);
  uVar4 = *(uint *)((int)this + 0x24);
  uVar5 = *(undefined4 *)((int)this + 0x28);
  lVar28 = __ftol();
  iVar12 = (int)lVar28;
  lVar28 = __ftol();
  local_78 = (int)lVar28 - iVar12;
  if (local_78 != 0) {
    uVar6 = *(uint *)((int)this + 0x18);
    local_50 = (uint)*(ushort *)((int)this + 0x2c);
    local_4c = (uint)*(ushort *)((int)this + 0x30);
    local_44 = (uint)*(ushort *)((int)this + 0x32);
    local_68 = (uint)*(ushort *)((int)this + 0x36);
    local_60 = (uint)*(ushort *)((int)this + 0x3a);
    local_54 = (uint)*(ushort *)((int)this + 0x2e);
    uVar27 = (uint)*(ushort *)((int)this + 0x38);
    puVar22 = (uint *)(*(int *)this + iVar12 * 4);
    local_48 = (uint)*(ushort *)((int)this + 0x34);
    local_20 = *(int *)(param_1 + 0x1c);
    local_58 = (uint)*(ushort *)((int)this + 0x3c);
    local_28 = *(int *)(param_1 + 0x18);
    local_14 = *(int *)(param_1 + 0x20);
    local_84 = *(int *)(param_1 + 0x24);
    uVar23 = (uint)*(ushort *)((int)this + 0x3e);
    iVar8 = (int)(*(int *)(param_2 + 0x18) - local_28) / (int)local_78;
    iVar9 = (*(int *)(param_2 + 0x1c) - local_20) / (int)local_78;
    iVar10 = (*(int *)(param_2 + 0x20) - local_14) / (int)local_78;
    iVar11 = (*(int *)(param_2 + 0x24) - local_84) / (int)local_78;
    puVar26 = (ushort *)(*(int *)((int)this + 0x10) + iVar12 * 2);
    puVar1 = puVar26 + local_78;
    if (puVar26 != puVar1) {
      do {
        if ((ushort)((uint)local_84 >> 0x10) < *puVar26) break;
        puVar26 = puVar26 + 1;
        local_84 = local_84 + iVar11;
        local_28 = local_28 + iVar8;
        local_20 = local_20 + iVar9;
        local_14 = local_14 + iVar10;
        puVar22 = puVar22 + 1;
        local_78 = local_78 - 1;
      } while (puVar26 != puVar1);
      if (puVar26 != puVar1) {
        iVar10 = iVar10 * 8;
        iVar9 = iVar9 * 8;
        iVar8 = iVar8 * 8;
        puVar2 = puVar22 + (local_78 & 0xfffffff8);
        bVar16 = (byte)uVar5;
        local_7c = (int)local_28 / (local_14 >> 9) << 0x12;
        local_74 = local_20 / (local_14 >> 9) << 0x12;
        while( true ) {
          uVar7 = (ushort)((uint)local_84 >> 0x10);
          if (puVar22 == puVar2) break;
          local_28 = local_28 + iVar8;
          local_20 = local_20 + iVar9;
          local_14 = local_14 + iVar10;
          iVar12 = ((int)local_28 / (local_14 >> 9)) * 0x40000;
          iVar17 = iVar12 - local_7c >> 3;
          iVar13 = (local_20 / (local_14 >> 9)) * 0x40000;
          iVar14 = iVar13 - local_74 >> 3;
          if ((uVar7 < *puVar26) &&
             (uVar19 = *(uint *)((local_7c >> 0x12 & iVar21 * 4 |
                                 (local_74 >> 0x14 & uVar4) << (bVar16 & 0x1f)) + iVar3),
             uVar19 != uVar6)) {
            uVar18 = ((int)((uVar19 >> 0x10) * local_50) >> 8) + local_44;
            if (0xff < (ushort)uVar18) {
              uVar18 = 0xff;
            }
            uVar15 = ((int)((uVar19 >> 8 & 0xff) * local_54) >> 8) + local_48;
            if (0xff < (ushort)uVar15) {
              uVar15 = 0xff;
            }
            uVar19 = ((int)((uVar19 & 0xff) * local_4c) >> 8) + local_68;
            if (0xff < (ushort)uVar19) {
              uVar19 = 0xff;
            }
            iVar24 = 0x100 - uVar27;
            *puVar22 = (((int)((uVar18 & 0xffff) * iVar24 + local_60 * uVar27) >> 8 & 0xffffU) << 8
                       | (int)((uVar15 & 0xffff) * iVar24 + local_58 * uVar27) >> 8 & 0xffffU) << 8
                       | (int)((uVar19 & 0xffff) * iVar24 + uVar23 * uVar27) >> 8 & 0xffffU;
            *puVar26 = uVar7;
          }
          uVar7 = (ushort)((uint)(local_84 + iVar11) >> 0x10);
          if ((uVar7 < puVar26[1]) &&
             (uVar19 = *(uint *)((local_7c + iVar17 >> 0x12 & iVar21 << 2 |
                                 (local_74 + iVar14 >> 0x14 & uVar4) << (bVar16 & 0x1f)) + iVar3),
             uVar19 != uVar6)) {
            uVar18 = ((int)((uVar19 >> 0x10) * local_50) >> 8) + local_44;
            if (0xff < (ushort)uVar18) {
              uVar18 = 0xff;
            }
            uVar15 = ((int)((uVar19 >> 8 & 0xff) * local_54) >> 8) + local_48;
            if (0xff < (ushort)uVar15) {
              uVar15 = 0xff;
            }
            uVar19 = ((int)((uVar19 & 0xff) * local_4c) >> 8) + local_68;
            if (0xff < (ushort)uVar19) {
              uVar19 = 0xff;
            }
            iVar24 = 0x100 - uVar27;
            puVar22[1] = (((int)((uVar18 & 0xffff) * iVar24 + local_60 * uVar27) >> 8 & 0xffffU) <<
                          8 | (int)((uVar15 & 0xffff) * iVar24 + local_58 * uVar27) >> 8 & 0xffffU)
                         << 8 | (int)((uVar19 & 0xffff) * iVar24 + uVar23 * uVar27) >> 8 & 0xffffU;
            puVar26[1] = uVar7;
          }
          local_84 = local_84 + iVar11 + iVar11;
          iVar24 = local_7c + iVar17 + iVar17;
          iVar20 = local_74 + iVar14 + iVar14;
          uVar7 = (ushort)((uint)local_84 >> 0x10);
          if ((uVar7 < puVar26[2]) &&
             (uVar19 = *(uint *)((iVar24 >> 0x12 & iVar21 << 2 |
                                 (iVar20 >> 0x14 & uVar4) << (bVar16 & 0x1f)) + iVar3),
             uVar19 != uVar6)) {
            uVar18 = ((int)((uVar19 >> 0x10) * local_50) >> 8) + local_44;
            if (0xff < (ushort)uVar18) {
              uVar18 = 0xff;
            }
            uVar15 = ((int)((uVar19 >> 8 & 0xff) * local_54) >> 8) + local_48;
            if (0xff < (ushort)uVar15) {
              uVar15 = 0xff;
            }
            uVar19 = ((int)((uVar19 & 0xff) * local_4c) >> 8) + local_68;
            if (0xff < (ushort)uVar19) {
              uVar19 = 0xff;
            }
            iVar25 = 0x100 - uVar27;
            puVar22[2] = (((int)((uVar18 & 0xffff) * iVar25 + local_60 * uVar27) >> 8 & 0xffffU) <<
                          8 | (int)((uVar15 & 0xffff) * iVar25 + local_58 * uVar27) >> 8 & 0xffffU)
                         << 8 | (int)((uVar19 & 0xffff) * iVar25 + uVar23 * uVar27) >> 8 & 0xffffU;
            puVar26[2] = uVar7;
          }
          local_84 = local_84 + iVar11;
          iVar24 = iVar24 + iVar17;
          iVar20 = iVar20 + iVar14;
          uVar7 = (ushort)((uint)local_84 >> 0x10);
          if ((uVar7 < puVar26[3]) &&
             (uVar19 = *(uint *)((iVar24 >> 0x12 & iVar21 << 2 |
                                 (iVar20 >> 0x14 & uVar4) << (bVar16 & 0x1f)) + iVar3),
             uVar19 != uVar6)) {
            uVar18 = ((int)((uVar19 >> 0x10) * local_50) >> 8) + local_44;
            if (0xff < (ushort)uVar18) {
              uVar18 = 0xff;
            }
            uVar15 = ((int)((uVar19 >> 8 & 0xff) * local_54) >> 8) + local_48;
            if (0xff < (ushort)uVar15) {
              uVar15 = 0xff;
            }
            uVar19 = ((int)((uVar19 & 0xff) * local_4c) >> 8) + local_68;
            if (0xff < (ushort)uVar19) {
              uVar19 = 0xff;
            }
            iVar25 = 0x100 - uVar27;
            puVar22[3] = (((int)((uVar18 & 0xffff) * iVar25 + local_60 * uVar27) >> 8 & 0xffffU) <<
                          8 | (int)((uVar15 & 0xffff) * iVar25 + local_58 * uVar27) >> 8 & 0xffffU)
                         << 8 | (int)((uVar19 & 0xffff) * iVar25 + uVar23 * uVar27) >> 8 & 0xffffU;
            puVar26[3] = uVar7;
          }
          local_84 = local_84 + iVar11;
          iVar24 = iVar24 + iVar17;
          iVar20 = iVar20 + iVar14;
          uVar7 = (ushort)((uint)local_84 >> 0x10);
          if ((uVar7 < puVar26[4]) &&
             (uVar19 = *(uint *)((iVar24 >> 0x12 & iVar21 << 2 |
                                 (iVar20 >> 0x14 & uVar4) << (bVar16 & 0x1f)) + iVar3),
             uVar19 != uVar6)) {
            uVar18 = ((int)((uVar19 >> 0x10) * local_50) >> 8) + local_44;
            if (0xff < (ushort)uVar18) {
              uVar18 = 0xff;
            }
            uVar15 = ((int)((uVar19 >> 8 & 0xff) * local_54) >> 8) + local_48;
            if (0xff < (ushort)uVar15) {
              uVar15 = 0xff;
            }
            uVar19 = ((int)((uVar19 & 0xff) * local_4c) >> 8) + local_68;
            if (0xff < (ushort)uVar19) {
              uVar19 = 0xff;
            }
            iVar25 = 0x100 - uVar27;
            puVar22[4] = (((int)((uVar18 & 0xffff) * iVar25 + local_60 * uVar27) >> 8 & 0xffffU) <<
                          8 | (int)((uVar15 & 0xffff) * iVar25 + local_58 * uVar27) >> 8 & 0xffffU)
                         << 8 | (int)((uVar19 & 0xffff) * iVar25 + uVar23 * uVar27) >> 8 & 0xffffU;
            puVar26[4] = uVar7;
          }
          local_84 = local_84 + iVar11;
          iVar24 = iVar24 + iVar17;
          iVar20 = iVar20 + iVar14;
          uVar7 = (ushort)((uint)local_84 >> 0x10);
          if ((uVar7 < puVar26[5]) &&
             (uVar19 = *(uint *)((iVar24 >> 0x12 & iVar21 << 2 |
                                 (iVar20 >> 0x14 & uVar4) << (bVar16 & 0x1f)) + iVar3),
             uVar19 != uVar6)) {
            uVar18 = ((int)((uVar19 >> 0x10) * local_50) >> 8) + local_44;
            if (0xff < (ushort)uVar18) {
              uVar18 = 0xff;
            }
            uVar15 = ((int)((uVar19 >> 8 & 0xff) * local_54) >> 8) + local_48;
            if (0xff < (ushort)uVar15) {
              uVar15 = 0xff;
            }
            uVar19 = ((int)((uVar19 & 0xff) * local_4c) >> 8) + local_68;
            if (0xff < (ushort)uVar19) {
              uVar19 = 0xff;
            }
            iVar25 = 0x100 - uVar27;
            puVar22[5] = (((int)((uVar18 & 0xffff) * iVar25 + local_60 * uVar27) >> 8 & 0xffffU) <<
                          8 | (int)((uVar15 & 0xffff) * iVar25 + local_58 * uVar27) >> 8 & 0xffffU)
                         << 8 | (int)((uVar19 & 0xffff) * iVar25 + uVar23 * uVar27) >> 8 & 0xffffU;
            puVar26[5] = uVar7;
          }
          local_84 = local_84 + iVar11;
          iVar24 = iVar24 + iVar17;
          iVar20 = iVar20 + iVar14;
          uVar7 = (ushort)((uint)local_84 >> 0x10);
          if ((uVar7 < puVar26[6]) &&
             (uVar19 = *(uint *)((iVar24 >> 0x12 & iVar21 << 2 |
                                 (iVar20 >> 0x14 & uVar4) << (bVar16 & 0x1f)) + iVar3),
             uVar19 != uVar6)) {
            uVar18 = ((int)((uVar19 >> 0x10) * local_50) >> 8) + local_44;
            if (0xff < (ushort)uVar18) {
              uVar18 = 0xff;
            }
            uVar15 = ((int)((uVar19 >> 8 & 0xff) * local_54) >> 8) + local_48;
            if (0xff < (ushort)uVar15) {
              uVar15 = 0xff;
            }
            uVar19 = ((int)((uVar19 & 0xff) * local_4c) >> 8) + local_68;
            if (0xff < (ushort)uVar19) {
              uVar19 = 0xff;
            }
            iVar25 = 0x100 - uVar27;
            puVar22[6] = (((int)((uVar18 & 0xffff) * iVar25 + local_60 * uVar27) >> 8 & 0xffffU) <<
                          8 | (int)((uVar15 & 0xffff) * iVar25 + local_58 * uVar27) >> 8 & 0xffffU)
                         << 8 | (int)((uVar19 & 0xffff) * iVar25 + uVar23 * uVar27) >> 8 & 0xffffU;
            puVar26[6] = uVar7;
          }
          local_84 = local_84 + iVar11;
          uVar7 = (ushort)((uint)local_84 >> 0x10);
          if ((uVar7 < puVar26[7]) &&
             (uVar19 = *(uint *)((iVar24 + iVar17 >> 0x12 & iVar21 << 2 |
                                 (iVar20 + iVar14 >> 0x14 & uVar4) << (bVar16 & 0x1f)) + iVar3),
             uVar19 != uVar6)) {
            uVar18 = ((int)((uVar19 >> 0x10) * local_50) >> 8) + local_44;
            if (0xff < (ushort)uVar18) {
              uVar18 = 0xff;
            }
            uVar15 = ((int)((uVar19 >> 8 & 0xff) * local_54) >> 8) + local_48;
            if (0xff < (ushort)uVar15) {
              uVar15 = 0xff;
            }
            uVar19 = ((int)((uVar19 & 0xff) * local_4c) >> 8) + local_68;
            if (0xff < (ushort)uVar19) {
              uVar19 = 0xff;
            }
            iVar14 = 0x100 - uVar27;
            puVar22[7] = (((int)((uVar18 & 0xffff) * iVar14 + local_60 * uVar27) >> 8 & 0xffffU) <<
                          8 | (int)((uVar15 & 0xffff) * iVar14 + local_58 * uVar27) >> 8 & 0xffffU)
                         << 8 | (int)((uVar19 & 0xffff) * iVar14 + uVar23 * uVar27) >> 8 & 0xffffU;
            puVar26[7] = uVar7;
          }
          local_84 = local_84 + iVar11;
          puVar22 = puVar22 + 8;
          puVar26 = puVar26 + 8;
          local_7c = iVar12;
          local_74 = iVar13;
        }
        local_78 = local_78 & 7;
        if (local_78 != 0) {
          iVar10 = (int)(local_14 + (iVar10 >> 3) * local_78) >> 9;
          iVar12 = (((int)((iVar8 >> 3) * local_78 + local_28) / iVar10) * 0x40000 - local_7c) /
                   (int)local_78;
          iVar8 = (((int)((iVar9 >> 3) * local_78 + local_20) / iVar10) * 0x40000 - local_74) /
                  (int)local_78;
          switch(local_78) {
          case 7:
            if ((uVar7 < *puVar26) &&
               (uVar19 = *(uint *)((local_7c >> 0x12 & iVar21 * 4 |
                                   (local_74 >> 0x14 & uVar4) << (bVar16 & 0x1f)) + iVar3),
               uVar19 != uVar6)) {
              local_28 = ((int)((uVar19 >> 0x10) * local_50) >> 8) + local_44;
              if (0xff < (ushort)local_28) {
                local_28 = 0xff;
              }
              uVar18 = ((int)((uVar19 >> 8 & 0xff) * local_54) >> 8) + local_48;
              if (0xff < (ushort)uVar18) {
                uVar18 = 0xff;
              }
              local_6c = ((int)((uVar19 & 0xff) * local_4c) >> 8) + local_68;
              if (0xff < (ushort)local_6c) {
                local_6c = 0xff;
              }
              iVar10 = 0x100 - uVar27;
              *puVar22 = (((int)((local_28 & 0xffff) * iVar10 + local_60 * uVar27) >> 8 & 0xffffU)
                          << 8 | (int)((uVar18 & 0xffff) * iVar10 + local_58 * uVar27) >> 8 &
                                 0xffffU) << 8 |
                         (int)((local_6c & 0xffff) * iVar10 + uVar23 * uVar27) >> 8 & 0xffffU;
              *puVar26 = uVar7;
            }
            local_84 = local_84 + iVar11;
            puVar26 = puVar26 + 1;
            local_7c = iVar12 + local_7c;
            local_74 = iVar8 + local_74;
            puVar22 = puVar22 + 1;
          case 6:
            uVar7 = (ushort)((uint)local_84 >> 0x10);
            if ((uVar7 < *puVar26) &&
               (uVar19 = *(uint *)((local_7c >> 0x12 & iVar21 * 4 |
                                   (local_74 >> 0x14 & uVar4) << (bVar16 & 0x1f)) + iVar3),
               uVar19 != uVar6)) {
              local_8c = ((int)((uVar19 >> 0x10) * local_50) >> 8) + local_44;
              if (0xff < (ushort)local_8c) {
                local_8c = 0xff;
              }
              uVar18 = ((int)((uVar19 >> 8 & 0xff) * local_54) >> 8) + local_48;
              if (0xff < (ushort)uVar18) {
                uVar18 = 0xff;
              }
              local_6c = ((int)((uVar19 & 0xff) * local_4c) >> 8) + local_68;
              if (0xff < (ushort)local_6c) {
                local_6c = 0xff;
              }
              iVar10 = 0x100 - uVar27;
              *puVar22 = (((int)((local_8c & 0xffff) * iVar10 + local_60 * uVar27) >> 8 & 0xffffU)
                          << 8 | (int)((uVar18 & 0xffff) * iVar10 + local_58 * uVar27) >> 8 &
                                 0xffffU) << 8 |
                         (int)((local_6c & 0xffff) * iVar10 + uVar23 * uVar27) >> 8 & 0xffffU;
              *puVar26 = uVar7;
            }
            local_84 = local_84 + iVar11;
            puVar26 = puVar26 + 1;
            local_7c = local_7c + iVar12;
            local_74 = local_74 + iVar8;
            puVar22 = puVar22 + 1;
          case 5:
            uVar7 = (ushort)((uint)local_84 >> 0x10);
            if ((uVar7 < *puVar26) &&
               (uVar19 = *(uint *)((local_7c >> 0x12 & iVar21 * 4 |
                                   (local_74 >> 0x14 & uVar4) << (bVar16 & 0x1f)) + iVar3),
               uVar19 != uVar6)) {
              local_8c = ((int)((uVar19 >> 0x10) * local_50) >> 8) + local_44;
              if (0xff < (ushort)local_8c) {
                local_8c = 0xff;
              }
              uVar18 = ((int)((uVar19 >> 8 & 0xff) * local_54) >> 8) + local_48;
              if (0xff < (ushort)uVar18) {
                uVar18 = 0xff;
              }
              local_6c = ((int)((uVar19 & 0xff) * local_4c) >> 8) + local_68;
              if (0xff < (ushort)local_6c) {
                local_6c = 0xff;
              }
              iVar10 = 0x100 - uVar27;
              *puVar22 = (((int)((local_8c & 0xffff) * iVar10 + local_60 * uVar27) >> 8 & 0xffffU)
                          << 8 | (int)((uVar18 & 0xffff) * iVar10 + local_58 * uVar27) >> 8 &
                                 0xffffU) << 8 |
                         (int)((local_6c & 0xffff) * iVar10 + uVar23 * uVar27) >> 8 & 0xffffU;
              *puVar26 = uVar7;
            }
            local_84 = local_84 + iVar11;
            puVar26 = puVar26 + 1;
            local_7c = local_7c + iVar12;
            local_74 = local_74 + iVar8;
            puVar22 = puVar22 + 1;
          case 4:
            uVar7 = (ushort)((uint)local_84 >> 0x10);
            if ((uVar7 < *puVar26) &&
               (uVar19 = *(uint *)((local_7c >> 0x12 & iVar21 * 4 |
                                   (local_74 >> 0x14 & uVar4) << (bVar16 & 0x1f)) + iVar3),
               uVar19 != uVar6)) {
              local_8c = ((int)((uVar19 >> 0x10) * local_50) >> 8) + local_44;
              if (0xff < (ushort)local_8c) {
                local_8c = 0xff;
              }
              uVar18 = ((int)((uVar19 >> 8 & 0xff) * local_54) >> 8) + local_48;
              if (0xff < (ushort)uVar18) {
                uVar18 = 0xff;
              }
              local_6c = ((int)((uVar19 & 0xff) * local_4c) >> 8) + local_68;
              if (0xff < (ushort)local_6c) {
                local_6c = 0xff;
              }
              iVar10 = 0x100 - uVar27;
              *puVar22 = (((int)((local_8c & 0xffff) * iVar10 + local_60 * uVar27) >> 8 & 0xffffU)
                          << 8 | (int)((uVar18 & 0xffff) * iVar10 + local_58 * uVar27) >> 8 &
                                 0xffffU) << 8 |
                         (int)((local_6c & 0xffff) * iVar10 + uVar23 * uVar27) >> 8 & 0xffffU;
              *puVar26 = uVar7;
            }
            local_84 = local_84 + iVar11;
            puVar26 = puVar26 + 1;
            local_7c = local_7c + iVar12;
            local_74 = local_74 + iVar8;
            puVar22 = puVar22 + 1;
          case 3:
            uVar7 = (ushort)((uint)local_84 >> 0x10);
            if ((uVar7 < *puVar26) &&
               (uVar19 = *(uint *)((local_7c >> 0x12 & iVar21 * 4 |
                                   (local_74 >> 0x14 & uVar4) << (bVar16 & 0x1f)) + iVar3),
               uVar19 != uVar6)) {
              local_8c = ((int)((uVar19 >> 0x10) * local_50) >> 8) + local_44;
              if (0xff < (ushort)local_8c) {
                local_8c = 0xff;
              }
              uVar18 = ((int)((uVar19 >> 8 & 0xff) * local_54) >> 8) + local_48;
              if (0xff < (ushort)uVar18) {
                uVar18 = 0xff;
              }
              local_6c = ((int)((uVar19 & 0xff) * local_4c) >> 8) + local_68;
              if (0xff < (ushort)local_6c) {
                local_6c = 0xff;
              }
              iVar10 = 0x100 - uVar27;
              *puVar22 = (((int)((local_8c & 0xffff) * iVar10 + local_60 * uVar27) >> 8 & 0xffffU)
                          << 8 | (int)((uVar18 & 0xffff) * iVar10 + local_58 * uVar27) >> 8 &
                                 0xffffU) << 8 |
                         (int)((local_6c & 0xffff) * iVar10 + uVar23 * uVar27) >> 8 & 0xffffU;
              *puVar26 = uVar7;
            }
            local_84 = local_84 + iVar11;
            puVar26 = puVar26 + 1;
            local_7c = local_7c + iVar12;
            local_74 = local_74 + iVar8;
            puVar22 = puVar22 + 1;
          case 2:
            uVar7 = (ushort)((uint)local_84 >> 0x10);
            if ((uVar7 < *puVar26) &&
               (uVar19 = *(uint *)((local_7c >> 0x12 & iVar21 * 4 |
                                   (local_74 >> 0x14 & uVar4) << (bVar16 & 0x1f)) + iVar3),
               uVar19 != uVar6)) {
              local_8c = ((int)((uVar19 >> 0x10) * local_50) >> 8) + local_44;
              if (0xff < (ushort)local_8c) {
                local_8c = 0xff;
              }
              uVar18 = ((int)((uVar19 >> 8 & 0xff) * local_54) >> 8) + local_48;
              if (0xff < (ushort)uVar18) {
                uVar18 = 0xff;
              }
              local_6c = ((int)((uVar19 & 0xff) * local_4c) >> 8) + local_68;
              if (0xff < (ushort)local_6c) {
                local_6c = 0xff;
              }
              iVar10 = 0x100 - uVar27;
              *puVar22 = (((int)((local_8c & 0xffff) * iVar10 + local_60 * uVar27) >> 8 & 0xffffU)
                          << 8 | (int)((uVar18 & 0xffff) * iVar10 + local_58 * uVar27) >> 8 &
                                 0xffffU) << 8 |
                         (int)((local_6c & 0xffff) * iVar10 + uVar23 * uVar27) >> 8 & 0xffffU;
              *puVar26 = uVar7;
            }
            local_84 = local_84 + iVar11;
            puVar26 = puVar26 + 1;
            local_7c = local_7c + iVar12;
            local_74 = local_74 + iVar8;
            puVar22 = puVar22 + 1;
          case 1:
            uVar7 = (ushort)((uint)local_84 >> 0x10);
            if ((uVar7 < *puVar26) &&
               (uVar4 = *(uint *)((local_7c >> 0x12 & iVar21 * 4 |
                                  (local_74 >> 0x14 & uVar4) << (bVar16 & 0x1f)) + iVar3),
               uVar4 != uVar6)) {
              local_44 = ((int)((uVar4 >> 0x10) * local_50) >> 8) + local_44;
              if (0xff < (ushort)local_44) {
                local_44 = 0xff;
              }
              local_48 = ((int)((uVar4 >> 8 & 0xff) * local_54) >> 8) + local_48;
              if (0xff < (ushort)local_48) {
                local_48 = 0xff;
              }
              local_6c = ((int)((uVar4 & 0xff) * local_4c) >> 8) + local_68;
              if (0xff < (ushort)local_6c) {
                local_6c = 0xff;
              }
              iVar21 = 0x100 - uVar27;
              *puVar22 = (((int)((local_44 & 0xffff) * iVar21 + local_60 * uVar27) >> 8 & 0xffffU)
                          << 8 | (int)((local_48 & 0xffff) * iVar21 + local_58 * uVar27) >> 8 &
                                 0xffffU) << 8 |
                         (int)((local_6c & 0xffff) * iVar21 + uVar23 * uVar27) >> 8 & 0xffffU;
              *puVar26 = uVar7;
            }
          }
        }
      }
    }
  }
  return;
}


