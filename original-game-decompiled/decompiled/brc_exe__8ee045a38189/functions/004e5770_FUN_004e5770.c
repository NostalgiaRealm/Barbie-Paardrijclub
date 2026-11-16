
/* ==== FUN_004e5770 @ 004e5770 ==== 
 * signature: undefined __thiscall FUN_004e5770(void * this, int param_1, int param_2)
 * body: 004e5770-004e78b1
 */

void __thiscall FUN_004e5770(void *this,int param_1,int param_2)

{
  ushort *puVar1;
  byte *pbVar2;
  byte *pbVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  ushort uVar9;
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
  uint uVar24;
  byte bVar25;
  uint uVar26;
  byte *pbVar27;
  int iVar28;
  uint uVar29;
  ushort *puVar30;
  int iVar31;
  byte *pbVar32;
  int iVar33;
  uint uVar34;
  uint uVar35;
  longlong lVar36;
  uint local_98;
  uint local_94;
  uint local_90;
  int local_8c;
  int local_88;
  int local_84;
  int local_80;
  int local_7c;
  int local_78;
  int local_74;
  uint local_6c;
  uint local_64;
  uint local_1c;
  int local_14;
  int local_c;
  
  iVar4 = *(int *)((int)this + 0x18);
  uVar24 = *(uint *)((int)this + 0x1c);
  uVar35 = *(uint *)((int)this + 0x20);
  uVar5 = *(undefined4 *)((int)this + 0x24);
  lVar36 = __ftol();
  iVar31 = (int)lVar36;
  lVar36 = __ftol();
  uVar26 = (int)lVar36 - iVar31;
  if (uVar26 != 0) {
    local_7c = *(int *)(param_1 + 0x2c);
    local_78 = *(int *)(param_1 + 0x24);
    local_8c = *(int *)(param_1 + 0x30);
    local_84 = *(int *)(param_1 + 0x34);
    local_80 = *(int *)(param_1 + 0x38);
    iVar10 = (*(int *)(param_2 + 0x24) - local_78) / (int)uVar26;
    local_74 = *(int *)(param_1 + 0x28);
    iVar11 = (*(int *)(param_2 + 0x28) - local_74) / (int)uVar26;
    iVar12 = (*(int *)(param_2 + 0x2c) - local_7c) / (int)uVar26;
    iVar13 = (*(int *)(param_2 + 0x30) - local_8c) / (int)uVar26;
    iVar14 = (*(int *)(param_2 + 0x34) - local_84) / (int)uVar26;
    iVar15 = (*(int *)(param_2 + 0x38) - local_80) / (int)uVar26;
    iVar6 = *(int *)((int)this + 0x28);
    iVar7 = *(int *)((int)this + 0x30);
    local_c = *(int *)(param_1 + 0x18);
    iVar8 = *(int *)((int)this + 0x2c);
    pbVar32 = (byte *)(iVar31 + *(int *)this);
    local_94 = *(int *)(param_1 + 0x1c);
    local_14 = *(int *)(param_1 + 0x20);
    local_88 = *(int *)(param_1 + 0x54);
    iVar16 = (*(int *)(param_2 + 0x18) - local_c) / (int)uVar26;
    iVar17 = (int)(*(int *)(param_2 + 0x1c) - local_94) / (int)uVar26;
    iVar18 = (*(int *)(param_2 + 0x20) - local_14) / (int)uVar26;
    iVar19 = (*(int *)(param_2 + 0x54) - local_88) / (int)uVar26;
    puVar30 = (ushort *)(*(int *)((int)this + 0x10) + iVar31 * 2);
    puVar1 = puVar30 + uVar26;
    if (puVar30 != puVar1) {
      do {
        if ((ushort)((uint)local_88 >> 0x10) < *puVar30) break;
        local_88 = local_88 + iVar19;
        local_c = local_c + iVar16;
        local_94 = local_94 + iVar17;
        puVar30 = puVar30 + 1;
        local_14 = local_14 + iVar18;
        uVar26 = uVar26 - 1;
        pbVar32 = pbVar32 + 1;
      } while (puVar30 != puVar1);
      if (puVar30 != puVar1) {
        iVar17 = iVar17 * 8;
        iVar16 = iVar16 * 8;
        pbVar27 = pbVar32 + (uVar26 & 0xfffffff8);
        iVar18 = iVar18 * 8;
        bVar25 = (byte)uVar5;
        iVar31 = local_c / (local_14 >> 9) << 0x12;
        iVar33 = (int)local_94 / (local_14 >> 9) << 0x12;
        while( true ) {
          uVar9 = (ushort)((uint)local_88 >> 0x10);
          if (pbVar32 == pbVar27) break;
          local_c = local_c + iVar16;
          local_94 = local_94 + iVar17;
          local_14 = local_14 + iVar18;
          iVar20 = (local_c / (local_14 >> 9)) * 0x40000;
          iVar21 = ((int)local_94 / (local_14 >> 9)) * 0x40000;
          iVar22 = iVar20 - iVar31 >> 3;
          iVar28 = iVar21 - iVar33 >> 3;
          if (uVar9 < *puVar30) {
            pbVar2 = (byte *)(DAT_00825364 + (uint)*pbVar32 * 4);
            pbVar3 = (byte *)(DAT_00825364 +
                             (uint)*(byte *)(((iVar33 >> 0x14 & uVar35) << (bVar25 & 0x1f) |
                                             iVar31 >> 0x14 & uVar24) + iVar4) * 4);
            local_98 = (uint)(byte)(&DAT_00818f58)[(local_74 >> 0x10) * 0x20 + (uint)pbVar3[1]];
            local_90 = (uint)(byte)(&DAT_00818f58)[(local_7c >> 0x10) * 0x20 + (uint)pbVar3[2]];
            uVar23 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar3 + (local_78 >> 0x10) * 0x20] +
                     (local_8c >> 0x10);
            if (0x1f < (ushort)uVar23) {
              uVar23 = 0x1f;
            }
            local_98 = local_98 + (local_84 >> 0x10);
            if (0x1f < (ushort)local_98) {
              local_98 = 0x1f;
            }
            local_90 = local_90 + (local_80 >> 0x10);
            if (0x1f < (ushort)local_90) {
              local_90 = 0x1f;
            }
            local_98 = (uint)*(byte *)((local_98 & 0xffff) + iVar8);
            local_90 = (uint)*(byte *)((local_90 & 0xffff) + iVar7);
            *pbVar32 = *(byte *)(((int)(pbVar2[2] + local_90) >> 1) +
                                DAT_0081d358 +
                                (((int)((uint)*pbVar2 + (uint)*(byte *)((uVar23 & 0xffff) + iVar6))
                                 >> 1) * 0x20 + ((int)(pbVar2[1] + local_98) >> 1)) * 0x20);
            *puVar30 = uVar9;
          }
          uVar9 = (ushort)((uint)(local_88 + iVar19) >> 0x10);
          if (uVar9 < puVar30[1]) {
            pbVar2 = (byte *)(DAT_00825364 + (uint)pbVar32[1] * 4);
            uVar23 = (uint)*(byte *)(((iVar33 + iVar28 >> 0x14 & uVar35) << (bVar25 & 0x1f) |
                                     iVar31 + iVar22 >> 0x14 & uVar24) + iVar4);
            pbVar3 = (byte *)(DAT_00825364 + uVar23 * 4);
            local_98 = (uint)(byte)(&DAT_00818f58)
                                   [(local_74 + iVar11 >> 0x10) * 0x20 +
                                    (uint)*(byte *)(DAT_00825364 + 1 + uVar23 * 4)];
            local_90 = (uint)(byte)(&DAT_00818f58)
                                   [(local_7c + iVar12 >> 0x10) * 0x20 + (uint)pbVar3[2]];
            uVar23 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar3 + (local_78 + iVar10 >> 0x10) * 0x20]
                     + (local_8c + iVar13 >> 0x10);
            if (0x1f < (ushort)uVar23) {
              uVar23 = 0x1f;
            }
            local_98 = local_98 + (local_84 + iVar14 >> 0x10);
            if (0x1f < (ushort)local_98) {
              local_98 = 0x1f;
            }
            local_90 = local_90 + (local_80 + iVar15 >> 0x10);
            if (0x1f < (ushort)local_90) {
              local_90 = 0x1f;
            }
            local_1c = (uint)*(byte *)((uVar23 & 0xffff) + iVar6);
            local_98 = (uint)*(byte *)((local_98 & 0xffff) + iVar8);
            local_90 = (uint)*(byte *)((local_90 & 0xffff) + iVar7);
            pbVar32[1] = *(byte *)(((int)(pbVar2[2] + local_90) >> 1) +
                                  DAT_0081d358 +
                                  (((int)(*pbVar2 + local_1c) >> 1) * 0x20 +
                                  ((int)(pbVar2[1] + local_98) >> 1)) * 0x20);
            puVar30[1] = uVar9;
          }
          iVar31 = iVar31 + iVar22 + iVar22;
          local_88 = local_88 + iVar19 + iVar19;
          local_78 = local_78 + iVar10 + iVar10;
          local_74 = local_74 + iVar11 + iVar11;
          local_7c = local_7c + iVar12 + iVar12;
          local_8c = local_8c + iVar13 + iVar13;
          local_84 = local_84 + iVar14 + iVar14;
          local_80 = local_80 + iVar15 + iVar15;
          iVar33 = iVar33 + iVar28 + iVar28;
          uVar9 = (ushort)((uint)local_88 >> 0x10);
          if (uVar9 < puVar30[2]) {
            pbVar2 = (byte *)(DAT_00825364 + (uint)pbVar32[2] * 4);
            uVar23 = (uint)*(byte *)(((iVar33 >> 0x14 & uVar35) << (bVar25 & 0x1f) |
                                     iVar31 >> 0x14 & uVar24) + iVar4);
            pbVar3 = (byte *)(DAT_00825364 + uVar23 * 4);
            local_98 = (uint)(byte)(&DAT_00818f58)
                                   [(local_74 >> 0x10) * 0x20 +
                                    (uint)*(byte *)(DAT_00825364 + 1 + uVar23 * 4)];
            local_90 = (uint)(byte)(&DAT_00818f58)[(local_7c >> 0x10) * 0x20 + (uint)pbVar3[2]];
            uVar23 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar3 + (local_78 >> 0x10) * 0x20] +
                     (local_8c >> 0x10);
            if (0x1f < (ushort)uVar23) {
              uVar23 = 0x1f;
            }
            local_98 = local_98 + (local_84 >> 0x10);
            if (0x1f < (ushort)local_98) {
              local_98 = 0x1f;
            }
            local_90 = local_90 + (local_80 >> 0x10);
            if (0x1f < (ushort)local_90) {
              local_90 = 0x1f;
            }
            local_1c = (uint)*(byte *)((uVar23 & 0xffff) + iVar6);
            local_98 = (uint)*(byte *)((local_98 & 0xffff) + iVar8);
            local_90 = (uint)*(byte *)((local_90 & 0xffff) + iVar7);
            pbVar32[2] = *(byte *)(((int)(pbVar2[2] + local_90) >> 1) +
                                  DAT_0081d358 +
                                  (((int)(*pbVar2 + local_1c) >> 1) * 0x20 +
                                  ((int)(pbVar2[1] + local_98) >> 1)) * 0x20);
            puVar30[2] = uVar9;
          }
          iVar31 = iVar31 + iVar22;
          local_88 = local_88 + iVar19;
          local_78 = local_78 + iVar10;
          local_74 = local_74 + iVar11;
          local_7c = local_7c + iVar12;
          local_8c = local_8c + iVar13;
          local_84 = local_84 + iVar14;
          local_80 = local_80 + iVar15;
          iVar33 = iVar33 + iVar28;
          uVar9 = (ushort)((uint)local_88 >> 0x10);
          if (uVar9 < puVar30[3]) {
            pbVar2 = (byte *)(DAT_00825364 + (uint)pbVar32[3] * 4);
            uVar23 = (uint)*(byte *)(((iVar33 >> 0x14 & uVar35) << (bVar25 & 0x1f) |
                                     iVar31 >> 0x14 & uVar24) + iVar4);
            pbVar3 = (byte *)(DAT_00825364 + uVar23 * 4);
            local_98 = (uint)(byte)(&DAT_00818f58)
                                   [(local_74 >> 0x10) * 0x20 +
                                    (uint)*(byte *)(DAT_00825364 + 1 + uVar23 * 4)];
            local_90 = (uint)(byte)(&DAT_00818f58)[(local_7c >> 0x10) * 0x20 + (uint)pbVar3[2]];
            uVar23 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar3 + (local_78 >> 0x10) * 0x20] +
                     (local_8c >> 0x10);
            if (0x1f < (ushort)uVar23) {
              uVar23 = 0x1f;
            }
            local_98 = local_98 + (local_84 >> 0x10);
            if (0x1f < (ushort)local_98) {
              local_98 = 0x1f;
            }
            local_90 = local_90 + (local_80 >> 0x10);
            if (0x1f < (ushort)local_90) {
              local_90 = 0x1f;
            }
            local_98 = (uint)*(byte *)((local_98 & 0xffff) + iVar8);
            local_90 = (uint)*(byte *)((local_90 & 0xffff) + iVar7);
            pbVar32[3] = *(byte *)(((int)(pbVar2[2] + local_90) >> 1) +
                                  DAT_0081d358 +
                                  (((int)((uint)*(byte *)((uVar23 & 0xffff) + iVar6) + (uint)*pbVar2
                                         ) >> 1) * 0x20 + ((int)(pbVar2[1] + local_98) >> 1)) * 0x20
                                  );
            puVar30[3] = uVar9;
          }
          iVar31 = iVar31 + iVar22;
          local_88 = local_88 + iVar19;
          local_78 = local_78 + iVar10;
          local_74 = local_74 + iVar11;
          local_7c = local_7c + iVar12;
          local_8c = local_8c + iVar13;
          local_84 = local_84 + iVar14;
          local_80 = local_80 + iVar15;
          iVar33 = iVar33 + iVar28;
          uVar9 = (ushort)((uint)local_88 >> 0x10);
          if (uVar9 < puVar30[4]) {
            pbVar2 = (byte *)(DAT_00825364 + (uint)pbVar32[4] * 4);
            uVar23 = (uint)*(byte *)(((iVar33 >> 0x14 & uVar35) << (bVar25 & 0x1f) |
                                     iVar31 >> 0x14 & uVar24) + iVar4);
            pbVar3 = (byte *)(DAT_00825364 + uVar23 * 4);
            local_98 = (uint)(byte)(&DAT_00818f58)
                                   [(local_74 >> 0x10) * 0x20 +
                                    (uint)*(byte *)(DAT_00825364 + 1 + uVar23 * 4)];
            local_90 = (uint)(byte)(&DAT_00818f58)[(local_7c >> 0x10) * 0x20 + (uint)pbVar3[2]];
            uVar23 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar3 + (local_78 >> 0x10) * 0x20] +
                     (local_8c >> 0x10);
            if (0x1f < (ushort)uVar23) {
              uVar23 = 0x1f;
            }
            local_98 = local_98 + (local_84 >> 0x10);
            if (0x1f < (ushort)local_98) {
              local_98 = 0x1f;
            }
            local_90 = local_90 + (local_80 >> 0x10);
            if (0x1f < (ushort)local_90) {
              local_90 = 0x1f;
            }
            local_98 = (uint)*(byte *)((local_98 & 0xffff) + iVar8);
            local_90 = (uint)*(byte *)((local_90 & 0xffff) + iVar7);
            pbVar32[4] = *(byte *)(((int)(pbVar2[2] + local_90) >> 1) +
                                  DAT_0081d358 +
                                  (((int)((uint)*(byte *)((uVar23 & 0xffff) + iVar6) + (uint)*pbVar2
                                         ) >> 1) * 0x20 + ((int)(pbVar2[1] + local_98) >> 1)) * 0x20
                                  );
            puVar30[4] = uVar9;
          }
          iVar31 = iVar31 + iVar22;
          local_88 = local_88 + iVar19;
          local_78 = local_78 + iVar10;
          local_74 = local_74 + iVar11;
          local_7c = local_7c + iVar12;
          local_8c = local_8c + iVar13;
          local_84 = local_84 + iVar14;
          local_80 = local_80 + iVar15;
          iVar33 = iVar33 + iVar28;
          uVar9 = (ushort)((uint)local_88 >> 0x10);
          if (uVar9 < puVar30[5]) {
            pbVar2 = (byte *)(DAT_00825364 + (uint)pbVar32[5] * 4);
            uVar23 = (uint)*(byte *)(((iVar33 >> 0x14 & uVar35) << (bVar25 & 0x1f) |
                                     iVar31 >> 0x14 & uVar24) + iVar4);
            pbVar3 = (byte *)(DAT_00825364 + uVar23 * 4);
            local_98 = (uint)(byte)(&DAT_00818f58)
                                   [(local_74 >> 0x10) * 0x20 +
                                    (uint)*(byte *)(DAT_00825364 + 1 + uVar23 * 4)];
            local_90 = (uint)(byte)(&DAT_00818f58)[(local_7c >> 0x10) * 0x20 + (uint)pbVar3[2]];
            uVar23 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar3 + (local_78 >> 0x10) * 0x20] +
                     (local_8c >> 0x10);
            if (0x1f < (ushort)uVar23) {
              uVar23 = 0x1f;
            }
            local_98 = local_98 + (local_84 >> 0x10);
            if (0x1f < (ushort)local_98) {
              local_98 = 0x1f;
            }
            local_90 = local_90 + (local_80 >> 0x10);
            if (0x1f < (ushort)local_90) {
              local_90 = 0x1f;
            }
            local_98 = (uint)*(byte *)((local_98 & 0xffff) + iVar8);
            local_90 = (uint)*(byte *)((local_90 & 0xffff) + iVar7);
            pbVar32[5] = *(byte *)(((int)(pbVar2[2] + local_90) >> 1) +
                                  DAT_0081d358 +
                                  (((int)((uint)*(byte *)((uVar23 & 0xffff) + iVar6) + (uint)*pbVar2
                                         ) >> 1) * 0x20 + ((int)(pbVar2[1] + local_98) >> 1)) * 0x20
                                  );
            puVar30[5] = uVar9;
          }
          iVar31 = iVar31 + iVar22;
          local_88 = local_88 + iVar19;
          local_78 = local_78 + iVar10;
          local_74 = local_74 + iVar11;
          local_7c = local_7c + iVar12;
          local_8c = local_8c + iVar13;
          local_84 = local_84 + iVar14;
          local_80 = local_80 + iVar15;
          iVar33 = iVar33 + iVar28;
          uVar9 = (ushort)((uint)local_88 >> 0x10);
          if (uVar9 < puVar30[6]) {
            pbVar2 = (byte *)(DAT_00825364 + (uint)pbVar32[6] * 4);
            uVar23 = (uint)*(byte *)(((iVar33 >> 0x14 & uVar35) << (bVar25 & 0x1f) |
                                     iVar31 >> 0x14 & uVar24) + iVar4);
            pbVar3 = (byte *)(DAT_00825364 + uVar23 * 4);
            local_98 = (uint)(byte)(&DAT_00818f58)
                                   [(local_74 >> 0x10) * 0x20 +
                                    (uint)*(byte *)(DAT_00825364 + 1 + uVar23 * 4)];
            local_90 = (uint)(byte)(&DAT_00818f58)[(local_7c >> 0x10) * 0x20 + (uint)pbVar3[2]];
            uVar23 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar3 + (local_78 >> 0x10) * 0x20] +
                     (local_8c >> 0x10);
            if (0x1f < (ushort)uVar23) {
              uVar23 = 0x1f;
            }
            local_98 = local_98 + (local_84 >> 0x10);
            if (0x1f < (ushort)local_98) {
              local_98 = 0x1f;
            }
            local_90 = local_90 + (local_80 >> 0x10);
            if (0x1f < (ushort)local_90) {
              local_90 = 0x1f;
            }
            local_98 = (uint)*(byte *)((local_98 & 0xffff) + iVar8);
            local_90 = (uint)*(byte *)((local_90 & 0xffff) + iVar7);
            pbVar32[6] = *(byte *)(((int)(pbVar2[2] + local_90) >> 1) +
                                  DAT_0081d358 +
                                  (((int)((uint)*(byte *)((uVar23 & 0xffff) + iVar6) + (uint)*pbVar2
                                         ) >> 1) * 0x20 + ((int)(pbVar2[1] + local_98) >> 1)) * 0x20
                                  );
            puVar30[6] = uVar9;
          }
          local_88 = local_88 + iVar19;
          local_78 = local_78 + iVar10;
          local_74 = local_74 + iVar11;
          local_7c = local_7c + iVar12;
          local_8c = local_8c + iVar13;
          local_84 = local_84 + iVar14;
          local_80 = local_80 + iVar15;
          uVar9 = (ushort)((uint)local_88 >> 0x10);
          if (uVar9 < puVar30[7]) {
            pbVar2 = (byte *)(DAT_00825364 + (uint)pbVar32[7] * 4);
            pbVar3 = (byte *)(DAT_00825364 +
                             (uint)*(byte *)(((iVar33 + iVar28 >> 0x14 & uVar35) << (bVar25 & 0x1f)
                                             | iVar31 + iVar22 >> 0x14 & uVar24) + iVar4) * 4);
            local_1c = (uint)(byte)(&DAT_00818f58)[(local_74 >> 0x10) * 0x20 + (uint)pbVar3[1]];
            uVar23 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar3 + (local_78 >> 0x10) * 0x20] +
                     (local_8c >> 0x10);
            if (0x1f < (ushort)uVar23) {
              uVar23 = 0x1f;
            }
            uVar29 = local_1c + (local_84 >> 0x10);
            if (0x1f < (ushort)uVar29) {
              uVar29 = 0x1f;
            }
            uVar34 = (uint)(byte)(&DAT_00818f58)[(local_7c >> 0x10) * 0x20 + (uint)pbVar3[2]] +
                     (local_80 >> 0x10);
            if (0x1f < (ushort)uVar34) {
              uVar34 = 0x1f;
            }
            local_1c = (uint)*(byte *)((uVar34 & 0xffff) + iVar7);
            pbVar32[7] = *(byte *)(((int)(pbVar2[2] + local_1c) >> 1) +
                                  DAT_0081d358 +
                                  (((int)((uint)*(byte *)((uVar23 & 0xffff) + iVar6) + (uint)*pbVar2
                                         ) >> 1) * 0x20 +
                                  ((int)((uint)pbVar2[1] +
                                        (uint)*(byte *)((uVar29 & 0xffff) + iVar8)) >> 1)) * 0x20);
            puVar30[7] = uVar9;
          }
          local_78 = local_78 + iVar10;
          local_88 = local_88 + iVar19;
          local_74 = local_74 + iVar11;
          local_7c = local_7c + iVar12;
          local_8c = local_8c + iVar13;
          pbVar32 = pbVar32 + 8;
          local_84 = local_84 + iVar14;
          local_80 = local_80 + iVar15;
          puVar30 = puVar30 + 8;
          iVar31 = iVar20;
          iVar33 = iVar21;
        }
        uVar26 = uVar26 & 7;
        if (uVar26 != 0) {
          iVar18 = (int)(local_14 + (iVar18 >> 3) * uVar26) >> 9;
          iVar16 = (((int)((iVar16 >> 3) * uVar26 + local_c) / iVar18) * 0x40000 - iVar31) /
                   (int)uVar26;
          iVar18 = (((int)((iVar17 >> 3) * uVar26 + local_94) / iVar18) * 0x40000 - iVar33) /
                   (int)uVar26;
          switch(uVar26) {
          case 7:
            if (uVar9 < *puVar30) {
              pbVar27 = (byte *)(DAT_00825364 + (uint)*pbVar32 * 4);
              uVar26 = (uint)*(byte *)(((iVar33 >> 0x14 & uVar35) << (bVar25 & 0x1f) |
                                       iVar31 >> 0x14 & uVar24) + iVar4);
              pbVar2 = (byte *)(DAT_00825364 + uVar26 * 4);
              uVar23 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar2 + (local_78 >> 0x10) * 0x20] +
                       (local_8c >> 0x10);
              if (0x1f < (ushort)uVar23) {
                uVar23 = 0x1f;
              }
              uVar26 = (uint)(byte)(&DAT_00818f58)
                                   [(local_74 >> 0x10) * 0x20 +
                                    (uint)*(byte *)(DAT_00825364 + 1 + uVar26 * 4)] +
                       (local_84 >> 0x10);
              if (0x1f < (ushort)uVar26) {
                uVar26 = 0x1f;
              }
              uVar29 = (uint)(byte)(&DAT_00818f58)[(local_7c >> 0x10) * 0x20 + (uint)pbVar2[2]] +
                       (local_80 >> 0x10);
              if (0x1f < (ushort)uVar29) {
                uVar29 = 0x1f;
              }
              local_1c = (uint)*(byte *)((uVar29 & 0xffff) + iVar7);
              *pbVar32 = *(byte *)(((int)(pbVar27[2] + local_1c) >> 1) +
                                  DAT_0081d358 +
                                  (((int)((uint)*(byte *)((uVar23 & 0xffff) + iVar6) +
                                         (uint)*pbVar27) >> 1) * 0x20 +
                                  ((int)((uint)pbVar27[1] +
                                        (uint)*(byte *)((uVar26 & 0xffff) + iVar8)) >> 1)) * 0x20);
              *puVar30 = uVar9;
            }
            local_78 = local_78 + iVar10;
            local_88 = local_88 + iVar19;
            local_7c = local_7c + iVar12;
            local_74 = local_74 + iVar11;
            local_84 = local_84 + iVar14;
            local_80 = local_80 + iVar15;
            local_8c = local_8c + iVar13;
            puVar30 = puVar30 + 1;
            iVar31 = iVar16 + iVar31;
            pbVar32 = pbVar32 + 1;
            iVar33 = iVar18 + iVar33;
          case 6:
            uVar9 = (ushort)((uint)local_88 >> 0x10);
            if (uVar9 < *puVar30) {
              pbVar27 = (byte *)(DAT_00825364 + (uint)*pbVar32 * 4);
              pbVar2 = (byte *)(DAT_00825364 +
                               (uint)*(byte *)(((iVar33 >> 0x14 & uVar35) << (bVar25 & 0x1f) |
                                               iVar31 >> 0x14 & uVar24) + iVar4) * 4);
              local_94 = (uint)(byte)(&DAT_00818f58)[(local_74 >> 0x10) * 0x20 + (uint)pbVar2[1]];
              local_6c = (uint)(byte)(&DAT_00818f58)[(local_7c >> 0x10) * 0x20 + (uint)pbVar2[2]];
              uVar26 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar2 + (local_78 >> 0x10) * 0x20] +
                       (local_8c >> 0x10);
              if (0x1f < (ushort)uVar26) {
                uVar26 = 0x1f;
              }
              local_94 = local_94 + (local_84 >> 0x10);
              if (0x1f < (ushort)local_94) {
                local_94 = 0x1f;
              }
              local_6c = local_6c + (local_80 >> 0x10);
              if (0x1f < (ushort)local_6c) {
                local_6c = 0x1f;
              }
              local_64 = (uint)*(byte *)((uVar26 & 0xffff) + iVar6);
              local_94 = (uint)*(byte *)((local_94 & 0xffff) + iVar8);
              local_6c = (uint)*(byte *)((local_6c & 0xffff) + iVar7);
              *pbVar32 = *(byte *)(((int)(pbVar27[2] + local_6c) >> 1) +
                                  DAT_0081d358 +
                                  (((int)(local_64 + *pbVar27) >> 1) * 0x20 +
                                  ((int)(pbVar27[1] + local_94) >> 1)) * 0x20);
              *puVar30 = uVar9;
            }
            local_88 = local_88 + iVar19;
            puVar30 = puVar30 + 1;
            local_78 = local_78 + iVar10;
            local_74 = local_74 + iVar11;
            local_7c = local_7c + iVar12;
            local_8c = local_8c + iVar13;
            local_84 = local_84 + iVar14;
            local_80 = local_80 + iVar15;
            iVar31 = iVar31 + iVar16;
            iVar33 = iVar33 + iVar18;
            pbVar32 = pbVar32 + 1;
          case 5:
            uVar9 = (ushort)((uint)local_88 >> 0x10);
            if (uVar9 < *puVar30) {
              pbVar27 = (byte *)(DAT_00825364 + (uint)*pbVar32 * 4);
              pbVar2 = (byte *)(DAT_00825364 +
                               (uint)*(byte *)(((iVar33 >> 0x14 & uVar35) << (bVar25 & 0x1f) |
                                               iVar31 >> 0x14 & uVar24) + iVar4) * 4);
              local_94 = (uint)(byte)(&DAT_00818f58)[(local_74 >> 0x10) * 0x20 + (uint)pbVar2[1]];
              local_6c = (uint)(byte)(&DAT_00818f58)[(local_7c >> 0x10) * 0x20 + (uint)pbVar2[2]];
              uVar26 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar2 + (local_78 >> 0x10) * 0x20] +
                       (local_8c >> 0x10);
              if (0x1f < (ushort)uVar26) {
                uVar26 = 0x1f;
              }
              local_94 = local_94 + (local_84 >> 0x10);
              if (0x1f < (ushort)local_94) {
                local_94 = 0x1f;
              }
              local_6c = local_6c + (local_80 >> 0x10);
              if (0x1f < (ushort)local_6c) {
                local_6c = 0x1f;
              }
              local_64 = (uint)*(byte *)((uVar26 & 0xffff) + iVar6);
              local_94 = (uint)*(byte *)((local_94 & 0xffff) + iVar8);
              local_6c = (uint)*(byte *)((local_6c & 0xffff) + iVar7);
              *pbVar32 = *(byte *)(((int)(pbVar27[2] + local_6c) >> 1) +
                                  DAT_0081d358 +
                                  (((int)(local_64 + *pbVar27) >> 1) * 0x20 +
                                  ((int)(pbVar27[1] + local_94) >> 1)) * 0x20);
              *puVar30 = uVar9;
            }
            local_88 = local_88 + iVar19;
            puVar30 = puVar30 + 1;
            local_78 = local_78 + iVar10;
            local_74 = local_74 + iVar11;
            local_7c = local_7c + iVar12;
            local_8c = local_8c + iVar13;
            local_84 = local_84 + iVar14;
            local_80 = local_80 + iVar15;
            iVar31 = iVar31 + iVar16;
            iVar33 = iVar33 + iVar18;
            pbVar32 = pbVar32 + 1;
          case 4:
            uVar9 = (ushort)((uint)local_88 >> 0x10);
            if (uVar9 < *puVar30) {
              pbVar27 = (byte *)(DAT_00825364 + (uint)*pbVar32 * 4);
              pbVar2 = (byte *)(DAT_00825364 +
                               (uint)*(byte *)(((iVar33 >> 0x14 & uVar35) << (bVar25 & 0x1f) |
                                               iVar31 >> 0x14 & uVar24) + iVar4) * 4);
              local_94 = (uint)(byte)(&DAT_00818f58)[(local_74 >> 0x10) * 0x20 + (uint)pbVar2[1]];
              local_6c = (uint)(byte)(&DAT_00818f58)[(local_7c >> 0x10) * 0x20 + (uint)pbVar2[2]];
              uVar26 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar2 + (local_78 >> 0x10) * 0x20] +
                       (local_8c >> 0x10);
              if (0x1f < (ushort)uVar26) {
                uVar26 = 0x1f;
              }
              local_94 = local_94 + (local_84 >> 0x10);
              if (0x1f < (ushort)local_94) {
                local_94 = 0x1f;
              }
              local_6c = local_6c + (local_80 >> 0x10);
              if (0x1f < (ushort)local_6c) {
                local_6c = 0x1f;
              }
              local_64 = (uint)*(byte *)((uVar26 & 0xffff) + iVar6);
              local_94 = (uint)*(byte *)((local_94 & 0xffff) + iVar8);
              local_6c = (uint)*(byte *)((local_6c & 0xffff) + iVar7);
              *pbVar32 = *(byte *)(((int)(pbVar27[2] + local_6c) >> 1) +
                                  DAT_0081d358 +
                                  (((int)(local_64 + *pbVar27) >> 1) * 0x20 +
                                  ((int)(pbVar27[1] + local_94) >> 1)) * 0x20);
              *puVar30 = uVar9;
            }
            local_88 = local_88 + iVar19;
            puVar30 = puVar30 + 1;
            local_78 = local_78 + iVar10;
            local_74 = local_74 + iVar11;
            local_7c = local_7c + iVar12;
            local_8c = local_8c + iVar13;
            local_84 = local_84 + iVar14;
            local_80 = local_80 + iVar15;
            iVar31 = iVar31 + iVar16;
            iVar33 = iVar33 + iVar18;
            pbVar32 = pbVar32 + 1;
          case 3:
            uVar9 = (ushort)((uint)local_88 >> 0x10);
            if (uVar9 < *puVar30) {
              pbVar27 = (byte *)(DAT_00825364 + (uint)*pbVar32 * 4);
              pbVar2 = (byte *)(DAT_00825364 +
                               (uint)*(byte *)(((iVar33 >> 0x14 & uVar35) << (bVar25 & 0x1f) |
                                               iVar31 >> 0x14 & uVar24) + iVar4) * 4);
              local_94 = (uint)(byte)(&DAT_00818f58)[(local_74 >> 0x10) * 0x20 + (uint)pbVar2[1]];
              local_6c = (uint)(byte)(&DAT_00818f58)[(local_7c >> 0x10) * 0x20 + (uint)pbVar2[2]];
              uVar26 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar2 + (local_78 >> 0x10) * 0x20] +
                       (local_8c >> 0x10);
              if (0x1f < (ushort)uVar26) {
                uVar26 = 0x1f;
              }
              local_94 = local_94 + (local_84 >> 0x10);
              if (0x1f < (ushort)local_94) {
                local_94 = 0x1f;
              }
              local_6c = local_6c + (local_80 >> 0x10);
              if (0x1f < (ushort)local_6c) {
                local_6c = 0x1f;
              }
              local_64 = (uint)*(byte *)((uVar26 & 0xffff) + iVar6);
              local_94 = (uint)*(byte *)((local_94 & 0xffff) + iVar8);
              local_6c = (uint)*(byte *)((local_6c & 0xffff) + iVar7);
              *pbVar32 = *(byte *)(((int)(pbVar27[2] + local_6c) >> 1) +
                                  DAT_0081d358 +
                                  (((int)(local_64 + *pbVar27) >> 1) * 0x20 +
                                  ((int)(pbVar27[1] + local_94) >> 1)) * 0x20);
              *puVar30 = uVar9;
            }
            local_88 = local_88 + iVar19;
            puVar30 = puVar30 + 1;
            local_78 = local_78 + iVar10;
            local_74 = local_74 + iVar11;
            local_7c = local_7c + iVar12;
            local_8c = local_8c + iVar13;
            local_84 = local_84 + iVar14;
            local_80 = local_80 + iVar15;
            iVar31 = iVar31 + iVar16;
            iVar33 = iVar33 + iVar18;
            pbVar32 = pbVar32 + 1;
          case 2:
            uVar9 = (ushort)((uint)local_88 >> 0x10);
            if (uVar9 < *puVar30) {
              pbVar27 = (byte *)(DAT_00825364 + (uint)*pbVar32 * 4);
              pbVar2 = (byte *)(DAT_00825364 +
                               (uint)*(byte *)(((iVar33 >> 0x14 & uVar35) << (bVar25 & 0x1f) |
                                               iVar31 >> 0x14 & uVar24) + iVar4) * 4);
              local_94 = (uint)(byte)(&DAT_00818f58)[(local_74 >> 0x10) * 0x20 + (uint)pbVar2[1]];
              local_6c = (uint)(byte)(&DAT_00818f58)[(local_7c >> 0x10) * 0x20 + (uint)pbVar2[2]];
              uVar26 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar2 + (local_78 >> 0x10) * 0x20] +
                       (local_8c >> 0x10);
              if (0x1f < (ushort)uVar26) {
                uVar26 = 0x1f;
              }
              local_94 = local_94 + (local_84 >> 0x10);
              if (0x1f < (ushort)local_94) {
                local_94 = 0x1f;
              }
              local_6c = local_6c + (local_80 >> 0x10);
              if (0x1f < (ushort)local_6c) {
                local_6c = 0x1f;
              }
              local_64 = (uint)*(byte *)((uVar26 & 0xffff) + iVar6);
              local_94 = (uint)*(byte *)((local_94 & 0xffff) + iVar8);
              local_6c = (uint)*(byte *)((local_6c & 0xffff) + iVar7);
              *pbVar32 = *(byte *)(((int)(pbVar27[2] + local_6c) >> 1) +
                                  DAT_0081d358 +
                                  (((int)(local_64 + *pbVar27) >> 1) * 0x20 +
                                  ((int)(pbVar27[1] + local_94) >> 1)) * 0x20);
              *puVar30 = uVar9;
            }
            local_88 = local_88 + iVar19;
            puVar30 = puVar30 + 1;
            local_78 = local_78 + iVar10;
            local_74 = local_74 + iVar11;
            local_7c = local_7c + iVar12;
            local_8c = local_8c + iVar13;
            local_84 = local_84 + iVar14;
            local_80 = local_80 + iVar15;
            iVar31 = iVar31 + iVar16;
            iVar33 = iVar33 + iVar18;
            pbVar32 = pbVar32 + 1;
          case 1:
            uVar9 = (ushort)((uint)local_88 >> 0x10);
            if (uVar9 < *puVar30) {
              pbVar27 = (byte *)(DAT_00825364 + (uint)*pbVar32 * 4);
              pbVar2 = (byte *)(DAT_00825364 +
                               (uint)*(byte *)(((iVar33 >> 0x14 & uVar35) << (bVar25 & 0x1f) |
                                               iVar31 >> 0x14 & uVar24) + iVar4) * 4);
              uVar24 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar2 + (local_78 >> 0x10) * 0x20] +
                       (local_8c >> 0x10);
              if (0x1f < (ushort)uVar24) {
                uVar24 = 0x1f;
              }
              uVar35 = (uint)(byte)(&DAT_00818f58)[(local_74 >> 0x10) * 0x20 + (uint)pbVar2[1]] +
                       (local_84 >> 0x10);
              if (0x1f < (ushort)uVar35) {
                uVar35 = 0x1f;
              }
              uVar26 = (uint)(byte)(&DAT_00818f58)[(local_7c >> 0x10) * 0x20 + (uint)pbVar2[2]] +
                       (local_80 >> 0x10);
              if (0x1f < (ushort)uVar26) {
                uVar26 = 0x1f;
              }
              *pbVar32 = *(byte *)(((int)((uint)pbVar27[2] +
                                         (uint)*(byte *)((uVar26 & 0xffff) + iVar7)) >> 1) +
                                  DAT_0081d358 +
                                  (((int)((uint)*(byte *)((uVar24 & 0xffff) + iVar6) +
                                         (uint)*pbVar27) >> 1) * 0x20 +
                                  ((int)((uint)pbVar27[1] +
                                        (uint)*(byte *)((uVar35 & 0xffff) + iVar8)) >> 1)) * 0x20);
              *puVar30 = uVar9;
            }
          }
        }
      }
    }
  }
  return;
}


