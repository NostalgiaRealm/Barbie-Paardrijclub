
/* ==== FUN_0076f270 @ 0076f270 ==== 
 * signature: undefined __thiscall FUN_0076f270(void * this, int param_1, int param_2)
 * body: 0076f270-007712f9
 */

void __thiscall FUN_0076f270(void *this,int param_1,int param_2)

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
  byte bVar18;
  uint uVar19;
  int iVar20;
  short sVar22;
  int iVar21;
  int iVar23;
  int iVar24;
  int iVar25;
  uint uVar26;
  int iVar27;
  int iVar28;
  uint uVar29;
  uint *puVar30;
  ushort *puVar31;
  longlong lVar32;
  int local_80;
  int local_78;
  int local_74;
  uint local_58;
  uint local_50;
  uint local_48;
  uint local_40;
  uint local_3c;
  int local_30;
  int local_28;
  int local_24;
  
  iVar21 = *(int *)((int)this + 0x20);
  iVar25 = *(int *)((int)this + 0x1c);
  uVar4 = *(uint *)((int)this + 0x24);
  uVar5 = *(undefined4 *)((int)this + 0x28);
  lVar32 = __ftol();
  iVar14 = (int)lVar32;
  lVar32 = __ftol();
  uVar19 = (int)lVar32 - iVar14;
  if (uVar19 != 0) {
    uVar6 = *(uint *)((int)this + 0x18);
    sVar3 = *(short *)((int)this + 0x32);
    local_3c = (uint)*(ushort *)((int)this + 0x2c);
    local_40 = (uint)*(ushort *)((int)this + 0x2e);
    local_58 = (uint)*(ushort *)((int)this + 0x30);
    local_48 = (uint)*(ushort *)((int)this + 0x34);
    local_50 = (uint)*(ushort *)((int)this + 0x3a);
    puVar30 = (uint *)(*(int *)this + iVar14 * 4);
    uVar29 = (uint)*(ushort *)((int)this + 0x36);
    local_24 = *(int *)(param_1 + 0x18);
    uVar26 = (uint)*(ushort *)((int)this + 0x38);
    local_30 = *(int *)(param_1 + 0x1c);
    local_28 = *(int *)(param_1 + 0x20);
    iVar10 = (*(int *)(param_2 + 0x18) - local_24) / (int)uVar19;
    iVar11 = (*(int *)(param_2 + 0x1c) - local_30) / (int)uVar19;
    iVar12 = (*(int *)(param_2 + 0x20) - local_28) / (int)uVar19;
    local_80 = *(int *)(param_1 + 0x24);
    iVar13 = (*(int *)(param_2 + 0x24) - local_80) / (int)uVar19;
    puVar31 = (ushort *)(*(int *)((int)this + 0x10) + iVar14 * 2);
    puVar1 = puVar31 + uVar19;
    if (puVar31 != puVar1) {
      do {
        if ((ushort)((uint)local_80 >> 0x10) < *puVar31) break;
        local_80 = local_80 + iVar13;
        local_24 = local_24 + iVar10;
        local_30 = local_30 + iVar11;
        local_28 = local_28 + iVar12;
        puVar31 = puVar31 + 1;
        uVar19 = uVar19 - 1;
        puVar30 = puVar30 + 1;
      } while (puVar31 != puVar1);
      if (puVar31 != puVar1) {
        iVar10 = iVar10 * 8;
        iVar12 = iVar12 * 8;
        iVar11 = iVar11 * 8;
        puVar2 = puVar30 + (uVar19 & 0xfffffff8);
        bVar18 = (byte)uVar5;
        local_78 = local_24 / (local_28 >> 9) << 0x12;
        local_74 = local_30 / (local_28 >> 9) << 0x12;
        while( true ) {
          uVar9 = (ushort)((uint)local_80 >> 0x10);
          if (puVar30 == puVar2) break;
          local_24 = local_24 + iVar10;
          local_30 = local_30 + iVar11;
          local_28 = local_28 + iVar12;
          iVar14 = (local_24 / (local_28 >> 9)) * 0x40000;
          iVar20 = iVar14 - local_78 >> 3;
          iVar15 = (local_30 / (local_28 >> 9)) * 0x40000;
          iVar16 = iVar15 - local_74 >> 3;
          if ((uVar9 < *puVar31) &&
             (uVar7 = *(uint *)((iVar21 << 2 & local_78 >> 0x12 |
                                (local_74 >> 0x14 & uVar4) << (bVar18 & 0x1f)) + iVar25),
             uVar7 != uVar6)) {
            uVar8 = *puVar30;
            iVar23 = (int)sVar3;
            iVar17 = 0x100 - iVar23;
            iVar27 = 0x100 - local_48;
            *puVar30 = (((int)(((uVar8 >> 0x10) * iVar23 +
                                ((int)((uVar7 >> 0x10) * local_3c) >> 8 & 0xffffU) * iVar17 >> 8 &
                               0xffff) * iVar27 + uVar29 * local_48) >> 8 & 0xffffU) << 8 |
                       (int)(((uVar8 >> 8 & 0xff) * iVar23 +
                              ((int)((uVar7 >> 8 & 0xff) * local_40) >> 8) * iVar17 >> 8 & 0xffff) *
                             iVar27 + uVar26 * local_48) >> 8 & 0xffffU) << 8 |
                       (int)(((uVar8 & 0xff) * iVar23 +
                              ((int)((uVar7 & 0xff) * local_58) >> 8) * iVar17 >> 8 & 0xffff) *
                             iVar27 + local_50 * local_48) >> 8 & 0xffffU;
            *puVar31 = uVar9;
          }
          uVar9 = (ushort)((uint)(local_80 + iVar13) >> 0x10);
          if ((uVar9 < puVar31[1]) &&
             (uVar7 = *(uint *)((iVar21 << 2 & local_78 + iVar20 >> 0x12 |
                                (local_74 + iVar16 >> 0x14 & uVar4) << (bVar18 & 0x1f)) + iVar25),
             uVar7 != uVar6)) {
            uVar8 = puVar30[1];
            iVar23 = (int)sVar3;
            iVar17 = 0x100 - iVar23;
            iVar27 = 0x100 - local_48;
            puVar30[1] = (((int)(((uVar8 >> 0x10) * iVar23 +
                                  ((int)((uVar7 >> 0x10) * local_3c) >> 8 & 0xffffU) * iVar17 >> 8 &
                                 0xffff) * iVar27 + uVar29 * local_48) >> 8 & 0xffffU) << 8 |
                         (int)(((uVar8 >> 8 & 0xff) * iVar23 +
                                ((int)((uVar7 >> 8 & 0xff) * local_40) >> 8) * iVar17 >> 8 & 0xffff)
                               * iVar27 + uVar26 * local_48) >> 8 & 0xffffU) << 8 |
                         (int)(((uVar8 & 0xff) * iVar23 +
                                ((int)((uVar7 & 0xff) * local_58) >> 8) * iVar17 >> 8 & 0xffff) *
                               iVar27 + local_50 * local_48) >> 8 & 0xffffU;
            puVar31[1] = uVar9;
          }
          local_80 = local_80 + iVar13 + iVar13;
          iVar17 = local_78 + iVar20 + iVar20;
          iVar23 = local_74 + iVar16 + iVar16;
          uVar9 = (ushort)((uint)local_80 >> 0x10);
          if ((uVar9 < puVar31[2]) &&
             (uVar7 = *(uint *)((iVar21 << 2 & iVar17 >> 0x12 |
                                (iVar23 >> 0x14 & uVar4) << (bVar18 & 0x1f)) + iVar25),
             uVar7 != uVar6)) {
            uVar8 = puVar30[2];
            iVar24 = (int)sVar3;
            iVar27 = 0x100 - iVar24;
            iVar28 = 0x100 - local_48;
            puVar30[2] = (((int)(((uVar8 >> 0x10) * iVar24 +
                                  ((int)((uVar7 >> 0x10) * local_3c) >> 8 & 0xffffU) * iVar27 >> 8 &
                                 0xffff) * iVar28 + uVar29 * local_48) >> 8 & 0xffffU) << 8 |
                         (int)(((uVar8 >> 8 & 0xff) * iVar24 +
                                ((int)((uVar7 >> 8 & 0xff) * local_40) >> 8) * iVar27 >> 8 & 0xffff)
                               * iVar28 + uVar26 * local_48) >> 8 & 0xffffU) << 8 |
                         (int)(((uVar8 & 0xff) * iVar24 +
                                ((int)((uVar7 & 0xff) * local_58) >> 8) * iVar27 >> 8 & 0xffff) *
                               iVar28 + local_50 * local_48) >> 8 & 0xffffU;
            puVar31[2] = uVar9;
          }
          local_80 = local_80 + iVar13;
          iVar17 = iVar17 + iVar20;
          iVar23 = iVar23 + iVar16;
          uVar9 = (ushort)((uint)local_80 >> 0x10);
          if ((uVar9 < puVar31[3]) &&
             (uVar7 = *(uint *)((iVar21 << 2 & iVar17 >> 0x12 |
                                (iVar23 >> 0x14 & uVar4) << (bVar18 & 0x1f)) + iVar25),
             uVar7 != uVar6)) {
            uVar8 = puVar30[3];
            iVar24 = (int)sVar3;
            iVar27 = 0x100 - iVar24;
            iVar28 = 0x100 - local_48;
            puVar30[3] = (((int)(((uVar8 >> 0x10) * iVar24 +
                                  ((int)((uVar7 >> 0x10) * local_3c) >> 8 & 0xffffU) * iVar27 >> 8 &
                                 0xffff) * iVar28 + uVar29 * local_48) >> 8 & 0xffffU) << 8 |
                         (int)(((uVar8 >> 8 & 0xff) * iVar24 +
                                ((int)((uVar7 >> 8 & 0xff) * local_40) >> 8) * iVar27 >> 8 & 0xffff)
                               * iVar28 + uVar26 * local_48) >> 8 & 0xffffU) << 8 |
                         (int)(((uVar8 & 0xff) * iVar24 +
                                ((int)((uVar7 & 0xff) * local_58) >> 8) * iVar27 >> 8 & 0xffff) *
                               iVar28 + local_50 * local_48) >> 8 & 0xffffU;
            puVar31[3] = uVar9;
          }
          local_80 = local_80 + iVar13;
          iVar17 = iVar17 + iVar20;
          iVar23 = iVar23 + iVar16;
          uVar9 = (ushort)((uint)local_80 >> 0x10);
          if ((uVar9 < puVar31[4]) &&
             (uVar7 = *(uint *)((iVar21 << 2 & iVar17 >> 0x12 |
                                (iVar23 >> 0x14 & uVar4) << (bVar18 & 0x1f)) + iVar25),
             uVar7 != uVar6)) {
            uVar8 = puVar30[4];
            iVar27 = (int)sVar3;
            iVar24 = 0x100 - iVar27;
            iVar28 = 0x100 - local_48;
            puVar30[4] = (((int)((((int)((uVar7 >> 0x10) * local_3c) >> 8 & 0xffffU) * iVar24 +
                                  (uVar8 >> 0x10) * iVar27 >> 8 & 0xffff) * iVar28 +
                                uVar29 * local_48) >> 8 & 0xffffU) << 8 |
                         (int)(((uVar8 >> 8 & 0xff) * iVar27 +
                                ((int)((uVar7 >> 8 & 0xff) * local_40) >> 8) * iVar24 >> 8 & 0xffff)
                               * iVar28 + uVar26 * local_48) >> 8 & 0xffffU) << 8 |
                         (int)(((uVar8 & 0xff) * iVar27 +
                                ((int)((uVar7 & 0xff) * local_58) >> 8) * iVar24 >> 8 & 0xffff) *
                               iVar28 + local_50 * local_48) >> 8 & 0xffffU;
            puVar31[4] = uVar9;
          }
          local_80 = local_80 + iVar13;
          iVar17 = iVar17 + iVar20;
          iVar23 = iVar23 + iVar16;
          uVar9 = (ushort)((uint)local_80 >> 0x10);
          if ((uVar9 < puVar31[5]) &&
             (uVar7 = *(uint *)((iVar21 << 2 & iVar17 >> 0x12 |
                                (iVar23 >> 0x14 & uVar4) << (bVar18 & 0x1f)) + iVar25),
             uVar7 != uVar6)) {
            uVar8 = puVar30[5];
            iVar27 = (int)sVar3;
            iVar24 = 0x100 - iVar27;
            iVar28 = 0x100 - local_48;
            puVar30[5] = (((int)((((int)((uVar7 >> 0x10) * local_3c) >> 8 & 0xffffU) * iVar24 +
                                  (uVar8 >> 0x10) * iVar27 >> 8 & 0xffff) * iVar28 +
                                uVar29 * local_48) >> 8 & 0xffffU) << 8 |
                         (int)(((uVar8 >> 8 & 0xff) * iVar27 +
                                ((int)((uVar7 >> 8 & 0xff) * local_40) >> 8) * iVar24 >> 8 & 0xffff)
                               * iVar28 + uVar26 * local_48) >> 8 & 0xffffU) << 8 |
                         (int)(((uVar8 & 0xff) * iVar27 +
                                ((int)((uVar7 & 0xff) * local_58) >> 8) * iVar24 >> 8 & 0xffff) *
                               iVar28 + local_50 * local_48) >> 8 & 0xffffU;
            puVar31[5] = uVar9;
          }
          local_80 = local_80 + iVar13;
          iVar17 = iVar17 + iVar20;
          iVar23 = iVar23 + iVar16;
          uVar9 = (ushort)((uint)local_80 >> 0x10);
          if ((uVar9 < puVar31[6]) &&
             (uVar7 = *(uint *)((iVar21 << 2 & iVar17 >> 0x12 |
                                (iVar23 >> 0x14 & uVar4) << (bVar18 & 0x1f)) + iVar25),
             uVar7 != uVar6)) {
            uVar8 = puVar30[6];
            iVar27 = (int)sVar3;
            iVar24 = 0x100 - iVar27;
            iVar28 = 0x100 - local_48;
            puVar30[6] = (((int)((((int)((uVar7 >> 0x10) * local_3c) >> 8 & 0xffffU) * iVar24 +
                                  (uVar8 >> 0x10) * iVar27 >> 8 & 0xffff) * iVar28 +
                                uVar29 * local_48) >> 8 & 0xffffU) << 8 |
                         (int)(((uVar8 >> 8 & 0xff) * iVar27 +
                                ((int)((uVar7 >> 8 & 0xff) * local_40) >> 8) * iVar24 >> 8 & 0xffff)
                               * iVar28 + uVar26 * local_48) >> 8 & 0xffffU) << 8 |
                         (int)(((uVar8 & 0xff) * iVar27 +
                                ((int)((uVar7 & 0xff) * local_58) >> 8) * iVar24 >> 8 & 0xffff) *
                               iVar28 + local_50 * local_48) >> 8 & 0xffffU;
            puVar31[6] = uVar9;
          }
          local_80 = local_80 + iVar13;
          uVar9 = (ushort)((uint)local_80 >> 0x10);
          if ((uVar9 < puVar31[7]) &&
             (uVar7 = *(uint *)((iVar21 << 2 & iVar17 + iVar20 >> 0x12 |
                                (iVar23 + iVar16 >> 0x14 & uVar4) << (bVar18 & 0x1f)) + iVar25),
             uVar7 != uVar6)) {
            uVar8 = puVar30[7];
            iVar16 = (int)sVar3;
            iVar20 = 0x100 - iVar16;
            iVar17 = 0x100 - local_48;
            puVar30[7] = (((int)((((int)((uVar7 >> 0x10) * local_3c) >> 8 & 0xffffU) * iVar20 +
                                  (uVar8 >> 0x10) * iVar16 >> 8 & 0xffff) * iVar17 +
                                uVar29 * local_48) >> 8 & 0xffffU) << 8 |
                         (int)(((uVar8 >> 8 & 0xff) * iVar16 +
                                ((int)((uVar7 >> 8 & 0xff) * local_40) >> 8) * iVar20 >> 8 & 0xffff)
                               * iVar17 + uVar26 * local_48) >> 8 & 0xffffU) << 8 |
                         (int)(((uVar8 & 0xff) * iVar16 +
                                ((int)((uVar7 & 0xff) * local_58) >> 8) * iVar20 >> 8 & 0xffff) *
                               iVar17 + local_50 * local_48) >> 8 & 0xffffU;
            puVar31[7] = uVar9;
          }
          local_80 = local_80 + iVar13;
          puVar30 = puVar30 + 8;
          puVar31 = puVar31 + 8;
          local_78 = iVar14;
          local_74 = iVar15;
        }
        uVar19 = uVar19 & 7;
        if (uVar19 != 0) {
          iVar12 = (int)(local_28 + (iVar12 >> 3) * uVar19) >> 9;
          iVar14 = (((int)((iVar10 >> 3) * uVar19 + local_24) / iVar12) * 0x40000 - local_78) /
                   (int)uVar19;
          iVar11 = (((int)((iVar11 >> 3) * uVar19 + local_30) / iVar12) * 0x40000 - local_74) /
                   (int)uVar19;
          if (uVar19 - 1 < 7) {
            sVar22 = sVar3 >> 0xf;
            switch(uVar19) {
            case 7:
              if ((uVar9 < *puVar31) &&
                 (uVar19 = *(uint *)((iVar21 * 4 & local_78 >> 0x12 |
                                     (local_74 >> 0x14 & uVar4) << (bVar18 & 0x1f)) + iVar25),
                 uVar19 != uVar6)) {
                uVar7 = *puVar30;
                iVar10 = 0x100 - sVar3;
                iVar12 = 0x100 - local_48;
                *puVar30 = (((int)((CONCAT22(sVar22,(short)((uVar19 >> 0x10) * local_3c >> 8) *
                                                    (short)iVar10) + (uVar7 >> 0x10) * (int)sVar3 >>
                                    8 & 0xffff) * iVar12 + uVar29 * local_48) >> 8 & 0xffffU) << 8 |
                           (int)(((uVar7 >> 8 & 0xff) * (int)sVar3 +
                                  ((int)((uVar19 >> 8 & 0xff) * local_40) >> 8) * iVar10 >> 8 &
                                 0xffff) * iVar12 + uVar26 * local_48) >> 8 & 0xffffU) << 8 |
                           (int)(((uint)(CONCAT22(sVar22,((ushort)uVar7 & 0xff) * sVar3) +
                                        ((int)((uVar19 & 0xff) * local_58) >> 8) * iVar10) >> 8 &
                                 0xffff) * iVar12 + local_50 * local_48) >> 8 & 0xffffU;
                *puVar31 = uVar9;
              }
              local_80 = local_80 + iVar13;
              puVar31 = puVar31 + 1;
              local_78 = iVar14 + local_78;
              local_74 = iVar11 + local_74;
              puVar30 = puVar30 + 1;
            case 6:
              uVar9 = (ushort)((uint)local_80 >> 0x10);
              if ((uVar9 < *puVar31) &&
                 (uVar19 = *(uint *)((iVar21 * 4 & local_78 >> 0x12 |
                                     (local_74 >> 0x14 & uVar4) << (bVar18 & 0x1f)) + iVar25),
                 uVar19 != uVar6)) {
                uVar7 = *puVar30;
                iVar10 = 0x100 - sVar3;
                iVar12 = 0x100 - local_48;
                *puVar30 = (((int)((CONCAT22(sVar22,(short)((uVar19 >> 0x10) * local_3c >> 8) *
                                                    (short)iVar10) + (uVar7 >> 0x10) * (int)sVar3 >>
                                    8 & 0xffff) * iVar12 + uVar29 * local_48) >> 8 & 0xffffU) << 8 |
                           (int)(((uVar7 >> 8 & 0xff) * (int)sVar3 +
                                  ((int)((uVar19 >> 8 & 0xff) * local_40) >> 8) * iVar10 >> 8 &
                                 0xffff) * iVar12 + uVar26 * local_48) >> 8 & 0xffffU) << 8 |
                           (int)(((uint)(CONCAT22(sVar22,((ushort)uVar7 & 0xff) * sVar3) +
                                        ((int)((uVar19 & 0xff) * local_58) >> 8) * iVar10) >> 8 &
                                 0xffff) * iVar12 + local_50 * local_48) >> 8 & 0xffffU;
                *puVar31 = uVar9;
              }
              local_80 = local_80 + iVar13;
              puVar31 = puVar31 + 1;
              local_78 = local_78 + iVar14;
              local_74 = local_74 + iVar11;
              puVar30 = puVar30 + 1;
            case 5:
              uVar9 = (ushort)((uint)local_80 >> 0x10);
              if ((uVar9 < *puVar31) &&
                 (uVar19 = *(uint *)((iVar21 * 4 & local_78 >> 0x12 |
                                     (local_74 >> 0x14 & uVar4) << (bVar18 & 0x1f)) + iVar25),
                 uVar19 != uVar6)) {
                uVar7 = *puVar30;
                iVar10 = 0x100 - sVar3;
                iVar12 = 0x100 - local_48;
                *puVar30 = (((int)((CONCAT22(sVar22,(short)((uVar19 >> 0x10) * local_3c >> 8) *
                                                    (short)iVar10) + (uVar7 >> 0x10) * (int)sVar3 >>
                                    8 & 0xffff) * iVar12 + uVar29 * local_48) >> 8 & 0xffffU) << 8 |
                           (int)(((uVar7 >> 8 & 0xff) * (int)sVar3 +
                                  ((int)((uVar19 >> 8 & 0xff) * local_40) >> 8) * iVar10 >> 8 &
                                 0xffff) * iVar12 + uVar26 * local_48) >> 8 & 0xffffU) << 8 |
                           (int)(((uint)(CONCAT22(sVar22,((ushort)uVar7 & 0xff) * sVar3) +
                                        ((int)((uVar19 & 0xff) * local_58) >> 8) * iVar10) >> 8 &
                                 0xffff) * iVar12 + local_50 * local_48) >> 8 & 0xffffU;
                *puVar31 = uVar9;
              }
              local_80 = local_80 + iVar13;
              puVar31 = puVar31 + 1;
              local_78 = local_78 + iVar14;
              local_74 = local_74 + iVar11;
              puVar30 = puVar30 + 1;
            case 4:
              uVar9 = (ushort)((uint)local_80 >> 0x10);
              if ((uVar9 < *puVar31) &&
                 (uVar19 = *(uint *)((iVar21 * 4 & local_78 >> 0x12 |
                                     (local_74 >> 0x14 & uVar4) << (bVar18 & 0x1f)) + iVar25),
                 uVar19 != uVar6)) {
                uVar7 = *puVar30;
                iVar10 = 0x100 - sVar3;
                iVar12 = 0x100 - local_48;
                *puVar30 = (((int)((CONCAT22(sVar22,(short)((uVar19 >> 0x10) * local_3c >> 8) *
                                                    (short)iVar10) + (uVar7 >> 0x10) * (int)sVar3 >>
                                    8 & 0xffff) * iVar12 + uVar29 * local_48) >> 8 & 0xffffU) << 8 |
                           (int)(((uVar7 >> 8 & 0xff) * (int)sVar3 +
                                  ((int)((uVar19 >> 8 & 0xff) * local_40) >> 8) * iVar10 >> 8 &
                                 0xffff) * iVar12 + uVar26 * local_48) >> 8 & 0xffffU) << 8 |
                           (int)(((uint)(CONCAT22(sVar22,((ushort)uVar7 & 0xff) * sVar3) +
                                        ((int)((uVar19 & 0xff) * local_58) >> 8) * iVar10) >> 8 &
                                 0xffff) * iVar12 + local_50 * local_48) >> 8 & 0xffffU;
                *puVar31 = uVar9;
              }
              local_80 = local_80 + iVar13;
              puVar31 = puVar31 + 1;
              local_78 = local_78 + iVar14;
              local_74 = local_74 + iVar11;
              puVar30 = puVar30 + 1;
            case 3:
              uVar9 = (ushort)((uint)local_80 >> 0x10);
              if ((uVar9 < *puVar31) &&
                 (uVar19 = *(uint *)((iVar21 * 4 & local_78 >> 0x12 |
                                     (local_74 >> 0x14 & uVar4) << (bVar18 & 0x1f)) + iVar25),
                 uVar19 != uVar6)) {
                uVar7 = *puVar30;
                iVar10 = 0x100 - sVar3;
                iVar12 = 0x100 - local_48;
                *puVar30 = (((int)((CONCAT22(sVar22,(short)((uVar19 >> 0x10) * local_3c >> 8) *
                                                    (short)iVar10) + (uVar7 >> 0x10) * (int)sVar3 >>
                                    8 & 0xffff) * iVar12 + uVar29 * local_48) >> 8 & 0xffffU) << 8 |
                           (int)(((uVar7 >> 8 & 0xff) * (int)sVar3 +
                                  ((int)((uVar19 >> 8 & 0xff) * local_40) >> 8) * iVar10 >> 8 &
                                 0xffff) * iVar12 + uVar26 * local_48) >> 8 & 0xffffU) << 8 |
                           (int)(((uint)(CONCAT22(sVar22,((ushort)uVar7 & 0xff) * sVar3) +
                                        ((int)((uVar19 & 0xff) * local_58) >> 8) * iVar10) >> 8 &
                                 0xffff) * iVar12 + local_50 * local_48) >> 8 & 0xffffU;
                *puVar31 = uVar9;
              }
              local_80 = local_80 + iVar13;
              puVar31 = puVar31 + 1;
              local_78 = local_78 + iVar14;
              local_74 = local_74 + iVar11;
              puVar30 = puVar30 + 1;
            case 2:
              uVar9 = (ushort)((uint)local_80 >> 0x10);
              if ((uVar9 < *puVar31) &&
                 (uVar19 = *(uint *)((iVar21 * 4 & local_78 >> 0x12 |
                                     (local_74 >> 0x14 & uVar4) << (bVar18 & 0x1f)) + iVar25),
                 uVar19 != uVar6)) {
                uVar7 = *puVar30;
                iVar10 = 0x100 - sVar3;
                iVar12 = 0x100 - local_48;
                *puVar30 = (((int)((CONCAT22(sVar22,(short)((uVar19 >> 0x10) * local_3c >> 8) *
                                                    (short)iVar10) + (uVar7 >> 0x10) * (int)sVar3 >>
                                    8 & 0xffff) * iVar12 + uVar29 * local_48) >> 8 & 0xffffU) << 8 |
                           (int)(((uVar7 >> 8 & 0xff) * (int)sVar3 +
                                  ((int)((uVar19 >> 8 & 0xff) * local_40) >> 8) * iVar10 >> 8 &
                                 0xffff) * iVar12 + uVar26 * local_48) >> 8 & 0xffffU) << 8 |
                           (int)(((uint)(CONCAT22(sVar22,((ushort)uVar7 & 0xff) * sVar3) +
                                        ((int)((uVar19 & 0xff) * local_58) >> 8) * iVar10) >> 8 &
                                 0xffff) * iVar12 + local_50 * local_48) >> 8 & 0xffffU;
                *puVar31 = uVar9;
              }
              local_80 = local_80 + iVar13;
              puVar31 = puVar31 + 1;
              local_78 = local_78 + iVar14;
              local_74 = local_74 + iVar11;
              puVar30 = puVar30 + 1;
            case 1:
              uVar9 = (ushort)((uint)local_80 >> 0x10);
              if ((uVar9 < *puVar31) &&
                 (uVar4 = *(uint *)((iVar21 << 2 & local_78 >> 0x12 |
                                    (local_74 >> 0x14 & uVar4) << (bVar18 & 0x1f)) + iVar25),
                 uVar4 != uVar6)) {
                uVar19 = *puVar30;
                iVar21 = (int)sVar3;
                iVar25 = 0x100 - iVar21;
                iVar14 = 0x100 - local_48;
                *puVar30 = (((int)((((int)((uVar4 >> 0x10) * local_3c) >> 8 & 0xffffU) * iVar25 +
                                    (uVar19 >> 0x10) * iVar21 >> 8 & 0xffff) * iVar14 +
                                  uVar29 * local_48) >> 8 & 0xffffU) << 8 |
                           (int)(((uVar19 >> 8 & 0xff) * iVar21 +
                                  ((int)((uVar4 >> 8 & 0xff) * local_40) >> 8) * iVar25 >> 8 &
                                 0xffff) * iVar14 + uVar26 * local_48) >> 8 & 0xffffU) << 8 |
                           (int)(((uint)(CONCAT22((short)((uint)iVar25 >> 0x10),
                                                  ((ushort)uVar19 & 0xff) * sVar3) +
                                        ((int)((uVar4 & 0xff) * local_58) >> 8) * iVar25) >> 8 &
                                 0xffff) * iVar14 + local_50 * local_48) >> 8 & 0xffffU;
                *puVar31 = uVar9;
              }
            }
          }
        }
      }
    }
  }
  return;
}


