
/* ==== FUN_004eb200 @ 004eb200 ==== 
 * signature: undefined __thiscall FUN_004eb200(void * this, int param_1, int param_2)
 * body: 004eb200-004ec3b6
 */

void __thiscall FUN_004eb200(void *this,int param_1,int param_2)

{
  byte *pbVar1;
  byte *pbVar2;
  ushort *puVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  ushort uVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  byte bVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  uint uVar25;
  byte *pbVar26;
  int iVar27;
  ushort *puVar28;
  byte *pbVar29;
  longlong lVar30;
  int local_30;
  int local_24;
  
  uVar4 = *(uint *)((int)this + 0x1c);
  iVar5 = *(int *)((int)this + 0x18);
  uVar6 = *(uint *)((int)this + 0x20);
  uVar7 = *(undefined4 *)((int)this + 0x24);
  lVar30 = __ftol();
  iVar27 = (int)lVar30;
  lVar30 = __ftol();
  uVar25 = (int)lVar30 - iVar27;
  if (uVar25 != 0) {
    iVar8 = *(int *)((int)this + 0x28);
    iVar9 = *(int *)((int)this + 0x2c);
    iVar10 = *(int *)((int)this + 0x30);
    pbVar29 = (byte *)(*(int *)this + iVar27);
    local_30 = *(int *)(param_1 + 0x1c);
    local_24 = *(int *)(param_1 + 0x18);
    iVar21 = *(int *)(param_1 + 0x20);
    iVar11 = *(int *)((int)this + 0x34);
    iVar13 = (*(int *)(param_2 + 0x18) - local_24) / (int)uVar25;
    iVar14 = (*(int *)(param_2 + 0x1c) - local_30) / (int)uVar25;
    iVar15 = (*(int *)(param_2 + 0x20) - iVar21) / (int)uVar25;
    param_1 = *(int *)(param_1 + 0x24);
    iVar16 = (*(int *)(param_2 + 0x24) - param_1) / (int)uVar25;
    puVar28 = (ushort *)(*(int *)((int)this + 0x10) + iVar27 * 2);
    puVar3 = puVar28 + uVar25;
    if (puVar28 != puVar3) {
      do {
        if ((ushort)((uint)param_1 >> 0x10) < *puVar28) break;
        param_1 = param_1 + iVar16;
        local_24 = local_24 + iVar13;
        local_30 = local_30 + iVar14;
        puVar28 = puVar28 + 1;
        iVar21 = iVar21 + iVar15;
        uVar25 = uVar25 - 1;
        pbVar29 = pbVar29 + 1;
      } while (puVar28 != puVar3);
      if (puVar28 != puVar3) {
        iVar13 = iVar13 * 8;
        iVar14 = iVar14 * 8;
        pbVar26 = pbVar29 + (uVar25 & 0xfffffff8);
        iVar15 = iVar15 * 8;
        bVar20 = (byte)uVar7;
        param_2 = local_24 / (iVar21 >> 9) << 0x12;
        iVar27 = local_30 / (iVar21 >> 9) << 0x12;
        while( true ) {
          uVar12 = (ushort)((uint)param_1 >> 0x10);
          if (pbVar29 == pbVar26) break;
          local_24 = local_24 + iVar13;
          local_30 = local_30 + iVar14;
          iVar21 = iVar21 + iVar15;
          iVar17 = (local_24 / (iVar21 >> 9)) * 0x40000;
          iVar18 = (local_30 / (iVar21 >> 9)) * 0x40000;
          iVar23 = iVar18 - iVar27 >> 3;
          iVar22 = iVar17 - param_2 >> 3;
          if (uVar12 < *puVar28) {
            pbVar1 = (byte *)(DAT_00825364 + (uint)*pbVar29 * 4);
            pbVar2 = (byte *)(DAT_00825364 +
                             (uint)*(byte *)(((iVar27 >> 0x14 & uVar6) << (bVar20 & 0x1f) |
                                             param_2 >> 0x14 & uVar4) + iVar5) * 4);
            *pbVar29 = *(byte *)((uint)*(byte *)((uint)pbVar1[2] +
                                                iVar11 + (uint)*(byte *)((uint)pbVar2[2] + iVar10) *
                                                         0x20) +
                                DAT_0081d358 +
                                ((uint)*(byte *)((uint)pbVar1[1] +
                                                iVar11 + (uint)*(byte *)((uint)pbVar2[1] + iVar9) *
                                                         0x20) +
                                (uint)*(byte *)((uint)*pbVar1 +
                                               iVar11 + (uint)*(byte *)((uint)*pbVar2 + iVar8) *
                                                        0x20) * 0x20) * 0x20);
            *puVar28 = uVar12;
          }
          uVar12 = (ushort)((uint)(param_1 + iVar16) >> 0x10);
          if (uVar12 < puVar28[1]) {
            pbVar1 = (byte *)(DAT_00825364 + (uint)pbVar29[1] * 4);
            pbVar2 = (byte *)(DAT_00825364 +
                             (uint)*(byte *)(((iVar27 + iVar23 >> 0x14 & uVar6) << (bVar20 & 0x1f) |
                                             param_2 + iVar22 >> 0x14 & uVar4) + iVar5) * 4);
            pbVar29[1] = *(byte *)((uint)*(byte *)((uint)pbVar1[2] +
                                                  iVar11 + (uint)*(byte *)((uint)pbVar2[2] + iVar10)
                                                           * 0x20) +
                                  DAT_0081d358 +
                                  ((uint)*(byte *)((uint)pbVar1[1] +
                                                  iVar11 + (uint)*(byte *)((uint)pbVar2[1] + iVar9)
                                                           * 0x20) +
                                  (uint)*(byte *)((uint)*pbVar1 +
                                                 iVar11 + (uint)*(byte *)((uint)*pbVar2 + iVar8) *
                                                          0x20) * 0x20) * 0x20);
            puVar28[1] = uVar12;
          }
          iVar19 = param_2 + iVar22 + iVar22;
          iVar24 = param_1 + iVar16 + iVar16;
          iVar27 = iVar27 + iVar23 + iVar23;
          uVar12 = (ushort)((uint)iVar24 >> 0x10);
          if (uVar12 < puVar28[2]) {
            pbVar1 = (byte *)(DAT_00825364 + (uint)pbVar29[2] * 4);
            pbVar2 = (byte *)(DAT_00825364 +
                             (uint)*(byte *)(((iVar27 >> 0x14 & uVar6) << (bVar20 & 0x1f) |
                                             iVar19 >> 0x14 & uVar4) + iVar5) * 4);
            pbVar29[2] = *(byte *)((uint)*(byte *)((uint)pbVar1[2] +
                                                  iVar11 + (uint)*(byte *)((uint)pbVar2[2] + iVar10)
                                                           * 0x20) +
                                  DAT_0081d358 +
                                  ((uint)*(byte *)((uint)pbVar1[1] +
                                                  iVar11 + (uint)*(byte *)((uint)pbVar2[1] + iVar9)
                                                           * 0x20) +
                                  (uint)*(byte *)((uint)*pbVar1 +
                                                 iVar11 + (uint)*(byte *)((uint)*pbVar2 + iVar8) *
                                                          0x20) * 0x20) * 0x20);
            puVar28[2] = uVar12;
          }
          iVar19 = iVar19 + iVar22;
          iVar24 = iVar24 + iVar16;
          iVar27 = iVar27 + iVar23;
          uVar12 = (ushort)((uint)iVar24 >> 0x10);
          if (uVar12 < puVar28[3]) {
            pbVar1 = (byte *)(DAT_00825364 + (uint)pbVar29[3] * 4);
            pbVar2 = (byte *)(DAT_00825364 +
                             (uint)*(byte *)(((iVar27 >> 0x14 & uVar6) << (bVar20 & 0x1f) |
                                             iVar19 >> 0x14 & uVar4) + iVar5) * 4);
            pbVar29[3] = *(byte *)((uint)*(byte *)((uint)pbVar1[2] +
                                                  iVar11 + (uint)*(byte *)((uint)pbVar2[2] + iVar10)
                                                           * 0x20) +
                                  DAT_0081d358 +
                                  ((uint)*(byte *)((uint)pbVar1[1] +
                                                  iVar11 + (uint)*(byte *)((uint)pbVar2[1] + iVar9)
                                                           * 0x20) +
                                  (uint)*(byte *)((uint)*pbVar1 +
                                                 iVar11 + (uint)*(byte *)((uint)*pbVar2 + iVar8) *
                                                          0x20) * 0x20) * 0x20);
            puVar28[3] = uVar12;
          }
          iVar19 = iVar19 + iVar22;
          iVar24 = iVar24 + iVar16;
          iVar27 = iVar27 + iVar23;
          uVar12 = (ushort)((uint)iVar24 >> 0x10);
          if (uVar12 < puVar28[4]) {
            pbVar1 = (byte *)(DAT_00825364 + (uint)pbVar29[4] * 4);
            pbVar2 = (byte *)(DAT_00825364 +
                             (uint)*(byte *)(((iVar27 >> 0x14 & uVar6) << (bVar20 & 0x1f) |
                                             iVar19 >> 0x14 & uVar4) + iVar5) * 4);
            pbVar29[4] = *(byte *)((uint)*(byte *)((uint)pbVar1[2] +
                                                  iVar11 + (uint)*(byte *)((uint)pbVar2[2] + iVar10)
                                                           * 0x20) +
                                  DAT_0081d358 +
                                  ((uint)*(byte *)((uint)pbVar1[1] +
                                                  iVar11 + (uint)*(byte *)((uint)pbVar2[1] + iVar9)
                                                           * 0x20) +
                                  (uint)*(byte *)((uint)*pbVar1 +
                                                 iVar11 + (uint)*(byte *)((uint)*pbVar2 + iVar8) *
                                                          0x20) * 0x20) * 0x20);
            puVar28[4] = uVar12;
          }
          iVar19 = iVar19 + iVar22;
          iVar24 = iVar24 + iVar16;
          iVar27 = iVar27 + iVar23;
          uVar12 = (ushort)((uint)iVar24 >> 0x10);
          if (uVar12 < puVar28[5]) {
            pbVar1 = (byte *)(DAT_00825364 + (uint)pbVar29[5] * 4);
            pbVar2 = (byte *)(DAT_00825364 +
                             (uint)*(byte *)(((iVar27 >> 0x14 & uVar6) << (bVar20 & 0x1f) |
                                             iVar19 >> 0x14 & uVar4) + iVar5) * 4);
            pbVar29[5] = *(byte *)((uint)*(byte *)((uint)pbVar1[2] +
                                                  iVar11 + (uint)*(byte *)((uint)pbVar2[2] + iVar10)
                                                           * 0x20) +
                                  DAT_0081d358 +
                                  ((uint)*(byte *)((uint)pbVar1[1] +
                                                  iVar11 + (uint)*(byte *)((uint)pbVar2[1] + iVar9)
                                                           * 0x20) +
                                  (uint)*(byte *)((uint)*pbVar1 +
                                                 iVar11 + (uint)*(byte *)((uint)*pbVar2 + iVar8) *
                                                          0x20) * 0x20) * 0x20);
            puVar28[5] = uVar12;
          }
          iVar19 = iVar19 + iVar22;
          iVar24 = iVar24 + iVar16;
          iVar27 = iVar27 + iVar23;
          uVar12 = (ushort)((uint)iVar24 >> 0x10);
          if (uVar12 < puVar28[6]) {
            pbVar1 = (byte *)(DAT_00825364 + (uint)pbVar29[6] * 4);
            pbVar2 = (byte *)(DAT_00825364 +
                             (uint)*(byte *)(((iVar27 >> 0x14 & uVar6) << (bVar20 & 0x1f) |
                                             iVar19 >> 0x14 & uVar4) + iVar5) * 4);
            pbVar29[6] = *(byte *)((uint)*(byte *)((uint)pbVar1[2] +
                                                  iVar11 + (uint)*(byte *)((uint)pbVar2[2] + iVar10)
                                                           * 0x20) +
                                  DAT_0081d358 +
                                  ((uint)*(byte *)((uint)pbVar1[1] +
                                                  iVar11 + (uint)*(byte *)((uint)pbVar2[1] + iVar9)
                                                           * 0x20) +
                                  (uint)*(byte *)((uint)*pbVar1 +
                                                 iVar11 + (uint)*(byte *)((uint)*pbVar2 + iVar8) *
                                                          0x20) * 0x20) * 0x20);
            puVar28[6] = uVar12;
          }
          iVar24 = iVar24 + iVar16;
          uVar12 = (ushort)((uint)iVar24 >> 0x10);
          if (uVar12 < puVar28[7]) {
            pbVar1 = (byte *)(DAT_00825364 + (uint)pbVar29[7] * 4);
            pbVar2 = (byte *)(DAT_00825364 +
                             (uint)*(byte *)(((iVar27 + iVar23 >> 0x14 & uVar6) << (bVar20 & 0x1f) |
                                             iVar19 + iVar22 >> 0x14 & uVar4) + iVar5) * 4);
            pbVar29[7] = *(byte *)((uint)*(byte *)((uint)pbVar1[2] +
                                                  iVar11 + (uint)*(byte *)((uint)pbVar2[2] + iVar10)
                                                           * 0x20) +
                                  DAT_0081d358 +
                                  ((uint)*(byte *)((uint)pbVar1[1] +
                                                  iVar11 + (uint)*(byte *)((uint)pbVar2[1] + iVar9)
                                                           * 0x20) +
                                  (uint)*(byte *)((uint)*pbVar1 +
                                                 iVar11 + (uint)*(byte *)((uint)*pbVar2 + iVar8) *
                                                          0x20) * 0x20) * 0x20);
            puVar28[7] = uVar12;
          }
          pbVar29 = pbVar29 + 8;
          param_1 = iVar24 + iVar16;
          puVar28 = puVar28 + 8;
          param_2 = iVar17;
          iVar27 = iVar18;
        }
        uVar25 = uVar25 & 7;
        if (uVar25 != 0) {
          iVar15 = (int)(iVar21 + (iVar15 >> 3) * uVar25) >> 9;
          iVar21 = (((int)((iVar13 >> 3) * uVar25 + local_24) / iVar15) * 0x40000 - param_2) /
                   (int)uVar25;
          iVar13 = (((int)((iVar14 >> 3) * uVar25 + local_30) / iVar15) * 0x40000 - iVar27) /
                   (int)uVar25;
          switch(uVar25) {
          case 7:
            if (uVar12 < *puVar28) {
              pbVar26 = (byte *)(DAT_00825364 + (uint)*pbVar29 * 4);
              uVar25 = (uint)*(byte *)(((iVar27 >> 0x14 & uVar6) << (bVar20 & 0x1f) |
                                       param_2 >> 0x14 & uVar4) + iVar5);
              pbVar1 = (byte *)(DAT_00825364 + uVar25 * 4);
              *pbVar29 = *(byte *)((uint)*(byte *)((uint)pbVar26[2] +
                                                  iVar11 + (uint)*(byte *)((uint)pbVar1[2] + iVar10)
                                                           * 0x20) +
                                  DAT_0081d358 +
                                  ((uint)*(byte *)((uint)pbVar26[1] +
                                                  iVar11 + (uint)*(byte *)((uint)*(byte *)(
                                                  DAT_00825364 + 1 + uVar25 * 4) + iVar9) * 0x20) +
                                  (uint)*(byte *)((uint)*pbVar26 +
                                                 iVar11 + (uint)*(byte *)((uint)*pbVar1 + iVar8) *
                                                          0x20) * 0x20) * 0x20);
              *puVar28 = uVar12;
            }
            param_1 = param_1 + iVar16;
            param_2 = iVar21 + param_2;
            puVar28 = puVar28 + 1;
            iVar27 = iVar13 + iVar27;
            pbVar29 = pbVar29 + 1;
          case 6:
            uVar12 = (ushort)((uint)param_1 >> 0x10);
            if (uVar12 < *puVar28) {
              pbVar26 = (byte *)(DAT_00825364 + (uint)*pbVar29 * 4);
              pbVar1 = (byte *)(DAT_00825364 +
                               (uint)*(byte *)(((iVar27 >> 0x14 & uVar6) << (bVar20 & 0x1f) |
                                               param_2 >> 0x14 & uVar4) + iVar5) * 4);
              *pbVar29 = *(byte *)((uint)*(byte *)((uint)pbVar26[2] +
                                                  iVar11 + (uint)*(byte *)((uint)pbVar1[2] + iVar10)
                                                           * 0x20) +
                                  DAT_0081d358 +
                                  ((uint)*(byte *)((uint)pbVar26[1] +
                                                  iVar11 + (uint)*(byte *)((uint)pbVar1[1] + iVar9)
                                                           * 0x20) +
                                  (uint)*(byte *)((uint)*pbVar26 +
                                                 iVar11 + (uint)*(byte *)((uint)*pbVar1 + iVar8) *
                                                          0x20) * 0x20) * 0x20);
              *puVar28 = uVar12;
            }
            param_1 = param_1 + iVar16;
            param_2 = param_2 + iVar21;
            iVar27 = iVar27 + iVar13;
            puVar28 = puVar28 + 1;
            pbVar29 = pbVar29 + 1;
          case 5:
            uVar12 = (ushort)((uint)param_1 >> 0x10);
            if (uVar12 < *puVar28) {
              pbVar26 = (byte *)(DAT_00825364 + (uint)*pbVar29 * 4);
              pbVar1 = (byte *)(DAT_00825364 +
                               (uint)*(byte *)(((iVar27 >> 0x14 & uVar6) << (bVar20 & 0x1f) |
                                               param_2 >> 0x14 & uVar4) + iVar5) * 4);
              *pbVar29 = *(byte *)((uint)*(byte *)((uint)pbVar26[2] +
                                                  iVar11 + (uint)*(byte *)((uint)pbVar1[2] + iVar10)
                                                           * 0x20) +
                                  DAT_0081d358 +
                                  ((uint)*(byte *)((uint)pbVar26[1] +
                                                  iVar11 + (uint)*(byte *)((uint)pbVar1[1] + iVar9)
                                                           * 0x20) +
                                  (uint)*(byte *)((uint)*pbVar26 +
                                                 iVar11 + (uint)*(byte *)((uint)*pbVar1 + iVar8) *
                                                          0x20) * 0x20) * 0x20);
              *puVar28 = uVar12;
            }
            param_1 = param_1 + iVar16;
            param_2 = param_2 + iVar21;
            iVar27 = iVar27 + iVar13;
            puVar28 = puVar28 + 1;
            pbVar29 = pbVar29 + 1;
          case 4:
            uVar12 = (ushort)((uint)param_1 >> 0x10);
            if (uVar12 < *puVar28) {
              pbVar26 = (byte *)(DAT_00825364 + (uint)*pbVar29 * 4);
              pbVar1 = (byte *)(DAT_00825364 +
                               (uint)*(byte *)(((iVar27 >> 0x14 & uVar6) << (bVar20 & 0x1f) |
                                               param_2 >> 0x14 & uVar4) + iVar5) * 4);
              *pbVar29 = *(byte *)((uint)*(byte *)((uint)pbVar26[2] +
                                                  iVar11 + (uint)*(byte *)((uint)pbVar1[2] + iVar10)
                                                           * 0x20) +
                                  DAT_0081d358 +
                                  ((uint)*(byte *)((uint)pbVar26[1] +
                                                  iVar11 + (uint)*(byte *)((uint)pbVar1[1] + iVar9)
                                                           * 0x20) +
                                  (uint)*(byte *)((uint)*pbVar26 +
                                                 iVar11 + (uint)*(byte *)((uint)*pbVar1 + iVar8) *
                                                          0x20) * 0x20) * 0x20);
              *puVar28 = uVar12;
            }
            param_1 = param_1 + iVar16;
            param_2 = param_2 + iVar21;
            iVar27 = iVar27 + iVar13;
            puVar28 = puVar28 + 1;
            pbVar29 = pbVar29 + 1;
          case 3:
            uVar12 = (ushort)((uint)param_1 >> 0x10);
            if (uVar12 < *puVar28) {
              pbVar26 = (byte *)(DAT_00825364 + (uint)*pbVar29 * 4);
              pbVar1 = (byte *)(DAT_00825364 +
                               (uint)*(byte *)(((iVar27 >> 0x14 & uVar6) << (bVar20 & 0x1f) |
                                               param_2 >> 0x14 & uVar4) + iVar5) * 4);
              *pbVar29 = *(byte *)((uint)*(byte *)((uint)pbVar26[2] +
                                                  iVar11 + (uint)*(byte *)((uint)pbVar1[2] + iVar10)
                                                           * 0x20) +
                                  DAT_0081d358 +
                                  ((uint)*(byte *)((uint)pbVar26[1] +
                                                  iVar11 + (uint)*(byte *)((uint)pbVar1[1] + iVar9)
                                                           * 0x20) +
                                  (uint)*(byte *)((uint)*pbVar26 +
                                                 iVar11 + (uint)*(byte *)((uint)*pbVar1 + iVar8) *
                                                          0x20) * 0x20) * 0x20);
              *puVar28 = uVar12;
            }
            param_1 = param_1 + iVar16;
            param_2 = param_2 + iVar21;
            iVar27 = iVar27 + iVar13;
            puVar28 = puVar28 + 1;
            pbVar29 = pbVar29 + 1;
          case 2:
            uVar12 = (ushort)((uint)param_1 >> 0x10);
            if (uVar12 < *puVar28) {
              pbVar26 = (byte *)(DAT_00825364 + (uint)*pbVar29 * 4);
              pbVar1 = (byte *)(DAT_00825364 +
                               (uint)*(byte *)(((iVar27 >> 0x14 & uVar6) << (bVar20 & 0x1f) |
                                               param_2 >> 0x14 & uVar4) + iVar5) * 4);
              *pbVar29 = *(byte *)((uint)*(byte *)((uint)pbVar26[2] +
                                                  iVar11 + (uint)*(byte *)((uint)pbVar1[2] + iVar10)
                                                           * 0x20) +
                                  DAT_0081d358 +
                                  ((uint)*(byte *)((uint)pbVar26[1] +
                                                  iVar11 + (uint)*(byte *)((uint)pbVar1[1] + iVar9)
                                                           * 0x20) +
                                  (uint)*(byte *)((uint)*pbVar26 +
                                                 iVar11 + (uint)*(byte *)((uint)*pbVar1 + iVar8) *
                                                          0x20) * 0x20) * 0x20);
              *puVar28 = uVar12;
            }
            param_1 = param_1 + iVar16;
            param_2 = param_2 + iVar21;
            puVar28 = puVar28 + 1;
            iVar27 = iVar27 + iVar13;
            pbVar29 = pbVar29 + 1;
          case 1:
            uVar12 = (ushort)((uint)param_1 >> 0x10);
            if (uVar12 < *puVar28) {
              pbVar26 = (byte *)(DAT_00825364 + (uint)*pbVar29 * 4);
              pbVar1 = (byte *)(DAT_00825364 +
                               (uint)*(byte *)(((iVar27 >> 0x14 & uVar6) << (bVar20 & 0x1f) |
                                               param_2 >> 0x14 & uVar4) + iVar5) * 4);
              *pbVar29 = *(byte *)((uint)*(byte *)((uint)pbVar26[2] +
                                                  iVar11 + (uint)*(byte *)((uint)pbVar1[2] + iVar10)
                                                           * 0x20) +
                                  DAT_0081d358 +
                                  ((uint)*(byte *)((uint)pbVar26[1] +
                                                  iVar11 + (uint)*(byte *)((uint)pbVar1[1] + iVar9)
                                                           * 0x20) +
                                  (uint)*(byte *)((uint)*pbVar26 +
                                                 iVar11 + (uint)*(byte *)((uint)*pbVar1 + iVar8) *
                                                          0x20) * 0x20) * 0x20);
              *puVar28 = uVar12;
            }
          }
        }
      }
    }
  }
  return;
}


