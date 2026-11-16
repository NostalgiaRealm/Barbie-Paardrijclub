
/* ==== FUN_007640d0 @ 007640d0 ==== 
 * signature: undefined __thiscall FUN_007640d0(void * this, int param_1, int param_2)
 * body: 007640d0-00765875
 */

void __thiscall FUN_007640d0(void *this,int param_1,int param_2)

{
  ushort *puVar1;
  uint *puVar2;
  short sVar3;
  uint uVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  ushort uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  byte bVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  uint uVar25;
  uint uVar26;
  int iVar27;
  uint *puVar28;
  ushort *puVar29;
  longlong lVar30;
  int local_74;
  int local_6c;
  int local_68;
  uint local_44;
  uint local_40;
  int local_34;
  int local_28;
  
  iVar24 = *(int *)((int)this + 0x20);
  iVar27 = *(int *)((int)this + 0x1c);
  uVar4 = *(uint *)((int)this + 0x24);
  uVar5 = *(undefined4 *)((int)this + 0x28);
  lVar30 = __ftol();
  iVar14 = (int)lVar30;
  lVar30 = __ftol();
  uVar26 = (int)lVar30 - iVar14;
  if (uVar26 != 0) {
    uVar6 = *(uint *)((int)this + 0x18);
    sVar3 = *(short *)((int)this + 0x32);
    local_40 = (uint)*(ushort *)((int)this + 0x30);
    local_44 = (uint)*(ushort *)((int)this + 0x2e);
    puVar28 = (uint *)(*(int *)this + iVar14 * 4);
    uVar25 = (uint)*(ushort *)((int)this + 0x2c);
    local_34 = *(int *)(param_1 + 0x1c);
    local_28 = *(int *)(param_1 + 0x18);
    iVar20 = *(int *)(param_1 + 0x20);
    iVar10 = (*(int *)(param_2 + 0x18) - local_28) / (int)uVar26;
    iVar11 = (*(int *)(param_2 + 0x1c) - local_34) / (int)uVar26;
    iVar12 = (*(int *)(param_2 + 0x20) - iVar20) / (int)uVar26;
    local_74 = *(int *)(param_1 + 0x24);
    iVar13 = (*(int *)(param_2 + 0x24) - local_74) / (int)uVar26;
    puVar29 = (ushort *)(*(int *)((int)this + 0x10) + iVar14 * 2);
    puVar1 = puVar29 + uVar26;
    if (puVar29 != puVar1) {
      do {
        if ((ushort)((uint)local_74 >> 0x10) < *puVar29) break;
        local_74 = local_74 + iVar13;
        local_28 = local_28 + iVar10;
        local_34 = local_34 + iVar11;
        iVar20 = iVar20 + iVar12;
        puVar29 = puVar29 + 1;
        uVar26 = uVar26 - 1;
        puVar28 = puVar28 + 1;
      } while (puVar29 != puVar1);
      if (puVar29 != puVar1) {
        iVar10 = iVar10 * 8;
        iVar11 = iVar11 * 8;
        iVar12 = iVar12 * 8;
        puVar2 = puVar28 + (uVar26 & 0xfffffff8);
        bVar19 = (byte)uVar5;
        local_6c = local_28 / (iVar20 >> 9) << 0x12;
        local_68 = local_34 / (iVar20 >> 9) << 0x12;
        while( true ) {
          uVar9 = (ushort)((uint)local_74 >> 0x10);
          if (puVar28 == puVar2) break;
          local_28 = local_28 + iVar10;
          local_34 = local_34 + iVar11;
          iVar20 = iVar20 + iVar12;
          iVar14 = (local_28 / (iVar20 >> 9)) * 0x40000;
          iVar21 = iVar14 - local_6c >> 3;
          iVar15 = (local_34 / (iVar20 >> 9)) * 0x40000;
          iVar16 = iVar15 - local_68 >> 3;
          if ((uVar9 < *puVar29) &&
             (uVar7 = *(uint *)((iVar24 << 2 & local_6c >> 0x12 |
                                (local_68 >> 0x14 & uVar4) << (bVar19 & 0x1f)) + iVar27),
             uVar7 != uVar6)) {
            uVar8 = *puVar28;
            iVar22 = (int)sVar3;
            iVar17 = 0x100 - iVar22;
            *puVar28 = (((uVar8 >> 0x10) * iVar22 +
                         ((int)((uVar7 >> 0x10) * uVar25) >> 8 & 0xffffU) * iVar17 >> 8 & 0xffff) <<
                        8 | (uVar8 >> 8 & 0xff) * iVar22 +
                            ((int)((uVar7 >> 8 & 0xff) * local_44) >> 8) * iVar17 >> 8 & 0xffff) <<
                       8 | (uVar8 & 0xff) * iVar22 +
                           ((int)((uVar7 & 0xff) * local_40) >> 8) * iVar17 >> 8 & 0xffff;
            *puVar29 = uVar9;
          }
          uVar9 = (ushort)((uint)(local_74 + iVar13) >> 0x10);
          if ((uVar9 < puVar29[1]) &&
             (uVar7 = *(uint *)((iVar24 * 4 & local_6c + iVar21 >> 0x12 |
                                (local_68 + iVar16 >> 0x14 & uVar4) << (bVar19 & 0x1f)) + iVar27),
             uVar7 != uVar6)) {
            uVar8 = puVar28[1];
            iVar22 = (int)sVar3;
            iVar17 = 0x100 - iVar22;
            puVar28[1] = (((uVar8 >> 0x10) * iVar22 +
                           ((int)((uVar7 >> 0x10) * uVar25) >> 8 & 0xffffU) * iVar17 >> 8 & 0xffff)
                          << 8 | (uVar8 >> 8 & 0xff) * iVar22 +
                                 ((int)((uVar7 >> 8 & 0xff) * local_44) >> 8) * iVar17 >> 8 & 0xffff
                         ) << 8 | (uVar8 & 0xff) * iVar22 +
                                  ((int)((uVar7 & 0xff) * local_40) >> 8) * iVar17 >> 8 & 0xffff;
            puVar29[1] = uVar9;
          }
          local_74 = local_74 + iVar13 + iVar13;
          iVar17 = local_6c + iVar21 + iVar21;
          iVar22 = local_68 + iVar16 + iVar16;
          uVar9 = (ushort)((uint)local_74 >> 0x10);
          if ((uVar9 < puVar29[2]) &&
             (uVar7 = *(uint *)((iVar24 * 4 & iVar17 >> 0x12 |
                                (iVar22 >> 0x14 & uVar4) << (bVar19 & 0x1f)) + iVar27),
             uVar7 != uVar6)) {
            uVar8 = puVar28[2];
            iVar23 = (int)sVar3;
            iVar18 = 0x100 - iVar23;
            puVar28[2] = (((uVar8 >> 0x10) * iVar23 +
                           ((int)((uVar7 >> 0x10) * uVar25) >> 8 & 0xffffU) * iVar18 >> 8 & 0xffff)
                          << 8 | (uVar8 >> 8 & 0xff) * iVar23 +
                                 ((int)((uVar7 >> 8 & 0xff) * local_44) >> 8) * iVar18 >> 8 & 0xffff
                         ) << 8 | (uVar8 & 0xff) * iVar23 +
                                  ((int)((uVar7 & 0xff) * local_40) >> 8) * iVar18 >> 8 & 0xffff;
            puVar29[2] = uVar9;
          }
          local_74 = local_74 + iVar13;
          iVar17 = iVar17 + iVar21;
          iVar22 = iVar22 + iVar16;
          uVar9 = (ushort)((uint)local_74 >> 0x10);
          if ((uVar9 < puVar29[3]) &&
             (uVar7 = *(uint *)((iVar24 * 4 & iVar17 >> 0x12 |
                                (iVar22 >> 0x14 & uVar4) << (bVar19 & 0x1f)) + iVar27),
             uVar7 != uVar6)) {
            uVar8 = puVar28[3];
            iVar18 = (int)sVar3;
            iVar23 = 0x100 - iVar18;
            puVar28[3] = (((uVar8 >> 0x10) * iVar18 +
                           ((int)((uVar7 >> 0x10) * uVar25) >> 8 & 0xffffU) * iVar23 >> 8 & 0xffff)
                          << 8 | (uVar8 >> 8 & 0xff) * iVar18 +
                                 ((int)((uVar7 >> 8 & 0xff) * local_44) >> 8) * iVar23 >> 8 & 0xffff
                         ) << 8 | (uVar8 & 0xff) * iVar18 +
                                  ((int)((uVar7 & 0xff) * local_40) >> 8) * iVar23 >> 8 & 0xffff;
            puVar29[3] = uVar9;
          }
          local_74 = local_74 + iVar13;
          iVar17 = iVar17 + iVar21;
          iVar22 = iVar22 + iVar16;
          uVar9 = (ushort)((uint)local_74 >> 0x10);
          if ((uVar9 < puVar29[4]) &&
             (uVar7 = *(uint *)((iVar24 * 4 & iVar17 >> 0x12 |
                                (iVar22 >> 0x14 & uVar4) << (bVar19 & 0x1f)) + iVar27),
             uVar7 != uVar6)) {
            uVar8 = puVar28[4];
            iVar18 = (int)sVar3;
            iVar23 = 0x100 - iVar18;
            puVar28[4] = (((uVar8 >> 0x10) * iVar18 +
                           ((int)((uVar7 >> 0x10) * uVar25) >> 8 & 0xffffU) * iVar23 >> 8 & 0xffff)
                          << 8 | (uVar8 >> 8 & 0xff) * iVar18 +
                                 ((int)((uVar7 >> 8 & 0xff) * local_44) >> 8) * iVar23 >> 8 & 0xffff
                         ) << 8 | (uVar8 & 0xff) * iVar18 +
                                  ((int)((uVar7 & 0xff) * local_40) >> 8) * iVar23 >> 8 & 0xffff;
            puVar29[4] = uVar9;
          }
          local_74 = local_74 + iVar13;
          iVar17 = iVar17 + iVar21;
          iVar22 = iVar22 + iVar16;
          uVar9 = (ushort)((uint)local_74 >> 0x10);
          if ((uVar9 < puVar29[5]) &&
             (uVar7 = *(uint *)((iVar24 * 4 & iVar17 >> 0x12 |
                                (iVar22 >> 0x14 & uVar4) << (bVar19 & 0x1f)) + iVar27),
             uVar7 != uVar6)) {
            uVar8 = puVar28[5];
            iVar18 = (int)sVar3;
            iVar23 = 0x100 - iVar18;
            puVar28[5] = (((uVar8 >> 0x10) * iVar18 +
                           ((int)((uVar7 >> 0x10) * uVar25) >> 8 & 0xffffU) * iVar23 >> 8 & 0xffff)
                          << 8 | (uVar8 >> 8 & 0xff) * iVar18 +
                                 ((int)((uVar7 >> 8 & 0xff) * local_44) >> 8) * iVar23 >> 8 & 0xffff
                         ) << 8 | (uVar8 & 0xff) * iVar18 +
                                  ((int)((uVar7 & 0xff) * local_40) >> 8) * iVar23 >> 8 & 0xffff;
            puVar29[5] = uVar9;
          }
          local_74 = local_74 + iVar13;
          iVar17 = iVar17 + iVar21;
          iVar22 = iVar22 + iVar16;
          uVar9 = (ushort)((uint)local_74 >> 0x10);
          if ((uVar9 < puVar29[6]) &&
             (uVar7 = *(uint *)((iVar24 * 4 & iVar17 >> 0x12 |
                                (iVar22 >> 0x14 & uVar4) << (bVar19 & 0x1f)) + iVar27),
             uVar7 != uVar6)) {
            uVar8 = puVar28[6];
            iVar18 = (int)sVar3;
            iVar23 = 0x100 - iVar18;
            puVar28[6] = (((uVar8 >> 0x10) * iVar18 +
                           ((int)((uVar7 >> 0x10) * uVar25) >> 8 & 0xffffU) * iVar23 >> 8 & 0xffff)
                          << 8 | (uVar8 >> 8 & 0xff) * iVar18 +
                                 ((int)((uVar7 >> 8 & 0xff) * local_44) >> 8) * iVar23 >> 8 & 0xffff
                         ) << 8 | (uVar8 & 0xff) * iVar18 +
                                  ((int)((uVar7 & 0xff) * local_40) >> 8) * iVar23 >> 8 & 0xffff;
            puVar29[6] = uVar9;
          }
          local_74 = local_74 + iVar13;
          uVar9 = (ushort)((uint)local_74 >> 0x10);
          if ((uVar9 < puVar29[7]) &&
             (uVar7 = *(uint *)((iVar24 * 4 & iVar17 + iVar21 >> 0x12 |
                                (iVar22 + iVar16 >> 0x14 & uVar4) << (bVar19 & 0x1f)) + iVar27),
             uVar7 != uVar6)) {
            uVar8 = puVar28[7];
            iVar21 = (int)sVar3;
            iVar16 = 0x100 - iVar21;
            puVar28[7] = (((uVar8 >> 0x10) * iVar21 +
                           ((int)((uVar7 >> 0x10) * uVar25) >> 8 & 0xffffU) * iVar16 >> 8 & 0xffff)
                          << 8 | (uVar8 >> 8 & 0xff) * iVar21 +
                                 ((int)((uVar7 >> 8 & 0xff) * local_44) >> 8) * iVar16 >> 8 & 0xffff
                         ) << 8 | (uVar8 & 0xff) * iVar21 +
                                  ((int)((uVar7 & 0xff) * local_40) >> 8) * iVar16 >> 8 & 0xffff;
            puVar29[7] = uVar9;
          }
          puVar28 = puVar28 + 8;
          local_74 = local_74 + iVar13;
          puVar29 = puVar29 + 8;
          local_6c = iVar14;
          local_68 = iVar15;
        }
        uVar26 = uVar26 & 7;
        if (uVar26 != 0) {
          iVar20 = (int)(iVar20 + (iVar12 >> 3) * uVar26) >> 9;
          iVar14 = (((int)((iVar10 >> 3) * uVar26 + local_28) / iVar20) * 0x40000 - local_6c) /
                   (int)uVar26;
          iVar20 = (((int)((iVar11 >> 3) * uVar26 + local_34) / iVar20) * 0x40000 - local_68) /
                   (int)uVar26;
          switch(uVar26) {
          case 1:
            break;
          case 7:
            if ((uVar9 < *puVar29) &&
               (uVar26 = *(uint *)((iVar24 * 4 & local_6c >> 0x12 |
                                   (local_68 >> 0x14 & uVar4) << (bVar19 & 0x1f)) + iVar27),
               uVar26 != uVar6)) {
              uVar7 = *puVar28;
              iVar11 = 0x100 - sVar3;
              *puVar28 = (((uVar7 >> 0x10) * (int)sVar3 +
                           ((int)((uVar26 >> 0x10) * uVar25) >> 8 & 0xffffU) * iVar11 >> 8 & 0xffff)
                          << 8 | (uVar7 >> 8 & 0xff) * (int)sVar3 +
                                 ((int)((uVar26 >> 8 & 0xff) * local_44) >> 8) * iVar11 >> 8 &
                                 0xffff) << 8 |
                         (uVar7 & 0xff) * (int)sVar3 +
                         ((int)((uVar26 & 0xff) * local_40) >> 8) * iVar11 >> 8 & 0xffff;
              *puVar29 = uVar9;
            }
            local_74 = local_74 + iVar13;
            local_68 = iVar20 + local_68;
            local_6c = iVar14 + local_6c;
            puVar29 = puVar29 + 1;
            puVar28 = puVar28 + 1;
          case 6:
            uVar9 = (ushort)((uint)local_74 >> 0x10);
            if ((uVar9 < *puVar29) &&
               (uVar26 = *(uint *)((iVar24 * 4 & local_6c >> 0x12 |
                                   (local_68 >> 0x14 & uVar4) << (bVar19 & 0x1f)) + iVar27),
               uVar26 != uVar6)) {
              uVar7 = *puVar28;
              iVar11 = (int)sVar3;
              iVar10 = 0x100 - iVar11;
              *puVar28 = (((uVar7 >> 0x10) * iVar11 +
                           ((int)((uVar26 >> 0x10) * uVar25) >> 8 & 0xffffU) * iVar10 >> 8 & 0xffff)
                          << 8 | (uVar7 >> 8 & 0xff) * iVar11 +
                                 ((int)((uVar26 >> 8 & 0xff) * local_44) >> 8) * iVar10 >> 8 &
                                 0xffff) << 8 |
                         (uVar7 & 0xff) * (int)sVar3 +
                         ((int)((uVar26 & 0xff) * local_40) >> 8) * iVar10 >> 8 & 0xffff;
              *puVar29 = uVar9;
            }
            local_74 = local_74 + iVar13;
            local_6c = local_6c + iVar14;
            local_68 = local_68 + iVar20;
            puVar29 = puVar29 + 1;
            puVar28 = puVar28 + 1;
          case 5:
            uVar9 = (ushort)((uint)local_74 >> 0x10);
            if ((uVar9 < *puVar29) &&
               (uVar26 = *(uint *)((iVar24 * 4 & local_6c >> 0x12 |
                                   (local_68 >> 0x14 & uVar4) << (bVar19 & 0x1f)) + iVar27),
               uVar26 != uVar6)) {
              uVar7 = *puVar28;
              iVar11 = (int)sVar3;
              iVar10 = 0x100 - iVar11;
              *puVar28 = (((uVar7 >> 0x10) * iVar11 +
                           ((int)((uVar26 >> 0x10) * uVar25) >> 8 & 0xffffU) * iVar10 >> 8 & 0xffff)
                          << 8 | (uVar7 >> 8 & 0xff) * iVar11 +
                                 ((int)((uVar26 >> 8 & 0xff) * local_44) >> 8) * iVar10 >> 8 &
                                 0xffff) << 8 |
                         (uVar7 & 0xff) * (int)sVar3 +
                         ((int)((uVar26 & 0xff) * local_40) >> 8) * iVar10 >> 8 & 0xffff;
              *puVar29 = uVar9;
            }
            local_74 = local_74 + iVar13;
            local_6c = local_6c + iVar14;
            local_68 = local_68 + iVar20;
            puVar29 = puVar29 + 1;
            puVar28 = puVar28 + 1;
          case 4:
            uVar9 = (ushort)((uint)local_74 >> 0x10);
            if ((uVar9 < *puVar29) &&
               (uVar26 = *(uint *)((iVar24 * 4 & local_6c >> 0x12 |
                                   (local_68 >> 0x14 & uVar4) << (bVar19 & 0x1f)) + iVar27),
               uVar26 != uVar6)) {
              uVar7 = *puVar28;
              iVar11 = (int)sVar3;
              iVar10 = 0x100 - iVar11;
              *puVar28 = ((((int)((uVar26 >> 0x10) * uVar25) >> 8 & 0xffffU) * iVar10 +
                           (uVar7 >> 0x10) * iVar11 >> 8 & 0xffff) << 8 |
                         (uVar7 >> 8 & 0xff) * iVar11 +
                         ((int)((uVar26 >> 8 & 0xff) * local_44) >> 8) * iVar10 >> 8 & 0xffff) << 8
                         | (uVar7 & 0xff) * iVar11 +
                           ((int)((uVar26 & 0xff) * local_40) >> 8) * iVar10 >> 8 & 0xffff;
              *puVar29 = uVar9;
            }
            local_74 = local_74 + iVar13;
            local_6c = local_6c + iVar14;
            local_68 = local_68 + iVar20;
            puVar29 = puVar29 + 1;
            puVar28 = puVar28 + 1;
          case 3:
            uVar9 = (ushort)((uint)local_74 >> 0x10);
            if ((uVar9 < *puVar29) &&
               (uVar26 = *(uint *)((iVar24 * 4 & local_6c >> 0x12 |
                                   (local_68 >> 0x14 & uVar4) << (bVar19 & 0x1f)) + iVar27),
               uVar26 != uVar6)) {
              uVar7 = *puVar28;
              iVar11 = (int)sVar3;
              iVar10 = 0x100 - iVar11;
              *puVar28 = ((((int)((uVar26 >> 0x10) * uVar25) >> 8 & 0xffffU) * iVar10 +
                           (uVar7 >> 0x10) * iVar11 >> 8 & 0xffff) << 8 |
                         (uVar7 >> 8 & 0xff) * iVar11 +
                         ((int)((uVar26 >> 8 & 0xff) * local_44) >> 8) * iVar10 >> 8 & 0xffff) << 8
                         | (uVar7 & 0xff) * iVar11 +
                           ((int)((uVar26 & 0xff) * local_40) >> 8) * iVar10 >> 8 & 0xffff;
              *puVar29 = uVar9;
            }
            local_74 = local_74 + iVar13;
            local_6c = local_6c + iVar14;
            local_68 = local_68 + iVar20;
            puVar29 = puVar29 + 1;
            puVar28 = puVar28 + 1;
          case 2:
            uVar9 = (ushort)((uint)local_74 >> 0x10);
            if ((uVar9 < *puVar29) &&
               (uVar26 = *(uint *)((iVar24 * 4 & local_6c >> 0x12 |
                                   (local_68 >> 0x14 & uVar4) << (bVar19 & 0x1f)) + iVar27),
               uVar26 != uVar6)) {
              uVar7 = *puVar28;
              iVar11 = (int)sVar3;
              iVar10 = 0x100 - iVar11;
              *puVar28 = ((((int)((uVar26 >> 0x10) * uVar25) >> 8 & 0xffffU) * iVar10 +
                           (uVar7 >> 0x10) * iVar11 >> 8 & 0xffff) << 8 |
                         (uVar7 >> 8 & 0xff) * iVar11 +
                         ((int)((uVar26 >> 8 & 0xff) * local_44) >> 8) * iVar10 >> 8 & 0xffff) << 8
                         | (uVar7 & 0xff) * iVar11 +
                           ((int)((uVar26 & 0xff) * local_40) >> 8) * iVar10 >> 8 & 0xffff;
              *puVar29 = uVar9;
            }
            local_74 = local_74 + iVar13;
            local_6c = local_6c + iVar14;
            local_68 = local_68 + iVar20;
            puVar29 = puVar29 + 1;
            puVar28 = puVar28 + 1;
            break;
          default:
            goto switchD_00764e61_default;
          }
          uVar9 = (ushort)((uint)local_74 >> 0x10);
          if ((uVar9 < *puVar29) &&
             (uVar4 = *(uint *)((iVar24 << 2 & local_6c >> 0x12 |
                                (local_68 >> 0x14 & uVar4) << (bVar19 & 0x1f)) + iVar27),
             uVar4 != uVar6)) {
            uVar26 = *puVar28;
            iVar24 = (int)sVar3;
            iVar27 = 0x100 - iVar24;
            *puVar28 = ((((int)((uVar4 >> 0x10) * uVar25) >> 8 & 0xffffU) * iVar27 +
                         (uVar26 >> 0x10) * iVar24 >> 8 & 0xffff) << 8 |
                       (uVar26 >> 8 & 0xff) * iVar24 +
                       ((int)((uVar4 >> 8 & 0xff) * local_44) >> 8) * iVar27 >> 8 & 0xffff) << 8 |
                       (uVar26 & 0xff) * (int)sVar3 +
                       ((int)((uVar4 & 0xff) * local_40) >> 8) * iVar27 >> 8 & 0xffff;
            *puVar29 = uVar9;
          }
        }
      }
    }
  }
switchD_00764e61_default:
  return;
}


