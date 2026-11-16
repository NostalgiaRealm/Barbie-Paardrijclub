
/* ==== FUN_005e0580 @ 005e0580 ==== 
 * signature: undefined __thiscall FUN_005e0580(void * this, int param_1, int param_2)
 * body: 005e0580-005e154f
 */

void __thiscall FUN_005e0580(void *this,int param_1,int param_2)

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
  ushort uVar10;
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
  ushort *puVar23;
  ushort *puVar24;
  uint uVar25;
  int iVar26;
  longlong lVar27;
  longlong lVar28;
  int local_50;
  int local_2c;
  int local_20;
  
  iVar5 = *(int *)((int)this + 0x20);
  iVar6 = *(int *)((int)this + 0x1c);
  uVar7 = *(uint *)((int)this + 0x24);
  uVar8 = *(undefined4 *)((int)this + 0x28);
  lVar27 = __ftol();
  lVar28 = __ftol();
  uVar25 = (int)lVar28 - (int)lVar27;
  if (uVar25 != 0) {
    uVar2 = *(ushort *)((int)this + 0x18);
    iVar9 = *(int *)((int)this + 0x2c);
    iVar15 = (int)lVar27 * 2;
    puVar23 = (ushort *)(*(int *)this + iVar15);
    local_2c = *(int *)(param_1 + 0x1c);
    local_20 = *(int *)(param_1 + 0x18);
    iVar20 = *(int *)(param_1 + 0x20);
    iVar11 = (*(int *)(param_2 + 0x18) - local_20) / (int)uVar25;
    iVar12 = (*(int *)(param_2 + 0x1c) - local_2c) / (int)uVar25;
    iVar13 = (*(int *)(param_2 + 0x20) - iVar20) / (int)uVar25;
    param_1 = *(int *)(param_1 + 0x24);
    iVar14 = (*(int *)(param_2 + 0x24) - param_1) / (int)uVar25;
    puVar24 = (ushort *)(*(int *)((int)this + 0x10) + iVar15);
    puVar1 = puVar24 + uVar25;
    if (puVar24 != puVar1) {
      do {
        if ((ushort)((uint)param_1 >> 0x10) < *puVar24) break;
        param_1 = param_1 + iVar14;
        local_20 = local_20 + iVar11;
        local_2c = local_2c + iVar12;
        iVar20 = iVar20 + iVar13;
        puVar24 = puVar24 + 1;
        uVar25 = uVar25 - 1;
        puVar23 = puVar23 + 1;
      } while (puVar24 != puVar1);
      if (puVar24 != puVar1) {
        iVar11 = iVar11 * 8;
        iVar12 = iVar12 * 8;
        iVar13 = iVar13 * 8;
        puVar1 = puVar23 + (uVar25 & 0xfffffff8);
        bVar19 = (byte)uVar8;
        param_2 = local_20 / (iVar20 >> 9) << 0x12;
        local_50 = local_2c / (iVar20 >> 9) << 0x12;
        while( true ) {
          uVar10 = (ushort)((uint)param_1 >> 0x10);
          if (puVar23 == puVar1) break;
          local_20 = local_20 + iVar11;
          local_2c = local_2c + iVar12;
          iVar20 = iVar20 + iVar13;
          iVar15 = (local_20 / (iVar20 >> 9)) * 0x40000;
          iVar21 = iVar15 - param_2 >> 3;
          iVar16 = (local_2c / (iVar20 >> 9)) * 0x40000;
          iVar17 = iVar16 - local_50 >> 3;
          if (uVar10 < *puVar24) {
            uVar3 = *(ushort *)
                     ((iVar5 * 2 & param_2 >> 0x13 | (local_50 >> 0x14 & uVar7) << (bVar19 & 0x1f))
                     + iVar6);
            if (uVar3 != uVar2) {
              uVar4 = *puVar23;
              *puVar23 = ((ushort)*(byte *)((uint)(uVar4 >> 0xb) +
                                           iVar9 + (uint)(uVar3 >> 0xb) * 0x20) << 5 |
                         (ushort)*(byte *)((uVar4 >> 6 & 0x1f) + iVar9 + (uVar3 >> 6 & 0x1f) * 0x20)
                         ) << 6 | (ushort)*(byte *)((uVar4 & 0x1f) + iVar9 + (uVar3 & 0x1f) * 0x20);
              *puVar24 = uVar10;
            }
          }
          uVar10 = (ushort)((uint)(param_1 + iVar14) >> 0x10);
          if (uVar10 < puVar24[1]) {
            uVar3 = *(ushort *)
                     ((iVar5 * 2 & param_2 + iVar21 >> 0x13 |
                      (local_50 + iVar17 >> 0x14 & uVar7) << (bVar19 & 0x1f)) + iVar6);
            if (uVar3 != uVar2) {
              uVar4 = puVar23[1];
              puVar23[1] = ((ushort)*(byte *)((uint)(uVar4 >> 0xb) +
                                             iVar9 + (uint)(uVar3 >> 0xb) * 0x20) << 5 |
                           (ushort)*(byte *)((uVar4 >> 6 & 0x1f) +
                                            iVar9 + (uVar3 >> 6 & 0x1f) * 0x20)) << 6 |
                           (ushort)*(byte *)((uVar4 & 0x1f) + iVar9 + (uVar3 & 0x1f) * 0x20);
              puVar24[1] = uVar10;
            }
          }
          iVar18 = param_1 + iVar14 + iVar14;
          iVar22 = param_2 + iVar21 + iVar21;
          iVar26 = local_50 + iVar17 + iVar17;
          uVar10 = (ushort)((uint)iVar18 >> 0x10);
          if (uVar10 < puVar24[2]) {
            uVar3 = *(ushort *)
                     ((iVar5 * 2 & iVar22 >> 0x13 | (iVar26 >> 0x14 & uVar7) << (bVar19 & 0x1f)) +
                     iVar6);
            if (uVar3 != uVar2) {
              uVar4 = puVar23[2];
              puVar23[2] = ((ushort)*(byte *)((uVar4 >> 6 & 0x1f) +
                                             iVar9 + ((uVar3 & 0x7c0) >> 6) * 0x20) |
                           (ushort)*(byte *)((uint)(uVar4 >> 0xb) +
                                            iVar9 + (uint)(uVar3 >> 0xb) * 0x20) << 5) << 6 |
                           (ushort)*(byte *)((uVar4 & 0x1f) + iVar9 + (uVar3 & 0x1f) * 0x20);
              puVar24[2] = uVar10;
            }
          }
          iVar18 = iVar18 + iVar14;
          iVar22 = iVar22 + iVar21;
          iVar26 = iVar26 + iVar17;
          uVar10 = (ushort)((uint)iVar18 >> 0x10);
          if (uVar10 < puVar24[3]) {
            uVar3 = *(ushort *)
                     ((iVar5 * 2 & iVar22 >> 0x13 | (iVar26 >> 0x14 & uVar7) << (bVar19 & 0x1f)) +
                     iVar6);
            if (uVar3 != uVar2) {
              uVar4 = puVar23[3];
              puVar23[3] = ((ushort)*(byte *)((uVar4 >> 6 & 0x1f) +
                                             iVar9 + ((uVar3 & 0x7c0) >> 6) * 0x20) |
                           (ushort)*(byte *)((uint)(uVar4 >> 0xb) +
                                            iVar9 + (uint)(uVar3 >> 0xb) * 0x20) << 5) << 6 |
                           (ushort)*(byte *)((uVar4 & 0x1f) + iVar9 + (uVar3 & 0x1f) * 0x20);
              puVar24[3] = uVar10;
            }
          }
          iVar18 = iVar18 + iVar14;
          iVar22 = iVar22 + iVar21;
          iVar26 = iVar26 + iVar17;
          uVar10 = (ushort)((uint)iVar18 >> 0x10);
          if (uVar10 < puVar24[4]) {
            uVar3 = *(ushort *)
                     ((iVar5 * 2 & iVar22 >> 0x13 | (iVar26 >> 0x14 & uVar7) << (bVar19 & 0x1f)) +
                     iVar6);
            if (uVar3 != uVar2) {
              uVar4 = puVar23[4];
              puVar23[4] = ((ushort)*(byte *)((uVar4 >> 6 & 0x1f) +
                                             iVar9 + ((uVar3 & 0x7c0) >> 6) * 0x20) |
                           (ushort)*(byte *)((uint)(uVar4 >> 0xb) +
                                            iVar9 + (uint)(uVar3 >> 0xb) * 0x20) << 5) << 6 |
                           (ushort)*(byte *)((uVar4 & 0x1f) + iVar9 + (uVar3 & 0x1f) * 0x20);
              puVar24[4] = uVar10;
            }
          }
          iVar18 = iVar18 + iVar14;
          iVar22 = iVar22 + iVar21;
          iVar26 = iVar26 + iVar17;
          uVar10 = (ushort)((uint)iVar18 >> 0x10);
          if (uVar10 < puVar24[5]) {
            uVar3 = *(ushort *)
                     ((iVar5 * 2 & iVar22 >> 0x13 | (iVar26 >> 0x14 & uVar7) << (bVar19 & 0x1f)) +
                     iVar6);
            if (uVar3 != uVar2) {
              uVar4 = puVar23[5];
              puVar23[5] = ((ushort)*(byte *)((uVar4 >> 6 & 0x1f) +
                                             iVar9 + ((uVar3 & 0x7c0) >> 6) * 0x20) |
                           (ushort)*(byte *)((uint)(uVar4 >> 0xb) +
                                            iVar9 + (uint)(uVar3 >> 0xb) * 0x20) << 5) << 6 |
                           (ushort)*(byte *)((uVar4 & 0x1f) + iVar9 + (uVar3 & 0x1f) * 0x20);
              puVar24[5] = uVar10;
            }
          }
          iVar18 = iVar18 + iVar14;
          iVar22 = iVar22 + iVar21;
          iVar26 = iVar26 + iVar17;
          uVar10 = (ushort)((uint)iVar18 >> 0x10);
          if (uVar10 < puVar24[6]) {
            uVar3 = *(ushort *)
                     ((iVar5 * 2 & iVar22 >> 0x13 | (iVar26 >> 0x14 & uVar7) << (bVar19 & 0x1f)) +
                     iVar6);
            if (uVar3 != uVar2) {
              uVar4 = puVar23[6];
              puVar23[6] = ((ushort)*(byte *)((uVar4 >> 6 & 0x1f) +
                                             iVar9 + ((uVar3 & 0x7c0) >> 6) * 0x20) |
                           (ushort)*(byte *)((uint)(uVar4 >> 0xb) +
                                            iVar9 + (uint)(uVar3 >> 0xb) * 0x20) << 5) << 6 |
                           (ushort)*(byte *)((uVar4 & 0x1f) + iVar9 + (uVar3 & 0x1f) * 0x20);
              puVar24[6] = uVar10;
            }
          }
          iVar18 = iVar18 + iVar14;
          uVar10 = (ushort)((uint)iVar18 >> 0x10);
          if (uVar10 < puVar24[7]) {
            uVar3 = *(ushort *)
                     ((iVar5 * 2 & iVar22 + iVar21 >> 0x13 |
                      (iVar26 + iVar17 >> 0x14 & uVar7) << (bVar19 & 0x1f)) + iVar6);
            if (uVar3 != uVar2) {
              uVar4 = puVar23[7];
              puVar23[7] = ((ushort)*(byte *)((uVar4 >> 6 & 0x1f) +
                                             iVar9 + ((uVar3 & 0x7c0) >> 6) * 0x20) |
                           (ushort)*(byte *)((uint)(uVar4 >> 0xb) +
                                            iVar9 + (uint)(uVar3 >> 0xb) * 0x20) << 5) << 6 |
                           (ushort)*(byte *)((uVar4 & 0x1f) + iVar9 + (uVar3 & 0x1f) * 0x20);
              puVar24[7] = uVar10;
            }
          }
          param_1 = iVar18 + iVar14;
          puVar23 = puVar23 + 8;
          puVar24 = puVar24 + 8;
          param_2 = iVar15;
          local_50 = iVar16;
        }
        uVar25 = uVar25 & 7;
        if (uVar25 != 0) {
          iVar15 = (int)(iVar20 + (iVar13 >> 3) * uVar25) >> 9;
          iVar20 = (((int)((iVar11 >> 3) * uVar25 + local_20) / iVar15) * 0x40000 - param_2) /
                   (int)uVar25;
          iVar15 = (((int)((iVar12 >> 3) * uVar25 + local_2c) / iVar15) * 0x40000 - local_50) /
                   (int)uVar25;
          switch(uVar25) {
          case 7:
            if (uVar10 < *puVar24) {
              uVar3 = *(ushort *)
                       ((iVar5 * 2 & param_2 >> 0x13 | (local_50 >> 0x14 & uVar7) << (bVar19 & 0x1f)
                        ) + iVar6);
              if (uVar3 != uVar2) {
                uVar4 = *puVar23;
                *puVar23 = ((ushort)*(byte *)((uint)(uVar4 >> 0xb) +
                                             iVar9 + (uint)(uVar3 >> 0xb) * 0x20) << 5 |
                           (ushort)*(byte *)((uVar4 >> 6 & 0x1f) +
                                            iVar9 + (uVar3 >> 6 & 0x1f) * 0x20)) << 6 |
                           (ushort)*(byte *)((uVar4 & 0x1f) + iVar9 + (uVar3 & 0x1f) * 0x20);
                *puVar24 = uVar10;
              }
            }
            param_1 = param_1 + iVar14;
            local_50 = iVar15 + local_50;
            param_2 = iVar20 + param_2;
            puVar24 = puVar24 + 1;
            puVar23 = puVar23 + 1;
          case 6:
            uVar10 = (ushort)((uint)param_1 >> 0x10);
            if (uVar10 < *puVar24) {
              uVar3 = *(ushort *)
                       ((iVar5 * 2 & param_2 >> 0x13 | (local_50 >> 0x14 & uVar7) << (bVar19 & 0x1f)
                        ) + iVar6);
              if (uVar3 != uVar2) {
                uVar4 = *puVar23;
                *puVar23 = ((ushort)*(byte *)((uint)(uVar4 >> 0xb) +
                                             iVar9 + (uint)(uVar3 >> 0xb) * 0x20) << 5 |
                           (ushort)*(byte *)((uVar4 >> 6 & 0x1f) +
                                            iVar9 + (uVar3 >> 6 & 0x1f) * 0x20)) << 6 |
                           (ushort)*(byte *)((uVar4 & 0x1f) + iVar9 + (uVar3 & 0x1f) * 0x20);
                *puVar24 = uVar10;
              }
            }
            param_1 = param_1 + iVar14;
            param_2 = param_2 + iVar20;
            local_50 = local_50 + iVar15;
            puVar24 = puVar24 + 1;
            puVar23 = puVar23 + 1;
          case 5:
            uVar10 = (ushort)((uint)param_1 >> 0x10);
            if (uVar10 < *puVar24) {
              uVar3 = *(ushort *)
                       ((iVar5 * 2 & param_2 >> 0x13 | (local_50 >> 0x14 & uVar7) << (bVar19 & 0x1f)
                        ) + iVar6);
              if (uVar3 != uVar2) {
                uVar4 = *puVar23;
                *puVar23 = ((ushort)*(byte *)((uint)(uVar4 >> 0xb) +
                                             iVar9 + (uint)(uVar3 >> 0xb) * 0x20) << 5 |
                           (ushort)*(byte *)((uVar4 >> 6 & 0x1f) +
                                            iVar9 + (uVar3 >> 6 & 0x1f) * 0x20)) << 6 |
                           (ushort)*(byte *)((uVar4 & 0x1f) + iVar9 + (uVar3 & 0x1f) * 0x20);
                *puVar24 = uVar10;
              }
            }
            param_1 = param_1 + iVar14;
            param_2 = param_2 + iVar20;
            local_50 = local_50 + iVar15;
            puVar24 = puVar24 + 1;
            puVar23 = puVar23 + 1;
          case 4:
            uVar10 = (ushort)((uint)param_1 >> 0x10);
            if (uVar10 < *puVar24) {
              uVar3 = *(ushort *)
                       ((iVar5 * 2 & param_2 >> 0x13 | (local_50 >> 0x14 & uVar7) << (bVar19 & 0x1f)
                        ) + iVar6);
              if (uVar3 != uVar2) {
                uVar4 = *puVar23;
                *puVar23 = ((ushort)*(byte *)((uint)(uVar4 >> 0xb) +
                                             iVar9 + (uint)(uVar3 >> 0xb) * 0x20) << 5 |
                           (ushort)*(byte *)((uVar4 >> 6 & 0x1f) +
                                            iVar9 + (uVar3 >> 6 & 0x1f) * 0x20)) << 6 |
                           (ushort)*(byte *)((uVar4 & 0x1f) + iVar9 + (uVar3 & 0x1f) * 0x20);
                *puVar24 = uVar10;
              }
            }
            param_1 = param_1 + iVar14;
            param_2 = param_2 + iVar20;
            local_50 = local_50 + iVar15;
            puVar24 = puVar24 + 1;
            puVar23 = puVar23 + 1;
          case 3:
            uVar10 = (ushort)((uint)param_1 >> 0x10);
            if (uVar10 < *puVar24) {
              uVar3 = *(ushort *)
                       ((iVar5 * 2 & param_2 >> 0x13 | (local_50 >> 0x14 & uVar7) << (bVar19 & 0x1f)
                        ) + iVar6);
              if (uVar3 != uVar2) {
                uVar4 = *puVar23;
                *puVar23 = ((ushort)*(byte *)((uint)(uVar4 >> 0xb) +
                                             iVar9 + (uint)(uVar3 >> 0xb) * 0x20) << 5 |
                           (ushort)*(byte *)((uVar4 >> 6 & 0x1f) +
                                            iVar9 + (uVar3 >> 6 & 0x1f) * 0x20)) << 6 |
                           (ushort)*(byte *)((uVar4 & 0x1f) + iVar9 + (uVar3 & 0x1f) * 0x20);
                *puVar24 = uVar10;
              }
            }
            param_1 = param_1 + iVar14;
            param_2 = param_2 + iVar20;
            local_50 = local_50 + iVar15;
            puVar24 = puVar24 + 1;
            puVar23 = puVar23 + 1;
          case 2:
            uVar10 = (ushort)((uint)param_1 >> 0x10);
            if (uVar10 < *puVar24) {
              uVar3 = *(ushort *)
                       ((iVar5 * 2 & param_2 >> 0x13 | (local_50 >> 0x14 & uVar7) << (bVar19 & 0x1f)
                        ) + iVar6);
              if (uVar3 != uVar2) {
                uVar4 = *puVar23;
                *puVar23 = ((ushort)*(byte *)((uint)(uVar4 >> 0xb) +
                                             iVar9 + (uint)(uVar3 >> 0xb) * 0x20) << 5 |
                           (ushort)*(byte *)((uVar4 >> 6 & 0x1f) +
                                            iVar9 + (uVar3 >> 6 & 0x1f) * 0x20)) << 6 |
                           (ushort)*(byte *)((uVar4 & 0x1f) + iVar9 + (uVar3 & 0x1f) * 0x20);
                *puVar24 = uVar10;
              }
            }
            param_1 = param_1 + iVar14;
            param_2 = param_2 + iVar20;
            local_50 = local_50 + iVar15;
            puVar24 = puVar24 + 1;
            puVar23 = puVar23 + 1;
          case 1:
            uVar10 = (ushort)((uint)param_1 >> 0x10);
            if (uVar10 < *puVar24) {
              uVar3 = *(ushort *)
                       ((iVar5 * 2 & param_2 >> 0x13 | (local_50 >> 0x14 & uVar7) << (bVar19 & 0x1f)
                        ) + iVar6);
              if (uVar3 != uVar2) {
                uVar2 = *puVar23;
                *puVar23 = ((ushort)*(byte *)((uint)(uVar2 >> 0xb) +
                                             iVar9 + (uint)(uVar3 >> 0xb) * 0x20) << 5 |
                           (ushort)*(byte *)((uVar2 >> 6 & 0x1f) +
                                            iVar9 + (uVar3 >> 6 & 0x1f) * 0x20)) << 6 |
                           (ushort)*(byte *)((uVar2 & 0x1f) + iVar9 + (uVar3 & 0x1f) * 0x20);
                *puVar24 = uVar10;
              }
            }
          }
        }
      }
    }
  }
  return;
}


