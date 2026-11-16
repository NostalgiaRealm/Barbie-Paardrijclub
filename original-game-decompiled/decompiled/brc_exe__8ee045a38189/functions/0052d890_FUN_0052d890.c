
/* ==== FUN_0052d890 @ 0052d890 ==== 
 * signature: undefined __thiscall FUN_0052d890(void * this, int param_1, int param_2)
 * body: 0052d890-0052f702
 */

void __thiscall FUN_0052d890(void *this,int param_1,int param_2)

{
  byte *pbVar1;
  byte *pbVar2;
  ushort *puVar3;
  byte bVar4;
  byte bVar5;
  short sVar6;
  short sVar7;
  short sVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  undefined4 uVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  ushort uVar20;
  ushort uVar21;
  uint uVar22;
  int iVar23;
  int iVar24;
  int iVar25;
  int iVar26;
  int iVar27;
  int iVar28;
  int iVar29;
  int iVar30;
  byte bVar31;
  ushort uVar32;
  byte *pbVar33;
  int iVar34;
  ushort uVar35;
  int iVar36;
  ushort *puVar37;
  byte *pbVar38;
  longlong lVar39;
  uint local_8c;
  uint local_88;
  int local_84;
  int local_80;
  uint local_7c;
  int local_78;
  uint local_74;
  uint local_70;
  uint local_6c;
  uint local_68;
  uint local_5c;
  int local_14;
  int local_10;
  
  uVar9 = *(uint *)((int)this + 0x20);
  iVar10 = *(int *)((int)this + 0x1c);
  uVar11 = *(uint *)((int)this + 0x24);
  uVar12 = *(undefined4 *)((int)this + 0x28);
  lVar39 = __ftol();
  iVar27 = (int)lVar39;
  lVar39 = __ftol();
  uVar22 = (int)lVar39 - iVar27;
  if (uVar22 != 0) {
    bVar4 = *(byte *)((int)this + 0x18);
    iVar13 = *(int *)((int)this + 0x30);
    iVar14 = *(int *)((int)this + 0x2c);
    iVar15 = *(int *)((int)this + 0x34);
    sVar6 = *(short *)((int)this + 0x3c);
    sVar7 = *(short *)((int)this + 0x3a);
    sVar8 = *(short *)((int)this + 0x38);
    iVar16 = *(int *)((int)this + 0x4c);
    pbVar38 = (byte *)(*(int *)this + iVar27);
    iVar17 = *(int *)((int)this + 0x48);
    local_8c = *(int *)(param_1 + 0x1c);
    local_10 = *(int *)(param_1 + 0x18);
    local_14 = *(int *)(param_1 + 0x20);
    iVar18 = *(int *)((int)this + 0x40);
    iVar19 = *(int *)((int)this + 0x44);
    iVar23 = (*(int *)(param_2 + 0x18) - local_10) / (int)uVar22;
    iVar24 = (int)(*(int *)(param_2 + 0x1c) - local_8c) / (int)uVar22;
    iVar25 = (*(int *)(param_2 + 0x20) - local_14) / (int)uVar22;
    local_84 = *(int *)(param_1 + 0x24);
    iVar26 = (*(int *)(param_2 + 0x24) - local_84) / (int)uVar22;
    puVar37 = (ushort *)(*(int *)((int)this + 0x10) + iVar27 * 2);
    puVar3 = puVar37 + uVar22;
    if (puVar37 != puVar3) {
      do {
        if ((ushort)((uint)local_84 >> 0x10) < *puVar37) break;
        local_84 = local_84 + iVar26;
        local_10 = local_10 + iVar23;
        local_8c = local_8c + iVar24;
        local_14 = local_14 + iVar25;
        puVar37 = puVar37 + 1;
        uVar22 = uVar22 - 1;
        pbVar38 = pbVar38 + 1;
      } while (puVar37 != puVar3);
      if (puVar37 != puVar3) {
        iVar23 = iVar23 * 8;
        iVar24 = iVar24 * 8;
        pbVar33 = pbVar38 + (uVar22 & 0xfffffff8);
        iVar25 = iVar25 * 8;
        bVar31 = (byte)uVar12;
        local_78 = local_10 / (local_14 >> 9) << 0x12;
        local_80 = (int)local_8c / (local_14 >> 9) << 0x12;
        while( true ) {
          uVar20 = (ushort)((uint)local_84 >> 0x10);
          if (pbVar38 == pbVar33) break;
          local_10 = local_10 + iVar23;
          local_8c = local_8c + iVar24;
          local_14 = local_14 + iVar25;
          iVar27 = (local_10 / (local_14 >> 9)) * 0x40000;
          iVar28 = ((int)local_8c / (local_14 >> 9)) * 0x40000;
          iVar29 = iVar27 - local_78 >> 3;
          iVar34 = iVar28 - local_80 >> 3;
          if ((uVar20 < *puVar37) &&
             (bVar5 = *(byte *)(((local_80 >> 0x14 & uVar11) << (bVar31 & 0x1f) |
                                local_78 >> 0x14 & uVar9) + iVar10), local_68 = (uint)bVar5,
             bVar5 != bVar4)) {
            pbVar1 = (byte *)(DAT_00825364 + (uint)*pbVar38 * 4);
            pbVar2 = (byte *)(DAT_00825364 + local_68 * 4);
            uVar21 = (ushort)*(byte *)(iVar14 + (uint)*pbVar2) + sVar8;
            if (0x1f < uVar21) {
              uVar21 = 0x1f;
            }
            uVar35 = (ushort)*(byte *)((uint)*(byte *)(DAT_00825364 + 1 + local_68 * 4) + iVar13) +
                     sVar7;
            if (0x1f < uVar35) {
              uVar35 = 0x1f;
            }
            uVar32 = (ushort)*(byte *)((uint)pbVar2[2] + iVar15) + sVar6;
            if (0x1f < uVar32) {
              uVar32 = 0x1f;
            }
            local_6c = (uint)*(byte *)((uint)uVar21 * 0x20 + iVar18 + (uint)*pbVar1);
            local_7c = (uint)*(byte *)((uint)uVar35 * 0x20 + iVar18 + (uint)pbVar1[1]);
            local_88 = (uint)*(byte *)((uint)uVar32 * 0x20 + iVar18 + (uint)pbVar1[2]);
            local_7c = (uint)*(byte *)(iVar17 + local_7c);
            *pbVar38 = *(byte *)(((uint)*(byte *)(iVar19 + local_6c) * 0x20 + local_7c) * 0x20 +
                                 DAT_0081d358 + (uint)*(byte *)(iVar16 + local_88));
            *puVar37 = uVar20;
          }
          uVar20 = (ushort)((uint)(local_84 + iVar26) >> 0x10);
          if ((uVar20 < puVar37[1]) &&
             (bVar5 = *(byte *)(((local_80 + iVar34 >> 0x14 & uVar11) << (bVar31 & 0x1f) |
                                local_78 + iVar29 >> 0x14 & uVar9) + iVar10), local_68 = (uint)bVar5
             , bVar5 != bVar4)) {
            pbVar1 = (byte *)(DAT_00825364 + (uint)pbVar38[1] * 4);
            pbVar2 = (byte *)(DAT_00825364 + local_68 * 4);
            uVar21 = (ushort)*(byte *)(iVar14 + (uint)*pbVar2) + sVar8;
            if (0x1f < uVar21) {
              uVar21 = 0x1f;
            }
            uVar35 = (ushort)*(byte *)((uint)*(byte *)(DAT_00825364 + 1 + local_68 * 4) + iVar13) +
                     sVar7;
            if (0x1f < uVar35) {
              uVar35 = 0x1f;
            }
            uVar32 = (ushort)*(byte *)((uint)pbVar2[2] + iVar15) + sVar6;
            if (0x1f < uVar32) {
              uVar32 = 0x1f;
            }
            local_6c = (uint)*(byte *)((uint)uVar21 * 0x20 + iVar18 + (uint)*pbVar1);
            local_7c = (uint)*(byte *)((uint)uVar35 * 0x20 + iVar18 + (uint)pbVar1[1]);
            local_88 = (uint)*(byte *)((uint)uVar32 * 0x20 + iVar18 + (uint)pbVar1[2]);
            local_7c = (uint)*(byte *)(iVar17 + local_7c);
            pbVar38[1] = *(byte *)(((uint)*(byte *)(iVar19 + local_6c) * 0x20 + local_7c) * 0x20 +
                                   DAT_0081d358 + (uint)*(byte *)(iVar16 + local_88));
            puVar37[1] = uVar20;
          }
          local_84 = local_84 + iVar26 + iVar26;
          iVar36 = local_78 + iVar29 + iVar29;
          iVar30 = local_80 + iVar34 + iVar34;
          uVar20 = (ushort)((uint)local_84 >> 0x10);
          if ((uVar20 < puVar37[2]) &&
             (bVar5 = *(byte *)(((iVar30 >> 0x14 & uVar11) << (bVar31 & 0x1f) |
                                iVar36 >> 0x14 & uVar9) + iVar10), local_68 = (uint)bVar5,
             bVar5 != bVar4)) {
            pbVar1 = (byte *)(DAT_00825364 + (uint)pbVar38[2] * 4);
            pbVar2 = (byte *)(DAT_00825364 + local_68 * 4);
            uVar21 = (ushort)*(byte *)(iVar14 + (uint)*pbVar2) + sVar8;
            if (0x1f < uVar21) {
              uVar21 = 0x1f;
            }
            uVar35 = (ushort)*(byte *)((uint)*(byte *)(DAT_00825364 + 1 + local_68 * 4) + iVar13) +
                     sVar7;
            if (0x1f < uVar35) {
              uVar35 = 0x1f;
            }
            uVar32 = (ushort)*(byte *)((uint)pbVar2[2] + iVar15) + sVar6;
            if (0x1f < uVar32) {
              uVar32 = 0x1f;
            }
            local_6c = (uint)*(byte *)((uint)uVar21 * 0x20 + iVar18 + (uint)*pbVar1);
            local_7c = (uint)*(byte *)((uint)uVar35 * 0x20 + iVar18 + (uint)pbVar1[1]);
            local_88 = (uint)*(byte *)((uint)uVar32 * 0x20 + iVar18 + (uint)pbVar1[2]);
            local_7c = (uint)*(byte *)(iVar17 + local_7c);
            pbVar38[2] = *(byte *)(((uint)*(byte *)(iVar19 + local_6c) * 0x20 + local_7c) * 0x20 +
                                   DAT_0081d358 + (uint)*(byte *)(iVar16 + local_88));
            puVar37[2] = uVar20;
          }
          local_84 = local_84 + iVar26;
          iVar36 = iVar36 + iVar29;
          iVar30 = iVar30 + iVar34;
          uVar20 = (ushort)((uint)local_84 >> 0x10);
          if ((uVar20 < puVar37[3]) &&
             (bVar5 = *(byte *)(((iVar30 >> 0x14 & uVar11) << (bVar31 & 0x1f) |
                                iVar36 >> 0x14 & uVar9) + iVar10), local_68 = (uint)bVar5,
             bVar5 != bVar4)) {
            pbVar1 = (byte *)(DAT_00825364 + (uint)pbVar38[3] * 4);
            pbVar2 = (byte *)(DAT_00825364 + local_68 * 4);
            uVar21 = (ushort)*(byte *)(iVar14 + (uint)*pbVar2) + sVar8;
            if (0x1f < uVar21) {
              uVar21 = 0x1f;
            }
            uVar35 = (ushort)*(byte *)((uint)*(byte *)(DAT_00825364 + 1 + local_68 * 4) + iVar13) +
                     sVar7;
            if (0x1f < uVar35) {
              uVar35 = 0x1f;
            }
            uVar32 = (ushort)*(byte *)((uint)pbVar2[2] + iVar15) + sVar6;
            if (0x1f < uVar32) {
              uVar32 = 0x1f;
            }
            local_6c = (uint)*(byte *)((uint)uVar21 * 0x20 + iVar18 + (uint)*pbVar1);
            local_7c = (uint)*(byte *)((uint)pbVar1[1] + iVar18 + (uint)uVar35 * 0x20);
            local_88 = (uint)*(byte *)((uint)pbVar1[2] + iVar18 + (uint)uVar32 * 0x20);
            local_7c = (uint)*(byte *)(iVar17 + local_7c);
            pbVar38[3] = *(byte *)(((uint)*(byte *)(iVar19 + local_6c) * 0x20 + local_7c) * 0x20 +
                                   DAT_0081d358 + (uint)*(byte *)(iVar16 + local_88));
            puVar37[3] = uVar20;
          }
          local_84 = local_84 + iVar26;
          iVar36 = iVar36 + iVar29;
          iVar30 = iVar30 + iVar34;
          uVar20 = (ushort)((uint)local_84 >> 0x10);
          if ((uVar20 < puVar37[4]) &&
             (bVar5 = *(byte *)(((iVar30 >> 0x14 & uVar11) << (bVar31 & 0x1f) |
                                iVar36 >> 0x14 & uVar9) + iVar10), local_68 = (uint)bVar5,
             bVar5 != bVar4)) {
            pbVar1 = (byte *)(DAT_00825364 + (uint)pbVar38[4] * 4);
            pbVar2 = (byte *)(DAT_00825364 + local_68 * 4);
            uVar21 = (ushort)*(byte *)(iVar14 + (uint)*pbVar2) + sVar8;
            if (0x1f < uVar21) {
              uVar21 = 0x1f;
            }
            uVar35 = (ushort)*(byte *)((uint)*(byte *)(DAT_00825364 + 1 + local_68 * 4) + iVar13) +
                     sVar7;
            if (0x1f < uVar35) {
              uVar35 = 0x1f;
            }
            uVar32 = (ushort)*(byte *)((uint)pbVar2[2] + iVar15) + sVar6;
            if (0x1f < uVar32) {
              uVar32 = 0x1f;
            }
            local_6c = (uint)*(byte *)((uint)uVar21 * 0x20 + iVar18 + (uint)*pbVar1);
            local_70 = (uint)*(byte *)((uint)pbVar1[2] + iVar18 + (uint)uVar32 * 0x20);
            local_88 = (uint)*(byte *)(iVar17 + (uint)*(byte *)((uint)pbVar1[1] +
                                                               iVar18 + (uint)uVar35 * 0x20));
            pbVar38[4] = *(byte *)(((uint)*(byte *)(iVar19 + local_6c) * 0x20 + local_88) * 0x20 +
                                   DAT_0081d358 + (uint)*(byte *)(iVar16 + local_70));
            puVar37[4] = uVar20;
          }
          local_84 = local_84 + iVar26;
          iVar36 = iVar36 + iVar29;
          iVar30 = iVar30 + iVar34;
          uVar20 = (ushort)((uint)local_84 >> 0x10);
          if ((uVar20 < puVar37[5]) &&
             (bVar5 = *(byte *)(((iVar30 >> 0x14 & uVar11) << (bVar31 & 0x1f) |
                                iVar36 >> 0x14 & uVar9) + iVar10), local_68 = (uint)bVar5,
             bVar5 != bVar4)) {
            pbVar1 = (byte *)(DAT_00825364 + (uint)pbVar38[5] * 4);
            pbVar2 = (byte *)(DAT_00825364 + local_68 * 4);
            uVar21 = (ushort)*(byte *)(iVar14 + (uint)*pbVar2) + sVar8;
            if (0x1f < uVar21) {
              uVar21 = 0x1f;
            }
            uVar35 = (ushort)*(byte *)((uint)*(byte *)(DAT_00825364 + 1 + local_68 * 4) + iVar13) +
                     sVar7;
            if (0x1f < uVar35) {
              uVar35 = 0x1f;
            }
            uVar32 = (ushort)*(byte *)((uint)pbVar2[2] + iVar15) + sVar6;
            if (0x1f < uVar32) {
              uVar32 = 0x1f;
            }
            local_6c = (uint)*(byte *)((uint)uVar21 * 0x20 + iVar18 + (uint)*pbVar1);
            local_70 = (uint)*(byte *)((uint)pbVar1[2] + iVar18 + (uint)uVar32 * 0x20);
            local_88 = (uint)*(byte *)(iVar17 + (uint)*(byte *)((uint)pbVar1[1] +
                                                               iVar18 + (uint)uVar35 * 0x20));
            pbVar38[5] = *(byte *)(((uint)*(byte *)(iVar19 + local_6c) * 0x20 + local_88) * 0x20 +
                                   DAT_0081d358 + (uint)*(byte *)(iVar16 + local_70));
            puVar37[5] = uVar20;
          }
          local_84 = local_84 + iVar26;
          iVar36 = iVar36 + iVar29;
          iVar30 = iVar30 + iVar34;
          uVar20 = (ushort)((uint)local_84 >> 0x10);
          if ((uVar20 < puVar37[6]) &&
             (bVar5 = *(byte *)(((iVar30 >> 0x14 & uVar11) << (bVar31 & 0x1f) |
                                iVar36 >> 0x14 & uVar9) + iVar10), local_68 = (uint)bVar5,
             bVar5 != bVar4)) {
            pbVar1 = (byte *)(DAT_00825364 + (uint)pbVar38[6] * 4);
            pbVar2 = (byte *)(DAT_00825364 + local_68 * 4);
            uVar21 = (ushort)*(byte *)(iVar14 + (uint)*pbVar2) + sVar8;
            if (0x1f < uVar21) {
              uVar21 = 0x1f;
            }
            uVar35 = (ushort)*(byte *)((uint)*(byte *)(DAT_00825364 + 1 + local_68 * 4) + iVar13) +
                     sVar7;
            if (0x1f < uVar35) {
              uVar35 = 0x1f;
            }
            uVar32 = (ushort)*(byte *)((uint)pbVar2[2] + iVar15) + sVar6;
            if (0x1f < uVar32) {
              uVar32 = 0x1f;
            }
            local_6c = (uint)*(byte *)((uint)uVar21 * 0x20 + iVar18 + (uint)*pbVar1);
            local_70 = (uint)*(byte *)((uint)pbVar1[2] + iVar18 + (uint)uVar32 * 0x20);
            local_88 = (uint)*(byte *)(iVar17 + (uint)*(byte *)((uint)pbVar1[1] +
                                                               iVar18 + (uint)uVar35 * 0x20));
            pbVar38[6] = *(byte *)(((uint)*(byte *)(iVar19 + local_6c) * 0x20 + local_88) * 0x20 +
                                   DAT_0081d358 + (uint)*(byte *)(iVar16 + local_70));
            puVar37[6] = uVar20;
          }
          local_84 = local_84 + iVar26;
          uVar20 = (ushort)((uint)local_84 >> 0x10);
          if ((uVar20 < puVar37[7]) &&
             (bVar5 = *(byte *)(((iVar30 + iVar34 >> 0x14 & uVar11) << (bVar31 & 0x1f) |
                                iVar36 + iVar29 >> 0x14 & uVar9) + iVar10), local_68 = (uint)bVar5,
             bVar5 != bVar4)) {
            pbVar1 = (byte *)(DAT_00825364 + (uint)pbVar38[7] * 4);
            pbVar2 = (byte *)(DAT_00825364 + local_68 * 4);
            uVar21 = (ushort)*(byte *)(iVar14 + (uint)*pbVar2) + sVar8;
            if (0x1f < uVar21) {
              uVar21 = 0x1f;
            }
            uVar35 = (ushort)*(byte *)((uint)*(byte *)(DAT_00825364 + 1 + local_68 * 4) + iVar13) +
                     sVar7;
            if (0x1f < uVar35) {
              uVar35 = 0x1f;
            }
            uVar32 = (ushort)*(byte *)((uint)pbVar2[2] + iVar15) + sVar6;
            if (0x1f < uVar32) {
              uVar32 = 0x1f;
            }
            local_6c = (uint)*(byte *)((uint)uVar21 * 0x20 + iVar18 + (uint)*pbVar1);
            local_70 = (uint)*(byte *)((uint)uVar32 * 0x20 + iVar18 + (uint)pbVar1[2]);
            local_88 = (uint)*(byte *)(iVar17 + (uint)*(byte *)((uint)uVar35 * 0x20 +
                                                               iVar18 + (uint)pbVar1[1]));
            pbVar38[7] = *(byte *)(((uint)*(byte *)(iVar19 + local_6c) * 0x20 + local_88) * 0x20 +
                                   DAT_0081d358 + (uint)*(byte *)(iVar16 + local_70));
            puVar37[7] = uVar20;
          }
          local_84 = local_84 + iVar26;
          pbVar38 = pbVar38 + 8;
          puVar37 = puVar37 + 8;
          local_78 = iVar27;
          local_80 = iVar28;
        }
        uVar22 = uVar22 & 7;
        if (uVar22 != 0) {
          iVar25 = (int)(local_14 + (iVar25 >> 3) * uVar22) >> 9;
          iVar27 = (((int)((iVar23 >> 3) * uVar22 + local_10) / iVar25) * 0x40000 - local_78) /
                   (int)uVar22;
          iVar23 = (((int)((iVar24 >> 3) * uVar22 + local_8c) / iVar25) * 0x40000 - local_80) /
                   (int)uVar22;
          switch(uVar22) {
          case 7:
            if ((uVar20 < *puVar37) &&
               (bVar5 = *(byte *)(((local_80 >> 0x14 & uVar11) << (bVar31 & 0x1f) |
                                  local_78 >> 0x14 & uVar9) + iVar10), local_68 = (uint)bVar5,
               bVar5 != bVar4)) {
              pbVar33 = (byte *)(DAT_00825364 + (uint)*pbVar38 * 4);
              pbVar1 = (byte *)(DAT_00825364 + local_68 * 4);
              uVar21 = (ushort)*(byte *)(iVar14 + (uint)*pbVar1) + sVar8;
              if (0x1f < uVar21) {
                uVar21 = 0x1f;
              }
              uVar35 = (ushort)*(byte *)((uint)*(byte *)(DAT_00825364 + 1 + local_68 * 4) + iVar13)
                       + sVar7;
              if (0x1f < uVar35) {
                uVar35 = 0x1f;
              }
              uVar32 = (ushort)*(byte *)((uint)pbVar1[2] + iVar15) + sVar6;
              if (0x1f < uVar32) {
                uVar32 = 0x1f;
              }
              local_6c = (uint)*(byte *)((uint)uVar21 * 0x20 + iVar18 + (uint)*pbVar33);
              local_8c = (uint)*(byte *)((uint)uVar35 * 0x20 + iVar18 + (uint)pbVar33[1]);
              local_74 = (uint)*(byte *)((uint)uVar32 * 0x20 + iVar18 + (uint)pbVar33[2]);
              local_8c = (uint)*(byte *)(iVar17 + local_8c);
              *pbVar38 = *(byte *)(((uint)*(byte *)(iVar19 + local_6c) * 0x20 + local_8c) * 0x20 +
                                   DAT_0081d358 + (uint)*(byte *)(iVar16 + local_74));
              *puVar37 = uVar20;
            }
            local_84 = local_84 + iVar26;
            puVar37 = puVar37 + 1;
            local_78 = iVar27 + local_78;
            local_80 = iVar23 + local_80;
            pbVar38 = pbVar38 + 1;
          case 6:
            uVar20 = (ushort)((uint)local_84 >> 0x10);
            if ((uVar20 < *puVar37) &&
               (bVar5 = *(byte *)(((local_80 >> 0x14 & uVar11) << (bVar31 & 0x1f) |
                                  local_78 >> 0x14 & uVar9) + iVar10), local_68 = (uint)bVar5,
               bVar5 != bVar4)) {
              pbVar33 = (byte *)(DAT_00825364 + (uint)*pbVar38 * 4);
              pbVar1 = (byte *)(DAT_00825364 + local_68 * 4);
              uVar21 = (ushort)*(byte *)(iVar14 + (uint)*pbVar1) + sVar8;
              if (0x1f < uVar21) {
                uVar21 = 0x1f;
              }
              uVar35 = (ushort)*(byte *)((uint)*(byte *)(DAT_00825364 + 1 + local_68 * 4) + iVar13)
                       + sVar7;
              if (0x1f < uVar35) {
                uVar35 = 0x1f;
              }
              uVar32 = (ushort)*(byte *)((uint)pbVar1[2] + iVar15) + sVar6;
              if (0x1f < uVar32) {
                uVar32 = 0x1f;
              }
              local_6c = (uint)*(byte *)((uint)uVar21 * 0x20 + iVar18 + (uint)*pbVar33);
              local_8c = (uint)*(byte *)((uint)uVar35 * 0x20 + iVar18 + (uint)pbVar33[1]);
              local_74 = (uint)*(byte *)((uint)uVar32 * 0x20 + iVar18 + (uint)pbVar33[2]);
              local_8c = (uint)*(byte *)(iVar17 + local_8c);
              *pbVar38 = *(byte *)(((uint)*(byte *)(iVar19 + local_6c) * 0x20 + local_8c) * 0x20 +
                                   DAT_0081d358 + (uint)*(byte *)(iVar16 + local_74));
              *puVar37 = uVar20;
            }
            local_84 = local_84 + iVar26;
            puVar37 = puVar37 + 1;
            local_78 = local_78 + iVar27;
            local_80 = local_80 + iVar23;
            pbVar38 = pbVar38 + 1;
          case 5:
            uVar20 = (ushort)((uint)local_84 >> 0x10);
            if ((uVar20 < *puVar37) &&
               (bVar5 = *(byte *)(((local_80 >> 0x14 & uVar11) << (bVar31 & 0x1f) |
                                  local_78 >> 0x14 & uVar9) + iVar10), local_68 = (uint)bVar5,
               bVar5 != bVar4)) {
              pbVar33 = (byte *)(DAT_00825364 + (uint)*pbVar38 * 4);
              pbVar1 = (byte *)(DAT_00825364 + local_68 * 4);
              uVar21 = (ushort)*(byte *)(iVar14 + (uint)*pbVar1) + sVar8;
              if (0x1f < uVar21) {
                uVar21 = 0x1f;
              }
              uVar35 = (ushort)*(byte *)((uint)*(byte *)(DAT_00825364 + 1 + local_68 * 4) + iVar13)
                       + sVar7;
              if (0x1f < uVar35) {
                uVar35 = 0x1f;
              }
              uVar32 = (ushort)*(byte *)((uint)pbVar1[2] + iVar15) + sVar6;
              if (0x1f < uVar32) {
                uVar32 = 0x1f;
              }
              local_6c = (uint)*(byte *)((uint)uVar21 * 0x20 + iVar18 + (uint)*pbVar33);
              local_8c = (uint)*(byte *)((uint)pbVar33[1] + iVar18 + (uint)uVar35 * 0x20);
              local_74 = (uint)*(byte *)((uint)pbVar33[2] + iVar18 + (uint)uVar32 * 0x20);
              local_8c = (uint)*(byte *)(iVar17 + local_8c);
              *pbVar38 = *(byte *)(((uint)*(byte *)(iVar19 + local_6c) * 0x20 + local_8c) * 0x20 +
                                   DAT_0081d358 + (uint)*(byte *)(iVar16 + local_74));
              *puVar37 = uVar20;
            }
            local_84 = local_84 + iVar26;
            puVar37 = puVar37 + 1;
            local_78 = local_78 + iVar27;
            local_80 = local_80 + iVar23;
            pbVar38 = pbVar38 + 1;
          case 4:
            uVar20 = (ushort)((uint)local_84 >> 0x10);
            if ((uVar20 < *puVar37) &&
               (bVar5 = *(byte *)(((local_80 >> 0x14 & uVar11) << (bVar31 & 0x1f) |
                                  local_78 >> 0x14 & uVar9) + iVar10), local_68 = (uint)bVar5,
               bVar5 != bVar4)) {
              pbVar33 = (byte *)(DAT_00825364 + (uint)*pbVar38 * 4);
              pbVar1 = (byte *)(DAT_00825364 + local_68 * 4);
              uVar21 = (ushort)*(byte *)(iVar14 + (uint)*pbVar1) + sVar8;
              if (0x1f < uVar21) {
                uVar21 = 0x1f;
              }
              uVar35 = (ushort)*(byte *)((uint)*(byte *)(DAT_00825364 + 1 + local_68 * 4) + iVar13)
                       + sVar7;
              if (0x1f < uVar35) {
                uVar35 = 0x1f;
              }
              uVar32 = (ushort)*(byte *)((uint)pbVar1[2] + iVar15) + sVar6;
              if (0x1f < uVar32) {
                uVar32 = 0x1f;
              }
              local_6c = (uint)*(byte *)((uint)uVar21 * 0x20 + iVar18 + (uint)*pbVar33);
              local_8c = (uint)*(byte *)((uint)pbVar33[1] + iVar18 + (uint)uVar35 * 0x20);
              local_74 = (uint)*(byte *)((uint)pbVar33[2] + iVar18 + (uint)uVar32 * 0x20);
              local_8c = (uint)*(byte *)(iVar17 + local_8c);
              *pbVar38 = *(byte *)(((uint)*(byte *)(iVar19 + local_6c) * 0x20 + local_8c) * 0x20 +
                                   DAT_0081d358 + (uint)*(byte *)(iVar16 + local_74));
              *puVar37 = uVar20;
            }
            local_84 = local_84 + iVar26;
            puVar37 = puVar37 + 1;
            local_78 = local_78 + iVar27;
            local_80 = local_80 + iVar23;
            pbVar38 = pbVar38 + 1;
          case 3:
            uVar20 = (ushort)((uint)local_84 >> 0x10);
            if ((uVar20 < *puVar37) &&
               (bVar5 = *(byte *)(((local_80 >> 0x14 & uVar11) << (bVar31 & 0x1f) |
                                  local_78 >> 0x14 & uVar9) + iVar10), local_68 = (uint)bVar5,
               bVar5 != bVar4)) {
              pbVar33 = (byte *)(DAT_00825364 + (uint)*pbVar38 * 4);
              pbVar1 = (byte *)(DAT_00825364 + local_68 * 4);
              uVar21 = (ushort)*(byte *)(iVar14 + (uint)*pbVar1) + sVar8;
              if (0x1f < uVar21) {
                uVar21 = 0x1f;
              }
              uVar35 = (ushort)*(byte *)((uint)*(byte *)(DAT_00825364 + 1 + local_68 * 4) + iVar13)
                       + sVar7;
              if (0x1f < uVar35) {
                uVar35 = 0x1f;
              }
              uVar32 = (ushort)*(byte *)((uint)pbVar1[2] + iVar15) + sVar6;
              if (0x1f < uVar32) {
                uVar32 = 0x1f;
              }
              local_6c = (uint)*(byte *)((uint)uVar21 * 0x20 + iVar18 + (uint)*pbVar33);
              local_8c = (uint)*(byte *)((uint)pbVar33[1] + iVar18 + (uint)uVar35 * 0x20);
              local_74 = (uint)*(byte *)((uint)pbVar33[2] + iVar18 + (uint)uVar32 * 0x20);
              local_8c = (uint)*(byte *)(iVar17 + local_8c);
              *pbVar38 = *(byte *)(((uint)*(byte *)(iVar19 + local_6c) * 0x20 + local_8c) * 0x20 +
                                   DAT_0081d358 + (uint)*(byte *)(iVar16 + local_74));
              *puVar37 = uVar20;
            }
            local_84 = local_84 + iVar26;
            puVar37 = puVar37 + 1;
            local_78 = local_78 + iVar27;
            local_80 = local_80 + iVar23;
            pbVar38 = pbVar38 + 1;
          case 2:
            uVar20 = (ushort)((uint)local_84 >> 0x10);
            if ((uVar20 < *puVar37) &&
               (bVar5 = *(byte *)(((local_80 >> 0x14 & uVar11) << (bVar31 & 0x1f) |
                                  local_78 >> 0x14 & uVar9) + iVar10), local_68 = (uint)bVar5,
               bVar5 != bVar4)) {
              pbVar33 = (byte *)(DAT_00825364 + (uint)*pbVar38 * 4);
              pbVar1 = (byte *)(DAT_00825364 + local_68 * 4);
              uVar21 = (ushort)*(byte *)(iVar14 + (uint)*pbVar1) + sVar8;
              if (0x1f < uVar21) {
                uVar21 = 0x1f;
              }
              uVar35 = (ushort)*(byte *)((uint)*(byte *)(DAT_00825364 + 1 + local_68 * 4) + iVar13)
                       + sVar7;
              if (0x1f < uVar35) {
                uVar35 = 0x1f;
              }
              uVar32 = (ushort)*(byte *)((uint)pbVar1[2] + iVar15) + sVar6;
              if (0x1f < uVar32) {
                uVar32 = 0x1f;
              }
              local_6c = (uint)*(byte *)((uint)uVar21 * 0x20 + iVar18 + (uint)*pbVar33);
              local_8c = (uint)*(byte *)((uint)uVar35 * 0x20 + iVar18 + (uint)pbVar33[1]);
              local_74 = (uint)*(byte *)((uint)uVar32 * 0x20 + iVar18 + (uint)pbVar33[2]);
              local_8c = (uint)*(byte *)(iVar17 + local_8c);
              *pbVar38 = *(byte *)(((uint)*(byte *)(iVar19 + local_6c) * 0x20 + local_8c) * 0x20 +
                                   DAT_0081d358 + (uint)*(byte *)(iVar16 + local_74));
              *puVar37 = uVar20;
            }
            local_84 = local_84 + iVar26;
            puVar37 = puVar37 + 1;
            local_78 = local_78 + iVar27;
            local_80 = local_80 + iVar23;
            pbVar38 = pbVar38 + 1;
          case 1:
            uVar20 = (ushort)((uint)local_84 >> 0x10);
            if ((uVar20 < *puVar37) &&
               (bVar31 = *(byte *)(((local_80 >> 0x14 & uVar11) << (bVar31 & 0x1f) |
                                   local_78 >> 0x14 & uVar9) + iVar10), local_68 = (uint)bVar31,
               bVar31 != bVar4)) {
              pbVar33 = (byte *)(DAT_00825364 + (uint)*pbVar38 * 4);
              pbVar1 = (byte *)(DAT_00825364 + local_68 * 4);
              uVar21 = (ushort)*(byte *)(iVar14 + (uint)*pbVar1) + sVar8;
              if (0x1f < uVar21) {
                uVar21 = 0x1f;
              }
              uVar35 = (ushort)*(byte *)((uint)*(byte *)(DAT_00825364 + 1 + local_68 * 4) + iVar13)
                       + sVar7;
              if (0x1f < uVar35) {
                uVar35 = 0x1f;
              }
              uVar32 = (ushort)*(byte *)((uint)pbVar1[2] + iVar15) + sVar6;
              if (0x1f < uVar32) {
                uVar32 = 0x1f;
              }
              local_5c = (uint)*(byte *)((uint)uVar35 * 0x20 + iVar18 + (uint)pbVar33[1]);
              *pbVar38 = *(byte *)(((uint)*(byte *)(iVar19 + (uint)*(byte *)((uint)uVar21 * 0x20 +
                                                                             iVar18 + (uint)*pbVar33
                                                                            )) * 0x20 +
                                   (uint)*(byte *)(iVar17 + local_5c)) * 0x20 + DAT_0081d358 +
                                  (uint)*(byte *)(iVar16 + (uint)*(byte *)((uint)uVar32 * 0x20 +
                                                                          iVar18 + (uint)pbVar33[2])
                                                 ));
              *puVar37 = uVar20;
            }
          }
        }
      }
    }
  }
  return;
}


