
/* ==== FUN_004f1220 @ 004f1220 ==== 
 * signature: undefined __thiscall FUN_004f1220(void * this, int param_1, int param_2)
 * body: 004f1220-004f2441
 */

void __thiscall FUN_004f1220(void *this,int param_1,int param_2)

{
  byte *pbVar1;
  byte *pbVar2;
  ushort *puVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  ushort uVar11;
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
  uint uVar22;
  int iVar23;
  int iVar24;
  uint uVar25;
  byte *pbVar26;
  int iVar27;
  ushort *puVar28;
  byte *pbVar29;
  longlong lVar30;
  int local_34;
  int local_28;
  
  uVar22 = *(uint *)((int)this + 0x1c);
  iVar4 = *(int *)((int)this + 0x18);
  uVar5 = *(uint *)((int)this + 0x20);
  uVar6 = *(undefined4 *)((int)this + 0x24);
  lVar30 = __ftol();
  iVar27 = (int)lVar30;
  lVar30 = __ftol();
  uVar25 = (int)lVar30 - iVar27;
  if (uVar25 != 0) {
    iVar7 = *(int *)((int)this + 0x2c);
    iVar8 = *(int *)((int)this + 0x30);
    iVar9 = *(int *)((int)this + 0x34);
    pbVar29 = (byte *)(*(int *)this + iVar27);
    local_34 = *(int *)(param_1 + 0x1c);
    local_28 = *(int *)(param_1 + 0x18);
    iVar20 = *(int *)(param_1 + 0x20);
    iVar10 = *(int *)((int)this + 0x28);
    iVar12 = (*(int *)(param_2 + 0x18) - local_28) / (int)uVar25;
    iVar13 = (*(int *)(param_2 + 0x1c) - local_34) / (int)uVar25;
    iVar14 = (*(int *)(param_2 + 0x20) - iVar20) / (int)uVar25;
    param_1 = *(int *)(param_1 + 0x24);
    iVar15 = (*(int *)(param_2 + 0x24) - param_1) / (int)uVar25;
    puVar28 = (ushort *)(*(int *)((int)this + 0x10) + iVar27 * 2);
    puVar3 = puVar28 + uVar25;
    if (puVar28 != puVar3) {
      do {
        if ((ushort)((uint)param_1 >> 0x10) < *puVar28) break;
        param_1 = param_1 + iVar15;
        local_28 = local_28 + iVar12;
        local_34 = local_34 + iVar13;
        puVar28 = puVar28 + 1;
        iVar20 = iVar20 + iVar14;
        uVar25 = uVar25 - 1;
        pbVar29 = pbVar29 + 1;
      } while (puVar28 != puVar3);
      if (puVar28 != puVar3) {
        iVar12 = iVar12 * 8;
        iVar13 = iVar13 * 8;
        pbVar26 = pbVar29 + (uVar25 & 0xfffffff8);
        iVar14 = iVar14 * 8;
        bVar19 = (byte)uVar6;
        param_2 = local_28 / (iVar20 >> 9) << 0x12;
        iVar27 = local_34 / (iVar20 >> 9) << 0x12;
        while( true ) {
          uVar11 = (ushort)((uint)param_1 >> 0x10);
          if (pbVar29 == pbVar26) break;
          local_28 = local_28 + iVar12;
          local_34 = local_34 + iVar13;
          iVar20 = iVar20 + iVar14;
          iVar16 = (local_28 / (iVar20 >> 9)) * 0x40000;
          iVar17 = (local_34 / (iVar20 >> 9)) * 0x40000;
          iVar23 = iVar17 - iVar27 >> 3;
          iVar21 = iVar16 - param_2 >> 3;
          if (uVar11 < *puVar28) {
            pbVar1 = (byte *)(DAT_00825364 + (uint)*pbVar29 * 4);
            pbVar2 = (byte *)(DAT_00825364 +
                             (uint)*(byte *)(((iVar27 >> 0x14 & uVar5) << (bVar19 & 0x1f) |
                                             param_2 >> 0x14 & uVar22) + iVar4) * 4);
            *pbVar29 = *(byte *)((uint)*(byte *)((uint)*(byte *)((uint)pbVar1[2] +
                                                                iVar10 + (uint)pbVar2[2] * 0x20) +
                                                iVar9) +
                                DAT_0081d358 +
                                ((uint)*(byte *)((uint)*(byte *)((uint)pbVar1[1] +
                                                                iVar10 + (uint)pbVar2[1] * 0x20) +
                                                iVar8) +
                                (uint)*(byte *)((uint)*(byte *)((uint)*pbVar1 +
                                                               iVar10 + (uint)*pbVar2 * 0x20) +
                                               iVar7) * 0x20) * 0x20);
            *puVar28 = uVar11;
          }
          uVar11 = (ushort)((uint)(param_1 + iVar15) >> 0x10);
          if (uVar11 < puVar28[1]) {
            pbVar1 = (byte *)(DAT_00825364 + (uint)pbVar29[1] * 4);
            pbVar2 = (byte *)(DAT_00825364 +
                             (uint)*(byte *)(((iVar27 + iVar23 >> 0x14 & uVar5) << (bVar19 & 0x1f) |
                                             param_2 + iVar21 >> 0x14 & uVar22) + iVar4) * 4);
            pbVar29[1] = *(byte *)((uint)*(byte *)((uint)*(byte *)((uint)pbVar1[2] +
                                                                  iVar10 + (uint)pbVar2[2] * 0x20) +
                                                  iVar9) +
                                  DAT_0081d358 +
                                  ((uint)*(byte *)((uint)*(byte *)((uint)pbVar1[1] +
                                                                  iVar10 + (uint)pbVar2[1] * 0x20) +
                                                  iVar8) +
                                  (uint)*(byte *)((uint)*(byte *)((uint)*pbVar1 +
                                                                 iVar10 + (uint)*pbVar2 * 0x20) +
                                                 iVar7) * 0x20) * 0x20);
            puVar28[1] = uVar11;
          }
          iVar18 = param_2 + iVar21 + iVar21;
          iVar24 = param_1 + iVar15 + iVar15;
          iVar27 = iVar27 + iVar23 + iVar23;
          uVar11 = (ushort)((uint)iVar24 >> 0x10);
          if (uVar11 < puVar28[2]) {
            pbVar1 = (byte *)(DAT_00825364 + (uint)pbVar29[2] * 4);
            pbVar2 = (byte *)(DAT_00825364 +
                             (uint)*(byte *)(((iVar27 >> 0x14 & uVar5) << (bVar19 & 0x1f) |
                                             iVar18 >> 0x14 & uVar22) + iVar4) * 4);
            pbVar29[2] = *(byte *)((uint)*(byte *)((uint)*(byte *)((uint)pbVar1[2] +
                                                                  iVar10 + (uint)pbVar2[2] * 0x20) +
                                                  iVar9) +
                                  DAT_0081d358 +
                                  ((uint)*(byte *)((uint)*(byte *)((uint)pbVar1[1] +
                                                                  iVar10 + (uint)pbVar2[1] * 0x20) +
                                                  iVar8) +
                                  (uint)*(byte *)((uint)*(byte *)((uint)*pbVar1 +
                                                                 iVar10 + (uint)*pbVar2 * 0x20) +
                                                 iVar7) * 0x20) * 0x20);
            puVar28[2] = uVar11;
          }
          iVar18 = iVar18 + iVar21;
          iVar24 = iVar24 + iVar15;
          iVar27 = iVar27 + iVar23;
          uVar11 = (ushort)((uint)iVar24 >> 0x10);
          if (uVar11 < puVar28[3]) {
            pbVar1 = (byte *)(DAT_00825364 + (uint)pbVar29[3] * 4);
            pbVar2 = (byte *)(DAT_00825364 +
                             (uint)*(byte *)(((iVar27 >> 0x14 & uVar5) << (bVar19 & 0x1f) |
                                             iVar18 >> 0x14 & uVar22) + iVar4) * 4);
            pbVar29[3] = *(byte *)((uint)*(byte *)((uint)*(byte *)((uint)pbVar1[2] +
                                                                  iVar10 + (uint)pbVar2[2] * 0x20) +
                                                  iVar9) +
                                  DAT_0081d358 +
                                  ((uint)*(byte *)((uint)*(byte *)((uint)pbVar1[1] +
                                                                  iVar10 + (uint)pbVar2[1] * 0x20) +
                                                  iVar8) +
                                  (uint)*(byte *)((uint)*(byte *)((uint)*pbVar1 +
                                                                 iVar10 + (uint)*pbVar2 * 0x20) +
                                                 iVar7) * 0x20) * 0x20);
            puVar28[3] = uVar11;
          }
          iVar18 = iVar18 + iVar21;
          iVar24 = iVar24 + iVar15;
          iVar27 = iVar27 + iVar23;
          uVar11 = (ushort)((uint)iVar24 >> 0x10);
          if (uVar11 < puVar28[4]) {
            pbVar1 = (byte *)(DAT_00825364 + (uint)pbVar29[4] * 4);
            pbVar2 = (byte *)(DAT_00825364 +
                             (uint)*(byte *)(((iVar27 >> 0x14 & uVar5) << (bVar19 & 0x1f) |
                                             iVar18 >> 0x14 & uVar22) + iVar4) * 4);
            pbVar29[4] = *(byte *)((uint)*(byte *)((uint)*(byte *)((uint)pbVar1[2] +
                                                                  iVar10 + (uint)pbVar2[2] * 0x20) +
                                                  iVar9) +
                                  DAT_0081d358 +
                                  ((uint)*(byte *)((uint)*(byte *)((uint)pbVar1[1] +
                                                                  iVar10 + (uint)pbVar2[1] * 0x20) +
                                                  iVar8) +
                                  (uint)*(byte *)((uint)*(byte *)((uint)*pbVar1 +
                                                                 iVar10 + (uint)*pbVar2 * 0x20) +
                                                 iVar7) * 0x20) * 0x20);
            puVar28[4] = uVar11;
          }
          iVar18 = iVar18 + iVar21;
          iVar24 = iVar24 + iVar15;
          iVar27 = iVar27 + iVar23;
          uVar11 = (ushort)((uint)iVar24 >> 0x10);
          if (uVar11 < puVar28[5]) {
            pbVar1 = (byte *)(DAT_00825364 + (uint)pbVar29[5] * 4);
            pbVar2 = (byte *)(DAT_00825364 +
                             (uint)*(byte *)(((iVar27 >> 0x14 & uVar5) << (bVar19 & 0x1f) |
                                             iVar18 >> 0x14 & uVar22) + iVar4) * 4);
            pbVar29[5] = *(byte *)((uint)*(byte *)((uint)*(byte *)((uint)pbVar1[2] +
                                                                  iVar10 + (uint)pbVar2[2] * 0x20) +
                                                  iVar9) +
                                  DAT_0081d358 +
                                  ((uint)*(byte *)((uint)*(byte *)((uint)pbVar1[1] +
                                                                  iVar10 + (uint)pbVar2[1] * 0x20) +
                                                  iVar8) +
                                  (uint)*(byte *)((uint)*(byte *)((uint)*pbVar1 +
                                                                 iVar10 + (uint)*pbVar2 * 0x20) +
                                                 iVar7) * 0x20) * 0x20);
            puVar28[5] = uVar11;
          }
          iVar18 = iVar18 + iVar21;
          iVar24 = iVar24 + iVar15;
          iVar27 = iVar27 + iVar23;
          uVar11 = (ushort)((uint)iVar24 >> 0x10);
          if (uVar11 < puVar28[6]) {
            pbVar1 = (byte *)(DAT_00825364 + (uint)pbVar29[6] * 4);
            pbVar2 = (byte *)(DAT_00825364 +
                             (uint)*(byte *)(((iVar27 >> 0x14 & uVar5) << (bVar19 & 0x1f) |
                                             iVar18 >> 0x14 & uVar22) + iVar4) * 4);
            pbVar29[6] = *(byte *)((uint)*(byte *)((uint)*(byte *)((uint)pbVar1[2] +
                                                                  iVar10 + (uint)pbVar2[2] * 0x20) +
                                                  iVar9) +
                                  DAT_0081d358 +
                                  ((uint)*(byte *)((uint)*(byte *)((uint)pbVar1[1] +
                                                                  iVar10 + (uint)pbVar2[1] * 0x20) +
                                                  iVar8) +
                                  (uint)*(byte *)((uint)*(byte *)((uint)*pbVar1 +
                                                                 iVar10 + (uint)*pbVar2 * 0x20) +
                                                 iVar7) * 0x20) * 0x20);
            puVar28[6] = uVar11;
          }
          iVar24 = iVar24 + iVar15;
          uVar11 = (ushort)((uint)iVar24 >> 0x10);
          if (uVar11 < puVar28[7]) {
            pbVar1 = (byte *)(DAT_00825364 + (uint)pbVar29[7] * 4);
            pbVar2 = (byte *)(DAT_00825364 +
                             (uint)*(byte *)(((iVar27 + iVar23 >> 0x14 & uVar5) << (bVar19 & 0x1f) |
                                             iVar18 + iVar21 >> 0x14 & uVar22) + iVar4) * 4);
            pbVar29[7] = *(byte *)((uint)*(byte *)((uint)*(byte *)((uint)pbVar1[2] +
                                                                  iVar10 + (uint)pbVar2[2] * 0x20) +
                                                  iVar9) +
                                  DAT_0081d358 +
                                  ((uint)*(byte *)((uint)*(byte *)((uint)pbVar1[1] +
                                                                  iVar10 + (uint)pbVar2[1] * 0x20) +
                                                  iVar8) +
                                  (uint)*(byte *)((uint)*(byte *)((uint)*pbVar1 +
                                                                 iVar10 + (uint)*pbVar2 * 0x20) +
                                                 iVar7) * 0x20) * 0x20);
            puVar28[7] = uVar11;
          }
          pbVar29 = pbVar29 + 8;
          param_1 = iVar24 + iVar15;
          puVar28 = puVar28 + 8;
          param_2 = iVar16;
          iVar27 = iVar17;
        }
        uVar25 = uVar25 & 7;
        if (uVar25 != 0) {
          iVar14 = (int)(iVar20 + (iVar14 >> 3) * uVar25) >> 9;
          iVar20 = (((int)((iVar12 >> 3) * uVar25 + local_28) / iVar14) * 0x40000 - param_2) /
                   (int)uVar25;
          iVar12 = (((int)((iVar13 >> 3) * uVar25 + local_34) / iVar14) * 0x40000 - iVar27) /
                   (int)uVar25;
          switch(uVar25) {
          case 7:
            if (uVar11 < *puVar28) {
              pbVar26 = (byte *)(DAT_00825364 + (uint)*pbVar29 * 4);
              pbVar1 = (byte *)(DAT_00825364 +
                               (uint)*(byte *)(((iVar27 >> 0x14 & uVar5) << (bVar19 & 0x1f) |
                                               param_2 >> 0x14 & uVar22) + iVar4) * 4);
              *pbVar29 = *(byte *)((uint)*(byte *)((uint)*(byte *)((uint)pbVar26[2] +
                                                                  iVar10 + (uint)pbVar1[2] * 0x20) +
                                                  iVar9) +
                                  DAT_0081d358 +
                                  ((uint)*(byte *)((uint)*(byte *)((uint)pbVar26[1] +
                                                                  iVar10 + (uint)pbVar1[1] * 0x20) +
                                                  iVar8) +
                                  (uint)*(byte *)((uint)*(byte *)((uint)*pbVar26 +
                                                                 iVar10 + (uint)*pbVar1 * 0x20) +
                                                 iVar7) * 0x20) * 0x20);
              *puVar28 = uVar11;
            }
            param_1 = param_1 + iVar15;
            param_2 = iVar20 + param_2;
            puVar28 = puVar28 + 1;
            iVar27 = iVar12 + iVar27;
            pbVar29 = pbVar29 + 1;
          case 6:
            uVar11 = (ushort)((uint)param_1 >> 0x10);
            if (uVar11 < *puVar28) {
              pbVar26 = (byte *)(DAT_00825364 + (uint)*pbVar29 * 4);
              uVar25 = (uint)*(byte *)(((iVar27 >> 0x14 & uVar5) << (bVar19 & 0x1f) |
                                       param_2 >> 0x14 & uVar22) + iVar4);
              pbVar1 = (byte *)(DAT_00825364 + uVar25 * 4);
              *pbVar29 = *(byte *)((uint)*(byte *)((uint)*(byte *)((uint)pbVar1[2] * 0x20 +
                                                                  iVar10 + (uint)pbVar26[2]) + iVar9
                                                  ) +
                                  DAT_0081d358 +
                                  ((uint)*(byte *)((uint)*(byte *)((uint)*(byte *)(DAT_00825364 + 1
                                                                                  + uVar25 * 4) *
                                                                   0x20 + iVar10 + (uint)pbVar26[1])
                                                  + iVar8) +
                                  (uint)*(byte *)((uint)*(byte *)((uint)*pbVar26 +
                                                                 iVar10 + (uint)*pbVar1 * 0x20) +
                                                 iVar7) * 0x20) * 0x20);
              *puVar28 = uVar11;
            }
            param_1 = param_1 + iVar15;
            param_2 = param_2 + iVar20;
            iVar27 = iVar27 + iVar12;
            puVar28 = puVar28 + 1;
            pbVar29 = pbVar29 + 1;
          case 5:
            uVar11 = (ushort)((uint)param_1 >> 0x10);
            if (uVar11 < *puVar28) {
              pbVar26 = (byte *)(DAT_00825364 + (uint)*pbVar29 * 4);
              uVar25 = (uint)*(byte *)(((iVar27 >> 0x14 & uVar5) << (bVar19 & 0x1f) |
                                       param_2 >> 0x14 & uVar22) + iVar4);
              pbVar1 = (byte *)(DAT_00825364 + uVar25 * 4);
              *pbVar29 = *(byte *)((uint)*(byte *)((uint)*(byte *)((uint)pbVar1[2] * 0x20 +
                                                                  iVar10 + (uint)pbVar26[2]) + iVar9
                                                  ) +
                                  DAT_0081d358 +
                                  ((uint)*(byte *)((uint)*(byte *)((uint)*(byte *)(DAT_00825364 + 1
                                                                                  + uVar25 * 4) *
                                                                   0x20 + iVar10 + (uint)pbVar26[1])
                                                  + iVar8) +
                                  (uint)*(byte *)((uint)*(byte *)((uint)*pbVar26 +
                                                                 iVar10 + (uint)*pbVar1 * 0x20) +
                                                 iVar7) * 0x20) * 0x20);
              *puVar28 = uVar11;
            }
            param_1 = param_1 + iVar15;
            param_2 = param_2 + iVar20;
            iVar27 = iVar27 + iVar12;
            puVar28 = puVar28 + 1;
            pbVar29 = pbVar29 + 1;
          case 4:
            uVar11 = (ushort)((uint)param_1 >> 0x10);
            if (uVar11 < *puVar28) {
              pbVar26 = (byte *)(DAT_00825364 + (uint)*pbVar29 * 4);
              uVar25 = (uint)*(byte *)(((iVar27 >> 0x14 & uVar5) << (bVar19 & 0x1f) |
                                       param_2 >> 0x14 & uVar22) + iVar4);
              pbVar1 = (byte *)(DAT_00825364 + uVar25 * 4);
              *pbVar29 = *(byte *)((uint)*(byte *)((uint)*(byte *)((uint)pbVar1[2] * 0x20 +
                                                                  iVar10 + (uint)pbVar26[2]) + iVar9
                                                  ) +
                                  DAT_0081d358 +
                                  ((uint)*(byte *)((uint)*(byte *)((uint)*(byte *)(DAT_00825364 + 1
                                                                                  + uVar25 * 4) *
                                                                   0x20 + iVar10 + (uint)pbVar26[1])
                                                  + iVar8) +
                                  (uint)*(byte *)((uint)*(byte *)((uint)*pbVar26 +
                                                                 iVar10 + (uint)*pbVar1 * 0x20) +
                                                 iVar7) * 0x20) * 0x20);
              *puVar28 = uVar11;
            }
            param_1 = param_1 + iVar15;
            param_2 = param_2 + iVar20;
            iVar27 = iVar27 + iVar12;
            puVar28 = puVar28 + 1;
            pbVar29 = pbVar29 + 1;
          case 3:
            uVar11 = (ushort)((uint)param_1 >> 0x10);
            if (uVar11 < *puVar28) {
              pbVar26 = (byte *)(DAT_00825364 + (uint)*pbVar29 * 4);
              uVar25 = (uint)*(byte *)(((iVar27 >> 0x14 & uVar5) << (bVar19 & 0x1f) |
                                       param_2 >> 0x14 & uVar22) + iVar4);
              pbVar1 = (byte *)(DAT_00825364 + uVar25 * 4);
              *pbVar29 = *(byte *)((uint)*(byte *)((uint)*(byte *)((uint)pbVar1[2] * 0x20 +
                                                                  iVar10 + (uint)pbVar26[2]) + iVar9
                                                  ) +
                                  DAT_0081d358 +
                                  ((uint)*(byte *)((uint)*(byte *)((uint)*(byte *)(DAT_00825364 + 1
                                                                                  + uVar25 * 4) *
                                                                   0x20 + iVar10 + (uint)pbVar26[1])
                                                  + iVar8) +
                                  (uint)*(byte *)((uint)*(byte *)((uint)*pbVar26 +
                                                                 iVar10 + (uint)*pbVar1 * 0x20) +
                                                 iVar7) * 0x20) * 0x20);
              *puVar28 = uVar11;
            }
            param_1 = param_1 + iVar15;
            param_2 = param_2 + iVar20;
            iVar27 = iVar27 + iVar12;
            puVar28 = puVar28 + 1;
            pbVar29 = pbVar29 + 1;
          case 2:
            uVar11 = (ushort)((uint)param_1 >> 0x10);
            if (uVar11 < *puVar28) {
              pbVar26 = (byte *)(DAT_00825364 + (uint)*pbVar29 * 4);
              uVar25 = (uint)*(byte *)(((iVar27 >> 0x14 & uVar5) << (bVar19 & 0x1f) |
                                       param_2 >> 0x14 & uVar22) + iVar4);
              pbVar1 = (byte *)(DAT_00825364 + uVar25 * 4);
              *pbVar29 = *(byte *)((uint)*(byte *)((uint)*(byte *)((uint)pbVar1[2] * 0x20 +
                                                                  iVar10 + (uint)pbVar26[2]) + iVar9
                                                  ) +
                                  DAT_0081d358 +
                                  ((uint)*(byte *)((uint)*(byte *)((uint)*(byte *)(DAT_00825364 + 1
                                                                                  + uVar25 * 4) *
                                                                   0x20 + iVar10 + (uint)pbVar26[1])
                                                  + iVar8) +
                                  (uint)*(byte *)((uint)*(byte *)((uint)*pbVar26 +
                                                                 iVar10 + (uint)*pbVar1 * 0x20) +
                                                 iVar7) * 0x20) * 0x20);
              *puVar28 = uVar11;
            }
            param_1 = param_1 + iVar15;
            param_2 = param_2 + iVar20;
            puVar28 = puVar28 + 1;
            iVar27 = iVar27 + iVar12;
            pbVar29 = pbVar29 + 1;
          case 1:
            uVar11 = (ushort)((uint)param_1 >> 0x10);
            if (uVar11 < *puVar28) {
              pbVar26 = (byte *)(DAT_00825364 + (uint)*pbVar29 * 4);
              uVar22 = (uint)*(byte *)(((iVar27 >> 0x14 & uVar5) << (bVar19 & 0x1f) |
                                       param_2 >> 0x14 & uVar22) + iVar4);
              pbVar1 = (byte *)(DAT_00825364 + uVar22 * 4);
              *pbVar29 = *(byte *)((uint)*(byte *)((uint)*(byte *)((uint)pbVar1[2] * 0x20 +
                                                                  iVar10 + (uint)pbVar26[2]) + iVar9
                                                  ) +
                                  DAT_0081d358 +
                                  ((uint)*(byte *)((uint)*(byte *)((uint)*(byte *)(DAT_00825364 + 1
                                                                                  + uVar22 * 4) *
                                                                   0x20 + iVar10 + (uint)pbVar26[1])
                                                  + iVar8) +
                                  (uint)*(byte *)((uint)*(byte *)((uint)*pbVar26 +
                                                                 iVar10 + (uint)*pbVar1 * 0x20) +
                                                 iVar7) * 0x20) * 0x20);
              *puVar28 = uVar11;
            }
          }
        }
      }
    }
  }
  return;
}


