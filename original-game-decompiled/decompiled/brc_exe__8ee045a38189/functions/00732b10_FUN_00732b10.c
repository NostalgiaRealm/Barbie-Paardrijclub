
/* ==== FUN_00732b10 @ 00732b10 ==== 
 * signature: undefined __thiscall FUN_00732b10(void * this, int param_1, int param_2)
 * body: 00732b10-007349ff
 */

void __thiscall FUN_00732b10(void *this,int param_1,int param_2)

{
  uint *puVar1;
  ushort *puVar2;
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
  int iVar16;
  byte bVar17;
  int iVar18;
  int iVar19;
  short sVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  uint uVar24;
  int iVar25;
  int iVar26;
  ushort *puVar27;
  uint *puVar28;
  longlong lVar29;
  int local_bc;
  uint local_b0;
  uint local_ac;
  uint local_a4;
  uint local_a0;
  uint local_9c;
  uint local_98;
  uint local_88;
  int local_74;
  int local_70;
  
  iVar16 = *(int *)((int)this + 0x18);
  iVar26 = *(int *)((int)this + 0x1c);
  uVar4 = *(uint *)((int)this + 0x20);
  uVar5 = *(undefined4 *)((int)this + 0x24);
  lVar29 = __ftol();
  iVar25 = (int)lVar29;
  lVar29 = __ftol();
  uVar24 = (int)lVar29 - iVar25;
  if (uVar24 != 0) {
    sVar3 = *(short *)((int)this + 0x2e);
    local_9c = (uint)*(ushort *)((int)this + 0x28);
    local_b0 = (uint)*(ushort *)((int)this + 0x30);
    local_a4 = (uint)*(ushort *)((int)this + 0x36);
    local_74 = *(int *)(param_1 + 0x1c);
    local_a0 = (uint)*(ushort *)((int)this + 0x2c);
    local_ac = (uint)*(ushort *)((int)this + 0x34);
    local_70 = *(int *)(param_1 + 0x18);
    iVar9 = (*(int *)(param_2 + 0x18) - local_70) / (int)uVar24;
    local_88 = (uint)*(ushort *)((int)this + 0x2a);
    local_98 = (uint)*(ushort *)((int)this + 0x32);
    puVar28 = (uint *)(*(int *)this + iVar25 * 4);
    iVar18 = *(int *)(param_1 + 0x20);
    local_bc = *(int *)(param_1 + 0x24);
    iVar10 = (*(int *)(param_2 + 0x1c) - local_74) / (int)uVar24;
    iVar11 = (*(int *)(param_2 + 0x20) - iVar18) / (int)uVar24;
    iVar12 = (*(int *)(param_2 + 0x24) - local_bc) / (int)uVar24;
    puVar27 = (ushort *)(*(int *)((int)this + 0x10) + iVar25 * 2);
    puVar2 = puVar27 + uVar24;
    if (puVar27 != puVar2) {
      do {
        if ((ushort)((uint)local_bc >> 0x10) < *puVar27) break;
        puVar27 = puVar27 + 1;
        local_bc = local_bc + iVar12;
        local_70 = local_70 + iVar9;
        local_74 = local_74 + iVar10;
        iVar18 = iVar18 + iVar11;
        uVar24 = uVar24 - 1;
        puVar28 = puVar28 + 1;
      } while (puVar27 != puVar2);
      if (puVar27 != puVar2) {
        iVar9 = iVar9 * 8;
        puVar1 = puVar28 + (uVar24 & 0xfffffff8);
        iVar10 = iVar10 * 8;
        iVar11 = iVar11 * 8;
        bVar17 = (byte)uVar5;
        iVar25 = local_70 / (iVar18 >> 9) << 0x12;
        iVar23 = local_74 / (iVar18 >> 9) << 0x12;
        while( true ) {
          uVar8 = (ushort)((uint)local_bc >> 0x10);
          if (puVar28 == puVar1) break;
          local_70 = local_70 + iVar9;
          iVar18 = iVar18 + iVar11;
          local_74 = local_74 + iVar10;
          iVar13 = (local_70 / (iVar18 >> 9)) * 0x40000;
          iVar14 = (local_74 / (iVar18 >> 9)) * 0x40000;
          iVar15 = iVar13 - iVar25 >> 3;
          iVar19 = iVar14 - iVar23 >> 3;
          sVar20 = sVar3 >> 0xf;
          if (uVar8 < *puVar27) {
            uVar6 = *puVar28;
            uVar7 = *(uint *)((iVar25 >> 0x12 & iVar26 * 4 |
                              (iVar23 >> 0x14 & uVar4) << (bVar17 & 0x1f)) + iVar16);
            iVar21 = 0x100 - sVar3;
            iVar22 = 0x100 - local_b0;
            *puVar28 = (((int)((CONCAT22(sVar20,(short)((uVar7 >> 0x10) * local_9c >> 8) *
                                                (short)iVar21) + (uVar6 >> 0x10) * (int)sVar3 >> 8 &
                               0xffff) * iVar22 + local_98 * local_b0) >> 8 & 0xffffU) << 8 |
                       (int)(((uVar6 >> 8 & 0xff) * (int)sVar3 +
                              ((int)((uVar7 >> 8 & 0xff) * local_88) >> 8) * iVar21 >> 8 & 0xffff) *
                             iVar22 + local_ac * local_b0) >> 8 & 0xffffU) << 8 |
                       (int)(((uint)(CONCAT22(sVar20,((ushort)uVar6 & 0xff) * sVar3) +
                                    ((int)((uVar7 & 0xff) * local_a0) >> 8) * iVar21) >> 8 & 0xffff)
                             * iVar22 + local_a4 * local_b0) >> 8 & 0xffffU;
            *puVar27 = uVar8;
          }
          uVar8 = (ushort)((uint)(local_bc + iVar12) >> 0x10);
          if (uVar8 < puVar27[1]) {
            uVar6 = *(uint *)((iVar25 + iVar15 >> 0x12 & iVar26 * 4 |
                              (iVar23 + iVar19 >> 0x14 & uVar4) << (bVar17 & 0x1f)) + iVar16);
            uVar7 = puVar28[1];
            iVar21 = 0x100 - sVar3;
            iVar22 = 0x100 - local_b0;
            puVar28[1] = (((int)((CONCAT22(sVar20,(short)((uVar6 >> 0x10) * local_9c >> 8) *
                                                  (short)iVar21) + (uVar7 >> 0x10) * (int)sVar3 >> 8
                                 & 0xffff) * iVar22 + local_98 * local_b0) >> 8 & 0xffffU) << 8 |
                         (int)(((uVar7 >> 8 & 0xff) * (int)sVar3 +
                                ((int)((uVar6 >> 8 & 0xff) * local_88) >> 8) * iVar21 >> 8 & 0xffff)
                               * iVar22 + local_ac * local_b0) >> 8 & 0xffffU) << 8 |
                         (int)(((uint)(CONCAT22(sVar20,((ushort)uVar7 & 0xff) * sVar3) +
                                      ((int)((uVar6 & 0xff) * local_a0) >> 8) * iVar21) >> 8 &
                               0xffff) * iVar22 + local_a4 * local_b0) >> 8 & 0xffffU;
            puVar27[1] = uVar8;
          }
          iVar21 = iVar25 + iVar15 + iVar15;
          local_bc = local_bc + iVar12 + iVar12;
          iVar25 = iVar23 + iVar19 + iVar19;
          uVar8 = (ushort)((uint)local_bc >> 0x10);
          if (uVar8 < puVar27[2]) {
            uVar6 = *(uint *)((iVar21 >> 0x12 & iVar26 * 4 |
                              (iVar25 >> 0x14 & uVar4) << (bVar17 & 0x1f)) + iVar16);
            uVar7 = puVar28[2];
            iVar23 = 0x100 - sVar3;
            iVar22 = 0x100 - local_b0;
            puVar28[2] = (((int)((CONCAT22(sVar20,(short)((uVar6 >> 0x10) * local_9c >> 8) *
                                                  (short)iVar23) + (uVar7 >> 0x10) * (int)sVar3 >> 8
                                 & 0xffff) * iVar22 + local_98 * local_b0) >> 8 & 0xffffU) << 8 |
                         (int)(((uVar7 >> 8 & 0xff) * (int)sVar3 +
                                ((int)((uVar6 >> 8 & 0xff) * local_88) >> 8) * iVar23 >> 8 & 0xffff)
                               * iVar22 + local_ac * local_b0) >> 8 & 0xffffU) << 8 |
                         (int)(((uint)(CONCAT22(sVar20,((ushort)uVar7 & 0xff) * sVar3) +
                                      ((int)((uVar6 & 0xff) * local_a0) >> 8) * iVar23) >> 8 &
                               0xffff) * iVar22 + local_a4 * local_b0) >> 8 & 0xffffU;
            puVar27[2] = uVar8;
          }
          iVar21 = iVar21 + iVar15;
          local_bc = local_bc + iVar12;
          iVar25 = iVar25 + iVar19;
          uVar8 = (ushort)((uint)local_bc >> 0x10);
          if (uVar8 < puVar27[3]) {
            uVar6 = *(uint *)((iVar21 >> 0x12 & iVar26 * 4 |
                              (iVar25 >> 0x14 & uVar4) << (bVar17 & 0x1f)) + iVar16);
            uVar7 = puVar28[3];
            iVar23 = 0x100 - sVar3;
            iVar22 = 0x100 - local_b0;
            puVar28[3] = (((int)((CONCAT22(sVar20,(short)((uVar6 >> 0x10) * local_9c >> 8) *
                                                  (short)iVar23) + (uVar7 >> 0x10) * (int)sVar3 >> 8
                                 & 0xffff) * iVar22 + local_98 * local_b0) >> 8 & 0xffffU) << 8 |
                         (int)(((uVar7 >> 8 & 0xff) * (int)sVar3 +
                                ((int)((uVar6 >> 8 & 0xff) * local_88) >> 8) * iVar23 >> 8 & 0xffff)
                               * iVar22 + local_ac * local_b0) >> 8 & 0xffffU) << 8 |
                         (int)(((uint)(CONCAT22(sVar20,((ushort)uVar7 & 0xff) * sVar3) +
                                      ((int)((uVar6 & 0xff) * local_a0) >> 8) * iVar23) >> 8 &
                               0xffff) * iVar22 + local_a4 * local_b0) >> 8 & 0xffffU;
            puVar27[3] = uVar8;
          }
          iVar21 = iVar21 + iVar15;
          local_bc = local_bc + iVar12;
          iVar25 = iVar25 + iVar19;
          uVar8 = (ushort)((uint)local_bc >> 0x10);
          if (uVar8 < puVar27[4]) {
            uVar6 = *(uint *)((iVar21 >> 0x12 & iVar26 * 4 |
                              (iVar25 >> 0x14 & uVar4) << (bVar17 & 0x1f)) + iVar16);
            uVar7 = puVar28[4];
            iVar23 = 0x100 - sVar3;
            iVar22 = 0x100 - local_b0;
            puVar28[4] = (((int)((CONCAT22(sVar20,(short)((uVar6 >> 0x10) * local_9c >> 8) *
                                                  (short)iVar23) + (uVar7 >> 0x10) * (int)sVar3 >> 8
                                 & 0xffff) * iVar22 + local_98 * local_b0) >> 8 & 0xffffU) << 8 |
                         (int)(((uVar7 >> 8 & 0xff) * (int)sVar3 +
                                ((int)((uVar6 >> 8 & 0xff) * local_88) >> 8) * iVar23 >> 8 & 0xffff)
                               * iVar22 + local_ac * local_b0) >> 8 & 0xffffU) << 8 |
                         (int)(((uint)(CONCAT22(sVar20,((ushort)uVar7 & 0xff) * sVar3) +
                                      ((int)((uVar6 & 0xff) * local_a0) >> 8) * iVar23) >> 8 &
                               0xffff) * iVar22 + local_a4 * local_b0) >> 8 & 0xffffU;
            puVar27[4] = uVar8;
          }
          iVar21 = iVar21 + iVar15;
          local_bc = local_bc + iVar12;
          iVar25 = iVar25 + iVar19;
          uVar8 = (ushort)((uint)local_bc >> 0x10);
          if (uVar8 < puVar27[5]) {
            uVar6 = *(uint *)((iVar21 >> 0x12 & iVar26 * 4 |
                              (iVar25 >> 0x14 & uVar4) << (bVar17 & 0x1f)) + iVar16);
            uVar7 = puVar28[5];
            iVar23 = 0x100 - sVar3;
            iVar22 = 0x100 - local_b0;
            puVar28[5] = (((int)((CONCAT22(sVar20,(short)((uVar6 >> 0x10) * local_9c >> 8) *
                                                  (short)iVar23) + (uVar7 >> 0x10) * (int)sVar3 >> 8
                                 & 0xffff) * iVar22 + local_98 * local_b0) >> 8 & 0xffffU) << 8 |
                         (int)(((uVar7 >> 8 & 0xff) * (int)sVar3 +
                                ((int)((uVar6 >> 8 & 0xff) * local_88) >> 8) * iVar23 >> 8 & 0xffff)
                               * iVar22 + local_ac * local_b0) >> 8 & 0xffffU) << 8 |
                         (int)(((uint)(CONCAT22(sVar20,((ushort)uVar7 & 0xff) * sVar3) +
                                      ((int)((uVar6 & 0xff) * local_a0) >> 8) * iVar23) >> 8 &
                               0xffff) * iVar22 + local_a4 * local_b0) >> 8 & 0xffffU;
            puVar27[5] = uVar8;
          }
          iVar21 = iVar21 + iVar15;
          local_bc = local_bc + iVar12;
          iVar25 = iVar25 + iVar19;
          uVar8 = (ushort)((uint)local_bc >> 0x10);
          if (uVar8 < puVar27[6]) {
            uVar6 = *(uint *)((iVar21 >> 0x12 & iVar26 * 4 |
                              (iVar25 >> 0x14 & uVar4) << (bVar17 & 0x1f)) + iVar16);
            uVar7 = puVar28[6];
            iVar23 = 0x100 - sVar3;
            iVar22 = 0x100 - local_b0;
            puVar28[6] = (((int)((CONCAT22(sVar20,(short)((uVar6 >> 0x10) * local_9c >> 8) *
                                                  (short)iVar23) + (uVar7 >> 0x10) * (int)sVar3 >> 8
                                 & 0xffff) * iVar22 + local_98 * local_b0) >> 8 & 0xffffU) << 8 |
                         (int)(((uVar7 >> 8 & 0xff) * (int)sVar3 +
                                ((int)((uVar6 >> 8 & 0xff) * local_88) >> 8) * iVar23 >> 8 & 0xffff)
                               * iVar22 + local_ac * local_b0) >> 8 & 0xffffU) << 8 |
                         (int)(((uint)(CONCAT22(sVar20,((ushort)uVar7 & 0xff) * sVar3) +
                                      ((int)((uVar6 & 0xff) * local_a0) >> 8) * iVar23) >> 8 &
                               0xffff) * iVar22 + local_a4 * local_b0) >> 8 & 0xffffU;
            puVar27[6] = uVar8;
          }
          local_bc = local_bc + iVar12;
          uVar8 = (ushort)((uint)local_bc >> 0x10);
          if (uVar8 < puVar27[7]) {
            uVar6 = *(uint *)((iVar21 + iVar15 >> 0x12 & iVar26 * 4 |
                              (iVar25 + iVar19 >> 0x14 & uVar4) << (bVar17 & 0x1f)) + iVar16);
            uVar7 = puVar28[7];
            iVar25 = (int)sVar3;
            iVar15 = 0x100 - iVar25;
            iVar23 = 0x100 - local_b0;
            puVar28[7] = (((int)((((int)((uVar6 >> 0x10) * local_9c) >> 8 & 0xffffU) * iVar15 +
                                  (uVar7 >> 0x10) * iVar25 >> 8 & 0xffff) * iVar23 +
                                local_98 * local_b0) >> 8 & 0xffffU) << 8 |
                         (int)(((uVar7 >> 8 & 0xff) * iVar25 +
                                ((int)((uVar6 >> 8 & 0xff) * local_88) >> 8) * iVar15 >> 8 & 0xffff)
                               * iVar23 + local_ac * local_b0) >> 8 & 0xffffU) << 8 |
                         (int)(((uVar7 & 0xff) * (int)sVar3 +
                                ((int)((uVar6 & 0xff) * local_a0) >> 8) * iVar15 >> 8 & 0xffff) *
                               iVar23 + local_a4 * local_b0) >> 8 & 0xffffU;
            puVar27[7] = uVar8;
          }
          puVar28 = puVar28 + 8;
          local_bc = local_bc + iVar12;
          puVar27 = puVar27 + 8;
          iVar25 = iVar13;
          iVar23 = iVar14;
        }
        uVar24 = uVar24 & 7;
        if (uVar24 != 0) {
          iVar11 = (int)(iVar18 + (iVar11 >> 3) * uVar24) >> 9;
          iVar18 = (((int)((iVar9 >> 3) * uVar24 + local_70) / iVar11) * 0x40000 - iVar25) /
                   (int)uVar24;
          iVar9 = (((int)((iVar10 >> 3) * uVar24 + local_74) / iVar11) * 0x40000 - iVar23) /
                  (int)uVar24;
          switch(uVar24) {
          case 7:
            if (uVar8 < *puVar27) {
              uVar24 = *(uint *)((iVar25 >> 0x12 & iVar26 * 4 |
                                 (iVar23 >> 0x14 & uVar4) << (bVar17 & 0x1f)) + iVar16);
              uVar6 = *puVar28;
              iVar10 = (int)sVar3;
              iVar13 = 0x100 - iVar10;
              iVar11 = 0x100 - local_b0;
              *puVar28 = (((int)((((int)((uVar24 >> 0x10) * local_9c) >> 8 & 0xffffU) * iVar13 +
                                  (uVar6 >> 0x10) * iVar10 >> 8 & 0xffff) * iVar11 +
                                local_98 * local_b0) >> 8 & 0xffffU) << 8 |
                         (int)(((uVar6 >> 8 & 0xff) * iVar10 +
                                ((int)((uVar24 >> 8 & 0xff) * local_88) >> 8) * iVar13 >> 8 & 0xffff
                               ) * iVar11 + local_ac * local_b0) >> 8 & 0xffffU) << 8 |
                         (int)(((uVar6 & 0xff) * (int)sVar3 +
                                ((int)((uVar24 & 0xff) * local_a0) >> 8) * iVar13 >> 8 & 0xffff) *
                               iVar11 + local_a4 * local_b0) >> 8 & 0xffffU;
              *puVar27 = uVar8;
            }
            local_bc = local_bc + iVar12;
            iVar25 = iVar18 + iVar25;
            iVar23 = iVar9 + iVar23;
            puVar27 = puVar27 + 1;
            puVar28 = puVar28 + 1;
          case 6:
            uVar8 = (ushort)((uint)local_bc >> 0x10);
            if (uVar8 < *puVar27) {
              uVar24 = *puVar28;
              uVar6 = *(uint *)((iVar25 >> 0x12 & iVar26 * 4 |
                                (iVar23 >> 0x14 & uVar4) << (bVar17 & 0x1f)) + iVar16);
              iVar10 = (int)sVar3;
              iVar11 = 0x100 - iVar10;
              iVar13 = 0x100 - local_b0;
              *puVar28 = (((int)(((uVar24 >> 0x10) * iVar10 +
                                  ((int)((uVar6 >> 0x10) * local_9c) >> 8 & 0xffffU) * iVar11 >> 8 &
                                 0xffff) * iVar13 + local_98 * local_b0) >> 8 & 0xffffU) << 8 |
                         (int)(((uVar24 >> 8 & 0xff) * iVar10 +
                                ((int)((uVar6 >> 8 & 0xff) * local_88) >> 8) * iVar11 >> 8 & 0xffff)
                               * iVar13 + local_ac * local_b0) >> 8 & 0xffffU) << 8 |
                         (int)((((int)((uVar6 & 0xff) * local_a0) >> 8) * iVar11 +
                                (uVar24 & 0xff) * iVar10 >> 8 & 0xffff) * iVar13 +
                              local_a4 * local_b0) >> 8 & 0xffffU;
              *puVar27 = uVar8;
            }
            local_bc = local_bc + iVar12;
            iVar23 = iVar23 + iVar9;
            puVar27 = puVar27 + 1;
            iVar25 = iVar25 + iVar18;
            puVar28 = puVar28 + 1;
          case 5:
            uVar8 = (ushort)((uint)local_bc >> 0x10);
            if (uVar8 < *puVar27) {
              uVar24 = *puVar28;
              uVar6 = *(uint *)((iVar25 >> 0x12 & iVar26 * 4 |
                                (iVar23 >> 0x14 & uVar4) << (bVar17 & 0x1f)) + iVar16);
              iVar10 = (int)sVar3;
              iVar11 = 0x100 - iVar10;
              iVar13 = 0x100 - local_b0;
              *puVar28 = (((int)(((uVar24 >> 0x10) * iVar10 +
                                  ((int)((uVar6 >> 0x10) * local_9c) >> 8 & 0xffffU) * iVar11 >> 8 &
                                 0xffff) * iVar13 + local_98 * local_b0) >> 8 & 0xffffU) << 8 |
                         (int)(((uVar24 >> 8 & 0xff) * iVar10 +
                                ((int)((uVar6 >> 8 & 0xff) * local_88) >> 8) * iVar11 >> 8 & 0xffff)
                               * iVar13 + local_ac * local_b0) >> 8 & 0xffffU) << 8 |
                         (int)((((int)((uVar6 & 0xff) * local_a0) >> 8) * iVar11 +
                                (uVar24 & 0xff) * iVar10 >> 8 & 0xffff) * iVar13 +
                              local_a4 * local_b0) >> 8 & 0xffffU;
              *puVar27 = uVar8;
            }
            local_bc = local_bc + iVar12;
            iVar23 = iVar23 + iVar9;
            puVar27 = puVar27 + 1;
            iVar25 = iVar25 + iVar18;
            puVar28 = puVar28 + 1;
          case 4:
            uVar8 = (ushort)((uint)local_bc >> 0x10);
            if (uVar8 < *puVar27) {
              uVar24 = *puVar28;
              uVar6 = *(uint *)((iVar25 >> 0x12 & iVar26 * 4 |
                                (iVar23 >> 0x14 & uVar4) << (bVar17 & 0x1f)) + iVar16);
              iVar10 = (int)sVar3;
              iVar11 = 0x100 - iVar10;
              iVar13 = 0x100 - local_b0;
              *puVar28 = (((int)(((uVar24 >> 0x10) * iVar10 +
                                  ((int)((uVar6 >> 0x10) * local_9c) >> 8 & 0xffffU) * iVar11 >> 8 &
                                 0xffff) * iVar13 + local_98 * local_b0) >> 8 & 0xffffU) << 8 |
                         (int)(((uVar24 >> 8 & 0xff) * iVar10 +
                                ((int)((uVar6 >> 8 & 0xff) * local_88) >> 8) * iVar11 >> 8 & 0xffff)
                               * iVar13 + local_ac * local_b0) >> 8 & 0xffffU) << 8 |
                         (int)((((int)((uVar6 & 0xff) * local_a0) >> 8) * iVar11 +
                                (uVar24 & 0xff) * iVar10 >> 8 & 0xffff) * iVar13 +
                              local_a4 * local_b0) >> 8 & 0xffffU;
              *puVar27 = uVar8;
            }
            local_bc = local_bc + iVar12;
            iVar23 = iVar23 + iVar9;
            puVar27 = puVar27 + 1;
            iVar25 = iVar25 + iVar18;
            puVar28 = puVar28 + 1;
          case 3:
            uVar8 = (ushort)((uint)local_bc >> 0x10);
            if (uVar8 < *puVar27) {
              uVar24 = *puVar28;
              uVar6 = *(uint *)((iVar25 >> 0x12 & iVar26 * 4 |
                                (iVar23 >> 0x14 & uVar4) << (bVar17 & 0x1f)) + iVar16);
              iVar10 = (int)sVar3;
              iVar11 = 0x100 - iVar10;
              iVar13 = 0x100 - local_b0;
              *puVar28 = (((int)(((uVar24 >> 0x10) * iVar10 +
                                  ((int)((uVar6 >> 0x10) * local_9c) >> 8 & 0xffffU) * iVar11 >> 8 &
                                 0xffff) * iVar13 + local_98 * local_b0) >> 8 & 0xffffU) << 8 |
                         (int)(((uVar24 >> 8 & 0xff) * iVar10 +
                                ((int)((uVar6 >> 8 & 0xff) * local_88) >> 8) * iVar11 >> 8 & 0xffff)
                               * iVar13 + local_ac * local_b0) >> 8 & 0xffffU) << 8 |
                         (int)((((int)((uVar6 & 0xff) * local_a0) >> 8) * iVar11 +
                                (uVar24 & 0xff) * iVar10 >> 8 & 0xffff) * iVar13 +
                              local_a4 * local_b0) >> 8 & 0xffffU;
              *puVar27 = uVar8;
            }
            local_bc = local_bc + iVar12;
            iVar23 = iVar23 + iVar9;
            puVar27 = puVar27 + 1;
            iVar25 = iVar25 + iVar18;
            puVar28 = puVar28 + 1;
          case 2:
            uVar8 = (ushort)((uint)local_bc >> 0x10);
            if (uVar8 < *puVar27) {
              uVar24 = *puVar28;
              uVar6 = *(uint *)((iVar25 >> 0x12 & iVar26 * 4 |
                                (iVar23 >> 0x14 & uVar4) << (bVar17 & 0x1f)) + iVar16);
              iVar10 = (int)sVar3;
              iVar11 = 0x100 - iVar10;
              iVar13 = 0x100 - local_b0;
              *puVar28 = (((int)(((uVar24 >> 0x10) * iVar10 +
                                  ((int)((uVar6 >> 0x10) * local_9c) >> 8 & 0xffffU) * iVar11 >> 8 &
                                 0xffff) * iVar13 + local_98 * local_b0) >> 8 & 0xffffU) << 8 |
                         (int)(((uVar24 >> 8 & 0xff) * iVar10 +
                                ((int)((uVar6 >> 8 & 0xff) * local_88) >> 8) * iVar11 >> 8 & 0xffff)
                               * iVar13 + local_ac * local_b0) >> 8 & 0xffffU) << 8 |
                         (int)((((int)((uVar6 & 0xff) * local_a0) >> 8) * iVar11 +
                                (uVar24 & 0xff) * iVar10 >> 8 & 0xffff) * iVar13 +
                              local_a4 * local_b0) >> 8 & 0xffffU;
              *puVar27 = uVar8;
            }
            local_bc = local_bc + iVar12;
            puVar27 = puVar27 + 1;
            iVar25 = iVar25 + iVar18;
            iVar23 = iVar23 + iVar9;
            puVar28 = puVar28 + 1;
          case 1:
            uVar8 = (ushort)((uint)local_bc >> 0x10);
            if (uVar8 < *puVar27) {
              uVar24 = *puVar28;
              uVar4 = *(uint *)((iVar25 >> 0x12 & iVar26 * 4 |
                                (iVar23 >> 0x14 & uVar4) << (bVar17 & 0x1f)) + iVar16);
              iVar16 = 0x100 - sVar3;
              iVar26 = 0x100 - local_b0;
              *puVar28 = (((int)(((uVar24 >> 0x10) * (int)sVar3 +
                                  ((int)((uVar4 >> 0x10) * local_9c) >> 8 & 0xffffU) * iVar16 >> 8 &
                                 0xffff) * iVar26 + local_98 * local_b0) >> 8 & 0xffffU) << 8 |
                         (int)(((uVar24 >> 8 & 0xff) * (int)sVar3 +
                                ((int)((uVar4 >> 8 & 0xff) * local_88) >> 8) * iVar16 >> 8 & 0xffff)
                               * iVar26 + local_ac * local_b0) >> 8 & 0xffffU) << 8 |
                         (int)((((int)((uVar4 & 0xff) * local_a0) >> 8) * iVar16 +
                                (uVar24 & 0xff) * (int)sVar3 >> 8 & 0xffff) * iVar26 +
                              local_a4 * local_b0) >> 8 & 0xffffU;
              *puVar27 = uVar8;
            }
          }
        }
      }
    }
  }
  return;
}


