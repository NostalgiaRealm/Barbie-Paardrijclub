
/* ==== FUN_005ecd90 @ 005ecd90 ==== 
 * signature: undefined __thiscall FUN_005ecd90(void * this, int param_1, int param_2)
 * body: 005ecd90-005ee1f5
 */

void __thiscall FUN_005ecd90(void *this,int param_1,int param_2)

{
  ushort *puVar1;
  ushort uVar2;
  ushort uVar3;
  ushort uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  ushort uVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  byte bVar24;
  uint uVar25;
  int iVar26;
  int iVar27;
  int iVar28;
  ushort *puVar29;
  ushort *puVar30;
  longlong lVar31;
  longlong lVar32;
  int local_78;
  int local_74;
  int local_70;
  int local_28;
  int local_24;
  int local_20;
  
  iVar5 = *(int *)((int)this + 0x20);
  iVar6 = *(int *)((int)this + 0x1c);
  uVar7 = *(uint *)((int)this + 0x24);
  uVar8 = *(undefined4 *)((int)this + 0x28);
  lVar31 = __ftol();
  lVar32 = __ftol();
  uVar25 = (int)lVar32 - (int)lVar31;
  if (uVar25 != 0) {
    uVar2 = *(ushort *)((int)this + 0x18);
    iVar9 = *(int *)((int)this + 0x30);
    iVar10 = *(int *)((int)this + 0x34);
    iVar11 = *(int *)((int)this + 0x40);
    iVar12 = *(int *)((int)this + 0x3c);
    iVar21 = (int)lVar31 * 2;
    iVar13 = *(int *)((int)this + 0x44);
    puVar30 = (ushort *)(*(int *)this + iVar21);
    iVar14 = *(int *)((int)this + 0x38);
    local_20 = *(int *)(param_1 + 0x18);
    iVar15 = *(int *)((int)this + 0x2c);
    local_28 = *(int *)(param_1 + 0x1c);
    local_24 = *(int *)(param_1 + 0x20);
    iVar17 = (*(int *)(param_2 + 0x18) - local_20) / (int)uVar25;
    iVar18 = (*(int *)(param_2 + 0x1c) - local_28) / (int)uVar25;
    iVar19 = (*(int *)(param_2 + 0x20) - local_24) / (int)uVar25;
    local_78 = *(int *)(param_1 + 0x24);
    iVar20 = (*(int *)(param_2 + 0x24) - local_78) / (int)uVar25;
    puVar29 = (ushort *)(*(int *)((int)this + 0x10) + iVar21);
    puVar1 = puVar29 + uVar25;
    if (puVar29 != puVar1) {
      do {
        if ((ushort)((uint)local_78 >> 0x10) < *puVar29) break;
        local_78 = local_78 + iVar20;
        local_20 = local_20 + iVar17;
        local_28 = local_28 + iVar18;
        local_24 = local_24 + iVar19;
        puVar29 = puVar29 + 1;
        uVar25 = uVar25 - 1;
        puVar30 = puVar30 + 1;
      } while (puVar29 != puVar1);
      if (puVar29 != puVar1) {
        iVar17 = iVar17 * 8;
        iVar19 = iVar19 * 8;
        iVar18 = iVar18 * 8;
        puVar1 = puVar30 + (uVar25 & 0xfffffff8);
        bVar24 = (byte)uVar8;
        local_74 = local_20 / (local_24 >> 9) << 0x12;
        local_70 = local_28 / (local_24 >> 9) << 0x12;
        while( true ) {
          uVar16 = (ushort)((uint)local_78 >> 0x10);
          if (puVar30 == puVar1) break;
          local_20 = local_20 + iVar17;
          local_28 = local_28 + iVar18;
          local_24 = local_24 + iVar19;
          iVar21 = (local_20 / (local_24 >> 9)) * 0x40000;
          iVar26 = iVar21 - local_74 >> 3;
          iVar22 = (local_28 / (local_24 >> 9)) * 0x40000;
          iVar23 = iVar22 - local_70 >> 3;
          if (uVar16 < *puVar29) {
            uVar3 = *(ushort *)
                     ((iVar5 * 2 & local_74 >> 0x13 | (local_70 >> 0x14 & uVar7) << (bVar24 & 0x1f))
                     + iVar6);
            if (uVar3 != uVar2) {
              uVar4 = *puVar30;
              *puVar30 = ((ushort)*(byte *)((uint)*(byte *)((uVar4 >> 6 & 0x1f) +
                                                           iVar14 + (uint)*(byte *)(((uVar3 & 0x7c0)
                                                                                    >> 6) + iVar9) *
                                                                    0x20) + iVar11) |
                         (ushort)*(byte *)((uint)*(byte *)((uint)(uVar4 >> 0xb) +
                                                          iVar14 + (uint)*(byte *)((uint)(uVar3 >> 
                                                  0xb) + iVar15) * 0x20) + iVar12) << 5) << 6 |
                         (ushort)*(byte *)((uint)*(byte *)((uVar4 & 0x1f) +
                                                          iVar14 + (uint)*(byte *)((uVar3 & 0x1f) +
                                                                                  iVar10) * 0x20) +
                                          iVar13);
              *puVar29 = uVar16;
            }
          }
          uVar16 = (ushort)((uint)(local_78 + iVar20) >> 0x10);
          if (uVar16 < puVar29[1]) {
            uVar3 = *(ushort *)
                     ((iVar5 * 2 & local_74 + iVar26 >> 0x13 |
                      (local_70 + iVar23 >> 0x14 & uVar7) << (bVar24 & 0x1f)) + iVar6);
            if (uVar3 != uVar2) {
              uVar4 = puVar30[1];
              puVar30[1] = ((ushort)*(byte *)((uint)*(byte *)((uVar4 >> 6 & 0x1f) +
                                                             iVar14 + (uint)*(byte *)(((uVar3 & 
                                                  0x7c0) >> 6) + iVar9) * 0x20) + iVar11) |
                           (ushort)*(byte *)((uint)*(byte *)((uint)(uVar4 >> 0xb) +
                                                            iVar14 + (uint)*(byte *)((uint)(uVar3 >>
                                                                                           0xb) +
                                                                                    iVar15) * 0x20)
                                            + iVar12) << 5) << 6 |
                           (ushort)*(byte *)((uint)*(byte *)((uVar4 & 0x1f) +
                                                            iVar14 + (uint)*(byte *)((uVar3 & 0x1f)
                                                                                    + iVar10) * 0x20
                                                            ) + iVar13);
              puVar29[1] = uVar16;
            }
          }
          local_78 = local_78 + iVar20 + iVar20;
          iVar27 = local_74 + iVar26 + iVar26;
          iVar28 = local_70 + iVar23 + iVar23;
          uVar16 = (ushort)((uint)local_78 >> 0x10);
          if (uVar16 < puVar29[2]) {
            uVar3 = *(ushort *)
                     ((iVar5 * 2 & iVar27 >> 0x13 | (iVar28 >> 0x14 & uVar7) << (bVar24 & 0x1f)) +
                     iVar6);
            if (uVar3 != uVar2) {
              uVar4 = puVar30[2];
              puVar30[2] = ((ushort)*(byte *)((uint)*(byte *)((uint)(uVar4 >> 0xb) +
                                                             iVar14 + (uint)*(byte *)((uint)(uVar3 
                                                  >> 0xb) + iVar15) * 0x20) + iVar12) << 5 |
                           (ushort)*(byte *)((uint)*(byte *)((uVar4 >> 6 & 0x1f) +
                                                            iVar14 + (uint)*(byte *)((uVar3 >> 6 &
                                                                                     0x1f) + iVar9)
                                                                     * 0x20) + iVar11)) << 6 |
                           (ushort)*(byte *)((uint)*(byte *)((uVar4 & 0x1f) +
                                                            iVar14 + (uint)*(byte *)((uVar3 & 0x1f)
                                                                                    + iVar10) * 0x20
                                                            ) + iVar13);
              puVar29[2] = uVar16;
            }
          }
          local_78 = local_78 + iVar20;
          iVar27 = iVar27 + iVar26;
          iVar28 = iVar28 + iVar23;
          uVar16 = (ushort)((uint)local_78 >> 0x10);
          if (uVar16 < puVar29[3]) {
            uVar3 = *(ushort *)
                     ((iVar5 * 2 & iVar27 >> 0x13 | (iVar28 >> 0x14 & uVar7) << (bVar24 & 0x1f)) +
                     iVar6);
            if (uVar3 != uVar2) {
              uVar4 = puVar30[3];
              puVar30[3] = ((ushort)*(byte *)((uint)*(byte *)((uint)(uVar4 >> 0xb) +
                                                             iVar14 + (uint)*(byte *)((uint)(uVar3 
                                                  >> 0xb) + iVar15) * 0x20) + iVar12) << 5 |
                           (ushort)*(byte *)((uint)*(byte *)((uVar4 >> 6 & 0x1f) +
                                                            iVar14 + (uint)*(byte *)((uVar3 >> 6 &
                                                                                     0x1f) + iVar9)
                                                                     * 0x20) + iVar11)) << 6 |
                           (ushort)*(byte *)((uint)*(byte *)((uVar4 & 0x1f) +
                                                            iVar14 + (uint)*(byte *)((uVar3 & 0x1f)
                                                                                    + iVar10) * 0x20
                                                            ) + iVar13);
              puVar29[3] = uVar16;
            }
          }
          local_78 = local_78 + iVar20;
          iVar27 = iVar27 + iVar26;
          iVar28 = iVar28 + iVar23;
          uVar16 = (ushort)((uint)local_78 >> 0x10);
          if (uVar16 < puVar29[4]) {
            uVar3 = *(ushort *)
                     ((iVar5 * 2 & iVar27 >> 0x13 | (iVar28 >> 0x14 & uVar7) << (bVar24 & 0x1f)) +
                     iVar6);
            if (uVar3 != uVar2) {
              uVar4 = puVar30[4];
              puVar30[4] = ((ushort)*(byte *)((uint)*(byte *)((uint)(uVar4 >> 0xb) +
                                                             iVar14 + (uint)*(byte *)((uint)(uVar3 
                                                  >> 0xb) + iVar15) * 0x20) + iVar12) << 5 |
                           (ushort)*(byte *)((uint)*(byte *)((uVar4 >> 6 & 0x1f) +
                                                            iVar14 + (uint)*(byte *)((uVar3 >> 6 &
                                                                                     0x1f) + iVar9)
                                                                     * 0x20) + iVar11)) << 6 |
                           (ushort)*(byte *)((uint)*(byte *)((uVar4 & 0x1f) +
                                                            iVar14 + (uint)*(byte *)((uVar3 & 0x1f)
                                                                                    + iVar10) * 0x20
                                                            ) + iVar13);
              puVar29[4] = uVar16;
            }
          }
          local_78 = local_78 + iVar20;
          iVar27 = iVar27 + iVar26;
          iVar28 = iVar28 + iVar23;
          uVar16 = (ushort)((uint)local_78 >> 0x10);
          if (uVar16 < puVar29[5]) {
            uVar3 = *(ushort *)
                     ((iVar5 * 2 & iVar27 >> 0x13 | (iVar28 >> 0x14 & uVar7) << (bVar24 & 0x1f)) +
                     iVar6);
            if (uVar3 != uVar2) {
              uVar4 = puVar30[5];
              puVar30[5] = ((ushort)*(byte *)((uint)*(byte *)((uint)(uVar4 >> 0xb) +
                                                             iVar14 + (uint)*(byte *)((uint)(uVar3 
                                                  >> 0xb) + iVar15) * 0x20) + iVar12) << 5 |
                           (ushort)*(byte *)((uint)*(byte *)((uVar4 >> 6 & 0x1f) +
                                                            iVar14 + (uint)*(byte *)((uVar3 >> 6 &
                                                                                     0x1f) + iVar9)
                                                                     * 0x20) + iVar11)) << 6 |
                           (ushort)*(byte *)((uint)*(byte *)((uVar4 & 0x1f) +
                                                            iVar14 + (uint)*(byte *)((uVar3 & 0x1f)
                                                                                    + iVar10) * 0x20
                                                            ) + iVar13);
              puVar29[5] = uVar16;
            }
          }
          local_78 = local_78 + iVar20;
          iVar27 = iVar27 + iVar26;
          iVar28 = iVar28 + iVar23;
          uVar16 = (ushort)((uint)local_78 >> 0x10);
          if (uVar16 < puVar29[6]) {
            uVar3 = *(ushort *)
                     ((iVar5 * 2 & iVar27 >> 0x13 | (iVar28 >> 0x14 & uVar7) << (bVar24 & 0x1f)) +
                     iVar6);
            if (uVar3 != uVar2) {
              uVar4 = puVar30[6];
              puVar30[6] = ((ushort)*(byte *)((uint)*(byte *)((uVar4 >> 6 & 0x1f) +
                                                             iVar14 + (uint)*(byte *)(((uVar3 & 
                                                  0x7c0) >> 6) + iVar9) * 0x20) + iVar11) |
                           (ushort)*(byte *)((uint)*(byte *)((uint)(uVar4 >> 0xb) +
                                                            iVar14 + (uint)*(byte *)((uint)(uVar3 >>
                                                                                           0xb) +
                                                                                    iVar15) * 0x20)
                                            + iVar12) << 5) << 6 |
                           (ushort)*(byte *)((uint)*(byte *)((uVar4 & 0x1f) +
                                                            iVar14 + (uint)*(byte *)((uVar3 & 0x1f)
                                                                                    + iVar10) * 0x20
                                                            ) + iVar13);
              puVar29[6] = uVar16;
            }
          }
          local_78 = local_78 + iVar20;
          uVar16 = (ushort)((uint)local_78 >> 0x10);
          if (uVar16 < puVar29[7]) {
            uVar3 = *(ushort *)
                     ((iVar5 * 2 & iVar27 + iVar26 >> 0x13 |
                      (iVar28 + iVar23 >> 0x14 & uVar7) << (bVar24 & 0x1f)) + iVar6);
            if (uVar3 != uVar2) {
              uVar4 = puVar30[7];
              puVar30[7] = ((ushort)*(byte *)((uint)*(byte *)((uVar4 >> 6 & 0x1f) +
                                                             iVar14 + (uint)*(byte *)(((uVar3 & 
                                                  0x7c0) >> 6) + iVar9) * 0x20) + iVar11) |
                           (ushort)*(byte *)((uint)*(byte *)((uint)(uVar4 >> 0xb) +
                                                            iVar14 + (uint)*(byte *)((uint)(uVar3 >>
                                                                                           0xb) +
                                                                                    iVar15) * 0x20)
                                            + iVar12) << 5) << 6 |
                           (ushort)*(byte *)((uint)*(byte *)((uVar4 & 0x1f) +
                                                            iVar14 + (uint)*(byte *)((uVar3 & 0x1f)
                                                                                    + iVar10) * 0x20
                                                            ) + iVar13);
              puVar29[7] = uVar16;
            }
          }
          local_78 = local_78 + iVar20;
          puVar30 = puVar30 + 8;
          puVar29 = puVar29 + 8;
          local_74 = iVar21;
          local_70 = iVar22;
        }
        uVar25 = uVar25 & 7;
        if (uVar25 != 0) {
          iVar19 = (int)(local_24 + (iVar19 >> 3) * uVar25) >> 9;
          iVar21 = (((int)((iVar17 >> 3) * uVar25 + local_20) / iVar19) * 0x40000 - local_74) /
                   (int)uVar25;
          iVar18 = (((int)((iVar18 >> 3) * uVar25 + local_28) / iVar19) * 0x40000 - local_70) /
                   (int)uVar25;
          switch(uVar25) {
          case 7:
            if (uVar16 < *puVar29) {
              uVar3 = *(ushort *)
                       ((iVar5 * 2 & local_74 >> 0x13 |
                        (local_70 >> 0x14 & uVar7) << (bVar24 & 0x1f)) + iVar6);
              if (uVar3 != uVar2) {
                uVar4 = *puVar30;
                *puVar30 = ((ushort)*(byte *)((uint)*(byte *)((uVar4 >> 6 & 0x1f) +
                                                             iVar14 + (uint)*(byte *)(((uVar3 & 
                                                  0x7c0) >> 6) + iVar9) * 0x20) + iVar11) |
                           (ushort)*(byte *)((uint)*(byte *)((uint)(uVar4 >> 0xb) +
                                                            iVar14 + (uint)*(byte *)((uint)(uVar3 >>
                                                                                           0xb) +
                                                                                    iVar15) * 0x20)
                                            + iVar12) << 5) << 6 |
                           (ushort)*(byte *)((uint)*(byte *)((uVar4 & 0x1f) +
                                                            iVar14 + (uint)*(byte *)((uVar3 & 0x1f)
                                                                                    + iVar10) * 0x20
                                                            ) + iVar13);
                *puVar29 = uVar16;
              }
            }
            local_78 = local_78 + iVar20;
            puVar29 = puVar29 + 1;
            local_74 = iVar21 + local_74;
            local_70 = iVar18 + local_70;
            puVar30 = puVar30 + 1;
          case 6:
            uVar16 = (ushort)((uint)local_78 >> 0x10);
            if (uVar16 < *puVar29) {
              uVar3 = *(ushort *)
                       ((iVar5 * 2 & local_74 >> 0x13 |
                        (local_70 >> 0x14 & uVar7) << (bVar24 & 0x1f)) + iVar6);
              if (uVar3 != uVar2) {
                uVar4 = *puVar30;
                *puVar30 = ((ushort)*(byte *)((uint)*(byte *)((uVar4 >> 6 & 0x1f) +
                                                             iVar14 + (uint)*(byte *)(((uVar3 & 
                                                  0x7c0) >> 6) + iVar9) * 0x20) + iVar11) |
                           (ushort)*(byte *)((uint)*(byte *)((uint)(uVar4 >> 0xb) +
                                                            iVar14 + (uint)*(byte *)((uint)(uVar3 >>
                                                                                           0xb) +
                                                                                    iVar15) * 0x20)
                                            + iVar12) << 5) << 6 |
                           (ushort)*(byte *)((uint)*(byte *)((uVar4 & 0x1f) +
                                                            iVar14 + (uint)*(byte *)((uVar3 & 0x1f)
                                                                                    + iVar10) * 0x20
                                                            ) + iVar13);
                *puVar29 = uVar16;
              }
            }
            local_78 = local_78 + iVar20;
            puVar29 = puVar29 + 1;
            local_74 = local_74 + iVar21;
            local_70 = local_70 + iVar18;
            puVar30 = puVar30 + 1;
          case 5:
            uVar16 = (ushort)((uint)local_78 >> 0x10);
            if (uVar16 < *puVar29) {
              uVar3 = *(ushort *)
                       ((iVar5 * 2 & local_74 >> 0x13 |
                        (local_70 >> 0x14 & uVar7) << (bVar24 & 0x1f)) + iVar6);
              if (uVar3 != uVar2) {
                uVar4 = *puVar30;
                *puVar30 = ((ushort)*(byte *)((uint)*(byte *)((uint)(uVar4 >> 0xb) +
                                                             iVar14 + (uint)*(byte *)((uint)(uVar3 
                                                  >> 0xb) + iVar15) * 0x20) + iVar12) << 5 |
                           (ushort)*(byte *)((uint)*(byte *)((uVar4 >> 6 & 0x1f) +
                                                            iVar14 + (uint)*(byte *)((uVar3 >> 6 &
                                                                                     0x1f) + iVar9)
                                                                     * 0x20) + iVar11)) << 6 |
                           (ushort)*(byte *)((uint)*(byte *)((uVar4 & 0x1f) +
                                                            iVar14 + (uint)*(byte *)((uVar3 & 0x1f)
                                                                                    + iVar10) * 0x20
                                                            ) + iVar13);
                *puVar29 = uVar16;
              }
            }
            local_78 = local_78 + iVar20;
            puVar29 = puVar29 + 1;
            local_74 = local_74 + iVar21;
            local_70 = local_70 + iVar18;
            puVar30 = puVar30 + 1;
          case 4:
            uVar16 = (ushort)((uint)local_78 >> 0x10);
            if (uVar16 < *puVar29) {
              uVar3 = *(ushort *)
                       ((iVar5 * 2 & local_74 >> 0x13 |
                        (local_70 >> 0x14 & uVar7) << (bVar24 & 0x1f)) + iVar6);
              if (uVar3 != uVar2) {
                uVar4 = *puVar30;
                *puVar30 = ((ushort)*(byte *)((uint)*(byte *)((uint)(uVar4 >> 0xb) +
                                                             iVar14 + (uint)*(byte *)((uint)(uVar3 
                                                  >> 0xb) + iVar15) * 0x20) + iVar12) << 5 |
                           (ushort)*(byte *)((uint)*(byte *)((uVar4 >> 6 & 0x1f) +
                                                            iVar14 + (uint)*(byte *)((uVar3 >> 6 &
                                                                                     0x1f) + iVar9)
                                                                     * 0x20) + iVar11)) << 6 |
                           (ushort)*(byte *)((uint)*(byte *)((uVar4 & 0x1f) +
                                                            iVar14 + (uint)*(byte *)((uVar3 & 0x1f)
                                                                                    + iVar10) * 0x20
                                                            ) + iVar13);
                *puVar29 = uVar16;
              }
            }
            local_78 = local_78 + iVar20;
            puVar29 = puVar29 + 1;
            local_74 = local_74 + iVar21;
            local_70 = local_70 + iVar18;
            puVar30 = puVar30 + 1;
          case 3:
            uVar16 = (ushort)((uint)local_78 >> 0x10);
            if (uVar16 < *puVar29) {
              uVar3 = *(ushort *)
                       ((iVar5 * 2 & local_74 >> 0x13 |
                        (local_70 >> 0x14 & uVar7) << (bVar24 & 0x1f)) + iVar6);
              if (uVar3 != uVar2) {
                uVar4 = *puVar30;
                *puVar30 = ((ushort)*(byte *)((uint)*(byte *)((uint)(uVar4 >> 0xb) +
                                                             iVar14 + (uint)*(byte *)((uint)(uVar3 
                                                  >> 0xb) + iVar15) * 0x20) + iVar12) << 5 |
                           (ushort)*(byte *)((uint)*(byte *)((uVar4 >> 6 & 0x1f) +
                                                            iVar14 + (uint)*(byte *)((uVar3 >> 6 &
                                                                                     0x1f) + iVar9)
                                                                     * 0x20) + iVar11)) << 6 |
                           (ushort)*(byte *)((uint)*(byte *)((uVar4 & 0x1f) +
                                                            iVar14 + (uint)*(byte *)((uVar3 & 0x1f)
                                                                                    + iVar10) * 0x20
                                                            ) + iVar13);
                *puVar29 = uVar16;
              }
            }
            local_78 = local_78 + iVar20;
            puVar29 = puVar29 + 1;
            local_74 = local_74 + iVar21;
            local_70 = local_70 + iVar18;
            puVar30 = puVar30 + 1;
          case 2:
            uVar16 = (ushort)((uint)local_78 >> 0x10);
            if (uVar16 < *puVar29) {
              uVar3 = *(ushort *)
                       ((iVar5 * 2 & local_74 >> 0x13 |
                        (local_70 >> 0x14 & uVar7) << (bVar24 & 0x1f)) + iVar6);
              if (uVar3 != uVar2) {
                uVar4 = *puVar30;
                *puVar30 = ((ushort)*(byte *)((uint)*(byte *)((uint)(uVar4 >> 0xb) +
                                                             iVar14 + (uint)*(byte *)((uint)(uVar3 
                                                  >> 0xb) + iVar15) * 0x20) + iVar12) << 5 |
                           (ushort)*(byte *)((uint)*(byte *)((uVar4 >> 6 & 0x1f) +
                                                            iVar14 + (uint)*(byte *)((uVar3 >> 6 &
                                                                                     0x1f) + iVar9)
                                                                     * 0x20) + iVar11)) << 6 |
                           (ushort)*(byte *)((uint)*(byte *)((uVar4 & 0x1f) +
                                                            iVar14 + (uint)*(byte *)((uVar3 & 0x1f)
                                                                                    + iVar10) * 0x20
                                                            ) + iVar13);
                *puVar29 = uVar16;
              }
            }
            local_78 = local_78 + iVar20;
            puVar29 = puVar29 + 1;
            local_74 = local_74 + iVar21;
            local_70 = local_70 + iVar18;
            puVar30 = puVar30 + 1;
          case 1:
            uVar16 = (ushort)((uint)local_78 >> 0x10);
            if (uVar16 < *puVar29) {
              uVar3 = *(ushort *)
                       ((iVar5 * 2 & local_74 >> 0x13 |
                        (local_70 >> 0x14 & uVar7) << (bVar24 & 0x1f)) + iVar6);
              if (uVar3 != uVar2) {
                uVar2 = *puVar30;
                *puVar30 = ((ushort)*(byte *)((uint)*(byte *)((uint)(uVar2 >> 0xb) +
                                                             iVar14 + (uint)*(byte *)((uint)(uVar3 
                                                  >> 0xb) + iVar15) * 0x20) + iVar12) << 5 |
                           (ushort)*(byte *)((uint)*(byte *)((uVar2 >> 6 & 0x1f) +
                                                            iVar14 + (uint)*(byte *)(((uVar3 & 0x7c0
                                                                                      ) >> 6) +
                                                                                    iVar9) * 0x20) +
                                            iVar11)) << 6 |
                           (ushort)*(byte *)((uint)*(byte *)((uVar2 & 0x1f) +
                                                            iVar14 + (uint)*(byte *)((uVar3 & 0x1f)
                                                                                    + iVar10) * 0x20
                                                            ) + iVar13);
                *puVar29 = uVar16;
              }
            }
          }
        }
      }
    }
  }
  return;
}


