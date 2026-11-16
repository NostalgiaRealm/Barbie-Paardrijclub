
/* ==== FUN_00759460 @ 00759460 ==== 
 * signature: undefined __thiscall FUN_00759460(void * this, int param_1, int param_2)
 * body: 00759460-0075b209
 */

void __thiscall FUN_00759460(void *this,int param_1,int param_2)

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
  uint uVar23;
  int iVar24;
  uint uVar25;
  uint *puVar26;
  ushort *puVar27;
  longlong lVar28;
  int local_94;
  int local_8c;
  int local_88;
  uint local_74;
  uint local_70;
  uint local_68;
  uint local_60;
  uint local_58;
  int local_3c;
  int local_34;
  int local_30;
  
  iVar24 = *(int *)((int)this + 0x20);
  iVar3 = *(int *)((int)this + 0x1c);
  uVar4 = *(uint *)((int)this + 0x24);
  uVar5 = *(undefined4 *)((int)this + 0x28);
  lVar28 = __ftol();
  iVar14 = (int)lVar28;
  lVar28 = __ftol();
  uVar18 = (int)lVar28 - iVar14;
  if (uVar18 != 0) {
    uVar6 = *(uint *)((int)this + 0x18);
    local_70 = (uint)*(ushort *)((int)this + 0x30);
    local_58 = (uint)*(ushort *)((int)this + 0x34);
    local_74 = (uint)*(ushort *)((int)this + 0x2e);
    local_68 = (uint)*(ushort *)((int)this + 0x32);
    puVar26 = (uint *)(*(int *)this + iVar14 * 4);
    local_60 = (uint)*(ushort *)((int)this + 0x38);
    uVar23 = (uint)*(ushort *)((int)this + 0x2c);
    local_34 = *(int *)(param_1 + 0x18);
    uVar25 = (uint)*(ushort *)((int)this + 0x36);
    local_3c = *(int *)(param_1 + 0x1c);
    local_30 = *(int *)(param_1 + 0x20);
    iVar10 = (*(int *)(param_2 + 0x18) - local_34) / (int)uVar18;
    iVar11 = (*(int *)(param_2 + 0x1c) - local_3c) / (int)uVar18;
    iVar12 = (*(int *)(param_2 + 0x20) - local_30) / (int)uVar18;
    local_94 = *(int *)(param_1 + 0x24);
    iVar13 = (*(int *)(param_2 + 0x24) - local_94) / (int)uVar18;
    puVar27 = (ushort *)(*(int *)((int)this + 0x10) + iVar14 * 2);
    puVar1 = puVar27 + uVar18;
    if (puVar27 != puVar1) {
      do {
        if ((ushort)((uint)local_94 >> 0x10) < *puVar27) break;
        local_94 = local_94 + iVar13;
        local_34 = local_34 + iVar10;
        local_3c = local_3c + iVar11;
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
        local_88 = local_34 / (local_30 >> 9) << 0x12;
        local_8c = local_3c / (local_30 >> 9) << 0x12;
        while( true ) {
          uVar9 = (ushort)((uint)local_94 >> 0x10);
          if (puVar26 == puVar2) break;
          local_34 = local_34 + iVar10;
          local_3c = local_3c + iVar11;
          local_30 = local_30 + iVar12;
          iVar14 = (local_34 / (local_30 >> 9)) * 0x40000;
          iVar19 = iVar14 - local_88 >> 3;
          iVar15 = (local_3c / (local_30 >> 9)) * 0x40000;
          iVar16 = iVar15 - local_8c >> 3;
          if ((uVar9 < *puVar27) &&
             (uVar7 = *(uint *)((iVar24 << 2 & local_88 >> 0x12 |
                                (local_8c >> 0x14 & uVar4) << (bVar17 & 0x1f)) + iVar3),
             uVar7 != uVar6)) {
            uVar8 = *puVar26;
            iVar20 = 0x100 - local_68;
            *puVar26 = (((uVar8 >> 0x10) +
                         ((int)(((int)((uVar7 >> 0x10) * uVar23) >> 8 & 0xffffU) * iVar20 +
                               local_58 * local_68) >> 8 & 0xffffU) >> 1) << 8 |
                       (uVar8 >> 8 & 0xff) +
                       ((int)(((int)((uVar7 >> 8 & 0xff) * local_74) >> 8) * iVar20 +
                             uVar25 * local_68) >> 8 & 0xffffU) >> 1) << 8 |
                       (uVar8 & 0xff) +
                       ((int)(((int)((uVar7 & 0xff) * local_70) >> 8) * iVar20 + local_60 * local_68
                             ) >> 8 & 0xffffU) >> 1;
            *puVar27 = uVar9;
          }
          uVar9 = (ushort)((uint)(local_94 + iVar13) >> 0x10);
          if ((uVar9 < puVar27[1]) &&
             (uVar7 = *(uint *)((iVar24 << 2 & local_88 + iVar19 >> 0x12 |
                                (local_8c + iVar16 >> 0x14 & uVar4) << (bVar17 & 0x1f)) + iVar3),
             uVar7 != uVar6)) {
            uVar8 = puVar26[1];
            iVar20 = 0x100 - local_68;
            puVar26[1] = (((uVar8 >> 0x10) +
                           ((int)(((int)((uVar7 >> 0x10) * uVar23) >> 8 & 0xffffU) * iVar20 +
                                 local_58 * local_68) >> 8 & 0xffffU) >> 1) << 8 |
                         (uVar8 >> 8 & 0xff) +
                         ((int)(((int)((uVar7 >> 8 & 0xff) * local_74) >> 8) * iVar20 +
                               uVar25 * local_68) >> 8 & 0xffffU) >> 1) << 8 |
                         (uVar8 & 0xff) +
                         ((int)(((int)((uVar7 & 0xff) * local_70) >> 8) * iVar20 +
                               local_60 * local_68) >> 8 & 0xffffU) >> 1;
            puVar27[1] = uVar9;
          }
          local_94 = local_94 + iVar13 + iVar13;
          iVar20 = local_88 + iVar19 + iVar19;
          iVar21 = local_8c + iVar16 + iVar16;
          uVar9 = (ushort)((uint)local_94 >> 0x10);
          if ((uVar9 < puVar27[2]) &&
             (uVar7 = *(uint *)((iVar24 << 2 & iVar20 >> 0x12 |
                                (iVar21 >> 0x14 & uVar4) << (bVar17 & 0x1f)) + iVar3),
             uVar7 != uVar6)) {
            uVar8 = puVar26[2];
            iVar22 = 0x100 - local_68;
            puVar26[2] = (((uVar8 >> 0x10) +
                           ((int)(((int)((uVar7 >> 0x10) * uVar23) >> 8 & 0xffffU) * iVar22 +
                                 local_58 * local_68) >> 8 & 0xffffU) >> 1) << 8 |
                         (uVar8 >> 8 & 0xff) +
                         ((int)(((int)((uVar7 >> 8 & 0xff) * local_74) >> 8) * iVar22 +
                               uVar25 * local_68) >> 8 & 0xffffU) >> 1) << 8 |
                         (uVar8 & 0xff) +
                         ((int)(((int)((uVar7 & 0xff) * local_70) >> 8) * iVar22 +
                               local_60 * local_68) >> 8 & 0xffffU) >> 1;
            puVar27[2] = uVar9;
          }
          local_94 = local_94 + iVar13;
          iVar20 = iVar20 + iVar19;
          iVar21 = iVar21 + iVar16;
          uVar9 = (ushort)((uint)local_94 >> 0x10);
          if ((uVar9 < puVar27[3]) &&
             (uVar7 = *(uint *)((iVar24 << 2 & iVar20 >> 0x12 |
                                (iVar21 >> 0x14 & uVar4) << (bVar17 & 0x1f)) + iVar3),
             uVar7 != uVar6)) {
            uVar8 = puVar26[3];
            iVar22 = 0x100 - local_68;
            puVar26[3] = (((uVar8 >> 0x10) +
                           ((int)(((int)((uVar7 >> 0x10) * uVar23) >> 8 & 0xffffU) * iVar22 +
                                 local_58 * local_68) >> 8 & 0xffffU) >> 1) << 8 |
                         (uVar8 >> 8 & 0xff) +
                         ((int)(((int)((uVar7 >> 8 & 0xff) * local_74) >> 8) * iVar22 +
                               uVar25 * local_68) >> 8 & 0xffffU) >> 1) << 8 |
                         (uVar8 & 0xff) +
                         ((int)(((int)((uVar7 & 0xff) * local_70) >> 8) * iVar22 +
                               local_60 * local_68) >> 8 & 0xffffU) >> 1;
            puVar27[3] = uVar9;
          }
          local_94 = local_94 + iVar13;
          iVar20 = iVar20 + iVar19;
          iVar21 = iVar21 + iVar16;
          uVar9 = (ushort)((uint)local_94 >> 0x10);
          if ((uVar9 < puVar27[4]) &&
             (uVar7 = *(uint *)((iVar24 << 2 & iVar20 >> 0x12 |
                                (iVar21 >> 0x14 & uVar4) << (bVar17 & 0x1f)) + iVar3),
             uVar7 != uVar6)) {
            uVar8 = puVar26[4];
            iVar22 = 0x100 - local_68;
            puVar26[4] = (((uVar8 >> 0x10) +
                           ((int)(((int)((uVar7 >> 0x10) * uVar23) >> 8 & 0xffffU) * iVar22 +
                                 local_58 * local_68) >> 8 & 0xffffU) >> 1) << 8 |
                         (uVar8 >> 8 & 0xff) +
                         ((int)(((int)((uVar7 >> 8 & 0xff) * local_74) >> 8) * iVar22 +
                               uVar25 * local_68) >> 8 & 0xffffU) >> 1) << 8 |
                         (uVar8 & 0xff) +
                         ((int)(((int)((uVar7 & 0xff) * local_70) >> 8) * iVar22 +
                               local_60 * local_68) >> 8 & 0xffffU) >> 1;
            puVar27[4] = uVar9;
          }
          local_94 = local_94 + iVar13;
          iVar20 = iVar20 + iVar19;
          iVar21 = iVar21 + iVar16;
          uVar9 = (ushort)((uint)local_94 >> 0x10);
          if ((uVar9 < puVar27[5]) &&
             (uVar7 = *(uint *)((iVar24 << 2 & iVar20 >> 0x12 |
                                (iVar21 >> 0x14 & uVar4) << (bVar17 & 0x1f)) + iVar3),
             uVar7 != uVar6)) {
            uVar8 = puVar26[5];
            iVar22 = 0x100 - local_68;
            puVar26[5] = (((uVar8 >> 0x10) +
                           ((int)(((int)((uVar7 >> 0x10) * uVar23) >> 8 & 0xffffU) * iVar22 +
                                 local_58 * local_68) >> 8 & 0xffffU) >> 1) << 8 |
                         (uVar8 >> 8 & 0xff) +
                         ((int)(((int)((uVar7 >> 8 & 0xff) * local_74) >> 8) * iVar22 +
                               uVar25 * local_68) >> 8 & 0xffffU) >> 1) << 8 |
                         (uVar8 & 0xff) +
                         ((int)(((int)((uVar7 & 0xff) * local_70) >> 8) * iVar22 +
                               local_60 * local_68) >> 8 & 0xffffU) >> 1;
            puVar27[5] = uVar9;
          }
          local_94 = local_94 + iVar13;
          iVar20 = iVar20 + iVar19;
          iVar21 = iVar21 + iVar16;
          uVar9 = (ushort)((uint)local_94 >> 0x10);
          if ((uVar9 < puVar27[6]) &&
             (uVar7 = *(uint *)((iVar24 << 2 & iVar20 >> 0x12 |
                                (iVar21 >> 0x14 & uVar4) << (bVar17 & 0x1f)) + iVar3),
             uVar7 != uVar6)) {
            uVar8 = puVar26[6];
            iVar22 = 0x100 - local_68;
            puVar26[6] = (((uVar8 >> 0x10) +
                           ((int)(((int)((uVar7 >> 0x10) * uVar23) >> 8 & 0xffffU) * iVar22 +
                                 local_58 * local_68) >> 8 & 0xffffU) >> 1) << 8 |
                         (uVar8 >> 8 & 0xff) +
                         ((int)(((int)((uVar7 >> 8 & 0xff) * local_74) >> 8) * iVar22 +
                               uVar25 * local_68) >> 8 & 0xffffU) >> 1) << 8 |
                         (uVar8 & 0xff) +
                         ((int)(((int)((uVar7 & 0xff) * local_70) >> 8) * iVar22 +
                               local_60 * local_68) >> 8 & 0xffffU) >> 1;
            puVar27[6] = uVar9;
          }
          local_94 = local_94 + iVar13;
          uVar9 = (ushort)((uint)local_94 >> 0x10);
          if ((uVar9 < puVar27[7]) &&
             (uVar7 = *(uint *)((iVar24 << 2 & iVar20 + iVar19 >> 0x12 |
                                (iVar21 + iVar16 >> 0x14 & uVar4) << (bVar17 & 0x1f)) + iVar3),
             uVar7 != uVar6)) {
            iVar16 = 0x100 - local_68;
            uVar8 = puVar26[7];
            puVar26[7] = (((uVar8 >> 0x10) +
                           ((int)(((int)((uVar7 >> 0x10) * uVar23) >> 8 & 0xffffU) * iVar16 +
                                 local_58 * local_68) >> 8 & 0xffffU) >> 1) << 8 |
                         (uVar8 >> 8 & 0xff) +
                         ((int)(((int)((uVar7 >> 8 & 0xff) * local_74) >> 8) * iVar16 +
                               uVar25 * local_68) >> 8 & 0xffffU) >> 1) << 8 |
                         (uVar8 & 0xff) +
                         ((int)(((int)((uVar7 & 0xff) * local_70) >> 8) * iVar16 +
                               local_60 * local_68) >> 8 & 0xffffU) >> 1;
            puVar27[7] = uVar9;
          }
          local_94 = local_94 + iVar13;
          puVar26 = puVar26 + 8;
          puVar27 = puVar27 + 8;
          local_88 = iVar14;
          local_8c = iVar15;
        }
        uVar18 = uVar18 & 7;
        if (uVar18 != 0) {
          iVar12 = (int)(local_30 + (iVar12 >> 3) * uVar18) >> 9;
          iVar14 = (((int)((iVar10 >> 3) * uVar18 + local_34) / iVar12) * 0x40000 - local_88) /
                   (int)uVar18;
          iVar11 = (((int)((iVar11 >> 3) * uVar18 + local_3c) / iVar12) * 0x40000 - local_8c) /
                   (int)uVar18;
          switch(uVar18) {
          case 7:
            if ((uVar9 < *puVar27) &&
               (uVar18 = *(uint *)((iVar24 * 4 & local_88 >> 0x12 |
                                   (local_8c >> 0x14 & uVar4) << (bVar17 & 0x1f)) + iVar3),
               uVar18 != uVar6)) {
              uVar7 = *puVar26;
              iVar10 = 0x100 - local_68;
              *puVar26 = (((uVar7 >> 0x10) +
                           ((int)(((int)((uVar18 >> 0x10) * uVar23) >> 8 & 0xffffU) * iVar10 +
                                 local_58 * local_68) >> 8 & 0xffffU) >> 1) << 8 |
                         (uVar7 >> 8 & 0xff) +
                         ((int)(((int)((uVar18 >> 8 & 0xff) * local_74) >> 8) * iVar10 +
                               uVar25 * local_68) >> 8 & 0xffffU) >> 1) << 8 |
                         (uVar7 & 0xff) +
                         ((int)(((int)((uVar18 & 0xff) * local_70) >> 8) * iVar10 +
                               local_60 * local_68) >> 8 & 0xffffU) >> 1;
              *puVar27 = uVar9;
            }
            local_94 = local_94 + iVar13;
            puVar27 = puVar27 + 1;
            local_88 = iVar14 + local_88;
            local_8c = iVar11 + local_8c;
            puVar26 = puVar26 + 1;
          case 6:
            uVar9 = (ushort)((uint)local_94 >> 0x10);
            if ((uVar9 < *puVar27) &&
               (uVar18 = *(uint *)((iVar24 * 4 & local_88 >> 0x12 |
                                   (local_8c >> 0x14 & uVar4) << (bVar17 & 0x1f)) + iVar3),
               uVar18 != uVar6)) {
              uVar7 = *puVar26;
              iVar10 = 0x100 - local_68;
              *puVar26 = (((uVar7 >> 0x10) +
                           ((int)(((int)((uVar18 >> 0x10) * uVar23) >> 8 & 0xffffU) * iVar10 +
                                 local_58 * local_68) >> 8 & 0xffffU) >> 1) << 8 |
                         (uVar7 >> 8 & 0xff) +
                         ((int)(((int)((uVar18 >> 8 & 0xff) * local_74) >> 8) * iVar10 +
                               uVar25 * local_68) >> 8 & 0xffffU) >> 1) << 8 |
                         (uVar7 & 0xff) +
                         ((int)(((int)((uVar18 & 0xff) * local_70) >> 8) * iVar10 +
                               local_60 * local_68) >> 8 & 0xffffU) >> 1;
              *puVar27 = uVar9;
            }
            local_94 = local_94 + iVar13;
            puVar27 = puVar27 + 1;
            local_88 = local_88 + iVar14;
            local_8c = local_8c + iVar11;
            puVar26 = puVar26 + 1;
          case 5:
            uVar9 = (ushort)((uint)local_94 >> 0x10);
            if ((uVar9 < *puVar27) &&
               (uVar18 = *(uint *)((iVar24 * 4 & local_88 >> 0x12 |
                                   (local_8c >> 0x14 & uVar4) << (bVar17 & 0x1f)) + iVar3),
               uVar18 != uVar6)) {
              uVar7 = *puVar26;
              iVar10 = 0x100 - local_68;
              *puVar26 = (((uVar7 >> 0x10) +
                           ((int)(((int)((uVar18 >> 0x10) * uVar23) >> 8 & 0xffffU) * iVar10 +
                                 local_58 * local_68) >> 8 & 0xffffU) >> 1) << 8 |
                         (uVar7 >> 8 & 0xff) +
                         ((int)(((int)((uVar18 >> 8 & 0xff) * local_74) >> 8) * iVar10 +
                               uVar25 * local_68) >> 8 & 0xffffU) >> 1) << 8 |
                         (uVar7 & 0xff) +
                         ((int)(((int)((uVar18 & 0xff) * local_70) >> 8) * iVar10 +
                               local_60 * local_68) >> 8 & 0xffffU) >> 1;
              *puVar27 = uVar9;
            }
            local_94 = local_94 + iVar13;
            puVar27 = puVar27 + 1;
            local_88 = local_88 + iVar14;
            local_8c = local_8c + iVar11;
            puVar26 = puVar26 + 1;
          case 4:
            uVar9 = (ushort)((uint)local_94 >> 0x10);
            if ((uVar9 < *puVar27) &&
               (uVar18 = *(uint *)((iVar24 * 4 & local_88 >> 0x12 |
                                   (local_8c >> 0x14 & uVar4) << (bVar17 & 0x1f)) + iVar3),
               uVar18 != uVar6)) {
              uVar7 = *puVar26;
              iVar10 = 0x100 - local_68;
              *puVar26 = (((uVar7 >> 0x10) +
                           ((int)(((int)((uVar18 >> 0x10) * uVar23) >> 8 & 0xffffU) * iVar10 +
                                 local_58 * local_68) >> 8 & 0xffffU) >> 1) << 8 |
                         (uVar7 >> 8 & 0xff) +
                         ((int)(((int)((uVar18 >> 8 & 0xff) * local_74) >> 8) * iVar10 +
                               uVar25 * local_68) >> 8 & 0xffffU) >> 1) << 8 |
                         (uVar7 & 0xff) +
                         ((int)(((int)((uVar18 & 0xff) * local_70) >> 8) * iVar10 +
                               local_60 * local_68) >> 8 & 0xffffU) >> 1;
              *puVar27 = uVar9;
            }
            local_94 = local_94 + iVar13;
            puVar27 = puVar27 + 1;
            local_88 = local_88 + iVar14;
            local_8c = local_8c + iVar11;
            puVar26 = puVar26 + 1;
          case 3:
            uVar9 = (ushort)((uint)local_94 >> 0x10);
            if ((uVar9 < *puVar27) &&
               (uVar18 = *(uint *)((iVar24 * 4 & local_88 >> 0x12 |
                                   (local_8c >> 0x14 & uVar4) << (bVar17 & 0x1f)) + iVar3),
               uVar18 != uVar6)) {
              uVar7 = *puVar26;
              iVar10 = 0x100 - local_68;
              *puVar26 = (((uVar7 >> 0x10) +
                           ((int)(((int)((uVar18 >> 0x10) * uVar23) >> 8 & 0xffffU) * iVar10 +
                                 local_58 * local_68) >> 8 & 0xffffU) >> 1) << 8 |
                         (uVar7 >> 8 & 0xff) +
                         ((int)(((int)((uVar18 >> 8 & 0xff) * local_74) >> 8) * iVar10 +
                               uVar25 * local_68) >> 8 & 0xffffU) >> 1) << 8 |
                         (uVar7 & 0xff) +
                         ((int)(((int)((uVar18 & 0xff) * local_70) >> 8) * iVar10 +
                               local_60 * local_68) >> 8 & 0xffffU) >> 1;
              *puVar27 = uVar9;
            }
            local_94 = local_94 + iVar13;
            puVar27 = puVar27 + 1;
            local_88 = local_88 + iVar14;
            local_8c = local_8c + iVar11;
            puVar26 = puVar26 + 1;
          case 2:
            uVar9 = (ushort)((uint)local_94 >> 0x10);
            if ((uVar9 < *puVar27) &&
               (uVar18 = *(uint *)((iVar24 * 4 & local_88 >> 0x12 |
                                   (local_8c >> 0x14 & uVar4) << (bVar17 & 0x1f)) + iVar3),
               uVar18 != uVar6)) {
              uVar7 = *puVar26;
              iVar10 = 0x100 - local_68;
              *puVar26 = (((uVar7 >> 0x10) +
                           ((int)(((int)((uVar18 >> 0x10) * uVar23) >> 8 & 0xffffU) * iVar10 +
                                 local_58 * local_68) >> 8 & 0xffffU) >> 1) << 8 |
                         (uVar7 >> 8 & 0xff) +
                         ((int)(((int)((uVar18 >> 8 & 0xff) * local_74) >> 8) * iVar10 +
                               uVar25 * local_68) >> 8 & 0xffffU) >> 1) << 8 |
                         (uVar7 & 0xff) +
                         ((int)(((int)((uVar18 & 0xff) * local_70) >> 8) * iVar10 +
                               local_60 * local_68) >> 8 & 0xffffU) >> 1;
              *puVar27 = uVar9;
            }
            local_94 = local_94 + iVar13;
            puVar27 = puVar27 + 1;
            local_88 = local_88 + iVar14;
            local_8c = local_8c + iVar11;
            puVar26 = puVar26 + 1;
          case 1:
            uVar9 = (ushort)((uint)local_94 >> 0x10);
            if ((uVar9 < *puVar27) &&
               (uVar4 = *(uint *)((iVar24 * 4 & local_88 >> 0x12 |
                                  (local_8c >> 0x14 & uVar4) << (bVar17 & 0x1f)) + iVar3),
               uVar4 != uVar6)) {
              uVar18 = *puVar26;
              iVar24 = 0x100 - local_68;
              *puVar26 = (((uVar18 >> 0x10) +
                           ((int)(CONCAT22((short)((uint)iVar24 >> 0x10),
                                           (short)((uVar4 >> 0x10) * uVar23 >> 8) * (short)iVar24) +
                                 local_58 * local_68) >> 8 & 0xffffU) >> 1) << 8 |
                         (uVar18 >> 8 & 0xff) +
                         ((int)(((int)((uVar4 >> 8 & 0xff) * local_74) >> 8) * iVar24 +
                               uVar25 * local_68) >> 8 & 0xffffU) >> 1) << 8 |
                         (uVar18 & 0xff) +
                         ((int)(((int)((uVar4 & 0xff) * local_70) >> 8) * iVar24 +
                               local_60 * local_68) >> 8 & 0xffffU) >> 1;
              *puVar27 = uVar9;
            }
          }
        }
      }
    }
  }
  return;
}


