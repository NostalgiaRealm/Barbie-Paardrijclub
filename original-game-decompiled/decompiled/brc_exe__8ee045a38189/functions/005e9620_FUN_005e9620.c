
/* ==== FUN_005e9620 @ 005e9620 ==== 
 * signature: undefined __thiscall FUN_005e9620(void * this, int param_1, int param_2)
 * body: 005e9620-005ea7e5
 */

void __thiscall FUN_005e9620(void *this,int param_1,int param_2)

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
  int iVar23;
  int iVar24;
  int iVar25;
  ushort *puVar26;
  uint uVar27;
  int iVar28;
  ushort *puVar29;
  longlong lVar30;
  longlong lVar31;
  int local_2c;
  int local_20;
  
  iVar5 = *(int *)((int)this + 0x20);
  iVar6 = *(int *)((int)this + 0x1c);
  uVar7 = *(uint *)((int)this + 0x24);
  uVar8 = *(undefined4 *)((int)this + 0x28);
  lVar30 = __ftol();
  lVar31 = __ftol();
  uVar27 = (int)lVar31 - (int)lVar30;
  if (uVar27 != 0) {
    uVar2 = *(ushort *)((int)this + 0x18);
    iVar9 = *(int *)((int)this + 0x30);
    iVar10 = *(int *)((int)this + 0x38);
    iVar11 = *(int *)((int)this + 0x34);
    iVar25 = (int)lVar30 * 2;
    puVar26 = (ushort *)(*(int *)this + iVar25);
    iVar12 = *(int *)((int)this + 0x2c);
    local_2c = *(int *)(param_1 + 0x1c);
    local_20 = *(int *)(param_1 + 0x18);
    iVar23 = *(int *)(param_1 + 0x20);
    iVar14 = (*(int *)(param_2 + 0x18) - local_20) / (int)uVar27;
    iVar15 = (*(int *)(param_2 + 0x1c) - local_2c) / (int)uVar27;
    iVar16 = (*(int *)(param_2 + 0x20) - iVar23) / (int)uVar27;
    param_1 = *(int *)(param_1 + 0x24);
    iVar17 = (*(int *)(param_2 + 0x24) - param_1) / (int)uVar27;
    puVar29 = (ushort *)(*(int *)((int)this + 0x10) + iVar25);
    puVar1 = puVar29 + uVar27;
    if (puVar29 != puVar1) {
      do {
        if ((ushort)((uint)param_1 >> 0x10) < *puVar29) break;
        param_1 = param_1 + iVar17;
        local_20 = local_20 + iVar14;
        local_2c = local_2c + iVar15;
        iVar23 = iVar23 + iVar16;
        puVar29 = puVar29 + 1;
        uVar27 = uVar27 - 1;
        puVar26 = puVar26 + 1;
      } while (puVar29 != puVar1);
      if (puVar29 != puVar1) {
        iVar14 = iVar14 * 8;
        iVar15 = iVar15 * 8;
        iVar16 = iVar16 * 8;
        puVar1 = puVar26 + (uVar27 & 0xfffffff8);
        bVar22 = (byte)uVar8;
        iVar25 = local_20 / (iVar23 >> 9) << 0x12;
        param_2 = local_2c / (iVar23 >> 9) << 0x12;
        while( true ) {
          uVar13 = (ushort)((uint)param_1 >> 0x10);
          if (puVar26 == puVar1) break;
          local_20 = local_20 + iVar14;
          local_2c = local_2c + iVar15;
          iVar23 = iVar23 + iVar16;
          iVar18 = (local_20 / (iVar23 >> 9)) * 0x40000;
          iVar24 = iVar18 - iVar25 >> 3;
          iVar19 = (local_2c / (iVar23 >> 9)) * 0x40000;
          iVar20 = iVar19 - param_2 >> 3;
          if (uVar13 < *puVar29) {
            uVar3 = *(ushort *)
                     ((iVar25 >> 0x13 & iVar5 * 2 | (param_2 >> 0x14 & uVar7) << (bVar22 & 0x1f)) +
                     iVar6);
            if (uVar3 != uVar2) {
              uVar4 = *puVar26;
              *puVar26 = ((ushort)*(byte *)((uint)*(byte *)((uint)(uVar4 >> 0xb) +
                                                           iVar12 + (uint)(uVar3 >> 0xb) * 0x20) +
                                           iVar9) << 5 |
                         (ushort)*(byte *)((uint)*(byte *)((uVar4 >> 6 & 0x1f) +
                                                          iVar12 + (uVar3 >> 6 & 0x1f) * 0x20) +
                                          iVar11)) << 6 |
                         (ushort)*(byte *)((uint)*(byte *)((uVar4 & 0x1f) +
                                                          iVar12 + (uVar3 & 0x1f) * 0x20) + iVar10);
              *puVar29 = uVar13;
            }
          }
          uVar13 = (ushort)((uint)(param_1 + iVar17) >> 0x10);
          if (uVar13 < puVar29[1]) {
            uVar3 = *(ushort *)
                     ((iVar25 + iVar24 >> 0x13 & iVar5 * 2 |
                      (param_2 + iVar20 >> 0x14 & uVar7) << (bVar22 & 0x1f)) + iVar6);
            if (uVar3 != uVar2) {
              uVar4 = puVar26[1];
              puVar26[1] = ((ushort)*(byte *)((uint)*(byte *)((uint)(uVar4 >> 0xb) +
                                                             iVar12 + (uint)(uVar3 >> 0xb) * 0x20) +
                                             iVar9) << 5 |
                           (ushort)*(byte *)((uint)*(byte *)((uVar4 >> 6 & 0x1f) +
                                                            iVar12 + (uVar3 >> 6 & 0x1f) * 0x20) +
                                            iVar11)) << 6 |
                           (ushort)*(byte *)((uint)*(byte *)((uVar4 & 0x1f) +
                                                            iVar12 + (uVar3 & 0x1f) * 0x20) + iVar10
                                            );
              puVar29[1] = uVar13;
            }
          }
          iVar21 = param_1 + iVar17 + iVar17;
          iVar28 = iVar25 + iVar24 + iVar24;
          iVar25 = param_2 + iVar20 + iVar20;
          uVar13 = (ushort)((uint)iVar21 >> 0x10);
          if (uVar13 < puVar29[2]) {
            uVar3 = *(ushort *)
                     ((iVar28 >> 0x13 & iVar5 * 2 | (iVar25 >> 0x14 & uVar7) << (bVar22 & 0x1f)) +
                     iVar6);
            if (uVar3 != uVar2) {
              uVar4 = puVar26[2];
              puVar26[2] = ((ushort)*(byte *)((uint)*(byte *)((uVar4 >> 6 & 0x1f) +
                                                             iVar12 + ((uVar3 & 0x7c0) >> 6) * 0x20)
                                             + iVar11) |
                           (ushort)*(byte *)((uint)*(byte *)((uint)(uVar4 >> 0xb) +
                                                            iVar12 + (uint)(uVar3 >> 0xb) * 0x20) +
                                            iVar9) << 5) << 6 |
                           (ushort)*(byte *)((uint)*(byte *)((uVar4 & 0x1f) +
                                                            iVar12 + (uVar3 & 0x1f) * 0x20) + iVar10
                                            );
              puVar29[2] = uVar13;
            }
          }
          iVar21 = iVar21 + iVar17;
          iVar28 = iVar28 + iVar24;
          iVar25 = iVar25 + iVar20;
          uVar13 = (ushort)((uint)iVar21 >> 0x10);
          if (uVar13 < puVar29[3]) {
            uVar3 = *(ushort *)
                     ((iVar28 >> 0x13 & iVar5 * 2 | (iVar25 >> 0x14 & uVar7) << (bVar22 & 0x1f)) +
                     iVar6);
            if (uVar3 != uVar2) {
              uVar4 = puVar26[3];
              puVar26[3] = ((ushort)*(byte *)((uint)*(byte *)((uVar4 >> 6 & 0x1f) +
                                                             iVar12 + ((uVar3 & 0x7c0) >> 6) * 0x20)
                                             + iVar11) |
                           (ushort)*(byte *)((uint)*(byte *)((uint)(uVar4 >> 0xb) +
                                                            iVar12 + (uint)(uVar3 >> 0xb) * 0x20) +
                                            iVar9) << 5) << 6 |
                           (ushort)*(byte *)((uint)*(byte *)((uVar4 & 0x1f) +
                                                            iVar12 + (uVar3 & 0x1f) * 0x20) + iVar10
                                            );
              puVar29[3] = uVar13;
            }
          }
          iVar21 = iVar21 + iVar17;
          iVar28 = iVar28 + iVar24;
          iVar25 = iVar25 + iVar20;
          uVar13 = (ushort)((uint)iVar21 >> 0x10);
          if (uVar13 < puVar29[4]) {
            uVar3 = *(ushort *)
                     ((iVar28 >> 0x13 & iVar5 * 2 | (iVar25 >> 0x14 & uVar7) << (bVar22 & 0x1f)) +
                     iVar6);
            if (uVar3 != uVar2) {
              uVar4 = puVar26[4];
              puVar26[4] = ((ushort)*(byte *)((uint)*(byte *)((uVar4 >> 6 & 0x1f) +
                                                             iVar12 + ((uVar3 & 0x7c0) >> 6) * 0x20)
                                             + iVar11) |
                           (ushort)*(byte *)((uint)*(byte *)((uint)(uVar4 >> 0xb) +
                                                            iVar12 + (uint)(uVar3 >> 0xb) * 0x20) +
                                            iVar9) << 5) << 6 |
                           (ushort)*(byte *)((uint)*(byte *)((uVar4 & 0x1f) +
                                                            iVar12 + (uVar3 & 0x1f) * 0x20) + iVar10
                                            );
              puVar29[4] = uVar13;
            }
          }
          iVar21 = iVar21 + iVar17;
          iVar28 = iVar28 + iVar24;
          iVar25 = iVar25 + iVar20;
          uVar13 = (ushort)((uint)iVar21 >> 0x10);
          if (uVar13 < puVar29[5]) {
            uVar3 = *(ushort *)
                     ((iVar28 >> 0x13 & iVar5 * 2 | (iVar25 >> 0x14 & uVar7) << (bVar22 & 0x1f)) +
                     iVar6);
            if (uVar3 != uVar2) {
              uVar4 = puVar26[5];
              puVar26[5] = ((ushort)*(byte *)((uint)*(byte *)((uVar4 >> 6 & 0x1f) +
                                                             iVar12 + ((uVar3 & 0x7c0) >> 6) * 0x20)
                                             + iVar11) |
                           (ushort)*(byte *)((uint)*(byte *)((uint)(uVar4 >> 0xb) +
                                                            iVar12 + (uint)(uVar3 >> 0xb) * 0x20) +
                                            iVar9) << 5) << 6 |
                           (ushort)*(byte *)((uint)*(byte *)((uVar4 & 0x1f) +
                                                            iVar12 + (uVar3 & 0x1f) * 0x20) + iVar10
                                            );
              puVar29[5] = uVar13;
            }
          }
          iVar21 = iVar21 + iVar17;
          iVar28 = iVar28 + iVar24;
          iVar25 = iVar25 + iVar20;
          uVar13 = (ushort)((uint)iVar21 >> 0x10);
          if (uVar13 < puVar29[6]) {
            uVar3 = *(ushort *)
                     ((iVar28 >> 0x13 & iVar5 * 2 | (iVar25 >> 0x14 & uVar7) << (bVar22 & 0x1f)) +
                     iVar6);
            if (uVar3 != uVar2) {
              uVar4 = puVar26[6];
              puVar26[6] = ((ushort)*(byte *)((uint)*(byte *)((uVar4 >> 6 & 0x1f) +
                                                             iVar12 + ((uVar3 & 0x7c0) >> 6) * 0x20)
                                             + iVar11) |
                           (ushort)*(byte *)((uint)*(byte *)((uint)(uVar4 >> 0xb) +
                                                            iVar12 + (uint)(uVar3 >> 0xb) * 0x20) +
                                            iVar9) << 5) << 6 |
                           (ushort)*(byte *)((uint)*(byte *)((uVar4 & 0x1f) +
                                                            iVar12 + (uVar3 & 0x1f) * 0x20) + iVar10
                                            );
              puVar29[6] = uVar13;
            }
          }
          iVar21 = iVar21 + iVar17;
          uVar13 = (ushort)((uint)iVar21 >> 0x10);
          if (uVar13 < puVar29[7]) {
            uVar3 = *(ushort *)
                     ((iVar28 + iVar24 >> 0x13 & iVar5 * 2 |
                      (iVar25 + iVar20 >> 0x14 & uVar7) << (bVar22 & 0x1f)) + iVar6);
            if (uVar3 != uVar2) {
              uVar4 = puVar26[7];
              puVar26[7] = ((ushort)*(byte *)((uint)*(byte *)((uint)(uVar4 >> 0xb) +
                                                             iVar12 + (uint)(uVar3 >> 0xb) * 0x20) +
                                             iVar9) << 5 |
                           (ushort)*(byte *)((uint)*(byte *)((uVar4 >> 6 & 0x1f) +
                                                            iVar12 + (uVar3 >> 6 & 0x1f) * 0x20) +
                                            iVar11)) << 6 |
                           (ushort)*(byte *)((uint)*(byte *)((uVar4 & 0x1f) +
                                                            iVar12 + (uVar3 & 0x1f) * 0x20) + iVar10
                                            );
              puVar29[7] = uVar13;
            }
          }
          puVar26 = puVar26 + 8;
          param_1 = iVar21 + iVar17;
          puVar29 = puVar29 + 8;
          iVar25 = iVar18;
          param_2 = iVar19;
        }
        uVar27 = uVar27 & 7;
        if (uVar27 != 0) {
          iVar16 = (int)(iVar23 + (iVar16 >> 3) * uVar27) >> 9;
          iVar23 = (((int)((iVar14 >> 3) * uVar27 + local_20) / iVar16) * 0x40000 - iVar25) /
                   (int)uVar27;
          iVar15 = (((int)((iVar15 >> 3) * uVar27 + local_2c) / iVar16) * 0x40000 - param_2) /
                   (int)uVar27;
          switch(uVar27) {
          case 7:
            if (uVar13 < *puVar29) {
              uVar3 = *(ushort *)
                       ((iVar25 >> 0x13 & iVar5 * 2 | (param_2 >> 0x14 & uVar7) << (bVar22 & 0x1f))
                       + iVar6);
              if (uVar3 != uVar2) {
                uVar4 = *puVar26;
                *puVar26 = ((ushort)*(byte *)((uint)*(byte *)((uint)(uVar4 >> 0xb) +
                                                             iVar12 + (uint)(uVar3 >> 0xb) * 0x20) +
                                             iVar9) << 5 |
                           (ushort)*(byte *)((uint)*(byte *)((uVar4 >> 6 & 0x1f) +
                                                            iVar12 + (uVar3 >> 6 & 0x1f) * 0x20) +
                                            iVar11)) << 6 |
                           (ushort)*(byte *)((uint)*(byte *)((uVar4 & 0x1f) +
                                                            iVar12 + (uVar3 & 0x1f) * 0x20) + iVar10
                                            );
                *puVar29 = uVar13;
              }
            }
            param_1 = param_1 + iVar17;
            iVar25 = iVar23 + iVar25;
            puVar29 = puVar29 + 1;
            param_2 = iVar15 + param_2;
            puVar26 = puVar26 + 1;
          case 6:
            uVar13 = (ushort)((uint)param_1 >> 0x10);
            if (uVar13 < *puVar29) {
              uVar3 = *(ushort *)
                       ((iVar25 >> 0x13 & iVar5 * 2 | (param_2 >> 0x14 & uVar7) << (bVar22 & 0x1f))
                       + iVar6);
              if (uVar3 != uVar2) {
                uVar4 = *puVar26;
                *puVar26 = ((ushort)*(byte *)((uint)*(byte *)((uint)(uVar4 >> 0xb) +
                                                             iVar12 + (uint)(uVar3 >> 0xb) * 0x20) +
                                             iVar9) << 5 |
                           (ushort)*(byte *)((uint)*(byte *)((uVar4 >> 6 & 0x1f) +
                                                            iVar12 + (uVar3 >> 6 & 0x1f) * 0x20) +
                                            iVar11)) << 6 |
                           (ushort)*(byte *)((uint)*(byte *)((uVar4 & 0x1f) +
                                                            iVar12 + (uVar3 & 0x1f) * 0x20) + iVar10
                                            );
                *puVar29 = uVar13;
              }
            }
            param_1 = param_1 + iVar17;
            iVar25 = iVar25 + iVar23;
            param_2 = param_2 + iVar15;
            puVar29 = puVar29 + 1;
            puVar26 = puVar26 + 1;
          case 5:
            uVar13 = (ushort)((uint)param_1 >> 0x10);
            if (uVar13 < *puVar29) {
              uVar3 = *(ushort *)
                       ((iVar25 >> 0x13 & iVar5 * 2 | (param_2 >> 0x14 & uVar7) << (bVar22 & 0x1f))
                       + iVar6);
              if (uVar3 != uVar2) {
                uVar4 = *puVar26;
                *puVar26 = ((ushort)*(byte *)((uint)*(byte *)((uint)(uVar4 >> 0xb) +
                                                             iVar12 + (uint)(uVar3 >> 0xb) * 0x20) +
                                             iVar9) << 5 |
                           (ushort)*(byte *)((uint)*(byte *)((uVar4 >> 6 & 0x1f) +
                                                            iVar12 + (uVar3 >> 6 & 0x1f) * 0x20) +
                                            iVar11)) << 6 |
                           (ushort)*(byte *)((uint)*(byte *)((uVar4 & 0x1f) +
                                                            iVar12 + (uVar3 & 0x1f) * 0x20) + iVar10
                                            );
                *puVar29 = uVar13;
              }
            }
            param_1 = param_1 + iVar17;
            iVar25 = iVar25 + iVar23;
            param_2 = param_2 + iVar15;
            puVar29 = puVar29 + 1;
            puVar26 = puVar26 + 1;
          case 4:
            uVar13 = (ushort)((uint)param_1 >> 0x10);
            if (uVar13 < *puVar29) {
              uVar3 = *(ushort *)
                       ((iVar25 >> 0x13 & iVar5 * 2 | (param_2 >> 0x14 & uVar7) << (bVar22 & 0x1f))
                       + iVar6);
              if (uVar3 != uVar2) {
                uVar4 = *puVar26;
                *puVar26 = ((ushort)*(byte *)((uint)*(byte *)((uint)(uVar4 >> 0xb) +
                                                             iVar12 + (uint)(uVar3 >> 0xb) * 0x20) +
                                             iVar9) << 5 |
                           (ushort)*(byte *)((uint)*(byte *)((uVar4 >> 6 & 0x1f) +
                                                            iVar12 + (uVar3 >> 6 & 0x1f) * 0x20) +
                                            iVar11)) << 6 |
                           (ushort)*(byte *)((uint)*(byte *)((uVar4 & 0x1f) +
                                                            iVar12 + (uVar3 & 0x1f) * 0x20) + iVar10
                                            );
                *puVar29 = uVar13;
              }
            }
            param_1 = param_1 + iVar17;
            iVar25 = iVar25 + iVar23;
            param_2 = param_2 + iVar15;
            puVar29 = puVar29 + 1;
            puVar26 = puVar26 + 1;
          case 3:
            uVar13 = (ushort)((uint)param_1 >> 0x10);
            if (uVar13 < *puVar29) {
              uVar3 = *(ushort *)
                       ((iVar25 >> 0x13 & iVar5 * 2 | (param_2 >> 0x14 & uVar7) << (bVar22 & 0x1f))
                       + iVar6);
              if (uVar3 != uVar2) {
                uVar4 = *puVar26;
                *puVar26 = ((ushort)*(byte *)((uint)*(byte *)((uint)(uVar4 >> 0xb) +
                                                             iVar12 + (uint)(uVar3 >> 0xb) * 0x20) +
                                             iVar9) << 5 |
                           (ushort)*(byte *)((uint)*(byte *)((uVar4 >> 6 & 0x1f) +
                                                            iVar12 + (uVar3 >> 6 & 0x1f) * 0x20) +
                                            iVar11)) << 6 |
                           (ushort)*(byte *)((uint)*(byte *)((uVar4 & 0x1f) +
                                                            iVar12 + (uVar3 & 0x1f) * 0x20) + iVar10
                                            );
                *puVar29 = uVar13;
              }
            }
            param_1 = param_1 + iVar17;
            iVar25 = iVar25 + iVar23;
            param_2 = param_2 + iVar15;
            puVar29 = puVar29 + 1;
            puVar26 = puVar26 + 1;
          case 2:
            uVar13 = (ushort)((uint)param_1 >> 0x10);
            if (uVar13 < *puVar29) {
              uVar3 = *(ushort *)
                       ((iVar25 >> 0x13 & iVar5 * 2 | (param_2 >> 0x14 & uVar7) << (bVar22 & 0x1f))
                       + iVar6);
              if (uVar3 != uVar2) {
                uVar4 = *puVar26;
                *puVar26 = ((ushort)*(byte *)((uint)*(byte *)((uVar4 >> 6 & 0x1f) +
                                                             iVar12 + ((uVar3 & 0x7c0) >> 6) * 0x20)
                                             + iVar11) |
                           (ushort)*(byte *)((uint)*(byte *)((uint)(uVar4 >> 0xb) +
                                                            iVar12 + (uint)(uVar3 >> 0xb) * 0x20) +
                                            iVar9) << 5) << 6 |
                           (ushort)*(byte *)((uint)*(byte *)((uVar4 & 0x1f) +
                                                            iVar12 + (uVar3 & 0x1f) * 0x20) + iVar10
                                            );
                *puVar29 = uVar13;
              }
            }
            param_1 = param_1 + iVar17;
            puVar29 = puVar29 + 1;
            param_2 = param_2 + iVar15;
            iVar25 = iVar25 + iVar23;
            puVar26 = puVar26 + 1;
          case 1:
            uVar13 = (ushort)((uint)param_1 >> 0x10);
            if (uVar13 < *puVar29) {
              uVar3 = *(ushort *)
                       ((iVar25 >> 0x13 & iVar5 * 2 | (param_2 >> 0x14 & uVar7) << (bVar22 & 0x1f))
                       + iVar6);
              if (uVar3 != uVar2) {
                uVar2 = *puVar26;
                *puVar26 = ((ushort)*(byte *)((uint)*(byte *)((uVar2 >> 6 & 0x1f) +
                                                             iVar12 + ((uVar3 & 0x7c0) >> 6) * 0x20)
                                             + iVar11) |
                           (ushort)*(byte *)((uint)*(byte *)((uint)(uVar2 >> 0xb) +
                                                            iVar12 + (uint)(uVar3 >> 0xb) * 0x20) +
                                            iVar9) << 5) << 6 |
                           (ushort)*(byte *)((uint)*(byte *)((uVar2 & 0x1f) +
                                                            iVar12 + (uVar3 & 0x1f) * 0x20) + iVar10
                                            );
                *puVar29 = uVar13;
              }
            }
          }
        }
      }
    }
  }
  return;
}


