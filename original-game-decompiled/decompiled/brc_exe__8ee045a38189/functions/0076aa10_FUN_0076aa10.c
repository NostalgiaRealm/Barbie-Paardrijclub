
/* ==== FUN_0076aa10 @ 0076aa10 ==== 
 * signature: undefined __thiscall FUN_0076aa10(void * this, int param_1, int param_2)
 * body: 0076aa10-0076c51a
 */

void __thiscall FUN_0076aa10(void *this,int param_1,int param_2)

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
  byte bVar17;
  uint uVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  uint uVar24;
  int iVar25;
  int iVar26;
  int iVar27;
  uint *puVar28;
  ushort *puVar29;
  longlong lVar30;
  int local_7c;
  int local_78;
  int local_74;
  uint local_4c;
  uint local_48;
  uint local_44;
  int local_30;
  int local_2c;
  int local_28;
  
  iVar23 = *(int *)((int)this + 0x20);
  iVar27 = *(int *)((int)this + 0x1c);
  uVar4 = *(uint *)((int)this + 0x24);
  uVar5 = *(undefined4 *)((int)this + 0x28);
  lVar30 = __ftol();
  iVar14 = (int)lVar30;
  lVar30 = __ftol();
  uVar18 = (int)lVar30 - iVar14;
  if (uVar18 != 0) {
    uVar6 = *(uint *)((int)this + 0x18);
    local_48 = (uint)*(ushort *)((int)this + 0x32);
    local_4c = (uint)*(ushort *)((int)this + 0x2e);
    puVar28 = (uint *)(*(int *)this + iVar14 * 4);
    local_44 = (uint)*(ushort *)((int)this + 0x34);
    sVar3 = *(short *)((int)this + 0x2c);
    local_28 = *(int *)(param_1 + 0x18);
    uVar24 = (uint)*(ushort *)((int)this + 0x30);
    local_30 = *(int *)(param_1 + 0x1c);
    local_2c = *(int *)(param_1 + 0x20);
    iVar10 = (*(int *)(param_2 + 0x18) - local_28) / (int)uVar18;
    iVar11 = (*(int *)(param_2 + 0x1c) - local_30) / (int)uVar18;
    iVar12 = (*(int *)(param_2 + 0x20) - local_2c) / (int)uVar18;
    local_7c = *(int *)(param_1 + 0x24);
    iVar13 = (*(int *)(param_2 + 0x24) - local_7c) / (int)uVar18;
    puVar29 = (ushort *)(*(int *)((int)this + 0x10) + iVar14 * 2);
    puVar1 = puVar29 + uVar18;
    if (puVar29 != puVar1) {
      do {
        if ((ushort)((uint)local_7c >> 0x10) < *puVar29) break;
        local_7c = local_7c + iVar13;
        local_28 = local_28 + iVar10;
        local_30 = local_30 + iVar11;
        local_2c = local_2c + iVar12;
        puVar29 = puVar29 + 1;
        uVar18 = uVar18 - 1;
        puVar28 = puVar28 + 1;
      } while (puVar29 != puVar1);
      if (puVar29 != puVar1) {
        iVar10 = iVar10 * 8;
        iVar12 = iVar12 * 8;
        iVar11 = iVar11 * 8;
        puVar2 = puVar28 + (uVar18 & 0xfffffff8);
        bVar17 = (byte)uVar5;
        local_78 = local_28 / (local_2c >> 9) << 0x12;
        local_74 = local_30 / (local_2c >> 9) << 0x12;
        while( true ) {
          uVar9 = (ushort)((uint)local_7c >> 0x10);
          if (puVar28 == puVar2) break;
          local_28 = local_28 + iVar10;
          local_30 = local_30 + iVar11;
          local_2c = local_2c + iVar12;
          iVar14 = (local_28 / (local_2c >> 9)) * 0x40000;
          iVar19 = iVar14 - local_78 >> 3;
          iVar15 = (local_30 / (local_2c >> 9)) * 0x40000;
          iVar16 = iVar15 - local_74 >> 3;
          if ((uVar9 < *puVar29) &&
             (uVar7 = *(uint *)((iVar23 << 2 & local_78 >> 0x12 |
                                (local_74 >> 0x14 & uVar4) << (bVar17 & 0x1f)) + iVar27),
             uVar7 != uVar6)) {
            uVar8 = *puVar28;
            iVar21 = (int)sVar3;
            iVar25 = 0x100 - iVar21;
            iVar20 = 0x100 - local_4c;
            *puVar28 = (((int)(((uVar8 >> 0x10) * iVar21 + (uVar7 >> 0x10) * iVar25 >> 8 & 0xffff) *
                               iVar20 + uVar24 * local_4c) >> 8 & 0xffffU) << 8 |
                       (int)(((uVar8 >> 8 & 0xff) * iVar21 + (uVar7 >> 8 & 0xff) * iVar25 >> 8 &
                             0xffff) * iVar20 + local_48 * local_4c) >> 8 & 0xffffU) << 8 |
                       (int)(((uVar8 & 0xff) * (int)sVar3 + (uVar7 & 0xff) * iVar25 >> 8 & 0xffff) *
                             iVar20 + local_44 * local_4c) >> 8 & 0xffffU;
            *puVar29 = uVar9;
          }
          uVar9 = (ushort)((uint)(local_7c + iVar13) >> 0x10);
          if ((uVar9 < puVar29[1]) &&
             (uVar7 = *(uint *)((iVar23 << 2 & local_78 + iVar19 >> 0x12 |
                                (local_74 + iVar16 >> 0x14 & uVar4) << (bVar17 & 0x1f)) + iVar27),
             uVar7 != uVar6)) {
            uVar8 = puVar28[1];
            iVar21 = (int)sVar3;
            iVar25 = 0x100 - iVar21;
            iVar20 = 0x100 - local_4c;
            puVar28[1] = (((int)(((uVar8 >> 0x10) * iVar21 + (uVar7 >> 0x10) * iVar25 >> 8 & 0xffff)
                                 * iVar20 + uVar24 * local_4c) >> 8 & 0xffffU) << 8 |
                         (int)(((uVar8 >> 8 & 0xff) * iVar21 + (uVar7 >> 8 & 0xff) * iVar25 >> 8 &
                               0xffff) * iVar20 + local_48 * local_4c) >> 8 & 0xffffU) << 8 |
                         (int)(((uVar8 & 0xff) * (int)sVar3 + (uVar7 & 0xff) * iVar25 >> 8 & 0xffff)
                               * iVar20 + local_44 * local_4c) >> 8 & 0xffffU;
            puVar29[1] = uVar9;
          }
          local_7c = local_7c + iVar13 + iVar13;
          iVar20 = local_78 + iVar19 + iVar19;
          iVar21 = local_74 + iVar16 + iVar16;
          uVar9 = (ushort)((uint)local_7c >> 0x10);
          if ((uVar9 < puVar29[2]) &&
             (uVar7 = *(uint *)((iVar23 << 2 & iVar20 >> 0x12 |
                                (iVar21 >> 0x14 & uVar4) << (bVar17 & 0x1f)) + iVar27),
             uVar7 != uVar6)) {
            uVar8 = puVar28[2];
            iVar22 = (int)sVar3;
            iVar26 = 0x100 - iVar22;
            iVar25 = 0x100 - local_4c;
            puVar28[2] = (((int)(((uVar8 >> 0x10) * iVar22 + (uVar7 >> 0x10) * iVar26 >> 8 & 0xffff)
                                 * iVar25 + uVar24 * local_4c) >> 8 & 0xffffU) << 8 |
                         (int)(((uVar8 >> 8 & 0xff) * iVar22 + (uVar7 >> 8 & 0xff) * iVar26 >> 8 &
                               0xffff) * iVar25 + local_48 * local_4c) >> 8 & 0xffffU) << 8 |
                         (int)(((uVar8 & 0xff) * (int)sVar3 + (uVar7 & 0xff) * iVar26 >> 8 & 0xffff)
                               * iVar25 + local_44 * local_4c) >> 8 & 0xffffU;
            puVar29[2] = uVar9;
          }
          local_7c = local_7c + iVar13;
          iVar20 = iVar20 + iVar19;
          iVar21 = iVar21 + iVar16;
          uVar9 = (ushort)((uint)local_7c >> 0x10);
          if ((uVar9 < puVar29[3]) &&
             (uVar7 = *(uint *)((iVar23 << 2 & iVar20 >> 0x12 |
                                (iVar21 >> 0x14 & uVar4) << (bVar17 & 0x1f)) + iVar27),
             uVar7 != uVar6)) {
            uVar8 = puVar28[3];
            iVar22 = (int)sVar3;
            iVar26 = 0x100 - iVar22;
            iVar25 = 0x100 - local_4c;
            puVar28[3] = (((int)(((uVar8 >> 0x10) * iVar22 + (uVar7 >> 0x10) * iVar26 >> 8 & 0xffff)
                                 * iVar25 + uVar24 * local_4c) >> 8 & 0xffffU) << 8 |
                         (int)(((uVar8 >> 8 & 0xff) * iVar22 + (uVar7 >> 8 & 0xff) * iVar26 >> 8 &
                               0xffff) * iVar25 + local_48 * local_4c) >> 8 & 0xffffU) << 8 |
                         (int)(((uVar8 & 0xff) * (int)sVar3 + (uVar7 & 0xff) * iVar26 >> 8 & 0xffff)
                               * iVar25 + local_44 * local_4c) >> 8 & 0xffffU;
            puVar29[3] = uVar9;
          }
          local_7c = local_7c + iVar13;
          iVar20 = iVar20 + iVar19;
          iVar21 = iVar21 + iVar16;
          uVar9 = (ushort)((uint)local_7c >> 0x10);
          if ((uVar9 < puVar29[4]) &&
             (uVar7 = *(uint *)((iVar23 << 2 & iVar20 >> 0x12 |
                                (iVar21 >> 0x14 & uVar4) << (bVar17 & 0x1f)) + iVar27),
             uVar7 != uVar6)) {
            uVar8 = puVar28[4];
            iVar22 = (int)sVar3;
            iVar26 = 0x100 - iVar22;
            iVar25 = 0x100 - local_4c;
            puVar28[4] = (((int)(((uVar8 >> 0x10) * iVar22 + (uVar7 >> 0x10) * iVar26 >> 8 & 0xffff)
                                 * iVar25 + uVar24 * local_4c) >> 8 & 0xffffU) << 8 |
                         (int)(((uVar8 >> 8 & 0xff) * iVar22 + (uVar7 >> 8 & 0xff) * iVar26 >> 8 &
                               0xffff) * iVar25 + local_48 * local_4c) >> 8 & 0xffffU) << 8 |
                         (int)(((uVar8 & 0xff) * (int)sVar3 + (uVar7 & 0xff) * iVar26 >> 8 & 0xffff)
                               * iVar25 + local_44 * local_4c) >> 8 & 0xffffU;
            puVar29[4] = uVar9;
          }
          local_7c = local_7c + iVar13;
          iVar20 = iVar20 + iVar19;
          iVar21 = iVar21 + iVar16;
          uVar9 = (ushort)((uint)local_7c >> 0x10);
          if ((uVar9 < puVar29[5]) &&
             (uVar7 = *(uint *)((iVar23 << 2 & iVar20 >> 0x12 |
                                (iVar21 >> 0x14 & uVar4) << (bVar17 & 0x1f)) + iVar27),
             uVar7 != uVar6)) {
            uVar8 = puVar28[5];
            iVar22 = (int)sVar3;
            iVar26 = 0x100 - iVar22;
            iVar25 = 0x100 - local_4c;
            puVar28[5] = (((int)(((uVar8 >> 0x10) * iVar22 + (uVar7 >> 0x10) * iVar26 >> 8 & 0xffff)
                                 * iVar25 + uVar24 * local_4c) >> 8 & 0xffffU) << 8 |
                         (int)(((uVar8 >> 8 & 0xff) * iVar22 + (uVar7 >> 8 & 0xff) * iVar26 >> 8 &
                               0xffff) * iVar25 + local_48 * local_4c) >> 8 & 0xffffU) << 8 |
                         (int)(((uVar8 & 0xff) * (int)sVar3 + (uVar7 & 0xff) * iVar26 >> 8 & 0xffff)
                               * iVar25 + local_44 * local_4c) >> 8 & 0xffffU;
            puVar29[5] = uVar9;
          }
          local_7c = local_7c + iVar13;
          iVar20 = iVar20 + iVar19;
          iVar21 = iVar21 + iVar16;
          uVar9 = (ushort)((uint)local_7c >> 0x10);
          if ((uVar9 < puVar29[6]) &&
             (uVar7 = *(uint *)((iVar23 << 2 & iVar20 >> 0x12 |
                                (iVar21 >> 0x14 & uVar4) << (bVar17 & 0x1f)) + iVar27),
             uVar7 != uVar6)) {
            uVar8 = puVar28[6];
            iVar26 = (int)sVar3;
            iVar22 = 0x100 - iVar26;
            iVar25 = 0x100 - local_4c;
            puVar28[6] = (((int)(((uVar8 >> 0x10) * iVar26 + (uVar7 >> 0x10) * iVar22 >> 8 & 0xffff)
                                 * iVar25 + uVar24 * local_4c) >> 8 & 0xffffU) << 8 |
                         (int)(((uVar8 >> 8 & 0xff) * iVar26 + (uVar7 >> 8 & 0xff) * iVar22 >> 8 &
                               0xffff) * iVar25 + local_48 * local_4c) >> 8 & 0xffffU) << 8 |
                         (int)(((uVar8 & 0xff) * (int)sVar3 + (uVar7 & 0xff) * iVar22 >> 8 & 0xffff)
                               * iVar25 + local_44 * local_4c) >> 8 & 0xffffU;
            puVar29[6] = uVar9;
          }
          local_7c = local_7c + iVar13;
          uVar9 = (ushort)((uint)local_7c >> 0x10);
          if ((uVar9 < puVar29[7]) &&
             (uVar7 = *(uint *)((iVar23 << 2 & iVar20 + iVar19 >> 0x12 |
                                (iVar21 + iVar16 >> 0x14 & uVar4) << (bVar17 & 0x1f)) + iVar27),
             uVar7 != uVar6)) {
            uVar8 = puVar28[7];
            iVar20 = (int)sVar3;
            iVar19 = 0x100 - iVar20;
            iVar16 = 0x100 - local_4c;
            puVar28[7] = (((int)(((uVar8 >> 0x10) * iVar20 + (uVar7 >> 0x10) * iVar19 >> 8 & 0xffff)
                                 * iVar16 + uVar24 * local_4c) >> 8 & 0xffffU) << 8 |
                         (int)(((uVar8 >> 8 & 0xff) * iVar20 + (uVar7 >> 8 & 0xff) * iVar19 >> 8 &
                               0xffff) * iVar16 + local_48 * local_4c) >> 8 & 0xffffU) << 8 |
                         (int)(((uVar8 & 0xff) * (int)sVar3 + (uVar7 & 0xff) * iVar19 >> 8 & 0xffff)
                               * iVar16 + local_44 * local_4c) >> 8 & 0xffffU;
            puVar29[7] = uVar9;
          }
          local_7c = local_7c + iVar13;
          puVar28 = puVar28 + 8;
          puVar29 = puVar29 + 8;
          local_78 = iVar14;
          local_74 = iVar15;
        }
        uVar18 = uVar18 & 7;
        if (uVar18 != 0) {
          iVar12 = (int)(local_2c + (iVar12 >> 3) * uVar18) >> 9;
          iVar14 = (((int)((iVar10 >> 3) * uVar18 + local_28) / iVar12) * 0x40000 - local_78) /
                   (int)uVar18;
          iVar11 = (((int)((iVar11 >> 3) * uVar18 + local_30) / iVar12) * 0x40000 - local_74) /
                   (int)uVar18;
          switch(uVar18) {
          case 7:
            if ((uVar9 < *puVar29) &&
               (uVar18 = *(uint *)((iVar23 * 4 & local_78 >> 0x12 |
                                   (local_74 >> 0x14 & uVar4) << (bVar17 & 0x1f)) + iVar27),
               uVar18 != uVar6)) {
              uVar7 = *puVar28;
              iVar10 = 0x100 - sVar3;
              iVar12 = 0x100 - local_4c;
              *puVar28 = (((int)(((uVar7 >> 0x10) * (int)sVar3 + (uVar18 >> 0x10) * iVar10 >> 8 &
                                 0xffff) * iVar12 + uVar24 * local_4c) >> 8 & 0xffffU) << 8 |
                         (int)(((uVar7 >> 8 & 0xff) * (int)sVar3 + (uVar18 >> 8 & 0xff) * iVar10 >>
                                8 & 0xffff) * iVar12 + local_48 * local_4c) >> 8 & 0xffffU) << 8 |
                         (int)((CONCAT22(sVar3 >> 0xf,((ushort)uVar7 & 0xff) * sVar3) +
                                (uVar18 & 0xff) * iVar10 >> 8 & 0xffff) * iVar12 +
                              local_44 * local_4c) >> 8 & 0xffffU;
              *puVar29 = uVar9;
            }
            local_7c = local_7c + iVar13;
            puVar29 = puVar29 + 1;
            local_78 = iVar14 + local_78;
            local_74 = iVar11 + local_74;
            puVar28 = puVar28 + 1;
          case 6:
            uVar9 = (ushort)((uint)local_7c >> 0x10);
            if ((uVar9 < *puVar29) &&
               (uVar18 = *(uint *)((iVar23 * 4 & local_78 >> 0x12 |
                                   (local_74 >> 0x14 & uVar4) << (bVar17 & 0x1f)) + iVar27),
               uVar18 != uVar6)) {
              uVar7 = *puVar28;
              iVar12 = (int)sVar3;
              iVar15 = 0x100 - iVar12;
              iVar10 = 0x100 - local_4c;
              *puVar28 = (((int)(((uVar18 >> 0x10) * iVar15 + (uVar7 >> 0x10) * iVar12 >> 8 & 0xffff
                                 ) * iVar10 + uVar24 * local_4c) >> 8 & 0xffffU) << 8 |
                         (int)(((uVar7 >> 8 & 0xff) * iVar12 + (uVar18 >> 8 & 0xff) * iVar15 >> 8 &
                               0xffff) * iVar10 + local_48 * local_4c) >> 8 & 0xffffU) << 8 |
                         (int)(((uVar7 & 0xff) * (int)sVar3 + (uVar18 & 0xff) * iVar15 >> 8 & 0xffff
                               ) * iVar10 + local_44 * local_4c) >> 8 & 0xffffU;
              *puVar29 = uVar9;
            }
            local_7c = local_7c + iVar13;
            local_78 = local_78 + iVar14;
            local_74 = local_74 + iVar11;
            puVar29 = puVar29 + 1;
            puVar28 = puVar28 + 1;
          case 5:
            uVar9 = (ushort)((uint)local_7c >> 0x10);
            if ((uVar9 < *puVar29) &&
               (uVar18 = *(uint *)((iVar23 * 4 & local_78 >> 0x12 |
                                   (local_74 >> 0x14 & uVar4) << (bVar17 & 0x1f)) + iVar27),
               uVar18 != uVar6)) {
              uVar7 = *puVar28;
              iVar12 = (int)sVar3;
              iVar15 = 0x100 - iVar12;
              iVar10 = 0x100 - local_4c;
              *puVar28 = (((int)(((uVar18 >> 0x10) * iVar15 + (uVar7 >> 0x10) * iVar12 >> 8 & 0xffff
                                 ) * iVar10 + uVar24 * local_4c) >> 8 & 0xffffU) << 8 |
                         (int)(((uVar7 >> 8 & 0xff) * iVar12 + (uVar18 >> 8 & 0xff) * iVar15 >> 8 &
                               0xffff) * iVar10 + local_48 * local_4c) >> 8 & 0xffffU) << 8 |
                         (int)(((uVar7 & 0xff) * (int)sVar3 + (uVar18 & 0xff) * iVar15 >> 8 & 0xffff
                               ) * iVar10 + local_44 * local_4c) >> 8 & 0xffffU;
              *puVar29 = uVar9;
            }
            local_7c = local_7c + iVar13;
            local_78 = local_78 + iVar14;
            local_74 = local_74 + iVar11;
            puVar29 = puVar29 + 1;
            puVar28 = puVar28 + 1;
          case 4:
            uVar9 = (ushort)((uint)local_7c >> 0x10);
            if ((uVar9 < *puVar29) &&
               (uVar18 = *(uint *)((iVar23 * 4 & local_78 >> 0x12 |
                                   (local_74 >> 0x14 & uVar4) << (bVar17 & 0x1f)) + iVar27),
               uVar18 != uVar6)) {
              uVar7 = *puVar28;
              iVar12 = (int)sVar3;
              iVar15 = 0x100 - iVar12;
              iVar10 = 0x100 - local_4c;
              *puVar28 = (((int)(((uVar18 >> 0x10) * iVar15 + (uVar7 >> 0x10) * iVar12 >> 8 & 0xffff
                                 ) * iVar10 + uVar24 * local_4c) >> 8 & 0xffffU) << 8 |
                         (int)(((uVar7 >> 8 & 0xff) * iVar12 + (uVar18 >> 8 & 0xff) * iVar15 >> 8 &
                               0xffff) * iVar10 + local_48 * local_4c) >> 8 & 0xffffU) << 8 |
                         (int)(((uVar7 & 0xff) * (int)sVar3 + (uVar18 & 0xff) * iVar15 >> 8 & 0xffff
                               ) * iVar10 + local_44 * local_4c) >> 8 & 0xffffU;
              *puVar29 = uVar9;
            }
            local_7c = local_7c + iVar13;
            local_78 = local_78 + iVar14;
            local_74 = local_74 + iVar11;
            puVar29 = puVar29 + 1;
            puVar28 = puVar28 + 1;
          case 3:
            uVar9 = (ushort)((uint)local_7c >> 0x10);
            if ((uVar9 < *puVar29) &&
               (uVar18 = *(uint *)((iVar23 * 4 & local_78 >> 0x12 |
                                   (local_74 >> 0x14 & uVar4) << (bVar17 & 0x1f)) + iVar27),
               uVar18 != uVar6)) {
              uVar7 = *puVar28;
              iVar12 = (int)sVar3;
              iVar15 = 0x100 - iVar12;
              iVar10 = 0x100 - local_4c;
              *puVar28 = (((int)(((uVar18 >> 0x10) * iVar15 + (uVar7 >> 0x10) * iVar12 >> 8 & 0xffff
                                 ) * iVar10 + uVar24 * local_4c) >> 8 & 0xffffU) << 8 |
                         (int)(((uVar7 >> 8 & 0xff) * iVar12 + (uVar18 >> 8 & 0xff) * iVar15 >> 8 &
                               0xffff) * iVar10 + local_48 * local_4c) >> 8 & 0xffffU) << 8 |
                         (int)(((uVar7 & 0xff) * (int)sVar3 + (uVar18 & 0xff) * iVar15 >> 8 & 0xffff
                               ) * iVar10 + local_44 * local_4c) >> 8 & 0xffffU;
              *puVar29 = uVar9;
            }
            local_7c = local_7c + iVar13;
            local_78 = local_78 + iVar14;
            local_74 = local_74 + iVar11;
            puVar29 = puVar29 + 1;
            puVar28 = puVar28 + 1;
          case 2:
            uVar9 = (ushort)((uint)local_7c >> 0x10);
            if ((uVar9 < *puVar29) &&
               (uVar18 = *(uint *)((iVar23 * 4 & local_78 >> 0x12 |
                                   (local_74 >> 0x14 & uVar4) << (bVar17 & 0x1f)) + iVar27),
               uVar18 != uVar6)) {
              uVar7 = *puVar28;
              iVar12 = (int)sVar3;
              iVar15 = 0x100 - iVar12;
              iVar10 = 0x100 - local_4c;
              *puVar28 = (((int)(((uVar18 >> 0x10) * iVar15 + (uVar7 >> 0x10) * iVar12 >> 8 & 0xffff
                                 ) * iVar10 + uVar24 * local_4c) >> 8 & 0xffffU) << 8 |
                         (int)(((uVar7 >> 8 & 0xff) * iVar12 + (uVar18 >> 8 & 0xff) * iVar15 >> 8 &
                               0xffff) * iVar10 + local_48 * local_4c) >> 8 & 0xffffU) << 8 |
                         (int)(((uVar7 & 0xff) * (int)sVar3 + (uVar18 & 0xff) * iVar15 >> 8 & 0xffff
                               ) * iVar10 + local_44 * local_4c) >> 8 & 0xffffU;
              *puVar29 = uVar9;
            }
            local_7c = local_7c + iVar13;
            local_78 = local_78 + iVar14;
            local_74 = local_74 + iVar11;
            puVar29 = puVar29 + 1;
            puVar28 = puVar28 + 1;
          case 1:
            uVar9 = (ushort)((uint)local_7c >> 0x10);
            if ((uVar9 < *puVar29) &&
               (uVar4 = *(uint *)((iVar23 * 4 & local_78 >> 0x12 |
                                  (local_74 >> 0x14 & uVar4) << (bVar17 & 0x1f)) + iVar27),
               uVar4 != uVar6)) {
              uVar18 = *puVar28;
              iVar27 = (int)sVar3;
              iVar23 = 0x100 - iVar27;
              iVar14 = 0x100 - local_4c;
              *puVar28 = (((int)(((uVar4 >> 0x10) * iVar23 + (uVar18 >> 0x10) * iVar27 >> 8 & 0xffff
                                 ) * iVar14 + uVar24 * local_4c) >> 8 & 0xffffU) << 8 |
                         (int)(((uVar18 >> 8 & 0xff) * iVar27 + (uVar4 >> 8 & 0xff) * iVar23 >> 8 &
                               0xffff) * iVar14 + local_48 * local_4c) >> 8 & 0xffffU) << 8 |
                         (int)(((uVar18 & 0xff) * iVar27 + (uVar4 & 0xff) * iVar23 >> 8 & 0xffff) *
                               iVar14 + local_44 * local_4c) >> 8 & 0xffffU;
              *puVar29 = uVar9;
            }
          }
        }
      }
    }
  }
  return;
}


