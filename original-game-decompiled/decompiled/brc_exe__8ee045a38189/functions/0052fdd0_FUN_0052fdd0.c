
/* ==== FUN_0052fdd0 @ 0052fdd0 ==== 
 * signature: undefined __thiscall FUN_0052fdd0(void * this, int param_1, int param_2)
 * body: 0052fdd0-005324e0
 */

void __thiscall FUN_0052fdd0(void *this,int param_1,int param_2)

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
  int iVar11;
  ushort uVar12;
  uint uVar13;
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
  int iVar26;
  uint uVar27;
  int iVar28;
  uint uVar29;
  byte bVar30;
  byte *pbVar31;
  int iVar32;
  uint uVar33;
  int iVar34;
  int iVar35;
  byte *pbVar36;
  ushort *puVar37;
  longlong lVar38;
  uint local_a4;
  uint local_9c;
  uint local_98;
  uint local_94;
  int local_90;
  int local_8c;
  int local_88;
  int local_84;
  int local_80;
  int local_7c;
  int local_78;
  int local_74;
  uint local_70;
  uint local_68;
  uint local_1c;
  int local_14;
  
  iVar6 = *(int *)((int)this + 0x1c);
  uVar29 = *(uint *)((int)this + 0x20);
  uVar33 = *(uint *)((int)this + 0x24);
  uVar7 = *(undefined4 *)((int)this + 0x28);
  lVar38 = __ftol();
  iVar24 = (int)lVar38;
  lVar38 = __ftol();
  uVar13 = (int)lVar38 - iVar24;
  if (uVar13 != 0) {
    local_7c = *(int *)(param_1 + 0x28);
    iVar35 = *(int *)(param_1 + 0x24);
    bVar4 = *(byte *)((int)this + 0x18);
    iVar8 = *(int *)((int)this + 0x2c);
    local_84 = *(int *)(param_1 + 0x2c);
    local_8c = *(int *)(param_1 + 0x34);
    local_80 = *(int *)(param_1 + 0x38);
    local_88 = *(int *)(param_1 + 0x30);
    iVar14 = (*(int *)(param_2 + 0x24) - iVar35) / (int)uVar13;
    iVar15 = (*(int *)(param_2 + 0x28) - local_7c) / (int)uVar13;
    iVar16 = (*(int *)(param_2 + 0x2c) - local_84) / (int)uVar13;
    iVar17 = (*(int *)(param_2 + 0x30) - local_88) / (int)uVar13;
    iVar18 = (*(int *)(param_2 + 0x34) - local_8c) / (int)uVar13;
    iVar19 = (*(int *)(param_2 + 0x38) - local_80) / (int)uVar13;
    iVar9 = *(int *)((int)this + 0x30);
    iVar10 = *(int *)((int)this + 0x34);
    iVar11 = *(int *)((int)this + 0x38);
    local_1c = *(int *)(param_1 + 0x18);
    pbVar36 = (byte *)(iVar24 + *(int *)this);
    local_9c = *(int *)(param_1 + 0x1c);
    local_14 = *(int *)(param_1 + 0x20);
    iVar20 = (int)(*(int *)(param_2 + 0x18) - local_1c) / (int)uVar13;
    iVar21 = (int)(*(int *)(param_2 + 0x1c) - local_9c) / (int)uVar13;
    local_90 = *(int *)(param_1 + 0x54);
    iVar22 = (*(int *)(param_2 + 0x20) - local_14) / (int)uVar13;
    iVar23 = (*(int *)(param_2 + 0x54) - local_90) / (int)uVar13;
    puVar37 = (ushort *)(*(int *)((int)this + 0x10) + iVar24 * 2);
    puVar1 = puVar37 + uVar13;
    if (puVar37 != puVar1) {
      do {
        if ((ushort)((uint)local_90 >> 0x10) < *puVar37) break;
        local_90 = local_90 + iVar23;
        local_1c = local_1c + iVar20;
        local_9c = local_9c + iVar21;
        local_14 = local_14 + iVar22;
        puVar37 = puVar37 + 1;
        uVar13 = uVar13 - 1;
        pbVar36 = pbVar36 + 1;
      } while (puVar37 != puVar1);
      if (puVar37 != puVar1) {
        iVar20 = iVar20 * 8;
        iVar21 = iVar21 * 8;
        pbVar31 = pbVar36 + (uVar13 & 0xfffffff8);
        iVar22 = iVar22 * 8;
        bVar30 = (byte)uVar7;
        local_74 = (int)local_1c / (local_14 >> 9) << 0x12;
        local_78 = (int)local_9c / (local_14 >> 9) << 0x12;
        while( true ) {
          uVar12 = (ushort)((uint)local_90 >> 0x10);
          if (pbVar36 == pbVar31) break;
          local_1c = local_1c + iVar20;
          local_9c = local_9c + iVar21;
          local_14 = local_14 + iVar22;
          iVar24 = ((int)local_1c / (local_14 >> 9)) * 0x40000;
          iVar25 = ((int)local_9c / (local_14 >> 9)) * 0x40000;
          iVar26 = iVar24 - local_74 >> 3;
          iVar32 = iVar25 - local_78 >> 3;
          if ((uVar12 < *puVar37) &&
             (bVar5 = *(byte *)(((local_78 >> 0x14 & uVar33) << (bVar30 & 0x1f) |
                                local_74 >> 0x14 & uVar29) + iVar6), local_68 = (uint)bVar5,
             bVar5 != bVar4)) {
            pbVar2 = (byte *)(DAT_00825364 + (uint)*pbVar36 * 4);
            pbVar3 = (byte *)(DAT_00825364 + local_68 * 4);
            local_a4 = (uint)(byte)(&DAT_00818f58)[(uint)pbVar3[1] + (local_7c >> 0x10) * 0x20];
            local_98 = (uint)(byte)(&DAT_00818f58)[(uint)pbVar3[2] + (local_84 >> 0x10) * 0x20];
            uVar27 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar3 + (iVar35 >> 0x10) * 0x20] +
                     (local_88 >> 0x10);
            if (0x1f < (ushort)uVar27) {
              uVar27 = 0x1f;
            }
            local_a4 = local_a4 + (local_8c >> 0x10);
            if (0x1f < (ushort)local_a4) {
              local_a4 = 0x1f;
            }
            local_98 = local_98 + (local_80 >> 0x10);
            if (0x1f < (ushort)local_98) {
              local_98 = 0x1f;
            }
            local_70 = (uint)*(byte *)((uVar27 & 0xffff) * 0x20 + iVar8 + (uint)*pbVar2);
            local_a4 = (uint)*(byte *)((uint)pbVar2[1] + iVar8 + (local_a4 & 0xffff) * 0x20);
            local_98 = (uint)*(byte *)((uint)pbVar2[2] + iVar8 + (local_98 & 0xffff) * 0x20);
            local_a4 = (uint)*(byte *)(iVar10 + local_a4);
            *pbVar36 = *(byte *)(((uint)*(byte *)(iVar9 + local_70) * 0x20 + local_a4) * 0x20 +
                                 DAT_0081d358 + (uint)*(byte *)(iVar11 + local_98));
            *puVar37 = uVar12;
          }
          uVar12 = (ushort)((uint)(local_90 + iVar23) >> 0x10);
          if ((uVar12 < puVar37[1]) &&
             (bVar5 = *(byte *)(((local_78 + iVar32 >> 0x14 & uVar33) << (bVar30 & 0x1f) |
                                local_74 + iVar26 >> 0x14 & uVar29) + iVar6), local_68 = (uint)bVar5
             , bVar5 != bVar4)) {
            pbVar2 = (byte *)(DAT_00825364 + (uint)pbVar36[1] * 4);
            pbVar3 = (byte *)(DAT_00825364 + local_68 * 4);
            local_a4 = (uint)(byte)(&DAT_00818f58)
                                   [(uint)pbVar3[1] + (local_7c + iVar15 >> 0x10) * 0x20];
            local_98 = (uint)(byte)(&DAT_00818f58)
                                   [(uint)pbVar3[2] + (local_84 + iVar16 >> 0x10) * 0x20];
            uVar27 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar3 + (iVar35 + iVar14 >> 0x10) * 0x20] +
                     (local_88 + iVar17 >> 0x10);
            if (0x1f < (ushort)uVar27) {
              uVar27 = 0x1f;
            }
            local_a4 = local_a4 + (local_8c + iVar18 >> 0x10);
            if (0x1f < (ushort)local_a4) {
              local_a4 = 0x1f;
            }
            local_98 = local_98 + (local_80 + iVar19 >> 0x10);
            if (0x1f < (ushort)local_98) {
              local_98 = 0x1f;
            }
            local_70 = (uint)*(byte *)((uVar27 & 0xffff) * 0x20 + iVar8 + (uint)*pbVar2);
            local_a4 = (uint)*(byte *)((local_a4 & 0xffff) * 0x20 + iVar8 + (uint)pbVar2[1]);
            local_98 = (uint)*(byte *)((local_98 & 0xffff) * 0x20 + iVar8 + (uint)pbVar2[2]);
            local_a4 = (uint)*(byte *)(iVar10 + local_a4);
            pbVar36[1] = *(byte *)(((uint)*(byte *)(iVar9 + local_70) * 0x20 + local_a4) * 0x20 +
                                   DAT_0081d358 + (uint)*(byte *)(iVar11 + local_98));
            puVar37[1] = uVar12;
          }
          local_90 = local_90 + iVar23 + iVar23;
          iVar35 = iVar35 + iVar14 + iVar14;
          local_7c = local_7c + iVar15 + iVar15;
          local_84 = local_84 + iVar16 + iVar16;
          local_88 = local_88 + iVar17 + iVar17;
          local_8c = local_8c + iVar18 + iVar18;
          local_80 = local_80 + iVar19 + iVar19;
          iVar34 = local_74 + iVar26 + iVar26;
          iVar28 = local_78 + iVar32 + iVar32;
          uVar12 = (ushort)((uint)local_90 >> 0x10);
          if ((uVar12 < puVar37[2]) &&
             (bVar5 = *(byte *)(((iVar28 >> 0x14 & uVar33) << (bVar30 & 0x1f) |
                                iVar34 >> 0x14 & uVar29) + iVar6), local_68 = (uint)bVar5,
             bVar5 != bVar4)) {
            pbVar2 = (byte *)(DAT_00825364 + (uint)pbVar36[2] * 4);
            pbVar3 = (byte *)(DAT_00825364 + local_68 * 4);
            local_a4 = (uint)(byte)(&DAT_00818f58)[(uint)pbVar3[1] + (local_7c >> 0x10) * 0x20];
            local_98 = (uint)(byte)(&DAT_00818f58)[(uint)pbVar3[2] + (local_84 >> 0x10) * 0x20];
            uVar27 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar3 + (iVar35 >> 0x10) * 0x20] +
                     (local_88 >> 0x10);
            if (0x1f < (ushort)uVar27) {
              uVar27 = 0x1f;
            }
            local_a4 = local_a4 + (local_8c >> 0x10);
            if (0x1f < (ushort)local_a4) {
              local_a4 = 0x1f;
            }
            local_98 = local_98 + (local_80 >> 0x10);
            if (0x1f < (ushort)local_98) {
              local_98 = 0x1f;
            }
            local_70 = (uint)*(byte *)((uVar27 & 0xffff) * 0x20 + iVar8 + (uint)*pbVar2);
            local_a4 = (uint)*(byte *)((local_a4 & 0xffff) * 0x20 + iVar8 + (uint)pbVar2[1]);
            local_98 = (uint)*(byte *)((local_98 & 0xffff) * 0x20 + iVar8 + (uint)pbVar2[2]);
            local_a4 = (uint)*(byte *)(iVar10 + local_a4);
            pbVar36[2] = *(byte *)(((uint)*(byte *)(iVar9 + local_70) * 0x20 + local_a4) * 0x20 +
                                   DAT_0081d358 + (uint)*(byte *)(iVar11 + local_98));
            puVar37[2] = uVar12;
          }
          local_90 = local_90 + iVar23;
          iVar35 = iVar35 + iVar14;
          local_7c = local_7c + iVar15;
          local_84 = local_84 + iVar16;
          local_88 = local_88 + iVar17;
          local_8c = local_8c + iVar18;
          local_80 = local_80 + iVar19;
          iVar34 = iVar34 + iVar26;
          iVar28 = iVar28 + iVar32;
          uVar12 = (ushort)((uint)local_90 >> 0x10);
          if ((uVar12 < puVar37[3]) &&
             (bVar5 = *(byte *)(((iVar28 >> 0x14 & uVar33) << (bVar30 & 0x1f) |
                                iVar34 >> 0x14 & uVar29) + iVar6), local_68 = (uint)bVar5,
             bVar5 != bVar4)) {
            pbVar2 = (byte *)(DAT_00825364 + (uint)pbVar36[3] * 4);
            pbVar3 = (byte *)(DAT_00825364 + local_68 * 4);
            local_a4 = (uint)(byte)(&DAT_00818f58)[(uint)pbVar3[1] + (local_7c >> 0x10) * 0x20];
            local_98 = (uint)(byte)(&DAT_00818f58)[(uint)pbVar3[2] + (local_84 >> 0x10) * 0x20];
            uVar27 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar3 + (iVar35 >> 0x10) * 0x20] +
                     (local_88 >> 0x10);
            if (0x1f < (ushort)uVar27) {
              uVar27 = 0x1f;
            }
            local_a4 = local_a4 + (local_8c >> 0x10);
            if (0x1f < (ushort)local_a4) {
              local_a4 = 0x1f;
            }
            local_98 = local_98 + (local_80 >> 0x10);
            if (0x1f < (ushort)local_98) {
              local_98 = 0x1f;
            }
            local_70 = (uint)*(byte *)((uVar27 & 0xffff) * 0x20 + iVar8 + (uint)*pbVar2);
            local_a4 = (uint)*(byte *)((local_a4 & 0xffff) * 0x20 + iVar8 + (uint)pbVar2[1]);
            local_98 = (uint)*(byte *)((local_98 & 0xffff) * 0x20 + iVar8 + (uint)pbVar2[2]);
            local_a4 = (uint)*(byte *)(iVar10 + local_a4);
            pbVar36[3] = *(byte *)(((uint)*(byte *)(iVar9 + local_70) * 0x20 + local_a4) * 0x20 +
                                   DAT_0081d358 + (uint)*(byte *)(iVar11 + local_98));
            puVar37[3] = uVar12;
          }
          local_90 = local_90 + iVar23;
          iVar35 = iVar35 + iVar14;
          local_7c = local_7c + iVar15;
          local_84 = local_84 + iVar16;
          local_88 = local_88 + iVar17;
          local_8c = local_8c + iVar18;
          local_80 = local_80 + iVar19;
          iVar34 = iVar34 + iVar26;
          iVar28 = iVar28 + iVar32;
          uVar12 = (ushort)((uint)local_90 >> 0x10);
          if ((uVar12 < puVar37[4]) &&
             (bVar5 = *(byte *)(((iVar28 >> 0x14 & uVar33) << (bVar30 & 0x1f) |
                                iVar34 >> 0x14 & uVar29) + iVar6), local_68 = (uint)bVar5,
             bVar5 != bVar4)) {
            pbVar2 = (byte *)(DAT_00825364 + (uint)pbVar36[4] * 4);
            pbVar3 = (byte *)(DAT_00825364 + local_68 * 4);
            local_a4 = (uint)(byte)(&DAT_00818f58)[(uint)pbVar3[1] + (local_7c >> 0x10) * 0x20];
            local_98 = (uint)(byte)(&DAT_00818f58)[(uint)pbVar3[2] + (local_84 >> 0x10) * 0x20];
            uVar27 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar3 + (iVar35 >> 0x10) * 0x20] +
                     (local_88 >> 0x10);
            if (0x1f < (ushort)uVar27) {
              uVar27 = 0x1f;
            }
            local_a4 = local_a4 + (local_8c >> 0x10);
            if (0x1f < (ushort)local_a4) {
              local_a4 = 0x1f;
            }
            local_98 = local_98 + (local_80 >> 0x10);
            if (0x1f < (ushort)local_98) {
              local_98 = 0x1f;
            }
            local_70 = (uint)*(byte *)((uVar27 & 0xffff) * 0x20 + iVar8 + (uint)*pbVar2);
            local_a4 = (uint)*(byte *)((uint)pbVar2[1] + iVar8 + (local_a4 & 0xffff) * 0x20);
            local_98 = (uint)*(byte *)((uint)pbVar2[2] + iVar8 + (local_98 & 0xffff) * 0x20);
            local_a4 = (uint)*(byte *)(iVar10 + local_a4);
            pbVar36[4] = *(byte *)(((uint)*(byte *)(iVar9 + local_70) * 0x20 + local_a4) * 0x20 +
                                   DAT_0081d358 + (uint)*(byte *)(iVar11 + local_98));
            puVar37[4] = uVar12;
          }
          local_90 = local_90 + iVar23;
          iVar35 = iVar35 + iVar14;
          local_7c = local_7c + iVar15;
          local_84 = local_84 + iVar16;
          local_88 = local_88 + iVar17;
          local_8c = local_8c + iVar18;
          local_80 = local_80 + iVar19;
          iVar34 = iVar34 + iVar26;
          iVar28 = iVar28 + iVar32;
          uVar12 = (ushort)((uint)local_90 >> 0x10);
          if ((uVar12 < puVar37[5]) &&
             (bVar5 = *(byte *)(((iVar28 >> 0x14 & uVar33) << (bVar30 & 0x1f) |
                                iVar34 >> 0x14 & uVar29) + iVar6), local_68 = (uint)bVar5,
             bVar5 != bVar4)) {
            pbVar2 = (byte *)(DAT_00825364 + (uint)pbVar36[5] * 4);
            pbVar3 = (byte *)(DAT_00825364 + local_68 * 4);
            local_a4 = (uint)(byte)(&DAT_00818f58)[(uint)pbVar3[1] + (local_7c >> 0x10) * 0x20];
            local_98 = (uint)(byte)(&DAT_00818f58)[(uint)pbVar3[2] + (local_84 >> 0x10) * 0x20];
            uVar27 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar3 + (iVar35 >> 0x10) * 0x20] +
                     (local_88 >> 0x10);
            if (0x1f < (ushort)uVar27) {
              uVar27 = 0x1f;
            }
            local_a4 = local_a4 + (local_8c >> 0x10);
            if (0x1f < (ushort)local_a4) {
              local_a4 = 0x1f;
            }
            local_98 = local_98 + (local_80 >> 0x10);
            if (0x1f < (ushort)local_98) {
              local_98 = 0x1f;
            }
            local_70 = (uint)*(byte *)((uVar27 & 0xffff) * 0x20 + iVar8 + (uint)*pbVar2);
            local_a4 = (uint)*(byte *)((uint)pbVar2[1] + iVar8 + (local_a4 & 0xffff) * 0x20);
            local_98 = (uint)*(byte *)((uint)pbVar2[2] + iVar8 + (local_98 & 0xffff) * 0x20);
            local_a4 = (uint)*(byte *)(iVar10 + local_a4);
            pbVar36[5] = *(byte *)(((uint)*(byte *)(iVar9 + local_70) * 0x20 + local_a4) * 0x20 +
                                   DAT_0081d358 + (uint)*(byte *)(iVar11 + local_98));
            puVar37[5] = uVar12;
          }
          local_90 = local_90 + iVar23;
          iVar35 = iVar35 + iVar14;
          local_7c = local_7c + iVar15;
          local_84 = local_84 + iVar16;
          local_88 = local_88 + iVar17;
          local_8c = local_8c + iVar18;
          local_80 = local_80 + iVar19;
          iVar34 = iVar34 + iVar26;
          iVar28 = iVar28 + iVar32;
          uVar12 = (ushort)((uint)local_90 >> 0x10);
          if ((uVar12 < puVar37[6]) &&
             (bVar5 = *(byte *)(((iVar28 >> 0x14 & uVar33) << (bVar30 & 0x1f) |
                                iVar34 >> 0x14 & uVar29) + iVar6), local_68 = (uint)bVar5,
             bVar5 != bVar4)) {
            pbVar2 = (byte *)(DAT_00825364 + (uint)pbVar36[6] * 4);
            pbVar3 = (byte *)(DAT_00825364 + local_68 * 4);
            local_a4 = (uint)(byte)(&DAT_00818f58)[(uint)pbVar3[1] + (local_7c >> 0x10) * 0x20];
            local_98 = (uint)(byte)(&DAT_00818f58)[(uint)pbVar3[2] + (local_84 >> 0x10) * 0x20];
            uVar27 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar3 + (iVar35 >> 0x10) * 0x20] +
                     (local_88 >> 0x10);
            if (0x1f < (ushort)uVar27) {
              uVar27 = 0x1f;
            }
            local_a4 = local_a4 + (local_8c >> 0x10);
            if (0x1f < (ushort)local_a4) {
              local_a4 = 0x1f;
            }
            local_98 = local_98 + (local_80 >> 0x10);
            if (0x1f < (ushort)local_98) {
              local_98 = 0x1f;
            }
            local_70 = (uint)*(byte *)((uVar27 & 0xffff) * 0x20 + iVar8 + (uint)*pbVar2);
            local_a4 = (uint)*(byte *)((uint)pbVar2[1] + iVar8 + (local_a4 & 0xffff) * 0x20);
            local_98 = (uint)*(byte *)((uint)pbVar2[2] + iVar8 + (local_98 & 0xffff) * 0x20);
            local_a4 = (uint)*(byte *)(iVar10 + local_a4);
            pbVar36[6] = *(byte *)(((uint)*(byte *)(iVar9 + local_70) * 0x20 + local_a4) * 0x20 +
                                   DAT_0081d358 + (uint)*(byte *)(iVar11 + local_98));
            puVar37[6] = uVar12;
          }
          local_90 = local_90 + iVar23;
          iVar35 = iVar35 + iVar14;
          local_7c = local_7c + iVar15;
          local_84 = local_84 + iVar16;
          local_88 = local_88 + iVar17;
          local_8c = local_8c + iVar18;
          local_80 = local_80 + iVar19;
          uVar12 = (ushort)((uint)local_90 >> 0x10);
          if ((uVar12 < puVar37[7]) &&
             (bVar5 = *(byte *)(((iVar28 + iVar32 >> 0x14 & uVar33) << (bVar30 & 0x1f) |
                                iVar34 + iVar26 >> 0x14 & uVar29) + iVar6), local_68 = (uint)bVar5,
             bVar5 != bVar4)) {
            pbVar2 = (byte *)(DAT_00825364 + (uint)pbVar36[7] * 4);
            pbVar3 = (byte *)(DAT_00825364 + local_68 * 4);
            local_a4 = (uint)(byte)(&DAT_00818f58)[(uint)pbVar3[1] + (local_7c >> 0x10) * 0x20];
            local_98 = (uint)(byte)(&DAT_00818f58)[(uint)pbVar3[2] + (local_84 >> 0x10) * 0x20];
            uVar27 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar3 + (iVar35 >> 0x10) * 0x20] +
                     (local_88 >> 0x10);
            if (0x1f < (ushort)uVar27) {
              uVar27 = 0x1f;
            }
            local_a4 = local_a4 + (local_8c >> 0x10);
            if (0x1f < (ushort)local_a4) {
              local_a4 = 0x1f;
            }
            local_98 = local_98 + (local_80 >> 0x10);
            if (0x1f < (ushort)local_98) {
              local_98 = 0x1f;
            }
            local_70 = (uint)*(byte *)((uVar27 & 0xffff) * 0x20 + iVar8 + (uint)*pbVar2);
            local_a4 = (uint)*(byte *)((local_a4 & 0xffff) * 0x20 + iVar8 + (uint)pbVar2[1]);
            local_98 = (uint)*(byte *)((local_98 & 0xffff) * 0x20 + iVar8 + (uint)pbVar2[2]);
            local_a4 = (uint)*(byte *)(iVar10 + local_a4);
            pbVar36[7] = *(byte *)(((uint)*(byte *)(iVar9 + local_70) * 0x20 + local_a4) * 0x20 +
                                   DAT_0081d358 + (uint)*(byte *)(iVar11 + local_98));
            puVar37[7] = uVar12;
          }
          local_90 = local_90 + iVar23;
          iVar35 = iVar35 + iVar14;
          local_7c = local_7c + iVar15;
          pbVar36 = pbVar36 + 8;
          local_84 = local_84 + iVar16;
          local_88 = local_88 + iVar17;
          local_8c = local_8c + iVar18;
          puVar37 = puVar37 + 8;
          local_80 = local_80 + iVar19;
          local_74 = iVar24;
          local_78 = iVar25;
        }
        uVar13 = uVar13 & 7;
        if (uVar13 != 0) {
          iVar22 = (int)(local_14 + (iVar22 >> 3) * uVar13) >> 9;
          iVar24 = (((int)((iVar20 >> 3) * uVar13 + local_1c) / iVar22) * 0x40000 - local_74) /
                   (int)uVar13;
          iVar20 = (((int)((iVar21 >> 3) * uVar13 + local_9c) / iVar22) * 0x40000 - local_78) /
                   (int)uVar13;
          switch(uVar13) {
          case 7:
            if ((uVar12 < *puVar37) &&
               (bVar5 = *(byte *)(((local_78 >> 0x14 & uVar33) << (bVar30 & 0x1f) |
                                  local_74 >> 0x14 & uVar29) + iVar6), local_68 = (uint)bVar5,
               bVar5 != bVar4)) {
              pbVar31 = (byte *)(DAT_00825364 + (uint)*pbVar36 * 4);
              pbVar2 = (byte *)(DAT_00825364 + local_68 * 4);
              local_9c = (uint)(byte)(&DAT_00818f58)[(uint)pbVar2[1] + (local_7c >> 0x10) * 0x20];
              local_1c = (uint)(byte)(&DAT_00818f58)[(uint)pbVar2[2] + (local_84 >> 0x10) * 0x20];
              uVar13 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar2 + (iVar35 >> 0x10) * 0x20] +
                       (local_88 >> 0x10);
              if (0x1f < (ushort)uVar13) {
                uVar13 = 0x1f;
              }
              local_9c = local_9c + (local_8c >> 0x10);
              if (0x1f < (ushort)local_9c) {
                local_9c = 0x1f;
              }
              local_1c = local_1c + (local_80 >> 0x10);
              if (0x1f < (ushort)local_1c) {
                local_1c = 0x1f;
              }
              local_70 = (uint)*(byte *)((uVar13 & 0xffff) * 0x20 + iVar8 + (uint)*pbVar31);
              local_9c = (uint)*(byte *)((local_9c & 0xffff) * 0x20 + iVar8 + (uint)pbVar31[1]);
              local_1c = (uint)*(byte *)((local_1c & 0xffff) * 0x20 + iVar8 + (uint)pbVar31[2]);
              local_9c = (uint)*(byte *)(iVar10 + local_9c);
              *pbVar36 = *(byte *)(((uint)*(byte *)(iVar9 + local_70) * 0x20 + local_9c) * 0x20 +
                                   DAT_0081d358 + (uint)*(byte *)(iVar11 + local_1c));
              *puVar37 = uVar12;
            }
            local_90 = local_90 + iVar23;
            iVar35 = iVar35 + iVar14;
            local_7c = local_7c + iVar15;
            puVar37 = puVar37 + 1;
            local_84 = local_84 + iVar16;
            local_88 = local_88 + iVar17;
            local_8c = local_8c + iVar18;
            local_80 = local_80 + iVar19;
            local_74 = iVar24 + local_74;
            local_78 = iVar20 + local_78;
            pbVar36 = pbVar36 + 1;
          case 6:
            uVar12 = (ushort)((uint)local_90 >> 0x10);
            if ((uVar12 < *puVar37) &&
               (bVar5 = *(byte *)(((local_78 >> 0x14 & uVar33) << (bVar30 & 0x1f) |
                                  local_74 >> 0x14 & uVar29) + iVar6), local_68 = (uint)bVar5,
               bVar5 != bVar4)) {
              pbVar31 = (byte *)(DAT_00825364 + (uint)*pbVar36 * 4);
              pbVar2 = (byte *)(DAT_00825364 + local_68 * 4);
              local_9c = (uint)(byte)(&DAT_00818f58)[(uint)pbVar2[1] + (local_7c >> 0x10) * 0x20];
              local_94 = (uint)(byte)(&DAT_00818f58)[(uint)pbVar2[2] + (local_84 >> 0x10) * 0x20];
              uVar13 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar2 + (iVar35 >> 0x10) * 0x20] +
                       (local_88 >> 0x10);
              if (0x1f < (ushort)uVar13) {
                uVar13 = 0x1f;
              }
              local_9c = local_9c + (local_8c >> 0x10);
              if (0x1f < (ushort)local_9c) {
                local_9c = 0x1f;
              }
              local_94 = local_94 + (local_80 >> 0x10);
              if (0x1f < (ushort)local_94) {
                local_94 = 0x1f;
              }
              local_70 = (uint)*(byte *)((uVar13 & 0xffff) * 0x20 + iVar8 + (uint)*pbVar31);
              local_9c = (uint)*(byte *)((local_9c & 0xffff) * 0x20 + iVar8 + (uint)pbVar31[1]);
              local_94 = (uint)*(byte *)((local_94 & 0xffff) * 0x20 + iVar8 + (uint)pbVar31[2]);
              local_9c = (uint)*(byte *)(iVar10 + local_9c);
              *pbVar36 = *(byte *)(((uint)*(byte *)(iVar9 + local_70) * 0x20 + local_9c) * 0x20 +
                                   DAT_0081d358 + (uint)*(byte *)(iVar11 + local_94));
              *puVar37 = uVar12;
            }
            local_90 = local_90 + iVar23;
            iVar35 = iVar35 + iVar14;
            local_7c = local_7c + iVar15;
            puVar37 = puVar37 + 1;
            local_84 = local_84 + iVar16;
            local_88 = local_88 + iVar17;
            local_8c = local_8c + iVar18;
            local_80 = local_80 + iVar19;
            local_74 = local_74 + iVar24;
            local_78 = local_78 + iVar20;
            pbVar36 = pbVar36 + 1;
          case 5:
            uVar12 = (ushort)((uint)local_90 >> 0x10);
            if ((uVar12 < *puVar37) &&
               (bVar5 = *(byte *)(((local_78 >> 0x14 & uVar33) << (bVar30 & 0x1f) |
                                  local_74 >> 0x14 & uVar29) + iVar6), local_68 = (uint)bVar5,
               bVar5 != bVar4)) {
              pbVar31 = (byte *)(DAT_00825364 + (uint)*pbVar36 * 4);
              pbVar2 = (byte *)(DAT_00825364 + local_68 * 4);
              local_9c = (uint)(byte)(&DAT_00818f58)[(uint)pbVar2[1] + (local_7c >> 0x10) * 0x20];
              local_94 = (uint)(byte)(&DAT_00818f58)[(uint)pbVar2[2] + (local_84 >> 0x10) * 0x20];
              uVar13 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar2 + (iVar35 >> 0x10) * 0x20] +
                       (local_88 >> 0x10);
              if (0x1f < (ushort)uVar13) {
                uVar13 = 0x1f;
              }
              local_9c = local_9c + (local_8c >> 0x10);
              if (0x1f < (ushort)local_9c) {
                local_9c = 0x1f;
              }
              local_94 = local_94 + (local_80 >> 0x10);
              if (0x1f < (ushort)local_94) {
                local_94 = 0x1f;
              }
              local_70 = (uint)*(byte *)((uVar13 & 0xffff) * 0x20 + iVar8 + (uint)*pbVar31);
              local_9c = (uint)*(byte *)((uint)pbVar31[1] + iVar8 + (local_9c & 0xffff) * 0x20);
              local_94 = (uint)*(byte *)((uint)pbVar31[2] + iVar8 + (local_94 & 0xffff) * 0x20);
              local_9c = (uint)*(byte *)(iVar10 + local_9c);
              *pbVar36 = *(byte *)(((uint)*(byte *)(iVar9 + local_70) * 0x20 + local_9c) * 0x20 +
                                   DAT_0081d358 + (uint)*(byte *)(iVar11 + local_94));
              *puVar37 = uVar12;
            }
            local_90 = local_90 + iVar23;
            iVar35 = iVar35 + iVar14;
            local_7c = local_7c + iVar15;
            puVar37 = puVar37 + 1;
            local_84 = local_84 + iVar16;
            local_88 = local_88 + iVar17;
            local_8c = local_8c + iVar18;
            local_80 = local_80 + iVar19;
            local_74 = local_74 + iVar24;
            local_78 = local_78 + iVar20;
            pbVar36 = pbVar36 + 1;
          case 4:
            uVar12 = (ushort)((uint)local_90 >> 0x10);
            if ((uVar12 < *puVar37) &&
               (bVar5 = *(byte *)(((local_78 >> 0x14 & uVar33) << (bVar30 & 0x1f) |
                                  local_74 >> 0x14 & uVar29) + iVar6), local_68 = (uint)bVar5,
               bVar5 != bVar4)) {
              pbVar31 = (byte *)(DAT_00825364 + (uint)*pbVar36 * 4);
              pbVar2 = (byte *)(DAT_00825364 + local_68 * 4);
              local_9c = (uint)(byte)(&DAT_00818f58)[(uint)pbVar2[1] + (local_7c >> 0x10) * 0x20];
              local_94 = (uint)(byte)(&DAT_00818f58)[(uint)pbVar2[2] + (local_84 >> 0x10) * 0x20];
              uVar13 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar2 + (iVar35 >> 0x10) * 0x20] +
                       (local_88 >> 0x10);
              if (0x1f < (ushort)uVar13) {
                uVar13 = 0x1f;
              }
              local_9c = local_9c + (local_8c >> 0x10);
              if (0x1f < (ushort)local_9c) {
                local_9c = 0x1f;
              }
              local_94 = local_94 + (local_80 >> 0x10);
              if (0x1f < (ushort)local_94) {
                local_94 = 0x1f;
              }
              local_70 = (uint)*(byte *)((uVar13 & 0xffff) * 0x20 + iVar8 + (uint)*pbVar31);
              local_9c = (uint)*(byte *)((uint)pbVar31[1] + iVar8 + (local_9c & 0xffff) * 0x20);
              local_94 = (uint)*(byte *)((uint)pbVar31[2] + iVar8 + (local_94 & 0xffff) * 0x20);
              local_9c = (uint)*(byte *)(iVar10 + local_9c);
              *pbVar36 = *(byte *)(((uint)*(byte *)(iVar9 + local_70) * 0x20 + local_9c) * 0x20 +
                                   DAT_0081d358 + (uint)*(byte *)(iVar11 + local_94));
              *puVar37 = uVar12;
            }
            local_90 = local_90 + iVar23;
            iVar35 = iVar35 + iVar14;
            local_7c = local_7c + iVar15;
            puVar37 = puVar37 + 1;
            local_84 = local_84 + iVar16;
            local_88 = local_88 + iVar17;
            local_8c = local_8c + iVar18;
            local_80 = local_80 + iVar19;
            local_74 = local_74 + iVar24;
            local_78 = local_78 + iVar20;
            pbVar36 = pbVar36 + 1;
          case 3:
            uVar12 = (ushort)((uint)local_90 >> 0x10);
            if ((uVar12 < *puVar37) &&
               (bVar5 = *(byte *)(((local_78 >> 0x14 & uVar33) << (bVar30 & 0x1f) |
                                  local_74 >> 0x14 & uVar29) + iVar6), local_68 = (uint)bVar5,
               bVar5 != bVar4)) {
              pbVar31 = (byte *)(DAT_00825364 + (uint)*pbVar36 * 4);
              pbVar2 = (byte *)(DAT_00825364 + local_68 * 4);
              local_9c = (uint)(byte)(&DAT_00818f58)[(uint)pbVar2[1] + (local_7c >> 0x10) * 0x20];
              local_94 = (uint)(byte)(&DAT_00818f58)[(uint)pbVar2[2] + (local_84 >> 0x10) * 0x20];
              uVar13 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar2 + (iVar35 >> 0x10) * 0x20] +
                       (local_88 >> 0x10);
              if (0x1f < (ushort)uVar13) {
                uVar13 = 0x1f;
              }
              local_9c = local_9c + (local_8c >> 0x10);
              if (0x1f < (ushort)local_9c) {
                local_9c = 0x1f;
              }
              local_94 = local_94 + (local_80 >> 0x10);
              if (0x1f < (ushort)local_94) {
                local_94 = 0x1f;
              }
              local_70 = (uint)*(byte *)((uVar13 & 0xffff) * 0x20 + iVar8 + (uint)*pbVar31);
              local_9c = (uint)*(byte *)((uint)pbVar31[1] + iVar8 + (local_9c & 0xffff) * 0x20);
              local_94 = (uint)*(byte *)((uint)pbVar31[2] + iVar8 + (local_94 & 0xffff) * 0x20);
              local_9c = (uint)*(byte *)(iVar10 + local_9c);
              *pbVar36 = *(byte *)(((uint)*(byte *)(iVar9 + local_70) * 0x20 + local_9c) * 0x20 +
                                   DAT_0081d358 + (uint)*(byte *)(iVar11 + local_94));
              *puVar37 = uVar12;
            }
            local_90 = local_90 + iVar23;
            iVar35 = iVar35 + iVar14;
            local_7c = local_7c + iVar15;
            puVar37 = puVar37 + 1;
            local_84 = local_84 + iVar16;
            local_88 = local_88 + iVar17;
            local_8c = local_8c + iVar18;
            local_80 = local_80 + iVar19;
            local_74 = local_74 + iVar24;
            local_78 = local_78 + iVar20;
            pbVar36 = pbVar36 + 1;
          case 2:
            uVar12 = (ushort)((uint)local_90 >> 0x10);
            if ((uVar12 < *puVar37) &&
               (bVar5 = *(byte *)(((local_78 >> 0x14 & uVar33) << (bVar30 & 0x1f) |
                                  local_74 >> 0x14 & uVar29) + iVar6), local_68 = (uint)bVar5,
               bVar5 != bVar4)) {
              pbVar31 = (byte *)(DAT_00825364 + (uint)*pbVar36 * 4);
              pbVar2 = (byte *)(DAT_00825364 + local_68 * 4);
              local_9c = (uint)(byte)(&DAT_00818f58)[(uint)pbVar2[1] + (local_7c >> 0x10) * 0x20];
              local_94 = (uint)(byte)(&DAT_00818f58)[(uint)pbVar2[2] + (local_84 >> 0x10) * 0x20];
              uVar13 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar2 + (iVar35 >> 0x10) * 0x20] +
                       (local_88 >> 0x10);
              if (0x1f < (ushort)uVar13) {
                uVar13 = 0x1f;
              }
              local_9c = local_9c + (local_8c >> 0x10);
              if (0x1f < (ushort)local_9c) {
                local_9c = 0x1f;
              }
              local_94 = local_94 + (local_80 >> 0x10);
              if (0x1f < (ushort)local_94) {
                local_94 = 0x1f;
              }
              local_70 = (uint)*(byte *)((uVar13 & 0xffff) * 0x20 + iVar8 + (uint)*pbVar31);
              local_9c = (uint)*(byte *)((uint)pbVar31[1] + iVar8 + (local_9c & 0xffff) * 0x20);
              local_94 = (uint)*(byte *)((uint)pbVar31[2] + iVar8 + (local_94 & 0xffff) * 0x20);
              local_9c = (uint)*(byte *)(iVar10 + local_9c);
              *pbVar36 = *(byte *)(((uint)*(byte *)(iVar9 + local_70) * 0x20 + local_9c) * 0x20 +
                                   DAT_0081d358 + (uint)*(byte *)(iVar11 + local_94));
              *puVar37 = uVar12;
            }
            local_90 = local_90 + iVar23;
            iVar35 = iVar35 + iVar14;
            local_7c = local_7c + iVar15;
            puVar37 = puVar37 + 1;
            local_84 = local_84 + iVar16;
            local_88 = local_88 + iVar17;
            local_8c = local_8c + iVar18;
            local_80 = local_80 + iVar19;
            local_74 = local_74 + iVar24;
            local_78 = local_78 + iVar20;
            pbVar36 = pbVar36 + 1;
          case 1:
            uVar12 = (ushort)((uint)local_90 >> 0x10);
            if ((uVar12 < *puVar37) &&
               (bVar30 = *(byte *)(((local_78 >> 0x14 & uVar33) << (bVar30 & 0x1f) |
                                   local_74 >> 0x14 & uVar29) + iVar6), local_68 = (uint)bVar30,
               bVar30 != bVar4)) {
              pbVar31 = (byte *)(DAT_00825364 + (uint)*pbVar36 * 4);
              pbVar2 = (byte *)(DAT_00825364 + local_68 * 4);
              local_94 = (uint)(byte)(&DAT_00818f58)[(uint)pbVar2[1] + (local_7c >> 0x10) * 0x20];
              uVar29 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar2 + (iVar35 >> 0x10) * 0x20] +
                       (local_88 >> 0x10);
              if (0x1f < (ushort)uVar29) {
                uVar29 = 0x1f;
              }
              local_94 = local_94 + (local_8c >> 0x10);
              if (0x1f < (ushort)local_94) {
                local_94 = 0x1f;
              }
              uVar33 = (uint)(byte)(&DAT_00818f58)[(uint)pbVar2[2] + (local_84 >> 0x10) * 0x20] +
                       (local_80 >> 0x10);
              if (0x1f < (ushort)uVar33) {
                uVar33 = 0x1f;
              }
              local_94 = (uint)*(byte *)((local_94 & 0xffff) * 0x20 + iVar8 + (uint)pbVar31[1]);
              *pbVar36 = *(byte *)(((uint)*(byte *)(iVar9 + (uint)*(byte *)((uVar29 & 0xffff) * 0x20
                                                                            + iVar8 + (uint)*pbVar31
                                                                           )) * 0x20 +
                                   (uint)*(byte *)(iVar10 + local_94)) * 0x20 + DAT_0081d358 +
                                  (uint)*(byte *)(iVar11 + (uint)*(byte *)((uVar33 & 0xffff) * 0x20
                                                                          + iVar8 + (uint)pbVar31[2]
                                                                          )));
              *puVar37 = uVar12;
            }
          }
        }
      }
    }
  }
  return;
}


