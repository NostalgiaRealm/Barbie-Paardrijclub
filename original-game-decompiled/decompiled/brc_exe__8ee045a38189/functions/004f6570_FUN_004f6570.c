
/* ==== FUN_004f6570 @ 004f6570 ==== 
 * signature: undefined __thiscall FUN_004f6570(void * this, int param_1, int param_2)
 * body: 004f6570-004f820a
 */

void __thiscall FUN_004f6570(void *this,int param_1,int param_2)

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
  int iVar17;
  ushort uVar18;
  ushort uVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  int iVar25;
  int iVar26;
  byte bVar27;
  ushort uVar28;
  uint uVar29;
  byte *pbVar30;
  int iVar31;
  ushort uVar32;
  uint uVar33;
  int iVar34;
  int iVar35;
  ushort *puVar36;
  byte *pbVar37;
  longlong lVar38;
  uint local_84;
  uint local_80;
  uint local_78;
  int local_74;
  int local_70;
  uint local_68;
  uint local_24;
  int local_20;
  int local_18;
  
  iVar7 = *(int *)((int)this + 0x18);
  uVar8 = *(uint *)((int)this + 0x1c);
  uVar9 = *(uint *)((int)this + 0x20);
  uVar10 = *(undefined4 *)((int)this + 0x24);
  lVar38 = __ftol();
  iVar34 = (int)lVar38;
  lVar38 = __ftol();
  uVar29 = (int)lVar38 - iVar34;
  if (uVar29 != 0) {
    iVar11 = *(int *)((int)this + 0x2c);
    iVar12 = *(int *)((int)this + 0x28);
    sVar4 = *(short *)((int)this + 0x34);
    sVar5 = *(short *)((int)this + 0x38);
    iVar13 = *(int *)((int)this + 0x30);
    iVar14 = *(int *)((int)this + 0x44);
    sVar6 = *(short *)((int)this + 0x36);
    iVar15 = *(int *)((int)this + 0x40);
    pbVar37 = (byte *)(iVar34 + *(int *)this);
    local_78 = *(int *)(param_1 + 0x1c);
    iVar16 = *(int *)((int)this + 0x48);
    local_20 = *(int *)(param_1 + 0x20);
    local_18 = *(int *)(param_1 + 0x18);
    local_74 = *(int *)(param_1 + 0x24);
    iVar17 = *(int *)((int)this + 0x3c);
    iVar20 = (*(int *)(param_2 + 0x18) - local_18) / (int)uVar29;
    iVar21 = (int)(*(int *)(param_2 + 0x1c) - local_78) / (int)uVar29;
    iVar22 = (*(int *)(param_2 + 0x20) - local_20) / (int)uVar29;
    iVar23 = (*(int *)(param_2 + 0x24) - local_74) / (int)uVar29;
    puVar36 = (ushort *)(*(int *)((int)this + 0x10) + iVar34 * 2);
    puVar3 = puVar36 + uVar29;
    if (puVar36 != puVar3) {
      do {
        if ((ushort)((uint)local_74 >> 0x10) < *puVar36) break;
        puVar36 = puVar36 + 1;
        local_74 = local_74 + iVar23;
        local_18 = local_18 + iVar20;
        local_78 = local_78 + iVar21;
        local_20 = local_20 + iVar22;
        uVar29 = uVar29 - 1;
        pbVar37 = pbVar37 + 1;
      } while (puVar36 != puVar3);
      if (puVar36 != puVar3) {
        iVar22 = iVar22 * 8;
        iVar20 = iVar20 * 8;
        iVar21 = iVar21 * 8;
        pbVar30 = pbVar37 + (uVar29 & 0xfffffff8);
        bVar27 = (byte)uVar10;
        local_70 = local_18 / (local_20 >> 9) << 0x12;
        iVar34 = (int)local_78 / (local_20 >> 9) << 0x12;
        while( true ) {
          uVar18 = (ushort)((uint)local_74 >> 0x10);
          if (pbVar37 == pbVar30) break;
          local_78 = local_78 + iVar21;
          local_18 = local_18 + iVar20;
          local_20 = local_20 + iVar22;
          iVar24 = (local_18 / (local_20 >> 9)) * 0x40000;
          iVar25 = ((int)local_78 / (local_20 >> 9)) * 0x40000;
          iVar26 = iVar24 - local_70 >> 3;
          iVar31 = iVar25 - iVar34 >> 3;
          if (uVar18 < *puVar36) {
            pbVar1 = (byte *)(DAT_00825364 + (uint)*pbVar37 * 4);
            uVar33 = (uint)*(byte *)(((iVar34 >> 0x14 & uVar9) << (bVar27 & 0x1f) |
                                     local_70 >> 0x14 & uVar8) + iVar7);
            pbVar2 = (byte *)(DAT_00825364 + uVar33 * 4);
            uVar19 = (ushort)*(byte *)((uint)*pbVar2 + iVar12) + sVar4;
            if (0x1f < uVar19) {
              uVar19 = 0x1f;
            }
            uVar32 = (ushort)*(byte *)((uint)*(byte *)(DAT_00825364 + 1 + uVar33 * 4) + iVar11) +
                     sVar6;
            if (0x1f < uVar32) {
              uVar32 = 0x1f;
            }
            uVar28 = (ushort)*(byte *)((uint)pbVar2[2] + iVar13) + sVar5;
            if (0x1f < uVar28) {
              uVar28 = 0x1f;
            }
            local_80 = (uint)*(byte *)((uint)uVar32 * 0x20 + iVar17 + (uint)pbVar1[1]);
            local_84 = (uint)*(byte *)((uint)uVar28 * 0x20 + iVar17 + (uint)pbVar1[2]);
            local_80 = (uint)*(byte *)(local_80 + iVar14);
            *pbVar37 = *(byte *)((uint)*(byte *)(local_84 + iVar16) +
                                DAT_0081d358 +
                                ((uint)*(byte *)((uint)*(byte *)((uint)*pbVar1 +
                                                                iVar17 + (uint)uVar19 * 0x20) +
                                                iVar15) * 0x20 + local_80) * 0x20);
            *puVar36 = uVar18;
          }
          uVar18 = (ushort)((uint)(local_74 + iVar23) >> 0x10);
          if (uVar18 < puVar36[1]) {
            pbVar1 = (byte *)(DAT_00825364 + (uint)pbVar37[1] * 4);
            uVar33 = (uint)*(byte *)(((iVar34 + iVar31 >> 0x14 & uVar9) << (bVar27 & 0x1f) |
                                     local_70 + iVar26 >> 0x14 & uVar8) + iVar7);
            pbVar2 = (byte *)(DAT_00825364 + uVar33 * 4);
            uVar19 = (ushort)*(byte *)((uint)*pbVar2 + iVar12) + sVar4;
            if (0x1f < uVar19) {
              uVar19 = 0x1f;
            }
            uVar32 = (ushort)*(byte *)((uint)*(byte *)(DAT_00825364 + 1 + uVar33 * 4) + iVar11) +
                     sVar6;
            if (0x1f < uVar32) {
              uVar32 = 0x1f;
            }
            uVar28 = (ushort)*(byte *)((uint)pbVar2[2] + iVar13) + sVar5;
            if (0x1f < uVar28) {
              uVar28 = 0x1f;
            }
            local_24 = (uint)*(byte *)((uint)*pbVar1 + iVar17 + (uint)uVar19 * 0x20);
            local_80 = (uint)*(byte *)((uint)uVar32 * 0x20 + iVar17 + (uint)pbVar1[1]);
            local_84 = (uint)*(byte *)((uint)uVar28 * 0x20 + iVar17 + (uint)pbVar1[2]);
            local_80 = (uint)*(byte *)(local_80 + iVar14);
            pbVar37[1] = *(byte *)((uint)*(byte *)(local_84 + iVar16) +
                                  DAT_0081d358 +
                                  ((uint)*(byte *)(local_24 + iVar15) * 0x20 + local_80) * 0x20);
            puVar36[1] = uVar18;
          }
          iVar35 = iVar34 + iVar31 + iVar31;
          local_74 = local_74 + iVar23 + iVar23;
          iVar34 = local_70 + iVar26 + iVar26;
          uVar18 = (ushort)((uint)local_74 >> 0x10);
          if (uVar18 < puVar36[2]) {
            pbVar1 = (byte *)(DAT_00825364 + (uint)pbVar37[2] * 4);
            uVar33 = (uint)*(byte *)(((iVar35 >> 0x14 & uVar9) << (bVar27 & 0x1f) |
                                     iVar34 >> 0x14 & uVar8) + iVar7);
            pbVar2 = (byte *)(DAT_00825364 + uVar33 * 4);
            uVar19 = (ushort)*(byte *)((uint)*pbVar2 + iVar12) + sVar4;
            if (0x1f < uVar19) {
              uVar19 = 0x1f;
            }
            uVar32 = (ushort)*(byte *)((uint)*(byte *)(DAT_00825364 + 1 + uVar33 * 4) + iVar11) +
                     sVar6;
            if (0x1f < uVar32) {
              uVar32 = 0x1f;
            }
            uVar28 = (ushort)*(byte *)((uint)pbVar2[2] + iVar13) + sVar5;
            if (0x1f < uVar28) {
              uVar28 = 0x1f;
            }
            local_24 = (uint)*(byte *)((uint)*pbVar1 + iVar17 + (uint)uVar19 * 0x20);
            local_80 = (uint)*(byte *)((uint)uVar32 * 0x20 + iVar17 + (uint)pbVar1[1]);
            local_84 = (uint)*(byte *)((uint)uVar28 * 0x20 + iVar17 + (uint)pbVar1[2]);
            local_80 = (uint)*(byte *)(local_80 + iVar14);
            pbVar37[2] = *(byte *)((uint)*(byte *)(local_84 + iVar16) +
                                  DAT_0081d358 +
                                  ((uint)*(byte *)(local_24 + iVar15) * 0x20 + local_80) * 0x20);
            puVar36[2] = uVar18;
          }
          iVar35 = iVar35 + iVar31;
          local_74 = local_74 + iVar23;
          iVar34 = iVar34 + iVar26;
          uVar18 = (ushort)((uint)local_74 >> 0x10);
          if (uVar18 < puVar36[3]) {
            pbVar1 = (byte *)(DAT_00825364 + (uint)pbVar37[3] * 4);
            uVar33 = (uint)*(byte *)(((iVar35 >> 0x14 & uVar9) << (bVar27 & 0x1f) |
                                     iVar34 >> 0x14 & uVar8) + iVar7);
            pbVar2 = (byte *)(DAT_00825364 + uVar33 * 4);
            uVar19 = (ushort)*(byte *)((uint)*pbVar2 + iVar12) + sVar4;
            if (0x1f < uVar19) {
              uVar19 = 0x1f;
            }
            uVar32 = (ushort)*(byte *)((uint)*(byte *)(DAT_00825364 + 1 + uVar33 * 4) + iVar11) +
                     sVar6;
            if (0x1f < uVar32) {
              uVar32 = 0x1f;
            }
            uVar28 = (ushort)*(byte *)((uint)pbVar2[2] + iVar13) + sVar5;
            if (0x1f < uVar28) {
              uVar28 = 0x1f;
            }
            local_24 = (uint)*(byte *)((uint)*pbVar1 + iVar17 + (uint)uVar19 * 0x20);
            local_80 = (uint)*(byte *)((uint)pbVar1[1] + iVar17 + (uint)uVar32 * 0x20);
            local_84 = (uint)*(byte *)((uint)pbVar1[2] + iVar17 + (uint)uVar28 * 0x20);
            local_80 = (uint)*(byte *)(local_80 + iVar14);
            pbVar37[3] = *(byte *)((uint)*(byte *)(local_84 + iVar16) +
                                  DAT_0081d358 +
                                  ((uint)*(byte *)(local_24 + iVar15) * 0x20 + local_80) * 0x20);
            puVar36[3] = uVar18;
          }
          iVar35 = iVar35 + iVar31;
          local_74 = local_74 + iVar23;
          iVar34 = iVar34 + iVar26;
          uVar18 = (ushort)((uint)local_74 >> 0x10);
          if (uVar18 < puVar36[4]) {
            pbVar1 = (byte *)(DAT_00825364 + (uint)pbVar37[4] * 4);
            uVar33 = (uint)*(byte *)(((iVar35 >> 0x14 & uVar9) << (bVar27 & 0x1f) |
                                     iVar34 >> 0x14 & uVar8) + iVar7);
            pbVar2 = (byte *)(DAT_00825364 + uVar33 * 4);
            uVar19 = (ushort)*(byte *)((uint)*pbVar2 + iVar12) + sVar4;
            if (0x1f < uVar19) {
              uVar19 = 0x1f;
            }
            uVar32 = (ushort)*(byte *)((uint)*(byte *)(DAT_00825364 + 1 + uVar33 * 4) + iVar11) +
                     sVar6;
            if (0x1f < uVar32) {
              uVar32 = 0x1f;
            }
            uVar28 = (ushort)*(byte *)((uint)pbVar2[2] + iVar13) + sVar5;
            if (0x1f < uVar28) {
              uVar28 = 0x1f;
            }
            local_24 = (uint)*(byte *)((uint)*pbVar1 + iVar17 + (uint)uVar19 * 0x20);
            local_80 = (uint)*(byte *)((uint)pbVar1[1] + iVar17 + (uint)uVar32 * 0x20);
            local_84 = (uint)*(byte *)((uint)pbVar1[2] + iVar17 + (uint)uVar28 * 0x20);
            local_80 = (uint)*(byte *)(local_80 + iVar14);
            pbVar37[4] = *(byte *)((uint)*(byte *)(local_84 + iVar16) +
                                  DAT_0081d358 +
                                  ((uint)*(byte *)(local_24 + iVar15) * 0x20 + local_80) * 0x20);
            puVar36[4] = uVar18;
          }
          iVar35 = iVar35 + iVar31;
          local_74 = local_74 + iVar23;
          iVar34 = iVar34 + iVar26;
          uVar18 = (ushort)((uint)local_74 >> 0x10);
          if (uVar18 < puVar36[5]) {
            pbVar1 = (byte *)(DAT_00825364 + (uint)pbVar37[5] * 4);
            uVar33 = (uint)*(byte *)(((iVar35 >> 0x14 & uVar9) << (bVar27 & 0x1f) |
                                     iVar34 >> 0x14 & uVar8) + iVar7);
            pbVar2 = (byte *)(DAT_00825364 + uVar33 * 4);
            uVar19 = (ushort)*(byte *)((uint)*pbVar2 + iVar12) + sVar4;
            if (0x1f < uVar19) {
              uVar19 = 0x1f;
            }
            uVar32 = (ushort)*(byte *)((uint)*(byte *)(DAT_00825364 + 1 + uVar33 * 4) + iVar11) +
                     sVar6;
            if (0x1f < uVar32) {
              uVar32 = 0x1f;
            }
            uVar28 = (ushort)*(byte *)((uint)pbVar2[2] + iVar13) + sVar5;
            if (0x1f < uVar28) {
              uVar28 = 0x1f;
            }
            local_24 = (uint)*(byte *)((uint)*pbVar1 + iVar17 + (uint)uVar19 * 0x20);
            local_80 = (uint)*(byte *)((uint)pbVar1[1] + iVar17 + (uint)uVar32 * 0x20);
            local_84 = (uint)*(byte *)((uint)pbVar1[2] + iVar17 + (uint)uVar28 * 0x20);
            local_80 = (uint)*(byte *)(local_80 + iVar14);
            pbVar37[5] = *(byte *)((uint)*(byte *)(local_84 + iVar16) +
                                  DAT_0081d358 +
                                  ((uint)*(byte *)(local_24 + iVar15) * 0x20 + local_80) * 0x20);
            puVar36[5] = uVar18;
          }
          iVar35 = iVar35 + iVar31;
          local_74 = local_74 + iVar23;
          iVar34 = iVar34 + iVar26;
          uVar18 = (ushort)((uint)local_74 >> 0x10);
          if (uVar18 < puVar36[6]) {
            pbVar1 = (byte *)(DAT_00825364 + (uint)pbVar37[6] * 4);
            uVar33 = (uint)*(byte *)(((iVar35 >> 0x14 & uVar9) << (bVar27 & 0x1f) |
                                     iVar34 >> 0x14 & uVar8) + iVar7);
            pbVar2 = (byte *)(DAT_00825364 + uVar33 * 4);
            uVar19 = (ushort)*(byte *)((uint)*pbVar2 + iVar12) + sVar4;
            if (0x1f < uVar19) {
              uVar19 = 0x1f;
            }
            uVar32 = (ushort)*(byte *)((uint)*(byte *)(DAT_00825364 + 1 + uVar33 * 4) + iVar11) +
                     sVar6;
            if (0x1f < uVar32) {
              uVar32 = 0x1f;
            }
            uVar28 = (ushort)*(byte *)((uint)pbVar2[2] + iVar13) + sVar5;
            if (0x1f < uVar28) {
              uVar28 = 0x1f;
            }
            local_24 = (uint)*(byte *)((uint)*pbVar1 + iVar17 + (uint)uVar19 * 0x20);
            local_80 = (uint)*(byte *)((uint)uVar32 * 0x20 + iVar17 + (uint)pbVar1[1]);
            local_84 = (uint)*(byte *)((uint)uVar28 * 0x20 + iVar17 + (uint)pbVar1[2]);
            local_80 = (uint)*(byte *)(local_80 + iVar14);
            pbVar37[6] = *(byte *)((uint)*(byte *)(local_84 + iVar16) +
                                  DAT_0081d358 +
                                  ((uint)*(byte *)(local_24 + iVar15) * 0x20 + local_80) * 0x20);
            puVar36[6] = uVar18;
          }
          local_74 = local_74 + iVar23;
          uVar18 = (ushort)((uint)local_74 >> 0x10);
          if (uVar18 < puVar36[7]) {
            pbVar1 = (byte *)(DAT_00825364 + (uint)pbVar37[7] * 4);
            pbVar2 = (byte *)(DAT_00825364 +
                             (uint)*(byte *)(((iVar35 + iVar31 >> 0x14 & uVar9) << (bVar27 & 0x1f) |
                                             iVar34 + iVar26 >> 0x14 & uVar8) + iVar7) * 4);
            uVar19 = (ushort)*(byte *)((uint)*pbVar2 + iVar12) + sVar4;
            if (0x1f < uVar19) {
              uVar19 = 0x1f;
            }
            uVar32 = (ushort)*(byte *)((uint)pbVar2[1] + iVar11) + sVar6;
            if (0x1f < uVar32) {
              uVar32 = 0x1f;
            }
            uVar28 = (ushort)*(byte *)((uint)pbVar2[2] + iVar13) + sVar5;
            if (0x1f < uVar28) {
              uVar28 = 0x1f;
            }
            local_84 = (uint)*(byte *)((uint)uVar32 * 0x20 + iVar17 + (uint)pbVar1[1]);
            pbVar37[7] = *(byte *)((uint)*(byte *)((uint)*(byte *)((uint)uVar28 * 0x20 +
                                                                  iVar17 + (uint)pbVar1[2]) + iVar16
                                                  ) +
                                  DAT_0081d358 +
                                  ((uint)*(byte *)((uint)*(byte *)((uint)*pbVar1 +
                                                                  iVar17 + (uint)uVar19 * 0x20) +
                                                  iVar15) * 0x20 +
                                  (uint)*(byte *)(local_84 + iVar14)) * 0x20);
            puVar36[7] = uVar18;
          }
          pbVar37 = pbVar37 + 8;
          local_74 = local_74 + iVar23;
          puVar36 = puVar36 + 8;
          local_70 = iVar24;
          iVar34 = iVar25;
        }
        uVar29 = uVar29 & 7;
        if (uVar29 != 0) {
          iVar22 = (int)(local_20 + (iVar22 >> 3) * uVar29) >> 9;
          iVar20 = (((int)((iVar20 >> 3) * uVar29 + local_18) / iVar22) * 0x40000 - local_70) /
                   (int)uVar29;
          iVar21 = (((int)((iVar21 >> 3) * uVar29 + local_78) / iVar22) * 0x40000 - iVar34) /
                   (int)uVar29;
          switch(uVar29) {
          case 7:
            if (uVar18 < *puVar36) {
              pbVar30 = (byte *)(DAT_00825364 + (uint)*pbVar37 * 4);
              uVar29 = (uint)*(byte *)(((iVar34 >> 0x14 & uVar9) << (bVar27 & 0x1f) |
                                       local_70 >> 0x14 & uVar8) + iVar7);
              pbVar1 = (byte *)(DAT_00825364 + uVar29 * 4);
              uVar19 = (ushort)*(byte *)((uint)*pbVar1 + iVar12) + sVar4;
              if (0x1f < uVar19) {
                uVar19 = 0x1f;
              }
              uVar32 = (ushort)*(byte *)((uint)*(byte *)(DAT_00825364 + 1 + uVar29 * 4) + iVar11) +
                       sVar6;
              if (0x1f < uVar32) {
                uVar32 = 0x1f;
              }
              uVar28 = (ushort)*(byte *)((uint)pbVar1[2] + iVar13) + sVar5;
              if (0x1f < uVar28) {
                uVar28 = 0x1f;
              }
              local_68 = (uint)*(byte *)((uint)*pbVar30 + iVar17 + (uint)uVar19 * 0x20);
              *pbVar37 = *(byte *)((uint)*(byte *)((uint)*(byte *)((uint)uVar28 * 0x20 +
                                                                  iVar17 + (uint)pbVar30[2]) +
                                                  iVar16) +
                                  DAT_0081d358 +
                                  ((uint)*(byte *)(local_68 + iVar15) * 0x20 +
                                  (uint)*(byte *)((uint)*(byte *)((uint)uVar32 * 0x20 +
                                                                 iVar17 + (uint)pbVar30[1]) + iVar14
                                                 )) * 0x20);
              *puVar36 = uVar18;
            }
            local_74 = local_74 + iVar23;
            local_70 = iVar20 + local_70;
            puVar36 = puVar36 + 1;
            iVar34 = iVar21 + iVar34;
            pbVar37 = pbVar37 + 1;
          case 6:
            uVar18 = (ushort)((uint)local_74 >> 0x10);
            if (uVar18 < *puVar36) {
              pbVar30 = (byte *)(DAT_00825364 + (uint)*pbVar37 * 4);
              pbVar1 = (byte *)(DAT_00825364 +
                               (uint)*(byte *)(((iVar34 >> 0x14 & uVar9) << (bVar27 & 0x1f) |
                                               local_70 >> 0x14 & uVar8) + iVar7) * 4);
              uVar19 = (ushort)*(byte *)((uint)*pbVar1 + iVar12) + sVar4;
              if (0x1f < uVar19) {
                uVar19 = 0x1f;
              }
              uVar32 = (ushort)*(byte *)((uint)pbVar1[1] + iVar11) + sVar6;
              if (0x1f < uVar32) {
                uVar32 = 0x1f;
              }
              uVar28 = (ushort)*(byte *)((uint)pbVar1[2] + iVar13) + sVar5;
              if (0x1f < uVar28) {
                uVar28 = 0x1f;
              }
              local_68 = (uint)*(byte *)((uint)*pbVar30 + iVar17 + (uint)uVar19 * 0x20);
              local_78 = (uint)*(byte *)((uint)uVar32 * 0x20 + iVar17 + (uint)pbVar30[1]);
              local_84 = (uint)*(byte *)((uint)pbVar30[2] + iVar17 + (uint)uVar28 * 0x20);
              local_78 = (uint)*(byte *)(local_78 + iVar14);
              *pbVar37 = *(byte *)((uint)*(byte *)(local_84 + iVar16) +
                                  DAT_0081d358 +
                                  ((uint)*(byte *)(local_68 + iVar15) * 0x20 + local_78) * 0x20);
              *puVar36 = uVar18;
            }
            local_74 = local_74 + iVar23;
            local_70 = local_70 + iVar20;
            puVar36 = puVar36 + 1;
            iVar34 = iVar34 + iVar21;
            pbVar37 = pbVar37 + 1;
          case 5:
            uVar18 = (ushort)((uint)local_74 >> 0x10);
            if (uVar18 < *puVar36) {
              pbVar30 = (byte *)(DAT_00825364 + (uint)*pbVar37 * 4);
              pbVar1 = (byte *)(DAT_00825364 +
                               (uint)*(byte *)(((iVar34 >> 0x14 & uVar9) << (bVar27 & 0x1f) |
                                               local_70 >> 0x14 & uVar8) + iVar7) * 4);
              uVar19 = (ushort)*(byte *)((uint)*pbVar1 + iVar12) + sVar4;
              if (0x1f < uVar19) {
                uVar19 = 0x1f;
              }
              uVar32 = (ushort)*(byte *)((uint)pbVar1[1] + iVar11) + sVar6;
              if (0x1f < uVar32) {
                uVar32 = 0x1f;
              }
              uVar28 = (ushort)*(byte *)((uint)pbVar1[2] + iVar13) + sVar5;
              if (0x1f < uVar28) {
                uVar28 = 0x1f;
              }
              local_68 = (uint)*(byte *)((uint)*pbVar30 + iVar17 + (uint)uVar19 * 0x20);
              local_78 = (uint)*(byte *)((uint)pbVar30[1] + iVar17 + (uint)uVar32 * 0x20);
              local_84 = (uint)*(byte *)((uint)pbVar30[2] + iVar17 + (uint)uVar28 * 0x20);
              local_78 = (uint)*(byte *)(local_78 + iVar14);
              *pbVar37 = *(byte *)((uint)*(byte *)(local_84 + iVar16) +
                                  DAT_0081d358 +
                                  ((uint)*(byte *)(local_68 + iVar15) * 0x20 + local_78) * 0x20);
              *puVar36 = uVar18;
            }
            local_74 = local_74 + iVar23;
            local_70 = local_70 + iVar20;
            puVar36 = puVar36 + 1;
            iVar34 = iVar34 + iVar21;
            pbVar37 = pbVar37 + 1;
          case 4:
            uVar18 = (ushort)((uint)local_74 >> 0x10);
            if (uVar18 < *puVar36) {
              pbVar30 = (byte *)(DAT_00825364 + (uint)*pbVar37 * 4);
              pbVar1 = (byte *)(DAT_00825364 +
                               (uint)*(byte *)(((iVar34 >> 0x14 & uVar9) << (bVar27 & 0x1f) |
                                               local_70 >> 0x14 & uVar8) + iVar7) * 4);
              uVar19 = (ushort)*(byte *)((uint)*pbVar1 + iVar12) + sVar4;
              if (0x1f < uVar19) {
                uVar19 = 0x1f;
              }
              uVar32 = (ushort)*(byte *)((uint)pbVar1[1] + iVar11) + sVar6;
              if (0x1f < uVar32) {
                uVar32 = 0x1f;
              }
              uVar28 = (ushort)*(byte *)((uint)pbVar1[2] + iVar13) + sVar5;
              if (0x1f < uVar28) {
                uVar28 = 0x1f;
              }
              local_68 = (uint)*(byte *)((uint)*pbVar30 + iVar17 + (uint)uVar19 * 0x20);
              local_78 = (uint)*(byte *)((uint)pbVar30[1] + iVar17 + (uint)uVar32 * 0x20);
              local_84 = (uint)*(byte *)((uint)pbVar30[2] + iVar17 + (uint)uVar28 * 0x20);
              local_78 = (uint)*(byte *)(local_78 + iVar14);
              *pbVar37 = *(byte *)((uint)*(byte *)(local_84 + iVar16) +
                                  DAT_0081d358 +
                                  ((uint)*(byte *)(local_68 + iVar15) * 0x20 + local_78) * 0x20);
              *puVar36 = uVar18;
            }
            local_74 = local_74 + iVar23;
            local_70 = local_70 + iVar20;
            puVar36 = puVar36 + 1;
            iVar34 = iVar34 + iVar21;
            pbVar37 = pbVar37 + 1;
          case 3:
            uVar18 = (ushort)((uint)local_74 >> 0x10);
            if (uVar18 < *puVar36) {
              pbVar30 = (byte *)(DAT_00825364 + (uint)*pbVar37 * 4);
              pbVar1 = (byte *)(DAT_00825364 +
                               (uint)*(byte *)(((iVar34 >> 0x14 & uVar9) << (bVar27 & 0x1f) |
                                               local_70 >> 0x14 & uVar8) + iVar7) * 4);
              uVar19 = (ushort)*(byte *)((uint)*pbVar1 + iVar12) + sVar4;
              if (0x1f < uVar19) {
                uVar19 = 0x1f;
              }
              uVar32 = (ushort)*(byte *)((uint)pbVar1[1] + iVar11) + sVar6;
              if (0x1f < uVar32) {
                uVar32 = 0x1f;
              }
              uVar28 = (ushort)*(byte *)((uint)pbVar1[2] + iVar13) + sVar5;
              if (0x1f < uVar28) {
                uVar28 = 0x1f;
              }
              local_68 = (uint)*(byte *)((uint)*pbVar30 + iVar17 + (uint)uVar19 * 0x20);
              local_78 = (uint)*(byte *)((uint)pbVar30[1] + iVar17 + (uint)uVar32 * 0x20);
              local_84 = (uint)*(byte *)((uint)pbVar30[2] + iVar17 + (uint)uVar28 * 0x20);
              local_78 = (uint)*(byte *)(local_78 + iVar14);
              *pbVar37 = *(byte *)((uint)*(byte *)(local_84 + iVar16) +
                                  DAT_0081d358 +
                                  ((uint)*(byte *)(local_68 + iVar15) * 0x20 + local_78) * 0x20);
              *puVar36 = uVar18;
            }
            local_74 = local_74 + iVar23;
            local_70 = local_70 + iVar20;
            puVar36 = puVar36 + 1;
            iVar34 = iVar34 + iVar21;
            pbVar37 = pbVar37 + 1;
          case 2:
            uVar18 = (ushort)((uint)local_74 >> 0x10);
            if (uVar18 < *puVar36) {
              pbVar30 = (byte *)(DAT_00825364 + (uint)*pbVar37 * 4);
              pbVar1 = (byte *)(DAT_00825364 +
                               (uint)*(byte *)(((iVar34 >> 0x14 & uVar9) << (bVar27 & 0x1f) |
                                               local_70 >> 0x14 & uVar8) + iVar7) * 4);
              uVar19 = (ushort)*(byte *)((uint)*pbVar1 + iVar12) + sVar4;
              if (0x1f < uVar19) {
                uVar19 = 0x1f;
              }
              uVar32 = (ushort)*(byte *)((uint)pbVar1[1] + iVar11) + sVar6;
              if (0x1f < uVar32) {
                uVar32 = 0x1f;
              }
              uVar28 = (ushort)*(byte *)((uint)pbVar1[2] + iVar13) + sVar5;
              if (0x1f < uVar28) {
                uVar28 = 0x1f;
              }
              local_68 = (uint)*(byte *)((uint)*pbVar30 + iVar17 + (uint)uVar19 * 0x20);
              local_78 = (uint)*(byte *)((uint)uVar32 * 0x20 + iVar17 + (uint)pbVar30[1]);
              local_84 = (uint)*(byte *)((uint)uVar28 * 0x20 + iVar17 + (uint)pbVar30[2]);
              local_78 = (uint)*(byte *)(local_78 + iVar14);
              *pbVar37 = *(byte *)((uint)*(byte *)(local_84 + iVar16) +
                                  DAT_0081d358 +
                                  ((uint)*(byte *)(local_68 + iVar15) * 0x20 + local_78) * 0x20);
              *puVar36 = uVar18;
            }
            local_74 = local_74 + iVar23;
            local_70 = local_70 + iVar20;
            puVar36 = puVar36 + 1;
            iVar34 = iVar34 + iVar21;
            pbVar37 = pbVar37 + 1;
          case 1:
            uVar18 = (ushort)((uint)local_74 >> 0x10);
            if (uVar18 < *puVar36) {
              pbVar30 = (byte *)(DAT_00825364 + (uint)*pbVar37 * 4);
              pbVar1 = (byte *)(DAT_00825364 +
                               (uint)*(byte *)(((iVar34 >> 0x14 & uVar9) << (bVar27 & 0x1f) |
                                               local_70 >> 0x14 & uVar8) + iVar7) * 4);
              uVar19 = (ushort)*(byte *)((uint)*pbVar1 + iVar12) + sVar4;
              if (0x1f < uVar19) {
                uVar19 = 0x1f;
              }
              uVar32 = (ushort)*(byte *)((uint)pbVar1[1] + iVar11) + sVar6;
              if (0x1f < uVar32) {
                uVar32 = 0x1f;
              }
              uVar28 = (ushort)*(byte *)((uint)pbVar1[2] + iVar13) + sVar5;
              if (0x1f < uVar28) {
                uVar28 = 0x1f;
              }
              local_84 = (uint)*(byte *)((uint)uVar32 * 0x20 + iVar17 + (uint)pbVar30[1]);
              *pbVar37 = *(byte *)((uint)*(byte *)((uint)*(byte *)((uint)uVar28 * 0x20 +
                                                                  iVar17 + (uint)pbVar30[2]) +
                                                  iVar16) +
                                  DAT_0081d358 +
                                  ((uint)*(byte *)((uint)*(byte *)((uint)*pbVar30 +
                                                                  iVar17 + (uint)uVar19 * 0x20) +
                                                  iVar15) * 0x20 +
                                  (uint)*(byte *)(local_84 + iVar14)) * 0x20);
              *puVar36 = uVar18;
            }
          }
        }
      }
    }
  }
  return;
}


