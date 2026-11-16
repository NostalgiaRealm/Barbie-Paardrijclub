
/* ==== FUN_004da320 @ 004da320 ==== 
 * signature: undefined __thiscall FUN_004da320(void * this, int param_1, int param_2)
 * body: 004da320-004db92b
 */

void __thiscall FUN_004da320(void *this,int param_1,int param_2)

{
  byte *pbVar1;
  byte *pbVar2;
  ushort *puVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  undefined4 uVar10;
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
  byte bVar22;
  ushort uVar23;
  uint uVar24;
  byte *pbVar25;
  int iVar26;
  int iVar27;
  ushort uVar28;
  int iVar29;
  ushort *puVar30;
  byte *pbVar31;
  ushort uVar32;
  int iVar33;
  longlong lVar34;
  int local_34;
  int local_30;
  int local_24;
  
  iVar7 = *(int *)((int)this + 0x18);
  uVar8 = *(uint *)((int)this + 0x1c);
  uVar9 = *(uint *)((int)this + 0x20);
  uVar10 = *(undefined4 *)((int)this + 0x24);
  lVar34 = __ftol();
  iVar27 = (int)lVar34;
  lVar34 = __ftol();
  uVar24 = (int)lVar34 - iVar27;
  if (uVar24 != 0) {
    iVar11 = *(int *)((int)this + 0x2c);
    iVar12 = *(int *)((int)this + 0x28);
    sVar4 = *(short *)((int)this + 0x34);
    iVar13 = *(int *)((int)this + 0x30);
    sVar5 = *(short *)((int)this + 0x38);
    sVar6 = *(short *)((int)this + 0x36);
    local_24 = *(int *)(param_1 + 0x18);
    pbVar31 = (byte *)(*(int *)this + iVar27);
    local_34 = *(int *)(param_1 + 0x1c);
    local_30 = *(int *)(param_1 + 0x20);
    param_1 = *(int *)(param_1 + 0x24);
    iVar15 = (*(int *)(param_2 + 0x18) - local_24) / (int)uVar24;
    iVar16 = (*(int *)(param_2 + 0x1c) - local_34) / (int)uVar24;
    iVar17 = (*(int *)(param_2 + 0x20) - local_30) / (int)uVar24;
    iVar18 = (*(int *)(param_2 + 0x24) - param_1) / (int)uVar24;
    puVar30 = (ushort *)(*(int *)((int)this + 0x10) + iVar27 * 2);
    puVar3 = puVar30 + uVar24;
    if (puVar30 != puVar3) {
      do {
        if ((ushort)((uint)param_1 >> 0x10) < *puVar30) break;
        param_1 = param_1 + iVar18;
        puVar30 = puVar30 + 1;
        local_24 = local_24 + iVar15;
        local_34 = local_34 + iVar16;
        local_30 = local_30 + iVar17;
        uVar24 = uVar24 - 1;
        pbVar31 = pbVar31 + 1;
      } while (puVar30 != puVar3);
      if (puVar30 != puVar3) {
        iVar16 = iVar16 * 8;
        iVar15 = iVar15 * 8;
        pbVar25 = pbVar31 + (uVar24 & 0xfffffff8);
        iVar17 = iVar17 * 8;
        bVar22 = (byte)uVar10;
        iVar27 = local_24 / (local_30 >> 9) << 0x12;
        iVar33 = local_34 / (local_30 >> 9) << 0x12;
        while( true ) {
          uVar14 = (ushort)((uint)param_1 >> 0x10);
          if (pbVar31 == pbVar25) break;
          local_24 = local_24 + iVar15;
          local_34 = local_34 + iVar16;
          local_30 = local_30 + iVar17;
          iVar19 = (local_24 / (local_30 >> 9)) * 0x40000;
          iVar20 = (local_34 / (local_30 >> 9)) * 0x40000;
          iVar21 = iVar19 - iVar27 >> 3;
          iVar26 = iVar20 - iVar33 >> 3;
          if (uVar14 < *puVar30) {
            pbVar1 = (byte *)(DAT_00825364 + (uint)*pbVar31 * 4);
            pbVar2 = (byte *)(DAT_00825364 +
                             (uint)*(byte *)(((iVar33 >> 0x14 & uVar9) << (bVar22 & 0x1f) |
                                             iVar27 >> 0x14 & uVar8) + iVar7) * 4);
            uVar23 = (ushort)*(byte *)((uint)*pbVar2 + iVar12) + sVar4;
            if (0x1f < uVar23) {
              uVar23 = 0x1f;
            }
            uVar32 = (ushort)*(byte *)((uint)pbVar2[1] + iVar11) + sVar6;
            if (0x1f < uVar32) {
              uVar32 = 0x1f;
            }
            uVar28 = (ushort)*(byte *)((uint)pbVar2[2] + iVar13) + sVar5;
            if (0x1f < uVar28) {
              uVar28 = 0x1f;
            }
            *pbVar31 = *(byte *)(((int)((uint)pbVar1[2] + (uint)uVar28) >> 1) +
                                DAT_0081d358 +
                                (((int)((uint)*pbVar1 + (uint)uVar23) >> 1) * 0x20 +
                                ((int)((uint)pbVar1[1] + (uint)uVar32) >> 1)) * 0x20);
            *puVar30 = uVar14;
          }
          uVar14 = (ushort)((uint)(param_1 + iVar18) >> 0x10);
          if (uVar14 < puVar30[1]) {
            pbVar1 = (byte *)(DAT_00825364 + (uint)pbVar31[1] * 4);
            pbVar2 = (byte *)(DAT_00825364 +
                             (uint)*(byte *)(((iVar33 + iVar26 >> 0x14 & uVar9) << (bVar22 & 0x1f) |
                                             iVar27 + iVar21 >> 0x14 & uVar8) + iVar7) * 4);
            uVar23 = (ushort)*(byte *)((uint)*pbVar2 + iVar12) + sVar4;
            if (0x1f < uVar23) {
              uVar23 = 0x1f;
            }
            uVar32 = (ushort)*(byte *)((uint)pbVar2[1] + iVar11) + sVar6;
            if (0x1f < uVar32) {
              uVar32 = 0x1f;
            }
            uVar28 = (ushort)*(byte *)((uint)pbVar2[2] + iVar13) + sVar5;
            if (0x1f < uVar28) {
              uVar28 = 0x1f;
            }
            pbVar31[1] = *(byte *)(((int)((uint)pbVar1[2] + (uint)uVar28) >> 1) +
                                  DAT_0081d358 +
                                  (((int)((uint)*pbVar1 + (uint)uVar23) >> 1) * 0x20 +
                                  ((int)((uint)pbVar1[1] + (uint)uVar32) >> 1)) * 0x20);
            puVar30[1] = uVar14;
          }
          iVar29 = iVar27 + iVar21 + iVar21;
          iVar27 = param_1 + iVar18 + iVar18;
          iVar33 = iVar33 + iVar26 + iVar26;
          uVar14 = (ushort)((uint)iVar27 >> 0x10);
          if (uVar14 < puVar30[2]) {
            pbVar1 = (byte *)(DAT_00825364 + (uint)pbVar31[2] * 4);
            pbVar2 = (byte *)(DAT_00825364 +
                             (uint)*(byte *)(((iVar33 >> 0x14 & uVar9) << (bVar22 & 0x1f) |
                                             iVar29 >> 0x14 & uVar8) + iVar7) * 4);
            uVar23 = (ushort)*(byte *)((uint)*pbVar2 + iVar12) + sVar4;
            if (0x1f < uVar23) {
              uVar23 = 0x1f;
            }
            uVar32 = (ushort)*(byte *)((uint)pbVar2[1] + iVar11) + sVar6;
            if (0x1f < uVar32) {
              uVar32 = 0x1f;
            }
            uVar28 = (ushort)*(byte *)((uint)pbVar2[2] + iVar13) + sVar5;
            if (0x1f < uVar28) {
              uVar28 = 0x1f;
            }
            pbVar31[2] = *(byte *)(((int)((uint)pbVar1[2] + (uint)uVar28) >> 1) +
                                  DAT_0081d358 +
                                  (((int)((uint)*pbVar1 + (uint)uVar23) >> 1) * 0x20 +
                                  ((int)((uint)pbVar1[1] + (uint)uVar32) >> 1)) * 0x20);
            puVar30[2] = uVar14;
          }
          iVar29 = iVar29 + iVar21;
          iVar27 = iVar27 + iVar18;
          iVar33 = iVar33 + iVar26;
          uVar14 = (ushort)((uint)iVar27 >> 0x10);
          if (uVar14 < puVar30[3]) {
            pbVar1 = (byte *)(DAT_00825364 + (uint)pbVar31[3] * 4);
            pbVar2 = (byte *)(DAT_00825364 +
                             (uint)*(byte *)(((iVar33 >> 0x14 & uVar9) << (bVar22 & 0x1f) |
                                             iVar29 >> 0x14 & uVar8) + iVar7) * 4);
            uVar23 = (ushort)*(byte *)((uint)*pbVar2 + iVar12) + sVar4;
            if (0x1f < uVar23) {
              uVar23 = 0x1f;
            }
            uVar32 = (ushort)*(byte *)((uint)pbVar2[1] + iVar11) + sVar6;
            if (0x1f < uVar32) {
              uVar32 = 0x1f;
            }
            uVar28 = (ushort)*(byte *)((uint)pbVar2[2] + iVar13) + sVar5;
            if (0x1f < uVar28) {
              uVar28 = 0x1f;
            }
            pbVar31[3] = *(byte *)(((int)((uint)pbVar1[2] + (uint)uVar28) >> 1) +
                                  DAT_0081d358 +
                                  (((int)((uint)*pbVar1 + (uint)uVar23) >> 1) * 0x20 +
                                  ((int)((uint)pbVar1[1] + (uint)uVar32) >> 1)) * 0x20);
            puVar30[3] = uVar14;
          }
          iVar29 = iVar29 + iVar21;
          iVar27 = iVar27 + iVar18;
          iVar33 = iVar33 + iVar26;
          uVar14 = (ushort)((uint)iVar27 >> 0x10);
          if (uVar14 < puVar30[4]) {
            pbVar1 = (byte *)(DAT_00825364 + (uint)pbVar31[4] * 4);
            pbVar2 = (byte *)(DAT_00825364 +
                             (uint)*(byte *)(((iVar33 >> 0x14 & uVar9) << (bVar22 & 0x1f) |
                                             iVar29 >> 0x14 & uVar8) + iVar7) * 4);
            uVar23 = (ushort)*(byte *)((uint)*pbVar2 + iVar12) + sVar4;
            if (0x1f < uVar23) {
              uVar23 = 0x1f;
            }
            uVar32 = (ushort)*(byte *)((uint)pbVar2[1] + iVar11) + sVar6;
            if (0x1f < uVar32) {
              uVar32 = 0x1f;
            }
            uVar28 = (ushort)*(byte *)((uint)pbVar2[2] + iVar13) + sVar5;
            if (0x1f < uVar28) {
              uVar28 = 0x1f;
            }
            pbVar31[4] = *(byte *)(((int)((uint)pbVar1[2] + (uint)uVar28) >> 1) +
                                  DAT_0081d358 +
                                  (((int)((uint)*pbVar1 + (uint)uVar23) >> 1) * 0x20 +
                                  ((int)((uint)pbVar1[1] + (uint)uVar32) >> 1)) * 0x20);
            puVar30[4] = uVar14;
          }
          iVar29 = iVar29 + iVar21;
          iVar27 = iVar27 + iVar18;
          iVar33 = iVar33 + iVar26;
          uVar14 = (ushort)((uint)iVar27 >> 0x10);
          if (uVar14 < puVar30[5]) {
            pbVar1 = (byte *)(DAT_00825364 + (uint)pbVar31[5] * 4);
            pbVar2 = (byte *)(DAT_00825364 +
                             (uint)*(byte *)(((iVar33 >> 0x14 & uVar9) << (bVar22 & 0x1f) |
                                             iVar29 >> 0x14 & uVar8) + iVar7) * 4);
            uVar23 = (ushort)*(byte *)((uint)*pbVar2 + iVar12) + sVar4;
            if (0x1f < uVar23) {
              uVar23 = 0x1f;
            }
            uVar32 = (ushort)*(byte *)((uint)pbVar2[1] + iVar11) + sVar6;
            if (0x1f < uVar32) {
              uVar32 = 0x1f;
            }
            uVar28 = (ushort)*(byte *)((uint)pbVar2[2] + iVar13) + sVar5;
            if (0x1f < uVar28) {
              uVar28 = 0x1f;
            }
            pbVar31[5] = *(byte *)(((int)((uint)pbVar1[2] + (uint)uVar28) >> 1) +
                                  DAT_0081d358 +
                                  (((int)((uint)*pbVar1 + (uint)uVar23) >> 1) * 0x20 +
                                  ((int)((uint)pbVar1[1] + (uint)uVar32) >> 1)) * 0x20);
            puVar30[5] = uVar14;
          }
          iVar29 = iVar29 + iVar21;
          iVar27 = iVar27 + iVar18;
          iVar33 = iVar33 + iVar26;
          uVar14 = (ushort)((uint)iVar27 >> 0x10);
          if (uVar14 < puVar30[6]) {
            pbVar1 = (byte *)(DAT_00825364 + (uint)pbVar31[6] * 4);
            pbVar2 = (byte *)(DAT_00825364 +
                             (uint)*(byte *)(((iVar33 >> 0x14 & uVar9) << (bVar22 & 0x1f) |
                                             iVar29 >> 0x14 & uVar8) + iVar7) * 4);
            uVar23 = (ushort)*(byte *)((uint)*pbVar2 + iVar12) + sVar4;
            if (0x1f < uVar23) {
              uVar23 = 0x1f;
            }
            uVar32 = (ushort)*(byte *)((uint)pbVar2[1] + iVar11) + sVar6;
            if (0x1f < uVar32) {
              uVar32 = 0x1f;
            }
            uVar28 = (ushort)*(byte *)((uint)pbVar2[2] + iVar13) + sVar5;
            if (0x1f < uVar28) {
              uVar28 = 0x1f;
            }
            pbVar31[6] = *(byte *)(((int)((uint)pbVar1[2] + (uint)uVar28) >> 1) +
                                  DAT_0081d358 +
                                  (((int)((uint)*pbVar1 + (uint)uVar23) >> 1) * 0x20 +
                                  ((int)((uint)pbVar1[1] + (uint)uVar32) >> 1)) * 0x20);
            puVar30[6] = uVar14;
          }
          iVar27 = iVar27 + iVar18;
          uVar14 = (ushort)((uint)iVar27 >> 0x10);
          if (uVar14 < puVar30[7]) {
            pbVar1 = (byte *)(DAT_00825364 + (uint)pbVar31[7] * 4);
            pbVar2 = (byte *)(DAT_00825364 +
                             (uint)*(byte *)(((iVar33 + iVar26 >> 0x14 & uVar9) << (bVar22 & 0x1f) |
                                             iVar29 + iVar21 >> 0x14 & uVar8) + iVar7) * 4);
            uVar23 = (ushort)*(byte *)((uint)*pbVar2 + iVar12) + sVar4;
            if (0x1f < uVar23) {
              uVar23 = 0x1f;
            }
            uVar32 = (ushort)*(byte *)((uint)pbVar2[1] + iVar11) + sVar6;
            if (0x1f < uVar32) {
              uVar32 = 0x1f;
            }
            uVar28 = (ushort)*(byte *)((uint)pbVar2[2] + iVar13) + sVar5;
            if (0x1f < uVar28) {
              uVar28 = 0x1f;
            }
            pbVar31[7] = *(byte *)(((int)((uint)pbVar1[2] + (uint)uVar28) >> 1) +
                                  DAT_0081d358 +
                                  (((int)((uint)*pbVar1 + (uint)uVar23) >> 1) * 0x20 +
                                  ((int)((uint)pbVar1[1] + (uint)uVar32) >> 1)) * 0x20);
            puVar30[7] = uVar14;
          }
          param_1 = iVar27 + iVar18;
          pbVar31 = pbVar31 + 8;
          puVar30 = puVar30 + 8;
          iVar27 = iVar19;
          iVar33 = iVar20;
        }
        uVar24 = uVar24 & 7;
        if (uVar24 != 0) {
          iVar17 = (int)(local_30 + (iVar17 >> 3) * uVar24) >> 9;
          iVar15 = (((int)((iVar15 >> 3) * uVar24 + local_24) / iVar17) * 0x40000 - iVar27) /
                   (int)uVar24;
          iVar17 = (((int)((iVar16 >> 3) * uVar24 + local_34) / iVar17) * 0x40000 - iVar33) /
                   (int)uVar24;
          switch(uVar24) {
          case 7:
            if (uVar14 < *puVar30) {
              pbVar25 = (byte *)(DAT_00825364 + (uint)*pbVar31 * 4);
              pbVar1 = (byte *)(DAT_00825364 +
                               (uint)*(byte *)(((iVar33 >> 0x14 & uVar9) << (bVar22 & 0x1f) |
                                               iVar27 >> 0x14 & uVar8) + iVar7) * 4);
              uVar23 = (ushort)*(byte *)((uint)*pbVar1 + iVar12) + sVar4;
              if (0x1f < uVar23) {
                uVar23 = 0x1f;
              }
              uVar32 = (ushort)*(byte *)((uint)pbVar1[1] + iVar11) + sVar6;
              if (0x1f < uVar32) {
                uVar32 = 0x1f;
              }
              uVar28 = (ushort)*(byte *)((uint)pbVar1[2] + iVar13) + sVar5;
              if (0x1f < uVar28) {
                uVar28 = 0x1f;
              }
              *pbVar31 = *(byte *)(((int)((uint)pbVar25[2] + (uint)uVar28) >> 1) +
                                  DAT_0081d358 +
                                  (((int)((uint)*pbVar25 + (uint)uVar23) >> 1) * 0x20 +
                                  ((int)((uint)pbVar25[1] + (uint)uVar32) >> 1)) * 0x20);
              *puVar30 = uVar14;
            }
            param_1 = param_1 + iVar18;
            puVar30 = puVar30 + 1;
            pbVar31 = pbVar31 + 1;
            iVar27 = iVar15 + iVar27;
            iVar33 = iVar17 + iVar33;
          case 6:
            uVar14 = (ushort)((uint)param_1 >> 0x10);
            if (uVar14 < *puVar30) {
              pbVar25 = (byte *)(DAT_00825364 + (uint)*pbVar31 * 4);
              uVar24 = (uint)*(byte *)(((iVar33 >> 0x14 & uVar9) << (bVar22 & 0x1f) |
                                       iVar27 >> 0x14 & uVar8) + iVar7);
              pbVar1 = (byte *)(DAT_00825364 + uVar24 * 4);
              uVar23 = (ushort)*(byte *)((uint)*pbVar1 + iVar12) + sVar4;
              if (0x1f < uVar23) {
                uVar23 = 0x1f;
              }
              uVar32 = (ushort)*(byte *)((uint)*(byte *)(DAT_00825364 + 1 + uVar24 * 4) + iVar11) +
                       sVar6;
              if (0x1f < uVar32) {
                uVar32 = 0x1f;
              }
              uVar28 = (ushort)*(byte *)((uint)pbVar1[2] + iVar13) + sVar5;
              if (0x1f < uVar28) {
                uVar28 = 0x1f;
              }
              *pbVar31 = *(byte *)(((int)((uint)pbVar25[2] + (uint)uVar28) >> 1) +
                                  DAT_0081d358 +
                                  (((int)((uint)*pbVar25 + (uint)uVar23) >> 1) * 0x20 +
                                  ((int)((uint)pbVar25[1] + (uint)uVar32) >> 1)) * 0x20);
              *puVar30 = uVar14;
            }
            param_1 = param_1 + iVar18;
            puVar30 = puVar30 + 1;
            iVar27 = iVar27 + iVar15;
            iVar33 = iVar33 + iVar17;
            pbVar31 = pbVar31 + 1;
          case 5:
            uVar14 = (ushort)((uint)param_1 >> 0x10);
            if (uVar14 < *puVar30) {
              pbVar25 = (byte *)(DAT_00825364 + (uint)*pbVar31 * 4);
              pbVar1 = (byte *)(DAT_00825364 +
                               (uint)*(byte *)(((iVar33 >> 0x14 & uVar9) << (bVar22 & 0x1f) |
                                               iVar27 >> 0x14 & uVar8) + iVar7) * 4);
              uVar23 = (ushort)*(byte *)((uint)*pbVar1 + iVar12) + sVar4;
              if (0x1f < uVar23) {
                uVar23 = 0x1f;
              }
              uVar32 = (ushort)*(byte *)((uint)pbVar1[1] + iVar11) + sVar6;
              if (0x1f < uVar32) {
                uVar32 = 0x1f;
              }
              uVar28 = (ushort)*(byte *)((uint)pbVar1[2] + iVar13) + sVar5;
              if (0x1f < uVar28) {
                uVar28 = 0x1f;
              }
              *pbVar31 = *(byte *)(((int)((uint)pbVar25[2] + (uint)uVar28) >> 1) +
                                  DAT_0081d358 +
                                  (((int)((uint)*pbVar25 + (uint)uVar23) >> 1) * 0x20 +
                                  ((int)((uint)pbVar25[1] + (uint)uVar32) >> 1)) * 0x20);
              *puVar30 = uVar14;
            }
            param_1 = param_1 + iVar18;
            puVar30 = puVar30 + 1;
            iVar27 = iVar27 + iVar15;
            iVar33 = iVar33 + iVar17;
            pbVar31 = pbVar31 + 1;
          case 4:
            uVar14 = (ushort)((uint)param_1 >> 0x10);
            if (uVar14 < *puVar30) {
              pbVar25 = (byte *)(DAT_00825364 + (uint)*pbVar31 * 4);
              pbVar1 = (byte *)(DAT_00825364 +
                               (uint)*(byte *)(((iVar33 >> 0x14 & uVar9) << (bVar22 & 0x1f) |
                                               iVar27 >> 0x14 & uVar8) + iVar7) * 4);
              uVar23 = (ushort)*(byte *)((uint)*pbVar1 + iVar12) + sVar4;
              if (0x1f < uVar23) {
                uVar23 = 0x1f;
              }
              uVar32 = (ushort)*(byte *)((uint)pbVar1[1] + iVar11) + sVar6;
              if (0x1f < uVar32) {
                uVar32 = 0x1f;
              }
              uVar28 = (ushort)*(byte *)((uint)pbVar1[2] + iVar13) + sVar5;
              if (0x1f < uVar28) {
                uVar28 = 0x1f;
              }
              *pbVar31 = *(byte *)(((int)((uint)pbVar25[2] + (uint)uVar28) >> 1) +
                                  DAT_0081d358 +
                                  (((int)((uint)*pbVar25 + (uint)uVar23) >> 1) * 0x20 +
                                  ((int)((uint)pbVar25[1] + (uint)uVar32) >> 1)) * 0x20);
              *puVar30 = uVar14;
            }
            param_1 = param_1 + iVar18;
            puVar30 = puVar30 + 1;
            iVar27 = iVar27 + iVar15;
            iVar33 = iVar33 + iVar17;
            pbVar31 = pbVar31 + 1;
          case 3:
            uVar14 = (ushort)((uint)param_1 >> 0x10);
            if (uVar14 < *puVar30) {
              pbVar25 = (byte *)(DAT_00825364 + (uint)*pbVar31 * 4);
              pbVar1 = (byte *)(DAT_00825364 +
                               (uint)*(byte *)(((iVar33 >> 0x14 & uVar9) << (bVar22 & 0x1f) |
                                               iVar27 >> 0x14 & uVar8) + iVar7) * 4);
              uVar23 = (ushort)*(byte *)((uint)*pbVar1 + iVar12) + sVar4;
              if (0x1f < uVar23) {
                uVar23 = 0x1f;
              }
              uVar32 = (ushort)*(byte *)((uint)pbVar1[1] + iVar11) + sVar6;
              if (0x1f < uVar32) {
                uVar32 = 0x1f;
              }
              uVar28 = (ushort)*(byte *)((uint)pbVar1[2] + iVar13) + sVar5;
              if (0x1f < uVar28) {
                uVar28 = 0x1f;
              }
              *pbVar31 = *(byte *)(((int)((uint)pbVar25[2] + (uint)uVar28) >> 1) +
                                  DAT_0081d358 +
                                  (((int)((uint)*pbVar25 + (uint)uVar23) >> 1) * 0x20 +
                                  ((int)((uint)pbVar25[1] + (uint)uVar32) >> 1)) * 0x20);
              *puVar30 = uVar14;
            }
            param_1 = param_1 + iVar18;
            puVar30 = puVar30 + 1;
            iVar27 = iVar27 + iVar15;
            iVar33 = iVar33 + iVar17;
            pbVar31 = pbVar31 + 1;
          case 2:
            uVar14 = (ushort)((uint)param_1 >> 0x10);
            if (uVar14 < *puVar30) {
              pbVar25 = (byte *)(DAT_00825364 + (uint)*pbVar31 * 4);
              pbVar1 = (byte *)(DAT_00825364 +
                               (uint)*(byte *)(((iVar33 >> 0x14 & uVar9) << (bVar22 & 0x1f) |
                                               iVar27 >> 0x14 & uVar8) + iVar7) * 4);
              uVar23 = (ushort)*(byte *)((uint)*pbVar1 + iVar12) + sVar4;
              if (0x1f < uVar23) {
                uVar23 = 0x1f;
              }
              uVar32 = (ushort)*(byte *)((uint)pbVar1[1] + iVar11) + sVar6;
              if (0x1f < uVar32) {
                uVar32 = 0x1f;
              }
              uVar28 = (ushort)*(byte *)((uint)pbVar1[2] + iVar13) + sVar5;
              if (0x1f < uVar28) {
                uVar28 = 0x1f;
              }
              *pbVar31 = *(byte *)(((int)((uint)pbVar25[2] + (uint)uVar28) >> 1) +
                                  DAT_0081d358 +
                                  (((int)((uint)*pbVar25 + (uint)uVar23) >> 1) * 0x20 +
                                  ((int)((uint)pbVar25[1] + (uint)uVar32) >> 1)) * 0x20);
              *puVar30 = uVar14;
            }
            param_1 = param_1 + iVar18;
            puVar30 = puVar30 + 1;
            iVar27 = iVar27 + iVar15;
            iVar33 = iVar33 + iVar17;
            pbVar31 = pbVar31 + 1;
          case 1:
            uVar14 = (ushort)((uint)param_1 >> 0x10);
            if (uVar14 < *puVar30) {
              pbVar25 = (byte *)(DAT_00825364 + (uint)*pbVar31 * 4);
              pbVar1 = (byte *)(DAT_00825364 +
                               (uint)*(byte *)(((iVar33 >> 0x14 & uVar9) << (bVar22 & 0x1f) |
                                               iVar27 >> 0x14 & uVar8) + iVar7) * 4);
              uVar23 = (ushort)*(byte *)((uint)*pbVar1 + iVar12) + sVar4;
              if (0x1f < uVar23) {
                uVar23 = 0x1f;
              }
              uVar32 = (ushort)*(byte *)((uint)pbVar1[1] + iVar11) + sVar6;
              if (0x1f < uVar32) {
                uVar32 = 0x1f;
              }
              uVar28 = (ushort)*(byte *)((uint)pbVar1[2] + iVar13) + sVar5;
              if (0x1f < uVar28) {
                uVar28 = 0x1f;
              }
              *pbVar31 = *(byte *)(((int)((uint)pbVar25[2] + (uint)uVar28) >> 1) +
                                  DAT_0081d358 +
                                  (((int)((uint)*pbVar25 + (uint)uVar23) >> 1) * 0x20 +
                                  ((int)((uint)pbVar25[1] + (uint)uVar32) >> 1)) * 0x20);
              *puVar30 = uVar14;
            }
          }
        }
      }
    }
  }
  return;
}


