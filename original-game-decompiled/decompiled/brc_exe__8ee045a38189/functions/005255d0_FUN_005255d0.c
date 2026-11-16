
/* ==== FUN_005255d0 @ 005255d0 ==== 
 * signature: undefined __thiscall FUN_005255d0(void * this, int param_1, int param_2)
 * body: 005255d0-005278a2
 */

void __thiscall FUN_005255d0(void *this,int param_1,int param_2)

{
  ushort *puVar1;
  byte *pbVar2;
  byte *pbVar3;
  byte bVar4;
  byte bVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  ushort uVar9;
  uint uVar10;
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
  int iVar25;
  uint uVar26;
  byte bVar27;
  byte *pbVar28;
  int iVar29;
  int iVar30;
  int iVar31;
  uint uVar32;
  int iVar33;
  ushort *puVar34;
  byte *pbVar35;
  longlong lVar36;
  uint local_98;
  uint local_8c;
  int local_88;
  int local_80;
  int local_7c;
  int local_78;
  int local_74;
  uint local_70;
  int local_6c;
  uint local_68;
  int local_64;
  uint local_5c;
  uint local_24;
  int local_1c;
  int local_18;
  
  iVar6 = *(int *)((int)this + 0x1c);
  uVar26 = *(uint *)((int)this + 0x20);
  uVar32 = *(uint *)((int)this + 0x24);
  uVar7 = *(undefined4 *)((int)this + 0x28);
  lVar36 = __ftol();
  iVar21 = (int)lVar36;
  lVar36 = __ftol();
  uVar10 = (int)lVar36 - iVar21;
  if (uVar10 != 0) {
    iVar33 = *(int *)(param_1 + 0x24);
    iVar31 = *(int *)(param_1 + 0x28);
    bVar4 = *(byte *)((int)this + 0x18);
    iVar8 = *(int *)((int)this + 0x2c);
    local_7c = *(int *)(param_1 + 0x2c);
    local_80 = *(int *)(param_1 + 0x34);
    local_78 = *(int *)(param_1 + 0x38);
    local_74 = *(int *)(param_1 + 0x30);
    iVar11 = (*(int *)(param_2 + 0x24) - iVar33) / (int)uVar10;
    iVar12 = (*(int *)(param_2 + 0x28) - iVar31) / (int)uVar10;
    iVar13 = (*(int *)(param_2 + 0x2c) - local_7c) / (int)uVar10;
    iVar14 = (*(int *)(param_2 + 0x30) - local_74) / (int)uVar10;
    iVar15 = (*(int *)(param_2 + 0x34) - local_80) / (int)uVar10;
    iVar16 = (*(int *)(param_2 + 0x38) - local_78) / (int)uVar10;
    local_24 = *(int *)(param_1 + 0x18);
    pbVar35 = (byte *)(*(int *)this + iVar21);
    local_1c = *(int *)(param_1 + 0x1c);
    local_18 = *(int *)(param_1 + 0x20);
    iVar17 = (int)(*(int *)(param_2 + 0x18) - local_24) / (int)uVar10;
    iVar18 = (*(int *)(param_2 + 0x1c) - local_1c) / (int)uVar10;
    iVar19 = (*(int *)(param_2 + 0x20) - local_18) / (int)uVar10;
    local_88 = *(int *)(param_1 + 0x54);
    iVar20 = (*(int *)(param_2 + 0x54) - local_88) / (int)uVar10;
    puVar34 = (ushort *)(*(int *)((int)this + 0x10) + iVar21 * 2);
    puVar1 = puVar34 + uVar10;
    if (puVar34 != puVar1) {
      do {
        if ((ushort)((uint)local_88 >> 0x10) < *puVar34) break;
        local_88 = local_88 + iVar20;
        local_24 = local_24 + iVar17;
        local_1c = local_1c + iVar18;
        local_18 = local_18 + iVar19;
        puVar34 = puVar34 + 1;
        uVar10 = uVar10 - 1;
        pbVar35 = pbVar35 + 1;
      } while (puVar34 != puVar1);
      if (puVar34 != puVar1) {
        iVar17 = iVar17 * 8;
        iVar18 = iVar18 * 8;
        pbVar28 = pbVar35 + (uVar10 & 0xfffffff8);
        iVar19 = iVar19 * 8;
        bVar27 = (byte)uVar7;
        local_64 = (int)local_24 / (local_18 >> 9) << 0x12;
        local_6c = local_1c / (local_18 >> 9) << 0x12;
        while( true ) {
          uVar9 = (ushort)((uint)local_88 >> 0x10);
          if (pbVar35 == pbVar28) break;
          local_24 = local_24 + iVar17;
          local_1c = local_1c + iVar18;
          local_18 = local_18 + iVar19;
          iVar21 = ((int)local_24 / (local_18 >> 9)) * 0x40000;
          iVar22 = (local_1c / (local_18 >> 9)) * 0x40000;
          iVar23 = iVar21 - local_64 >> 3;
          iVar29 = iVar22 - local_6c >> 3;
          if ((uVar9 < *puVar34) &&
             (bVar5 = *(byte *)(((local_6c >> 0x14 & uVar32) << (bVar27 & 0x1f) |
                                local_64 >> 0x14 & uVar26) + iVar6), local_5c = (uint)bVar5,
             bVar5 != bVar4)) {
            pbVar2 = (byte *)(DAT_00825364 + (uint)*pbVar35 * 4);
            pbVar3 = (byte *)(DAT_00825364 + local_5c * 4);
            local_8c = (uint)(byte)(&DAT_00818f58)
                                   [(iVar31 >> 0x10) * 0x20 +
                                    (uint)*(byte *)(DAT_00825364 + 1 + local_5c * 4)];
            local_98 = (uint)(byte)(&DAT_00818f58)[(local_7c >> 0x10) * 0x20 + (uint)pbVar3[2]];
            uVar24 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar3 + (iVar33 >> 0x10) * 0x20] +
                     (local_74 >> 0x10);
            if (0x1f < (ushort)uVar24) {
              uVar24 = 0x1f;
            }
            local_8c = local_8c + (local_80 >> 0x10);
            if (0x1f < (ushort)local_8c) {
              local_8c = 0x1f;
            }
            local_98 = local_98 + (local_78 >> 0x10);
            if (0x1f < (ushort)local_98) {
              local_98 = 0x1f;
            }
            local_68 = (uint)*(byte *)((uint)*pbVar2 + iVar8 + (uVar24 & 0xffff) * 0x20);
            local_8c = (uint)*(byte *)((uint)pbVar2[1] + iVar8 + (local_8c & 0xffff) * 0x20);
            *pbVar35 = *(byte *)((uint)*(byte *)((uint)pbVar2[2] +
                                                iVar8 + (local_98 & 0xffff) * 0x20) +
                                DAT_0081d358 + (local_68 * 0x20 + local_8c) * 0x20);
            *puVar34 = uVar9;
          }
          uVar9 = (ushort)((uint)(local_88 + iVar20) >> 0x10);
          if ((uVar9 < puVar34[1]) &&
             (bVar5 = *(byte *)(((local_6c + iVar29 >> 0x14 & uVar32) << (bVar27 & 0x1f) |
                                local_64 + iVar23 >> 0x14 & uVar26) + iVar6), local_5c = (uint)bVar5
             , bVar5 != bVar4)) {
            pbVar2 = (byte *)(DAT_00825364 + (uint)pbVar35[1] * 4);
            pbVar3 = (byte *)(DAT_00825364 + local_5c * 4);
            local_8c = (uint)(byte)(&DAT_00818f58)
                                   [(iVar31 + iVar12 >> 0x10) * 0x20 +
                                    (uint)*(byte *)(DAT_00825364 + 1 + local_5c * 4)];
            local_98 = (uint)(byte)(&DAT_00818f58)
                                   [(local_7c + iVar13 >> 0x10) * 0x20 + (uint)pbVar3[2]];
            uVar24 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar3 + (iVar33 + iVar11 >> 0x10) * 0x20] +
                     (local_74 + iVar14 >> 0x10);
            if (0x1f < (ushort)uVar24) {
              uVar24 = 0x1f;
            }
            local_8c = local_8c + (local_80 + iVar15 >> 0x10);
            if (0x1f < (ushort)local_8c) {
              local_8c = 0x1f;
            }
            local_98 = local_98 + (local_78 + iVar16 >> 0x10);
            if (0x1f < (ushort)local_98) {
              local_98 = 0x1f;
            }
            local_68 = (uint)*(byte *)((uint)*pbVar2 + iVar8 + (uVar24 & 0xffff) * 0x20);
            local_8c = (uint)*(byte *)((uint)pbVar2[1] + iVar8 + (local_8c & 0xffff) * 0x20);
            pbVar35[1] = *(byte *)((uint)*(byte *)((uint)pbVar2[2] +
                                                  iVar8 + (local_98 & 0xffff) * 0x20) +
                                  DAT_0081d358 + (local_68 * 0x20 + local_8c) * 0x20);
            puVar34[1] = uVar9;
          }
          local_88 = local_88 + iVar20 + iVar20;
          iVar33 = iVar33 + iVar11 + iVar11;
          iVar31 = iVar31 + iVar12 + iVar12;
          local_7c = local_7c + iVar13 + iVar13;
          local_74 = local_74 + iVar14 + iVar14;
          local_80 = local_80 + iVar15 + iVar15;
          local_78 = local_78 + iVar16 + iVar16;
          iVar30 = local_64 + iVar23 + iVar23;
          iVar25 = local_6c + iVar29 + iVar29;
          uVar9 = (ushort)((uint)local_88 >> 0x10);
          if ((uVar9 < puVar34[2]) &&
             (bVar5 = *(byte *)(((iVar25 >> 0x14 & uVar32) << (bVar27 & 0x1f) |
                                iVar30 >> 0x14 & uVar26) + iVar6), local_5c = (uint)bVar5,
             bVar5 != bVar4)) {
            pbVar2 = (byte *)(DAT_00825364 + (uint)pbVar35[2] * 4);
            pbVar3 = (byte *)(DAT_00825364 + local_5c * 4);
            local_8c = (uint)(byte)(&DAT_00818f58)
                                   [(iVar31 >> 0x10) * 0x20 +
                                    (uint)*(byte *)(DAT_00825364 + 1 + local_5c * 4)];
            local_98 = (uint)(byte)(&DAT_00818f58)[(local_7c >> 0x10) * 0x20 + (uint)pbVar3[2]];
            uVar24 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar3 + (iVar33 >> 0x10) * 0x20] +
                     (local_74 >> 0x10);
            if (0x1f < (ushort)uVar24) {
              uVar24 = 0x1f;
            }
            local_8c = local_8c + (local_80 >> 0x10);
            if (0x1f < (ushort)local_8c) {
              local_8c = 0x1f;
            }
            local_98 = local_98 + (local_78 >> 0x10);
            if (0x1f < (ushort)local_98) {
              local_98 = 0x1f;
            }
            local_68 = (uint)*(byte *)((uint)*pbVar2 + iVar8 + (uVar24 & 0xffff) * 0x20);
            local_8c = (uint)*(byte *)((uint)pbVar2[1] + iVar8 + (local_8c & 0xffff) * 0x20);
            pbVar35[2] = *(byte *)((uint)*(byte *)((uint)pbVar2[2] +
                                                  iVar8 + (local_98 & 0xffff) * 0x20) +
                                  DAT_0081d358 + (local_68 * 0x20 + local_8c) * 0x20);
            puVar34[2] = uVar9;
          }
          local_88 = local_88 + iVar20;
          iVar33 = iVar33 + iVar11;
          iVar31 = iVar31 + iVar12;
          local_7c = local_7c + iVar13;
          local_74 = local_74 + iVar14;
          local_80 = local_80 + iVar15;
          local_78 = local_78 + iVar16;
          iVar30 = iVar30 + iVar23;
          iVar25 = iVar25 + iVar29;
          uVar9 = (ushort)((uint)local_88 >> 0x10);
          if ((uVar9 < puVar34[3]) &&
             (bVar5 = *(byte *)(((iVar25 >> 0x14 & uVar32) << (bVar27 & 0x1f) |
                                iVar30 >> 0x14 & uVar26) + iVar6), local_5c = (uint)bVar5,
             bVar5 != bVar4)) {
            pbVar2 = (byte *)(DAT_00825364 + (uint)pbVar35[3] * 4);
            pbVar3 = (byte *)(DAT_00825364 + local_5c * 4);
            local_8c = (uint)(byte)(&DAT_00818f58)
                                   [(iVar31 >> 0x10) * 0x20 +
                                    (uint)*(byte *)(DAT_00825364 + 1 + local_5c * 4)];
            local_98 = (uint)(byte)(&DAT_00818f58)[(local_7c >> 0x10) * 0x20 + (uint)pbVar3[2]];
            uVar24 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar3 + (iVar33 >> 0x10) * 0x20] +
                     (local_74 >> 0x10);
            if (0x1f < (ushort)uVar24) {
              uVar24 = 0x1f;
            }
            local_8c = local_8c + (local_80 >> 0x10);
            if (0x1f < (ushort)local_8c) {
              local_8c = 0x1f;
            }
            local_98 = local_98 + (local_78 >> 0x10);
            if (0x1f < (ushort)local_98) {
              local_98 = 0x1f;
            }
            local_68 = (uint)*(byte *)((uint)*pbVar2 + iVar8 + (uVar24 & 0xffff) * 0x20);
            local_8c = (uint)*(byte *)((local_8c & 0xffff) * 0x20 + iVar8 + (uint)pbVar2[1]);
            pbVar35[3] = *(byte *)((uint)*(byte *)((local_98 & 0xffff) * 0x20 +
                                                  iVar8 + (uint)pbVar2[2]) +
                                  DAT_0081d358 + (local_68 * 0x20 + local_8c) * 0x20);
            puVar34[3] = uVar9;
          }
          local_88 = local_88 + iVar20;
          iVar33 = iVar33 + iVar11;
          iVar31 = iVar31 + iVar12;
          local_7c = local_7c + iVar13;
          local_74 = local_74 + iVar14;
          local_80 = local_80 + iVar15;
          local_78 = local_78 + iVar16;
          iVar30 = iVar30 + iVar23;
          iVar25 = iVar25 + iVar29;
          uVar9 = (ushort)((uint)local_88 >> 0x10);
          if ((uVar9 < puVar34[4]) &&
             (bVar5 = *(byte *)(((iVar25 >> 0x14 & uVar32) << (bVar27 & 0x1f) |
                                iVar30 >> 0x14 & uVar26) + iVar6), local_5c = (uint)bVar5,
             bVar5 != bVar4)) {
            pbVar2 = (byte *)(DAT_00825364 + (uint)pbVar35[4] * 4);
            pbVar3 = (byte *)(DAT_00825364 + local_5c * 4);
            local_8c = (uint)(byte)(&DAT_00818f58)
                                   [(iVar31 >> 0x10) * 0x20 +
                                    (uint)*(byte *)(DAT_00825364 + 1 + local_5c * 4)];
            local_98 = (uint)(byte)(&DAT_00818f58)[(local_7c >> 0x10) * 0x20 + (uint)pbVar3[2]];
            uVar24 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar3 + (iVar33 >> 0x10) * 0x20] +
                     (local_74 >> 0x10);
            if (0x1f < (ushort)uVar24) {
              uVar24 = 0x1f;
            }
            local_8c = local_8c + (local_80 >> 0x10);
            if (0x1f < (ushort)local_8c) {
              local_8c = 0x1f;
            }
            local_98 = local_98 + (local_78 >> 0x10);
            if (0x1f < (ushort)local_98) {
              local_98 = 0x1f;
            }
            local_68 = (uint)*(byte *)((uint)*pbVar2 + iVar8 + (uVar24 & 0xffff) * 0x20);
            local_8c = (uint)*(byte *)((local_8c & 0xffff) * 0x20 + iVar8 + (uint)pbVar2[1]);
            pbVar35[4] = *(byte *)((uint)*(byte *)((local_98 & 0xffff) * 0x20 +
                                                  iVar8 + (uint)pbVar2[2]) +
                                  DAT_0081d358 + (local_68 * 0x20 + local_8c) * 0x20);
            puVar34[4] = uVar9;
          }
          local_88 = local_88 + iVar20;
          iVar33 = iVar33 + iVar11;
          iVar31 = iVar31 + iVar12;
          local_7c = local_7c + iVar13;
          local_74 = local_74 + iVar14;
          local_80 = local_80 + iVar15;
          local_78 = local_78 + iVar16;
          iVar30 = iVar30 + iVar23;
          iVar25 = iVar25 + iVar29;
          uVar9 = (ushort)((uint)local_88 >> 0x10);
          if ((uVar9 < puVar34[5]) &&
             (bVar5 = *(byte *)(((iVar25 >> 0x14 & uVar32) << (bVar27 & 0x1f) |
                                iVar30 >> 0x14 & uVar26) + iVar6), local_5c = (uint)bVar5,
             bVar5 != bVar4)) {
            pbVar2 = (byte *)(DAT_00825364 + (uint)pbVar35[5] * 4);
            pbVar3 = (byte *)(DAT_00825364 + local_5c * 4);
            local_8c = (uint)(byte)(&DAT_00818f58)
                                   [(iVar31 >> 0x10) * 0x20 +
                                    (uint)*(byte *)(DAT_00825364 + 1 + local_5c * 4)];
            local_98 = (uint)(byte)(&DAT_00818f58)[(local_7c >> 0x10) * 0x20 + (uint)pbVar3[2]];
            uVar24 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar3 + (iVar33 >> 0x10) * 0x20] +
                     (local_74 >> 0x10);
            if (0x1f < (ushort)uVar24) {
              uVar24 = 0x1f;
            }
            local_8c = local_8c + (local_80 >> 0x10);
            if (0x1f < (ushort)local_8c) {
              local_8c = 0x1f;
            }
            local_98 = local_98 + (local_78 >> 0x10);
            if (0x1f < (ushort)local_98) {
              local_98 = 0x1f;
            }
            local_68 = (uint)*(byte *)((uint)*pbVar2 + iVar8 + (uVar24 & 0xffff) * 0x20);
            local_8c = (uint)*(byte *)((local_8c & 0xffff) * 0x20 + iVar8 + (uint)pbVar2[1]);
            pbVar35[5] = *(byte *)((uint)*(byte *)((local_98 & 0xffff) * 0x20 +
                                                  iVar8 + (uint)pbVar2[2]) +
                                  DAT_0081d358 + (local_68 * 0x20 + local_8c) * 0x20);
            puVar34[5] = uVar9;
          }
          local_88 = local_88 + iVar20;
          iVar33 = iVar33 + iVar11;
          iVar31 = iVar31 + iVar12;
          local_7c = local_7c + iVar13;
          local_74 = local_74 + iVar14;
          local_80 = local_80 + iVar15;
          local_78 = local_78 + iVar16;
          iVar30 = iVar30 + iVar23;
          iVar25 = iVar25 + iVar29;
          uVar9 = (ushort)((uint)local_88 >> 0x10);
          if ((uVar9 < puVar34[6]) &&
             (bVar5 = *(byte *)(((iVar25 >> 0x14 & uVar32) << (bVar27 & 0x1f) |
                                iVar30 >> 0x14 & uVar26) + iVar6), local_5c = (uint)bVar5,
             bVar5 != bVar4)) {
            pbVar2 = (byte *)(DAT_00825364 + (uint)pbVar35[6] * 4);
            pbVar3 = (byte *)(DAT_00825364 + local_5c * 4);
            local_8c = (uint)(byte)(&DAT_00818f58)
                                   [(iVar31 >> 0x10) * 0x20 +
                                    (uint)*(byte *)(DAT_00825364 + 1 + local_5c * 4)];
            local_98 = (uint)(byte)(&DAT_00818f58)[(local_7c >> 0x10) * 0x20 + (uint)pbVar3[2]];
            uVar24 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar3 + (iVar33 >> 0x10) * 0x20] +
                     (local_74 >> 0x10);
            if (0x1f < (ushort)uVar24) {
              uVar24 = 0x1f;
            }
            local_8c = local_8c + (local_80 >> 0x10);
            if (0x1f < (ushort)local_8c) {
              local_8c = 0x1f;
            }
            local_98 = local_98 + (local_78 >> 0x10);
            if (0x1f < (ushort)local_98) {
              local_98 = 0x1f;
            }
            local_68 = (uint)*(byte *)((uint)*pbVar2 + iVar8 + (uVar24 & 0xffff) * 0x20);
            local_8c = (uint)*(byte *)((uint)pbVar2[1] + iVar8 + (local_8c & 0xffff) * 0x20);
            pbVar35[6] = *(byte *)((uint)*(byte *)((uint)pbVar2[2] +
                                                  iVar8 + (local_98 & 0xffff) * 0x20) +
                                  DAT_0081d358 + (local_68 * 0x20 + local_8c) * 0x20);
            puVar34[6] = uVar9;
          }
          local_88 = local_88 + iVar20;
          iVar33 = iVar33 + iVar11;
          iVar31 = iVar31 + iVar12;
          local_7c = local_7c + iVar13;
          local_74 = local_74 + iVar14;
          local_80 = local_80 + iVar15;
          local_78 = local_78 + iVar16;
          uVar9 = (ushort)((uint)local_88 >> 0x10);
          if ((uVar9 < puVar34[7]) &&
             (bVar5 = *(byte *)(((iVar25 + iVar29 >> 0x14 & uVar32) << (bVar27 & 0x1f) |
                                iVar30 + iVar23 >> 0x14 & uVar26) + iVar6), local_5c = (uint)bVar5,
             bVar5 != bVar4)) {
            pbVar2 = (byte *)(DAT_00825364 + (uint)pbVar35[7] * 4);
            pbVar3 = (byte *)(DAT_00825364 + local_5c * 4);
            local_8c = (uint)(byte)(&DAT_00818f58)
                                   [(iVar31 >> 0x10) * 0x20 +
                                    (uint)*(byte *)(DAT_00825364 + 1 + local_5c * 4)];
            local_98 = (uint)(byte)(&DAT_00818f58)[(local_7c >> 0x10) * 0x20 + (uint)pbVar3[2]];
            uVar24 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar3 + (iVar33 >> 0x10) * 0x20] +
                     (local_74 >> 0x10);
            if (0x1f < (ushort)uVar24) {
              uVar24 = 0x1f;
            }
            local_8c = local_8c + (local_80 >> 0x10);
            if (0x1f < (ushort)local_8c) {
              local_8c = 0x1f;
            }
            local_98 = local_98 + (local_78 >> 0x10);
            if (0x1f < (ushort)local_98) {
              local_98 = 0x1f;
            }
            local_68 = (uint)*(byte *)((uint)*pbVar2 + iVar8 + (uVar24 & 0xffff) * 0x20);
            local_8c = (uint)*(byte *)((uint)pbVar2[1] + iVar8 + (local_8c & 0xffff) * 0x20);
            pbVar35[7] = *(byte *)((uint)*(byte *)((uint)pbVar2[2] +
                                                  iVar8 + (local_98 & 0xffff) * 0x20) +
                                  DAT_0081d358 + (local_68 * 0x20 + local_8c) * 0x20);
            puVar34[7] = uVar9;
          }
          local_88 = local_88 + iVar20;
          iVar33 = iVar33 + iVar11;
          iVar31 = iVar31 + iVar12;
          local_7c = local_7c + iVar13;
          pbVar35 = pbVar35 + 8;
          local_74 = local_74 + iVar14;
          puVar34 = puVar34 + 8;
          local_80 = local_80 + iVar15;
          local_78 = local_78 + iVar16;
          local_64 = iVar21;
          local_6c = iVar22;
        }
        uVar10 = uVar10 & 7;
        if (uVar10 != 0) {
          iVar19 = (int)(local_18 + (iVar19 >> 3) * uVar10) >> 9;
          iVar21 = (((int)((iVar17 >> 3) * uVar10 + local_24) / iVar19) * 0x40000 - local_64) /
                   (int)uVar10;
          iVar17 = (((int)((iVar18 >> 3) * uVar10 + local_1c) / iVar19) * 0x40000 - local_6c) /
                   (int)uVar10;
          switch(uVar10) {
          case 7:
            if ((uVar9 < *puVar34) &&
               (bVar5 = *(byte *)(((local_6c >> 0x14 & uVar32) << (bVar27 & 0x1f) |
                                  local_64 >> 0x14 & uVar26) + iVar6), local_5c = (uint)bVar5,
               bVar5 != bVar4)) {
              pbVar28 = (byte *)(DAT_00825364 + (uint)*pbVar35 * 4);
              pbVar2 = (byte *)(DAT_00825364 + local_5c * 4);
              local_24 = (uint)(byte)(&DAT_00818f58)
                                     [(iVar31 >> 0x10) * 0x20 +
                                      (uint)*(byte *)(DAT_00825364 + 1 + local_5c * 4)];
              local_98 = (uint)(byte)(&DAT_00818f58)[(local_7c >> 0x10) * 0x20 + (uint)pbVar2[2]];
              uVar10 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar2 + (iVar33 >> 0x10) * 0x20] +
                       (local_74 >> 0x10);
              if (0x1f < (ushort)uVar10) {
                uVar10 = 0x1f;
              }
              local_24 = local_24 + (local_80 >> 0x10);
              if (0x1f < (ushort)local_24) {
                local_24 = 0x1f;
              }
              local_98 = local_98 + (local_78 >> 0x10);
              if (0x1f < (ushort)local_98) {
                local_98 = 0x1f;
              }
              local_68 = (uint)*(byte *)((uint)*pbVar28 + iVar8 + (uVar10 & 0xffff) * 0x20);
              local_24 = (uint)*(byte *)((uint)pbVar28[1] + iVar8 + (local_24 & 0xffff) * 0x20);
              *pbVar35 = *(byte *)((uint)*(byte *)((uint)pbVar28[2] +
                                                  iVar8 + (local_98 & 0xffff) * 0x20) +
                                  DAT_0081d358 + (local_68 * 0x20 + local_24) * 0x20);
              *puVar34 = uVar9;
            }
            local_88 = local_88 + iVar20;
            iVar31 = iVar31 + iVar12;
            iVar33 = iVar33 + iVar11;
            puVar34 = puVar34 + 1;
            local_7c = local_7c + iVar13;
            local_74 = local_74 + iVar14;
            local_80 = local_80 + iVar15;
            local_78 = local_78 + iVar16;
            local_64 = iVar21 + local_64;
            local_6c = iVar17 + local_6c;
            pbVar35 = pbVar35 + 1;
          case 6:
            uVar9 = (ushort)((uint)local_88 >> 0x10);
            if ((uVar9 < *puVar34) &&
               (bVar5 = *(byte *)(((local_6c >> 0x14 & uVar32) << (bVar27 & 0x1f) |
                                  local_64 >> 0x14 & uVar26) + iVar6), local_5c = (uint)bVar5,
               bVar5 != bVar4)) {
              pbVar28 = (byte *)(DAT_00825364 + (uint)*pbVar35 * 4);
              pbVar2 = (byte *)(DAT_00825364 + local_5c * 4);
              local_70 = (uint)(byte)(&DAT_00818f58)
                                     [(iVar31 >> 0x10) * 0x20 +
                                      (uint)*(byte *)(DAT_00825364 + 1 + local_5c * 4)];
              local_98 = (uint)(byte)(&DAT_00818f58)[(local_7c >> 0x10) * 0x20 + (uint)pbVar2[2]];
              uVar10 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar2 + (iVar33 >> 0x10) * 0x20] +
                       (local_74 >> 0x10);
              if (0x1f < (ushort)uVar10) {
                uVar10 = 0x1f;
              }
              local_70 = local_70 + (local_80 >> 0x10);
              if (0x1f < (ushort)local_70) {
                local_70 = 0x1f;
              }
              local_98 = local_98 + (local_78 >> 0x10);
              if (0x1f < (ushort)local_98) {
                local_98 = 0x1f;
              }
              local_70 = (uint)*(byte *)((local_70 & 0xffff) * 0x20 + iVar8 + (uint)pbVar28[1]);
              *pbVar35 = *(byte *)((uint)*(byte *)((local_98 & 0xffff) * 0x20 +
                                                  iVar8 + (uint)pbVar28[2]) +
                                  DAT_0081d358 +
                                  ((uint)*(byte *)((uint)*pbVar28 + iVar8 + (uVar10 & 0xffff) * 0x20
                                                  ) * 0x20 + local_70) * 0x20);
              *puVar34 = uVar9;
            }
            local_88 = local_88 + iVar20;
            iVar31 = iVar31 + iVar12;
            iVar33 = iVar33 + iVar11;
            puVar34 = puVar34 + 1;
            local_7c = local_7c + iVar13;
            local_74 = local_74 + iVar14;
            local_80 = local_80 + iVar15;
            local_78 = local_78 + iVar16;
            local_64 = local_64 + iVar21;
            local_6c = local_6c + iVar17;
            pbVar35 = pbVar35 + 1;
          case 5:
            uVar9 = (ushort)((uint)local_88 >> 0x10);
            if ((uVar9 < *puVar34) &&
               (bVar5 = *(byte *)(((local_6c >> 0x14 & uVar32) << (bVar27 & 0x1f) |
                                  local_64 >> 0x14 & uVar26) + iVar6), local_5c = (uint)bVar5,
               bVar5 != bVar4)) {
              pbVar28 = (byte *)(DAT_00825364 + (uint)*pbVar35 * 4);
              pbVar2 = (byte *)(DAT_00825364 + local_5c * 4);
              local_70 = (uint)(byte)(&DAT_00818f58)
                                     [(iVar31 >> 0x10) * 0x20 +
                                      (uint)*(byte *)(DAT_00825364 + 1 + local_5c * 4)];
              local_98 = (uint)(byte)(&DAT_00818f58)[(local_7c >> 0x10) * 0x20 + (uint)pbVar2[2]];
              uVar10 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar2 + (iVar33 >> 0x10) * 0x20] +
                       (local_74 >> 0x10);
              if (0x1f < (ushort)uVar10) {
                uVar10 = 0x1f;
              }
              local_70 = local_70 + (local_80 >> 0x10);
              if (0x1f < (ushort)local_70) {
                local_70 = 0x1f;
              }
              local_98 = local_98 + (local_78 >> 0x10);
              if (0x1f < (ushort)local_98) {
                local_98 = 0x1f;
              }
              local_70 = (uint)*(byte *)((local_70 & 0xffff) * 0x20 + iVar8 + (uint)pbVar28[1]);
              *pbVar35 = *(byte *)((uint)*(byte *)((local_98 & 0xffff) * 0x20 +
                                                  iVar8 + (uint)pbVar28[2]) +
                                  DAT_0081d358 +
                                  ((uint)*(byte *)((uint)*pbVar28 + iVar8 + (uVar10 & 0xffff) * 0x20
                                                  ) * 0x20 + local_70) * 0x20);
              *puVar34 = uVar9;
            }
            local_88 = local_88 + iVar20;
            iVar31 = iVar31 + iVar12;
            iVar33 = iVar33 + iVar11;
            puVar34 = puVar34 + 1;
            local_7c = local_7c + iVar13;
            local_74 = local_74 + iVar14;
            local_80 = local_80 + iVar15;
            local_78 = local_78 + iVar16;
            local_64 = local_64 + iVar21;
            local_6c = local_6c + iVar17;
            pbVar35 = pbVar35 + 1;
          case 4:
            uVar9 = (ushort)((uint)local_88 >> 0x10);
            if ((uVar9 < *puVar34) &&
               (bVar5 = *(byte *)(((local_6c >> 0x14 & uVar32) << (bVar27 & 0x1f) |
                                  local_64 >> 0x14 & uVar26) + iVar6), local_5c = (uint)bVar5,
               bVar5 != bVar4)) {
              pbVar28 = (byte *)(DAT_00825364 + (uint)*pbVar35 * 4);
              pbVar2 = (byte *)(DAT_00825364 + local_5c * 4);
              local_70 = (uint)(byte)(&DAT_00818f58)
                                     [(iVar31 >> 0x10) * 0x20 +
                                      (uint)*(byte *)(DAT_00825364 + 1 + local_5c * 4)];
              local_98 = (uint)(byte)(&DAT_00818f58)[(local_7c >> 0x10) * 0x20 + (uint)pbVar2[2]];
              uVar10 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar2 + (iVar33 >> 0x10) * 0x20] +
                       (local_74 >> 0x10);
              if (0x1f < (ushort)uVar10) {
                uVar10 = 0x1f;
              }
              local_70 = local_70 + (local_80 >> 0x10);
              if (0x1f < (ushort)local_70) {
                local_70 = 0x1f;
              }
              local_98 = local_98 + (local_78 >> 0x10);
              if (0x1f < (ushort)local_98) {
                local_98 = 0x1f;
              }
              local_70 = (uint)*(byte *)((local_70 & 0xffff) * 0x20 + iVar8 + (uint)pbVar28[1]);
              *pbVar35 = *(byte *)((uint)*(byte *)((local_98 & 0xffff) * 0x20 +
                                                  iVar8 + (uint)pbVar28[2]) +
                                  DAT_0081d358 +
                                  ((uint)*(byte *)((uint)*pbVar28 + iVar8 + (uVar10 & 0xffff) * 0x20
                                                  ) * 0x20 + local_70) * 0x20);
              *puVar34 = uVar9;
            }
            local_88 = local_88 + iVar20;
            iVar31 = iVar31 + iVar12;
            iVar33 = iVar33 + iVar11;
            puVar34 = puVar34 + 1;
            local_7c = local_7c + iVar13;
            local_74 = local_74 + iVar14;
            local_80 = local_80 + iVar15;
            local_78 = local_78 + iVar16;
            local_64 = local_64 + iVar21;
            local_6c = local_6c + iVar17;
            pbVar35 = pbVar35 + 1;
          case 3:
            uVar9 = (ushort)((uint)local_88 >> 0x10);
            if ((uVar9 < *puVar34) &&
               (bVar5 = *(byte *)(((local_6c >> 0x14 & uVar32) << (bVar27 & 0x1f) |
                                  local_64 >> 0x14 & uVar26) + iVar6), local_5c = (uint)bVar5,
               bVar5 != bVar4)) {
              pbVar28 = (byte *)(DAT_00825364 + (uint)*pbVar35 * 4);
              pbVar2 = (byte *)(DAT_00825364 + local_5c * 4);
              local_70 = (uint)(byte)(&DAT_00818f58)
                                     [(iVar31 >> 0x10) * 0x20 +
                                      (uint)*(byte *)(DAT_00825364 + 1 + local_5c * 4)];
              local_98 = (uint)(byte)(&DAT_00818f58)[(local_7c >> 0x10) * 0x20 + (uint)pbVar2[2]];
              uVar10 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar2 + (iVar33 >> 0x10) * 0x20] +
                       (local_74 >> 0x10);
              if (0x1f < (ushort)uVar10) {
                uVar10 = 0x1f;
              }
              local_70 = local_70 + (local_80 >> 0x10);
              if (0x1f < (ushort)local_70) {
                local_70 = 0x1f;
              }
              local_98 = local_98 + (local_78 >> 0x10);
              if (0x1f < (ushort)local_98) {
                local_98 = 0x1f;
              }
              local_68 = (uint)*(byte *)((uint)*pbVar28 + iVar8 + (uVar10 & 0xffff) * 0x20);
              local_70 = (uint)*(byte *)((uint)pbVar28[1] + iVar8 + (local_70 & 0xffff) * 0x20);
              *pbVar35 = *(byte *)((uint)*(byte *)((uint)pbVar28[2] +
                                                  iVar8 + (local_98 & 0xffff) * 0x20) +
                                  DAT_0081d358 + (local_68 * 0x20 + local_70) * 0x20);
              *puVar34 = uVar9;
            }
            local_88 = local_88 + iVar20;
            iVar31 = iVar31 + iVar12;
            iVar33 = iVar33 + iVar11;
            puVar34 = puVar34 + 1;
            local_7c = local_7c + iVar13;
            local_74 = local_74 + iVar14;
            local_80 = local_80 + iVar15;
            local_78 = local_78 + iVar16;
            local_64 = local_64 + iVar21;
            local_6c = local_6c + iVar17;
            pbVar35 = pbVar35 + 1;
          case 2:
            uVar9 = (ushort)((uint)local_88 >> 0x10);
            if ((uVar9 < *puVar34) &&
               (bVar5 = *(byte *)(((local_6c >> 0x14 & uVar32) << (bVar27 & 0x1f) |
                                  local_64 >> 0x14 & uVar26) + iVar6), local_5c = (uint)bVar5,
               bVar5 != bVar4)) {
              pbVar28 = (byte *)(DAT_00825364 + (uint)*pbVar35 * 4);
              pbVar2 = (byte *)(DAT_00825364 + local_5c * 4);
              local_70 = (uint)(byte)(&DAT_00818f58)
                                     [(iVar31 >> 0x10) * 0x20 +
                                      (uint)*(byte *)(DAT_00825364 + 1 + local_5c * 4)];
              local_98 = (uint)(byte)(&DAT_00818f58)[(local_7c >> 0x10) * 0x20 + (uint)pbVar2[2]];
              uVar10 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar2 + (iVar33 >> 0x10) * 0x20] +
                       (local_74 >> 0x10);
              if (0x1f < (ushort)uVar10) {
                uVar10 = 0x1f;
              }
              local_70 = local_70 + (local_80 >> 0x10);
              if (0x1f < (ushort)local_70) {
                local_70 = 0x1f;
              }
              local_98 = local_98 + (local_78 >> 0x10);
              if (0x1f < (ushort)local_98) {
                local_98 = 0x1f;
              }
              local_68 = (uint)*(byte *)((uint)*pbVar28 + iVar8 + (uVar10 & 0xffff) * 0x20);
              local_70 = (uint)*(byte *)((uint)pbVar28[1] + iVar8 + (local_70 & 0xffff) * 0x20);
              *pbVar35 = *(byte *)((uint)*(byte *)((uint)pbVar28[2] +
                                                  iVar8 + (local_98 & 0xffff) * 0x20) +
                                  DAT_0081d358 + (local_68 * 0x20 + local_70) * 0x20);
              *puVar34 = uVar9;
            }
            local_88 = local_88 + iVar20;
            iVar31 = iVar31 + iVar12;
            iVar33 = iVar33 + iVar11;
            puVar34 = puVar34 + 1;
            local_7c = local_7c + iVar13;
            local_74 = local_74 + iVar14;
            local_80 = local_80 + iVar15;
            local_78 = local_78 + iVar16;
            local_64 = local_64 + iVar21;
            local_6c = local_6c + iVar17;
            pbVar35 = pbVar35 + 1;
          case 1:
            uVar9 = (ushort)((uint)local_88 >> 0x10);
            if ((uVar9 < *puVar34) &&
               (bVar27 = *(byte *)(((local_6c >> 0x14 & uVar32) << (bVar27 & 0x1f) |
                                   local_64 >> 0x14 & uVar26) + iVar6), local_5c = (uint)bVar27,
               bVar27 != bVar4)) {
              pbVar28 = (byte *)(DAT_00825364 + (uint)*pbVar35 * 4);
              pbVar2 = (byte *)(DAT_00825364 + local_5c * 4);
              uVar26 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar2 + (iVar33 >> 0x10) * 0x20] +
                       (local_74 >> 0x10);
              if (0x1f < (ushort)uVar26) {
                uVar26 = 0x1f;
              }
              uVar32 = (uint)(byte)(&DAT_00818f58)
                                   [(iVar31 >> 0x10) * 0x20 +
                                    (uint)*(byte *)(DAT_00825364 + 1 + local_5c * 4)] +
                       (local_80 >> 0x10);
              if (0x1f < (ushort)uVar32) {
                uVar32 = 0x1f;
              }
              uVar10 = (uint)(byte)(&DAT_00818f58)[(local_7c >> 0x10) * 0x20 + (uint)pbVar2[2]] +
                       (local_78 >> 0x10);
              if (0x1f < (ushort)uVar10) {
                uVar10 = 0x1f;
              }
              *pbVar35 = *(byte *)((uint)*(byte *)((uint)pbVar28[2] +
                                                  iVar8 + (uVar10 & 0xffff) * 0x20) +
                                  DAT_0081d358 +
                                  ((uint)*(byte *)((uint)*pbVar28 + iVar8 + (uVar26 & 0xffff) * 0x20
                                                  ) * 0x20 +
                                  (uint)*(byte *)((uint)pbVar28[1] +
                                                 iVar8 + (uVar32 & 0xffff) * 0x20)) * 0x20);
              *puVar34 = uVar9;
            }
          }
        }
      }
    }
  }
  return;
}


