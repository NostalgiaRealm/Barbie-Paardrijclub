
/* ==== FUN_005e3760 @ 005e3760 ==== 
 * signature: undefined __thiscall FUN_005e3760(void * this, int param_1, int param_2)
 * body: 005e3760-005e496a
 */

void __thiscall FUN_005e3760(void *this,int param_1,int param_2)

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
  ushort uVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  byte bVar22;
  uint uVar23;
  int iVar24;
  int iVar25;
  int iVar26;
  ushort *puVar27;
  ushort *puVar28;
  longlong lVar29;
  longlong lVar30;
  int local_64;
  int local_28;
  int local_24;
  int local_20;
  
  iVar5 = *(int *)((int)this + 0x20);
  iVar6 = *(int *)((int)this + 0x1c);
  uVar7 = *(uint *)((int)this + 0x24);
  uVar8 = *(undefined4 *)((int)this + 0x28);
  lVar29 = __ftol();
  lVar30 = __ftol();
  uVar23 = (int)lVar30 - (int)lVar29;
  if (uVar23 != 0) {
    uVar2 = *(ushort *)((int)this + 0x18);
    iVar9 = *(int *)((int)this + 0x30);
    iVar10 = *(int *)((int)this + 0x34);
    iVar18 = (int)lVar29 * 2;
    puVar27 = (ushort *)(*(int *)this + iVar18);
    iVar11 = *(int *)((int)this + 0x38);
    local_20 = *(int *)(param_1 + 0x18);
    iVar12 = *(int *)((int)this + 0x2c);
    local_28 = *(int *)(param_1 + 0x1c);
    local_24 = *(int *)(param_1 + 0x20);
    iVar14 = (*(int *)(param_2 + 0x18) - local_20) / (int)uVar23;
    iVar15 = (*(int *)(param_2 + 0x1c) - local_28) / (int)uVar23;
    iVar16 = (*(int *)(param_2 + 0x20) - local_24) / (int)uVar23;
    param_1 = *(int *)(param_1 + 0x24);
    iVar17 = (*(int *)(param_2 + 0x24) - param_1) / (int)uVar23;
    puVar28 = (ushort *)(*(int *)((int)this + 0x10) + iVar18);
    puVar1 = puVar28 + uVar23;
    if (puVar28 != puVar1) {
      do {
        if ((ushort)((uint)param_1 >> 0x10) < *puVar28) break;
        param_1 = param_1 + iVar17;
        local_20 = local_20 + iVar14;
        local_28 = local_28 + iVar15;
        local_24 = local_24 + iVar16;
        puVar28 = puVar28 + 1;
        uVar23 = uVar23 - 1;
        puVar27 = puVar27 + 1;
      } while (puVar28 != puVar1);
      if (puVar28 != puVar1) {
        iVar14 = iVar14 * 8;
        iVar16 = iVar16 * 8;
        iVar15 = iVar15 * 8;
        puVar1 = puVar27 + (uVar23 & 0xfffffff8);
        bVar22 = (byte)uVar8;
        param_2 = local_20 / (local_24 >> 9) << 0x12;
        local_64 = local_28 / (local_24 >> 9) << 0x12;
        while( true ) {
          uVar13 = (ushort)((uint)param_1 >> 0x10);
          if (puVar27 == puVar1) break;
          local_20 = local_20 + iVar14;
          local_28 = local_28 + iVar15;
          local_24 = local_24 + iVar16;
          iVar18 = (local_20 / (local_24 >> 9)) * 0x40000;
          iVar24 = iVar18 - param_2 >> 3;
          iVar19 = (local_28 / (local_24 >> 9)) * 0x40000;
          iVar20 = iVar19 - local_64 >> 3;
          if (uVar13 < *puVar28) {
            uVar3 = *(ushort *)
                     ((param_2 >> 0x13 & iVar5 * 2 | (local_64 >> 0x14 & uVar7) << (bVar22 & 0x1f))
                     + iVar6);
            if (uVar3 != uVar2) {
              uVar4 = *puVar27;
              *puVar27 = ((ushort)*(byte *)((uVar4 >> 6 & 0x1f) +
                                           iVar11 + (uint)*(byte *)(((uVar3 & 0x7c0) >> 6) + iVar9)
                                                    * 0x20) |
                         (ushort)*(byte *)((uint)(uVar4 >> 0xb) +
                                          iVar11 + (uint)*(byte *)((uint)(uVar3 >> 0xb) + iVar12) *
                                                   0x20) << 5) << 6 |
                         (ushort)*(byte *)((uVar4 & 0x1f) +
                                          iVar11 + (uint)*(byte *)((uVar3 & 0x1f) + iVar10) * 0x20);
              *puVar28 = uVar13;
            }
          }
          uVar13 = (ushort)((uint)(param_1 + iVar17) >> 0x10);
          if (uVar13 < puVar28[1]) {
            uVar3 = *(ushort *)
                     ((param_2 + iVar24 >> 0x13 & iVar5 * 2 |
                      (local_64 + iVar20 >> 0x14 & uVar7) << (bVar22 & 0x1f)) + iVar6);
            if (uVar3 != uVar2) {
              uVar4 = puVar27[1];
              puVar27[1] = ((ushort)*(byte *)((uVar4 >> 6 & 0x1f) +
                                             iVar11 + (uint)*(byte *)(((uVar3 & 0x7c0) >> 6) + iVar9
                                                                     ) * 0x20) |
                           (ushort)*(byte *)((uint)(uVar4 >> 0xb) +
                                            iVar11 + (uint)*(byte *)((uint)(uVar3 >> 0xb) + iVar12)
                                                     * 0x20) << 5) << 6 |
                           (ushort)*(byte *)((uVar4 & 0x1f) +
                                            iVar11 + (uint)*(byte *)((uVar3 & 0x1f) + iVar10) * 0x20
                                            );
              puVar28[1] = uVar13;
            }
          }
          iVar21 = param_1 + iVar17 + iVar17;
          iVar25 = param_2 + iVar24 + iVar24;
          iVar26 = local_64 + iVar20 + iVar20;
          uVar13 = (ushort)((uint)iVar21 >> 0x10);
          if (uVar13 < puVar28[2]) {
            uVar3 = *(ushort *)
                     ((iVar25 >> 0x13 & iVar5 * 2 | (iVar26 >> 0x14 & uVar7) << (bVar22 & 0x1f)) +
                     iVar6);
            if (uVar3 != uVar2) {
              uVar4 = puVar27[2];
              puVar27[2] = ((ushort)*(byte *)((uint)(uVar4 >> 0xb) +
                                             iVar11 + (uint)*(byte *)((uint)(uVar3 >> 0xb) + iVar12)
                                                      * 0x20) << 5 |
                           (ushort)*(byte *)((uVar4 >> 6 & 0x1f) +
                                            iVar11 + (uint)*(byte *)((uVar3 >> 6 & 0x1f) + iVar9) *
                                                     0x20)) << 6 |
                           (ushort)*(byte *)((uVar4 & 0x1f) +
                                            iVar11 + (uint)*(byte *)((uVar3 & 0x1f) + iVar10) * 0x20
                                            );
              puVar28[2] = uVar13;
            }
          }
          iVar21 = iVar21 + iVar17;
          iVar25 = iVar25 + iVar24;
          iVar26 = iVar26 + iVar20;
          uVar13 = (ushort)((uint)iVar21 >> 0x10);
          if (uVar13 < puVar28[3]) {
            uVar3 = *(ushort *)
                     ((iVar25 >> 0x13 & iVar5 * 2 | (iVar26 >> 0x14 & uVar7) << (bVar22 & 0x1f)) +
                     iVar6);
            if (uVar3 != uVar2) {
              uVar4 = puVar27[3];
              puVar27[3] = ((ushort)*(byte *)((uint)(uVar4 >> 0xb) +
                                             iVar11 + (uint)*(byte *)((uint)(uVar3 >> 0xb) + iVar12)
                                                      * 0x20) << 5 |
                           (ushort)*(byte *)((uVar4 >> 6 & 0x1f) +
                                            iVar11 + (uint)*(byte *)((uVar3 >> 6 & 0x1f) + iVar9) *
                                                     0x20)) << 6 |
                           (ushort)*(byte *)((uVar4 & 0x1f) +
                                            iVar11 + (uint)*(byte *)((uVar3 & 0x1f) + iVar10) * 0x20
                                            );
              puVar28[3] = uVar13;
            }
          }
          iVar21 = iVar21 + iVar17;
          iVar25 = iVar25 + iVar24;
          iVar26 = iVar26 + iVar20;
          uVar13 = (ushort)((uint)iVar21 >> 0x10);
          if (uVar13 < puVar28[4]) {
            uVar3 = *(ushort *)
                     ((iVar25 >> 0x13 & iVar5 * 2 | (iVar26 >> 0x14 & uVar7) << (bVar22 & 0x1f)) +
                     iVar6);
            if (uVar3 != uVar2) {
              uVar4 = puVar27[4];
              puVar27[4] = ((ushort)*(byte *)((uint)(uVar4 >> 0xb) +
                                             iVar11 + (uint)*(byte *)((uint)(uVar3 >> 0xb) + iVar12)
                                                      * 0x20) << 5 |
                           (ushort)*(byte *)((uVar4 >> 6 & 0x1f) +
                                            iVar11 + (uint)*(byte *)((uVar3 >> 6 & 0x1f) + iVar9) *
                                                     0x20)) << 6 |
                           (ushort)*(byte *)((uVar4 & 0x1f) +
                                            iVar11 + (uint)*(byte *)((uVar3 & 0x1f) + iVar10) * 0x20
                                            );
              puVar28[4] = uVar13;
            }
          }
          iVar21 = iVar21 + iVar17;
          iVar25 = iVar25 + iVar24;
          iVar26 = iVar26 + iVar20;
          uVar13 = (ushort)((uint)iVar21 >> 0x10);
          if (uVar13 < puVar28[5]) {
            uVar3 = *(ushort *)
                     ((iVar25 >> 0x13 & iVar5 * 2 | (iVar26 >> 0x14 & uVar7) << (bVar22 & 0x1f)) +
                     iVar6);
            if (uVar3 != uVar2) {
              uVar4 = puVar27[5];
              puVar27[5] = ((ushort)*(byte *)((uint)(uVar4 >> 0xb) +
                                             iVar11 + (uint)*(byte *)((uint)(uVar3 >> 0xb) + iVar12)
                                                      * 0x20) << 5 |
                           (ushort)*(byte *)((uVar4 >> 6 & 0x1f) +
                                            iVar11 + (uint)*(byte *)((uVar3 >> 6 & 0x1f) + iVar9) *
                                                     0x20)) << 6 |
                           (ushort)*(byte *)((uVar4 & 0x1f) +
                                            iVar11 + (uint)*(byte *)((uVar3 & 0x1f) + iVar10) * 0x20
                                            );
              puVar28[5] = uVar13;
            }
          }
          iVar21 = iVar21 + iVar17;
          iVar25 = iVar25 + iVar24;
          iVar26 = iVar26 + iVar20;
          uVar13 = (ushort)((uint)iVar21 >> 0x10);
          if (uVar13 < puVar28[6]) {
            uVar3 = *(ushort *)
                     ((iVar25 >> 0x13 & iVar5 * 2 | (iVar26 >> 0x14 & uVar7) << (bVar22 & 0x1f)) +
                     iVar6);
            if (uVar3 != uVar2) {
              uVar4 = puVar27[6];
              puVar27[6] = ((ushort)*(byte *)((uint)(uVar4 >> 0xb) +
                                             iVar11 + (uint)*(byte *)((uint)(uVar3 >> 0xb) + iVar12)
                                                      * 0x20) << 5 |
                           (ushort)*(byte *)((uVar4 >> 6 & 0x1f) +
                                            iVar11 + (uint)*(byte *)((uVar3 >> 6 & 0x1f) + iVar9) *
                                                     0x20)) << 6 |
                           (ushort)*(byte *)((uVar4 & 0x1f) +
                                            iVar11 + (uint)*(byte *)((uVar3 & 0x1f) + iVar10) * 0x20
                                            );
              puVar28[6] = uVar13;
            }
          }
          iVar21 = iVar21 + iVar17;
          uVar13 = (ushort)((uint)iVar21 >> 0x10);
          if (uVar13 < puVar28[7]) {
            uVar3 = *(ushort *)
                     ((iVar25 + iVar24 >> 0x13 & iVar5 * 2 |
                      (iVar26 + iVar20 >> 0x14 & uVar7) << (bVar22 & 0x1f)) + iVar6);
            if (uVar3 != uVar2) {
              uVar4 = puVar27[7];
              puVar27[7] = ((ushort)*(byte *)((uVar4 >> 6 & 0x1f) +
                                             iVar11 + (uint)*(byte *)(((uVar3 & 0x7c0) >> 6) + iVar9
                                                                     ) * 0x20) |
                           (ushort)*(byte *)((uint)(uVar4 >> 0xb) +
                                            iVar11 + (uint)*(byte *)((uint)(uVar3 >> 0xb) + iVar12)
                                                     * 0x20) << 5) << 6 |
                           (ushort)*(byte *)((uVar4 & 0x1f) +
                                            iVar11 + (uint)*(byte *)((uVar3 & 0x1f) + iVar10) * 0x20
                                            );
              puVar28[7] = uVar13;
            }
          }
          param_1 = iVar21 + iVar17;
          puVar27 = puVar27 + 8;
          puVar28 = puVar28 + 8;
          param_2 = iVar18;
          local_64 = iVar19;
        }
        uVar23 = uVar23 & 7;
        if (uVar23 != 0) {
          iVar16 = (int)(local_24 + (iVar16 >> 3) * uVar23) >> 9;
          iVar18 = (((int)((iVar14 >> 3) * uVar23 + local_20) / iVar16) * 0x40000 - param_2) /
                   (int)uVar23;
          iVar15 = (((int)((iVar15 >> 3) * uVar23 + local_28) / iVar16) * 0x40000 - local_64) /
                   (int)uVar23;
          switch(uVar23) {
          case 7:
            if (uVar13 < *puVar28) {
              uVar3 = *(ushort *)
                       ((iVar5 * 2 & param_2 >> 0x13 | (local_64 >> 0x14 & uVar7) << (bVar22 & 0x1f)
                        ) + iVar6);
              if (uVar3 != uVar2) {
                uVar4 = *puVar27;
                *puVar27 = ((ushort)*(byte *)((uVar4 >> 6 & 0x1f) +
                                             iVar11 + (uint)*(byte *)(((uVar3 & 0x7c0) >> 6) + iVar9
                                                                     ) * 0x20) |
                           (ushort)*(byte *)((uint)(uVar4 >> 0xb) +
                                            iVar11 + (uint)*(byte *)((uint)(uVar3 >> 0xb) + iVar12)
                                                     * 0x20) << 5) << 6 |
                           (ushort)*(byte *)((uVar4 & 0x1f) +
                                            iVar11 + (uint)*(byte *)((uVar3 & 0x1f) + iVar10) * 0x20
                                            );
                *puVar28 = uVar13;
              }
            }
            param_1 = param_1 + iVar17;
            puVar28 = puVar28 + 1;
            param_2 = iVar18 + param_2;
            local_64 = iVar15 + local_64;
            puVar27 = puVar27 + 1;
          case 6:
            uVar13 = (ushort)((uint)param_1 >> 0x10);
            if (uVar13 < *puVar28) {
              uVar3 = *(ushort *)
                       ((param_2 >> 0x13 & iVar5 * 2 | (local_64 >> 0x14 & uVar7) << (bVar22 & 0x1f)
                        ) + iVar6);
              if (uVar3 != uVar2) {
                uVar4 = *puVar27;
                *puVar27 = ((ushort)*(byte *)((uVar4 >> 6 & 0x1f) +
                                             iVar11 + (uint)*(byte *)(((uVar3 & 0x7c0) >> 6) + iVar9
                                                                     ) * 0x20) |
                           (ushort)*(byte *)((uint)(uVar4 >> 0xb) +
                                            iVar11 + (uint)*(byte *)((uint)(uVar3 >> 0xb) + iVar12)
                                                     * 0x20) << 5) << 6 |
                           (ushort)*(byte *)((uVar4 & 0x1f) +
                                            iVar11 + (uint)*(byte *)((uVar3 & 0x1f) + iVar10) * 0x20
                                            );
                *puVar28 = uVar13;
              }
            }
            param_1 = param_1 + iVar17;
            puVar28 = puVar28 + 1;
            param_2 = param_2 + iVar18;
            local_64 = local_64 + iVar15;
            puVar27 = puVar27 + 1;
          case 5:
            uVar13 = (ushort)((uint)param_1 >> 0x10);
            if (uVar13 < *puVar28) {
              uVar3 = *(ushort *)
                       ((param_2 >> 0x13 & iVar5 * 2 | (local_64 >> 0x14 & uVar7) << (bVar22 & 0x1f)
                        ) + iVar6);
              if (uVar3 != uVar2) {
                uVar4 = *puVar27;
                *puVar27 = ((ushort)*(byte *)((uVar4 >> 6 & 0x1f) +
                                             iVar11 + (uint)*(byte *)(((uVar3 & 0x7c0) >> 6) + iVar9
                                                                     ) * 0x20) |
                           (ushort)*(byte *)((uint)(uVar4 >> 0xb) +
                                            iVar11 + (uint)*(byte *)((uint)(uVar3 >> 0xb) + iVar12)
                                                     * 0x20) << 5) << 6 |
                           (ushort)*(byte *)((uVar4 & 0x1f) +
                                            iVar11 + (uint)*(byte *)((uVar3 & 0x1f) + iVar10) * 0x20
                                            );
                *puVar28 = uVar13;
              }
            }
            param_1 = param_1 + iVar17;
            puVar28 = puVar28 + 1;
            param_2 = param_2 + iVar18;
            local_64 = local_64 + iVar15;
            puVar27 = puVar27 + 1;
          case 4:
            uVar13 = (ushort)((uint)param_1 >> 0x10);
            if (uVar13 < *puVar28) {
              uVar3 = *(ushort *)
                       ((param_2 >> 0x13 & iVar5 * 2 | (local_64 >> 0x14 & uVar7) << (bVar22 & 0x1f)
                        ) + iVar6);
              if (uVar3 != uVar2) {
                uVar4 = *puVar27;
                *puVar27 = ((ushort)*(byte *)((uVar4 >> 6 & 0x1f) +
                                             iVar11 + (uint)*(byte *)(((uVar3 & 0x7c0) >> 6) + iVar9
                                                                     ) * 0x20) |
                           (ushort)*(byte *)((uint)(uVar4 >> 0xb) +
                                            iVar11 + (uint)*(byte *)((uint)(uVar3 >> 0xb) + iVar12)
                                                     * 0x20) << 5) << 6 |
                           (ushort)*(byte *)((uVar4 & 0x1f) +
                                            iVar11 + (uint)*(byte *)((uVar3 & 0x1f) + iVar10) * 0x20
                                            );
                *puVar28 = uVar13;
              }
            }
            param_1 = param_1 + iVar17;
            puVar28 = puVar28 + 1;
            param_2 = param_2 + iVar18;
            local_64 = local_64 + iVar15;
            puVar27 = puVar27 + 1;
          case 3:
            uVar13 = (ushort)((uint)param_1 >> 0x10);
            if (uVar13 < *puVar28) {
              uVar3 = *(ushort *)
                       ((param_2 >> 0x13 & iVar5 * 2 | (local_64 >> 0x14 & uVar7) << (bVar22 & 0x1f)
                        ) + iVar6);
              if (uVar3 != uVar2) {
                uVar4 = *puVar27;
                *puVar27 = ((ushort)*(byte *)((uint)(uVar4 >> 0xb) +
                                             iVar11 + (uint)*(byte *)((uint)(uVar3 >> 0xb) + iVar12)
                                                      * 0x20) << 5 |
                           (ushort)*(byte *)((uVar4 >> 6 & 0x1f) +
                                            iVar11 + (uint)*(byte *)((uVar3 >> 6 & 0x1f) + iVar9) *
                                                     0x20)) << 6 |
                           (ushort)*(byte *)((uVar4 & 0x1f) +
                                            iVar11 + (uint)*(byte *)((uVar3 & 0x1f) + iVar10) * 0x20
                                            );
                *puVar28 = uVar13;
              }
            }
            param_1 = param_1 + iVar17;
            puVar28 = puVar28 + 1;
            param_2 = param_2 + iVar18;
            local_64 = local_64 + iVar15;
            puVar27 = puVar27 + 1;
          case 2:
            uVar13 = (ushort)((uint)param_1 >> 0x10);
            if (uVar13 < *puVar28) {
              uVar3 = *(ushort *)
                       ((param_2 >> 0x13 & iVar5 * 2 | (local_64 >> 0x14 & uVar7) << (bVar22 & 0x1f)
                        ) + iVar6);
              if (uVar3 != uVar2) {
                uVar4 = *puVar27;
                *puVar27 = ((ushort)*(byte *)((uint)(uVar4 >> 0xb) +
                                             iVar11 + (uint)*(byte *)((uint)(uVar3 >> 0xb) + iVar12)
                                                      * 0x20) << 5 |
                           (ushort)*(byte *)((uVar4 >> 6 & 0x1f) +
                                            iVar11 + (uint)*(byte *)((uVar3 >> 6 & 0x1f) + iVar9) *
                                                     0x20)) << 6 |
                           (ushort)*(byte *)((uVar4 & 0x1f) +
                                            iVar11 + (uint)*(byte *)((uVar3 & 0x1f) + iVar10) * 0x20
                                            );
                *puVar28 = uVar13;
              }
            }
            param_1 = param_1 + iVar17;
            puVar28 = puVar28 + 1;
            param_2 = param_2 + iVar18;
            local_64 = local_64 + iVar15;
            puVar27 = puVar27 + 1;
          case 1:
            uVar13 = (ushort)((uint)param_1 >> 0x10);
            if (uVar13 < *puVar28) {
              uVar3 = *(ushort *)
                       ((param_2 >> 0x13 & iVar5 * 2 | (local_64 >> 0x14 & uVar7) << (bVar22 & 0x1f)
                        ) + iVar6);
              if (uVar3 != uVar2) {
                uVar2 = *puVar27;
                *puVar27 = ((ushort)*(byte *)((uint)(uVar2 >> 0xb) +
                                             iVar11 + (uint)*(byte *)((uint)(uVar3 >> 0xb) + iVar12)
                                                      * 0x20) << 5 |
                           (ushort)*(byte *)((uVar2 >> 6 & 0x1f) +
                                            iVar11 + (uint)*(byte *)(((uVar3 & 0x7c0) >> 6) + iVar9)
                                                     * 0x20)) << 6 |
                           (ushort)*(byte *)((uVar2 & 0x1f) +
                                            iVar11 + (uint)*(byte *)((uVar3 & 0x1f) + iVar10) * 0x20
                                            );
                *puVar28 = uVar13;
              }
            }
          }
        }
      }
    }
  }
  return;
}


