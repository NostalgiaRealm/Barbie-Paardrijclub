
/* ==== FUN_004e3630 @ 004e3630 ==== 
 * signature: undefined __thiscall FUN_004e3630(void * this, int param_1, int param_2)
 * body: 004e3630-004e50a6
 */

void __thiscall FUN_004e3630(void *this,int param_1,int param_2)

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
  int iVar14;
  int iVar15;
  int iVar16;
  ushort uVar17;
  ushort uVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  int iVar25;
  byte bVar26;
  ushort uVar27;
  uint uVar28;
  byte *pbVar29;
  int iVar30;
  int iVar31;
  ushort *puVar32;
  byte *pbVar33;
  ushort uVar34;
  int iVar35;
  longlong lVar36;
  int local_80;
  uint local_38;
  uint local_34;
  int local_30;
  int local_28;
  uint local_10;
  uint local_8;
  uint local_4;
  
  iVar7 = *(int *)((int)this + 0x18);
  uVar8 = *(uint *)((int)this + 0x1c);
  uVar9 = *(uint *)((int)this + 0x20);
  uVar10 = *(undefined4 *)((int)this + 0x24);
  lVar36 = __ftol();
  iVar31 = (int)lVar36;
  lVar36 = __ftol();
  uVar28 = (int)lVar36 - iVar31;
  if (uVar28 != 0) {
    iVar11 = *(int *)((int)this + 0x2c);
    iVar12 = *(int *)((int)this + 0x28);
    sVar4 = *(short *)((int)this + 0x34);
    sVar5 = *(short *)((int)this + 0x38);
    iVar13 = *(int *)((int)this + 0x30);
    iVar14 = *(int *)((int)this + 0x40);
    sVar6 = *(short *)((int)this + 0x36);
    iVar15 = *(int *)((int)this + 0x3c);
    pbVar33 = (byte *)(*(int *)this + iVar31);
    local_34 = *(int *)(param_1 + 0x1c);
    iVar16 = *(int *)((int)this + 0x44);
    local_30 = *(int *)(param_1 + 0x20);
    local_28 = *(int *)(param_1 + 0x18);
    local_80 = *(int *)(param_1 + 0x24);
    iVar19 = (*(int *)(param_2 + 0x18) - local_28) / (int)uVar28;
    iVar20 = (int)(*(int *)(param_2 + 0x1c) - local_34) / (int)uVar28;
    iVar21 = (*(int *)(param_2 + 0x20) - local_30) / (int)uVar28;
    iVar22 = (*(int *)(param_2 + 0x24) - local_80) / (int)uVar28;
    puVar32 = (ushort *)(*(int *)((int)this + 0x10) + iVar31 * 2);
    puVar3 = puVar32 + uVar28;
    if (puVar32 != puVar3) {
      do {
        if ((ushort)((uint)local_80 >> 0x10) < *puVar32) break;
        local_80 = local_80 + iVar22;
        puVar32 = puVar32 + 1;
        local_28 = local_28 + iVar19;
        local_34 = local_34 + iVar20;
        local_30 = local_30 + iVar21;
        uVar28 = uVar28 - 1;
        pbVar33 = pbVar33 + 1;
      } while (puVar32 != puVar3);
      if (puVar32 != puVar3) {
        iVar20 = iVar20 * 8;
        iVar19 = iVar19 * 8;
        pbVar29 = pbVar33 + (uVar28 & 0xfffffff8);
        iVar21 = iVar21 * 8;
        bVar26 = (byte)uVar10;
        iVar31 = local_28 / (local_30 >> 9) << 0x12;
        iVar35 = (int)local_34 / (local_30 >> 9) << 0x12;
        while( true ) {
          uVar17 = (ushort)((uint)local_80 >> 0x10);
          if (pbVar33 == pbVar29) break;
          local_28 = local_28 + iVar19;
          local_34 = local_34 + iVar20;
          local_30 = local_30 + iVar21;
          iVar23 = (local_28 / (local_30 >> 9)) * 0x40000;
          iVar24 = ((int)local_34 / (local_30 >> 9)) * 0x40000;
          iVar25 = iVar23 - iVar31 >> 3;
          iVar30 = iVar24 - iVar35 >> 3;
          if (uVar17 < *puVar32) {
            pbVar1 = (byte *)(DAT_00825364 + (uint)*pbVar33 * 4);
            pbVar2 = (byte *)(DAT_00825364 +
                             (uint)*(byte *)(((iVar35 >> 0x14 & uVar9) << (bVar26 & 0x1f) |
                                             iVar31 >> 0x14 & uVar8) + iVar7) * 4);
            uVar18 = (ushort)*(byte *)((uint)*pbVar2 + iVar12) + sVar4;
            if (0x1f < uVar18) {
              uVar18 = 0x1f;
            }
            uVar34 = (ushort)*(byte *)((uint)pbVar2[1] + iVar11) + sVar6;
            if (0x1f < uVar34) {
              uVar34 = 0x1f;
            }
            uVar27 = (ushort)*(byte *)((uint)pbVar2[2] + iVar13) + sVar5;
            if (0x1f < uVar27) {
              uVar27 = 0x1f;
            }
            local_10 = (uint)*(byte *)((uint)uVar34 + iVar14);
            local_38 = (uint)*(byte *)((uint)uVar27 + iVar16);
            *pbVar33 = *(byte *)(((int)(pbVar1[2] + local_38) >> 1) +
                                DAT_0081d358 +
                                (((int)((uint)*(byte *)((uint)uVar18 + iVar15) + (uint)*pbVar1) >> 1
                                 ) * 0x20 + ((int)(pbVar1[1] + local_10) >> 1)) * 0x20);
            *puVar32 = uVar17;
          }
          uVar17 = (ushort)((uint)(local_80 + iVar22) >> 0x10);
          if (uVar17 < puVar32[1]) {
            pbVar1 = (byte *)(DAT_00825364 + (uint)pbVar33[1] * 4);
            pbVar2 = (byte *)(DAT_00825364 +
                             (uint)*(byte *)(((iVar35 + iVar30 >> 0x14 & uVar9) << (bVar26 & 0x1f) |
                                             iVar31 + iVar25 >> 0x14 & uVar8) + iVar7) * 4);
            uVar18 = (ushort)*(byte *)((uint)*pbVar2 + iVar12) + sVar4;
            if (0x1f < uVar18) {
              uVar18 = 0x1f;
            }
            uVar34 = (ushort)*(byte *)((uint)pbVar2[1] + iVar11) + sVar6;
            if (0x1f < uVar34) {
              uVar34 = 0x1f;
            }
            uVar27 = (ushort)*(byte *)((uint)pbVar2[2] + iVar13) + sVar5;
            if (0x1f < uVar27) {
              uVar27 = 0x1f;
            }
            local_10 = (uint)*(byte *)((uint)uVar34 + iVar14);
            local_38 = (uint)*(byte *)((uint)uVar27 + iVar16);
            pbVar33[1] = *(byte *)(((int)(pbVar1[2] + local_38) >> 1) +
                                  DAT_0081d358 +
                                  (((int)((uint)*(byte *)((uint)uVar18 + iVar15) + (uint)*pbVar1) >>
                                   1) * 0x20 + ((int)(pbVar1[1] + local_10) >> 1)) * 0x20);
            puVar32[1] = uVar17;
          }
          iVar31 = iVar31 + iVar25 + iVar25;
          local_80 = local_80 + iVar22 + iVar22;
          iVar35 = iVar35 + iVar30 + iVar30;
          uVar17 = (ushort)((uint)local_80 >> 0x10);
          if (uVar17 < puVar32[2]) {
            pbVar1 = (byte *)(DAT_00825364 + (uint)pbVar33[2] * 4);
            pbVar2 = (byte *)(DAT_00825364 +
                             (uint)*(byte *)(((iVar35 >> 0x14 & uVar9) << (bVar26 & 0x1f) |
                                             iVar31 >> 0x14 & uVar8) + iVar7) * 4);
            uVar18 = (ushort)*(byte *)((uint)*pbVar2 + iVar12) + sVar4;
            if (0x1f < uVar18) {
              uVar18 = 0x1f;
            }
            uVar34 = (ushort)*(byte *)((uint)pbVar2[1] + iVar11) + sVar6;
            if (0x1f < uVar34) {
              uVar34 = 0x1f;
            }
            uVar27 = (ushort)*(byte *)((uint)pbVar2[2] + iVar13) + sVar5;
            if (0x1f < uVar27) {
              uVar27 = 0x1f;
            }
            local_10 = (uint)*(byte *)((uint)uVar34 + iVar14);
            local_38 = (uint)*(byte *)((uint)uVar27 + iVar16);
            pbVar33[2] = *(byte *)(((int)(pbVar1[2] + local_38) >> 1) +
                                  DAT_0081d358 +
                                  (((int)((uint)*(byte *)((uint)uVar18 + iVar15) + (uint)*pbVar1) >>
                                   1) * 0x20 + ((int)(pbVar1[1] + local_10) >> 1)) * 0x20);
            puVar32[2] = uVar17;
          }
          iVar31 = iVar31 + iVar25;
          local_80 = local_80 + iVar22;
          iVar35 = iVar35 + iVar30;
          uVar17 = (ushort)((uint)local_80 >> 0x10);
          if (uVar17 < puVar32[3]) {
            pbVar1 = (byte *)(DAT_00825364 + (uint)pbVar33[3] * 4);
            pbVar2 = (byte *)(DAT_00825364 +
                             (uint)*(byte *)(((iVar35 >> 0x14 & uVar9) << (bVar26 & 0x1f) |
                                             iVar31 >> 0x14 & uVar8) + iVar7) * 4);
            uVar18 = (ushort)*(byte *)((uint)*pbVar2 + iVar12) + sVar4;
            if (0x1f < uVar18) {
              uVar18 = 0x1f;
            }
            uVar34 = (ushort)*(byte *)((uint)pbVar2[1] + iVar11) + sVar6;
            if (0x1f < uVar34) {
              uVar34 = 0x1f;
            }
            uVar27 = (ushort)*(byte *)((uint)pbVar2[2] + iVar13) + sVar5;
            if (0x1f < uVar27) {
              uVar27 = 0x1f;
            }
            local_10 = (uint)*(byte *)((uint)uVar34 + iVar14);
            local_38 = (uint)*(byte *)((uint)uVar27 + iVar16);
            pbVar33[3] = *(byte *)(((int)(pbVar1[2] + local_38) >> 1) +
                                  DAT_0081d358 +
                                  (((int)((uint)*(byte *)((uint)uVar18 + iVar15) + (uint)*pbVar1) >>
                                   1) * 0x20 + ((int)(pbVar1[1] + local_10) >> 1)) * 0x20);
            puVar32[3] = uVar17;
          }
          iVar31 = iVar31 + iVar25;
          local_80 = local_80 + iVar22;
          iVar35 = iVar35 + iVar30;
          uVar17 = (ushort)((uint)local_80 >> 0x10);
          if (uVar17 < puVar32[4]) {
            pbVar1 = (byte *)(DAT_00825364 + (uint)pbVar33[4] * 4);
            pbVar2 = (byte *)(DAT_00825364 +
                             (uint)*(byte *)(((iVar35 >> 0x14 & uVar9) << (bVar26 & 0x1f) |
                                             iVar31 >> 0x14 & uVar8) + iVar7) * 4);
            uVar18 = (ushort)*(byte *)((uint)*pbVar2 + iVar12) + sVar4;
            if (0x1f < uVar18) {
              uVar18 = 0x1f;
            }
            uVar34 = (ushort)*(byte *)((uint)pbVar2[1] + iVar11) + sVar6;
            if (0x1f < uVar34) {
              uVar34 = 0x1f;
            }
            uVar27 = (ushort)*(byte *)((uint)pbVar2[2] + iVar13) + sVar5;
            if (0x1f < uVar27) {
              uVar27 = 0x1f;
            }
            local_10 = (uint)*(byte *)((uint)uVar34 + iVar14);
            local_38 = (uint)*(byte *)((uint)uVar27 + iVar16);
            pbVar33[4] = *(byte *)(((int)(pbVar1[2] + local_38) >> 1) +
                                  DAT_0081d358 +
                                  (((int)((uint)*(byte *)((uint)uVar18 + iVar15) + (uint)*pbVar1) >>
                                   1) * 0x20 + ((int)(pbVar1[1] + local_10) >> 1)) * 0x20);
            puVar32[4] = uVar17;
          }
          iVar31 = iVar31 + iVar25;
          local_80 = local_80 + iVar22;
          iVar35 = iVar35 + iVar30;
          uVar17 = (ushort)((uint)local_80 >> 0x10);
          if (uVar17 < puVar32[5]) {
            pbVar1 = (byte *)(DAT_00825364 + (uint)pbVar33[5] * 4);
            pbVar2 = (byte *)(DAT_00825364 +
                             (uint)*(byte *)(((iVar35 >> 0x14 & uVar9) << (bVar26 & 0x1f) |
                                             iVar31 >> 0x14 & uVar8) + iVar7) * 4);
            uVar18 = (ushort)*(byte *)((uint)*pbVar2 + iVar12) + sVar4;
            if (0x1f < uVar18) {
              uVar18 = 0x1f;
            }
            uVar34 = (ushort)*(byte *)((uint)pbVar2[1] + iVar11) + sVar6;
            if (0x1f < uVar34) {
              uVar34 = 0x1f;
            }
            uVar27 = (ushort)*(byte *)((uint)pbVar2[2] + iVar13) + sVar5;
            if (0x1f < uVar27) {
              uVar27 = 0x1f;
            }
            local_10 = (uint)*(byte *)((uint)uVar34 + iVar14);
            local_38 = (uint)*(byte *)((uint)uVar27 + iVar16);
            pbVar33[5] = *(byte *)(((int)(pbVar1[2] + local_38) >> 1) +
                                  DAT_0081d358 +
                                  (((int)((uint)*(byte *)((uint)uVar18 + iVar15) + (uint)*pbVar1) >>
                                   1) * 0x20 + ((int)(pbVar1[1] + local_10) >> 1)) * 0x20);
            puVar32[5] = uVar17;
          }
          iVar31 = iVar31 + iVar25;
          local_80 = local_80 + iVar22;
          iVar35 = iVar35 + iVar30;
          uVar17 = (ushort)((uint)local_80 >> 0x10);
          if (uVar17 < puVar32[6]) {
            pbVar1 = (byte *)(DAT_00825364 + (uint)pbVar33[6] * 4);
            pbVar2 = (byte *)(DAT_00825364 +
                             (uint)*(byte *)(((iVar35 >> 0x14 & uVar9) << (bVar26 & 0x1f) |
                                             iVar31 >> 0x14 & uVar8) + iVar7) * 4);
            uVar18 = (ushort)*(byte *)((uint)*pbVar2 + iVar12) + sVar4;
            if (0x1f < uVar18) {
              uVar18 = 0x1f;
            }
            uVar34 = (ushort)*(byte *)((uint)pbVar2[1] + iVar11) + sVar6;
            if (0x1f < uVar34) {
              uVar34 = 0x1f;
            }
            uVar27 = (ushort)*(byte *)((uint)pbVar2[2] + iVar13) + sVar5;
            if (0x1f < uVar27) {
              uVar27 = 0x1f;
            }
            local_10 = (uint)*(byte *)((uint)uVar18 + iVar15);
            local_38 = (uint)*(byte *)((uint)uVar34 + iVar14);
            local_8 = (uint)*(byte *)((uint)uVar27 + iVar16);
            pbVar33[6] = *(byte *)(((int)(pbVar1[2] + local_8) >> 1) +
                                  DAT_0081d358 +
                                  (((int)(*pbVar1 + local_10) >> 1) * 0x20 +
                                  ((int)(pbVar1[1] + local_38) >> 1)) * 0x20);
            puVar32[6] = uVar17;
          }
          local_80 = local_80 + iVar22;
          uVar17 = (ushort)((uint)local_80 >> 0x10);
          if (uVar17 < puVar32[7]) {
            pbVar1 = (byte *)(DAT_00825364 + (uint)pbVar33[7] * 4);
            pbVar2 = (byte *)(DAT_00825364 +
                             (uint)*(byte *)(((iVar35 + iVar30 >> 0x14 & uVar9) << (bVar26 & 0x1f) |
                                             iVar31 + iVar25 >> 0x14 & uVar8) + iVar7) * 4);
            uVar18 = (ushort)*(byte *)((uint)*pbVar2 + iVar12) + sVar4;
            if (0x1f < uVar18) {
              uVar18 = 0x1f;
            }
            uVar34 = (ushort)*(byte *)((uint)pbVar2[1] + iVar11) + sVar6;
            if (0x1f < uVar34) {
              uVar34 = 0x1f;
            }
            uVar27 = (ushort)*(byte *)((uint)pbVar2[2] + iVar13) + sVar5;
            if (0x1f < uVar27) {
              uVar27 = 0x1f;
            }
            pbVar33[7] = *(byte *)(((int)((uint)pbVar1[2] + (uint)*(byte *)((uint)uVar27 + iVar16))
                                   >> 1) + DAT_0081d358 +
                                           (((int)((uint)*pbVar1 +
                                                  (uint)*(byte *)((uint)uVar18 + iVar15)) >> 1) *
                                            0x20 + ((int)((uint)pbVar1[1] +
                                                         (uint)*(byte *)((uint)uVar34 + iVar14)) >>
                                                   1)) * 0x20);
            puVar32[7] = uVar17;
          }
          local_80 = local_80 + iVar22;
          pbVar33 = pbVar33 + 8;
          puVar32 = puVar32 + 8;
          iVar31 = iVar23;
          iVar35 = iVar24;
        }
        uVar28 = uVar28 & 7;
        if (uVar28 != 0) {
          iVar21 = (int)(local_30 + (iVar21 >> 3) * uVar28) >> 9;
          iVar19 = (((int)((iVar19 >> 3) * uVar28 + local_28) / iVar21) * 0x40000 - iVar31) /
                   (int)uVar28;
          iVar21 = (((int)((iVar20 >> 3) * uVar28 + local_34) / iVar21) * 0x40000 - iVar35) /
                   (int)uVar28;
          switch(uVar28) {
          case 7:
            if (uVar17 < *puVar32) {
              pbVar29 = (byte *)(DAT_00825364 + (uint)*pbVar33 * 4);
              uVar28 = (uint)*(byte *)(((iVar35 >> 0x14 & uVar9) << (bVar26 & 0x1f) |
                                       iVar31 >> 0x14 & uVar8) + iVar7);
              pbVar1 = (byte *)(DAT_00825364 + uVar28 * 4);
              uVar18 = (ushort)*(byte *)((uint)*pbVar1 + iVar12) + sVar4;
              if (0x1f < uVar18) {
                uVar18 = 0x1f;
              }
              uVar34 = (ushort)*(byte *)((uint)*(byte *)(DAT_00825364 + 1 + uVar28 * 4) + iVar11) +
                       sVar6;
              if (0x1f < uVar34) {
                uVar34 = 0x1f;
              }
              uVar27 = (ushort)*(byte *)((uint)pbVar1[2] + iVar13) + sVar5;
              if (0x1f < uVar27) {
                uVar27 = 0x1f;
              }
              *pbVar33 = *(byte *)(((int)((uint)pbVar29[2] + (uint)*(byte *)((uint)uVar27 + iVar16))
                                   >> 1) + DAT_0081d358 +
                                           (((int)((uint)*pbVar29 +
                                                  (uint)*(byte *)((uint)uVar18 + iVar15)) >> 1) *
                                            0x20 + ((int)((uint)pbVar29[1] +
                                                         (uint)*(byte *)((uint)uVar34 + iVar14)) >>
                                                   1)) * 0x20);
              *puVar32 = uVar17;
            }
            local_80 = local_80 + iVar22;
            puVar32 = puVar32 + 1;
            pbVar33 = pbVar33 + 1;
            iVar31 = iVar19 + iVar31;
            iVar35 = iVar21 + iVar35;
          case 6:
            uVar17 = (ushort)((uint)local_80 >> 0x10);
            if (uVar17 < *puVar32) {
              pbVar29 = (byte *)(DAT_00825364 + (uint)*pbVar33 * 4);
              uVar28 = (uint)*(byte *)(((iVar35 >> 0x14 & uVar9) << (bVar26 & 0x1f) |
                                       iVar31 >> 0x14 & uVar8) + iVar7);
              pbVar1 = (byte *)(DAT_00825364 + uVar28 * 4);
              uVar18 = (ushort)*(byte *)((uint)*pbVar1 + iVar12) + sVar4;
              if (0x1f < uVar18) {
                uVar18 = 0x1f;
              }
              uVar34 = (ushort)*(byte *)((uint)*(byte *)(DAT_00825364 + 1 + uVar28 * 4) + iVar11) +
                       sVar6;
              if (0x1f < uVar34) {
                uVar34 = 0x1f;
              }
              uVar27 = (ushort)*(byte *)((uint)pbVar1[2] + iVar13) + sVar5;
              if (0x1f < uVar27) {
                uVar27 = 0x1f;
              }
              local_4 = (uint)*(byte *)((uint)uVar18 + iVar15);
              local_34 = (uint)*(byte *)((uint)uVar34 + iVar14);
              local_8 = (uint)*(byte *)((uint)uVar27 + iVar16);
              *pbVar33 = *(byte *)(((int)(pbVar29[2] + local_8) >> 1) +
                                  DAT_0081d358 +
                                  (((int)(*pbVar29 + local_4) >> 1) * 0x20 +
                                  ((int)(pbVar29[1] + local_34) >> 1)) * 0x20);
              *puVar32 = uVar17;
            }
            local_80 = local_80 + iVar22;
            puVar32 = puVar32 + 1;
            iVar31 = iVar31 + iVar19;
            iVar35 = iVar35 + iVar21;
            pbVar33 = pbVar33 + 1;
          case 5:
            uVar17 = (ushort)((uint)local_80 >> 0x10);
            if (uVar17 < *puVar32) {
              pbVar29 = (byte *)(DAT_00825364 + (uint)*pbVar33 * 4);
              pbVar1 = (byte *)(DAT_00825364 +
                               (uint)*(byte *)(((iVar35 >> 0x14 & uVar9) << (bVar26 & 0x1f) |
                                               iVar31 >> 0x14 & uVar8) + iVar7) * 4);
              uVar18 = (ushort)*(byte *)((uint)*pbVar1 + iVar12) + sVar4;
              if (0x1f < uVar18) {
                uVar18 = 0x1f;
              }
              uVar34 = (ushort)*(byte *)((uint)pbVar1[1] + iVar11) + sVar6;
              if (0x1f < uVar34) {
                uVar34 = 0x1f;
              }
              uVar27 = (ushort)*(byte *)((uint)pbVar1[2] + iVar13) + sVar5;
              if (0x1f < uVar27) {
                uVar27 = 0x1f;
              }
              local_4 = (uint)*(byte *)((uint)uVar18 + iVar15);
              local_34 = (uint)*(byte *)((uint)uVar34 + iVar14);
              local_8 = (uint)*(byte *)((uint)uVar27 + iVar16);
              *pbVar33 = *(byte *)(((int)(pbVar29[2] + local_8) >> 1) +
                                  DAT_0081d358 +
                                  (((int)(*pbVar29 + local_4) >> 1) * 0x20 +
                                  ((int)(pbVar29[1] + local_34) >> 1)) * 0x20);
              *puVar32 = uVar17;
            }
            local_80 = local_80 + iVar22;
            puVar32 = puVar32 + 1;
            iVar31 = iVar31 + iVar19;
            iVar35 = iVar35 + iVar21;
            pbVar33 = pbVar33 + 1;
          case 4:
            uVar17 = (ushort)((uint)local_80 >> 0x10);
            if (uVar17 < *puVar32) {
              pbVar29 = (byte *)(DAT_00825364 + (uint)*pbVar33 * 4);
              pbVar1 = (byte *)(DAT_00825364 +
                               (uint)*(byte *)(((iVar35 >> 0x14 & uVar9) << (bVar26 & 0x1f) |
                                               iVar31 >> 0x14 & uVar8) + iVar7) * 4);
              uVar18 = (ushort)*(byte *)((uint)*pbVar1 + iVar12) + sVar4;
              if (0x1f < uVar18) {
                uVar18 = 0x1f;
              }
              uVar34 = (ushort)*(byte *)((uint)pbVar1[1] + iVar11) + sVar6;
              if (0x1f < uVar34) {
                uVar34 = 0x1f;
              }
              uVar27 = (ushort)*(byte *)((uint)pbVar1[2] + iVar13) + sVar5;
              if (0x1f < uVar27) {
                uVar27 = 0x1f;
              }
              local_4 = (uint)*(byte *)((uint)uVar18 + iVar15);
              local_34 = (uint)*(byte *)((uint)uVar34 + iVar14);
              local_8 = (uint)*(byte *)((uint)uVar27 + iVar16);
              *pbVar33 = *(byte *)(((int)(pbVar29[2] + local_8) >> 1) +
                                  DAT_0081d358 +
                                  (((int)(*pbVar29 + local_4) >> 1) * 0x20 +
                                  ((int)(pbVar29[1] + local_34) >> 1)) * 0x20);
              *puVar32 = uVar17;
            }
            local_80 = local_80 + iVar22;
            puVar32 = puVar32 + 1;
            iVar31 = iVar31 + iVar19;
            iVar35 = iVar35 + iVar21;
            pbVar33 = pbVar33 + 1;
          case 3:
            uVar17 = (ushort)((uint)local_80 >> 0x10);
            if (uVar17 < *puVar32) {
              pbVar29 = (byte *)(DAT_00825364 + (uint)*pbVar33 * 4);
              pbVar1 = (byte *)(DAT_00825364 +
                               (uint)*(byte *)(((iVar35 >> 0x14 & uVar9) << (bVar26 & 0x1f) |
                                               iVar31 >> 0x14 & uVar8) + iVar7) * 4);
              uVar18 = (ushort)*(byte *)((uint)*pbVar1 + iVar12) + sVar4;
              if (0x1f < uVar18) {
                uVar18 = 0x1f;
              }
              uVar34 = (ushort)*(byte *)((uint)pbVar1[1] + iVar11) + sVar6;
              if (0x1f < uVar34) {
                uVar34 = 0x1f;
              }
              uVar27 = (ushort)*(byte *)((uint)pbVar1[2] + iVar13) + sVar5;
              if (0x1f < uVar27) {
                uVar27 = 0x1f;
              }
              local_4 = (uint)*(byte *)((uint)uVar18 + iVar15);
              local_34 = (uint)*(byte *)((uint)uVar34 + iVar14);
              local_8 = (uint)*(byte *)((uint)uVar27 + iVar16);
              *pbVar33 = *(byte *)(((int)(pbVar29[2] + local_8) >> 1) +
                                  DAT_0081d358 +
                                  (((int)(*pbVar29 + local_4) >> 1) * 0x20 +
                                  ((int)(pbVar29[1] + local_34) >> 1)) * 0x20);
              *puVar32 = uVar17;
            }
            local_80 = local_80 + iVar22;
            puVar32 = puVar32 + 1;
            iVar31 = iVar31 + iVar19;
            iVar35 = iVar35 + iVar21;
            pbVar33 = pbVar33 + 1;
          case 2:
            uVar17 = (ushort)((uint)local_80 >> 0x10);
            if (uVar17 < *puVar32) {
              pbVar29 = (byte *)(DAT_00825364 + (uint)*pbVar33 * 4);
              pbVar1 = (byte *)(DAT_00825364 +
                               (uint)*(byte *)(((iVar35 >> 0x14 & uVar9) << (bVar26 & 0x1f) |
                                               iVar31 >> 0x14 & uVar8) + iVar7) * 4);
              uVar18 = (ushort)*(byte *)((uint)*pbVar1 + iVar12) + sVar4;
              if (0x1f < uVar18) {
                uVar18 = 0x1f;
              }
              uVar34 = (ushort)*(byte *)((uint)pbVar1[1] + iVar11) + sVar6;
              if (0x1f < uVar34) {
                uVar34 = 0x1f;
              }
              uVar27 = (ushort)*(byte *)((uint)pbVar1[2] + iVar13) + sVar5;
              if (0x1f < uVar27) {
                uVar27 = 0x1f;
              }
              local_4 = (uint)*(byte *)((uint)uVar18 + iVar15);
              local_34 = (uint)*(byte *)((uint)uVar34 + iVar14);
              local_8 = (uint)*(byte *)((uint)uVar27 + iVar16);
              *pbVar33 = *(byte *)(((int)(pbVar29[2] + local_8) >> 1) +
                                  DAT_0081d358 +
                                  (((int)(*pbVar29 + local_4) >> 1) * 0x20 +
                                  ((int)(pbVar29[1] + local_34) >> 1)) * 0x20);
              *puVar32 = uVar17;
            }
            local_80 = local_80 + iVar22;
            puVar32 = puVar32 + 1;
            iVar31 = iVar31 + iVar19;
            iVar35 = iVar35 + iVar21;
            pbVar33 = pbVar33 + 1;
          case 1:
            uVar17 = (ushort)((uint)local_80 >> 0x10);
            if (uVar17 < *puVar32) {
              pbVar29 = (byte *)(DAT_00825364 + (uint)*pbVar33 * 4);
              pbVar1 = (byte *)(DAT_00825364 +
                               (uint)*(byte *)(((iVar35 >> 0x14 & uVar9) << (bVar26 & 0x1f) |
                                               iVar31 >> 0x14 & uVar8) + iVar7) * 4);
              uVar18 = (ushort)*(byte *)((uint)*pbVar1 + iVar12) + sVar4;
              if (0x1f < uVar18) {
                uVar18 = 0x1f;
              }
              uVar34 = (ushort)*(byte *)((uint)pbVar1[1] + iVar11) + sVar6;
              if (0x1f < uVar34) {
                uVar34 = 0x1f;
              }
              uVar27 = (ushort)*(byte *)((uint)pbVar1[2] + iVar13) + sVar5;
              if (0x1f < uVar27) {
                uVar27 = 0x1f;
              }
              *pbVar33 = *(byte *)(((int)((uint)pbVar29[2] + (uint)*(byte *)((uint)uVar27 + iVar16))
                                   >> 1) + DAT_0081d358 +
                                           (((int)((uint)*pbVar29 +
                                                  (uint)*(byte *)((uint)uVar18 + iVar15)) >> 1) *
                                            0x20 + ((int)((uint)pbVar29[1] +
                                                         (uint)*(byte *)((uint)uVar34 + iVar14)) >>
                                                   1)) * 0x20);
              *puVar32 = uVar17;
            }
          }
        }
      }
    }
  }
  return;
}


