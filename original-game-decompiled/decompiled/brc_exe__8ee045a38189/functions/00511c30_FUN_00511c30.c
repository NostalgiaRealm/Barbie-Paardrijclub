
/* ==== FUN_00511c30 @ 00511c30 ==== 
 * signature: undefined __thiscall FUN_00511c30(void * this, int param_1, int param_2)
 * body: 00511c30-00513c41
 */

void __thiscall FUN_00511c30(void *this,int param_1,int param_2)

{
  ushort *puVar1;
  byte *pbVar2;
  byte *pbVar3;
  byte bVar4;
  byte bVar5;
  int iVar6;
  undefined4 uVar7;
  ushort uVar8;
  uint uVar9;
  int iVar10;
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
  uint uVar23;
  int iVar24;
  byte bVar25;
  byte *pbVar26;
  int iVar27;
  uint uVar28;
  int iVar29;
  int iVar30;
  uint uVar31;
  int iVar32;
  ushort *puVar33;
  byte *pbVar34;
  longlong lVar35;
  uint local_90;
  uint local_88;
  int local_84;
  int local_80;
  int local_7c;
  int local_78;
  int local_74;
  uint local_70;
  int local_6c;
  int local_68;
  uint local_60;
  uint local_20;
  int local_18;
  int local_14;
  
  iVar6 = *(int *)((int)this + 0x1c);
  uVar28 = *(uint *)((int)this + 0x20);
  uVar31 = *(uint *)((int)this + 0x24);
  uVar7 = *(undefined4 *)((int)this + 0x28);
  lVar35 = __ftol();
  iVar20 = (int)lVar35;
  lVar35 = __ftol();
  uVar9 = (int)lVar35 - iVar20;
  if (uVar9 != 0) {
    local_74 = *(int *)(param_1 + 0x2c);
    iVar32 = *(int *)(param_1 + 0x24);
    bVar4 = *(byte *)((int)this + 0x18);
    local_7c = *(int *)(param_1 + 0x30);
    local_78 = *(int *)(param_1 + 0x38);
    local_80 = *(int *)(param_1 + 0x34);
    iVar10 = (*(int *)(param_2 + 0x24) - iVar32) / (int)uVar9;
    iVar30 = *(int *)(param_1 + 0x28);
    iVar11 = (*(int *)(param_2 + 0x28) - iVar30) / (int)uVar9;
    iVar12 = (*(int *)(param_2 + 0x2c) - local_74) / (int)uVar9;
    iVar13 = (*(int *)(param_2 + 0x30) - local_7c) / (int)uVar9;
    iVar14 = (*(int *)(param_2 + 0x34) - local_80) / (int)uVar9;
    iVar15 = (*(int *)(param_2 + 0x38) - local_78) / (int)uVar9;
    local_18 = *(int *)(param_1 + 0x1c);
    local_14 = *(int *)(param_1 + 0x20);
    pbVar34 = (byte *)(iVar20 + *(int *)this);
    local_20 = *(int *)(param_1 + 0x18);
    local_84 = *(int *)(param_1 + 0x54);
    iVar16 = (int)(*(int *)(param_2 + 0x18) - local_20) / (int)uVar9;
    iVar17 = (*(int *)(param_2 + 0x1c) - local_18) / (int)uVar9;
    iVar18 = (*(int *)(param_2 + 0x20) - local_14) / (int)uVar9;
    iVar19 = (*(int *)(param_2 + 0x54) - local_84) / (int)uVar9;
    puVar33 = (ushort *)(*(int *)((int)this + 0x10) + iVar20 * 2);
    puVar1 = puVar33 + uVar9;
    if (puVar33 != puVar1) {
      do {
        if ((ushort)((uint)local_84 >> 0x10) < *puVar33) break;
        local_84 = local_84 + iVar19;
        local_20 = local_20 + iVar16;
        local_18 = local_18 + iVar17;
        local_14 = local_14 + iVar18;
        puVar33 = puVar33 + 1;
        uVar9 = uVar9 - 1;
        pbVar34 = pbVar34 + 1;
      } while (puVar33 != puVar1);
      if (puVar33 != puVar1) {
        iVar16 = iVar16 * 8;
        iVar17 = iVar17 * 8;
        pbVar26 = pbVar34 + (uVar9 & 0xfffffff8);
        iVar18 = iVar18 * 8;
        bVar25 = (byte)uVar7;
        local_68 = (int)local_20 / (local_14 >> 9) << 0x12;
        local_6c = local_18 / (local_14 >> 9) << 0x12;
        while( true ) {
          uVar8 = (ushort)((uint)local_84 >> 0x10);
          if (pbVar34 == pbVar26) break;
          local_20 = local_20 + iVar16;
          local_18 = local_18 + iVar17;
          local_14 = local_14 + iVar18;
          iVar20 = ((int)local_20 / (local_14 >> 9)) * 0x40000;
          iVar21 = (local_18 / (local_14 >> 9)) * 0x40000;
          iVar22 = iVar20 - local_68 >> 3;
          iVar27 = iVar21 - local_6c >> 3;
          if ((uVar8 < *puVar33) &&
             (bVar5 = *(byte *)(((local_6c >> 0x14 & uVar31) << (bVar25 & 0x1f) |
                                local_68 >> 0x14 & uVar28) + iVar6), local_60 = (uint)bVar5,
             bVar5 != bVar4)) {
            pbVar2 = (byte *)(DAT_00825364 + (uint)*pbVar34 * 4);
            pbVar3 = (byte *)(DAT_00825364 + local_60 * 4);
            local_88 = (uint)(byte)(&DAT_00818f58)
                                   [(iVar30 >> 0x10) * 0x20 +
                                    (uint)*(byte *)(DAT_00825364 + 1 + local_60 * 4)];
            local_90 = (uint)(byte)(&DAT_00818f58)[(local_74 >> 0x10) * 0x20 + (uint)pbVar3[2]];
            uVar23 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar3 + (iVar32 >> 0x10) * 0x20] +
                     (local_7c >> 0x10);
            if (0x1f < (ushort)uVar23) {
              uVar23 = 0x1f;
            }
            local_88 = local_88 + (local_80 >> 0x10);
            if (0x1f < (ushort)local_88) {
              local_88 = 0x1f;
            }
            local_90 = local_90 + (local_78 >> 0x10);
            if (0x1f < (ushort)local_90) {
              local_90 = 0x1f;
            }
            *pbVar34 = *(byte *)(((int)((uint)pbVar2[2] + (local_90 & 0xffff)) >> 1) +
                                DAT_0081d358 +
                                (((int)((uVar23 & 0xffff) + (uint)*pbVar2) >> 1) * 0x20 +
                                ((int)((uint)pbVar2[1] + (local_88 & 0xffff)) >> 1)) * 0x20);
            *puVar33 = uVar8;
          }
          uVar8 = (ushort)((uint)(local_84 + iVar19) >> 0x10);
          if ((uVar8 < puVar33[1]) &&
             (bVar5 = *(byte *)(((local_6c + iVar27 >> 0x14 & uVar31) << (bVar25 & 0x1f) |
                                local_68 + iVar22 >> 0x14 & uVar28) + iVar6), local_60 = (uint)bVar5
             , bVar5 != bVar4)) {
            pbVar2 = (byte *)(DAT_00825364 + (uint)pbVar34[1] * 4);
            pbVar3 = (byte *)(DAT_00825364 + local_60 * 4);
            local_88 = (uint)(byte)(&DAT_00818f58)
                                   [(iVar30 + iVar11 >> 0x10) * 0x20 +
                                    (uint)*(byte *)(DAT_00825364 + 1 + local_60 * 4)];
            local_90 = (uint)(byte)(&DAT_00818f58)
                                   [(local_74 + iVar12 >> 0x10) * 0x20 + (uint)pbVar3[2]];
            uVar23 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar3 + (iVar32 + iVar10 >> 0x10) * 0x20] +
                     (local_7c + iVar13 >> 0x10);
            if (0x1f < (ushort)uVar23) {
              uVar23 = 0x1f;
            }
            local_88 = local_88 + (local_80 + iVar14 >> 0x10);
            if (0x1f < (ushort)local_88) {
              local_88 = 0x1f;
            }
            local_90 = local_90 + (local_78 + iVar15 >> 0x10);
            if (0x1f < (ushort)local_90) {
              local_90 = 0x1f;
            }
            pbVar34[1] = *(byte *)(((int)((uint)pbVar2[2] + (local_90 & 0xffff)) >> 1) +
                                  DAT_0081d358 +
                                  (((int)((uVar23 & 0xffff) + (uint)*pbVar2) >> 1) * 0x20 +
                                  ((int)((uint)pbVar2[1] + (local_88 & 0xffff)) >> 1)) * 0x20);
            puVar33[1] = uVar8;
          }
          local_84 = local_84 + iVar19 + iVar19;
          iVar32 = iVar32 + iVar10 + iVar10;
          iVar30 = iVar30 + iVar11 + iVar11;
          local_74 = local_74 + iVar12 + iVar12;
          local_7c = local_7c + iVar13 + iVar13;
          local_80 = local_80 + iVar14 + iVar14;
          local_78 = local_78 + iVar15 + iVar15;
          iVar29 = local_68 + iVar22 + iVar22;
          iVar24 = local_6c + iVar27 + iVar27;
          uVar8 = (ushort)((uint)local_84 >> 0x10);
          if ((uVar8 < puVar33[2]) &&
             (bVar5 = *(byte *)(((iVar24 >> 0x14 & uVar31) << (bVar25 & 0x1f) |
                                iVar29 >> 0x14 & uVar28) + iVar6), local_60 = (uint)bVar5,
             bVar5 != bVar4)) {
            pbVar2 = (byte *)(DAT_00825364 + (uint)pbVar34[2] * 4);
            pbVar3 = (byte *)(DAT_00825364 + local_60 * 4);
            local_88 = (uint)(byte)(&DAT_00818f58)
                                   [(iVar30 >> 0x10) * 0x20 +
                                    (uint)*(byte *)(DAT_00825364 + 1 + local_60 * 4)];
            local_90 = (uint)(byte)(&DAT_00818f58)[(local_74 >> 0x10) * 0x20 + (uint)pbVar3[2]];
            uVar23 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar3 + (iVar32 >> 0x10) * 0x20] +
                     (local_7c >> 0x10);
            if (0x1f < (ushort)uVar23) {
              uVar23 = 0x1f;
            }
            local_88 = local_88 + (local_80 >> 0x10);
            if (0x1f < (ushort)local_88) {
              local_88 = 0x1f;
            }
            local_90 = local_90 + (local_78 >> 0x10);
            if (0x1f < (ushort)local_90) {
              local_90 = 0x1f;
            }
            pbVar34[2] = *(byte *)(((int)((uint)pbVar2[2] + (local_90 & 0xffff)) >> 1) +
                                  DAT_0081d358 +
                                  (((int)((uVar23 & 0xffff) + (uint)*pbVar2) >> 1) * 0x20 +
                                  ((int)((uint)pbVar2[1] + (local_88 & 0xffff)) >> 1)) * 0x20);
            puVar33[2] = uVar8;
          }
          local_84 = local_84 + iVar19;
          iVar32 = iVar32 + iVar10;
          iVar30 = iVar30 + iVar11;
          local_74 = local_74 + iVar12;
          local_7c = local_7c + iVar13;
          local_80 = local_80 + iVar14;
          local_78 = local_78 + iVar15;
          iVar29 = iVar29 + iVar22;
          iVar24 = iVar24 + iVar27;
          uVar8 = (ushort)((uint)local_84 >> 0x10);
          if ((uVar8 < puVar33[3]) &&
             (bVar5 = *(byte *)(((iVar24 >> 0x14 & uVar31) << (bVar25 & 0x1f) |
                                iVar29 >> 0x14 & uVar28) + iVar6), local_60 = (uint)bVar5,
             bVar5 != bVar4)) {
            pbVar2 = (byte *)(DAT_00825364 + (uint)pbVar34[3] * 4);
            pbVar3 = (byte *)(DAT_00825364 + local_60 * 4);
            local_88 = (uint)(byte)(&DAT_00818f58)
                                   [(iVar30 >> 0x10) * 0x20 +
                                    (uint)*(byte *)(DAT_00825364 + 1 + local_60 * 4)];
            local_90 = (uint)(byte)(&DAT_00818f58)[(local_74 >> 0x10) * 0x20 + (uint)pbVar3[2]];
            uVar23 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar3 + (iVar32 >> 0x10) * 0x20] +
                     (local_7c >> 0x10);
            if (0x1f < (ushort)uVar23) {
              uVar23 = 0x1f;
            }
            local_88 = local_88 + (local_80 >> 0x10);
            if (0x1f < (ushort)local_88) {
              local_88 = 0x1f;
            }
            local_90 = local_90 + (local_78 >> 0x10);
            if (0x1f < (ushort)local_90) {
              local_90 = 0x1f;
            }
            pbVar34[3] = *(byte *)(((int)((uint)pbVar2[2] + (local_90 & 0xffff)) >> 1) +
                                  DAT_0081d358 +
                                  (((int)((uVar23 & 0xffff) + (uint)*pbVar2) >> 1) * 0x20 +
                                  ((int)((uint)pbVar2[1] + (local_88 & 0xffff)) >> 1)) * 0x20);
            puVar33[3] = uVar8;
          }
          local_84 = local_84 + iVar19;
          iVar32 = iVar32 + iVar10;
          iVar30 = iVar30 + iVar11;
          local_74 = local_74 + iVar12;
          local_7c = local_7c + iVar13;
          local_80 = local_80 + iVar14;
          local_78 = local_78 + iVar15;
          iVar29 = iVar29 + iVar22;
          iVar24 = iVar24 + iVar27;
          uVar8 = (ushort)((uint)local_84 >> 0x10);
          if ((uVar8 < puVar33[4]) &&
             (bVar5 = *(byte *)(((iVar24 >> 0x14 & uVar31) << (bVar25 & 0x1f) |
                                iVar29 >> 0x14 & uVar28) + iVar6), local_60 = (uint)bVar5,
             bVar5 != bVar4)) {
            pbVar2 = (byte *)(DAT_00825364 + (uint)pbVar34[4] * 4);
            pbVar3 = (byte *)(DAT_00825364 + local_60 * 4);
            local_88 = (uint)(byte)(&DAT_00818f58)
                                   [(iVar30 >> 0x10) * 0x20 +
                                    (uint)*(byte *)(DAT_00825364 + 1 + local_60 * 4)];
            local_90 = (uint)(byte)(&DAT_00818f58)[(local_74 >> 0x10) * 0x20 + (uint)pbVar3[2]];
            uVar23 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar3 + (iVar32 >> 0x10) * 0x20] +
                     (local_7c >> 0x10);
            if (0x1f < (ushort)uVar23) {
              uVar23 = 0x1f;
            }
            local_88 = local_88 + (local_80 >> 0x10);
            if (0x1f < (ushort)local_88) {
              local_88 = 0x1f;
            }
            local_90 = local_90 + (local_78 >> 0x10);
            if (0x1f < (ushort)local_90) {
              local_90 = 0x1f;
            }
            pbVar34[4] = *(byte *)(((int)((uint)pbVar2[2] + (local_90 & 0xffff)) >> 1) +
                                  DAT_0081d358 +
                                  (((int)((uVar23 & 0xffff) + (uint)*pbVar2) >> 1) * 0x20 +
                                  ((int)((uint)pbVar2[1] + (local_88 & 0xffff)) >> 1)) * 0x20);
            puVar33[4] = uVar8;
          }
          local_84 = local_84 + iVar19;
          iVar32 = iVar32 + iVar10;
          iVar30 = iVar30 + iVar11;
          local_74 = local_74 + iVar12;
          local_7c = local_7c + iVar13;
          local_80 = local_80 + iVar14;
          local_78 = local_78 + iVar15;
          iVar29 = iVar29 + iVar22;
          iVar24 = iVar24 + iVar27;
          uVar8 = (ushort)((uint)local_84 >> 0x10);
          if ((uVar8 < puVar33[5]) &&
             (bVar5 = *(byte *)(((iVar24 >> 0x14 & uVar31) << (bVar25 & 0x1f) |
                                iVar29 >> 0x14 & uVar28) + iVar6), local_60 = (uint)bVar5,
             bVar5 != bVar4)) {
            pbVar2 = (byte *)(DAT_00825364 + (uint)pbVar34[5] * 4);
            pbVar3 = (byte *)(DAT_00825364 + local_60 * 4);
            local_88 = (uint)(byte)(&DAT_00818f58)
                                   [(iVar30 >> 0x10) * 0x20 +
                                    (uint)*(byte *)(DAT_00825364 + 1 + local_60 * 4)];
            local_90 = (uint)(byte)(&DAT_00818f58)[(local_74 >> 0x10) * 0x20 + (uint)pbVar3[2]];
            uVar23 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar3 + (iVar32 >> 0x10) * 0x20] +
                     (local_7c >> 0x10);
            if (0x1f < (ushort)uVar23) {
              uVar23 = 0x1f;
            }
            local_88 = local_88 + (local_80 >> 0x10);
            if (0x1f < (ushort)local_88) {
              local_88 = 0x1f;
            }
            local_90 = local_90 + (local_78 >> 0x10);
            if (0x1f < (ushort)local_90) {
              local_90 = 0x1f;
            }
            pbVar34[5] = *(byte *)(((int)((uint)pbVar2[2] + (local_90 & 0xffff)) >> 1) +
                                  DAT_0081d358 +
                                  (((int)((uVar23 & 0xffff) + (uint)*pbVar2) >> 1) * 0x20 +
                                  ((int)((uint)pbVar2[1] + (local_88 & 0xffff)) >> 1)) * 0x20);
            puVar33[5] = uVar8;
          }
          local_84 = local_84 + iVar19;
          iVar32 = iVar32 + iVar10;
          iVar30 = iVar30 + iVar11;
          local_74 = local_74 + iVar12;
          local_7c = local_7c + iVar13;
          local_80 = local_80 + iVar14;
          local_78 = local_78 + iVar15;
          iVar29 = iVar29 + iVar22;
          iVar24 = iVar24 + iVar27;
          uVar8 = (ushort)((uint)local_84 >> 0x10);
          if ((uVar8 < puVar33[6]) &&
             (bVar5 = *(byte *)(((iVar24 >> 0x14 & uVar31) << (bVar25 & 0x1f) |
                                iVar29 >> 0x14 & uVar28) + iVar6), local_60 = (uint)bVar5,
             bVar5 != bVar4)) {
            pbVar2 = (byte *)(DAT_00825364 + (uint)pbVar34[6] * 4);
            pbVar3 = (byte *)(DAT_00825364 + local_60 * 4);
            local_88 = (uint)(byte)(&DAT_00818f58)
                                   [(iVar30 >> 0x10) * 0x20 +
                                    (uint)*(byte *)(DAT_00825364 + 1 + local_60 * 4)];
            local_90 = (uint)(byte)(&DAT_00818f58)[(local_74 >> 0x10) * 0x20 + (uint)pbVar3[2]];
            uVar23 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar3 + (iVar32 >> 0x10) * 0x20] +
                     (local_7c >> 0x10);
            if (0x1f < (ushort)uVar23) {
              uVar23 = 0x1f;
            }
            local_88 = local_88 + (local_80 >> 0x10);
            if (0x1f < (ushort)local_88) {
              local_88 = 0x1f;
            }
            local_90 = local_90 + (local_78 >> 0x10);
            if (0x1f < (ushort)local_90) {
              local_90 = 0x1f;
            }
            pbVar34[6] = *(byte *)(((int)((uint)pbVar2[2] + (local_90 & 0xffff)) >> 1) +
                                  DAT_0081d358 +
                                  (((int)((uVar23 & 0xffff) + (uint)*pbVar2) >> 1) * 0x20 +
                                  ((int)((uint)pbVar2[1] + (local_88 & 0xffff)) >> 1)) * 0x20);
            puVar33[6] = uVar8;
          }
          local_84 = local_84 + iVar19;
          iVar32 = iVar32 + iVar10;
          iVar30 = iVar30 + iVar11;
          local_74 = local_74 + iVar12;
          local_7c = local_7c + iVar13;
          local_80 = local_80 + iVar14;
          local_78 = local_78 + iVar15;
          uVar8 = (ushort)((uint)local_84 >> 0x10);
          if ((uVar8 < puVar33[7]) &&
             (bVar5 = *(byte *)(((iVar24 + iVar27 >> 0x14 & uVar31) << (bVar25 & 0x1f) |
                                iVar29 + iVar22 >> 0x14 & uVar28) + iVar6), local_60 = (uint)bVar5,
             bVar5 != bVar4)) {
            pbVar2 = (byte *)(DAT_00825364 + (uint)pbVar34[7] * 4);
            pbVar3 = (byte *)(DAT_00825364 + local_60 * 4);
            local_88 = (uint)(byte)(&DAT_00818f58)
                                   [(iVar30 >> 0x10) * 0x20 +
                                    (uint)*(byte *)(DAT_00825364 + 1 + local_60 * 4)];
            local_90 = (uint)(byte)(&DAT_00818f58)[(local_74 >> 0x10) * 0x20 + (uint)pbVar3[2]];
            uVar23 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar3 + (iVar32 >> 0x10) * 0x20] +
                     (local_7c >> 0x10);
            if (0x1f < (ushort)uVar23) {
              uVar23 = 0x1f;
            }
            local_88 = local_88 + (local_80 >> 0x10);
            if (0x1f < (ushort)local_88) {
              local_88 = 0x1f;
            }
            local_90 = local_90 + (local_78 >> 0x10);
            if (0x1f < (ushort)local_90) {
              local_90 = 0x1f;
            }
            pbVar34[7] = *(byte *)(((int)((uint)pbVar2[2] + (local_90 & 0xffff)) >> 1) +
                                  DAT_0081d358 +
                                  (((int)((uVar23 & 0xffff) + (uint)*pbVar2) >> 1) * 0x20 +
                                  ((int)((uint)pbVar2[1] + (local_88 & 0xffff)) >> 1)) * 0x20);
            puVar33[7] = uVar8;
          }
          local_84 = local_84 + iVar19;
          iVar32 = iVar32 + iVar10;
          iVar30 = iVar30 + iVar11;
          local_74 = local_74 + iVar12;
          pbVar34 = pbVar34 + 8;
          local_7c = local_7c + iVar13;
          local_80 = local_80 + iVar14;
          puVar33 = puVar33 + 8;
          local_78 = local_78 + iVar15;
          local_68 = iVar20;
          local_6c = iVar21;
        }
        uVar9 = uVar9 & 7;
        if (uVar9 != 0) {
          iVar18 = (int)(local_14 + (iVar18 >> 3) * uVar9) >> 9;
          iVar20 = (((int)((iVar16 >> 3) * uVar9 + local_20) / iVar18) * 0x40000 - local_68) /
                   (int)uVar9;
          iVar16 = (((int)((iVar17 >> 3) * uVar9 + local_18) / iVar18) * 0x40000 - local_6c) /
                   (int)uVar9;
          switch(uVar9) {
          case 7:
            if ((uVar8 < *puVar33) &&
               (bVar5 = *(byte *)(((local_6c >> 0x14 & uVar31) << (bVar25 & 0x1f) |
                                  local_68 >> 0x14 & uVar28) + iVar6), local_60 = (uint)bVar5,
               bVar5 != bVar4)) {
              pbVar26 = (byte *)(DAT_00825364 + (uint)*pbVar34 * 4);
              pbVar2 = (byte *)(DAT_00825364 + local_60 * 4);
              local_20 = (uint)(byte)(&DAT_00818f58)
                                     [(iVar30 >> 0x10) * 0x20 +
                                      (uint)*(byte *)(DAT_00825364 + 1 + local_60 * 4)];
              local_90 = (uint)(byte)(&DAT_00818f58)[(local_74 >> 0x10) * 0x20 + (uint)pbVar2[2]];
              uVar9 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar2 + (iVar32 >> 0x10) * 0x20] +
                      (local_7c >> 0x10);
              if (0x1f < (ushort)uVar9) {
                uVar9 = 0x1f;
              }
              local_20 = local_20 + (local_80 >> 0x10);
              if (0x1f < (ushort)local_20) {
                local_20 = 0x1f;
              }
              local_90 = local_90 + (local_78 >> 0x10);
              if (0x1f < (ushort)local_90) {
                local_90 = 0x1f;
              }
              *pbVar34 = *(byte *)(((int)((uint)pbVar26[2] + (local_90 & 0xffff)) >> 1) +
                                  DAT_0081d358 +
                                  (((int)((uint)*pbVar26 + (uVar9 & 0xffff)) >> 1) * 0x20 +
                                  ((int)((uint)pbVar26[1] + (local_20 & 0xffff)) >> 1)) * 0x20);
              *puVar33 = uVar8;
            }
            local_84 = local_84 + iVar19;
            iVar30 = iVar30 + iVar11;
            iVar32 = iVar32 + iVar10;
            puVar33 = puVar33 + 1;
            local_74 = local_74 + iVar12;
            local_7c = local_7c + iVar13;
            local_80 = local_80 + iVar14;
            local_78 = local_78 + iVar15;
            local_68 = iVar20 + local_68;
            local_6c = iVar16 + local_6c;
            pbVar34 = pbVar34 + 1;
          case 6:
            uVar8 = (ushort)((uint)local_84 >> 0x10);
            if ((uVar8 < *puVar33) &&
               (bVar5 = *(byte *)(((local_6c >> 0x14 & uVar31) << (bVar25 & 0x1f) |
                                  local_68 >> 0x14 & uVar28) + iVar6), local_60 = (uint)bVar5,
               bVar5 != bVar4)) {
              pbVar26 = (byte *)(DAT_00825364 + (uint)*pbVar34 * 4);
              pbVar2 = (byte *)(DAT_00825364 + local_60 * 4);
              local_70 = (uint)(byte)(&DAT_00818f58)
                                     [(iVar30 >> 0x10) * 0x20 +
                                      (uint)*(byte *)(DAT_00825364 + 1 + local_60 * 4)];
              local_90 = (uint)(byte)(&DAT_00818f58)[(local_74 >> 0x10) * 0x20 + (uint)pbVar2[2]];
              uVar9 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar2 + (iVar32 >> 0x10) * 0x20] +
                      (local_7c >> 0x10);
              if (0x1f < (ushort)uVar9) {
                uVar9 = 0x1f;
              }
              local_70 = local_70 + (local_80 >> 0x10);
              if (0x1f < (ushort)local_70) {
                local_70 = 0x1f;
              }
              local_90 = local_90 + (local_78 >> 0x10);
              if (0x1f < (ushort)local_90) {
                local_90 = 0x1f;
              }
              *pbVar34 = *(byte *)(((int)((uint)pbVar26[2] + (local_90 & 0xffff)) >> 1) +
                                  DAT_0081d358 +
                                  (((int)((uint)*pbVar26 + (uVar9 & 0xffff)) >> 1) * 0x20 +
                                  ((int)((uint)pbVar26[1] + (local_70 & 0xffff)) >> 1)) * 0x20);
              *puVar33 = uVar8;
            }
            local_84 = local_84 + iVar19;
            iVar30 = iVar30 + iVar11;
            iVar32 = iVar32 + iVar10;
            puVar33 = puVar33 + 1;
            local_74 = local_74 + iVar12;
            local_7c = local_7c + iVar13;
            local_80 = local_80 + iVar14;
            local_78 = local_78 + iVar15;
            local_68 = local_68 + iVar20;
            local_6c = local_6c + iVar16;
            pbVar34 = pbVar34 + 1;
          case 5:
            uVar8 = (ushort)((uint)local_84 >> 0x10);
            if ((uVar8 < *puVar33) &&
               (bVar5 = *(byte *)(((local_6c >> 0x14 & uVar31) << (bVar25 & 0x1f) |
                                  local_68 >> 0x14 & uVar28) + iVar6), local_60 = (uint)bVar5,
               bVar5 != bVar4)) {
              pbVar26 = (byte *)(DAT_00825364 + (uint)*pbVar34 * 4);
              pbVar2 = (byte *)(DAT_00825364 + local_60 * 4);
              local_70 = (uint)(byte)(&DAT_00818f58)
                                     [(iVar30 >> 0x10) * 0x20 +
                                      (uint)*(byte *)(DAT_00825364 + 1 + local_60 * 4)];
              local_90 = (uint)(byte)(&DAT_00818f58)[(local_74 >> 0x10) * 0x20 + (uint)pbVar2[2]];
              uVar9 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar2 + (iVar32 >> 0x10) * 0x20] +
                      (local_7c >> 0x10);
              if (0x1f < (ushort)uVar9) {
                uVar9 = 0x1f;
              }
              local_70 = local_70 + (local_80 >> 0x10);
              if (0x1f < (ushort)local_70) {
                local_70 = 0x1f;
              }
              local_90 = local_90 + (local_78 >> 0x10);
              if (0x1f < (ushort)local_90) {
                local_90 = 0x1f;
              }
              *pbVar34 = *(byte *)(((int)((uint)pbVar26[2] + (local_90 & 0xffff)) >> 1) +
                                  DAT_0081d358 +
                                  (((int)((uint)*pbVar26 + (uVar9 & 0xffff)) >> 1) * 0x20 +
                                  ((int)((uint)pbVar26[1] + (local_70 & 0xffff)) >> 1)) * 0x20);
              *puVar33 = uVar8;
            }
            local_84 = local_84 + iVar19;
            iVar30 = iVar30 + iVar11;
            iVar32 = iVar32 + iVar10;
            puVar33 = puVar33 + 1;
            local_74 = local_74 + iVar12;
            local_7c = local_7c + iVar13;
            local_80 = local_80 + iVar14;
            local_78 = local_78 + iVar15;
            local_68 = local_68 + iVar20;
            local_6c = local_6c + iVar16;
            pbVar34 = pbVar34 + 1;
          case 4:
            uVar8 = (ushort)((uint)local_84 >> 0x10);
            if ((uVar8 < *puVar33) &&
               (bVar5 = *(byte *)(((local_6c >> 0x14 & uVar31) << (bVar25 & 0x1f) |
                                  local_68 >> 0x14 & uVar28) + iVar6), local_60 = (uint)bVar5,
               bVar5 != bVar4)) {
              pbVar26 = (byte *)(DAT_00825364 + (uint)*pbVar34 * 4);
              pbVar2 = (byte *)(DAT_00825364 + local_60 * 4);
              local_70 = (uint)(byte)(&DAT_00818f58)
                                     [(iVar30 >> 0x10) * 0x20 +
                                      (uint)*(byte *)(DAT_00825364 + 1 + local_60 * 4)];
              local_90 = (uint)(byte)(&DAT_00818f58)[(local_74 >> 0x10) * 0x20 + (uint)pbVar2[2]];
              uVar9 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar2 + (iVar32 >> 0x10) * 0x20] +
                      (local_7c >> 0x10);
              if (0x1f < (ushort)uVar9) {
                uVar9 = 0x1f;
              }
              local_70 = local_70 + (local_80 >> 0x10);
              if (0x1f < (ushort)local_70) {
                local_70 = 0x1f;
              }
              local_90 = local_90 + (local_78 >> 0x10);
              if (0x1f < (ushort)local_90) {
                local_90 = 0x1f;
              }
              *pbVar34 = *(byte *)(((int)((uint)pbVar26[2] + (local_90 & 0xffff)) >> 1) +
                                  DAT_0081d358 +
                                  (((int)((uint)*pbVar26 + (uVar9 & 0xffff)) >> 1) * 0x20 +
                                  ((int)((uint)pbVar26[1] + (local_70 & 0xffff)) >> 1)) * 0x20);
              *puVar33 = uVar8;
            }
            local_84 = local_84 + iVar19;
            iVar30 = iVar30 + iVar11;
            iVar32 = iVar32 + iVar10;
            puVar33 = puVar33 + 1;
            local_74 = local_74 + iVar12;
            local_7c = local_7c + iVar13;
            local_80 = local_80 + iVar14;
            local_78 = local_78 + iVar15;
            local_68 = local_68 + iVar20;
            local_6c = local_6c + iVar16;
            pbVar34 = pbVar34 + 1;
          case 3:
            uVar8 = (ushort)((uint)local_84 >> 0x10);
            if ((uVar8 < *puVar33) &&
               (bVar5 = *(byte *)(((local_6c >> 0x14 & uVar31) << (bVar25 & 0x1f) |
                                  local_68 >> 0x14 & uVar28) + iVar6), local_60 = (uint)bVar5,
               bVar5 != bVar4)) {
              pbVar26 = (byte *)(DAT_00825364 + (uint)*pbVar34 * 4);
              pbVar2 = (byte *)(DAT_00825364 + local_60 * 4);
              local_70 = (uint)(byte)(&DAT_00818f58)
                                     [(iVar30 >> 0x10) * 0x20 +
                                      (uint)*(byte *)(DAT_00825364 + 1 + local_60 * 4)];
              local_90 = (uint)(byte)(&DAT_00818f58)[(local_74 >> 0x10) * 0x20 + (uint)pbVar2[2]];
              uVar9 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar2 + (iVar32 >> 0x10) * 0x20] +
                      (local_7c >> 0x10);
              if (0x1f < (ushort)uVar9) {
                uVar9 = 0x1f;
              }
              local_70 = local_70 + (local_80 >> 0x10);
              if (0x1f < (ushort)local_70) {
                local_70 = 0x1f;
              }
              local_90 = local_90 + (local_78 >> 0x10);
              if (0x1f < (ushort)local_90) {
                local_90 = 0x1f;
              }
              *pbVar34 = *(byte *)(((int)((uint)pbVar26[2] + (local_90 & 0xffff)) >> 1) +
                                  DAT_0081d358 +
                                  (((int)((uint)*pbVar26 + (uVar9 & 0xffff)) >> 1) * 0x20 +
                                  ((int)((uint)pbVar26[1] + (local_70 & 0xffff)) >> 1)) * 0x20);
              *puVar33 = uVar8;
            }
            local_84 = local_84 + iVar19;
            iVar30 = iVar30 + iVar11;
            iVar32 = iVar32 + iVar10;
            puVar33 = puVar33 + 1;
            local_74 = local_74 + iVar12;
            local_7c = local_7c + iVar13;
            local_80 = local_80 + iVar14;
            local_78 = local_78 + iVar15;
            local_68 = local_68 + iVar20;
            local_6c = local_6c + iVar16;
            pbVar34 = pbVar34 + 1;
          case 2:
            uVar8 = (ushort)((uint)local_84 >> 0x10);
            if ((uVar8 < *puVar33) &&
               (bVar5 = *(byte *)(((local_6c >> 0x14 & uVar31) << (bVar25 & 0x1f) |
                                  local_68 >> 0x14 & uVar28) + iVar6), local_60 = (uint)bVar5,
               bVar5 != bVar4)) {
              pbVar26 = (byte *)(DAT_00825364 + (uint)*pbVar34 * 4);
              pbVar2 = (byte *)(DAT_00825364 + local_60 * 4);
              local_70 = (uint)(byte)(&DAT_00818f58)
                                     [(iVar30 >> 0x10) * 0x20 +
                                      (uint)*(byte *)(DAT_00825364 + 1 + local_60 * 4)];
              local_90 = (uint)(byte)(&DAT_00818f58)[(local_74 >> 0x10) * 0x20 + (uint)pbVar2[2]];
              uVar9 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar2 + (iVar32 >> 0x10) * 0x20] +
                      (local_7c >> 0x10);
              if (0x1f < (ushort)uVar9) {
                uVar9 = 0x1f;
              }
              local_70 = local_70 + (local_80 >> 0x10);
              if (0x1f < (ushort)local_70) {
                local_70 = 0x1f;
              }
              local_90 = local_90 + (local_78 >> 0x10);
              if (0x1f < (ushort)local_90) {
                local_90 = 0x1f;
              }
              *pbVar34 = *(byte *)(((int)((uint)pbVar26[2] + (local_90 & 0xffff)) >> 1) +
                                  DAT_0081d358 +
                                  (((int)((uint)*pbVar26 + (uVar9 & 0xffff)) >> 1) * 0x20 +
                                  ((int)((uint)pbVar26[1] + (local_70 & 0xffff)) >> 1)) * 0x20);
              *puVar33 = uVar8;
            }
            local_84 = local_84 + iVar19;
            iVar30 = iVar30 + iVar11;
            iVar32 = iVar32 + iVar10;
            puVar33 = puVar33 + 1;
            local_74 = local_74 + iVar12;
            local_7c = local_7c + iVar13;
            local_80 = local_80 + iVar14;
            local_78 = local_78 + iVar15;
            local_68 = local_68 + iVar20;
            local_6c = local_6c + iVar16;
            pbVar34 = pbVar34 + 1;
          case 1:
            uVar8 = (ushort)((uint)local_84 >> 0x10);
            if ((uVar8 < *puVar33) &&
               (bVar25 = *(byte *)(((local_6c >> 0x14 & uVar31) << (bVar25 & 0x1f) |
                                   local_68 >> 0x14 & uVar28) + iVar6), local_60 = (uint)bVar25,
               bVar25 != bVar4)) {
              pbVar26 = (byte *)(DAT_00825364 + (uint)*pbVar34 * 4);
              pbVar2 = (byte *)(DAT_00825364 + local_60 * 4);
              uVar28 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar2 + (iVar32 >> 0x10) * 0x20] +
                       (local_7c >> 0x10);
              if (0x1f < (ushort)uVar28) {
                uVar28 = 0x1f;
              }
              uVar31 = (uint)(byte)(&DAT_00818f58)
                                   [(iVar30 >> 0x10) * 0x20 +
                                    (uint)*(byte *)(DAT_00825364 + 1 + local_60 * 4)] +
                       (local_80 >> 0x10);
              if (0x1f < (ushort)uVar31) {
                uVar31 = 0x1f;
              }
              uVar9 = (uint)(byte)(&DAT_00818f58)[(local_74 >> 0x10) * 0x20 + (uint)pbVar2[2]] +
                      (local_78 >> 0x10);
              if (0x1f < (ushort)uVar9) {
                uVar9 = 0x1f;
              }
              *pbVar34 = *(byte *)(((int)((uint)pbVar26[2] + (uVar9 & 0xffff)) >> 1) +
                                  DAT_0081d358 +
                                  (((int)((uint)*pbVar26 + (uVar28 & 0xffff)) >> 1) * 0x20 +
                                  ((int)((uint)pbVar26[1] + (uVar31 & 0xffff)) >> 1)) * 0x20);
              *puVar33 = uVar8;
            }
          }
        }
      }
    }
  }
  return;
}


