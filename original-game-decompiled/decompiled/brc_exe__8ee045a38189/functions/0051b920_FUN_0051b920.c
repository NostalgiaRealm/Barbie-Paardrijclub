
/* ==== FUN_0051b920 @ 0051b920 ==== 
 * signature: undefined __thiscall FUN_0051b920(void * this, int param_1, int param_2)
 * body: 0051b920-0051dd73
 */

void __thiscall FUN_0051b920(void *this,int param_1,int param_2)

{
  ushort *puVar1;
  byte *pbVar2;
  byte *pbVar3;
  byte bVar4;
  byte bVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  ushort uVar11;
  uint uVar12;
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
  int iVar24;
  int iVar25;
  uint uVar26;
  int iVar27;
  uint uVar28;
  byte bVar29;
  byte *pbVar30;
  int iVar31;
  int iVar32;
  int iVar33;
  uint uVar34;
  int iVar35;
  ushort *puVar36;
  byte *pbVar37;
  longlong lVar38;
  uint local_9c;
  uint local_94;
  uint local_90;
  int local_8c;
  uint local_88;
  int local_84;
  int local_80;
  int local_7c;
  int local_78;
  int local_74;
  int local_70;
  uint local_68;
  uint local_1c;
  int local_14;
  
  iVar6 = *(int *)((int)this + 0x1c);
  uVar28 = *(uint *)((int)this + 0x20);
  uVar34 = *(uint *)((int)this + 0x24);
  uVar7 = *(undefined4 *)((int)this + 0x28);
  lVar38 = __ftol();
  iVar23 = (int)lVar38;
  lVar38 = __ftol();
  uVar12 = (int)lVar38 - iVar23;
  if (uVar12 != 0) {
    local_7c = *(int *)(param_1 + 0x2c);
    iVar35 = *(int *)(param_1 + 0x24);
    bVar4 = *(byte *)((int)this + 0x18);
    local_78 = *(int *)(param_1 + 0x30);
    local_84 = *(int *)(param_1 + 0x38);
    local_80 = *(int *)(param_1 + 0x34);
    iVar13 = (*(int *)(param_2 + 0x24) - iVar35) / (int)uVar12;
    iVar33 = *(int *)(param_1 + 0x28);
    iVar14 = (*(int *)(param_2 + 0x28) - iVar33) / (int)uVar12;
    iVar15 = (*(int *)(param_2 + 0x2c) - local_7c) / (int)uVar12;
    iVar16 = (*(int *)(param_2 + 0x30) - local_78) / (int)uVar12;
    iVar17 = (*(int *)(param_2 + 0x34) - local_80) / (int)uVar12;
    iVar18 = (*(int *)(param_2 + 0x38) - local_84) / (int)uVar12;
    iVar8 = *(int *)((int)this + 0x2c);
    iVar9 = *(int *)((int)this + 0x30);
    iVar10 = *(int *)((int)this + 0x34);
    pbVar37 = (byte *)(*(int *)this + iVar23);
    local_94 = *(int *)(param_1 + 0x1c);
    local_1c = *(int *)(param_1 + 0x18);
    local_14 = *(int *)(param_1 + 0x20);
    iVar19 = (int)(*(int *)(param_2 + 0x18) - local_1c) / (int)uVar12;
    iVar20 = (int)(*(int *)(param_2 + 0x1c) - local_94) / (int)uVar12;
    local_8c = *(int *)(param_1 + 0x54);
    iVar21 = (*(int *)(param_2 + 0x20) - local_14) / (int)uVar12;
    iVar22 = (*(int *)(param_2 + 0x54) - local_8c) / (int)uVar12;
    puVar36 = (ushort *)(*(int *)((int)this + 0x10) + iVar23 * 2);
    puVar1 = puVar36 + uVar12;
    if (puVar36 != puVar1) {
      do {
        if ((ushort)((uint)local_8c >> 0x10) < *puVar36) break;
        local_8c = local_8c + iVar22;
        local_1c = local_1c + iVar19;
        local_94 = local_94 + iVar20;
        local_14 = local_14 + iVar21;
        puVar36 = puVar36 + 1;
        uVar12 = uVar12 - 1;
        pbVar37 = pbVar37 + 1;
      } while (puVar36 != puVar1);
      if (puVar36 != puVar1) {
        iVar19 = iVar19 * 8;
        iVar20 = iVar20 * 8;
        pbVar30 = pbVar37 + (uVar12 & 0xfffffff8);
        iVar21 = iVar21 * 8;
        bVar29 = (byte)uVar7;
        local_70 = (int)local_1c / (local_14 >> 9) << 0x12;
        local_74 = (int)local_94 / (local_14 >> 9) << 0x12;
        while( true ) {
          uVar11 = (ushort)((uint)local_8c >> 0x10);
          if (pbVar37 == pbVar30) break;
          local_1c = local_1c + iVar19;
          local_94 = local_94 + iVar20;
          local_14 = local_14 + iVar21;
          iVar23 = ((int)local_1c / (local_14 >> 9)) * 0x40000;
          iVar24 = ((int)local_94 / (local_14 >> 9)) * 0x40000;
          iVar25 = iVar23 - local_70 >> 3;
          iVar31 = iVar24 - local_74 >> 3;
          if ((uVar11 < *puVar36) &&
             (bVar5 = *(byte *)(((local_74 >> 0x14 & uVar34) << (bVar29 & 0x1f) |
                                local_70 >> 0x14 & uVar28) + iVar6), local_68 = (uint)bVar5,
             bVar5 != bVar4)) {
            pbVar2 = (byte *)(DAT_00825364 + (uint)*pbVar37 * 4);
            pbVar3 = (byte *)(DAT_00825364 + local_68 * 4);
            local_9c = (uint)(byte)(&DAT_00818f58)
                                   [(iVar33 >> 0x10) * 0x20 +
                                    (uint)*(byte *)(DAT_00825364 + 1 + local_68 * 4)];
            local_90 = (uint)(byte)(&DAT_00818f58)[(local_7c >> 0x10) * 0x20 + (uint)pbVar3[2]];
            uVar26 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar3 + (iVar35 >> 0x10) * 0x20] +
                     (local_78 >> 0x10);
            if (0x1f < (ushort)uVar26) {
              uVar26 = 0x1f;
            }
            local_9c = local_9c + (local_80 >> 0x10);
            if (0x1f < (ushort)local_9c) {
              local_9c = 0x1f;
            }
            local_90 = local_90 + (local_84 >> 0x10);
            if (0x1f < (ushort)local_90) {
              local_90 = 0x1f;
            }
            local_9c = (uint)*(byte *)((local_9c & 0xffff) + iVar9);
            local_90 = (uint)*(byte *)((local_90 & 0xffff) + iVar10);
            *pbVar37 = *(byte *)(((int)(pbVar2[2] + local_90) >> 1) +
                                DAT_0081d358 +
                                (((int)((uint)*(byte *)((uVar26 & 0xffff) + iVar8) + (uint)*pbVar2)
                                 >> 1) * 0x20 + ((int)(pbVar2[1] + local_9c) >> 1)) * 0x20);
            *puVar36 = uVar11;
          }
          uVar11 = (ushort)((uint)(local_8c + iVar22) >> 0x10);
          if ((uVar11 < puVar36[1]) &&
             (bVar5 = *(byte *)(((local_74 + iVar31 >> 0x14 & uVar34) << (bVar29 & 0x1f) |
                                local_70 + iVar25 >> 0x14 & uVar28) + iVar6), local_68 = (uint)bVar5
             , bVar5 != bVar4)) {
            pbVar2 = (byte *)(DAT_00825364 + (uint)pbVar37[1] * 4);
            pbVar3 = (byte *)(DAT_00825364 + local_68 * 4);
            local_9c = (uint)(byte)(&DAT_00818f58)
                                   [(iVar33 + iVar14 >> 0x10) * 0x20 +
                                    (uint)*(byte *)(DAT_00825364 + 1 + local_68 * 4)];
            local_90 = (uint)(byte)(&DAT_00818f58)
                                   [(local_7c + iVar15 >> 0x10) * 0x20 + (uint)pbVar3[2]];
            uVar26 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar3 + (iVar35 + iVar13 >> 0x10) * 0x20] +
                     (local_78 + iVar16 >> 0x10);
            if (0x1f < (ushort)uVar26) {
              uVar26 = 0x1f;
            }
            local_9c = local_9c + (local_80 + iVar17 >> 0x10);
            if (0x1f < (ushort)local_9c) {
              local_9c = 0x1f;
            }
            local_90 = local_90 + (local_84 + iVar18 >> 0x10);
            if (0x1f < (ushort)local_90) {
              local_90 = 0x1f;
            }
            local_9c = (uint)*(byte *)((local_9c & 0xffff) + iVar9);
            local_90 = (uint)*(byte *)((local_90 & 0xffff) + iVar10);
            pbVar37[1] = *(byte *)(((int)(pbVar2[2] + local_90) >> 1) +
                                  DAT_0081d358 +
                                  (((int)((uint)*(byte *)((uVar26 & 0xffff) + iVar8) + (uint)*pbVar2
                                         ) >> 1) * 0x20 + ((int)(pbVar2[1] + local_9c) >> 1)) * 0x20
                                  );
            puVar36[1] = uVar11;
          }
          local_8c = local_8c + iVar22 + iVar22;
          iVar35 = iVar35 + iVar13 + iVar13;
          iVar33 = iVar33 + iVar14 + iVar14;
          local_7c = local_7c + iVar15 + iVar15;
          local_78 = local_78 + iVar16 + iVar16;
          local_80 = local_80 + iVar17 + iVar17;
          local_84 = local_84 + iVar18 + iVar18;
          iVar32 = local_70 + iVar25 + iVar25;
          iVar27 = local_74 + iVar31 + iVar31;
          uVar11 = (ushort)((uint)local_8c >> 0x10);
          if ((uVar11 < puVar36[2]) &&
             (bVar5 = *(byte *)(((iVar27 >> 0x14 & uVar34) << (bVar29 & 0x1f) |
                                iVar32 >> 0x14 & uVar28) + iVar6), local_68 = (uint)bVar5,
             bVar5 != bVar4)) {
            pbVar2 = (byte *)(DAT_00825364 + (uint)pbVar37[2] * 4);
            pbVar3 = (byte *)(DAT_00825364 + local_68 * 4);
            local_9c = (uint)(byte)(&DAT_00818f58)
                                   [(iVar33 >> 0x10) * 0x20 +
                                    (uint)*(byte *)(DAT_00825364 + 1 + local_68 * 4)];
            local_90 = (uint)(byte)(&DAT_00818f58)[(local_7c >> 0x10) * 0x20 + (uint)pbVar3[2]];
            uVar26 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar3 + (iVar35 >> 0x10) * 0x20] +
                     (local_78 >> 0x10);
            if (0x1f < (ushort)uVar26) {
              uVar26 = 0x1f;
            }
            local_9c = local_9c + (local_80 >> 0x10);
            if (0x1f < (ushort)local_9c) {
              local_9c = 0x1f;
            }
            local_90 = local_90 + (local_84 >> 0x10);
            if (0x1f < (ushort)local_90) {
              local_90 = 0x1f;
            }
            local_9c = (uint)*(byte *)((local_9c & 0xffff) + iVar9);
            local_90 = (uint)*(byte *)((local_90 & 0xffff) + iVar10);
            pbVar37[2] = *(byte *)(((int)(pbVar2[2] + local_90) >> 1) +
                                  DAT_0081d358 +
                                  (((int)((uint)*(byte *)((uVar26 & 0xffff) + iVar8) + (uint)*pbVar2
                                         ) >> 1) * 0x20 + ((int)(pbVar2[1] + local_9c) >> 1)) * 0x20
                                  );
            puVar36[2] = uVar11;
          }
          local_8c = local_8c + iVar22;
          iVar35 = iVar35 + iVar13;
          iVar33 = iVar33 + iVar14;
          local_7c = local_7c + iVar15;
          local_78 = local_78 + iVar16;
          local_80 = local_80 + iVar17;
          local_84 = local_84 + iVar18;
          iVar32 = iVar32 + iVar25;
          iVar27 = iVar27 + iVar31;
          uVar11 = (ushort)((uint)local_8c >> 0x10);
          if ((uVar11 < puVar36[3]) &&
             (bVar5 = *(byte *)(((iVar27 >> 0x14 & uVar34) << (bVar29 & 0x1f) |
                                iVar32 >> 0x14 & uVar28) + iVar6), local_68 = (uint)bVar5,
             bVar5 != bVar4)) {
            pbVar2 = (byte *)(DAT_00825364 + (uint)pbVar37[3] * 4);
            pbVar3 = (byte *)(DAT_00825364 + local_68 * 4);
            local_9c = (uint)(byte)(&DAT_00818f58)
                                   [(iVar33 >> 0x10) * 0x20 +
                                    (uint)*(byte *)(DAT_00825364 + 1 + local_68 * 4)];
            local_90 = (uint)(byte)(&DAT_00818f58)[(local_7c >> 0x10) * 0x20 + (uint)pbVar3[2]];
            uVar26 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar3 + (iVar35 >> 0x10) * 0x20] +
                     (local_78 >> 0x10);
            if (0x1f < (ushort)uVar26) {
              uVar26 = 0x1f;
            }
            local_9c = local_9c + (local_80 >> 0x10);
            if (0x1f < (ushort)local_9c) {
              local_9c = 0x1f;
            }
            local_90 = local_90 + (local_84 >> 0x10);
            if (0x1f < (ushort)local_90) {
              local_90 = 0x1f;
            }
            local_9c = (uint)*(byte *)((local_9c & 0xffff) + iVar9);
            local_90 = (uint)*(byte *)((local_90 & 0xffff) + iVar10);
            pbVar37[3] = *(byte *)(((int)(pbVar2[2] + local_90) >> 1) +
                                  DAT_0081d358 +
                                  (((int)((uint)*(byte *)((uVar26 & 0xffff) + iVar8) + (uint)*pbVar2
                                         ) >> 1) * 0x20 + ((int)(pbVar2[1] + local_9c) >> 1)) * 0x20
                                  );
            puVar36[3] = uVar11;
          }
          local_8c = local_8c + iVar22;
          iVar35 = iVar35 + iVar13;
          iVar33 = iVar33 + iVar14;
          local_7c = local_7c + iVar15;
          local_78 = local_78 + iVar16;
          local_80 = local_80 + iVar17;
          local_84 = local_84 + iVar18;
          iVar32 = iVar32 + iVar25;
          iVar27 = iVar27 + iVar31;
          uVar11 = (ushort)((uint)local_8c >> 0x10);
          if ((uVar11 < puVar36[4]) &&
             (bVar5 = *(byte *)(((iVar27 >> 0x14 & uVar34) << (bVar29 & 0x1f) |
                                iVar32 >> 0x14 & uVar28) + iVar6), local_68 = (uint)bVar5,
             bVar5 != bVar4)) {
            pbVar2 = (byte *)(DAT_00825364 + (uint)pbVar37[4] * 4);
            pbVar3 = (byte *)(DAT_00825364 + local_68 * 4);
            local_9c = (uint)(byte)(&DAT_00818f58)
                                   [(iVar33 >> 0x10) * 0x20 +
                                    (uint)*(byte *)(DAT_00825364 + 1 + local_68 * 4)];
            local_90 = (uint)(byte)(&DAT_00818f58)[(local_7c >> 0x10) * 0x20 + (uint)pbVar3[2]];
            uVar26 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar3 + (iVar35 >> 0x10) * 0x20] +
                     (local_78 >> 0x10);
            if (0x1f < (ushort)uVar26) {
              uVar26 = 0x1f;
            }
            local_9c = local_9c + (local_80 >> 0x10);
            if (0x1f < (ushort)local_9c) {
              local_9c = 0x1f;
            }
            local_90 = local_90 + (local_84 >> 0x10);
            if (0x1f < (ushort)local_90) {
              local_90 = 0x1f;
            }
            local_9c = (uint)*(byte *)((local_9c & 0xffff) + iVar9);
            local_90 = (uint)*(byte *)((local_90 & 0xffff) + iVar10);
            pbVar37[4] = *(byte *)(((int)(pbVar2[2] + local_90) >> 1) +
                                  DAT_0081d358 +
                                  (((int)((uint)*(byte *)((uVar26 & 0xffff) + iVar8) + (uint)*pbVar2
                                         ) >> 1) * 0x20 + ((int)(pbVar2[1] + local_9c) >> 1)) * 0x20
                                  );
            puVar36[4] = uVar11;
          }
          local_8c = local_8c + iVar22;
          iVar35 = iVar35 + iVar13;
          iVar33 = iVar33 + iVar14;
          local_7c = local_7c + iVar15;
          local_78 = local_78 + iVar16;
          local_80 = local_80 + iVar17;
          local_84 = local_84 + iVar18;
          iVar32 = iVar32 + iVar25;
          iVar27 = iVar27 + iVar31;
          uVar11 = (ushort)((uint)local_8c >> 0x10);
          if ((uVar11 < puVar36[5]) &&
             (bVar5 = *(byte *)(((iVar27 >> 0x14 & uVar34) << (bVar29 & 0x1f) |
                                iVar32 >> 0x14 & uVar28) + iVar6), local_68 = (uint)bVar5,
             bVar5 != bVar4)) {
            pbVar2 = (byte *)(DAT_00825364 + (uint)pbVar37[5] * 4);
            pbVar3 = (byte *)(DAT_00825364 + local_68 * 4);
            local_9c = (uint)(byte)(&DAT_00818f58)
                                   [(iVar33 >> 0x10) * 0x20 +
                                    (uint)*(byte *)(DAT_00825364 + 1 + local_68 * 4)];
            local_90 = (uint)(byte)(&DAT_00818f58)[(local_7c >> 0x10) * 0x20 + (uint)pbVar3[2]];
            uVar26 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar3 + (iVar35 >> 0x10) * 0x20] +
                     (local_78 >> 0x10);
            if (0x1f < (ushort)uVar26) {
              uVar26 = 0x1f;
            }
            local_9c = local_9c + (local_80 >> 0x10);
            if (0x1f < (ushort)local_9c) {
              local_9c = 0x1f;
            }
            local_90 = local_90 + (local_84 >> 0x10);
            if (0x1f < (ushort)local_90) {
              local_90 = 0x1f;
            }
            local_9c = (uint)*(byte *)((local_9c & 0xffff) + iVar9);
            local_90 = (uint)*(byte *)((local_90 & 0xffff) + iVar10);
            pbVar37[5] = *(byte *)(((int)(pbVar2[2] + local_90) >> 1) +
                                  DAT_0081d358 +
                                  (((int)((uint)*(byte *)((uVar26 & 0xffff) + iVar8) + (uint)*pbVar2
                                         ) >> 1) * 0x20 + ((int)(pbVar2[1] + local_9c) >> 1)) * 0x20
                                  );
            puVar36[5] = uVar11;
          }
          local_8c = local_8c + iVar22;
          iVar35 = iVar35 + iVar13;
          iVar33 = iVar33 + iVar14;
          local_7c = local_7c + iVar15;
          local_78 = local_78 + iVar16;
          local_80 = local_80 + iVar17;
          local_84 = local_84 + iVar18;
          iVar32 = iVar32 + iVar25;
          iVar27 = iVar27 + iVar31;
          uVar11 = (ushort)((uint)local_8c >> 0x10);
          if ((uVar11 < puVar36[6]) &&
             (bVar5 = *(byte *)(((iVar27 >> 0x14 & uVar34) << (bVar29 & 0x1f) |
                                iVar32 >> 0x14 & uVar28) + iVar6), local_68 = (uint)bVar5,
             bVar5 != bVar4)) {
            pbVar2 = (byte *)(DAT_00825364 + (uint)pbVar37[6] * 4);
            pbVar3 = (byte *)(DAT_00825364 + local_68 * 4);
            local_9c = (uint)(byte)(&DAT_00818f58)
                                   [(iVar33 >> 0x10) * 0x20 +
                                    (uint)*(byte *)(DAT_00825364 + 1 + local_68 * 4)];
            local_90 = (uint)(byte)(&DAT_00818f58)[(local_7c >> 0x10) * 0x20 + (uint)pbVar3[2]];
            uVar26 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar3 + (iVar35 >> 0x10) * 0x20] +
                     (local_78 >> 0x10);
            if (0x1f < (ushort)uVar26) {
              uVar26 = 0x1f;
            }
            local_9c = local_9c + (local_80 >> 0x10);
            if (0x1f < (ushort)local_9c) {
              local_9c = 0x1f;
            }
            local_90 = local_90 + (local_84 >> 0x10);
            if (0x1f < (ushort)local_90) {
              local_90 = 0x1f;
            }
            local_9c = (uint)*(byte *)((local_9c & 0xffff) + iVar9);
            local_90 = (uint)*(byte *)((local_90 & 0xffff) + iVar10);
            pbVar37[6] = *(byte *)(((int)(pbVar2[2] + local_90) >> 1) +
                                  DAT_0081d358 +
                                  (((int)((uint)*(byte *)((uVar26 & 0xffff) + iVar8) + (uint)*pbVar2
                                         ) >> 1) * 0x20 + ((int)(pbVar2[1] + local_9c) >> 1)) * 0x20
                                  );
            puVar36[6] = uVar11;
          }
          local_8c = local_8c + iVar22;
          iVar35 = iVar35 + iVar13;
          iVar33 = iVar33 + iVar14;
          local_7c = local_7c + iVar15;
          local_78 = local_78 + iVar16;
          local_80 = local_80 + iVar17;
          local_84 = local_84 + iVar18;
          uVar11 = (ushort)((uint)local_8c >> 0x10);
          if ((uVar11 < puVar36[7]) &&
             (bVar5 = *(byte *)(((iVar27 + iVar31 >> 0x14 & uVar34) << (bVar29 & 0x1f) |
                                iVar32 + iVar25 >> 0x14 & uVar28) + iVar6), local_68 = (uint)bVar5,
             bVar5 != bVar4)) {
            pbVar2 = (byte *)(DAT_00825364 + (uint)pbVar37[7] * 4);
            pbVar3 = (byte *)(DAT_00825364 + local_68 * 4);
            local_9c = (uint)(byte)(&DAT_00818f58)
                                   [(iVar33 >> 0x10) * 0x20 +
                                    (uint)*(byte *)(DAT_00825364 + 1 + local_68 * 4)];
            local_90 = (uint)(byte)(&DAT_00818f58)[(local_7c >> 0x10) * 0x20 + (uint)pbVar3[2]];
            uVar26 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar3 + (iVar35 >> 0x10) * 0x20] +
                     (local_78 >> 0x10);
            if (0x1f < (ushort)uVar26) {
              uVar26 = 0x1f;
            }
            local_9c = local_9c + (local_80 >> 0x10);
            if (0x1f < (ushort)local_9c) {
              local_9c = 0x1f;
            }
            local_90 = local_90 + (local_84 >> 0x10);
            if (0x1f < (ushort)local_90) {
              local_90 = 0x1f;
            }
            local_9c = (uint)*(byte *)((local_9c & 0xffff) + iVar9);
            local_90 = (uint)*(byte *)((local_90 & 0xffff) + iVar10);
            pbVar37[7] = *(byte *)(((int)(pbVar2[2] + local_90) >> 1) +
                                  DAT_0081d358 +
                                  (((int)((uint)*(byte *)((uVar26 & 0xffff) + iVar8) + (uint)*pbVar2
                                         ) >> 1) * 0x20 + ((int)(pbVar2[1] + local_9c) >> 1)) * 0x20
                                  );
            puVar36[7] = uVar11;
          }
          local_8c = local_8c + iVar22;
          iVar35 = iVar35 + iVar13;
          iVar33 = iVar33 + iVar14;
          local_7c = local_7c + iVar15;
          pbVar37 = pbVar37 + 8;
          local_78 = local_78 + iVar16;
          local_80 = local_80 + iVar17;
          puVar36 = puVar36 + 8;
          local_84 = local_84 + iVar18;
          local_70 = iVar23;
          local_74 = iVar24;
        }
        uVar12 = uVar12 & 7;
        if (uVar12 != 0) {
          iVar21 = (int)(local_14 + (iVar21 >> 3) * uVar12) >> 9;
          iVar23 = (((int)((iVar19 >> 3) * uVar12 + local_1c) / iVar21) * 0x40000 - local_70) /
                   (int)uVar12;
          iVar19 = (((int)((iVar20 >> 3) * uVar12 + local_94) / iVar21) * 0x40000 - local_74) /
                   (int)uVar12;
          switch(uVar12) {
          case 7:
            if ((uVar11 < *puVar36) &&
               (bVar5 = *(byte *)(((local_74 >> 0x14 & uVar34) << (bVar29 & 0x1f) |
                                  local_70 >> 0x14 & uVar28) + iVar6), local_68 = (uint)bVar5,
               bVar5 != bVar4)) {
              pbVar30 = (byte *)(DAT_00825364 + (uint)*pbVar37 * 4);
              pbVar2 = (byte *)(DAT_00825364 + local_68 * 4);
              local_94 = (uint)(byte)(&DAT_00818f58)
                                     [(iVar33 >> 0x10) * 0x20 +
                                      (uint)*(byte *)(DAT_00825364 + 1 + local_68 * 4)];
              local_1c = (uint)(byte)(&DAT_00818f58)[(local_7c >> 0x10) * 0x20 + (uint)pbVar2[2]];
              uVar12 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar2 + (iVar35 >> 0x10) * 0x20] +
                       (local_78 >> 0x10);
              if (0x1f < (ushort)uVar12) {
                uVar12 = 0x1f;
              }
              local_94 = local_94 + (local_80 >> 0x10);
              if (0x1f < (ushort)local_94) {
                local_94 = 0x1f;
              }
              local_1c = local_1c + (local_84 >> 0x10);
              if (0x1f < (ushort)local_1c) {
                local_1c = 0x1f;
              }
              local_94 = (uint)*(byte *)((local_94 & 0xffff) + iVar9);
              local_1c = (uint)*(byte *)((local_1c & 0xffff) + iVar10);
              *pbVar37 = *(byte *)(((int)(pbVar30[2] + local_1c) >> 1) +
                                  DAT_0081d358 +
                                  (((int)((uint)*(byte *)((uVar12 & 0xffff) + iVar8) +
                                         (uint)*pbVar30) >> 1) * 0x20 +
                                  ((int)(pbVar30[1] + local_94) >> 1)) * 0x20);
              *puVar36 = uVar11;
            }
            local_8c = local_8c + iVar22;
            iVar33 = iVar33 + iVar14;
            iVar35 = iVar35 + iVar13;
            puVar36 = puVar36 + 1;
            local_7c = local_7c + iVar15;
            local_78 = local_78 + iVar16;
            local_80 = local_80 + iVar17;
            local_84 = local_84 + iVar18;
            local_70 = iVar23 + local_70;
            local_74 = iVar19 + local_74;
            pbVar37 = pbVar37 + 1;
          case 6:
            uVar11 = (ushort)((uint)local_8c >> 0x10);
            if ((uVar11 < *puVar36) &&
               (bVar5 = *(byte *)(((local_74 >> 0x14 & uVar34) << (bVar29 & 0x1f) |
                                  local_70 >> 0x14 & uVar28) + iVar6), local_68 = (uint)bVar5,
               bVar5 != bVar4)) {
              pbVar30 = (byte *)(DAT_00825364 + (uint)*pbVar37 * 4);
              pbVar2 = (byte *)(DAT_00825364 + local_68 * 4);
              local_94 = (uint)(byte)(&DAT_00818f58)
                                     [(iVar33 >> 0x10) * 0x20 +
                                      (uint)*(byte *)(DAT_00825364 + 1 + local_68 * 4)];
              local_88 = (uint)(byte)(&DAT_00818f58)[(local_7c >> 0x10) * 0x20 + (uint)pbVar2[2]];
              uVar12 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar2 + (iVar35 >> 0x10) * 0x20] +
                       (local_78 >> 0x10);
              if (0x1f < (ushort)uVar12) {
                uVar12 = 0x1f;
              }
              local_94 = local_94 + (local_80 >> 0x10);
              if (0x1f < (ushort)local_94) {
                local_94 = 0x1f;
              }
              local_88 = local_88 + (local_84 >> 0x10);
              if (0x1f < (ushort)local_88) {
                local_88 = 0x1f;
              }
              local_94 = (uint)*(byte *)((local_94 & 0xffff) + iVar9);
              local_88 = (uint)*(byte *)((local_88 & 0xffff) + iVar10);
              *pbVar37 = *(byte *)(((int)(pbVar30[2] + local_88) >> 1) +
                                  DAT_0081d358 +
                                  (((int)((uint)*(byte *)((uVar12 & 0xffff) + iVar8) +
                                         (uint)*pbVar30) >> 1) * 0x20 +
                                  ((int)(pbVar30[1] + local_94) >> 1)) * 0x20);
              *puVar36 = uVar11;
            }
            local_8c = local_8c + iVar22;
            iVar33 = iVar33 + iVar14;
            iVar35 = iVar35 + iVar13;
            puVar36 = puVar36 + 1;
            local_7c = local_7c + iVar15;
            local_78 = local_78 + iVar16;
            local_80 = local_80 + iVar17;
            local_84 = local_84 + iVar18;
            local_70 = local_70 + iVar23;
            local_74 = local_74 + iVar19;
            pbVar37 = pbVar37 + 1;
          case 5:
            uVar11 = (ushort)((uint)local_8c >> 0x10);
            if ((uVar11 < *puVar36) &&
               (bVar5 = *(byte *)(((local_74 >> 0x14 & uVar34) << (bVar29 & 0x1f) |
                                  local_70 >> 0x14 & uVar28) + iVar6), local_68 = (uint)bVar5,
               bVar5 != bVar4)) {
              pbVar30 = (byte *)(DAT_00825364 + (uint)*pbVar37 * 4);
              pbVar2 = (byte *)(DAT_00825364 + local_68 * 4);
              local_94 = (uint)(byte)(&DAT_00818f58)
                                     [(iVar33 >> 0x10) * 0x20 +
                                      (uint)*(byte *)(DAT_00825364 + 1 + local_68 * 4)];
              local_88 = (uint)(byte)(&DAT_00818f58)[(local_7c >> 0x10) * 0x20 + (uint)pbVar2[2]];
              uVar12 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar2 + (iVar35 >> 0x10) * 0x20] +
                       (local_78 >> 0x10);
              if (0x1f < (ushort)uVar12) {
                uVar12 = 0x1f;
              }
              local_94 = local_94 + (local_80 >> 0x10);
              if (0x1f < (ushort)local_94) {
                local_94 = 0x1f;
              }
              local_88 = local_88 + (local_84 >> 0x10);
              if (0x1f < (ushort)local_88) {
                local_88 = 0x1f;
              }
              local_94 = (uint)*(byte *)((local_94 & 0xffff) + iVar9);
              local_88 = (uint)*(byte *)((local_88 & 0xffff) + iVar10);
              *pbVar37 = *(byte *)(((int)(pbVar30[2] + local_88) >> 1) +
                                  DAT_0081d358 +
                                  (((int)((uint)*(byte *)((uVar12 & 0xffff) + iVar8) +
                                         (uint)*pbVar30) >> 1) * 0x20 +
                                  ((int)(pbVar30[1] + local_94) >> 1)) * 0x20);
              *puVar36 = uVar11;
            }
            local_8c = local_8c + iVar22;
            iVar33 = iVar33 + iVar14;
            iVar35 = iVar35 + iVar13;
            puVar36 = puVar36 + 1;
            local_7c = local_7c + iVar15;
            local_78 = local_78 + iVar16;
            local_80 = local_80 + iVar17;
            local_84 = local_84 + iVar18;
            local_70 = local_70 + iVar23;
            local_74 = local_74 + iVar19;
            pbVar37 = pbVar37 + 1;
          case 4:
            uVar11 = (ushort)((uint)local_8c >> 0x10);
            if ((uVar11 < *puVar36) &&
               (bVar5 = *(byte *)(((local_74 >> 0x14 & uVar34) << (bVar29 & 0x1f) |
                                  local_70 >> 0x14 & uVar28) + iVar6), local_68 = (uint)bVar5,
               bVar5 != bVar4)) {
              pbVar30 = (byte *)(DAT_00825364 + (uint)*pbVar37 * 4);
              pbVar2 = (byte *)(DAT_00825364 + local_68 * 4);
              local_94 = (uint)(byte)(&DAT_00818f58)
                                     [(iVar33 >> 0x10) * 0x20 +
                                      (uint)*(byte *)(DAT_00825364 + 1 + local_68 * 4)];
              local_88 = (uint)(byte)(&DAT_00818f58)[(local_7c >> 0x10) * 0x20 + (uint)pbVar2[2]];
              uVar12 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar2 + (iVar35 >> 0x10) * 0x20] +
                       (local_78 >> 0x10);
              if (0x1f < (ushort)uVar12) {
                uVar12 = 0x1f;
              }
              local_94 = local_94 + (local_80 >> 0x10);
              if (0x1f < (ushort)local_94) {
                local_94 = 0x1f;
              }
              local_88 = local_88 + (local_84 >> 0x10);
              if (0x1f < (ushort)local_88) {
                local_88 = 0x1f;
              }
              local_94 = (uint)*(byte *)((local_94 & 0xffff) + iVar9);
              local_88 = (uint)*(byte *)((local_88 & 0xffff) + iVar10);
              *pbVar37 = *(byte *)(((int)(pbVar30[2] + local_88) >> 1) +
                                  DAT_0081d358 +
                                  (((int)((uint)*(byte *)((uVar12 & 0xffff) + iVar8) +
                                         (uint)*pbVar30) >> 1) * 0x20 +
                                  ((int)(pbVar30[1] + local_94) >> 1)) * 0x20);
              *puVar36 = uVar11;
            }
            local_8c = local_8c + iVar22;
            iVar33 = iVar33 + iVar14;
            iVar35 = iVar35 + iVar13;
            puVar36 = puVar36 + 1;
            local_7c = local_7c + iVar15;
            local_78 = local_78 + iVar16;
            local_80 = local_80 + iVar17;
            local_84 = local_84 + iVar18;
            local_70 = local_70 + iVar23;
            local_74 = local_74 + iVar19;
            pbVar37 = pbVar37 + 1;
          case 3:
            uVar11 = (ushort)((uint)local_8c >> 0x10);
            if ((uVar11 < *puVar36) &&
               (bVar5 = *(byte *)(((local_74 >> 0x14 & uVar34) << (bVar29 & 0x1f) |
                                  local_70 >> 0x14 & uVar28) + iVar6), local_68 = (uint)bVar5,
               bVar5 != bVar4)) {
              pbVar30 = (byte *)(DAT_00825364 + (uint)*pbVar37 * 4);
              pbVar2 = (byte *)(DAT_00825364 + local_68 * 4);
              local_94 = (uint)(byte)(&DAT_00818f58)
                                     [(iVar33 >> 0x10) * 0x20 +
                                      (uint)*(byte *)(DAT_00825364 + 1 + local_68 * 4)];
              local_88 = (uint)(byte)(&DAT_00818f58)[(local_7c >> 0x10) * 0x20 + (uint)pbVar2[2]];
              uVar12 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar2 + (iVar35 >> 0x10) * 0x20] +
                       (local_78 >> 0x10);
              if (0x1f < (ushort)uVar12) {
                uVar12 = 0x1f;
              }
              local_94 = local_94 + (local_80 >> 0x10);
              if (0x1f < (ushort)local_94) {
                local_94 = 0x1f;
              }
              local_88 = local_88 + (local_84 >> 0x10);
              if (0x1f < (ushort)local_88) {
                local_88 = 0x1f;
              }
              local_94 = (uint)*(byte *)((local_94 & 0xffff) + iVar9);
              local_88 = (uint)*(byte *)((local_88 & 0xffff) + iVar10);
              *pbVar37 = *(byte *)(((int)(pbVar30[2] + local_88) >> 1) +
                                  DAT_0081d358 +
                                  (((int)((uint)*(byte *)((uVar12 & 0xffff) + iVar8) +
                                         (uint)*pbVar30) >> 1) * 0x20 +
                                  ((int)(pbVar30[1] + local_94) >> 1)) * 0x20);
              *puVar36 = uVar11;
            }
            local_8c = local_8c + iVar22;
            iVar33 = iVar33 + iVar14;
            iVar35 = iVar35 + iVar13;
            puVar36 = puVar36 + 1;
            local_7c = local_7c + iVar15;
            local_78 = local_78 + iVar16;
            local_80 = local_80 + iVar17;
            local_84 = local_84 + iVar18;
            local_70 = local_70 + iVar23;
            local_74 = local_74 + iVar19;
            pbVar37 = pbVar37 + 1;
          case 2:
            uVar11 = (ushort)((uint)local_8c >> 0x10);
            if ((uVar11 < *puVar36) &&
               (bVar5 = *(byte *)(((local_74 >> 0x14 & uVar34) << (bVar29 & 0x1f) |
                                  local_70 >> 0x14 & uVar28) + iVar6), local_68 = (uint)bVar5,
               bVar5 != bVar4)) {
              pbVar30 = (byte *)(DAT_00825364 + (uint)*pbVar37 * 4);
              pbVar2 = (byte *)(DAT_00825364 + local_68 * 4);
              local_94 = (uint)(byte)(&DAT_00818f58)
                                     [(iVar33 >> 0x10) * 0x20 +
                                      (uint)*(byte *)(DAT_00825364 + 1 + local_68 * 4)];
              local_88 = (uint)(byte)(&DAT_00818f58)[(local_7c >> 0x10) * 0x20 + (uint)pbVar2[2]];
              uVar12 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar2 + (iVar35 >> 0x10) * 0x20] +
                       (local_78 >> 0x10);
              if (0x1f < (ushort)uVar12) {
                uVar12 = 0x1f;
              }
              local_94 = local_94 + (local_80 >> 0x10);
              if (0x1f < (ushort)local_94) {
                local_94 = 0x1f;
              }
              local_88 = local_88 + (local_84 >> 0x10);
              if (0x1f < (ushort)local_88) {
                local_88 = 0x1f;
              }
              local_94 = (uint)*(byte *)((local_94 & 0xffff) + iVar9);
              local_88 = (uint)*(byte *)((local_88 & 0xffff) + iVar10);
              *pbVar37 = *(byte *)(((int)(pbVar30[2] + local_88) >> 1) +
                                  DAT_0081d358 +
                                  (((int)((uint)*(byte *)((uVar12 & 0xffff) + iVar8) +
                                         (uint)*pbVar30) >> 1) * 0x20 +
                                  ((int)(pbVar30[1] + local_94) >> 1)) * 0x20);
              *puVar36 = uVar11;
            }
            local_8c = local_8c + iVar22;
            iVar33 = iVar33 + iVar14;
            iVar35 = iVar35 + iVar13;
            puVar36 = puVar36 + 1;
            local_7c = local_7c + iVar15;
            local_78 = local_78 + iVar16;
            local_80 = local_80 + iVar17;
            local_84 = local_84 + iVar18;
            local_70 = local_70 + iVar23;
            local_74 = local_74 + iVar19;
            pbVar37 = pbVar37 + 1;
          case 1:
            uVar11 = (ushort)((uint)local_8c >> 0x10);
            if ((uVar11 < *puVar36) &&
               (bVar29 = *(byte *)(((local_74 >> 0x14 & uVar34) << (bVar29 & 0x1f) |
                                   local_70 >> 0x14 & uVar28) + iVar6), local_68 = (uint)bVar29,
               bVar29 != bVar4)) {
              pbVar30 = (byte *)(DAT_00825364 + (uint)*pbVar37 * 4);
              pbVar2 = (byte *)(DAT_00825364 + local_68 * 4);
              uVar28 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar2 + (iVar35 >> 0x10) * 0x20] +
                       (local_78 >> 0x10);
              if (0x1f < (ushort)uVar28) {
                uVar28 = 0x1f;
              }
              uVar34 = (uint)(byte)(&DAT_00818f58)
                                   [(iVar33 >> 0x10) * 0x20 +
                                    (uint)*(byte *)(DAT_00825364 + 1 + local_68 * 4)] +
                       (local_80 >> 0x10);
              if (0x1f < (ushort)uVar34) {
                uVar34 = 0x1f;
              }
              uVar12 = (uint)(byte)(&DAT_00818f58)[(local_7c >> 0x10) * 0x20 + (uint)pbVar2[2]] +
                       (local_84 >> 0x10);
              if (0x1f < (ushort)uVar12) {
                uVar12 = 0x1f;
              }
              *pbVar37 = *(byte *)(((int)((uint)pbVar30[2] +
                                         (uint)*(byte *)((uVar12 & 0xffff) + iVar10)) >> 1) +
                                  DAT_0081d358 +
                                  (((int)((uint)*(byte *)((uVar28 & 0xffff) + iVar8) +
                                         (uint)*pbVar30) >> 1) * 0x20 +
                                  ((int)((uint)pbVar30[1] +
                                        (uint)*(byte *)((uVar34 & 0xffff) + iVar9)) >> 1)) * 0x20);
              *puVar36 = uVar11;
            }
          }
        }
      }
    }
  }
  return;
}


