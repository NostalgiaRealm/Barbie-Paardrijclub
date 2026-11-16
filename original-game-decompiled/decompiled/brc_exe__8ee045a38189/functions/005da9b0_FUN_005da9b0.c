
/* ==== FUN_005da9b0 @ 005da9b0 ==== 
 * signature: undefined __thiscall FUN_005da9b0(void * this, int param_1, int param_2)
 * body: 005da9b0-005dba7a
 */

void __thiscall FUN_005da9b0(void *this,int param_1,int param_2)

{
  ushort *puVar1;
  ushort uVar2;
  ushort uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  ushort uVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  byte bVar23;
  uint uVar24;
  int iVar25;
  int iVar26;
  int iVar27;
  ushort *puVar28;
  ushort *puVar29;
  longlong lVar30;
  longlong lVar31;
  int local_64;
  int local_2c;
  int local_24;
  int local_18;
  
  iVar4 = *(int *)((int)this + 0x1c);
  iVar5 = *(int *)((int)this + 0x20);
  uVar6 = *(uint *)((int)this + 0x24);
  uVar7 = *(undefined4 *)((int)this + 0x28);
  lVar30 = __ftol();
  lVar31 = __ftol();
  uVar24 = (int)lVar31 - (int)lVar30;
  if (uVar24 != 0) {
    iVar8 = *(int *)((int)this + 0x30);
    uVar2 = *(ushort *)((int)this + 0x18);
    iVar9 = *(int *)((int)this + 0x38);
    iVar10 = *(int *)((int)this + 0x40);
    iVar19 = (int)lVar30 * 2;
    puVar28 = (ushort *)(*(int *)this + iVar19);
    local_2c = *(int *)(param_1 + 0x1c);
    iVar11 = *(int *)((int)this + 0x34);
    local_24 = *(int *)(param_1 + 0x20);
    iVar12 = *(int *)((int)this + 0x3c);
    local_18 = *(int *)(param_1 + 0x18);
    param_1 = *(int *)(param_1 + 0x24);
    iVar15 = (*(int *)(param_2 + 0x18) - local_18) / (int)uVar24;
    iVar13 = *(int *)((int)this + 0x2c);
    iVar16 = (*(int *)(param_2 + 0x1c) - local_2c) / (int)uVar24;
    iVar17 = (*(int *)(param_2 + 0x20) - local_24) / (int)uVar24;
    iVar18 = (*(int *)(param_2 + 0x24) - param_1) / (int)uVar24;
    puVar29 = (ushort *)(*(int *)((int)this + 0x10) + iVar19);
    puVar1 = puVar29 + uVar24;
    if (puVar29 != puVar1) {
      do {
        if ((ushort)((uint)param_1 >> 0x10) < *puVar29) break;
        puVar29 = puVar29 + 1;
        param_1 = param_1 + iVar18;
        local_18 = local_18 + iVar15;
        local_2c = local_2c + iVar16;
        local_24 = local_24 + iVar17;
        uVar24 = uVar24 - 1;
        puVar28 = puVar28 + 1;
      } while (puVar29 != puVar1);
      if (puVar29 != puVar1) {
        iVar16 = iVar16 * 8;
        iVar17 = iVar17 * 8;
        iVar15 = iVar15 * 8;
        puVar1 = puVar28 + (uVar24 & 0xfffffff8);
        bVar23 = (byte)uVar7;
        local_64 = local_18 / (local_24 >> 9) << 0x12;
        param_2 = local_2c / (local_24 >> 9) << 0x12;
        while( true ) {
          uVar14 = (ushort)((uint)param_1 >> 0x10);
          if (puVar28 == puVar1) break;
          local_18 = local_18 + iVar15;
          local_2c = local_2c + iVar16;
          local_24 = local_24 + iVar17;
          iVar19 = (local_18 / (local_24 >> 9)) * 0x40000;
          iVar25 = iVar19 - local_64 >> 3;
          iVar20 = (local_2c / (local_24 >> 9)) * 0x40000;
          iVar21 = iVar20 - param_2 >> 3;
          if (uVar14 < *puVar29) {
            uVar3 = *(ushort *)
                     ((local_64 >> 0x13 & iVar5 * 2 | (param_2 >> 0x14 & uVar6) << (bVar23 & 0x1f))
                     + iVar4);
            if (uVar3 != uVar2) {
              *puVar28 = (ushort)((int)(((((*(byte *)((uint)*(byte *)((uint)(uVar3 >> 0xb) + iVar13)
                                                     + iVar9) & 0x1f) << 5 |
                                          (uint)*(byte *)((uint)*(byte *)(((uVar3 & 0x7c0) >> 6) +
                                                                         iVar8) + iVar12)) << 6 |
                                         (uint)*(byte *)((uint)*(byte *)((uVar3 & 0x1f) + iVar11) +
                                                        iVar10)) & 0xfffff7de) +
                                       (*puVar28 & 0xfffff7de)) >> 1);
              *puVar29 = uVar14;
            }
          }
          uVar14 = (ushort)((uint)(param_1 + iVar18) >> 0x10);
          if (uVar14 < puVar29[1]) {
            uVar3 = *(ushort *)
                     ((local_64 + iVar25 >> 0x13 & iVar5 * 2 |
                      (param_2 + iVar21 >> 0x14 & uVar6) << (bVar23 & 0x1f)) + iVar4);
            if (uVar3 != uVar2) {
              puVar28[1] = (ushort)((int)(((((*(byte *)((uint)*(byte *)((uint)(uVar3 >> 0xb) +
                                                                       iVar13) + iVar9) & 0x1f) << 5
                                            | (uint)*(byte *)((uint)*(byte *)(((uVar3 & 0x7c0) >> 6)
                                                                             + iVar8) + iVar12)) <<
                                            6 | (uint)*(byte *)((uint)*(byte *)((uVar3 & 0x1f) +
                                                                               iVar11) + iVar10)) &
                                          0xfffff7de) + (puVar28[1] & 0xfffff7de)) >> 1);
              puVar29[1] = uVar14;
            }
          }
          iVar22 = param_1 + iVar18 + iVar18;
          iVar27 = local_64 + iVar25 + iVar25;
          iVar26 = param_2 + iVar21 + iVar21;
          uVar14 = (ushort)((uint)iVar22 >> 0x10);
          if (uVar14 < puVar29[2]) {
            uVar3 = *(ushort *)
                     ((iVar27 >> 0x13 & iVar5 * 2 | (iVar26 >> 0x14 & uVar6) << (bVar23 & 0x1f)) +
                     iVar4);
            if (uVar3 != uVar2) {
              puVar28[2] = (ushort)((int)(((((*(byte *)((uint)*(byte *)((uint)(uVar3 >> 0xb) +
                                                                       iVar13) + iVar9) & 0x1f) << 5
                                            | (uint)*(byte *)((uint)*(byte *)(((uVar3 & 0x7c0) >> 6)
                                                                             + iVar8) + iVar12)) <<
                                            6 | (uint)*(byte *)((uint)*(byte *)((uVar3 & 0x1f) +
                                                                               iVar11) + iVar10)) &
                                          0xfffff7de) + (puVar28[2] & 0xfffff7de)) >> 1);
              puVar29[2] = uVar14;
            }
          }
          iVar22 = iVar22 + iVar18;
          iVar27 = iVar27 + iVar25;
          iVar26 = iVar26 + iVar21;
          uVar14 = (ushort)((uint)iVar22 >> 0x10);
          if (uVar14 < puVar29[3]) {
            uVar3 = *(ushort *)
                     ((iVar27 >> 0x13 & iVar5 * 2 | (iVar26 >> 0x14 & uVar6) << (bVar23 & 0x1f)) +
                     iVar4);
            if (uVar3 != uVar2) {
              puVar28[3] = (ushort)((int)(((((*(byte *)((uint)*(byte *)((uint)(uVar3 >> 0xb) +
                                                                       iVar13) + iVar9) & 0x1f) << 5
                                            | (uint)*(byte *)((uint)*(byte *)(((uVar3 & 0x7c0) >> 6)
                                                                             + iVar8) + iVar12)) <<
                                            6 | (uint)*(byte *)((uint)*(byte *)((uVar3 & 0x1f) +
                                                                               iVar11) + iVar10)) &
                                          0xfffff7de) + (puVar28[3] & 0xfffff7de)) >> 1);
              puVar29[3] = uVar14;
            }
          }
          iVar22 = iVar22 + iVar18;
          iVar27 = iVar27 + iVar25;
          iVar26 = iVar26 + iVar21;
          uVar14 = (ushort)((uint)iVar22 >> 0x10);
          if (uVar14 < puVar29[4]) {
            uVar3 = *(ushort *)
                     ((iVar27 >> 0x13 & iVar5 * 2 | (iVar26 >> 0x14 & uVar6) << (bVar23 & 0x1f)) +
                     iVar4);
            if (uVar3 != uVar2) {
              puVar28[4] = (ushort)((int)(((((*(byte *)((uint)*(byte *)((uint)(uVar3 >> 0xb) +
                                                                       iVar13) + iVar9) & 0x1f) << 5
                                            | (uint)*(byte *)((uint)*(byte *)(((uVar3 & 0x7c0) >> 6)
                                                                             + iVar8) + iVar12)) <<
                                            6 | (uint)*(byte *)((uint)*(byte *)((uVar3 & 0x1f) +
                                                                               iVar11) + iVar10)) &
                                          0xfffff7de) + (puVar28[4] & 0xfffff7de)) >> 1);
              puVar29[4] = uVar14;
            }
          }
          iVar22 = iVar22 + iVar18;
          iVar27 = iVar27 + iVar25;
          iVar26 = iVar26 + iVar21;
          uVar14 = (ushort)((uint)iVar22 >> 0x10);
          if (uVar14 < puVar29[5]) {
            uVar3 = *(ushort *)
                     ((iVar27 >> 0x13 & iVar5 * 2 | (iVar26 >> 0x14 & uVar6) << (bVar23 & 0x1f)) +
                     iVar4);
            if (uVar3 != uVar2) {
              puVar28[5] = (ushort)((int)(((((*(byte *)((uint)*(byte *)((uint)(uVar3 >> 0xb) +
                                                                       iVar13) + iVar9) & 0x1f) << 5
                                            | (uint)*(byte *)((uint)*(byte *)(((uVar3 & 0x7c0) >> 6)
                                                                             + iVar8) + iVar12)) <<
                                            6 | (uint)*(byte *)((uint)*(byte *)((uVar3 & 0x1f) +
                                                                               iVar11) + iVar10)) &
                                          0xfffff7de) + (puVar28[5] & 0xfffff7de)) >> 1);
              puVar29[5] = uVar14;
            }
          }
          iVar22 = iVar22 + iVar18;
          iVar27 = iVar27 + iVar25;
          iVar26 = iVar26 + iVar21;
          uVar14 = (ushort)((uint)iVar22 >> 0x10);
          if (uVar14 < puVar29[6]) {
            uVar3 = *(ushort *)
                     ((iVar27 >> 0x13 & iVar5 * 2 | (iVar26 >> 0x14 & uVar6) << (bVar23 & 0x1f)) +
                     iVar4);
            if (uVar3 != uVar2) {
              puVar28[6] = (ushort)((int)(((((*(byte *)((uint)*(byte *)((uint)(uVar3 >> 0xb) +
                                                                       iVar13) + iVar9) & 0x1f) << 5
                                            | (uint)*(byte *)((uint)*(byte *)(((uVar3 & 0x7c0) >> 6)
                                                                             + iVar8) + iVar12)) <<
                                            6 | (uint)*(byte *)((uint)*(byte *)((uVar3 & 0x1f) +
                                                                               iVar11) + iVar10)) &
                                          0xfffff7de) + (puVar28[6] & 0xfffff7de)) >> 1);
              puVar29[6] = uVar14;
            }
          }
          iVar22 = iVar22 + iVar18;
          uVar14 = (ushort)((uint)iVar22 >> 0x10);
          if (uVar14 < puVar29[7]) {
            uVar3 = *(ushort *)
                     ((iVar27 + iVar25 >> 0x13 & iVar5 * 2 |
                      (iVar26 + iVar21 >> 0x14 & uVar6) << (bVar23 & 0x1f)) + iVar4);
            if (uVar3 != uVar2) {
              puVar28[7] = (ushort)((int)(((((*(byte *)((uint)*(byte *)((uint)(uVar3 >> 0xb) +
                                                                       iVar13) + iVar9) & 0x1f) << 5
                                            | (uint)*(byte *)((uint)*(byte *)(((uVar3 & 0x7c0) >> 6)
                                                                             + iVar8) + iVar12)) <<
                                            6 | (uint)*(byte *)((uint)*(byte *)((uVar3 & 0x1f) +
                                                                               iVar11) + iVar10)) &
                                          0xfffff7de) + (puVar28[7] & 0xfffff7de)) >> 1);
              puVar29[7] = uVar14;
            }
          }
          puVar28 = puVar28 + 8;
          param_1 = iVar22 + iVar18;
          puVar29 = puVar29 + 8;
          local_64 = iVar19;
          param_2 = iVar20;
        }
        uVar24 = uVar24 & 7;
        if (uVar24 != 0) {
          iVar17 = (int)(local_24 + (iVar17 >> 3) * uVar24) >> 9;
          iVar19 = (((int)((iVar15 >> 3) * uVar24 + local_18) / iVar17) * 0x40000 - local_64) /
                   (int)uVar24;
          iVar15 = (((int)((iVar16 >> 3) * uVar24 + local_2c) / iVar17) * 0x40000 - param_2) /
                   (int)uVar24;
          switch(uVar24) {
          case 7:
            if (uVar14 < *puVar29) {
              uVar3 = *(ushort *)
                       ((local_64 >> 0x13 & iVar5 * 2 | (param_2 >> 0x14 & uVar6) << (bVar23 & 0x1f)
                        ) + iVar4);
              if (uVar3 != uVar2) {
                *puVar28 = (ushort)((int)(((((*(byte *)((uint)*(byte *)((uint)(uVar3 >> 0xb) +
                                                                       iVar13) + iVar9) & 0x1f) << 5
                                            | (uint)*(byte *)((uint)*(byte *)(((uVar3 & 0x7c0) >> 6)
                                                                             + iVar8) + iVar12)) <<
                                            6 | (uint)*(byte *)((uint)*(byte *)((uVar3 & 0x1f) +
                                                                               iVar11) + iVar10)) &
                                          0xfffff7de) + (*puVar28 & 0xfffff7de)) >> 1);
                *puVar29 = uVar14;
              }
            }
            param_1 = param_1 + iVar18;
            puVar29 = puVar29 + 1;
            local_64 = iVar19 + local_64;
            param_2 = iVar15 + param_2;
            puVar28 = puVar28 + 1;
          case 6:
            uVar14 = (ushort)((uint)param_1 >> 0x10);
            if (uVar14 < *puVar29) {
              uVar3 = *(ushort *)
                       ((local_64 >> 0x13 & iVar5 * 2 | (param_2 >> 0x14 & uVar6) << (bVar23 & 0x1f)
                        ) + iVar4);
              if (uVar3 != uVar2) {
                *puVar28 = (ushort)((int)(((((*(byte *)((uint)*(byte *)((uint)(uVar3 >> 0xb) +
                                                                       iVar13) + iVar9) & 0x1f) << 5
                                            | (uint)*(byte *)((uint)*(byte *)(((uVar3 & 0x7c0) >> 6)
                                                                             + iVar8) + iVar12)) <<
                                            6 | (uint)*(byte *)((uint)*(byte *)((uVar3 & 0x1f) +
                                                                               iVar11) + iVar10)) &
                                          0xfffff7de) + (*puVar28 & 0xfffff7de)) >> 1);
                *puVar29 = uVar14;
              }
            }
            param_1 = param_1 + iVar18;
            local_64 = local_64 + iVar19;
            param_2 = param_2 + iVar15;
            puVar29 = puVar29 + 1;
            puVar28 = puVar28 + 1;
          case 5:
            uVar14 = (ushort)((uint)param_1 >> 0x10);
            if (uVar14 < *puVar29) {
              uVar3 = *(ushort *)
                       ((local_64 >> 0x13 & iVar5 * 2 | (param_2 >> 0x14 & uVar6) << (bVar23 & 0x1f)
                        ) + iVar4);
              if (uVar3 != uVar2) {
                *puVar28 = (ushort)((int)(((((*(byte *)((uint)*(byte *)((uint)(uVar3 >> 0xb) +
                                                                       iVar13) + iVar9) & 0x1f) << 5
                                            | (uint)*(byte *)((uint)*(byte *)(((uVar3 & 0x7c0) >> 6)
                                                                             + iVar8) + iVar12)) <<
                                            6 | (uint)*(byte *)((uint)*(byte *)((uVar3 & 0x1f) +
                                                                               iVar11) + iVar10)) &
                                          0xfffff7de) + (*puVar28 & 0xfffff7de)) >> 1);
                *puVar29 = uVar14;
              }
            }
            param_1 = param_1 + iVar18;
            local_64 = local_64 + iVar19;
            param_2 = param_2 + iVar15;
            puVar29 = puVar29 + 1;
            puVar28 = puVar28 + 1;
          case 4:
            uVar14 = (ushort)((uint)param_1 >> 0x10);
            if (uVar14 < *puVar29) {
              uVar3 = *(ushort *)
                       ((local_64 >> 0x13 & iVar5 * 2 | (param_2 >> 0x14 & uVar6) << (bVar23 & 0x1f)
                        ) + iVar4);
              if (uVar3 != uVar2) {
                *puVar28 = (ushort)((int)(((((*(byte *)((uint)*(byte *)((uint)(uVar3 >> 0xb) +
                                                                       iVar13) + iVar9) & 0x1f) << 5
                                            | (uint)*(byte *)((uint)*(byte *)(((uVar3 & 0x7c0) >> 6)
                                                                             + iVar8) + iVar12)) <<
                                            6 | (uint)*(byte *)((uint)*(byte *)((uVar3 & 0x1f) +
                                                                               iVar11) + iVar10)) &
                                          0xfffff7de) + (*puVar28 & 0xfffff7de)) >> 1);
                *puVar29 = uVar14;
              }
            }
            param_1 = param_1 + iVar18;
            local_64 = local_64 + iVar19;
            param_2 = param_2 + iVar15;
            puVar29 = puVar29 + 1;
            puVar28 = puVar28 + 1;
          case 3:
            uVar14 = (ushort)((uint)param_1 >> 0x10);
            if (uVar14 < *puVar29) {
              uVar3 = *(ushort *)
                       ((local_64 >> 0x13 & iVar5 * 2 | (param_2 >> 0x14 & uVar6) << (bVar23 & 0x1f)
                        ) + iVar4);
              if (uVar3 != uVar2) {
                *puVar28 = (ushort)((int)(((((*(byte *)((uint)*(byte *)((uint)(uVar3 >> 0xb) +
                                                                       iVar13) + iVar9) & 0x1f) << 5
                                            | (uint)*(byte *)((uint)*(byte *)(((uVar3 & 0x7c0) >> 6)
                                                                             + iVar8) + iVar12)) <<
                                            6 | (uint)*(byte *)((uint)*(byte *)((uVar3 & 0x1f) +
                                                                               iVar11) + iVar10)) &
                                          0xfffff7de) + (*puVar28 & 0xfffff7de)) >> 1);
                *puVar29 = uVar14;
              }
            }
            param_1 = param_1 + iVar18;
            local_64 = local_64 + iVar19;
            param_2 = param_2 + iVar15;
            puVar29 = puVar29 + 1;
            puVar28 = puVar28 + 1;
          case 2:
            uVar14 = (ushort)((uint)param_1 >> 0x10);
            if (uVar14 < *puVar29) {
              uVar3 = *(ushort *)
                       ((local_64 >> 0x13 & iVar5 * 2 | (param_2 >> 0x14 & uVar6) << (bVar23 & 0x1f)
                        ) + iVar4);
              if (uVar3 != uVar2) {
                *puVar28 = (ushort)((int)(((((*(byte *)((uint)*(byte *)((uint)(uVar3 >> 0xb) +
                                                                       iVar13) + iVar9) & 0x1f) << 5
                                            | (uint)*(byte *)((uint)*(byte *)(((uVar3 & 0x7c0) >> 6)
                                                                             + iVar8) + iVar12)) <<
                                            6 | (uint)*(byte *)((uint)*(byte *)((uVar3 & 0x1f) +
                                                                               iVar11) + iVar10)) &
                                          0xfffff7de) + (*puVar28 & 0xfffff7de)) >> 1);
                *puVar29 = uVar14;
              }
            }
            param_1 = param_1 + iVar18;
            local_64 = local_64 + iVar19;
            param_2 = param_2 + iVar15;
            puVar29 = puVar29 + 1;
            puVar28 = puVar28 + 1;
          case 1:
            uVar14 = (ushort)((uint)param_1 >> 0x10);
            if ((uVar14 < *puVar29) &&
               (uVar3 = *(ushort *)
                         ((local_64 >> 0x13 & iVar5 * 2 |
                          (param_2 >> 0x14 & uVar6) << (bVar23 & 0x1f)) + iVar4), uVar3 != uVar2)) {
              *puVar28 = (ushort)((int)(((((*(byte *)((uint)*(byte *)((uint)(uVar3 >> 0xb) + iVar13)
                                                     + iVar9) & 0x1f) << 5 |
                                          (uint)*(byte *)((uint)*(byte *)(((uVar3 & 0x7c0) >> 6) +
                                                                         iVar8) + iVar12)) << 6 |
                                         (uint)*(byte *)((uint)*(byte *)((uVar3 & 0x1f) + iVar11) +
                                                        iVar10)) & 0xfffff7de) +
                                       (*puVar28 & 0xfffff7de)) >> 1);
              *puVar29 = uVar14;
            }
          }
        }
      }
    }
  }
  return;
}


