
/* ==== FUN_0059a250 @ 0059a250 ==== 
 * signature: undefined __thiscall FUN_0059a250(void * this, int param_1, int param_2)
 * body: 0059a250-0059b077
 */

void __thiscall FUN_0059a250(void *this,int param_1,int param_2)

{
  ushort *puVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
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
  uint uVar25;
  int iVar26;
  ushort *puVar27;
  ushort *puVar28;
  int iVar29;
  longlong lVar30;
  longlong lVar31;
  int local_64;
  int local_28;
  int local_1c;
  
  iVar3 = *(int *)((int)this + 0x18);
  iVar4 = *(int *)((int)this + 0x1c);
  uVar5 = *(uint *)((int)this + 0x20);
  uVar6 = *(undefined4 *)((int)this + 0x24);
  lVar30 = __ftol();
  lVar31 = __ftol();
  uVar25 = (int)lVar31 - (int)lVar30;
  if (uVar25 != 0) {
    iVar7 = *(int *)((int)this + 0x2c);
    iVar8 = *(int *)((int)this + 0x28);
    iVar9 = *(int *)((int)this + 0x38);
    iVar29 = (int)lVar30 * 2;
    puVar27 = (ushort *)(*(int *)this + iVar29);
    local_28 = *(int *)(param_1 + 0x1c);
    iVar10 = *(int *)((int)this + 0x34);
    local_1c = *(int *)(param_1 + 0x18);
    iVar11 = *(int *)((int)this + 0x30);
    iVar14 = (*(int *)(param_2 + 0x18) - local_1c) / (int)uVar25;
    iVar12 = *(int *)((int)this + 0x3c);
    iVar23 = *(int *)(param_1 + 0x20);
    param_1 = *(int *)(param_1 + 0x24);
    iVar15 = (*(int *)(param_2 + 0x1c) - local_28) / (int)uVar25;
    iVar16 = (*(int *)(param_2 + 0x20) - iVar23) / (int)uVar25;
    iVar17 = (*(int *)(param_2 + 0x24) - param_1) / (int)uVar25;
    puVar28 = (ushort *)(*(int *)((int)this + 0x10) + iVar29);
    puVar1 = puVar28 + uVar25;
    if (puVar28 != puVar1) {
      do {
        if ((ushort)((uint)param_1 >> 0x10) < *puVar28) break;
        param_1 = param_1 + iVar17;
        local_1c = local_1c + iVar14;
        local_28 = local_28 + iVar15;
        puVar28 = puVar28 + 1;
        iVar23 = iVar23 + iVar16;
        uVar25 = uVar25 - 1;
        puVar27 = puVar27 + 1;
      } while (puVar28 != puVar1);
      if (puVar28 != puVar1) {
        iVar15 = iVar15 * 8;
        iVar14 = iVar14 * 8;
        iVar16 = iVar16 * 8;
        puVar1 = puVar27 + (uVar25 & 0xfffffff8);
        bVar22 = (byte)uVar6;
        local_64 = local_1c / (iVar23 >> 9) << 0x12;
        iVar29 = local_28 / (iVar23 >> 9) << 0x12;
        while( true ) {
          uVar13 = (ushort)((uint)param_1 >> 0x10);
          if (puVar27 == puVar1) break;
          local_1c = local_1c + iVar14;
          local_28 = local_28 + iVar15;
          iVar23 = iVar23 + iVar16;
          iVar18 = (local_1c / (iVar23 >> 9)) * 0x40000;
          iVar24 = iVar18 - local_64 >> 3;
          iVar19 = (local_28 / (iVar23 >> 9)) * 0x40000;
          iVar20 = iVar19 - iVar29 >> 3;
          if (uVar13 < *puVar28) {
            uVar2 = *(ushort *)
                     ((iVar4 * 2 & local_64 >> 0x13 | (iVar29 >> 0x14 & uVar5) << (bVar22 & 0x1f)) +
                     iVar3);
            *puVar27 = ((ushort)*(byte *)((uint)*(byte *)((uint)(uVar2 >> 0xb) + iVar8) + iVar10) <<
                        5 | (ushort)*(byte *)((uint)*(byte *)(((uVar2 & 0x7c0) >> 6) + iVar7) +
                                             iVar9)) << 6 |
                       (ushort)*(byte *)((uint)*(byte *)((uVar2 & 0x1f) + iVar11) + iVar12);
            *puVar28 = uVar13;
          }
          uVar13 = (ushort)((uint)(param_1 + iVar17) >> 0x10);
          if (uVar13 < puVar28[1]) {
            uVar2 = *(ushort *)
                     ((iVar4 * 2 & local_64 + iVar24 >> 0x13 |
                      (iVar29 + iVar20 >> 0x14 & uVar5) << (bVar22 & 0x1f)) + iVar3);
            puVar27[1] = ((ushort)*(byte *)((uint)*(byte *)((uint)(uVar2 >> 0xb) + iVar8) + iVar10)
                          << 5 | (ushort)*(byte *)((uint)*(byte *)(((uVar2 & 0x7c0) >> 6) + iVar7) +
                                                  iVar9)) << 6 |
                         (ushort)*(byte *)((uint)*(byte *)((uVar2 & 0x1f) + iVar11) + iVar12);
            puVar28[1] = uVar13;
          }
          iVar26 = local_64 + iVar24 + iVar24;
          iVar21 = param_1 + iVar17 + iVar17;
          iVar29 = iVar29 + iVar20 + iVar20;
          uVar13 = (ushort)((uint)iVar21 >> 0x10);
          if (uVar13 < puVar28[2]) {
            uVar2 = *(ushort *)
                     ((iVar4 * 2 & iVar26 >> 0x13 | (iVar29 >> 0x14 & uVar5) << (bVar22 & 0x1f)) +
                     iVar3);
            puVar27[2] = ((ushort)*(byte *)((uint)*(byte *)((uint)(uVar2 >> 0xb) + iVar8) + iVar10)
                          << 5 | (ushort)*(byte *)((uint)*(byte *)(((uVar2 & 0x7c0) >> 6) + iVar7) +
                                                  iVar9)) << 6 |
                         (ushort)*(byte *)((uint)*(byte *)((uVar2 & 0x1f) + iVar11) + iVar12);
            puVar28[2] = uVar13;
          }
          iVar26 = iVar26 + iVar24;
          iVar21 = iVar21 + iVar17;
          iVar29 = iVar29 + iVar20;
          uVar13 = (ushort)((uint)iVar21 >> 0x10);
          if (uVar13 < puVar28[3]) {
            uVar2 = *(ushort *)
                     ((iVar4 * 2 & iVar26 >> 0x13 | (iVar29 >> 0x14 & uVar5) << (bVar22 & 0x1f)) +
                     iVar3);
            puVar27[3] = ((ushort)*(byte *)((uint)*(byte *)((uint)(uVar2 >> 0xb) + iVar8) + iVar10)
                          << 5 | (ushort)*(byte *)((uint)*(byte *)(((uVar2 & 0x7c0) >> 6) + iVar7) +
                                                  iVar9)) << 6 |
                         (ushort)*(byte *)((uint)*(byte *)((uVar2 & 0x1f) + iVar11) + iVar12);
            puVar28[3] = uVar13;
          }
          iVar26 = iVar26 + iVar24;
          iVar21 = iVar21 + iVar17;
          iVar29 = iVar29 + iVar20;
          uVar13 = (ushort)((uint)iVar21 >> 0x10);
          if (uVar13 < puVar28[4]) {
            uVar2 = *(ushort *)
                     ((iVar4 * 2 & iVar26 >> 0x13 | (iVar29 >> 0x14 & uVar5) << (bVar22 & 0x1f)) +
                     iVar3);
            puVar27[4] = ((ushort)*(byte *)((uint)*(byte *)((uint)(uVar2 >> 0xb) + iVar8) + iVar10)
                          << 5 | (ushort)*(byte *)((uint)*(byte *)(((uVar2 & 0x7c0) >> 6) + iVar7) +
                                                  iVar9)) << 6 |
                         (ushort)*(byte *)((uint)*(byte *)((uVar2 & 0x1f) + iVar11) + iVar12);
            puVar28[4] = uVar13;
          }
          iVar26 = iVar26 + iVar24;
          iVar21 = iVar21 + iVar17;
          iVar29 = iVar29 + iVar20;
          uVar13 = (ushort)((uint)iVar21 >> 0x10);
          if (uVar13 < puVar28[5]) {
            uVar2 = *(ushort *)
                     ((iVar4 * 2 & iVar26 >> 0x13 | (iVar29 >> 0x14 & uVar5) << (bVar22 & 0x1f)) +
                     iVar3);
            puVar27[5] = ((ushort)*(byte *)((uint)*(byte *)((uint)(uVar2 >> 0xb) + iVar8) + iVar10)
                          << 5 | (ushort)*(byte *)((uint)*(byte *)(((uVar2 & 0x7c0) >> 6) + iVar7) +
                                                  iVar9)) << 6 |
                         (ushort)*(byte *)((uint)*(byte *)((uVar2 & 0x1f) + iVar11) + iVar12);
            puVar28[5] = uVar13;
          }
          iVar26 = iVar26 + iVar24;
          iVar21 = iVar21 + iVar17;
          iVar29 = iVar29 + iVar20;
          uVar13 = (ushort)((uint)iVar21 >> 0x10);
          if (uVar13 < puVar28[6]) {
            uVar2 = *(ushort *)
                     ((iVar4 * 2 & iVar26 >> 0x13 | (iVar29 >> 0x14 & uVar5) << (bVar22 & 0x1f)) +
                     iVar3);
            puVar27[6] = ((ushort)*(byte *)((uint)*(byte *)((uint)(uVar2 >> 0xb) + iVar8) + iVar10)
                          << 5 | (ushort)*(byte *)((uint)*(byte *)(((uVar2 & 0x7c0) >> 6) + iVar7) +
                                                  iVar9)) << 6 |
                         (ushort)*(byte *)((uint)*(byte *)((uVar2 & 0x1f) + iVar11) + iVar12);
            puVar28[6] = uVar13;
          }
          iVar21 = iVar21 + iVar17;
          uVar13 = (ushort)((uint)iVar21 >> 0x10);
          if (uVar13 < puVar28[7]) {
            uVar2 = *(ushort *)
                     ((iVar4 * 2 & iVar26 + iVar24 >> 0x13 |
                      (iVar29 + iVar20 >> 0x14 & uVar5) << (bVar22 & 0x1f)) + iVar3);
            puVar27[7] = ((ushort)*(byte *)((uint)*(byte *)((uint)(uVar2 >> 0xb) + iVar8) + iVar10)
                          << 5 | (ushort)*(byte *)((uint)*(byte *)(((uVar2 & 0x7c0) >> 6) + iVar7) +
                                                  iVar9)) << 6 |
                         (ushort)*(byte *)((uint)*(byte *)((uVar2 & 0x1f) + iVar11) + iVar12);
            puVar28[7] = uVar13;
          }
          puVar27 = puVar27 + 8;
          param_1 = iVar21 + iVar17;
          puVar28 = puVar28 + 8;
          local_64 = iVar18;
          iVar29 = iVar19;
        }
        uVar25 = uVar25 & 7;
        if (uVar25 != 0) {
          iVar16 = (int)(iVar23 + (iVar16 >> 3) * uVar25) >> 9;
          iVar23 = (((int)((iVar14 >> 3) * uVar25 + local_1c) / iVar16) * 0x40000 - local_64) /
                   (int)uVar25;
          iVar14 = (((int)((iVar15 >> 3) * uVar25 + local_28) / iVar16) * 0x40000 - iVar29) /
                   (int)uVar25;
          switch(uVar25) {
          case 7:
            if (uVar13 < *puVar28) {
              uVar2 = *(ushort *)
                       ((iVar4 * 2 & local_64 >> 0x13 | (iVar29 >> 0x14 & uVar5) << (bVar22 & 0x1f))
                       + iVar3);
              *puVar27 = ((ushort)*(byte *)((uint)*(byte *)((uint)(uVar2 >> 0xb) + iVar8) + iVar10)
                          << 5 | (ushort)*(byte *)((uint)*(byte *)(((uVar2 & 0x7c0) >> 6) + iVar7) +
                                                  iVar9)) << 6 |
                         (ushort)*(byte *)((uint)*(byte *)((uVar2 & 0x1f) + iVar11) + iVar12);
              *puVar28 = uVar13;
            }
            param_1 = param_1 + iVar17;
            local_64 = iVar23 + local_64;
            puVar28 = puVar28 + 1;
            iVar29 = iVar14 + iVar29;
            puVar27 = puVar27 + 1;
          case 6:
            uVar13 = (ushort)((uint)param_1 >> 0x10);
            if (uVar13 < *puVar28) {
              uVar2 = *(ushort *)
                       ((iVar4 * 2 & local_64 >> 0x13 | (iVar29 >> 0x14 & uVar5) << (bVar22 & 0x1f))
                       + iVar3);
              *puVar27 = ((ushort)*(byte *)((uint)*(byte *)((uint)(uVar2 >> 0xb) + iVar8) + iVar10)
                          << 5 | (ushort)*(byte *)((uint)*(byte *)(((uVar2 & 0x7c0) >> 6) + iVar7) +
                                                  iVar9)) << 6 |
                         (ushort)*(byte *)((uint)*(byte *)((uVar2 & 0x1f) + iVar11) + iVar12);
              *puVar28 = uVar13;
            }
            param_1 = param_1 + iVar17;
            puVar28 = puVar28 + 1;
            local_64 = local_64 + iVar23;
            iVar29 = iVar29 + iVar14;
            puVar27 = puVar27 + 1;
          case 5:
            uVar13 = (ushort)((uint)param_1 >> 0x10);
            if (uVar13 < *puVar28) {
              uVar2 = *(ushort *)
                       ((iVar4 * 2 & local_64 >> 0x13 | (iVar29 >> 0x14 & uVar5) << (bVar22 & 0x1f))
                       + iVar3);
              *puVar27 = ((ushort)*(byte *)((uint)*(byte *)((uint)(uVar2 >> 0xb) + iVar8) + iVar10)
                          << 5 | (ushort)*(byte *)((uint)*(byte *)(((uVar2 & 0x7c0) >> 6) + iVar7) +
                                                  iVar9)) << 6 |
                         (ushort)*(byte *)((uint)*(byte *)((uVar2 & 0x1f) + iVar11) + iVar12);
              *puVar28 = uVar13;
            }
            param_1 = param_1 + iVar17;
            puVar28 = puVar28 + 1;
            local_64 = local_64 + iVar23;
            iVar29 = iVar29 + iVar14;
            puVar27 = puVar27 + 1;
          case 4:
            uVar13 = (ushort)((uint)param_1 >> 0x10);
            if (uVar13 < *puVar28) {
              uVar2 = *(ushort *)
                       ((iVar4 * 2 & local_64 >> 0x13 | (iVar29 >> 0x14 & uVar5) << (bVar22 & 0x1f))
                       + iVar3);
              *puVar27 = ((ushort)*(byte *)((uint)*(byte *)((uint)(uVar2 >> 0xb) + iVar8) + iVar10)
                          << 5 | (ushort)*(byte *)((uint)*(byte *)(((uVar2 & 0x7c0) >> 6) + iVar7) +
                                                  iVar9)) << 6 |
                         (ushort)*(byte *)((uint)*(byte *)((uVar2 & 0x1f) + iVar11) + iVar12);
              *puVar28 = uVar13;
            }
            param_1 = param_1 + iVar17;
            puVar28 = puVar28 + 1;
            local_64 = local_64 + iVar23;
            iVar29 = iVar29 + iVar14;
            puVar27 = puVar27 + 1;
          case 3:
            uVar13 = (ushort)((uint)param_1 >> 0x10);
            if (uVar13 < *puVar28) {
              uVar2 = *(ushort *)
                       ((iVar4 * 2 & local_64 >> 0x13 | (iVar29 >> 0x14 & uVar5) << (bVar22 & 0x1f))
                       + iVar3);
              *puVar27 = ((ushort)*(byte *)((uint)*(byte *)((uint)(uVar2 >> 0xb) + iVar8) + iVar10)
                          << 5 | (ushort)*(byte *)((uint)*(byte *)(((uVar2 & 0x7c0) >> 6) + iVar7) +
                                                  iVar9)) << 6 |
                         (ushort)*(byte *)((uint)*(byte *)((uVar2 & 0x1f) + iVar11) + iVar12);
              *puVar28 = uVar13;
            }
            param_1 = param_1 + iVar17;
            puVar28 = puVar28 + 1;
            local_64 = local_64 + iVar23;
            iVar29 = iVar29 + iVar14;
            puVar27 = puVar27 + 1;
          case 2:
            uVar13 = (ushort)((uint)param_1 >> 0x10);
            if (uVar13 < *puVar28) {
              uVar2 = *(ushort *)
                       ((iVar4 * 2 & local_64 >> 0x13 | (iVar29 >> 0x14 & uVar5) << (bVar22 & 0x1f))
                       + iVar3);
              *puVar27 = ((ushort)*(byte *)((uint)*(byte *)((uint)(uVar2 >> 0xb) + iVar8) + iVar10)
                          << 5 | (ushort)*(byte *)((uint)*(byte *)(((uVar2 & 0x7c0) >> 6) + iVar7) +
                                                  iVar9)) << 6 |
                         (ushort)*(byte *)((uint)*(byte *)((uVar2 & 0x1f) + iVar11) + iVar12);
              *puVar28 = uVar13;
            }
            param_1 = param_1 + iVar17;
            puVar28 = puVar28 + 1;
            local_64 = local_64 + iVar23;
            iVar29 = iVar29 + iVar14;
            puVar27 = puVar27 + 1;
          case 1:
            uVar13 = (ushort)((uint)param_1 >> 0x10);
            if (uVar13 < *puVar28) {
              uVar2 = *(ushort *)
                       ((iVar4 * 2 & local_64 >> 0x13 | (iVar29 >> 0x14 & uVar5) << (bVar22 & 0x1f))
                       + iVar3);
              *puVar27 = ((ushort)*(byte *)((uint)*(byte *)((uint)(uVar2 >> 0xb) + iVar8) + iVar10)
                          << 5 | (ushort)*(byte *)((uint)*(byte *)(((uVar2 & 0x7c0) >> 6) + iVar7) +
                                                  iVar9)) << 6 |
                         (ushort)*(byte *)((uint)*(byte *)((uVar2 & 0x1f) + iVar11) + iVar12);
              *puVar28 = uVar13;
            }
          }
        }
      }
    }
  }
  return;
}


