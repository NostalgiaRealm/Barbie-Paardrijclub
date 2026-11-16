
/* ==== FUN_004dfdb0 @ 004dfdb0 ==== 
 * signature: undefined __thiscall FUN_004dfdb0(void * this, int param_1, int param_2)
 * body: 004dfdb0-004e1457
 */

void __thiscall FUN_004dfdb0(void *this,int param_1,int param_2)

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
  int iVar10;
  int iVar11;
  int iVar12;
  ushort uVar13;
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
  uint uVar27;
  int iVar28;
  uint uVar29;
  int iVar30;
  ushort *puVar31;
  byte *pbVar32;
  ushort uVar33;
  int iVar34;
  longlong lVar35;
  int local_38;
  int local_34;
  int local_2c;
  
  iVar7 = *(int *)((int)this + 0x18);
  uVar29 = *(uint *)((int)this + 0x1c);
  uVar8 = *(uint *)((int)this + 0x20);
  uVar9 = *(undefined4 *)((int)this + 0x24);
  lVar35 = __ftol();
  iVar28 = (int)lVar35;
  lVar35 = __ftol();
  uVar24 = (int)lVar35 - iVar28;
  if (uVar24 != 0) {
    sVar4 = *(short *)((int)this + 0x2a);
    sVar5 = *(short *)((int)this + 0x28);
    iVar10 = *(int *)((int)this + 0x30);
    iVar11 = *(int *)((int)this + 0x38);
    sVar6 = *(short *)((int)this + 0x2c);
    pbVar32 = (byte *)(iVar28 + *(int *)this);
    local_34 = *(int *)(param_1 + 0x1c);
    iVar12 = *(int *)((int)this + 0x34);
    local_38 = *(int *)(param_1 + 0x20);
    local_2c = *(int *)(param_1 + 0x18);
    iVar15 = (*(int *)(param_2 + 0x18) - local_2c) / (int)uVar24;
    param_1 = *(int *)(param_1 + 0x24);
    iVar16 = (*(int *)(param_2 + 0x1c) - local_34) / (int)uVar24;
    iVar17 = (*(int *)(param_2 + 0x20) - local_38) / (int)uVar24;
    iVar18 = (*(int *)(param_2 + 0x24) - param_1) / (int)uVar24;
    puVar31 = (ushort *)(*(int *)((int)this + 0x10) + iVar28 * 2);
    puVar3 = puVar31 + uVar24;
    if (puVar31 != puVar3) {
      do {
        if ((ushort)((uint)param_1 >> 0x10) < *puVar31) break;
        param_1 = param_1 + iVar18;
        puVar31 = puVar31 + 1;
        local_2c = local_2c + iVar15;
        local_34 = local_34 + iVar16;
        local_38 = local_38 + iVar17;
        uVar24 = uVar24 - 1;
        pbVar32 = pbVar32 + 1;
      } while (puVar31 != puVar3);
      if (puVar31 != puVar3) {
        iVar16 = iVar16 * 8;
        iVar15 = iVar15 * 8;
        pbVar25 = pbVar32 + (uVar24 & 0xfffffff8);
        iVar17 = iVar17 * 8;
        bVar22 = (byte)uVar9;
        iVar28 = local_2c / (local_38 >> 9) << 0x12;
        iVar34 = local_34 / (local_38 >> 9) << 0x12;
        while( true ) {
          uVar13 = (ushort)((uint)param_1 >> 0x10);
          if (pbVar32 == pbVar25) break;
          local_2c = local_2c + iVar15;
          local_34 = local_34 + iVar16;
          local_38 = local_38 + iVar17;
          iVar19 = (local_2c / (local_38 >> 9)) * 0x40000;
          iVar20 = (local_34 / (local_38 >> 9)) * 0x40000;
          iVar21 = iVar19 - iVar28 >> 3;
          iVar26 = iVar20 - iVar34 >> 3;
          if (uVar13 < *puVar31) {
            pbVar1 = (byte *)(DAT_00825364 + (uint)*pbVar32 * 4);
            uVar27 = (uint)*(byte *)(((iVar34 >> 0x14 & uVar8) << (bVar22 & 0x1f) |
                                     iVar28 >> 0x14 & uVar29) + iVar7);
            pbVar2 = (byte *)(DAT_00825364 + uVar27 * 4);
            uVar14 = (ushort)*pbVar2 + sVar5;
            if (0x1f < uVar14) {
              uVar14 = 0x1f;
            }
            uVar23 = (ushort)*(byte *)(DAT_00825364 + 1 + uVar27 * 4) + sVar4;
            if (0x1f < uVar23) {
              uVar23 = 0x1f;
            }
            uVar33 = (ushort)pbVar2[2] + sVar6;
            if (0x1f < uVar33) {
              uVar33 = 0x1f;
            }
            *pbVar32 = *(byte *)(((int)((uint)*(byte *)((uint)uVar33 + iVar11) + (uint)pbVar1[2]) >>
                                 1) + DAT_0081d358 +
                                      (((int)((uint)*(byte *)((uint)uVar14 + iVar10) + (uint)*pbVar1
                                             ) >> 1) * 0x20 +
                                      ((int)((uint)*(byte *)((uint)uVar23 + iVar12) +
                                            (uint)pbVar1[1]) >> 1)) * 0x20);
            *puVar31 = uVar13;
          }
          uVar13 = (ushort)((uint)(param_1 + iVar18) >> 0x10);
          if (uVar13 < puVar31[1]) {
            pbVar1 = (byte *)(DAT_00825364 + (uint)pbVar32[1] * 4);
            uVar27 = (uint)*(byte *)(((iVar34 + iVar26 >> 0x14 & uVar8) << (bVar22 & 0x1f) |
                                     iVar28 + iVar21 >> 0x14 & uVar29) + iVar7);
            pbVar2 = (byte *)(DAT_00825364 + uVar27 * 4);
            uVar14 = (ushort)*pbVar2 + sVar5;
            if (0x1f < uVar14) {
              uVar14 = 0x1f;
            }
            uVar23 = (ushort)*(byte *)(DAT_00825364 + 1 + uVar27 * 4) + sVar4;
            if (0x1f < uVar23) {
              uVar23 = 0x1f;
            }
            uVar33 = (ushort)pbVar2[2] + sVar6;
            if (0x1f < uVar33) {
              uVar33 = 0x1f;
            }
            pbVar32[1] = *(byte *)(((int)((uint)*(byte *)((uint)uVar33 + iVar11) + (uint)pbVar1[2])
                                   >> 1) + DAT_0081d358 +
                                           (((int)((uint)*(byte *)((uint)uVar14 + iVar10) +
                                                  (uint)*pbVar1) >> 1) * 0x20 +
                                           ((int)((uint)*(byte *)((uint)uVar23 + iVar12) +
                                                 (uint)pbVar1[1]) >> 1)) * 0x20);
            puVar31[1] = uVar13;
          }
          iVar30 = iVar28 + iVar21 + iVar21;
          iVar28 = param_1 + iVar18 + iVar18;
          iVar34 = iVar34 + iVar26 + iVar26;
          uVar13 = (ushort)((uint)iVar28 >> 0x10);
          if (uVar13 < puVar31[2]) {
            pbVar1 = (byte *)(DAT_00825364 + (uint)pbVar32[2] * 4);
            uVar27 = (uint)*(byte *)(((iVar34 >> 0x14 & uVar8) << (bVar22 & 0x1f) |
                                     iVar30 >> 0x14 & uVar29) + iVar7);
            pbVar2 = (byte *)(DAT_00825364 + uVar27 * 4);
            uVar14 = (ushort)*pbVar2 + sVar5;
            if (0x1f < uVar14) {
              uVar14 = 0x1f;
            }
            uVar23 = (ushort)*(byte *)(DAT_00825364 + 1 + uVar27 * 4) + sVar4;
            if (0x1f < uVar23) {
              uVar23 = 0x1f;
            }
            uVar33 = (ushort)pbVar2[2] + sVar6;
            if (0x1f < uVar33) {
              uVar33 = 0x1f;
            }
            pbVar32[2] = *(byte *)(((int)((uint)*(byte *)((uint)uVar33 + iVar11) + (uint)pbVar1[2])
                                   >> 1) + DAT_0081d358 +
                                           (((int)((uint)*(byte *)((uint)uVar14 + iVar10) +
                                                  (uint)*pbVar1) >> 1) * 0x20 +
                                           ((int)((uint)*(byte *)((uint)uVar23 + iVar12) +
                                                 (uint)pbVar1[1]) >> 1)) * 0x20);
            puVar31[2] = uVar13;
          }
          iVar30 = iVar30 + iVar21;
          iVar28 = iVar28 + iVar18;
          iVar34 = iVar34 + iVar26;
          uVar13 = (ushort)((uint)iVar28 >> 0x10);
          if (uVar13 < puVar31[3]) {
            pbVar1 = (byte *)(DAT_00825364 + (uint)pbVar32[3] * 4);
            uVar27 = (uint)*(byte *)(((iVar34 >> 0x14 & uVar8) << (bVar22 & 0x1f) |
                                     iVar30 >> 0x14 & uVar29) + iVar7);
            pbVar2 = (byte *)(DAT_00825364 + uVar27 * 4);
            uVar14 = (ushort)*pbVar2 + sVar5;
            if (0x1f < uVar14) {
              uVar14 = 0x1f;
            }
            uVar23 = (ushort)*(byte *)(DAT_00825364 + 1 + uVar27 * 4) + sVar4;
            if (0x1f < uVar23) {
              uVar23 = 0x1f;
            }
            uVar33 = (ushort)pbVar2[2] + sVar6;
            if (0x1f < uVar33) {
              uVar33 = 0x1f;
            }
            pbVar32[3] = *(byte *)(((int)((uint)*(byte *)((uint)uVar33 + iVar11) + (uint)pbVar1[2])
                                   >> 1) + DAT_0081d358 +
                                           (((int)((uint)*(byte *)((uint)uVar14 + iVar10) +
                                                  (uint)*pbVar1) >> 1) * 0x20 +
                                           ((int)((uint)*(byte *)((uint)uVar23 + iVar12) +
                                                 (uint)pbVar1[1]) >> 1)) * 0x20);
            puVar31[3] = uVar13;
          }
          iVar30 = iVar30 + iVar21;
          iVar28 = iVar28 + iVar18;
          iVar34 = iVar34 + iVar26;
          uVar13 = (ushort)((uint)iVar28 >> 0x10);
          if (uVar13 < puVar31[4]) {
            pbVar1 = (byte *)(DAT_00825364 + (uint)pbVar32[4] * 4);
            uVar27 = (uint)*(byte *)(((iVar34 >> 0x14 & uVar8) << (bVar22 & 0x1f) |
                                     iVar30 >> 0x14 & uVar29) + iVar7);
            pbVar2 = (byte *)(DAT_00825364 + uVar27 * 4);
            uVar14 = (ushort)*pbVar2 + sVar5;
            if (0x1f < uVar14) {
              uVar14 = 0x1f;
            }
            uVar23 = (ushort)*(byte *)(DAT_00825364 + 1 + uVar27 * 4) + sVar4;
            if (0x1f < uVar23) {
              uVar23 = 0x1f;
            }
            uVar33 = (ushort)pbVar2[2] + sVar6;
            if (0x1f < uVar33) {
              uVar33 = 0x1f;
            }
            pbVar32[4] = *(byte *)(((int)((uint)*(byte *)((uint)uVar33 + iVar11) + (uint)pbVar1[2])
                                   >> 1) + DAT_0081d358 +
                                           (((int)((uint)*(byte *)((uint)uVar14 + iVar10) +
                                                  (uint)*pbVar1) >> 1) * 0x20 +
                                           ((int)((uint)*(byte *)((uint)uVar23 + iVar12) +
                                                 (uint)pbVar1[1]) >> 1)) * 0x20);
            puVar31[4] = uVar13;
          }
          iVar30 = iVar30 + iVar21;
          iVar28 = iVar28 + iVar18;
          iVar34 = iVar34 + iVar26;
          uVar13 = (ushort)((uint)iVar28 >> 0x10);
          if (uVar13 < puVar31[5]) {
            pbVar1 = (byte *)(DAT_00825364 + (uint)pbVar32[5] * 4);
            uVar27 = (uint)*(byte *)(((iVar34 >> 0x14 & uVar8) << (bVar22 & 0x1f) |
                                     iVar30 >> 0x14 & uVar29) + iVar7);
            pbVar2 = (byte *)(DAT_00825364 + uVar27 * 4);
            uVar14 = (ushort)*pbVar2 + sVar5;
            if (0x1f < uVar14) {
              uVar14 = 0x1f;
            }
            uVar23 = (ushort)*(byte *)(DAT_00825364 + 1 + uVar27 * 4) + sVar4;
            if (0x1f < uVar23) {
              uVar23 = 0x1f;
            }
            uVar33 = (ushort)pbVar2[2] + sVar6;
            if (0x1f < uVar33) {
              uVar33 = 0x1f;
            }
            pbVar32[5] = *(byte *)(((int)((uint)*(byte *)((uint)uVar33 + iVar11) + (uint)pbVar1[2])
                                   >> 1) + DAT_0081d358 +
                                           (((int)((uint)*(byte *)((uint)uVar14 + iVar10) +
                                                  (uint)*pbVar1) >> 1) * 0x20 +
                                           ((int)((uint)*(byte *)((uint)uVar23 + iVar12) +
                                                 (uint)pbVar1[1]) >> 1)) * 0x20);
            puVar31[5] = uVar13;
          }
          iVar30 = iVar30 + iVar21;
          iVar28 = iVar28 + iVar18;
          iVar34 = iVar34 + iVar26;
          uVar13 = (ushort)((uint)iVar28 >> 0x10);
          if (uVar13 < puVar31[6]) {
            pbVar1 = (byte *)(DAT_00825364 + (uint)pbVar32[6] * 4);
            uVar27 = (uint)*(byte *)(((iVar34 >> 0x14 & uVar8) << (bVar22 & 0x1f) |
                                     iVar30 >> 0x14 & uVar29) + iVar7);
            pbVar2 = (byte *)(DAT_00825364 + uVar27 * 4);
            uVar14 = (ushort)*pbVar2 + sVar5;
            if (0x1f < uVar14) {
              uVar14 = 0x1f;
            }
            uVar23 = (ushort)*(byte *)(DAT_00825364 + 1 + uVar27 * 4) + sVar4;
            if (0x1f < uVar23) {
              uVar23 = 0x1f;
            }
            uVar33 = (ushort)pbVar2[2] + sVar6;
            if (0x1f < uVar33) {
              uVar33 = 0x1f;
            }
            pbVar32[6] = *(byte *)(((int)((uint)*(byte *)((uint)uVar33 + iVar11) + (uint)pbVar1[2])
                                   >> 1) + DAT_0081d358 +
                                           (((int)((uint)*(byte *)((uint)uVar14 + iVar10) +
                                                  (uint)*pbVar1) >> 1) * 0x20 +
                                           ((int)((uint)*(byte *)((uint)uVar23 + iVar12) +
                                                 (uint)pbVar1[1]) >> 1)) * 0x20);
            puVar31[6] = uVar13;
          }
          iVar28 = iVar28 + iVar18;
          uVar13 = (ushort)((uint)iVar28 >> 0x10);
          if (uVar13 < puVar31[7]) {
            pbVar1 = (byte *)(DAT_00825364 + (uint)pbVar32[7] * 4);
            uVar27 = (uint)*(byte *)(((iVar34 + iVar26 >> 0x14 & uVar8) << (bVar22 & 0x1f) |
                                     iVar30 + iVar21 >> 0x14 & uVar29) + iVar7);
            pbVar2 = (byte *)(DAT_00825364 + uVar27 * 4);
            uVar14 = (ushort)*pbVar2 + sVar5;
            if (0x1f < uVar14) {
              uVar14 = 0x1f;
            }
            uVar23 = (ushort)pbVar2[1] + sVar4;
            if (0x1f < uVar23) {
              uVar23 = 0x1f;
            }
            uVar33 = (ushort)*(byte *)(DAT_00825364 + 2 + uVar27 * 4) + sVar6;
            if (0x1f < uVar33) {
              uVar33 = 0x1f;
            }
            pbVar32[7] = *(byte *)(((int)((uint)*(byte *)((uint)uVar33 + iVar11) + (uint)pbVar1[2])
                                   >> 1) + DAT_0081d358 +
                                           (((int)((uint)*(byte *)((uint)uVar14 + iVar10) +
                                                  (uint)*pbVar1) >> 1) * 0x20 +
                                           ((int)((uint)*(byte *)((uint)uVar23 + iVar12) +
                                                 (uint)pbVar1[1]) >> 1)) * 0x20);
            puVar31[7] = uVar13;
          }
          param_1 = iVar28 + iVar18;
          pbVar32 = pbVar32 + 8;
          puVar31 = puVar31 + 8;
          iVar28 = iVar19;
          iVar34 = iVar20;
        }
        uVar24 = uVar24 & 7;
        if (uVar24 != 0) {
          iVar17 = (int)(local_38 + (iVar17 >> 3) * uVar24) >> 9;
          iVar15 = (((int)((iVar15 >> 3) * uVar24 + local_2c) / iVar17) * 0x40000 - iVar28) /
                   (int)uVar24;
          iVar17 = (((int)((iVar16 >> 3) * uVar24 + local_34) / iVar17) * 0x40000 - iVar34) /
                   (int)uVar24;
          switch(uVar24) {
          case 7:
            if (uVar13 < *puVar31) {
              pbVar25 = (byte *)(DAT_00825364 + (uint)*pbVar32 * 4);
              uVar24 = (uint)*(byte *)(((iVar34 >> 0x14 & uVar8) << (bVar22 & 0x1f) |
                                       iVar28 >> 0x14 & uVar29) + iVar7);
              pbVar1 = (byte *)(DAT_00825364 + uVar24 * 4);
              uVar14 = (ushort)*pbVar1 + sVar5;
              if (0x1f < uVar14) {
                uVar14 = 0x1f;
              }
              uVar23 = (ushort)*(byte *)(DAT_00825364 + 1 + uVar24 * 4) + sVar4;
              if (0x1f < uVar23) {
                uVar23 = 0x1f;
              }
              uVar33 = (ushort)pbVar1[2] + sVar6;
              if (0x1f < uVar33) {
                uVar33 = 0x1f;
              }
              *pbVar32 = *(byte *)(((int)((uint)*(byte *)((uint)uVar33 + iVar11) + (uint)pbVar25[2])
                                   >> 1) + DAT_0081d358 +
                                           (((int)((uint)*(byte *)((uint)uVar14 + iVar10) +
                                                  (uint)*pbVar25) >> 1) * 0x20 +
                                           ((int)((uint)*(byte *)((uint)uVar23 + iVar12) +
                                                 (uint)pbVar25[1]) >> 1)) * 0x20);
              *puVar31 = uVar13;
            }
            param_1 = param_1 + iVar18;
            puVar31 = puVar31 + 1;
            pbVar32 = pbVar32 + 1;
            iVar28 = iVar15 + iVar28;
            iVar34 = iVar17 + iVar34;
          case 6:
            uVar13 = (ushort)((uint)param_1 >> 0x10);
            if (uVar13 < *puVar31) {
              pbVar25 = (byte *)(DAT_00825364 + (uint)*pbVar32 * 4);
              uVar24 = (uint)*(byte *)(((iVar34 >> 0x14 & uVar8) << (bVar22 & 0x1f) |
                                       iVar28 >> 0x14 & uVar29) + iVar7);
              pbVar1 = (byte *)(DAT_00825364 + uVar24 * 4);
              uVar14 = (ushort)*pbVar1 + sVar5;
              if (0x1f < uVar14) {
                uVar14 = 0x1f;
              }
              uVar23 = (ushort)*(byte *)(DAT_00825364 + 1 + uVar24 * 4) + sVar4;
              if (0x1f < uVar23) {
                uVar23 = 0x1f;
              }
              uVar33 = (ushort)pbVar1[2] + sVar6;
              if (0x1f < uVar33) {
                uVar33 = 0x1f;
              }
              *pbVar32 = *(byte *)(((int)((uint)*(byte *)((uint)uVar33 + iVar11) + (uint)pbVar25[2])
                                   >> 1) + DAT_0081d358 +
                                           (((int)((uint)*(byte *)((uint)uVar14 + iVar10) +
                                                  (uint)*pbVar25) >> 1) * 0x20 +
                                           ((int)((uint)*(byte *)((uint)uVar23 + iVar12) +
                                                 (uint)pbVar25[1]) >> 1)) * 0x20);
              *puVar31 = uVar13;
            }
            param_1 = param_1 + iVar18;
            iVar28 = iVar28 + iVar15;
            puVar31 = puVar31 + 1;
            iVar34 = iVar34 + iVar17;
            pbVar32 = pbVar32 + 1;
          case 5:
            uVar13 = (ushort)((uint)param_1 >> 0x10);
            if (uVar13 < *puVar31) {
              pbVar25 = (byte *)(DAT_00825364 + (uint)*pbVar32 * 4);
              uVar24 = (uint)*(byte *)(((iVar34 >> 0x14 & uVar8) << (bVar22 & 0x1f) |
                                       iVar28 >> 0x14 & uVar29) + iVar7);
              pbVar1 = (byte *)(DAT_00825364 + uVar24 * 4);
              uVar14 = (ushort)*pbVar1 + sVar5;
              if (0x1f < uVar14) {
                uVar14 = 0x1f;
              }
              uVar23 = (ushort)*(byte *)(DAT_00825364 + 1 + uVar24 * 4) + sVar4;
              if (0x1f < uVar23) {
                uVar23 = 0x1f;
              }
              uVar33 = (ushort)pbVar1[2] + sVar6;
              if (0x1f < uVar33) {
                uVar33 = 0x1f;
              }
              *pbVar32 = *(byte *)(((int)((uint)*(byte *)((uint)uVar33 + iVar11) + (uint)pbVar25[2])
                                   >> 1) + DAT_0081d358 +
                                           (((int)((uint)*(byte *)((uint)uVar14 + iVar10) +
                                                  (uint)*pbVar25) >> 1) * 0x20 +
                                           ((int)((uint)*(byte *)((uint)uVar23 + iVar12) +
                                                 (uint)pbVar25[1]) >> 1)) * 0x20);
              *puVar31 = uVar13;
            }
            param_1 = param_1 + iVar18;
            iVar28 = iVar28 + iVar15;
            puVar31 = puVar31 + 1;
            iVar34 = iVar34 + iVar17;
            pbVar32 = pbVar32 + 1;
          case 4:
            uVar13 = (ushort)((uint)param_1 >> 0x10);
            if (uVar13 < *puVar31) {
              pbVar25 = (byte *)(DAT_00825364 + (uint)*pbVar32 * 4);
              uVar24 = (uint)*(byte *)(((iVar34 >> 0x14 & uVar8) << (bVar22 & 0x1f) |
                                       iVar28 >> 0x14 & uVar29) + iVar7);
              pbVar1 = (byte *)(DAT_00825364 + uVar24 * 4);
              uVar14 = (ushort)*pbVar1 + sVar5;
              if (0x1f < uVar14) {
                uVar14 = 0x1f;
              }
              uVar23 = (ushort)*(byte *)(DAT_00825364 + 1 + uVar24 * 4) + sVar4;
              if (0x1f < uVar23) {
                uVar23 = 0x1f;
              }
              uVar33 = (ushort)pbVar1[2] + sVar6;
              if (0x1f < uVar33) {
                uVar33 = 0x1f;
              }
              *pbVar32 = *(byte *)(((int)((uint)*(byte *)((uint)uVar33 + iVar11) + (uint)pbVar25[2])
                                   >> 1) + DAT_0081d358 +
                                           (((int)((uint)*(byte *)((uint)uVar14 + iVar10) +
                                                  (uint)*pbVar25) >> 1) * 0x20 +
                                           ((int)((uint)*(byte *)((uint)uVar23 + iVar12) +
                                                 (uint)pbVar25[1]) >> 1)) * 0x20);
              *puVar31 = uVar13;
            }
            param_1 = param_1 + iVar18;
            iVar28 = iVar28 + iVar15;
            puVar31 = puVar31 + 1;
            iVar34 = iVar34 + iVar17;
            pbVar32 = pbVar32 + 1;
          case 3:
            uVar13 = (ushort)((uint)param_1 >> 0x10);
            if (uVar13 < *puVar31) {
              pbVar25 = (byte *)(DAT_00825364 + (uint)*pbVar32 * 4);
              uVar24 = (uint)*(byte *)(((iVar34 >> 0x14 & uVar8) << (bVar22 & 0x1f) |
                                       iVar28 >> 0x14 & uVar29) + iVar7);
              pbVar1 = (byte *)(DAT_00825364 + uVar24 * 4);
              uVar14 = (ushort)*pbVar1 + sVar5;
              if (0x1f < uVar14) {
                uVar14 = 0x1f;
              }
              uVar23 = (ushort)*(byte *)(DAT_00825364 + 1 + uVar24 * 4) + sVar4;
              if (0x1f < uVar23) {
                uVar23 = 0x1f;
              }
              uVar33 = (ushort)pbVar1[2] + sVar6;
              if (0x1f < uVar33) {
                uVar33 = 0x1f;
              }
              *pbVar32 = *(byte *)(((int)((uint)*(byte *)((uint)uVar33 + iVar11) + (uint)pbVar25[2])
                                   >> 1) + DAT_0081d358 +
                                           (((int)((uint)*(byte *)((uint)uVar14 + iVar10) +
                                                  (uint)*pbVar25) >> 1) * 0x20 +
                                           ((int)((uint)*(byte *)((uint)uVar23 + iVar12) +
                                                 (uint)pbVar25[1]) >> 1)) * 0x20);
              *puVar31 = uVar13;
            }
            param_1 = param_1 + iVar18;
            iVar28 = iVar28 + iVar15;
            puVar31 = puVar31 + 1;
            iVar34 = iVar34 + iVar17;
            pbVar32 = pbVar32 + 1;
          case 2:
            uVar13 = (ushort)((uint)param_1 >> 0x10);
            if (uVar13 < *puVar31) {
              pbVar25 = (byte *)(DAT_00825364 + (uint)*pbVar32 * 4);
              uVar24 = (uint)*(byte *)(((iVar34 >> 0x14 & uVar8) << (bVar22 & 0x1f) |
                                       iVar28 >> 0x14 & uVar29) + iVar7);
              pbVar1 = (byte *)(DAT_00825364 + uVar24 * 4);
              uVar14 = (ushort)*pbVar1 + sVar5;
              if (0x1f < uVar14) {
                uVar14 = 0x1f;
              }
              uVar23 = (ushort)*(byte *)(DAT_00825364 + 1 + uVar24 * 4) + sVar4;
              if (0x1f < uVar23) {
                uVar23 = 0x1f;
              }
              uVar33 = (ushort)pbVar1[2] + sVar6;
              if (0x1f < uVar33) {
                uVar33 = 0x1f;
              }
              *pbVar32 = *(byte *)(((int)((uint)*(byte *)((uint)uVar33 + iVar11) + (uint)pbVar25[2])
                                   >> 1) + DAT_0081d358 +
                                           (((int)((uint)*(byte *)((uint)uVar14 + iVar10) +
                                                  (uint)*pbVar25) >> 1) * 0x20 +
                                           ((int)((uint)*(byte *)((uint)uVar23 + iVar12) +
                                                 (uint)pbVar25[1]) >> 1)) * 0x20);
              *puVar31 = uVar13;
            }
            param_1 = param_1 + iVar18;
            puVar31 = puVar31 + 1;
            iVar28 = iVar28 + iVar15;
            iVar34 = iVar34 + iVar17;
            pbVar32 = pbVar32 + 1;
          case 1:
            uVar13 = (ushort)((uint)param_1 >> 0x10);
            if (uVar13 < *puVar31) {
              pbVar25 = (byte *)(DAT_00825364 + (uint)*pbVar32 * 4);
              uVar29 = (uint)*(byte *)(((iVar34 >> 0x14 & uVar8) << (bVar22 & 0x1f) |
                                       iVar28 >> 0x14 & uVar29) + iVar7);
              uVar14 = (ushort)*(byte *)(DAT_00825364 + uVar29 * 4) + sVar5;
              if (0x1f < uVar14) {
                uVar14 = 0x1f;
              }
              uVar23 = (ushort)*(byte *)(DAT_00825364 + 1 + uVar29 * 4) + sVar4;
              if (0x1f < uVar23) {
                uVar23 = 0x1f;
              }
              uVar33 = (ushort)*(byte *)(DAT_00825364 + 2 + uVar29 * 4) + sVar6;
              if (0x1f < uVar33) {
                uVar33 = 0x1f;
              }
              *pbVar32 = *(byte *)(((int)((uint)*(byte *)((uint)uVar33 + iVar11) + (uint)pbVar25[2])
                                   >> 1) + DAT_0081d358 +
                                           (((int)((uint)*(byte *)((uint)uVar14 + iVar10) +
                                                  (uint)*pbVar25) >> 1) * 0x20 +
                                           ((int)((uint)*(byte *)((uint)uVar23 + iVar12) +
                                                 (uint)pbVar25[1]) >> 1)) * 0x20);
              *puVar31 = uVar13;
            }
          }
        }
      }
    }
  }
  return;
}


