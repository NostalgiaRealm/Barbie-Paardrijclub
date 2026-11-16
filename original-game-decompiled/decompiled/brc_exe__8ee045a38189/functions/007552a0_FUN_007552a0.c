
/* ==== FUN_007552a0 @ 007552a0 ==== 
 * signature: undefined __thiscall FUN_007552a0(void * this, int param_1, int param_2)
 * body: 007552a0-00756c21
 */

void __thiscall FUN_007552a0(void *this,int param_1,int param_2)

{
  ushort *puVar1;
  uint *puVar2;
  int iVar3;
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
  uint uVar25;
  uint *puVar26;
  ushort *puVar27;
  longlong lVar28;
  int local_7c;
  int local_78;
  int local_74;
  uint local_48;
  uint local_44;
  int local_38;
  int local_30;
  int local_2c;
  
  iVar23 = *(int *)((int)this + 0x20);
  iVar3 = *(int *)((int)this + 0x1c);
  uVar4 = *(uint *)((int)this + 0x24);
  uVar5 = *(undefined4 *)((int)this + 0x28);
  lVar28 = __ftol();
  iVar14 = (int)lVar28;
  lVar28 = __ftol();
  uVar18 = (int)lVar28 - iVar14;
  if (uVar18 != 0) {
    uVar6 = *(uint *)((int)this + 0x18);
    local_48 = (uint)*(ushort *)((int)this + 0x2c);
    local_44 = (uint)*(ushort *)((int)this + 0x2e);
    puVar26 = (uint *)(*(int *)this + iVar14 * 4);
    uVar25 = (uint)*(ushort *)((int)this + 0x30);
    local_2c = *(int *)(param_1 + 0x18);
    uVar24 = (uint)*(ushort *)((int)this + 0x32);
    local_38 = *(int *)(param_1 + 0x1c);
    local_30 = *(int *)(param_1 + 0x20);
    iVar10 = (*(int *)(param_2 + 0x18) - local_2c) / (int)uVar18;
    iVar11 = (*(int *)(param_2 + 0x1c) - local_38) / (int)uVar18;
    iVar12 = (*(int *)(param_2 + 0x20) - local_30) / (int)uVar18;
    local_7c = *(int *)(param_1 + 0x24);
    iVar13 = (*(int *)(param_2 + 0x24) - local_7c) / (int)uVar18;
    puVar27 = (ushort *)(*(int *)((int)this + 0x10) + iVar14 * 2);
    puVar1 = puVar27 + uVar18;
    if (puVar27 != puVar1) {
      do {
        if ((ushort)((uint)local_7c >> 0x10) < *puVar27) break;
        local_7c = local_7c + iVar13;
        local_2c = local_2c + iVar10;
        local_38 = local_38 + iVar11;
        local_30 = local_30 + iVar12;
        puVar27 = puVar27 + 1;
        uVar18 = uVar18 - 1;
        puVar26 = puVar26 + 1;
      } while (puVar27 != puVar1);
      if (puVar27 != puVar1) {
        iVar10 = iVar10 * 8;
        iVar12 = iVar12 * 8;
        iVar11 = iVar11 * 8;
        puVar2 = puVar26 + (uVar18 & 0xfffffff8);
        bVar17 = (byte)uVar5;
        local_78 = local_2c / (local_30 >> 9) << 0x12;
        local_74 = local_38 / (local_30 >> 9) << 0x12;
        while( true ) {
          uVar9 = (ushort)((uint)local_7c >> 0x10);
          if (puVar26 == puVar2) break;
          local_2c = local_2c + iVar10;
          local_38 = local_38 + iVar11;
          local_30 = local_30 + iVar12;
          iVar14 = (local_2c / (local_30 >> 9)) * 0x40000;
          iVar19 = iVar14 - local_78 >> 3;
          iVar15 = (local_38 / (local_30 >> 9)) * 0x40000;
          iVar16 = iVar15 - local_74 >> 3;
          if ((uVar9 < *puVar27) &&
             (uVar7 = *(uint *)((local_78 >> 0x12 & iVar23 << 2 |
                                (local_74 >> 0x14 & uVar4) << (bVar17 & 0x1f)) + iVar3),
             uVar7 != uVar6)) {
            uVar8 = *puVar26;
            iVar20 = 0x100 - local_48;
            *puVar26 = (((uVar8 >> 0x10) +
                         ((int)((uVar7 >> 0x10) * iVar20 + local_44 * local_48) >> 8 & 0xffffU) >> 1
                        ) << 8 | (uVar8 >> 8 & 0xff) +
                                 ((int)(uVar25 * local_48 + (uVar7 >> 8 & 0xff) * iVar20) >> 8 &
                                 0xffffU) >> 1) << 8 |
                       (uVar8 & 0xff) +
                       ((int)(uVar24 * local_48 + (uVar7 & 0xff) * iVar20) >> 8 & 0xffffU) >> 1;
            *puVar27 = uVar9;
          }
          uVar9 = (ushort)((uint)(local_7c + iVar13) >> 0x10);
          if ((uVar9 < puVar27[1]) &&
             (uVar7 = *(uint *)((local_78 + iVar19 >> 0x12 & iVar23 << 2 |
                                (local_74 + iVar16 >> 0x14 & uVar4) << (bVar17 & 0x1f)) + iVar3),
             uVar7 != uVar6)) {
            uVar8 = puVar26[1];
            iVar20 = 0x100 - local_48;
            puVar26[1] = (((uVar8 >> 0x10) +
                           ((int)((uVar7 >> 0x10) * iVar20 + local_44 * local_48) >> 8 & 0xffffU) >>
                          1) << 8 |
                         (uVar8 >> 8 & 0xff) +
                         ((int)(uVar25 * local_48 + (uVar7 >> 8 & 0xff) * iVar20) >> 8 & 0xffffU) >>
                         1) << 8 | (uVar8 & 0xff) +
                                   ((int)(uVar24 * local_48 + (uVar7 & 0xff) * iVar20) >> 8 &
                                   0xffffU) >> 1;
            puVar27[1] = uVar9;
          }
          local_7c = local_7c + iVar13 + iVar13;
          iVar20 = local_78 + iVar19 + iVar19;
          iVar21 = local_74 + iVar16 + iVar16;
          uVar9 = (ushort)((uint)local_7c >> 0x10);
          if ((uVar9 < puVar27[2]) &&
             (uVar7 = *(uint *)((iVar20 >> 0x12 & iVar23 << 2 |
                                (iVar21 >> 0x14 & uVar4) << (bVar17 & 0x1f)) + iVar3),
             uVar7 != uVar6)) {
            uVar8 = puVar26[2];
            iVar22 = 0x100 - local_48;
            puVar26[2] = (((uVar8 >> 0x10) +
                           ((int)((uVar7 >> 0x10) * iVar22 + local_44 * local_48) >> 8 & 0xffffU) >>
                          1) << 8 |
                         (uVar8 >> 8 & 0xff) +
                         ((int)(uVar25 * local_48 + (uVar7 >> 8 & 0xff) * iVar22) >> 8 & 0xffffU) >>
                         1) << 8 | (uVar8 & 0xff) +
                                   ((int)(uVar24 * local_48 + (uVar7 & 0xff) * iVar22) >> 8 &
                                   0xffffU) >> 1;
            puVar27[2] = uVar9;
          }
          local_7c = local_7c + iVar13;
          iVar20 = iVar20 + iVar19;
          iVar21 = iVar21 + iVar16;
          uVar9 = (ushort)((uint)local_7c >> 0x10);
          if ((uVar9 < puVar27[3]) &&
             (uVar7 = *(uint *)((iVar20 >> 0x12 & iVar23 << 2 |
                                (iVar21 >> 0x14 & uVar4) << (bVar17 & 0x1f)) + iVar3),
             uVar7 != uVar6)) {
            uVar8 = puVar26[3];
            iVar22 = 0x100 - local_48;
            puVar26[3] = (((uVar8 >> 0x10) +
                           ((int)((uVar7 >> 0x10) * iVar22 + local_44 * local_48) >> 8 & 0xffffU) >>
                          1) << 8 |
                         (uVar8 >> 8 & 0xff) +
                         ((int)(uVar25 * local_48 + (uVar7 >> 8 & 0xff) * iVar22) >> 8 & 0xffffU) >>
                         1) << 8 | (uVar8 & 0xff) +
                                   ((int)(uVar24 * local_48 + (uVar7 & 0xff) * iVar22) >> 8 &
                                   0xffffU) >> 1;
            puVar27[3] = uVar9;
          }
          local_7c = local_7c + iVar13;
          iVar20 = iVar20 + iVar19;
          iVar21 = iVar21 + iVar16;
          uVar9 = (ushort)((uint)local_7c >> 0x10);
          if ((uVar9 < puVar27[4]) &&
             (uVar7 = *(uint *)((iVar20 >> 0x12 & iVar23 << 2 |
                                (iVar21 >> 0x14 & uVar4) << (bVar17 & 0x1f)) + iVar3),
             uVar7 != uVar6)) {
            uVar8 = puVar26[4];
            iVar22 = 0x100 - local_48;
            puVar26[4] = (((uVar8 >> 0x10) +
                           ((int)((uVar7 >> 0x10) * iVar22 + local_44 * local_48) >> 8 & 0xffffU) >>
                          1) << 8 |
                         (uVar8 >> 8 & 0xff) +
                         ((int)(uVar25 * local_48 + (uVar7 >> 8 & 0xff) * iVar22) >> 8 & 0xffffU) >>
                         1) << 8 | (uVar8 & 0xff) +
                                   ((int)(uVar24 * local_48 + (uVar7 & 0xff) * iVar22) >> 8 &
                                   0xffffU) >> 1;
            puVar27[4] = uVar9;
          }
          local_7c = local_7c + iVar13;
          iVar20 = iVar20 + iVar19;
          iVar21 = iVar21 + iVar16;
          uVar9 = (ushort)((uint)local_7c >> 0x10);
          if ((uVar9 < puVar27[5]) &&
             (uVar7 = *(uint *)((iVar20 >> 0x12 & iVar23 << 2 |
                                (iVar21 >> 0x14 & uVar4) << (bVar17 & 0x1f)) + iVar3),
             uVar7 != uVar6)) {
            uVar8 = puVar26[5];
            iVar22 = 0x100 - local_48;
            puVar26[5] = (((uVar8 >> 0x10) +
                           ((int)((uVar7 >> 0x10) * iVar22 + local_44 * local_48) >> 8 & 0xffffU) >>
                          1) << 8 |
                         (uVar8 >> 8 & 0xff) +
                         ((int)(uVar25 * local_48 + (uVar7 >> 8 & 0xff) * iVar22) >> 8 & 0xffffU) >>
                         1) << 8 | (uVar8 & 0xff) +
                                   ((int)(uVar24 * local_48 + (uVar7 & 0xff) * iVar22) >> 8 &
                                   0xffffU) >> 1;
            puVar27[5] = uVar9;
          }
          local_7c = local_7c + iVar13;
          iVar20 = iVar20 + iVar19;
          iVar21 = iVar21 + iVar16;
          uVar9 = (ushort)((uint)local_7c >> 0x10);
          if ((uVar9 < puVar27[6]) &&
             (uVar7 = *(uint *)((iVar20 >> 0x12 & iVar23 << 2 |
                                (iVar21 >> 0x14 & uVar4) << (bVar17 & 0x1f)) + iVar3),
             uVar7 != uVar6)) {
            uVar8 = puVar26[6];
            iVar22 = 0x100 - local_48;
            puVar26[6] = (((uVar8 >> 0x10) +
                           ((int)((uVar7 >> 0x10) * iVar22 + local_44 * local_48) >> 8 & 0xffffU) >>
                          1) << 8 |
                         (uVar8 >> 8 & 0xff) +
                         ((int)(uVar25 * local_48 + (uVar7 >> 8 & 0xff) * iVar22) >> 8 & 0xffffU) >>
                         1) << 8 | (uVar8 & 0xff) +
                                   ((int)(uVar24 * local_48 + (uVar7 & 0xff) * iVar22) >> 8 &
                                   0xffffU) >> 1;
            puVar27[6] = uVar9;
          }
          local_7c = local_7c + iVar13;
          uVar9 = (ushort)((uint)local_7c >> 0x10);
          if ((uVar9 < puVar27[7]) &&
             (uVar7 = *(uint *)((iVar20 + iVar19 >> 0x12 & iVar23 << 2 |
                                (iVar21 + iVar16 >> 0x14 & uVar4) << (bVar17 & 0x1f)) + iVar3),
             uVar7 != uVar6)) {
            uVar8 = puVar26[7];
            iVar16 = 0x100 - local_48;
            puVar26[7] = (((uVar8 >> 0x10) +
                           ((int)((uVar7 >> 0x10) * iVar16 + local_44 * local_48) >> 8 & 0xffffU) >>
                          1) << 8 |
                         (uVar8 >> 8 & 0xff) +
                         ((int)(uVar25 * local_48 + (uVar7 >> 8 & 0xff) * iVar16) >> 8 & 0xffffU) >>
                         1) << 8 | (uVar8 & 0xff) +
                                   ((int)(uVar24 * local_48 + (uVar7 & 0xff) * iVar16) >> 8 &
                                   0xffffU) >> 1;
            puVar27[7] = uVar9;
          }
          local_7c = local_7c + iVar13;
          puVar26 = puVar26 + 8;
          puVar27 = puVar27 + 8;
          local_78 = iVar14;
          local_74 = iVar15;
        }
        uVar18 = uVar18 & 7;
        if (uVar18 != 0) {
          iVar12 = (int)(local_30 + (iVar12 >> 3) * uVar18) >> 9;
          iVar14 = (((int)((iVar10 >> 3) * uVar18 + local_2c) / iVar12) * 0x40000 - local_78) /
                   (int)uVar18;
          iVar11 = (((int)((iVar11 >> 3) * uVar18 + local_38) / iVar12) * 0x40000 - local_74) /
                   (int)uVar18;
          switch(uVar18) {
          case 7:
            if ((uVar9 < *puVar27) &&
               (uVar18 = *(uint *)((local_78 >> 0x12 & iVar23 * 4 |
                                   (local_74 >> 0x14 & uVar4) << (bVar17 & 0x1f)) + iVar3),
               uVar18 != uVar6)) {
              uVar7 = *puVar26;
              iVar10 = 0x100 - local_48;
              *puVar26 = (((uVar7 >> 0x10) +
                           ((int)((uVar18 >> 0x10) * iVar10 + local_44 * local_48) >> 8 & 0xffffU)
                          >> 1) << 8 |
                         (uVar7 >> 8 & 0xff) +
                         ((int)(uVar25 * local_48 + (uVar18 >> 8 & 0xff) * iVar10) >> 8 & 0xffffU)
                         >> 1) << 8 |
                         (uVar7 & 0xff) +
                         ((int)(uVar24 * local_48 + (uVar18 & 0xff) * iVar10) >> 8 & 0xffffU) >> 1;
              *puVar27 = uVar9;
            }
            local_7c = local_7c + iVar13;
            puVar27 = puVar27 + 1;
            local_78 = iVar14 + local_78;
            local_74 = iVar11 + local_74;
            puVar26 = puVar26 + 1;
          case 6:
            uVar9 = (ushort)((uint)local_7c >> 0x10);
            if ((uVar9 < *puVar27) &&
               (uVar18 = *(uint *)((local_78 >> 0x12 & iVar23 * 4 |
                                   (local_74 >> 0x14 & uVar4) << (bVar17 & 0x1f)) + iVar3),
               uVar18 != uVar6)) {
              uVar7 = *puVar26;
              iVar10 = 0x100 - local_48;
              *puVar26 = (((uVar7 >> 0x10) +
                           ((int)((uVar18 >> 0x10) * iVar10 + local_44 * local_48) >> 8 & 0xffffU)
                          >> 1) << 8 |
                         (uVar7 >> 8 & 0xff) +
                         ((int)(uVar25 * local_48 + (uVar18 >> 8 & 0xff) * iVar10) >> 8 & 0xffffU)
                         >> 1) << 8 |
                         (uVar7 & 0xff) +
                         ((int)(uVar24 * local_48 + (uVar18 & 0xff) * iVar10) >> 8 & 0xffffU) >> 1;
              *puVar27 = uVar9;
            }
            local_7c = local_7c + iVar13;
            puVar27 = puVar27 + 1;
            local_78 = local_78 + iVar14;
            local_74 = local_74 + iVar11;
            puVar26 = puVar26 + 1;
          case 5:
            uVar9 = (ushort)((uint)local_7c >> 0x10);
            if ((uVar9 < *puVar27) &&
               (uVar18 = *(uint *)((local_78 >> 0x12 & iVar23 * 4 |
                                   (local_74 >> 0x14 & uVar4) << (bVar17 & 0x1f)) + iVar3),
               uVar18 != uVar6)) {
              uVar7 = *puVar26;
              iVar10 = 0x100 - local_48;
              *puVar26 = (((uVar7 >> 0x10) +
                           ((int)((uVar18 >> 0x10) * iVar10 + local_44 * local_48) >> 8 & 0xffffU)
                          >> 1) << 8 |
                         (uVar7 >> 8 & 0xff) +
                         ((int)(uVar25 * local_48 + (uVar18 >> 8 & 0xff) * iVar10) >> 8 & 0xffffU)
                         >> 1) << 8 |
                         (uVar7 & 0xff) +
                         ((int)(uVar24 * local_48 + (uVar18 & 0xff) * iVar10) >> 8 & 0xffffU) >> 1;
              *puVar27 = uVar9;
            }
            local_7c = local_7c + iVar13;
            puVar27 = puVar27 + 1;
            local_78 = local_78 + iVar14;
            local_74 = local_74 + iVar11;
            puVar26 = puVar26 + 1;
          case 4:
            uVar9 = (ushort)((uint)local_7c >> 0x10);
            if ((uVar9 < *puVar27) &&
               (uVar18 = *(uint *)((local_78 >> 0x12 & iVar23 * 4 |
                                   (local_74 >> 0x14 & uVar4) << (bVar17 & 0x1f)) + iVar3),
               uVar18 != uVar6)) {
              uVar7 = *puVar26;
              iVar10 = 0x100 - local_48;
              *puVar26 = (((uVar7 >> 0x10) +
                           ((int)((uVar18 >> 0x10) * iVar10 + local_44 * local_48) >> 8 & 0xffffU)
                          >> 1) << 8 |
                         (uVar7 >> 8 & 0xff) +
                         ((int)(uVar25 * local_48 + (uVar18 >> 8 & 0xff) * iVar10) >> 8 & 0xffffU)
                         >> 1) << 8 |
                         (uVar7 & 0xff) +
                         ((int)(uVar24 * local_48 + (uVar18 & 0xff) * iVar10) >> 8 & 0xffffU) >> 1;
              *puVar27 = uVar9;
            }
            local_7c = local_7c + iVar13;
            puVar27 = puVar27 + 1;
            local_78 = local_78 + iVar14;
            local_74 = local_74 + iVar11;
            puVar26 = puVar26 + 1;
          case 3:
            uVar9 = (ushort)((uint)local_7c >> 0x10);
            if ((uVar9 < *puVar27) &&
               (uVar18 = *(uint *)((local_78 >> 0x12 & iVar23 * 4 |
                                   (local_74 >> 0x14 & uVar4) << (bVar17 & 0x1f)) + iVar3),
               uVar18 != uVar6)) {
              uVar7 = *puVar26;
              iVar10 = 0x100 - local_48;
              *puVar26 = (((uVar7 >> 0x10) +
                           ((int)((uVar18 >> 0x10) * iVar10 + local_44 * local_48) >> 8 & 0xffffU)
                          >> 1) << 8 |
                         (uVar7 >> 8 & 0xff) +
                         ((int)(uVar25 * local_48 + (uVar18 >> 8 & 0xff) * iVar10) >> 8 & 0xffffU)
                         >> 1) << 8 |
                         (uVar7 & 0xff) +
                         ((int)(uVar24 * local_48 + (uVar18 & 0xff) * iVar10) >> 8 & 0xffffU) >> 1;
              *puVar27 = uVar9;
            }
            local_7c = local_7c + iVar13;
            puVar27 = puVar27 + 1;
            local_78 = local_78 + iVar14;
            local_74 = local_74 + iVar11;
            puVar26 = puVar26 + 1;
          case 2:
            uVar9 = (ushort)((uint)local_7c >> 0x10);
            if ((uVar9 < *puVar27) &&
               (uVar18 = *(uint *)((local_78 >> 0x12 & iVar23 * 4 |
                                   (local_74 >> 0x14 & uVar4) << (bVar17 & 0x1f)) + iVar3),
               uVar18 != uVar6)) {
              uVar7 = *puVar26;
              iVar10 = 0x100 - local_48;
              *puVar26 = (((uVar7 >> 0x10) +
                           ((int)((uVar18 >> 0x10) * iVar10 + local_44 * local_48) >> 8 & 0xffffU)
                          >> 1) << 8 |
                         (uVar7 >> 8 & 0xff) +
                         ((int)(uVar25 * local_48 + (uVar18 >> 8 & 0xff) * iVar10) >> 8 & 0xffffU)
                         >> 1) << 8 |
                         (uVar7 & 0xff) +
                         ((int)(uVar24 * local_48 + (uVar18 & 0xff) * iVar10) >> 8 & 0xffffU) >> 1;
              *puVar27 = uVar9;
            }
            local_7c = local_7c + iVar13;
            puVar27 = puVar27 + 1;
            local_78 = local_78 + iVar14;
            local_74 = local_74 + iVar11;
            puVar26 = puVar26 + 1;
          case 1:
            uVar9 = (ushort)((uint)local_7c >> 0x10);
            if ((uVar9 < *puVar27) &&
               (uVar4 = *(uint *)((local_78 >> 0x12 & iVar23 * 4 |
                                  (local_74 >> 0x14 & uVar4) << (bVar17 & 0x1f)) + iVar3),
               uVar4 != uVar6)) {
              uVar18 = *puVar26;
              iVar23 = 0x100 - local_48;
              *puVar26 = (((uVar18 >> 0x10) +
                           ((int)((uVar4 >> 0x10) * iVar23 + local_44 * local_48) >> 8 & 0xffffU) >>
                          1) << 8 |
                         (uVar18 >> 8 & 0xff) +
                         ((int)(uVar25 * local_48 + (uVar4 >> 8 & 0xff) * iVar23) >> 8 & 0xffffU) >>
                         1) << 8 | (uVar18 & 0xff) +
                                   ((int)(uVar24 * local_48 + (uVar4 & 0xff) * iVar23) >> 8 &
                                   0xffffU) >> 1;
              *puVar27 = uVar9;
            }
          }
        }
      }
    }
  }
  return;
}


