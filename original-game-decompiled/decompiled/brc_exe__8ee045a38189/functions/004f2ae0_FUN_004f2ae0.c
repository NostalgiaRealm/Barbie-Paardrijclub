
/* ==== FUN_004f2ae0 @ 004f2ae0 ==== 
 * signature: undefined __thiscall FUN_004f2ae0(void * this, int param_1, int param_2)
 * body: 004f2ae0-004f4375
 */

void __thiscall FUN_004f2ae0(void *this,int param_1,int param_2)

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
  int iVar13;
  ushort uVar14;
  ushort uVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  uint uVar23;
  uint uVar24;
  byte bVar25;
  ushort uVar26;
  uint uVar27;
  byte *pbVar28;
  int iVar29;
  ushort uVar30;
  int iVar31;
  int iVar32;
  ushort *puVar33;
  byte *pbVar34;
  longlong lVar35;
  int local_78;
  int local_74;
  int local_38;
  int local_34;
  int local_2c;
  uint local_14;
  uint local_8;
  uint local_4;
  
  iVar7 = *(int *)((int)this + 0x18);
  uVar24 = *(uint *)((int)this + 0x1c);
  uVar8 = *(uint *)((int)this + 0x20);
  uVar9 = *(undefined4 *)((int)this + 0x24);
  lVar35 = __ftol();
  iVar31 = (int)lVar35;
  lVar35 = __ftol();
  uVar27 = (int)lVar35 - iVar31;
  if (uVar27 != 0) {
    sVar4 = *(short *)((int)this + 0x2a);
    iVar10 = *(int *)((int)this + 0x34);
    sVar5 = *(short *)((int)this + 0x28);
    iVar11 = *(int *)((int)this + 0x3c);
    sVar6 = *(short *)((int)this + 0x2c);
    iVar12 = *(int *)((int)this + 0x38);
    pbVar34 = (byte *)(iVar31 + *(int *)this);
    local_38 = *(int *)(param_1 + 0x1c);
    local_2c = *(int *)(param_1 + 0x18);
    local_34 = *(int *)(param_1 + 0x20);
    local_78 = *(int *)(param_1 + 0x24);
    iVar13 = *(int *)((int)this + 0x30);
    iVar16 = (*(int *)(param_2 + 0x18) - local_2c) / (int)uVar27;
    iVar17 = (*(int *)(param_2 + 0x1c) - local_38) / (int)uVar27;
    iVar18 = (*(int *)(param_2 + 0x20) - local_34) / (int)uVar27;
    iVar19 = (*(int *)(param_2 + 0x24) - local_78) / (int)uVar27;
    puVar33 = (ushort *)(*(int *)((int)this + 0x10) + iVar31 * 2);
    puVar3 = puVar33 + uVar27;
    if (puVar33 != puVar3) {
      do {
        if ((ushort)((uint)local_78 >> 0x10) < *puVar33) break;
        puVar33 = puVar33 + 1;
        local_78 = local_78 + iVar19;
        local_2c = local_2c + iVar16;
        local_38 = local_38 + iVar17;
        local_34 = local_34 + iVar18;
        uVar27 = uVar27 - 1;
        pbVar34 = pbVar34 + 1;
      } while (puVar33 != puVar3);
      if (puVar33 != puVar3) {
        iVar18 = iVar18 * 8;
        iVar16 = iVar16 * 8;
        iVar17 = iVar17 * 8;
        pbVar28 = pbVar34 + (uVar27 & 0xfffffff8);
        bVar25 = (byte)uVar9;
        local_74 = local_2c / (local_34 >> 9) << 0x12;
        iVar31 = local_38 / (local_34 >> 9) << 0x12;
        while( true ) {
          uVar14 = (ushort)((uint)local_78 >> 0x10);
          if (pbVar34 == pbVar28) break;
          local_38 = local_38 + iVar17;
          local_2c = local_2c + iVar16;
          local_34 = local_34 + iVar18;
          iVar20 = (local_2c / (local_34 >> 9)) * 0x40000;
          iVar21 = (local_38 / (local_34 >> 9)) * 0x40000;
          iVar22 = iVar20 - local_74 >> 3;
          iVar29 = iVar21 - iVar31 >> 3;
          if (uVar14 < *puVar33) {
            pbVar1 = (byte *)(DAT_00825364 + (uint)*pbVar34 * 4);
            uVar23 = (uint)*(byte *)(((iVar31 >> 0x14 & uVar8) << (bVar25 & 0x1f) |
                                     local_74 >> 0x14 & uVar24) + iVar7);
            pbVar2 = (byte *)(DAT_00825364 + uVar23 * 4);
            uVar15 = (ushort)*pbVar2 + sVar5;
            if (0x1f < uVar15) {
              uVar15 = 0x1f;
            }
            uVar26 = (ushort)*(byte *)(DAT_00825364 + 1 + uVar23 * 4) + sVar4;
            if (0x1f < uVar26) {
              uVar26 = 0x1f;
            }
            uVar30 = (ushort)pbVar2[2] + sVar6;
            if (0x1f < uVar30) {
              uVar30 = 0x1f;
            }
            local_8 = (uint)*(byte *)((uint)*(byte *)((uint)*pbVar1 + iVar13 + (uint)uVar15 * 0x20)
                                     + iVar10);
            local_14 = (uint)*(byte *)((uint)*(byte *)((uint)uVar26 * 0x20 +
                                                      iVar13 + (uint)pbVar1[1]) + iVar12);
            *pbVar34 = *(byte *)((uint)*(byte *)((uint)*(byte *)((uint)uVar30 * 0x20 +
                                                                iVar13 + (uint)pbVar1[2]) + iVar11)
                                + DAT_0081d358 + (local_8 * 0x20 + local_14) * 0x20);
            *puVar33 = uVar14;
          }
          uVar14 = (ushort)((uint)(local_78 + iVar19) >> 0x10);
          if (uVar14 < puVar33[1]) {
            pbVar1 = (byte *)(DAT_00825364 + (uint)pbVar34[1] * 4);
            uVar23 = (uint)*(byte *)(((iVar31 + iVar29 >> 0x14 & uVar8) << (bVar25 & 0x1f) |
                                     local_74 + iVar22 >> 0x14 & uVar24) + iVar7);
            pbVar2 = (byte *)(DAT_00825364 + uVar23 * 4);
            uVar15 = (ushort)*pbVar2 + sVar5;
            if (0x1f < uVar15) {
              uVar15 = 0x1f;
            }
            uVar26 = (ushort)*(byte *)(DAT_00825364 + 1 + uVar23 * 4) + sVar4;
            if (0x1f < uVar26) {
              uVar26 = 0x1f;
            }
            uVar30 = (ushort)pbVar2[2] + sVar6;
            if (0x1f < uVar30) {
              uVar30 = 0x1f;
            }
            local_8 = (uint)*(byte *)((uint)*(byte *)((uint)*pbVar1 + iVar13 + (uint)uVar15 * 0x20)
                                     + iVar10);
            local_14 = (uint)*(byte *)((uint)*(byte *)((uint)uVar26 * 0x20 +
                                                      iVar13 + (uint)pbVar1[1]) + iVar12);
            pbVar34[1] = *(byte *)((uint)*(byte *)((uint)*(byte *)((uint)uVar30 * 0x20 +
                                                                  iVar13 + (uint)pbVar1[2]) + iVar11
                                                  ) +
                                  DAT_0081d358 + (local_8 * 0x20 + local_14) * 0x20);
            puVar33[1] = uVar14;
          }
          iVar32 = iVar31 + iVar29 + iVar29;
          local_78 = local_78 + iVar19 + iVar19;
          iVar31 = local_74 + iVar22 + iVar22;
          uVar14 = (ushort)((uint)local_78 >> 0x10);
          if (uVar14 < puVar33[2]) {
            pbVar1 = (byte *)(DAT_00825364 + (uint)pbVar34[2] * 4);
            uVar23 = (uint)*(byte *)(((iVar32 >> 0x14 & uVar8) << (bVar25 & 0x1f) |
                                     iVar31 >> 0x14 & uVar24) + iVar7);
            pbVar2 = (byte *)(DAT_00825364 + uVar23 * 4);
            uVar15 = (ushort)*pbVar2 + sVar5;
            if (0x1f < uVar15) {
              uVar15 = 0x1f;
            }
            uVar26 = (ushort)*(byte *)(DAT_00825364 + 1 + uVar23 * 4) + sVar4;
            if (0x1f < uVar26) {
              uVar26 = 0x1f;
            }
            uVar30 = (ushort)pbVar2[2] + sVar6;
            if (0x1f < uVar30) {
              uVar30 = 0x1f;
            }
            local_8 = (uint)*(byte *)((uint)*(byte *)((uint)*pbVar1 + iVar13 + (uint)uVar15 * 0x20)
                                     + iVar10);
            local_14 = (uint)*(byte *)((uint)*(byte *)((uint)uVar26 * 0x20 +
                                                      iVar13 + (uint)pbVar1[1]) + iVar12);
            pbVar34[2] = *(byte *)((uint)*(byte *)((uint)*(byte *)((uint)uVar30 * 0x20 +
                                                                  iVar13 + (uint)pbVar1[2]) + iVar11
                                                  ) +
                                  DAT_0081d358 + (local_8 * 0x20 + local_14) * 0x20);
            puVar33[2] = uVar14;
          }
          iVar32 = iVar32 + iVar29;
          local_78 = local_78 + iVar19;
          iVar31 = iVar31 + iVar22;
          uVar14 = (ushort)((uint)local_78 >> 0x10);
          if (uVar14 < puVar33[3]) {
            pbVar1 = (byte *)(DAT_00825364 + (uint)pbVar34[3] * 4);
            uVar23 = (uint)*(byte *)(((iVar32 >> 0x14 & uVar8) << (bVar25 & 0x1f) |
                                     iVar31 >> 0x14 & uVar24) + iVar7);
            pbVar2 = (byte *)(DAT_00825364 + uVar23 * 4);
            uVar15 = (ushort)*pbVar2 + sVar5;
            if (0x1f < uVar15) {
              uVar15 = 0x1f;
            }
            uVar26 = (ushort)*(byte *)(DAT_00825364 + 1 + uVar23 * 4) + sVar4;
            if (0x1f < uVar26) {
              uVar26 = 0x1f;
            }
            uVar30 = (ushort)pbVar2[2] + sVar6;
            if (0x1f < uVar30) {
              uVar30 = 0x1f;
            }
            local_8 = (uint)*(byte *)((uint)*(byte *)((uint)*pbVar1 + iVar13 + (uint)uVar15 * 0x20)
                                     + iVar10);
            local_14 = (uint)*(byte *)((uint)*(byte *)((uint)pbVar1[1] +
                                                      iVar13 + (uint)uVar26 * 0x20) + iVar12);
            pbVar34[3] = *(byte *)((uint)*(byte *)((uint)*(byte *)((uint)pbVar1[2] +
                                                                  iVar13 + (uint)uVar30 * 0x20) +
                                                  iVar11) +
                                  DAT_0081d358 + (local_8 * 0x20 + local_14) * 0x20);
            puVar33[3] = uVar14;
          }
          iVar32 = iVar32 + iVar29;
          local_78 = local_78 + iVar19;
          iVar31 = iVar31 + iVar22;
          uVar14 = (ushort)((uint)local_78 >> 0x10);
          if (uVar14 < puVar33[4]) {
            pbVar1 = (byte *)(DAT_00825364 + (uint)pbVar34[4] * 4);
            uVar23 = (uint)*(byte *)(((iVar32 >> 0x14 & uVar8) << (bVar25 & 0x1f) |
                                     iVar31 >> 0x14 & uVar24) + iVar7);
            pbVar2 = (byte *)(DAT_00825364 + uVar23 * 4);
            uVar15 = (ushort)*pbVar2 + sVar5;
            if (0x1f < uVar15) {
              uVar15 = 0x1f;
            }
            uVar26 = (ushort)*(byte *)(DAT_00825364 + 1 + uVar23 * 4) + sVar4;
            if (0x1f < uVar26) {
              uVar26 = 0x1f;
            }
            uVar30 = (ushort)pbVar2[2] + sVar6;
            if (0x1f < uVar30) {
              uVar30 = 0x1f;
            }
            local_8 = (uint)*(byte *)((uint)*(byte *)((uint)*pbVar1 + iVar13 + (uint)uVar15 * 0x20)
                                     + iVar10);
            local_14 = (uint)*(byte *)((uint)*(byte *)((uint)pbVar1[1] +
                                                      iVar13 + (uint)uVar26 * 0x20) + iVar12);
            pbVar34[4] = *(byte *)((uint)*(byte *)((uint)*(byte *)((uint)pbVar1[2] +
                                                                  iVar13 + (uint)uVar30 * 0x20) +
                                                  iVar11) +
                                  DAT_0081d358 + (local_8 * 0x20 + local_14) * 0x20);
            puVar33[4] = uVar14;
          }
          iVar32 = iVar32 + iVar29;
          local_78 = local_78 + iVar19;
          iVar31 = iVar31 + iVar22;
          uVar14 = (ushort)((uint)local_78 >> 0x10);
          if (uVar14 < puVar33[5]) {
            pbVar1 = (byte *)(DAT_00825364 + (uint)pbVar34[5] * 4);
            uVar23 = (uint)*(byte *)(((iVar32 >> 0x14 & uVar8) << (bVar25 & 0x1f) |
                                     iVar31 >> 0x14 & uVar24) + iVar7);
            pbVar2 = (byte *)(DAT_00825364 + uVar23 * 4);
            uVar15 = (ushort)*pbVar2 + sVar5;
            if (0x1f < uVar15) {
              uVar15 = 0x1f;
            }
            uVar26 = (ushort)*(byte *)(DAT_00825364 + 1 + uVar23 * 4) + sVar4;
            if (0x1f < uVar26) {
              uVar26 = 0x1f;
            }
            uVar30 = (ushort)pbVar2[2] + sVar6;
            if (0x1f < uVar30) {
              uVar30 = 0x1f;
            }
            local_8 = (uint)*(byte *)((uint)*(byte *)((uint)*pbVar1 + iVar13 + (uint)uVar15 * 0x20)
                                     + iVar10);
            local_14 = (uint)*(byte *)((uint)*(byte *)((uint)pbVar1[1] +
                                                      iVar13 + (uint)uVar26 * 0x20) + iVar12);
            pbVar34[5] = *(byte *)((uint)*(byte *)((uint)*(byte *)((uint)pbVar1[2] +
                                                                  iVar13 + (uint)uVar30 * 0x20) +
                                                  iVar11) +
                                  DAT_0081d358 + (local_8 * 0x20 + local_14) * 0x20);
            puVar33[5] = uVar14;
          }
          iVar32 = iVar32 + iVar29;
          local_78 = local_78 + iVar19;
          iVar31 = iVar31 + iVar22;
          uVar14 = (ushort)((uint)local_78 >> 0x10);
          if (uVar14 < puVar33[6]) {
            pbVar1 = (byte *)(DAT_00825364 + (uint)pbVar34[6] * 4);
            uVar23 = (uint)*(byte *)(((iVar32 >> 0x14 & uVar8) << (bVar25 & 0x1f) |
                                     iVar31 >> 0x14 & uVar24) + iVar7);
            pbVar2 = (byte *)(DAT_00825364 + uVar23 * 4);
            uVar15 = (ushort)*pbVar2 + sVar5;
            if (0x1f < uVar15) {
              uVar15 = 0x1f;
            }
            uVar26 = (ushort)*(byte *)(DAT_00825364 + 1 + uVar23 * 4) + sVar4;
            if (0x1f < uVar26) {
              uVar26 = 0x1f;
            }
            uVar30 = (ushort)pbVar2[2] + sVar6;
            if (0x1f < uVar30) {
              uVar30 = 0x1f;
            }
            local_8 = (uint)*(byte *)((uint)*(byte *)((uint)*pbVar1 + iVar13 + (uint)uVar15 * 0x20)
                                     + iVar10);
            local_14 = (uint)*(byte *)((uint)*(byte *)((uint)pbVar1[1] +
                                                      iVar13 + (uint)uVar26 * 0x20) + iVar12);
            pbVar34[6] = *(byte *)((uint)*(byte *)((uint)*(byte *)((uint)pbVar1[2] +
                                                                  iVar13 + (uint)uVar30 * 0x20) +
                                                  iVar11) +
                                  DAT_0081d358 + (local_8 * 0x20 + local_14) * 0x20);
            puVar33[6] = uVar14;
          }
          local_78 = local_78 + iVar19;
          uVar14 = (ushort)((uint)local_78 >> 0x10);
          if (uVar14 < puVar33[7]) {
            pbVar1 = (byte *)(DAT_00825364 + (uint)pbVar34[7] * 4);
            uVar23 = (uint)*(byte *)(((iVar32 + iVar29 >> 0x14 & uVar8) << (bVar25 & 0x1f) |
                                     iVar31 + iVar22 >> 0x14 & uVar24) + iVar7);
            pbVar2 = (byte *)(DAT_00825364 + uVar23 * 4);
            uVar15 = (ushort)*pbVar2 + sVar5;
            if (0x1f < uVar15) {
              uVar15 = 0x1f;
            }
            uVar26 = (ushort)*(byte *)(DAT_00825364 + 1 + uVar23 * 4) + sVar4;
            if (0x1f < uVar26) {
              uVar26 = 0x1f;
            }
            uVar30 = (ushort)pbVar2[2] + sVar6;
            if (0x1f < uVar30) {
              uVar30 = 0x1f;
            }
            local_8 = (uint)*(byte *)((uint)*(byte *)((uint)uVar26 * 0x20 + iVar13 + (uint)pbVar1[1]
                                                     ) + iVar12);
            pbVar34[7] = *(byte *)((uint)*(byte *)((uint)*(byte *)((uint)uVar30 * 0x20 +
                                                                  iVar13 + (uint)pbVar1[2]) + iVar11
                                                  ) +
                                  DAT_0081d358 +
                                  ((uint)*(byte *)((uint)*(byte *)((uint)*pbVar1 +
                                                                  iVar13 + (uint)uVar15 * 0x20) +
                                                  iVar10) * 0x20 + local_8) * 0x20);
            puVar33[7] = uVar14;
          }
          pbVar34 = pbVar34 + 8;
          local_78 = local_78 + iVar19;
          puVar33 = puVar33 + 8;
          local_74 = iVar20;
          iVar31 = iVar21;
        }
        uVar27 = uVar27 & 7;
        if (uVar27 != 0) {
          iVar18 = (int)(local_34 + (iVar18 >> 3) * uVar27) >> 9;
          iVar16 = (((int)((iVar16 >> 3) * uVar27 + local_2c) / iVar18) * 0x40000 - local_74) /
                   (int)uVar27;
          iVar17 = (((int)((iVar17 >> 3) * uVar27 + local_38) / iVar18) * 0x40000 - iVar31) /
                   (int)uVar27;
          switch(uVar27) {
          case 7:
            if (uVar14 < *puVar33) {
              pbVar28 = (byte *)(DAT_00825364 + (uint)*pbVar34 * 4);
              uVar27 = (uint)*(byte *)(((iVar31 >> 0x14 & uVar8) << (bVar25 & 0x1f) |
                                       local_74 >> 0x14 & uVar24) + iVar7);
              pbVar1 = (byte *)(DAT_00825364 + uVar27 * 4);
              uVar15 = (ushort)*pbVar1 + sVar5;
              if (0x1f < uVar15) {
                uVar15 = 0x1f;
              }
              uVar26 = (ushort)pbVar1[1] + sVar4;
              if (0x1f < uVar26) {
                uVar26 = 0x1f;
              }
              uVar30 = (ushort)*(byte *)(DAT_00825364 + 2 + uVar27 * 4) + sVar6;
              if (0x1f < uVar30) {
                uVar30 = 0x1f;
              }
              local_4 = (uint)*(byte *)((uint)*(byte *)((uint)uVar26 * 0x20 +
                                                       iVar13 + (uint)pbVar28[1]) + iVar12);
              *pbVar34 = *(byte *)((uint)*(byte *)((uint)*(byte *)((uint)uVar30 * 0x20 +
                                                                  iVar13 + (uint)pbVar28[2]) +
                                                  iVar11) +
                                  DAT_0081d358 +
                                  ((uint)*(byte *)((uint)*(byte *)((uint)*pbVar28 +
                                                                  iVar13 + (uint)uVar15 * 0x20) +
                                                  iVar10) * 0x20 + local_4) * 0x20);
              *puVar33 = uVar14;
            }
            local_78 = local_78 + iVar19;
            local_74 = iVar16 + local_74;
            puVar33 = puVar33 + 1;
            iVar31 = iVar17 + iVar31;
            pbVar34 = pbVar34 + 1;
          case 6:
            uVar14 = (ushort)((uint)local_78 >> 0x10);
            if (uVar14 < *puVar33) {
              pbVar28 = (byte *)(DAT_00825364 + (uint)*pbVar34 * 4);
              uVar27 = (uint)*(byte *)(((iVar31 >> 0x14 & uVar8) << (bVar25 & 0x1f) |
                                       local_74 >> 0x14 & uVar24) + iVar7);
              pbVar1 = (byte *)(DAT_00825364 + uVar27 * 4);
              uVar15 = (ushort)*pbVar1 + sVar5;
              if (0x1f < uVar15) {
                uVar15 = 0x1f;
              }
              uVar26 = (ushort)*(byte *)(DAT_00825364 + 1 + uVar27 * 4) + sVar4;
              if (0x1f < uVar26) {
                uVar26 = 0x1f;
              }
              uVar30 = (ushort)pbVar1[2] + sVar6;
              if (0x1f < uVar30) {
                uVar30 = 0x1f;
              }
              local_4 = (uint)*(byte *)((uint)*(byte *)((uint)*pbVar28 +
                                                       iVar13 + (uint)uVar15 * 0x20) + iVar10);
              local_14 = (uint)*(byte *)((uint)*(byte *)((uint)pbVar28[1] +
                                                        iVar13 + (uint)uVar26 * 0x20) + iVar12);
              *pbVar34 = *(byte *)((uint)*(byte *)((uint)*(byte *)((uint)pbVar28[2] +
                                                                  iVar13 + (uint)uVar30 * 0x20) +
                                                  iVar11) +
                                  DAT_0081d358 + (local_4 * 0x20 + local_14) * 0x20);
              *puVar33 = uVar14;
            }
            local_78 = local_78 + iVar19;
            local_74 = local_74 + iVar16;
            puVar33 = puVar33 + 1;
            iVar31 = iVar31 + iVar17;
            pbVar34 = pbVar34 + 1;
          case 5:
            uVar14 = (ushort)((uint)local_78 >> 0x10);
            if (uVar14 < *puVar33) {
              pbVar28 = (byte *)(DAT_00825364 + (uint)*pbVar34 * 4);
              uVar27 = (uint)*(byte *)(((iVar31 >> 0x14 & uVar8) << (bVar25 & 0x1f) |
                                       local_74 >> 0x14 & uVar24) + iVar7);
              pbVar1 = (byte *)(DAT_00825364 + uVar27 * 4);
              uVar15 = (ushort)*pbVar1 + sVar5;
              if (0x1f < uVar15) {
                uVar15 = 0x1f;
              }
              uVar26 = (ushort)*(byte *)(DAT_00825364 + 1 + uVar27 * 4) + sVar4;
              if (0x1f < uVar26) {
                uVar26 = 0x1f;
              }
              uVar30 = (ushort)pbVar1[2] + sVar6;
              if (0x1f < uVar30) {
                uVar30 = 0x1f;
              }
              local_4 = (uint)*(byte *)((uint)*(byte *)((uint)*pbVar28 +
                                                       iVar13 + (uint)uVar15 * 0x20) + iVar10);
              local_14 = (uint)*(byte *)((uint)*(byte *)((uint)pbVar28[1] +
                                                        iVar13 + (uint)uVar26 * 0x20) + iVar12);
              *pbVar34 = *(byte *)((uint)*(byte *)((uint)*(byte *)((uint)pbVar28[2] +
                                                                  iVar13 + (uint)uVar30 * 0x20) +
                                                  iVar11) +
                                  DAT_0081d358 + (local_4 * 0x20 + local_14) * 0x20);
              *puVar33 = uVar14;
            }
            local_78 = local_78 + iVar19;
            local_74 = local_74 + iVar16;
            puVar33 = puVar33 + 1;
            iVar31 = iVar31 + iVar17;
            pbVar34 = pbVar34 + 1;
          case 4:
            uVar14 = (ushort)((uint)local_78 >> 0x10);
            if (uVar14 < *puVar33) {
              pbVar28 = (byte *)(DAT_00825364 + (uint)*pbVar34 * 4);
              uVar27 = (uint)*(byte *)(((iVar31 >> 0x14 & uVar8) << (bVar25 & 0x1f) |
                                       local_74 >> 0x14 & uVar24) + iVar7);
              pbVar1 = (byte *)(DAT_00825364 + uVar27 * 4);
              uVar15 = (ushort)*pbVar1 + sVar5;
              if (0x1f < uVar15) {
                uVar15 = 0x1f;
              }
              uVar26 = (ushort)*(byte *)(DAT_00825364 + 1 + uVar27 * 4) + sVar4;
              if (0x1f < uVar26) {
                uVar26 = 0x1f;
              }
              uVar30 = (ushort)pbVar1[2] + sVar6;
              if (0x1f < uVar30) {
                uVar30 = 0x1f;
              }
              local_4 = (uint)*(byte *)((uint)*(byte *)((uint)*pbVar28 +
                                                       iVar13 + (uint)uVar15 * 0x20) + iVar10);
              local_14 = (uint)*(byte *)((uint)*(byte *)((uint)pbVar28[1] +
                                                        iVar13 + (uint)uVar26 * 0x20) + iVar12);
              *pbVar34 = *(byte *)((uint)*(byte *)((uint)*(byte *)((uint)pbVar28[2] +
                                                                  iVar13 + (uint)uVar30 * 0x20) +
                                                  iVar11) +
                                  DAT_0081d358 + (local_4 * 0x20 + local_14) * 0x20);
              *puVar33 = uVar14;
            }
            local_78 = local_78 + iVar19;
            local_74 = local_74 + iVar16;
            puVar33 = puVar33 + 1;
            iVar31 = iVar31 + iVar17;
            pbVar34 = pbVar34 + 1;
          case 3:
            uVar14 = (ushort)((uint)local_78 >> 0x10);
            if (uVar14 < *puVar33) {
              pbVar28 = (byte *)(DAT_00825364 + (uint)*pbVar34 * 4);
              uVar27 = (uint)*(byte *)(((iVar31 >> 0x14 & uVar8) << (bVar25 & 0x1f) |
                                       local_74 >> 0x14 & uVar24) + iVar7);
              pbVar1 = (byte *)(DAT_00825364 + uVar27 * 4);
              uVar15 = (ushort)*pbVar1 + sVar5;
              if (0x1f < uVar15) {
                uVar15 = 0x1f;
              }
              uVar26 = (ushort)*(byte *)(DAT_00825364 + 1 + uVar27 * 4) + sVar4;
              if (0x1f < uVar26) {
                uVar26 = 0x1f;
              }
              uVar30 = (ushort)pbVar1[2] + sVar6;
              if (0x1f < uVar30) {
                uVar30 = 0x1f;
              }
              local_4 = (uint)*(byte *)((uint)*(byte *)((uint)*pbVar28 +
                                                       iVar13 + (uint)uVar15 * 0x20) + iVar10);
              local_14 = (uint)*(byte *)((uint)*(byte *)((uint)pbVar28[1] +
                                                        iVar13 + (uint)uVar26 * 0x20) + iVar12);
              *pbVar34 = *(byte *)((uint)*(byte *)((uint)*(byte *)((uint)pbVar28[2] +
                                                                  iVar13 + (uint)uVar30 * 0x20) +
                                                  iVar11) +
                                  DAT_0081d358 + (local_4 * 0x20 + local_14) * 0x20);
              *puVar33 = uVar14;
            }
            local_78 = local_78 + iVar19;
            local_74 = local_74 + iVar16;
            puVar33 = puVar33 + 1;
            iVar31 = iVar31 + iVar17;
            pbVar34 = pbVar34 + 1;
          case 2:
            uVar14 = (ushort)((uint)local_78 >> 0x10);
            if (uVar14 < *puVar33) {
              pbVar28 = (byte *)(DAT_00825364 + (uint)*pbVar34 * 4);
              uVar27 = (uint)*(byte *)(((iVar31 >> 0x14 & uVar8) << (bVar25 & 0x1f) |
                                       local_74 >> 0x14 & uVar24) + iVar7);
              pbVar1 = (byte *)(DAT_00825364 + uVar27 * 4);
              uVar15 = (ushort)*pbVar1 + sVar5;
              if (0x1f < uVar15) {
                uVar15 = 0x1f;
              }
              uVar26 = (ushort)*(byte *)(DAT_00825364 + 1 + uVar27 * 4) + sVar4;
              if (0x1f < uVar26) {
                uVar26 = 0x1f;
              }
              uVar30 = (ushort)pbVar1[2] + sVar6;
              if (0x1f < uVar30) {
                uVar30 = 0x1f;
              }
              local_4 = (uint)*(byte *)((uint)*(byte *)((uint)*pbVar28 +
                                                       iVar13 + (uint)uVar15 * 0x20) + iVar10);
              local_14 = (uint)*(byte *)((uint)*(byte *)((uint)uVar26 * 0x20 +
                                                        iVar13 + (uint)pbVar28[1]) + iVar12);
              *pbVar34 = *(byte *)((uint)*(byte *)((uint)*(byte *)((uint)uVar30 * 0x20 +
                                                                  iVar13 + (uint)pbVar28[2]) +
                                                  iVar11) +
                                  DAT_0081d358 + (local_4 * 0x20 + local_14) * 0x20);
              *puVar33 = uVar14;
            }
            local_78 = local_78 + iVar19;
            local_74 = local_74 + iVar16;
            puVar33 = puVar33 + 1;
            iVar31 = iVar31 + iVar17;
            pbVar34 = pbVar34 + 1;
          case 1:
            uVar14 = (ushort)((uint)local_78 >> 0x10);
            if (uVar14 < *puVar33) {
              pbVar28 = (byte *)(DAT_00825364 + (uint)*pbVar34 * 4);
              uVar24 = (uint)*(byte *)(((iVar31 >> 0x14 & uVar8) << (bVar25 & 0x1f) |
                                       local_74 >> 0x14 & uVar24) + iVar7);
              pbVar1 = (byte *)(DAT_00825364 + uVar24 * 4);
              uVar15 = (ushort)*pbVar1 + sVar5;
              if (0x1f < uVar15) {
                uVar15 = 0x1f;
              }
              uVar26 = (ushort)*(byte *)(DAT_00825364 + 1 + uVar24 * 4) + sVar4;
              if (0x1f < uVar26) {
                uVar26 = 0x1f;
              }
              uVar30 = (ushort)pbVar1[2] + sVar6;
              if (0x1f < uVar30) {
                uVar30 = 0x1f;
              }
              *pbVar34 = *(byte *)((uint)*(byte *)((uint)*(byte *)((uint)uVar30 * 0x20 +
                                                                  iVar13 + (uint)pbVar28[2]) +
                                                  iVar11) +
                                  DAT_0081d358 +
                                  ((uint)*(byte *)((uint)*(byte *)((uint)*pbVar28 +
                                                                  iVar13 + (uint)uVar15 * 0x20) +
                                                  iVar10) * 0x20 +
                                  (uint)*(byte *)((uint)*(byte *)((uint)uVar26 * 0x20 +
                                                                 iVar13 + (uint)pbVar28[1]) + iVar12
                                                 )) * 0x20);
              *puVar33 = uVar14;
            }
          }
        }
      }
    }
  }
  return;
}


