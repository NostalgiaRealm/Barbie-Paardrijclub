
/* ==== FUN_004f88e0 @ 004f88e0 ==== 
 * signature: undefined __thiscall FUN_004f88e0(void * this, int param_1, int param_2)
 * body: 004f88e0-004fad4c
 */

void __thiscall FUN_004f88e0(void *this,int param_1,int param_2)

{
  ushort *puVar1;
  byte *pbVar2;
  byte *pbVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  ushort uVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  uint uVar24;
  uint uVar25;
  byte bVar26;
  uint uVar27;
  byte *pbVar28;
  int iVar29;
  int iVar30;
  ushort *puVar31;
  int iVar32;
  uint uVar33;
  uint uVar34;
  byte *pbVar35;
  longlong lVar36;
  uint local_98;
  uint local_94;
  uint local_90;
  uint local_8c;
  int local_88;
  int local_84;
  int local_80;
  int local_7c;
  int local_78;
  int local_74;
  int local_70;
  int local_6c;
  uint local_64;
  uint local_40;
  uint local_1c;
  int local_14;
  int local_c;
  
  iVar4 = *(int *)((int)this + 0x18);
  uVar25 = *(uint *)((int)this + 0x1c);
  uVar34 = *(uint *)((int)this + 0x20);
  uVar5 = *(undefined4 *)((int)this + 0x24);
  lVar36 = __ftol();
  iVar30 = (int)lVar36;
  lVar36 = __ftol();
  uVar27 = (int)lVar36 - iVar30;
  if (uVar27 != 0) {
    local_78 = *(int *)(param_1 + 0x28);
    local_70 = *(int *)(param_1 + 0x24);
    local_7c = *(int *)(param_1 + 0x2c);
    local_74 = *(int *)(param_1 + 0x30);
    local_80 = *(int *)(param_1 + 0x34);
    local_84 = *(int *)(param_1 + 0x38);
    iVar11 = (*(int *)(param_2 + 0x24) - local_70) / (int)uVar27;
    iVar6 = *(int *)((int)this + 0x28);
    iVar12 = (*(int *)(param_2 + 0x28) - local_78) / (int)uVar27;
    iVar13 = (*(int *)(param_2 + 0x2c) - local_7c) / (int)uVar27;
    iVar14 = (*(int *)(param_2 + 0x30) - local_74) / (int)uVar27;
    iVar15 = (*(int *)(param_2 + 0x34) - local_80) / (int)uVar27;
    iVar16 = (*(int *)(param_2 + 0x38) - local_84) / (int)uVar27;
    iVar7 = *(int *)((int)this + 0x2c);
    iVar8 = *(int *)((int)this + 0x34);
    local_c = *(int *)(param_1 + 0x18);
    iVar9 = *(int *)((int)this + 0x30);
    pbVar35 = (byte *)(*(int *)this + iVar30);
    local_90 = *(int *)(param_1 + 0x1c);
    local_14 = *(int *)(param_1 + 0x20);
    local_88 = *(int *)(param_1 + 0x54);
    iVar17 = (*(int *)(param_2 + 0x18) - local_c) / (int)uVar27;
    iVar18 = (int)(*(int *)(param_2 + 0x1c) - local_90) / (int)uVar27;
    iVar19 = (*(int *)(param_2 + 0x20) - local_14) / (int)uVar27;
    iVar20 = (*(int *)(param_2 + 0x54) - local_88) / (int)uVar27;
    puVar31 = (ushort *)(*(int *)((int)this + 0x10) + iVar30 * 2);
    puVar1 = puVar31 + uVar27;
    if (puVar31 != puVar1) {
      do {
        if ((ushort)((uint)local_88 >> 0x10) < *puVar31) break;
        local_88 = local_88 + iVar20;
        local_c = local_c + iVar17;
        local_90 = local_90 + iVar18;
        puVar31 = puVar31 + 1;
        local_14 = local_14 + iVar19;
        uVar27 = uVar27 - 1;
        pbVar35 = pbVar35 + 1;
      } while (puVar31 != puVar1);
      if (puVar31 != puVar1) {
        iVar19 = iVar19 * 8;
        iVar17 = iVar17 * 8;
        iVar18 = iVar18 * 8;
        pbVar28 = pbVar35 + (uVar27 & 0xfffffff8);
        bVar26 = (byte)uVar5;
        local_6c = local_c / (local_14 >> 9) << 0x12;
        iVar30 = (int)local_90 / (local_14 >> 9) << 0x12;
        while( true ) {
          uVar10 = (ushort)((uint)local_88 >> 0x10);
          if (pbVar35 == pbVar28) break;
          local_90 = local_90 + iVar18;
          local_c = local_c + iVar17;
          local_14 = local_14 + iVar19;
          iVar21 = (local_c / (local_14 >> 9)) * 0x40000;
          iVar22 = ((int)local_90 / (local_14 >> 9)) * 0x40000;
          iVar23 = iVar21 - local_6c >> 3;
          iVar29 = iVar22 - iVar30 >> 3;
          if (uVar10 < *puVar31) {
            pbVar2 = (byte *)(DAT_00825364 + (uint)*pbVar35 * 4);
            uVar24 = (uint)*(byte *)(((iVar30 >> 0x14 & uVar34) << (bVar26 & 0x1f) |
                                     local_6c >> 0x14 & uVar25) + iVar4);
            pbVar3 = (byte *)(DAT_00825364 + uVar24 * 4);
            local_98 = (uint)(byte)(&DAT_00818f58)
                                   [(local_78 >> 0x10) * 0x20 +
                                    (uint)*(byte *)(DAT_00825364 + 1 + uVar24 * 4)];
            local_94 = (uint)(byte)(&DAT_00818f58)[(local_7c >> 0x10) * 0x20 + (uint)pbVar3[2]];
            uVar24 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar3 + (local_70 >> 0x10) * 0x20] +
                     (local_74 >> 0x10);
            if (0x1f < (ushort)uVar24) {
              uVar24 = 0x1f;
            }
            local_98 = local_98 + (local_80 >> 0x10);
            if (0x1f < (ushort)local_98) {
              local_98 = 0x1f;
            }
            local_94 = local_94 + (local_84 >> 0x10);
            if (0x1f < (ushort)local_94) {
              local_94 = 0x1f;
            }
            local_40 = (uint)*(byte *)((uint)*pbVar2 + iVar6 + (uVar24 & 0xffff) * 0x20);
            local_98 = (uint)*(byte *)((uint)pbVar2[1] + iVar6 + (local_98 & 0xffff) * 0x20);
            local_94 = (uint)*(byte *)((uint)pbVar2[2] + iVar6 + (local_94 & 0xffff) * 0x20);
            local_98 = (uint)*(byte *)(local_98 + iVar9);
            *pbVar35 = *(byte *)((uint)*(byte *)(local_94 + iVar8) +
                                DAT_0081d358 +
                                ((uint)*(byte *)(local_40 + iVar7) * 0x20 + local_98) * 0x20);
            *puVar31 = uVar10;
          }
          uVar10 = (ushort)((uint)(local_88 + iVar20) >> 0x10);
          if (uVar10 < puVar31[1]) {
            pbVar2 = (byte *)(DAT_00825364 + (uint)pbVar35[1] * 4);
            uVar24 = (uint)*(byte *)(((iVar30 + iVar29 >> 0x14 & uVar34) << (bVar26 & 0x1f) |
                                     local_6c + iVar23 >> 0x14 & uVar25) + iVar4);
            pbVar3 = (byte *)(DAT_00825364 + uVar24 * 4);
            local_98 = (uint)(byte)(&DAT_00818f58)
                                   [(local_78 + iVar12 >> 0x10) * 0x20 +
                                    (uint)*(byte *)(DAT_00825364 + 1 + uVar24 * 4)];
            local_94 = (uint)(byte)(&DAT_00818f58)
                                   [(local_7c + iVar13 >> 0x10) * 0x20 + (uint)pbVar3[2]];
            uVar24 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar3 + (local_70 + iVar11 >> 0x10) * 0x20]
                     + (local_74 + iVar14 >> 0x10);
            if (0x1f < (ushort)uVar24) {
              uVar24 = 0x1f;
            }
            local_98 = local_98 + (local_80 + iVar15 >> 0x10);
            if (0x1f < (ushort)local_98) {
              local_98 = 0x1f;
            }
            local_94 = local_94 + (local_84 + iVar16 >> 0x10);
            if (0x1f < (ushort)local_94) {
              local_94 = 0x1f;
            }
            local_40 = (uint)*(byte *)((uint)*pbVar2 + iVar6 + (uVar24 & 0xffff) * 0x20);
            local_98 = (uint)*(byte *)((local_98 & 0xffff) * 0x20 + iVar6 + (uint)pbVar2[1]);
            local_94 = (uint)*(byte *)((local_94 & 0xffff) * 0x20 + iVar6 + (uint)pbVar2[2]);
            local_98 = (uint)*(byte *)(local_98 + iVar9);
            pbVar35[1] = *(byte *)((uint)*(byte *)(local_94 + iVar8) +
                                  DAT_0081d358 +
                                  ((uint)*(byte *)(local_40 + iVar7) * 0x20 + local_98) * 0x20);
            puVar31[1] = uVar10;
          }
          iVar32 = iVar30 + iVar29 + iVar29;
          local_88 = local_88 + iVar20 + iVar20;
          local_70 = local_70 + iVar11 + iVar11;
          local_78 = local_78 + iVar12 + iVar12;
          local_7c = local_7c + iVar13 + iVar13;
          local_74 = local_74 + iVar14 + iVar14;
          local_80 = local_80 + iVar15 + iVar15;
          local_84 = local_84 + iVar16 + iVar16;
          iVar30 = local_6c + iVar23 + iVar23;
          uVar10 = (ushort)((uint)local_88 >> 0x10);
          if (uVar10 < puVar31[2]) {
            pbVar2 = (byte *)(DAT_00825364 + (uint)pbVar35[2] * 4);
            uVar24 = (uint)*(byte *)(((iVar32 >> 0x14 & uVar34) << (bVar26 & 0x1f) |
                                     iVar30 >> 0x14 & uVar25) + iVar4);
            pbVar3 = (byte *)(DAT_00825364 + uVar24 * 4);
            local_98 = (uint)(byte)(&DAT_00818f58)
                                   [(local_78 >> 0x10) * 0x20 +
                                    (uint)*(byte *)(DAT_00825364 + 1 + uVar24 * 4)];
            local_94 = (uint)(byte)(&DAT_00818f58)[(local_7c >> 0x10) * 0x20 + (uint)pbVar3[2]];
            uVar24 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar3 + (local_70 >> 0x10) * 0x20] +
                     (local_74 >> 0x10);
            if (0x1f < (ushort)uVar24) {
              uVar24 = 0x1f;
            }
            local_98 = local_98 + (local_80 >> 0x10);
            if (0x1f < (ushort)local_98) {
              local_98 = 0x1f;
            }
            local_94 = local_94 + (local_84 >> 0x10);
            if (0x1f < (ushort)local_94) {
              local_94 = 0x1f;
            }
            local_40 = (uint)*(byte *)((uint)*pbVar2 + iVar6 + (uVar24 & 0xffff) * 0x20);
            local_98 = (uint)*(byte *)((local_98 & 0xffff) * 0x20 + iVar6 + (uint)pbVar2[1]);
            local_94 = (uint)*(byte *)((local_94 & 0xffff) * 0x20 + iVar6 + (uint)pbVar2[2]);
            local_98 = (uint)*(byte *)(local_98 + iVar9);
            pbVar35[2] = *(byte *)((uint)*(byte *)(local_94 + iVar8) +
                                  DAT_0081d358 +
                                  ((uint)*(byte *)(local_40 + iVar7) * 0x20 + local_98) * 0x20);
            puVar31[2] = uVar10;
          }
          iVar32 = iVar32 + iVar29;
          local_88 = local_88 + iVar20;
          local_70 = local_70 + iVar11;
          local_78 = local_78 + iVar12;
          local_7c = local_7c + iVar13;
          local_74 = local_74 + iVar14;
          local_80 = local_80 + iVar15;
          local_84 = local_84 + iVar16;
          iVar30 = iVar30 + iVar23;
          uVar10 = (ushort)((uint)local_88 >> 0x10);
          if (uVar10 < puVar31[3]) {
            pbVar2 = (byte *)(DAT_00825364 + (uint)pbVar35[3] * 4);
            uVar24 = (uint)*(byte *)(((iVar32 >> 0x14 & uVar34) << (bVar26 & 0x1f) |
                                     iVar30 >> 0x14 & uVar25) + iVar4);
            pbVar3 = (byte *)(DAT_00825364 + uVar24 * 4);
            local_98 = (uint)(byte)(&DAT_00818f58)
                                   [(local_78 >> 0x10) * 0x20 +
                                    (uint)*(byte *)(DAT_00825364 + 1 + uVar24 * 4)];
            local_94 = (uint)(byte)(&DAT_00818f58)[(local_7c >> 0x10) * 0x20 + (uint)pbVar3[2]];
            uVar24 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar3 + (local_70 >> 0x10) * 0x20] +
                     (local_74 >> 0x10);
            if (0x1f < (ushort)uVar24) {
              uVar24 = 0x1f;
            }
            local_98 = local_98 + (local_80 >> 0x10);
            if (0x1f < (ushort)local_98) {
              local_98 = 0x1f;
            }
            local_94 = local_94 + (local_84 >> 0x10);
            if (0x1f < (ushort)local_94) {
              local_94 = 0x1f;
            }
            local_40 = (uint)*(byte *)((uint)*pbVar2 + iVar6 + (uVar24 & 0xffff) * 0x20);
            local_98 = (uint)*(byte *)((local_98 & 0xffff) * 0x20 + iVar6 + (uint)pbVar2[1]);
            local_94 = (uint)*(byte *)((local_94 & 0xffff) * 0x20 + iVar6 + (uint)pbVar2[2]);
            local_98 = (uint)*(byte *)(local_98 + iVar9);
            pbVar35[3] = *(byte *)((uint)*(byte *)(local_94 + iVar8) +
                                  DAT_0081d358 +
                                  ((uint)*(byte *)(local_40 + iVar7) * 0x20 + local_98) * 0x20);
            puVar31[3] = uVar10;
          }
          iVar32 = iVar32 + iVar29;
          local_88 = local_88 + iVar20;
          local_70 = local_70 + iVar11;
          local_78 = local_78 + iVar12;
          local_7c = local_7c + iVar13;
          local_74 = local_74 + iVar14;
          local_80 = local_80 + iVar15;
          local_84 = local_84 + iVar16;
          iVar30 = iVar30 + iVar23;
          uVar10 = (ushort)((uint)local_88 >> 0x10);
          if (uVar10 < puVar31[4]) {
            pbVar2 = (byte *)(DAT_00825364 + (uint)pbVar35[4] * 4);
            uVar24 = (uint)*(byte *)(((iVar32 >> 0x14 & uVar34) << (bVar26 & 0x1f) |
                                     iVar30 >> 0x14 & uVar25) + iVar4);
            pbVar3 = (byte *)(DAT_00825364 + uVar24 * 4);
            local_98 = (uint)(byte)(&DAT_00818f58)
                                   [(local_78 >> 0x10) * 0x20 +
                                    (uint)*(byte *)(DAT_00825364 + 1 + uVar24 * 4)];
            local_94 = (uint)(byte)(&DAT_00818f58)[(local_7c >> 0x10) * 0x20 + (uint)pbVar3[2]];
            uVar24 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar3 + (local_70 >> 0x10) * 0x20] +
                     (local_74 >> 0x10);
            if (0x1f < (ushort)uVar24) {
              uVar24 = 0x1f;
            }
            local_98 = local_98 + (local_80 >> 0x10);
            if (0x1f < (ushort)local_98) {
              local_98 = 0x1f;
            }
            local_94 = local_94 + (local_84 >> 0x10);
            if (0x1f < (ushort)local_94) {
              local_94 = 0x1f;
            }
            local_40 = (uint)*(byte *)((uint)*pbVar2 + iVar6 + (uVar24 & 0xffff) * 0x20);
            local_98 = (uint)*(byte *)((local_98 & 0xffff) * 0x20 + iVar6 + (uint)pbVar2[1]);
            local_94 = (uint)*(byte *)((local_94 & 0xffff) * 0x20 + iVar6 + (uint)pbVar2[2]);
            local_98 = (uint)*(byte *)(local_98 + iVar9);
            pbVar35[4] = *(byte *)((uint)*(byte *)(local_94 + iVar8) +
                                  DAT_0081d358 +
                                  ((uint)*(byte *)(local_40 + iVar7) * 0x20 + local_98) * 0x20);
            puVar31[4] = uVar10;
          }
          iVar32 = iVar32 + iVar29;
          local_88 = local_88 + iVar20;
          local_70 = local_70 + iVar11;
          local_78 = local_78 + iVar12;
          local_7c = local_7c + iVar13;
          local_74 = local_74 + iVar14;
          local_80 = local_80 + iVar15;
          local_84 = local_84 + iVar16;
          iVar30 = iVar30 + iVar23;
          uVar10 = (ushort)((uint)local_88 >> 0x10);
          if (uVar10 < puVar31[5]) {
            pbVar2 = (byte *)(DAT_00825364 + (uint)pbVar35[5] * 4);
            uVar24 = (uint)*(byte *)(((iVar32 >> 0x14 & uVar34) << (bVar26 & 0x1f) |
                                     iVar30 >> 0x14 & uVar25) + iVar4);
            pbVar3 = (byte *)(DAT_00825364 + uVar24 * 4);
            local_98 = (uint)(byte)(&DAT_00818f58)
                                   [(local_78 >> 0x10) * 0x20 +
                                    (uint)*(byte *)(DAT_00825364 + 1 + uVar24 * 4)];
            local_94 = (uint)(byte)(&DAT_00818f58)[(local_7c >> 0x10) * 0x20 + (uint)pbVar3[2]];
            uVar24 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar3 + (local_70 >> 0x10) * 0x20] +
                     (local_74 >> 0x10);
            if (0x1f < (ushort)uVar24) {
              uVar24 = 0x1f;
            }
            local_98 = local_98 + (local_80 >> 0x10);
            if (0x1f < (ushort)local_98) {
              local_98 = 0x1f;
            }
            local_94 = local_94 + (local_84 >> 0x10);
            if (0x1f < (ushort)local_94) {
              local_94 = 0x1f;
            }
            local_40 = (uint)*(byte *)((uint)*pbVar2 + iVar6 + (uVar24 & 0xffff) * 0x20);
            local_98 = (uint)*(byte *)((uint)pbVar2[1] + iVar6 + (local_98 & 0xffff) * 0x20);
            local_94 = (uint)*(byte *)((uint)pbVar2[2] + iVar6 + (local_94 & 0xffff) * 0x20);
            local_98 = (uint)*(byte *)(local_98 + iVar9);
            pbVar35[5] = *(byte *)((uint)*(byte *)(local_94 + iVar8) +
                                  DAT_0081d358 +
                                  ((uint)*(byte *)(local_40 + iVar7) * 0x20 + local_98) * 0x20);
            puVar31[5] = uVar10;
          }
          iVar32 = iVar32 + iVar29;
          local_88 = local_88 + iVar20;
          local_70 = local_70 + iVar11;
          local_78 = local_78 + iVar12;
          local_7c = local_7c + iVar13;
          local_74 = local_74 + iVar14;
          local_80 = local_80 + iVar15;
          local_84 = local_84 + iVar16;
          iVar30 = iVar30 + iVar23;
          uVar10 = (ushort)((uint)local_88 >> 0x10);
          if (uVar10 < puVar31[6]) {
            pbVar2 = (byte *)(DAT_00825364 + (uint)pbVar35[6] * 4);
            uVar24 = (uint)*(byte *)(((iVar32 >> 0x14 & uVar34) << (bVar26 & 0x1f) |
                                     iVar30 >> 0x14 & uVar25) + iVar4);
            pbVar3 = (byte *)(DAT_00825364 + uVar24 * 4);
            local_98 = (uint)(byte)(&DAT_00818f58)
                                   [(local_78 >> 0x10) * 0x20 +
                                    (uint)*(byte *)(DAT_00825364 + 1 + uVar24 * 4)];
            local_94 = (uint)(byte)(&DAT_00818f58)[(local_7c >> 0x10) * 0x20 + (uint)pbVar3[2]];
            uVar24 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar3 + (local_70 >> 0x10) * 0x20] +
                     (local_74 >> 0x10);
            if (0x1f < (ushort)uVar24) {
              uVar24 = 0x1f;
            }
            local_98 = local_98 + (local_80 >> 0x10);
            if (0x1f < (ushort)local_98) {
              local_98 = 0x1f;
            }
            local_94 = local_94 + (local_84 >> 0x10);
            if (0x1f < (ushort)local_94) {
              local_94 = 0x1f;
            }
            local_40 = (uint)*(byte *)((uint)*pbVar2 + iVar6 + (uVar24 & 0xffff) * 0x20);
            local_98 = (uint)*(byte *)((uint)pbVar2[1] + iVar6 + (local_98 & 0xffff) * 0x20);
            local_94 = (uint)*(byte *)((uint)pbVar2[2] + iVar6 + (local_94 & 0xffff) * 0x20);
            local_98 = (uint)*(byte *)(local_98 + iVar9);
            pbVar35[6] = *(byte *)((uint)*(byte *)(local_94 + iVar8) +
                                  DAT_0081d358 +
                                  ((uint)*(byte *)(local_40 + iVar7) * 0x20 + local_98) * 0x20);
            puVar31[6] = uVar10;
          }
          local_88 = local_88 + iVar20;
          local_70 = local_70 + iVar11;
          local_78 = local_78 + iVar12;
          local_7c = local_7c + iVar13;
          local_74 = local_74 + iVar14;
          local_80 = local_80 + iVar15;
          local_84 = local_84 + iVar16;
          uVar10 = (ushort)((uint)local_88 >> 0x10);
          if (uVar10 < puVar31[7]) {
            pbVar2 = (byte *)(DAT_00825364 + (uint)pbVar35[7] * 4);
            pbVar3 = (byte *)(DAT_00825364 +
                             (uint)*(byte *)(((iVar32 + iVar29 >> 0x14 & uVar34) << (bVar26 & 0x1f)
                                             | iVar30 + iVar23 >> 0x14 & uVar25) + iVar4) * 4);
            local_94 = (uint)(byte)(&DAT_00818f58)[(local_78 >> 0x10) * 0x20 + (uint)pbVar3[1]];
            uVar24 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar3 + (local_70 >> 0x10) * 0x20] +
                     (local_74 >> 0x10);
            if (0x1f < (ushort)uVar24) {
              uVar24 = 0x1f;
            }
            local_94 = local_94 + (local_80 >> 0x10);
            if (0x1f < (ushort)local_94) {
              local_94 = 0x1f;
            }
            uVar33 = (uint)(byte)(&DAT_00818f58)[(local_7c >> 0x10) * 0x20 + (uint)pbVar3[2]] +
                     (local_84 >> 0x10);
            if (0x1f < (ushort)uVar33) {
              uVar33 = 0x1f;
            }
            local_40 = (uint)*(byte *)((uint)*pbVar2 + iVar6 + (uVar24 & 0xffff) * 0x20);
            pbVar35[7] = *(byte *)((uint)*(byte *)((uint)*(byte *)((uint)pbVar2[2] +
                                                                  iVar6 + (uVar33 & 0xffff) * 0x20)
                                                  + iVar8) +
                                  DAT_0081d358 +
                                  ((uint)*(byte *)(local_40 + iVar7) * 0x20 +
                                  (uint)*(byte *)((uint)*(byte *)((uint)pbVar2[1] +
                                                                 iVar6 + (local_94 & 0xffff) * 0x20)
                                                 + iVar9)) * 0x20);
            puVar31[7] = uVar10;
          }
          local_70 = local_70 + iVar11;
          local_88 = local_88 + iVar20;
          local_78 = local_78 + iVar12;
          local_74 = local_74 + iVar14;
          local_7c = local_7c + iVar13;
          local_80 = local_80 + iVar15;
          local_84 = local_84 + iVar16;
          pbVar35 = pbVar35 + 8;
          puVar31 = puVar31 + 8;
          local_6c = iVar21;
          iVar30 = iVar22;
        }
        uVar27 = uVar27 & 7;
        if (uVar27 != 0) {
          iVar19 = (int)(local_14 + (iVar19 >> 3) * uVar27) >> 9;
          iVar17 = (((int)((iVar17 >> 3) * uVar27 + local_c) / iVar19) * 0x40000 - local_6c) /
                   (int)uVar27;
          iVar18 = (((int)((iVar18 >> 3) * uVar27 + local_90) / iVar19) * 0x40000 - iVar30) /
                   (int)uVar27;
          switch(uVar27) {
          case 7:
            if (uVar10 < *puVar31) {
              pbVar28 = (byte *)(DAT_00825364 + (uint)*pbVar35 * 4);
              uVar27 = (uint)*(byte *)(((iVar30 >> 0x14 & uVar34) << (bVar26 & 0x1f) |
                                       local_6c >> 0x14 & uVar25) + iVar4);
              pbVar2 = (byte *)(DAT_00825364 + uVar27 * 4);
              local_1c = (uint)(byte)(&DAT_00818f58)
                                     [(local_78 >> 0x10) * 0x20 +
                                      (uint)*(byte *)(DAT_00825364 + 1 + uVar27 * 4)];
              uVar27 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar2 + (local_70 >> 0x10) * 0x20] +
                       (local_74 >> 0x10);
              if (0x1f < (ushort)uVar27) {
                uVar27 = 0x1f;
              }
              local_1c = local_1c + (local_80 >> 0x10);
              if (0x1f < (ushort)local_1c) {
                local_1c = 0x1f;
              }
              uVar24 = (uint)(byte)(&DAT_00818f58)[(local_7c >> 0x10) * 0x20 + (uint)pbVar2[2]] +
                       (local_84 >> 0x10);
              if (0x1f < (ushort)uVar24) {
                uVar24 = 0x1f;
              }
              local_64 = (uint)*(byte *)((uint)*pbVar28 + iVar6 + (uVar27 & 0xffff) * 0x20);
              *pbVar35 = *(byte *)((uint)*(byte *)((uint)*(byte *)((uVar24 & 0xffff) * 0x20 +
                                                                  iVar6 + (uint)pbVar28[2]) + iVar8)
                                  + DAT_0081d358 +
                                    ((uint)*(byte *)(local_64 + iVar7) * 0x20 +
                                    (uint)*(byte *)((uint)*(byte *)((local_1c & 0xffff) * 0x20 +
                                                                   iVar6 + (uint)pbVar28[1]) + iVar9
                                                   )) * 0x20);
              *puVar31 = uVar10;
            }
            local_88 = local_88 + iVar20;
            local_78 = local_78 + iVar12;
            local_70 = local_70 + iVar11;
            local_7c = local_7c + iVar13;
            local_80 = local_80 + iVar15;
            local_84 = local_84 + iVar16;
            local_74 = local_74 + iVar14;
            local_6c = iVar17 + local_6c;
            puVar31 = puVar31 + 1;
            iVar30 = iVar18 + iVar30;
            pbVar35 = pbVar35 + 1;
          case 6:
            uVar10 = (ushort)((uint)local_88 >> 0x10);
            if (uVar10 < *puVar31) {
              pbVar28 = (byte *)(DAT_00825364 + (uint)*pbVar35 * 4);
              pbVar2 = (byte *)(DAT_00825364 +
                               (uint)*(byte *)(((iVar30 >> 0x14 & uVar34) << (bVar26 & 0x1f) |
                                               local_6c >> 0x14 & uVar25) + iVar4) * 4);
              local_90 = (uint)(byte)(&DAT_00818f58)[(local_78 >> 0x10) * 0x20 + (uint)pbVar2[1]];
              local_8c = (uint)(byte)(&DAT_00818f58)[(local_7c >> 0x10) * 0x20 + (uint)pbVar2[2]];
              uVar27 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar2 + (local_70 >> 0x10) * 0x20] +
                       (local_74 >> 0x10);
              if (0x1f < (ushort)uVar27) {
                uVar27 = 0x1f;
              }
              local_90 = local_90 + (local_80 >> 0x10);
              if (0x1f < (ushort)local_90) {
                local_90 = 0x1f;
              }
              local_8c = local_8c + (local_84 >> 0x10);
              if (0x1f < (ushort)local_8c) {
                local_8c = 0x1f;
              }
              local_64 = (uint)*(byte *)((uint)*pbVar28 + iVar6 + (uVar27 & 0xffff) * 0x20);
              local_90 = (uint)*(byte *)((local_90 & 0xffff) * 0x20 + iVar6 + (uint)pbVar28[1]);
              local_8c = (uint)*(byte *)((local_8c & 0xffff) * 0x20 + iVar6 + (uint)pbVar28[2]);
              local_90 = (uint)*(byte *)(local_90 + iVar9);
              *pbVar35 = *(byte *)((uint)*(byte *)(local_8c + iVar8) +
                                  DAT_0081d358 +
                                  ((uint)*(byte *)(local_64 + iVar7) * 0x20 + local_90) * 0x20);
              *puVar31 = uVar10;
            }
            local_88 = local_88 + iVar20;
            puVar31 = puVar31 + 1;
            local_70 = local_70 + iVar11;
            local_78 = local_78 + iVar12;
            local_7c = local_7c + iVar13;
            local_74 = local_74 + iVar14;
            local_80 = local_80 + iVar15;
            local_84 = local_84 + iVar16;
            local_6c = local_6c + iVar17;
            iVar30 = iVar30 + iVar18;
            pbVar35 = pbVar35 + 1;
          case 5:
            uVar10 = (ushort)((uint)local_88 >> 0x10);
            if (uVar10 < *puVar31) {
              pbVar28 = (byte *)(DAT_00825364 + (uint)*pbVar35 * 4);
              pbVar2 = (byte *)(DAT_00825364 +
                               (uint)*(byte *)(((iVar30 >> 0x14 & uVar34) << (bVar26 & 0x1f) |
                                               local_6c >> 0x14 & uVar25) + iVar4) * 4);
              local_90 = (uint)(byte)(&DAT_00818f58)[(local_78 >> 0x10) * 0x20 + (uint)pbVar2[1]];
              local_8c = (uint)(byte)(&DAT_00818f58)[(local_7c >> 0x10) * 0x20 + (uint)pbVar2[2]];
              uVar27 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar2 + (local_70 >> 0x10) * 0x20] +
                       (local_74 >> 0x10);
              if (0x1f < (ushort)uVar27) {
                uVar27 = 0x1f;
              }
              local_90 = local_90 + (local_80 >> 0x10);
              if (0x1f < (ushort)local_90) {
                local_90 = 0x1f;
              }
              local_8c = local_8c + (local_84 >> 0x10);
              if (0x1f < (ushort)local_8c) {
                local_8c = 0x1f;
              }
              local_64 = (uint)*(byte *)((uint)*pbVar28 + iVar6 + (uVar27 & 0xffff) * 0x20);
              local_90 = (uint)*(byte *)((local_90 & 0xffff) * 0x20 + iVar6 + (uint)pbVar28[1]);
              local_8c = (uint)*(byte *)((local_8c & 0xffff) * 0x20 + iVar6 + (uint)pbVar28[2]);
              local_90 = (uint)*(byte *)(local_90 + iVar9);
              *pbVar35 = *(byte *)((uint)*(byte *)(local_8c + iVar8) +
                                  DAT_0081d358 +
                                  ((uint)*(byte *)(local_64 + iVar7) * 0x20 + local_90) * 0x20);
              *puVar31 = uVar10;
            }
            local_88 = local_88 + iVar20;
            puVar31 = puVar31 + 1;
            local_70 = local_70 + iVar11;
            local_78 = local_78 + iVar12;
            local_7c = local_7c + iVar13;
            local_74 = local_74 + iVar14;
            local_80 = local_80 + iVar15;
            local_84 = local_84 + iVar16;
            local_6c = local_6c + iVar17;
            iVar30 = iVar30 + iVar18;
            pbVar35 = pbVar35 + 1;
          case 4:
            uVar10 = (ushort)((uint)local_88 >> 0x10);
            if (uVar10 < *puVar31) {
              pbVar28 = (byte *)(DAT_00825364 + (uint)*pbVar35 * 4);
              pbVar2 = (byte *)(DAT_00825364 +
                               (uint)*(byte *)(((iVar30 >> 0x14 & uVar34) << (bVar26 & 0x1f) |
                                               local_6c >> 0x14 & uVar25) + iVar4) * 4);
              local_90 = (uint)(byte)(&DAT_00818f58)[(local_78 >> 0x10) * 0x20 + (uint)pbVar2[1]];
              local_8c = (uint)(byte)(&DAT_00818f58)[(local_7c >> 0x10) * 0x20 + (uint)pbVar2[2]];
              uVar27 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar2 + (local_70 >> 0x10) * 0x20] +
                       (local_74 >> 0x10);
              if (0x1f < (ushort)uVar27) {
                uVar27 = 0x1f;
              }
              local_90 = local_90 + (local_80 >> 0x10);
              if (0x1f < (ushort)local_90) {
                local_90 = 0x1f;
              }
              local_8c = local_8c + (local_84 >> 0x10);
              if (0x1f < (ushort)local_8c) {
                local_8c = 0x1f;
              }
              local_64 = (uint)*(byte *)((uint)*pbVar28 + iVar6 + (uVar27 & 0xffff) * 0x20);
              local_90 = (uint)*(byte *)((uint)pbVar28[1] + iVar6 + (local_90 & 0xffff) * 0x20);
              local_8c = (uint)*(byte *)((uint)pbVar28[2] + iVar6 + (local_8c & 0xffff) * 0x20);
              local_90 = (uint)*(byte *)(local_90 + iVar9);
              *pbVar35 = *(byte *)((uint)*(byte *)(local_8c + iVar8) +
                                  DAT_0081d358 +
                                  ((uint)*(byte *)(local_64 + iVar7) * 0x20 + local_90) * 0x20);
              *puVar31 = uVar10;
            }
            local_88 = local_88 + iVar20;
            puVar31 = puVar31 + 1;
            local_70 = local_70 + iVar11;
            local_78 = local_78 + iVar12;
            local_7c = local_7c + iVar13;
            local_74 = local_74 + iVar14;
            local_80 = local_80 + iVar15;
            local_84 = local_84 + iVar16;
            local_6c = local_6c + iVar17;
            iVar30 = iVar30 + iVar18;
            pbVar35 = pbVar35 + 1;
          case 3:
            uVar10 = (ushort)((uint)local_88 >> 0x10);
            if (uVar10 < *puVar31) {
              pbVar28 = (byte *)(DAT_00825364 + (uint)*pbVar35 * 4);
              pbVar2 = (byte *)(DAT_00825364 +
                               (uint)*(byte *)(((iVar30 >> 0x14 & uVar34) << (bVar26 & 0x1f) |
                                               local_6c >> 0x14 & uVar25) + iVar4) * 4);
              local_90 = (uint)(byte)(&DAT_00818f58)[(local_78 >> 0x10) * 0x20 + (uint)pbVar2[1]];
              local_8c = (uint)(byte)(&DAT_00818f58)[(local_7c >> 0x10) * 0x20 + (uint)pbVar2[2]];
              uVar27 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar2 + (local_70 >> 0x10) * 0x20] +
                       (local_74 >> 0x10);
              if (0x1f < (ushort)uVar27) {
                uVar27 = 0x1f;
              }
              local_90 = local_90 + (local_80 >> 0x10);
              if (0x1f < (ushort)local_90) {
                local_90 = 0x1f;
              }
              local_8c = local_8c + (local_84 >> 0x10);
              if (0x1f < (ushort)local_8c) {
                local_8c = 0x1f;
              }
              local_64 = (uint)*(byte *)((uint)*pbVar28 + iVar6 + (uVar27 & 0xffff) * 0x20);
              local_90 = (uint)*(byte *)((uint)pbVar28[1] + iVar6 + (local_90 & 0xffff) * 0x20);
              local_8c = (uint)*(byte *)((uint)pbVar28[2] + iVar6 + (local_8c & 0xffff) * 0x20);
              local_90 = (uint)*(byte *)(local_90 + iVar9);
              *pbVar35 = *(byte *)((uint)*(byte *)(local_8c + iVar8) +
                                  DAT_0081d358 +
                                  ((uint)*(byte *)(local_64 + iVar7) * 0x20 + local_90) * 0x20);
              *puVar31 = uVar10;
            }
            local_88 = local_88 + iVar20;
            puVar31 = puVar31 + 1;
            local_70 = local_70 + iVar11;
            local_78 = local_78 + iVar12;
            local_7c = local_7c + iVar13;
            local_74 = local_74 + iVar14;
            local_80 = local_80 + iVar15;
            local_84 = local_84 + iVar16;
            local_6c = local_6c + iVar17;
            iVar30 = iVar30 + iVar18;
            pbVar35 = pbVar35 + 1;
          case 2:
            uVar10 = (ushort)((uint)local_88 >> 0x10);
            if (uVar10 < *puVar31) {
              pbVar28 = (byte *)(DAT_00825364 + (uint)*pbVar35 * 4);
              pbVar2 = (byte *)(DAT_00825364 +
                               (uint)*(byte *)(((iVar30 >> 0x14 & uVar34) << (bVar26 & 0x1f) |
                                               local_6c >> 0x14 & uVar25) + iVar4) * 4);
              local_90 = (uint)(byte)(&DAT_00818f58)[(local_78 >> 0x10) * 0x20 + (uint)pbVar2[1]];
              local_8c = (uint)(byte)(&DAT_00818f58)[(local_7c >> 0x10) * 0x20 + (uint)pbVar2[2]];
              uVar27 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar2 + (local_70 >> 0x10) * 0x20] +
                       (local_74 >> 0x10);
              if (0x1f < (ushort)uVar27) {
                uVar27 = 0x1f;
              }
              local_90 = local_90 + (local_80 >> 0x10);
              if (0x1f < (ushort)local_90) {
                local_90 = 0x1f;
              }
              local_8c = local_8c + (local_84 >> 0x10);
              if (0x1f < (ushort)local_8c) {
                local_8c = 0x1f;
              }
              local_64 = (uint)*(byte *)((uint)*pbVar28 + iVar6 + (uVar27 & 0xffff) * 0x20);
              local_90 = (uint)*(byte *)((uint)pbVar28[1] + iVar6 + (local_90 & 0xffff) * 0x20);
              local_8c = (uint)*(byte *)((uint)pbVar28[2] + iVar6 + (local_8c & 0xffff) * 0x20);
              local_90 = (uint)*(byte *)(local_90 + iVar9);
              *pbVar35 = *(byte *)((uint)*(byte *)(local_8c + iVar8) +
                                  DAT_0081d358 +
                                  ((uint)*(byte *)(local_64 + iVar7) * 0x20 + local_90) * 0x20);
              *puVar31 = uVar10;
            }
            local_88 = local_88 + iVar20;
            puVar31 = puVar31 + 1;
            local_70 = local_70 + iVar11;
            local_78 = local_78 + iVar12;
            local_7c = local_7c + iVar13;
            local_74 = local_74 + iVar14;
            local_80 = local_80 + iVar15;
            local_84 = local_84 + iVar16;
            local_6c = local_6c + iVar17;
            iVar30 = iVar30 + iVar18;
            pbVar35 = pbVar35 + 1;
          case 1:
            uVar10 = (ushort)((uint)local_88 >> 0x10);
            if (uVar10 < *puVar31) {
              pbVar28 = (byte *)(DAT_00825364 + (uint)*pbVar35 * 4);
              pbVar2 = (byte *)(DAT_00825364 +
                               (uint)*(byte *)(((iVar30 >> 0x14 & uVar34) << (bVar26 & 0x1f) |
                                               local_6c >> 0x14 & uVar25) + iVar4) * 4);
              local_8c = (uint)(byte)(&DAT_00818f58)[(local_78 >> 0x10) * 0x20 + (uint)pbVar2[1]];
              uVar25 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar2 + (local_70 >> 0x10) * 0x20] +
                       (local_74 >> 0x10);
              if (0x1f < (ushort)uVar25) {
                uVar25 = 0x1f;
              }
              local_8c = local_8c + (local_80 >> 0x10);
              if (0x1f < (ushort)local_8c) {
                local_8c = 0x1f;
              }
              uVar34 = (uint)(byte)(&DAT_00818f58)[(local_7c >> 0x10) * 0x20 + (uint)pbVar2[2]] +
                       (local_84 >> 0x10);
              if (0x1f < (ushort)uVar34) {
                uVar34 = 0x1f;
              }
              local_8c = (uint)*(byte *)((local_8c & 0xffff) * 0x20 + iVar6 + (uint)pbVar28[1]);
              *pbVar35 = *(byte *)((uint)*(byte *)((uint)*(byte *)((uVar34 & 0xffff) * 0x20 +
                                                                  iVar6 + (uint)pbVar28[2]) + iVar8)
                                  + DAT_0081d358 +
                                    ((uint)*(byte *)((uint)*(byte *)((uint)*pbVar28 +
                                                                    iVar6 + (uVar25 & 0xffff) * 0x20
                                                                    ) + iVar7) * 0x20 +
                                    (uint)*(byte *)(local_8c + iVar9)) * 0x20);
              *puVar31 = uVar10;
            }
          }
        }
      }
    }
  }
  return;
}


