
/* ==== FUN_005d5860 @ 005d5860 ==== 
 * signature: undefined __thiscall FUN_005d5860(void * this, int param_1, int param_2)
 * body: 005d5860-005d73eb
 */

void __thiscall FUN_005d5860(void *this,int param_1,int param_2)

{
  ushort *puVar1;
  ushort uVar2;
  ushort uVar3;
  int iVar4;
  undefined4 uVar5;
  ushort uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  byte bVar24;
  int iVar25;
  int iVar26;
  int iVar27;
  int iVar28;
  uint uVar29;
  ushort *puVar30;
  int iVar31;
  longlong lVar32;
  longlong lVar33;
  uint local_8c;
  ushort *local_88;
  int local_84;
  int local_80;
  int local_7c;
  int local_78;
  int local_74;
  int local_70;
  uint local_6c;
  uint local_64;
  int local_24;
  int local_18;
  int local_14;
  
  iVar23 = *(int *)((int)this + 0x1c);
  iVar4 = *(int *)((int)this + 0x20);
  uVar29 = *(uint *)((int)this + 0x24);
  uVar5 = *(undefined4 *)((int)this + 0x28);
  lVar32 = __ftol();
  lVar33 = __ftol();
  uVar7 = (int)lVar33 - (int)lVar32;
  if (uVar7 != 0) {
    local_78 = *(int *)(param_1 + 0x2c);
    iVar27 = *(int *)(param_1 + 0x24);
    uVar2 = *(ushort *)((int)this + 0x18);
    local_84 = *(int *)(param_1 + 0x30);
    local_80 = *(int *)(param_1 + 0x38);
    local_7c = *(int *)(param_1 + 0x34);
    iVar28 = *(int *)(param_1 + 0x28);
    iVar8 = (*(int *)(param_2 + 0x24) - iVar27) / (int)uVar7;
    iVar9 = (*(int *)(param_2 + 0x28) - iVar28) / (int)uVar7;
    iVar10 = (*(int *)(param_2 + 0x2c) - local_78) / (int)uVar7;
    iVar11 = (*(int *)(param_2 + 0x30) - local_84) / (int)uVar7;
    iVar12 = (*(int *)(param_2 + 0x34) - local_7c) / (int)uVar7;
    iVar13 = (*(int *)(param_2 + 0x38) - local_80) / (int)uVar7;
    iVar18 = (int)lVar32 * 2;
    local_88 = (ushort *)(*(int *)this + iVar18);
    local_14 = *(int *)(param_1 + 0x18);
    local_24 = *(int *)(param_1 + 0x1c);
    local_18 = *(int *)(param_1 + 0x20);
    iVar14 = (*(int *)(param_2 + 0x18) - local_14) / (int)uVar7;
    iVar31 = *(int *)(param_1 + 0x54);
    iVar15 = (*(int *)(param_2 + 0x1c) - local_24) / (int)uVar7;
    iVar16 = (*(int *)(param_2 + 0x20) - local_18) / (int)uVar7;
    iVar17 = (*(int *)(param_2 + 0x54) - iVar31) / (int)uVar7;
    puVar30 = (ushort *)(*(int *)((int)this + 0x10) + iVar18);
    puVar1 = puVar30 + uVar7;
    if (puVar30 != puVar1) {
      do {
        if ((ushort)((uint)iVar31 >> 0x10) < *puVar30) break;
        iVar31 = iVar31 + iVar17;
        local_14 = local_14 + iVar14;
        local_24 = local_24 + iVar15;
        local_18 = local_18 + iVar16;
        local_88 = local_88 + 1;
        puVar30 = puVar30 + 1;
        uVar7 = uVar7 - 1;
      } while (puVar30 != puVar1);
      if (puVar30 != puVar1) {
        iVar14 = iVar14 * 8;
        iVar15 = iVar15 * 8;
        iVar16 = iVar16 * 8;
        puVar1 = local_88 + (uVar7 & 0xfffffff8);
        bVar24 = (byte)uVar5;
        local_74 = local_14 / (local_18 >> 9) << 0x12;
        local_70 = local_24 / (local_18 >> 9) << 0x12;
        while( true ) {
          uVar6 = (ushort)((uint)iVar31 >> 0x10);
          if (local_88 == puVar1) break;
          local_14 = local_14 + iVar14;
          local_24 = local_24 + iVar15;
          local_18 = local_18 + iVar16;
          iVar18 = (local_14 / (local_18 >> 9)) * 0x40000;
          iVar25 = iVar18 - local_74 >> 3;
          iVar19 = (local_24 / (local_18 >> 9)) * 0x40000;
          iVar20 = iVar19 - local_70 >> 3;
          if ((uVar6 < *puVar30) &&
             (uVar3 = *(ushort *)
                       ((iVar4 * 2 & local_74 >> 0x13 |
                        (local_70 >> 0x14 & uVar29) << (bVar24 & 0x1f)) + iVar23), uVar3 != uVar2))
          {
            local_6c = (uint)*local_88;
            local_8c = (uint)(byte)(&DAT_00818f58)[(iVar28 >> 0x10) * 0x20 + ((uVar3 & 0x7c0) >> 6)]
            ;
            local_64 = (uint)(byte)(&DAT_00818f58)[(uVar3 & 0x1f) + (local_78 >> 0x10) * 0x20];
            iVar21 = (uint)(byte)(&DAT_00818f58)[(uint)(uVar3 >> 0xb) + (iVar27 >> 0x10) * 0x20] +
                     (local_84 >> 0x10);
            if (0x1f < (ushort)iVar21) {
              iVar21 = 0x1f;
            }
            local_8c = local_8c + (local_7c >> 0x10);
            if (0x1f < (ushort)local_8c) {
              local_8c = 0x1f;
            }
            local_64 = local_64 + (local_80 >> 0x10);
            if (0x1f < (ushort)local_64) {
              local_64 = 0x1f;
            }
            *local_88 = (ushort)((int)(((((iVar21 << 5 | local_8c) & 0x3ff) << 6 | local_64 & 0xffff
                                        ) & 0xfffff7de) + (local_6c & 0xf7de)) >> 1);
            *puVar30 = uVar6;
          }
          uVar6 = (ushort)((uint)(iVar31 + iVar17) >> 0x10);
          if ((uVar6 < puVar30[1]) &&
             (uVar3 = *(ushort *)
                       ((iVar4 * 2 & local_74 + iVar25 >> 0x13 |
                        (local_70 + iVar20 >> 0x14 & uVar29) << (bVar24 & 0x1f)) + iVar23),
             uVar3 != uVar2)) {
            local_64 = (uint)local_88[1];
            local_8c = (uint)(byte)(&DAT_00818f58)
                                   [(iVar28 + iVar9 >> 0x10) * 0x20 + ((uVar3 & 0x7c0) >> 6)];
            local_6c = (uint)(byte)(&DAT_00818f58)
                                   [(uVar3 & 0x1f) + (local_78 + iVar10 >> 0x10) * 0x20];
            iVar21 = (uint)(byte)(&DAT_00818f58)
                                 [(uint)(uVar3 >> 0xb) + (iVar27 + iVar8 >> 0x10) * 0x20] +
                     (local_84 + iVar11 >> 0x10);
            if (0x1f < (ushort)iVar21) {
              iVar21 = 0x1f;
            }
            local_8c = local_8c + (local_7c + iVar12 >> 0x10);
            if (0x1f < (ushort)local_8c) {
              local_8c = 0x1f;
            }
            local_6c = local_6c + (local_80 + iVar13 >> 0x10);
            if (0x1f < (ushort)local_6c) {
              local_6c = 0x1f;
            }
            local_88[1] = (ushort)((int)(((((iVar21 << 5 | local_8c) & 0x3ff) << 6 |
                                          local_6c & 0xffff) & 0xfffff7de) + (local_64 & 0xf7de)) >>
                                  1);
            puVar30[1] = uVar6;
          }
          iVar31 = iVar31 + iVar17 + iVar17;
          iVar27 = iVar27 + iVar8 + iVar8;
          iVar28 = iVar28 + iVar9 + iVar9;
          local_78 = local_78 + iVar10 + iVar10;
          local_84 = local_84 + iVar11 + iVar11;
          local_7c = local_7c + iVar12 + iVar12;
          local_80 = local_80 + iVar13 + iVar13;
          iVar21 = local_74 + iVar25 + iVar25;
          iVar26 = local_70 + iVar20 + iVar20;
          uVar6 = (ushort)((uint)iVar31 >> 0x10);
          if ((uVar6 < puVar30[2]) &&
             (uVar3 = *(ushort *)
                       ((iVar4 * 2 & iVar21 >> 0x13 | (iVar26 >> 0x14 & uVar29) << (bVar24 & 0x1f))
                       + iVar23), uVar3 != uVar2)) {
            local_64 = (uint)local_88[2];
            local_8c = (uint)(byte)(&DAT_00818f58)[(iVar28 >> 0x10) * 0x20 + ((uVar3 & 0x7c0) >> 6)]
            ;
            local_6c = (uint)(byte)(&DAT_00818f58)[(uVar3 & 0x1f) + (local_78 >> 0x10) * 0x20];
            iVar22 = (uint)(byte)(&DAT_00818f58)[(uint)(uVar3 >> 0xb) + (iVar27 >> 0x10) * 0x20] +
                     (local_84 >> 0x10);
            if (0x1f < (ushort)iVar22) {
              iVar22 = 0x1f;
            }
            local_8c = local_8c + (local_7c >> 0x10);
            if (0x1f < (ushort)local_8c) {
              local_8c = 0x1f;
            }
            local_6c = local_6c + (local_80 >> 0x10);
            if (0x1f < (ushort)local_6c) {
              local_6c = 0x1f;
            }
            local_88[2] = (ushort)((int)(((((iVar22 << 5 | local_8c) & 0x3ff) << 6 |
                                          local_6c & 0xffff) & 0xfffff7de) + (local_64 & 0xf7de)) >>
                                  1);
            puVar30[2] = uVar6;
          }
          iVar31 = iVar31 + iVar17;
          iVar27 = iVar27 + iVar8;
          iVar28 = iVar28 + iVar9;
          local_78 = local_78 + iVar10;
          local_84 = local_84 + iVar11;
          local_7c = local_7c + iVar12;
          local_80 = local_80 + iVar13;
          iVar21 = iVar21 + iVar25;
          iVar26 = iVar26 + iVar20;
          uVar6 = (ushort)((uint)iVar31 >> 0x10);
          if ((uVar6 < puVar30[3]) &&
             (uVar3 = *(ushort *)
                       ((iVar4 * 2 & iVar21 >> 0x13 | (iVar26 >> 0x14 & uVar29) << (bVar24 & 0x1f))
                       + iVar23), uVar3 != uVar2)) {
            local_64 = (uint)local_88[3];
            local_8c = (uint)(byte)(&DAT_00818f58)[(iVar28 >> 0x10) * 0x20 + ((uVar3 & 0x7c0) >> 6)]
            ;
            local_6c = (uint)(byte)(&DAT_00818f58)[(uVar3 & 0x1f) + (local_78 >> 0x10) * 0x20];
            iVar22 = (uint)(byte)(&DAT_00818f58)[(uint)(uVar3 >> 0xb) + (iVar27 >> 0x10) * 0x20] +
                     (local_84 >> 0x10);
            if (0x1f < (ushort)iVar22) {
              iVar22 = 0x1f;
            }
            local_8c = local_8c + (local_7c >> 0x10);
            if (0x1f < (ushort)local_8c) {
              local_8c = 0x1f;
            }
            local_6c = local_6c + (local_80 >> 0x10);
            if (0x1f < (ushort)local_6c) {
              local_6c = 0x1f;
            }
            local_88[3] = (ushort)((int)(((((iVar22 << 5 | local_8c) & 0x3ff) << 6 |
                                          local_6c & 0xffff) & 0xfffff7de) + (local_64 & 0xf7de)) >>
                                  1);
            puVar30[3] = uVar6;
          }
          iVar31 = iVar31 + iVar17;
          iVar27 = iVar27 + iVar8;
          iVar28 = iVar28 + iVar9;
          local_78 = local_78 + iVar10;
          local_84 = local_84 + iVar11;
          local_7c = local_7c + iVar12;
          local_80 = local_80 + iVar13;
          iVar21 = iVar21 + iVar25;
          iVar26 = iVar26 + iVar20;
          uVar6 = (ushort)((uint)iVar31 >> 0x10);
          if ((uVar6 < puVar30[4]) &&
             (uVar3 = *(ushort *)
                       ((iVar4 * 2 & iVar21 >> 0x13 | (iVar26 >> 0x14 & uVar29) << (bVar24 & 0x1f))
                       + iVar23), uVar3 != uVar2)) {
            local_64 = (uint)local_88[4];
            local_8c = (uint)(byte)(&DAT_00818f58)[(iVar28 >> 0x10) * 0x20 + ((uVar3 & 0x7c0) >> 6)]
            ;
            local_6c = (uint)(byte)(&DAT_00818f58)[(uVar3 & 0x1f) + (local_78 >> 0x10) * 0x20];
            iVar22 = (uint)(byte)(&DAT_00818f58)[(uint)(uVar3 >> 0xb) + (iVar27 >> 0x10) * 0x20] +
                     (local_84 >> 0x10);
            if (0x1f < (ushort)iVar22) {
              iVar22 = 0x1f;
            }
            local_8c = local_8c + (local_7c >> 0x10);
            if (0x1f < (ushort)local_8c) {
              local_8c = 0x1f;
            }
            local_6c = local_6c + (local_80 >> 0x10);
            if (0x1f < (ushort)local_6c) {
              local_6c = 0x1f;
            }
            local_88[4] = (ushort)((int)(((((iVar22 << 5 | local_8c) & 0x3ff) << 6 |
                                          local_6c & 0xffff) & 0xfffff7de) + (local_64 & 0xf7de)) >>
                                  1);
            puVar30[4] = uVar6;
          }
          iVar31 = iVar31 + iVar17;
          iVar27 = iVar27 + iVar8;
          iVar28 = iVar28 + iVar9;
          local_78 = local_78 + iVar10;
          local_84 = local_84 + iVar11;
          local_7c = local_7c + iVar12;
          local_80 = local_80 + iVar13;
          iVar21 = iVar21 + iVar25;
          iVar26 = iVar26 + iVar20;
          uVar6 = (ushort)((uint)iVar31 >> 0x10);
          if ((uVar6 < puVar30[5]) &&
             (uVar3 = *(ushort *)
                       ((iVar4 * 2 & iVar21 >> 0x13 | (iVar26 >> 0x14 & uVar29) << (bVar24 & 0x1f))
                       + iVar23), uVar3 != uVar2)) {
            local_64 = (uint)local_88[5];
            local_8c = (uint)(byte)(&DAT_00818f58)[(iVar28 >> 0x10) * 0x20 + ((uVar3 & 0x7c0) >> 6)]
            ;
            local_6c = (uint)(byte)(&DAT_00818f58)[(uVar3 & 0x1f) + (local_78 >> 0x10) * 0x20];
            iVar22 = (uint)(byte)(&DAT_00818f58)[(uint)(uVar3 >> 0xb) + (iVar27 >> 0x10) * 0x20] +
                     (local_84 >> 0x10);
            if (0x1f < (ushort)iVar22) {
              iVar22 = 0x1f;
            }
            local_8c = local_8c + (local_7c >> 0x10);
            if (0x1f < (ushort)local_8c) {
              local_8c = 0x1f;
            }
            local_6c = local_6c + (local_80 >> 0x10);
            if (0x1f < (ushort)local_6c) {
              local_6c = 0x1f;
            }
            local_88[5] = (ushort)((int)(((((iVar22 << 5 | local_8c) & 0x3ff) << 6 |
                                          local_6c & 0xffff) & 0xfffff7de) + (local_64 & 0xf7de)) >>
                                  1);
            puVar30[5] = uVar6;
          }
          iVar31 = iVar31 + iVar17;
          iVar27 = iVar27 + iVar8;
          iVar28 = iVar28 + iVar9;
          local_78 = local_78 + iVar10;
          local_84 = local_84 + iVar11;
          local_7c = local_7c + iVar12;
          local_80 = local_80 + iVar13;
          iVar21 = iVar21 + iVar25;
          iVar26 = iVar26 + iVar20;
          uVar6 = (ushort)((uint)iVar31 >> 0x10);
          if ((uVar6 < puVar30[6]) &&
             (uVar3 = *(ushort *)
                       ((iVar4 * 2 & iVar21 >> 0x13 | (iVar26 >> 0x14 & uVar29) << (bVar24 & 0x1f))
                       + iVar23), uVar3 != uVar2)) {
            local_64 = (uint)local_88[6];
            local_8c = (uint)(byte)(&DAT_00818f58)[(iVar28 >> 0x10) * 0x20 + ((uVar3 & 0x7c0) >> 6)]
            ;
            local_6c = (uint)(byte)(&DAT_00818f58)[(uVar3 & 0x1f) + (local_78 >> 0x10) * 0x20];
            iVar22 = (uint)(byte)(&DAT_00818f58)[(uint)(uVar3 >> 0xb) + (iVar27 >> 0x10) * 0x20] +
                     (local_84 >> 0x10);
            if (0x1f < (ushort)iVar22) {
              iVar22 = 0x1f;
            }
            local_8c = local_8c + (local_7c >> 0x10);
            if (0x1f < (ushort)local_8c) {
              local_8c = 0x1f;
            }
            local_6c = local_6c + (local_80 >> 0x10);
            if (0x1f < (ushort)local_6c) {
              local_6c = 0x1f;
            }
            local_88[6] = (ushort)((int)(((((iVar22 << 5 | local_8c) & 0x3ff) << 6 |
                                          local_6c & 0xffff) & 0xfffff7de) + (local_64 & 0xf7de)) >>
                                  1);
            puVar30[6] = uVar6;
          }
          iVar31 = iVar31 + iVar17;
          iVar27 = iVar27 + iVar8;
          iVar28 = iVar28 + iVar9;
          local_78 = local_78 + iVar10;
          local_84 = local_84 + iVar11;
          local_7c = local_7c + iVar12;
          local_80 = local_80 + iVar13;
          uVar6 = (ushort)((uint)iVar31 >> 0x10);
          if ((uVar6 < puVar30[7]) &&
             (uVar3 = *(ushort *)
                       ((iVar4 * 2 & iVar21 + iVar25 >> 0x13 |
                        (iVar26 + iVar20 >> 0x14 & uVar29) << (bVar24 & 0x1f)) + iVar23),
             uVar3 != uVar2)) {
            local_64 = (uint)local_88[7];
            local_8c = (uint)(byte)(&DAT_00818f58)[(iVar28 >> 0x10) * 0x20 + ((uVar3 & 0x7c0) >> 6)]
            ;
            local_6c = (uint)(byte)(&DAT_00818f58)[(uVar3 & 0x1f) + (local_78 >> 0x10) * 0x20];
            iVar20 = (uint)(byte)(&DAT_00818f58)[(uint)(uVar3 >> 0xb) + (iVar27 >> 0x10) * 0x20] +
                     (local_84 >> 0x10);
            if (0x1f < (ushort)iVar20) {
              iVar20 = 0x1f;
            }
            local_8c = local_8c + (local_7c >> 0x10);
            if (0x1f < (ushort)local_8c) {
              local_8c = 0x1f;
            }
            local_6c = local_6c + (local_80 >> 0x10);
            if (0x1f < (ushort)local_6c) {
              local_6c = 0x1f;
            }
            local_88[7] = (ushort)((int)(((((iVar20 << 5 | local_8c) & 0x3ff) << 6 |
                                          local_6c & 0xffff) & 0xfffff7de) + (local_64 & 0xf7de)) >>
                                  1);
            puVar30[7] = uVar6;
          }
          iVar31 = iVar31 + iVar17;
          iVar27 = iVar27 + iVar8;
          iVar28 = iVar28 + iVar9;
          local_78 = local_78 + iVar10;
          puVar30 = puVar30 + 8;
          local_84 = local_84 + iVar11;
          local_7c = local_7c + iVar12;
          local_80 = local_80 + iVar13;
          local_88 = local_88 + 8;
          local_74 = iVar18;
          local_70 = iVar19;
        }
        uVar7 = uVar7 & 7;
        if (uVar7 != 0) {
          iVar16 = (int)(local_18 + (iVar16 >> 3) * uVar7) >> 9;
          iVar18 = (((int)((iVar14 >> 3) * uVar7 + local_14) / iVar16) * 0x40000 - local_74) /
                   (int)uVar7;
          iVar15 = (((int)((iVar15 >> 3) * uVar7 + local_24) / iVar16) * 0x40000 - local_70) /
                   (int)uVar7;
          switch(uVar7) {
          case 7:
            if ((uVar6 < *puVar30) &&
               (uVar3 = *(ushort *)
                         ((iVar4 * 2 & local_74 >> 0x13 |
                          (local_70 >> 0x14 & uVar29) << (bVar24 & 0x1f)) + iVar23), uVar3 != uVar2)
               ) {
              local_64 = (uint)*local_88;
              local_8c = (uint)(byte)(&DAT_00818f58)
                                     [(iVar28 >> 0x10) * 0x20 + ((uVar3 & 0x7c0) >> 6)];
              local_6c = (uint)(byte)(&DAT_00818f58)[(uVar3 & 0x1f) + (local_78 >> 0x10) * 0x20];
              iVar14 = (uint)(byte)(&DAT_00818f58)[(uint)(uVar3 >> 0xb) + (iVar27 >> 0x10) * 0x20] +
                       (local_84 >> 0x10);
              if (0x1f < (ushort)iVar14) {
                iVar14 = 0x1f;
              }
              local_8c = local_8c + (local_7c >> 0x10);
              if (0x1f < (ushort)local_8c) {
                local_8c = 0x1f;
              }
              local_6c = local_6c + (local_80 >> 0x10);
              if (0x1f < (ushort)local_6c) {
                local_6c = 0x1f;
              }
              *local_88 = (ushort)((int)(((((iVar14 << 5 | local_8c) & 0x3ff) << 6 |
                                          local_6c & 0xffff) & 0xfffff7de) + (local_64 & 0xf7de)) >>
                                  1);
              *puVar30 = uVar6;
            }
            iVar27 = iVar27 + iVar8;
            iVar31 = iVar31 + iVar17;
            local_78 = local_78 + iVar10;
            iVar28 = iVar28 + iVar9;
            puVar30 = puVar30 + 1;
            local_84 = local_84 + iVar11;
            local_7c = local_7c + iVar12;
            local_80 = local_80 + iVar13;
            local_74 = iVar18 + local_74;
            local_70 = iVar15 + local_70;
            local_88 = local_88 + 1;
          case 6:
            uVar6 = (ushort)((uint)iVar31 >> 0x10);
            if ((uVar6 < *puVar30) &&
               (uVar3 = *(ushort *)
                         ((iVar4 * 2 & local_74 >> 0x13 |
                          (local_70 >> 0x14 & uVar29) << (bVar24 & 0x1f)) + iVar23), uVar3 != uVar2)
               ) {
              local_64 = (uint)*local_88;
              local_8c = (uint)(byte)(&DAT_00818f58)
                                     [(iVar28 >> 0x10) * 0x20 + ((uVar3 & 0x7c0) >> 6)];
              local_6c = (uint)(byte)(&DAT_00818f58)[(uVar3 & 0x1f) + (local_78 >> 0x10) * 0x20];
              iVar14 = (uint)(byte)(&DAT_00818f58)[(uint)(uVar3 >> 0xb) + (iVar27 >> 0x10) * 0x20] +
                       (local_84 >> 0x10);
              if (0x1f < (ushort)iVar14) {
                iVar14 = 0x1f;
              }
              local_8c = local_8c + (local_7c >> 0x10);
              if (0x1f < (ushort)local_8c) {
                local_8c = 0x1f;
              }
              local_6c = local_6c + (local_80 >> 0x10);
              if (0x1f < (ushort)local_6c) {
                local_6c = 0x1f;
              }
              *local_88 = (ushort)((int)(((((iVar14 << 5 | local_8c) & 0x3ff) << 6 |
                                          local_6c & 0xffff) & 0xfffff7de) + (local_64 & 0xf7de)) >>
                                  1);
              *puVar30 = uVar6;
            }
            iVar27 = iVar27 + iVar8;
            iVar31 = iVar31 + iVar17;
            local_78 = local_78 + iVar10;
            iVar28 = iVar28 + iVar9;
            puVar30 = puVar30 + 1;
            local_84 = local_84 + iVar11;
            local_7c = local_7c + iVar12;
            local_80 = local_80 + iVar13;
            local_74 = local_74 + iVar18;
            local_70 = local_70 + iVar15;
            local_88 = local_88 + 1;
          case 5:
            uVar6 = (ushort)((uint)iVar31 >> 0x10);
            if ((uVar6 < *puVar30) &&
               (uVar3 = *(ushort *)
                         ((iVar4 * 2 & local_74 >> 0x13 |
                          (local_70 >> 0x14 & uVar29) << (bVar24 & 0x1f)) + iVar23), uVar3 != uVar2)
               ) {
              local_64 = (uint)*local_88;
              local_8c = (uint)(byte)(&DAT_00818f58)
                                     [(iVar28 >> 0x10) * 0x20 + ((uVar3 & 0x7c0) >> 6)];
              local_6c = (uint)(byte)(&DAT_00818f58)[(uVar3 & 0x1f) + (local_78 >> 0x10) * 0x20];
              iVar14 = (uint)(byte)(&DAT_00818f58)[(uint)(uVar3 >> 0xb) + (iVar27 >> 0x10) * 0x20] +
                       (local_84 >> 0x10);
              if (0x1f < (ushort)iVar14) {
                iVar14 = 0x1f;
              }
              local_8c = local_8c + (local_7c >> 0x10);
              if (0x1f < (ushort)local_8c) {
                local_8c = 0x1f;
              }
              local_6c = local_6c + (local_80 >> 0x10);
              if (0x1f < (ushort)local_6c) {
                local_6c = 0x1f;
              }
              *local_88 = (ushort)((int)(((((iVar14 << 5 | local_8c) & 0x3ff) << 6 |
                                          local_6c & 0xffff) & 0xfffff7de) + (local_64 & 0xf7de)) >>
                                  1);
              *puVar30 = uVar6;
            }
            iVar27 = iVar27 + iVar8;
            iVar31 = iVar31 + iVar17;
            local_78 = local_78 + iVar10;
            iVar28 = iVar28 + iVar9;
            puVar30 = puVar30 + 1;
            local_84 = local_84 + iVar11;
            local_7c = local_7c + iVar12;
            local_80 = local_80 + iVar13;
            local_74 = local_74 + iVar18;
            local_70 = local_70 + iVar15;
            local_88 = local_88 + 1;
          case 4:
            uVar6 = (ushort)((uint)iVar31 >> 0x10);
            if ((uVar6 < *puVar30) &&
               (uVar3 = *(ushort *)
                         ((iVar4 * 2 & local_74 >> 0x13 |
                          (local_70 >> 0x14 & uVar29) << (bVar24 & 0x1f)) + iVar23), uVar3 != uVar2)
               ) {
              local_64 = (uint)*local_88;
              local_8c = (uint)(byte)(&DAT_00818f58)
                                     [(iVar28 >> 0x10) * 0x20 + ((uVar3 & 0x7c0) >> 6)];
              local_6c = (uint)(byte)(&DAT_00818f58)[(uVar3 & 0x1f) + (local_78 >> 0x10) * 0x20];
              iVar14 = (uint)(byte)(&DAT_00818f58)[(uint)(uVar3 >> 0xb) + (iVar27 >> 0x10) * 0x20] +
                       (local_84 >> 0x10);
              if (0x1f < (ushort)iVar14) {
                iVar14 = 0x1f;
              }
              local_8c = local_8c + (local_7c >> 0x10);
              if (0x1f < (ushort)local_8c) {
                local_8c = 0x1f;
              }
              local_6c = local_6c + (local_80 >> 0x10);
              if (0x1f < (ushort)local_6c) {
                local_6c = 0x1f;
              }
              *local_88 = (ushort)((int)(((((iVar14 << 5 | local_8c) & 0x3ff) << 6 |
                                          local_6c & 0xffff) & 0xfffff7de) + (local_64 & 0xf7de)) >>
                                  1);
              *puVar30 = uVar6;
            }
            iVar27 = iVar27 + iVar8;
            iVar31 = iVar31 + iVar17;
            local_78 = local_78 + iVar10;
            iVar28 = iVar28 + iVar9;
            puVar30 = puVar30 + 1;
            local_84 = local_84 + iVar11;
            local_7c = local_7c + iVar12;
            local_80 = local_80 + iVar13;
            local_74 = local_74 + iVar18;
            local_70 = local_70 + iVar15;
            local_88 = local_88 + 1;
          case 3:
            uVar6 = (ushort)((uint)iVar31 >> 0x10);
            if ((uVar6 < *puVar30) &&
               (uVar3 = *(ushort *)
                         ((iVar4 * 2 & local_74 >> 0x13 |
                          (local_70 >> 0x14 & uVar29) << (bVar24 & 0x1f)) + iVar23), uVar3 != uVar2)
               ) {
              local_64 = (uint)*local_88;
              local_8c = (uint)(byte)(&DAT_00818f58)
                                     [(iVar28 >> 0x10) * 0x20 + ((uVar3 & 0x7c0) >> 6)];
              local_6c = (uint)(byte)(&DAT_00818f58)[(uVar3 & 0x1f) + (local_78 >> 0x10) * 0x20];
              iVar14 = (uint)(byte)(&DAT_00818f58)[(uint)(uVar3 >> 0xb) + (iVar27 >> 0x10) * 0x20] +
                       (local_84 >> 0x10);
              if (0x1f < (ushort)iVar14) {
                iVar14 = 0x1f;
              }
              local_8c = local_8c + (local_7c >> 0x10);
              if (0x1f < (ushort)local_8c) {
                local_8c = 0x1f;
              }
              local_6c = local_6c + (local_80 >> 0x10);
              if (0x1f < (ushort)local_6c) {
                local_6c = 0x1f;
              }
              *local_88 = (ushort)((int)(((((iVar14 << 5 | local_8c) & 0x3ff) << 6 |
                                          local_6c & 0xffff) & 0xfffff7de) + (local_64 & 0xf7de)) >>
                                  1);
              *puVar30 = uVar6;
            }
            iVar27 = iVar27 + iVar8;
            iVar31 = iVar31 + iVar17;
            local_78 = local_78 + iVar10;
            iVar28 = iVar28 + iVar9;
            puVar30 = puVar30 + 1;
            local_84 = local_84 + iVar11;
            local_7c = local_7c + iVar12;
            local_80 = local_80 + iVar13;
            local_74 = local_74 + iVar18;
            local_70 = local_70 + iVar15;
            local_88 = local_88 + 1;
          case 2:
            uVar6 = (ushort)((uint)iVar31 >> 0x10);
            if ((uVar6 < *puVar30) &&
               (uVar3 = *(ushort *)
                         ((iVar4 * 2 & local_74 >> 0x13 |
                          (local_70 >> 0x14 & uVar29) << (bVar24 & 0x1f)) + iVar23), uVar3 != uVar2)
               ) {
              local_64 = (uint)*local_88;
              local_8c = (uint)(byte)(&DAT_00818f58)
                                     [(iVar28 >> 0x10) * 0x20 + ((uVar3 & 0x7c0) >> 6)];
              local_6c = (uint)(byte)(&DAT_00818f58)[(uVar3 & 0x1f) + (local_78 >> 0x10) * 0x20];
              iVar14 = (uint)(byte)(&DAT_00818f58)[(uint)(uVar3 >> 0xb) + (iVar27 >> 0x10) * 0x20] +
                       (local_84 >> 0x10);
              if (0x1f < (ushort)iVar14) {
                iVar14 = 0x1f;
              }
              local_8c = local_8c + (local_7c >> 0x10);
              if (0x1f < (ushort)local_8c) {
                local_8c = 0x1f;
              }
              local_6c = local_6c + (local_80 >> 0x10);
              if (0x1f < (ushort)local_6c) {
                local_6c = 0x1f;
              }
              *local_88 = (ushort)((int)(((((iVar14 << 5 | local_8c) & 0x3ff) << 6 |
                                          local_6c & 0xffff) & 0xfffff7de) + (local_64 & 0xf7de)) >>
                                  1);
              *puVar30 = uVar6;
            }
            iVar27 = iVar27 + iVar8;
            iVar31 = iVar31 + iVar17;
            local_78 = local_78 + iVar10;
            iVar28 = iVar28 + iVar9;
            puVar30 = puVar30 + 1;
            local_84 = local_84 + iVar11;
            local_7c = local_7c + iVar12;
            local_80 = local_80 + iVar13;
            local_74 = local_74 + iVar18;
            local_70 = local_70 + iVar15;
            local_88 = local_88 + 1;
          case 1:
            uVar6 = (ushort)((uint)iVar31 >> 0x10);
            if ((uVar6 < *puVar30) &&
               (uVar3 = *(ushort *)
                         ((iVar4 * 2 & local_74 >> 0x13 |
                          (local_70 >> 0x14 & uVar29) << (bVar24 & 0x1f)) + iVar23), uVar3 != uVar2)
               ) {
              iVar23 = (uint)(byte)(&DAT_00818f58)[(uint)(uVar3 >> 0xb) + (iVar27 >> 0x10) * 0x20] +
                       (local_84 >> 0x10);
              if (0x1f < (ushort)iVar23) {
                iVar23 = 0x1f;
              }
              uVar29 = (uint)(byte)(&DAT_00818f58)[(iVar28 >> 0x10) * 0x20 + ((uVar3 & 0x7c0) >> 6)]
                       + (local_7c >> 0x10);
              if (0x1f < (ushort)uVar29) {
                uVar29 = 0x1f;
              }
              uVar7 = (uint)(byte)(&DAT_00818f58)[(uVar3 & 0x1f) + (local_78 >> 0x10) * 0x20] +
                      (local_80 >> 0x10);
              if (0x1f < (ushort)uVar7) {
                uVar7 = 0x1f;
              }
              *local_88 = (ushort)((int)(((((iVar23 << 5 | uVar29) & 0x3ff) << 6 | uVar7 & 0xffff) &
                                         0xfffff7de) + (*local_88 & 0xfffff7de)) >> 1);
              *puVar30 = uVar6;
            }
          }
        }
      }
    }
  }
  return;
}


