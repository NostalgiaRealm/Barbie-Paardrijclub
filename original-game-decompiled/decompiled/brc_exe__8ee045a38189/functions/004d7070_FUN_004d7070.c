
/* ==== FUN_004d7070 @ 004d7070 ==== 
 * signature: undefined __thiscall FUN_004d7070(void * this, int param_1, int param_2)
 * body: 004d7070-004d841e
 */

void __thiscall FUN_004d7070(void *this,int param_1,int param_2)

{
  byte *pbVar1;
  byte *pbVar2;
  ushort *puVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  int iVar7;
  uint uVar8;
  undefined4 uVar9;
  ushort uVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  byte bVar18;
  ushort uVar19;
  uint uVar20;
  byte *pbVar21;
  int iVar22;
  uint uVar23;
  uint uVar24;
  int iVar25;
  ushort uVar26;
  int iVar27;
  ushort *puVar28;
  byte *pbVar29;
  ushort uVar30;
  int iVar31;
  longlong lVar32;
  int local_34;
  int local_30;
  int local_28;
  
  iVar7 = *(int *)((int)this + 0x18);
  uVar24 = *(uint *)((int)this + 0x1c);
  uVar8 = *(uint *)((int)this + 0x20);
  uVar9 = *(undefined4 *)((int)this + 0x24);
  lVar32 = __ftol();
  iVar25 = (int)lVar32;
  lVar32 = __ftol();
  uVar20 = (int)lVar32 - iVar25;
  if (uVar20 != 0) {
    sVar4 = *(short *)((int)this + 0x2a);
    sVar5 = *(short *)((int)this + 0x28);
    pbVar29 = (byte *)(iVar25 + *(int *)this);
    local_34 = *(int *)(param_1 + 0x1c);
    sVar6 = *(short *)((int)this + 0x2c);
    local_30 = *(int *)(param_1 + 0x20);
    local_28 = *(int *)(param_1 + 0x18);
    iVar11 = (*(int *)(param_2 + 0x18) - local_28) / (int)uVar20;
    param_1 = *(int *)(param_1 + 0x24);
    iVar12 = (*(int *)(param_2 + 0x1c) - local_34) / (int)uVar20;
    iVar13 = (*(int *)(param_2 + 0x20) - local_30) / (int)uVar20;
    iVar14 = (*(int *)(param_2 + 0x24) - param_1) / (int)uVar20;
    puVar28 = (ushort *)(*(int *)((int)this + 0x10) + iVar25 * 2);
    puVar3 = puVar28 + uVar20;
    if (puVar28 != puVar3) {
      do {
        if ((ushort)((uint)param_1 >> 0x10) < *puVar28) break;
        param_1 = param_1 + iVar14;
        local_28 = local_28 + iVar11;
        local_34 = local_34 + iVar12;
        puVar28 = puVar28 + 1;
        local_30 = local_30 + iVar13;
        uVar20 = uVar20 - 1;
        pbVar29 = pbVar29 + 1;
      } while (puVar28 != puVar3);
      if (puVar28 != puVar3) {
        iVar12 = iVar12 * 8;
        iVar11 = iVar11 * 8;
        pbVar21 = pbVar29 + (uVar20 & 0xfffffff8);
        iVar13 = iVar13 * 8;
        bVar18 = (byte)uVar9;
        iVar25 = local_28 / (local_30 >> 9) << 0x12;
        iVar31 = local_34 / (local_30 >> 9) << 0x12;
        while( true ) {
          uVar10 = (ushort)((uint)param_1 >> 0x10);
          if (pbVar29 == pbVar21) break;
          local_28 = local_28 + iVar11;
          local_34 = local_34 + iVar12;
          local_30 = local_30 + iVar13;
          iVar15 = (local_28 / (local_30 >> 9)) * 0x40000;
          iVar16 = (local_34 / (local_30 >> 9)) * 0x40000;
          iVar17 = iVar15 - iVar25 >> 3;
          iVar22 = iVar16 - iVar31 >> 3;
          if (uVar10 < *puVar28) {
            pbVar1 = (byte *)(DAT_00825364 + (uint)*pbVar29 * 4);
            uVar23 = (uint)*(byte *)(((iVar31 >> 0x14 & uVar8) << (bVar18 & 0x1f) |
                                     iVar25 >> 0x14 & uVar24) + iVar7);
            pbVar2 = (byte *)(DAT_00825364 + uVar23 * 4);
            uVar19 = (ushort)*pbVar2 + sVar5;
            if (0x1f < uVar19) {
              uVar19 = 0x1f;
            }
            uVar30 = (ushort)*(byte *)(DAT_00825364 + 1 + uVar23 * 4) + sVar4;
            if (0x1f < uVar30) {
              uVar30 = 0x1f;
            }
            uVar26 = (ushort)pbVar2[2] + sVar6;
            if (0x1f < uVar26) {
              uVar26 = 0x1f;
            }
            *pbVar29 = *(byte *)(((int)((uint)pbVar1[2] + (uint)uVar26) >> 1) +
                                DAT_0081d358 +
                                (((int)((uint)uVar19 + (uint)*pbVar1) >> 1) * 0x20 +
                                ((int)((uint)pbVar1[1] + (uint)uVar30) >> 1)) * 0x20);
            *puVar28 = uVar10;
          }
          uVar10 = (ushort)((uint)(param_1 + iVar14) >> 0x10);
          if (uVar10 < puVar28[1]) {
            pbVar1 = (byte *)(DAT_00825364 + (uint)pbVar29[1] * 4);
            uVar23 = (uint)*(byte *)(((iVar31 + iVar22 >> 0x14 & uVar8) << (bVar18 & 0x1f) |
                                     iVar25 + iVar17 >> 0x14 & uVar24) + iVar7);
            pbVar2 = (byte *)(DAT_00825364 + uVar23 * 4);
            uVar19 = (ushort)*pbVar2 + sVar5;
            if (0x1f < uVar19) {
              uVar19 = 0x1f;
            }
            uVar30 = (ushort)*(byte *)(DAT_00825364 + 1 + uVar23 * 4) + sVar4;
            if (0x1f < uVar30) {
              uVar30 = 0x1f;
            }
            uVar26 = (ushort)pbVar2[2] + sVar6;
            if (0x1f < uVar26) {
              uVar26 = 0x1f;
            }
            pbVar29[1] = *(byte *)(((int)((uint)pbVar1[2] + (uint)uVar26) >> 1) +
                                  DAT_0081d358 +
                                  (((int)((uint)uVar19 + (uint)*pbVar1) >> 1) * 0x20 +
                                  ((int)((uint)pbVar1[1] + (uint)uVar30) >> 1)) * 0x20);
            puVar28[1] = uVar10;
          }
          iVar27 = iVar25 + iVar17 + iVar17;
          iVar25 = param_1 + iVar14 + iVar14;
          iVar31 = iVar31 + iVar22 + iVar22;
          uVar10 = (ushort)((uint)iVar25 >> 0x10);
          if (uVar10 < puVar28[2]) {
            pbVar1 = (byte *)(DAT_00825364 + (uint)pbVar29[2] * 4);
            uVar23 = (uint)*(byte *)(((iVar31 >> 0x14 & uVar8) << (bVar18 & 0x1f) |
                                     iVar27 >> 0x14 & uVar24) + iVar7);
            pbVar2 = (byte *)(DAT_00825364 + uVar23 * 4);
            uVar19 = (ushort)*pbVar2 + sVar5;
            if (0x1f < uVar19) {
              uVar19 = 0x1f;
            }
            uVar30 = (ushort)pbVar2[1] + sVar4;
            if (0x1f < uVar30) {
              uVar30 = 0x1f;
            }
            uVar26 = (ushort)*(byte *)(DAT_00825364 + 2 + uVar23 * 4) + sVar6;
            if (0x1f < uVar26) {
              uVar26 = 0x1f;
            }
            pbVar29[2] = *(byte *)(((int)((uint)pbVar1[2] + (uint)uVar26) >> 1) +
                                  DAT_0081d358 +
                                  (((int)((uint)*pbVar1 + (uint)uVar19) >> 1) * 0x20 +
                                  ((int)((uint)pbVar1[1] + (uint)uVar30) >> 1)) * 0x20);
            puVar28[2] = uVar10;
          }
          iVar27 = iVar27 + iVar17;
          iVar25 = iVar25 + iVar14;
          iVar31 = iVar31 + iVar22;
          uVar10 = (ushort)((uint)iVar25 >> 0x10);
          if (uVar10 < puVar28[3]) {
            pbVar1 = (byte *)(DAT_00825364 + (uint)pbVar29[3] * 4);
            uVar23 = (uint)*(byte *)(((iVar31 >> 0x14 & uVar8) << (bVar18 & 0x1f) |
                                     iVar27 >> 0x14 & uVar24) + iVar7);
            pbVar2 = (byte *)(DAT_00825364 + uVar23 * 4);
            uVar19 = (ushort)*pbVar2 + sVar5;
            if (0x1f < uVar19) {
              uVar19 = 0x1f;
            }
            uVar30 = (ushort)pbVar2[1] + sVar4;
            if (0x1f < uVar30) {
              uVar30 = 0x1f;
            }
            uVar26 = (ushort)*(byte *)(DAT_00825364 + 2 + uVar23 * 4) + sVar6;
            if (0x1f < uVar26) {
              uVar26 = 0x1f;
            }
            pbVar29[3] = *(byte *)(((int)((uint)pbVar1[2] + (uint)uVar26) >> 1) +
                                  DAT_0081d358 +
                                  (((int)((uint)*pbVar1 + (uint)uVar19) >> 1) * 0x20 +
                                  ((int)((uint)pbVar1[1] + (uint)uVar30) >> 1)) * 0x20);
            puVar28[3] = uVar10;
          }
          iVar27 = iVar27 + iVar17;
          iVar25 = iVar25 + iVar14;
          iVar31 = iVar31 + iVar22;
          uVar10 = (ushort)((uint)iVar25 >> 0x10);
          if (uVar10 < puVar28[4]) {
            pbVar1 = (byte *)(DAT_00825364 + (uint)pbVar29[4] * 4);
            uVar23 = (uint)*(byte *)(((iVar31 >> 0x14 & uVar8) << (bVar18 & 0x1f) |
                                     iVar27 >> 0x14 & uVar24) + iVar7);
            pbVar2 = (byte *)(DAT_00825364 + uVar23 * 4);
            uVar19 = (ushort)*pbVar2 + sVar5;
            if (0x1f < uVar19) {
              uVar19 = 0x1f;
            }
            uVar30 = (ushort)pbVar2[1] + sVar4;
            if (0x1f < uVar30) {
              uVar30 = 0x1f;
            }
            uVar26 = (ushort)*(byte *)(DAT_00825364 + 2 + uVar23 * 4) + sVar6;
            if (0x1f < uVar26) {
              uVar26 = 0x1f;
            }
            pbVar29[4] = *(byte *)(((int)((uint)pbVar1[2] + (uint)uVar26) >> 1) +
                                  DAT_0081d358 +
                                  (((int)((uint)*pbVar1 + (uint)uVar19) >> 1) * 0x20 +
                                  ((int)((uint)pbVar1[1] + (uint)uVar30) >> 1)) * 0x20);
            puVar28[4] = uVar10;
          }
          iVar27 = iVar27 + iVar17;
          iVar25 = iVar25 + iVar14;
          iVar31 = iVar31 + iVar22;
          uVar10 = (ushort)((uint)iVar25 >> 0x10);
          if (uVar10 < puVar28[5]) {
            pbVar1 = (byte *)(DAT_00825364 + (uint)pbVar29[5] * 4);
            uVar23 = (uint)*(byte *)(((iVar31 >> 0x14 & uVar8) << (bVar18 & 0x1f) |
                                     iVar27 >> 0x14 & uVar24) + iVar7);
            pbVar2 = (byte *)(DAT_00825364 + uVar23 * 4);
            uVar19 = (ushort)*pbVar2 + sVar5;
            if (0x1f < uVar19) {
              uVar19 = 0x1f;
            }
            uVar30 = (ushort)pbVar2[1] + sVar4;
            if (0x1f < uVar30) {
              uVar30 = 0x1f;
            }
            uVar26 = (ushort)*(byte *)(DAT_00825364 + 2 + uVar23 * 4) + sVar6;
            if (0x1f < uVar26) {
              uVar26 = 0x1f;
            }
            pbVar29[5] = *(byte *)(((int)((uint)pbVar1[2] + (uint)uVar26) >> 1) +
                                  DAT_0081d358 +
                                  (((int)((uint)*pbVar1 + (uint)uVar19) >> 1) * 0x20 +
                                  ((int)((uint)pbVar1[1] + (uint)uVar30) >> 1)) * 0x20);
            puVar28[5] = uVar10;
          }
          iVar27 = iVar27 + iVar17;
          iVar25 = iVar25 + iVar14;
          iVar31 = iVar31 + iVar22;
          uVar10 = (ushort)((uint)iVar25 >> 0x10);
          if (uVar10 < puVar28[6]) {
            pbVar1 = (byte *)(DAT_00825364 + (uint)pbVar29[6] * 4);
            uVar23 = (uint)*(byte *)(((iVar31 >> 0x14 & uVar8) << (bVar18 & 0x1f) |
                                     iVar27 >> 0x14 & uVar24) + iVar7);
            pbVar2 = (byte *)(DAT_00825364 + uVar23 * 4);
            uVar19 = (ushort)*pbVar2 + sVar5;
            if (0x1f < uVar19) {
              uVar19 = 0x1f;
            }
            uVar30 = (ushort)pbVar2[1] + sVar4;
            if (0x1f < uVar30) {
              uVar30 = 0x1f;
            }
            uVar26 = (ushort)*(byte *)(DAT_00825364 + 2 + uVar23 * 4) + sVar6;
            if (0x1f < uVar26) {
              uVar26 = 0x1f;
            }
            pbVar29[6] = *(byte *)(((int)((uint)pbVar1[2] + (uint)uVar26) >> 1) +
                                  DAT_0081d358 +
                                  (((int)((uint)*pbVar1 + (uint)uVar19) >> 1) * 0x20 +
                                  ((int)((uint)pbVar1[1] + (uint)uVar30) >> 1)) * 0x20);
            puVar28[6] = uVar10;
          }
          iVar25 = iVar25 + iVar14;
          uVar10 = (ushort)((uint)iVar25 >> 0x10);
          if (uVar10 < puVar28[7]) {
            pbVar1 = (byte *)(DAT_00825364 + (uint)pbVar29[7] * 4);
            uVar23 = (uint)*(byte *)(((iVar31 + iVar22 >> 0x14 & uVar8) << (bVar18 & 0x1f) |
                                     iVar27 + iVar17 >> 0x14 & uVar24) + iVar7);
            uVar19 = (ushort)*(byte *)(DAT_00825364 + uVar23 * 4) + sVar5;
            if (0x1f < uVar19) {
              uVar19 = 0x1f;
            }
            uVar30 = (ushort)*(byte *)(DAT_00825364 + 1 + uVar23 * 4) + sVar4;
            if (0x1f < uVar30) {
              uVar30 = 0x1f;
            }
            uVar26 = (ushort)*(byte *)(DAT_00825364 + 2 + uVar23 * 4) + sVar6;
            if (0x1f < uVar26) {
              uVar26 = 0x1f;
            }
            pbVar29[7] = *(byte *)(((int)((uint)pbVar1[2] + (uint)uVar26) >> 1) +
                                  DAT_0081d358 +
                                  (((int)((uint)*pbVar1 + (uint)uVar19) >> 1) * 0x20 +
                                  ((int)((uint)pbVar1[1] + (uint)uVar30) >> 1)) * 0x20);
            puVar28[7] = uVar10;
          }
          pbVar29 = pbVar29 + 8;
          param_1 = iVar25 + iVar14;
          puVar28 = puVar28 + 8;
          iVar25 = iVar15;
          iVar31 = iVar16;
        }
        uVar20 = uVar20 & 7;
        if (uVar20 != 0) {
          iVar13 = (int)(local_30 + (iVar13 >> 3) * uVar20) >> 9;
          iVar11 = (((int)((iVar11 >> 3) * uVar20 + local_28) / iVar13) * 0x40000 - iVar25) /
                   (int)uVar20;
          iVar13 = (((int)((iVar12 >> 3) * uVar20 + local_34) / iVar13) * 0x40000 - iVar31) /
                   (int)uVar20;
          switch(uVar20) {
          case 7:
            if (uVar10 < *puVar28) {
              pbVar21 = (byte *)(DAT_00825364 + (uint)*pbVar29 * 4);
              uVar20 = (uint)*(byte *)(((iVar31 >> 0x14 & uVar8) << (bVar18 & 0x1f) |
                                       iVar25 >> 0x14 & uVar24) + iVar7);
              uVar19 = (ushort)*(byte *)(DAT_00825364 + uVar20 * 4) + sVar5;
              if (0x1f < uVar19) {
                uVar19 = 0x1f;
              }
              uVar30 = (ushort)*(byte *)(DAT_00825364 + 1 + uVar20 * 4) + sVar4;
              if (0x1f < uVar30) {
                uVar30 = 0x1f;
              }
              uVar26 = (ushort)*(byte *)(DAT_00825364 + 2 + uVar20 * 4) + sVar6;
              if (0x1f < uVar26) {
                uVar26 = 0x1f;
              }
              *pbVar29 = *(byte *)(((int)((uint)pbVar21[2] + (uint)uVar26) >> 1) +
                                  DAT_0081d358 +
                                  (((int)((uint)*pbVar21 + (uint)uVar19) >> 1) * 0x20 +
                                  ((int)((uint)pbVar21[1] + (uint)uVar30) >> 1)) * 0x20);
              *puVar28 = uVar10;
            }
            param_1 = param_1 + iVar14;
            iVar25 = iVar11 + iVar25;
            puVar28 = puVar28 + 1;
            iVar31 = iVar13 + iVar31;
            pbVar29 = pbVar29 + 1;
          case 6:
            uVar10 = (ushort)((uint)param_1 >> 0x10);
            if (uVar10 < *puVar28) {
              pbVar21 = (byte *)(DAT_00825364 + (uint)*pbVar29 * 4);
              uVar20 = (uint)*(byte *)(((iVar31 >> 0x14 & uVar8) << (bVar18 & 0x1f) |
                                       iVar25 >> 0x14 & uVar24) + iVar7);
              pbVar1 = (byte *)(DAT_00825364 + uVar20 * 4);
              uVar19 = (ushort)*pbVar1 + sVar5;
              if (0x1f < uVar19) {
                uVar19 = 0x1f;
              }
              uVar30 = (ushort)pbVar1[1] + sVar4;
              if (0x1f < uVar30) {
                uVar30 = 0x1f;
              }
              uVar26 = (ushort)*(byte *)(DAT_00825364 + 2 + uVar20 * 4) + sVar6;
              if (0x1f < uVar26) {
                uVar26 = 0x1f;
              }
              *pbVar29 = *(byte *)(((int)((uint)pbVar21[2] + (uint)uVar26) >> 1) +
                                  DAT_0081d358 +
                                  (((int)((uint)*pbVar21 + (uint)uVar19) >> 1) * 0x20 +
                                  ((int)((uint)pbVar21[1] + (uint)uVar30) >> 1)) * 0x20);
              *puVar28 = uVar10;
            }
            param_1 = param_1 + iVar14;
            puVar28 = puVar28 + 1;
            iVar25 = iVar25 + iVar11;
            iVar31 = iVar31 + iVar13;
            pbVar29 = pbVar29 + 1;
          case 5:
            uVar10 = (ushort)((uint)param_1 >> 0x10);
            if (uVar10 < *puVar28) {
              pbVar21 = (byte *)(DAT_00825364 + (uint)*pbVar29 * 4);
              uVar20 = (uint)*(byte *)(((iVar31 >> 0x14 & uVar8) << (bVar18 & 0x1f) |
                                       iVar25 >> 0x14 & uVar24) + iVar7);
              pbVar1 = (byte *)(DAT_00825364 + uVar20 * 4);
              uVar19 = (ushort)*pbVar1 + sVar5;
              if (0x1f < uVar19) {
                uVar19 = 0x1f;
              }
              uVar30 = (ushort)pbVar1[1] + sVar4;
              if (0x1f < uVar30) {
                uVar30 = 0x1f;
              }
              uVar26 = (ushort)*(byte *)(DAT_00825364 + 2 + uVar20 * 4) + sVar6;
              if (0x1f < uVar26) {
                uVar26 = 0x1f;
              }
              *pbVar29 = *(byte *)(((int)((uint)pbVar21[2] + (uint)uVar26) >> 1) +
                                  DAT_0081d358 +
                                  (((int)((uint)*pbVar21 + (uint)uVar19) >> 1) * 0x20 +
                                  ((int)((uint)pbVar21[1] + (uint)uVar30) >> 1)) * 0x20);
              *puVar28 = uVar10;
            }
            param_1 = param_1 + iVar14;
            puVar28 = puVar28 + 1;
            iVar25 = iVar25 + iVar11;
            iVar31 = iVar31 + iVar13;
            pbVar29 = pbVar29 + 1;
          case 4:
            uVar10 = (ushort)((uint)param_1 >> 0x10);
            if (uVar10 < *puVar28) {
              pbVar21 = (byte *)(DAT_00825364 + (uint)*pbVar29 * 4);
              uVar20 = (uint)*(byte *)(((iVar31 >> 0x14 & uVar8) << (bVar18 & 0x1f) |
                                       iVar25 >> 0x14 & uVar24) + iVar7);
              pbVar1 = (byte *)(DAT_00825364 + uVar20 * 4);
              uVar19 = (ushort)*pbVar1 + sVar5;
              if (0x1f < uVar19) {
                uVar19 = 0x1f;
              }
              uVar30 = (ushort)pbVar1[1] + sVar4;
              if (0x1f < uVar30) {
                uVar30 = 0x1f;
              }
              uVar26 = (ushort)*(byte *)(DAT_00825364 + 2 + uVar20 * 4) + sVar6;
              if (0x1f < uVar26) {
                uVar26 = 0x1f;
              }
              *pbVar29 = *(byte *)(((int)((uint)pbVar21[2] + (uint)uVar26) >> 1) +
                                  DAT_0081d358 +
                                  (((int)((uint)*pbVar21 + (uint)uVar19) >> 1) * 0x20 +
                                  ((int)((uint)pbVar21[1] + (uint)uVar30) >> 1)) * 0x20);
              *puVar28 = uVar10;
            }
            param_1 = param_1 + iVar14;
            puVar28 = puVar28 + 1;
            iVar25 = iVar25 + iVar11;
            iVar31 = iVar31 + iVar13;
            pbVar29 = pbVar29 + 1;
          case 3:
            uVar10 = (ushort)((uint)param_1 >> 0x10);
            if (uVar10 < *puVar28) {
              pbVar21 = (byte *)(DAT_00825364 + (uint)*pbVar29 * 4);
              uVar20 = (uint)*(byte *)(((iVar31 >> 0x14 & uVar8) << (bVar18 & 0x1f) |
                                       iVar25 >> 0x14 & uVar24) + iVar7);
              pbVar1 = (byte *)(DAT_00825364 + uVar20 * 4);
              uVar19 = (ushort)*pbVar1 + sVar5;
              if (0x1f < uVar19) {
                uVar19 = 0x1f;
              }
              uVar30 = (ushort)pbVar1[1] + sVar4;
              if (0x1f < uVar30) {
                uVar30 = 0x1f;
              }
              uVar26 = (ushort)*(byte *)(DAT_00825364 + 2 + uVar20 * 4) + sVar6;
              if (0x1f < uVar26) {
                uVar26 = 0x1f;
              }
              *pbVar29 = *(byte *)(((int)((uint)pbVar21[2] + (uint)uVar26) >> 1) +
                                  DAT_0081d358 +
                                  (((int)((uint)*pbVar21 + (uint)uVar19) >> 1) * 0x20 +
                                  ((int)((uint)pbVar21[1] + (uint)uVar30) >> 1)) * 0x20);
              *puVar28 = uVar10;
            }
            param_1 = param_1 + iVar14;
            puVar28 = puVar28 + 1;
            iVar25 = iVar25 + iVar11;
            iVar31 = iVar31 + iVar13;
            pbVar29 = pbVar29 + 1;
          case 2:
            uVar10 = (ushort)((uint)param_1 >> 0x10);
            if (uVar10 < *puVar28) {
              pbVar21 = (byte *)(DAT_00825364 + (uint)*pbVar29 * 4);
              uVar20 = (uint)*(byte *)(((iVar31 >> 0x14 & uVar8) << (bVar18 & 0x1f) |
                                       iVar25 >> 0x14 & uVar24) + iVar7);
              pbVar1 = (byte *)(DAT_00825364 + uVar20 * 4);
              uVar19 = (ushort)*pbVar1 + sVar5;
              if (0x1f < uVar19) {
                uVar19 = 0x1f;
              }
              uVar30 = (ushort)pbVar1[1] + sVar4;
              if (0x1f < uVar30) {
                uVar30 = 0x1f;
              }
              uVar26 = (ushort)*(byte *)(DAT_00825364 + 2 + uVar20 * 4) + sVar6;
              if (0x1f < uVar26) {
                uVar26 = 0x1f;
              }
              *pbVar29 = *(byte *)(((int)((uint)pbVar21[2] + (uint)uVar26) >> 1) +
                                  DAT_0081d358 +
                                  (((int)((uint)*pbVar21 + (uint)uVar19) >> 1) * 0x20 +
                                  ((int)((uint)pbVar21[1] + (uint)uVar30) >> 1)) * 0x20);
              *puVar28 = uVar10;
            }
            param_1 = param_1 + iVar14;
            puVar28 = puVar28 + 1;
            iVar25 = iVar25 + iVar11;
            iVar31 = iVar31 + iVar13;
            pbVar29 = pbVar29 + 1;
          case 1:
            uVar10 = (ushort)((uint)param_1 >> 0x10);
            if (uVar10 < *puVar28) {
              pbVar21 = (byte *)(DAT_00825364 + (uint)*pbVar29 * 4);
              uVar24 = (uint)*(byte *)(((iVar31 >> 0x14 & uVar8) << (bVar18 & 0x1f) |
                                       iVar25 >> 0x14 & uVar24) + iVar7);
              uVar19 = (ushort)*(byte *)(DAT_00825364 + uVar24 * 4) + sVar5;
              if (0x1f < uVar19) {
                uVar19 = 0x1f;
              }
              uVar30 = (ushort)*(byte *)(DAT_00825364 + 1 + uVar24 * 4) + sVar4;
              if (0x1f < uVar30) {
                uVar30 = 0x1f;
              }
              uVar26 = (ushort)*(byte *)(DAT_00825364 + 2 + uVar24 * 4) + sVar6;
              if (0x1f < uVar26) {
                uVar26 = 0x1f;
              }
              *pbVar29 = *(byte *)(((int)((uint)pbVar21[2] + (uint)uVar26) >> 1) +
                                  DAT_0081d358 +
                                  (((int)((uint)*pbVar21 + (uint)uVar19) >> 1) * 0x20 +
                                  ((int)((uint)pbVar21[1] + (uint)uVar30) >> 1)) * 0x20);
              *puVar28 = uVar10;
            }
          }
        }
      }
    }
  }
  return;
}


