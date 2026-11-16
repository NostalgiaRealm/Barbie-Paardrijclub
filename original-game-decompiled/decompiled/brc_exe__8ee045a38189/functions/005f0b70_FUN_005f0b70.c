
/* ==== FUN_005f0b70 @ 005f0b70 ==== 
 * signature: undefined __thiscall FUN_005f0b70(void * this, int param_1, int param_2)
 * body: 005f0b70-005f2ffe
 */

void __thiscall FUN_005f0b70(void *this,int param_1,int param_2)

{
  ushort *puVar1;
  uint *puVar2;
  ushort uVar3;
  ushort uVar4;
  ushort uVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  ushort uVar13;
  uint uVar14;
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
  int iVar27;
  uint uVar28;
  byte bVar29;
  int iVar30;
  uint uVar31;
  int iVar32;
  uint uVar33;
  int iVar34;
  uint *puVar35;
  int iVar36;
  ushort *puVar37;
  longlong lVar38;
  longlong lVar39;
  uint local_a0;
  uint local_9c;
  uint local_98;
  int local_94;
  int local_90;
  uint local_8c;
  int local_88;
  int local_84;
  int local_80;
  int local_7c;
  uint local_78;
  int local_74;
  uint local_70;
  int local_6c;
  uint local_1c;
  uint local_18;
  int local_10;
  int local_8;
  
  iVar6 = *(int *)((int)this + 0x1c);
  iVar7 = *(int *)((int)this + 0x20);
  uVar33 = *(uint *)((int)this + 0x24);
  uVar8 = *(undefined4 *)((int)this + 0x28);
  lVar38 = __ftol();
  lVar39 = __ftol();
  uVar14 = (int)lVar39 - (int)lVar38;
  if (uVar14 != 0) {
    local_84 = *(int *)(param_1 + 0x28);
    local_7c = *(int *)(param_1 + 0x24);
    local_88 = *(int *)(param_1 + 0x30);
    uVar3 = *(ushort *)((int)this + 0x18);
    local_94 = *(int *)(param_1 + 0x38);
    local_90 = *(int *)(param_1 + 0x2c);
    local_80 = *(int *)(param_1 + 0x34);
    iVar15 = (*(int *)(param_2 + 0x24) - local_7c) / (int)uVar14;
    iVar9 = *(int *)((int)this + 0x2c);
    iVar16 = (*(int *)(param_2 + 0x28) - local_84) / (int)uVar14;
    iVar17 = (*(int *)(param_2 + 0x2c) - local_90) / (int)uVar14;
    iVar18 = (*(int *)(param_2 + 0x30) - local_88) / (int)uVar14;
    iVar19 = (*(int *)(param_2 + 0x34) - local_80) / (int)uVar14;
    iVar20 = (*(int *)(param_2 + 0x38) - local_94) / (int)uVar14;
    iVar10 = *(int *)((int)this + 0x30);
    iVar11 = *(int *)((int)this + 0x38);
    local_98 = *(int *)(param_1 + 0x18);
    iVar12 = *(int *)((int)this + 0x34);
    iVar25 = (int)lVar38 * 2;
    puVar35 = (uint *)(*(int *)this + iVar25);
    local_10 = *(int *)(param_1 + 0x1c);
    local_8 = *(int *)(param_1 + 0x20);
    iVar21 = (int)(*(int *)(param_2 + 0x18) - local_98) / (int)uVar14;
    iVar22 = (*(int *)(param_2 + 0x1c) - local_10) / (int)uVar14;
    iVar36 = *(int *)(param_1 + 0x54);
    iVar23 = (*(int *)(param_2 + 0x20) - local_8) / (int)uVar14;
    iVar24 = (*(int *)(param_2 + 0x54) - iVar36) / (int)uVar14;
    puVar37 = (ushort *)(*(int *)((int)this + 0x10) + iVar25);
    puVar1 = puVar37 + uVar14;
    if (puVar37 != puVar1) {
      do {
        if ((ushort)((uint)iVar36 >> 0x10) < *puVar37) break;
        iVar36 = iVar36 + iVar24;
        local_98 = local_98 + iVar21;
        local_10 = local_10 + iVar22;
        local_8 = local_8 + iVar23;
        puVar37 = puVar37 + 1;
        uVar14 = uVar14 - 1;
        puVar35 = (uint *)((int)puVar35 + 2);
      } while (puVar37 != puVar1);
      if (puVar37 != puVar1) {
        iVar21 = iVar21 * 8;
        iVar23 = iVar23 * 8;
        puVar2 = (uint *)((int)puVar35 + (uVar14 & 0xfffffff8) * 2);
        iVar22 = iVar22 * 8;
        bVar29 = (byte)uVar8;
        local_6c = (int)local_98 / (local_8 >> 9) << 0x12;
        local_74 = local_10 / (local_8 >> 9) << 0x12;
        while( true ) {
          uVar13 = (ushort)((uint)iVar36 >> 0x10);
          if (puVar35 == puVar2) break;
          local_98 = local_98 + iVar21;
          local_10 = local_10 + iVar22;
          local_8 = local_8 + iVar23;
          iVar25 = ((int)local_98 / (local_8 >> 9)) * 0x40000;
          iVar30 = iVar25 - local_6c >> 3;
          iVar26 = (local_10 / (local_8 >> 9)) * 0x40000;
          iVar27 = iVar26 - local_74 >> 3;
          if ((uVar13 < *puVar37) &&
             (uVar4 = *(ushort *)
                       ((local_6c >> 0x13 & iVar7 * 2 |
                        (local_74 >> 0x14 & uVar33) << (bVar29 & 0x1f)) + iVar6), uVar4 != uVar3)) {
            local_9c = (uint)(byte)(&DAT_00818f58)
                                   [(local_84 >> 0x10) * 0x20 + ((uVar4 & 0x7c0) >> 6)];
            local_a0 = (uint)(byte)(&DAT_00818f58)[(uVar4 & 0x1f) + (local_90 >> 0x10) * 0x20];
            uVar28 = (uint)(byte)(&DAT_00818f58)[(uint)(uVar4 >> 0xb) + (local_7c >> 0x10) * 0x20] +
                     (local_88 >> 0x10);
            if (0x1f < (ushort)uVar28) {
              uVar28 = 0x1f;
            }
            local_9c = local_9c + (local_80 >> 0x10);
            if (0x1f < (ushort)local_9c) {
              local_9c = 0x1f;
            }
            local_a0 = local_a0 + (local_94 >> 0x10);
            if (0x1f < (ushort)local_a0) {
              local_a0 = 0x1f;
            }
            uVar31 = *puVar35 & 0xffff;
            local_70 = (uint)*(byte *)((uVar31 >> 0xb) + iVar9 + (uVar28 & 0xffff) * 0x20);
            local_a0 = (uint)*(byte *)((*puVar35 & 0x1f) + iVar9 + (local_a0 & 0xffff) * 0x20);
            *(ushort *)puVar35 =
                 ((ushort)*(byte *)(local_70 + iVar10) << 5 |
                 (ushort)*(byte *)((uint)*(byte *)((uVar31 >> 6 & 0x1f) +
                                                  iVar9 + (local_9c & 0xffff) * 0x20) + iVar12)) <<
                 6 | (ushort)*(byte *)(local_a0 + iVar11);
            *puVar37 = uVar13;
          }
          uVar13 = (ushort)((uint)(iVar36 + iVar24) >> 0x10);
          if ((uVar13 < puVar37[1]) &&
             (uVar4 = *(ushort *)
                       ((local_6c + iVar30 >> 0x13 & iVar7 * 2 |
                        (local_74 + iVar27 >> 0x14 & uVar33) << (bVar29 & 0x1f)) + iVar6),
             uVar4 != uVar3)) {
            local_a0 = (uint)(byte)(&DAT_00818f58)
                                   [(local_84 + iVar16 >> 0x10) * 0x20 + ((uVar4 & 0x7c0) >> 6)];
            local_9c = (uint)(byte)(&DAT_00818f58)
                                   [(uVar4 & 0x1f) + (local_90 + iVar17 >> 0x10) * 0x20];
            uVar28 = (uint)(byte)(&DAT_00818f58)
                                 [(uint)(uVar4 >> 0xb) + (local_7c + iVar15 >> 0x10) * 0x20] +
                     (local_88 + iVar18 >> 0x10);
            if (0x1f < (ushort)uVar28) {
              uVar28 = 0x1f;
            }
            local_a0 = local_a0 + (local_80 + iVar19 >> 0x10);
            if (0x1f < (ushort)local_a0) {
              local_a0 = 0x1f;
            }
            local_9c = local_9c + (local_94 + iVar20 >> 0x10);
            if (0x1f < (ushort)local_9c) {
              local_9c = 0x1f;
            }
            uVar31 = *(uint *)((int)puVar35 + 2) & 0xffff;
            local_70 = (uint)*(byte *)((uVar31 >> 0xb) + iVar9 + (uVar28 & 0xffff) * 0x20);
            local_a0 = (uint)*(byte *)((uVar31 >> 6 & 0x1f) + iVar9 + (local_a0 & 0xffff) * 0x20);
            local_9c = (uint)*(byte *)((*(uint *)((int)puVar35 + 2) & 0x1f) +
                                      iVar9 + (local_9c & 0xffff) * 0x20);
            *(ushort *)((int)puVar35 + 2) =
                 ((ushort)*(byte *)(local_70 + iVar10) << 5 | (ushort)*(byte *)(local_a0 + iVar12))
                 << 6 | (ushort)*(byte *)(local_9c + iVar11);
            puVar37[1] = uVar13;
          }
          local_7c = local_7c + iVar15 + iVar15;
          iVar36 = iVar36 + iVar24 + iVar24;
          local_84 = local_84 + iVar16 + iVar16;
          local_90 = local_90 + iVar17 + iVar17;
          local_88 = local_88 + iVar18 + iVar18;
          local_80 = local_80 + iVar19 + iVar19;
          local_94 = local_94 + iVar20 + iVar20;
          iVar32 = local_6c + iVar30 + iVar30;
          iVar34 = local_74 + iVar27 + iVar27;
          uVar13 = (ushort)((uint)iVar36 >> 0x10);
          if ((uVar13 < puVar37[2]) &&
             (uVar4 = *(ushort *)
                       ((iVar32 >> 0x13 & iVar7 * 2 | (iVar34 >> 0x14 & uVar33) << (bVar29 & 0x1f))
                       + iVar6), uVar4 != uVar3)) {
            local_a0 = (uint)(byte)(&DAT_00818f58)
                                   [(local_84 >> 0x10) * 0x20 + ((uVar4 & 0x7c0) >> 6)];
            local_9c = (uint)(byte)(&DAT_00818f58)[(uVar4 & 0x1f) + (local_90 >> 0x10) * 0x20];
            uVar28 = (uint)(byte)(&DAT_00818f58)[(uint)(uVar4 >> 0xb) + (local_7c >> 0x10) * 0x20] +
                     (local_88 >> 0x10);
            if (0x1f < (ushort)uVar28) {
              uVar28 = 0x1f;
            }
            local_a0 = local_a0 + (local_80 >> 0x10);
            if (0x1f < (ushort)local_a0) {
              local_a0 = 0x1f;
            }
            local_9c = local_9c + (local_94 >> 0x10);
            if (0x1f < (ushort)local_9c) {
              local_9c = 0x1f;
            }
            uVar31 = puVar35[1] & 0xffff;
            local_70 = (uint)*(byte *)((uVar31 >> 0xb) + iVar9 + (uVar28 & 0xffff) * 0x20);
            local_a0 = (uint)*(byte *)((uVar31 >> 6 & 0x1f) + iVar9 + (local_a0 & 0xffff) * 0x20);
            local_9c = (uint)*(byte *)((puVar35[1] & 0x1f) + iVar9 + (local_9c & 0xffff) * 0x20);
            *(ushort *)(puVar35 + 1) =
                 ((ushort)*(byte *)(local_70 + iVar10) << 5 | (ushort)*(byte *)(local_a0 + iVar12))
                 << 6 | (ushort)*(byte *)(local_9c + iVar11);
            puVar37[2] = uVar13;
          }
          local_7c = local_7c + iVar15;
          iVar36 = iVar36 + iVar24;
          local_84 = local_84 + iVar16;
          local_90 = local_90 + iVar17;
          local_88 = local_88 + iVar18;
          local_80 = local_80 + iVar19;
          local_94 = local_94 + iVar20;
          iVar32 = iVar32 + iVar30;
          iVar34 = iVar34 + iVar27;
          uVar13 = (ushort)((uint)iVar36 >> 0x10);
          if ((uVar13 < puVar37[3]) &&
             (uVar4 = *(ushort *)
                       ((iVar32 >> 0x13 & iVar7 * 2 | (iVar34 >> 0x14 & uVar33) << (bVar29 & 0x1f))
                       + iVar6), uVar4 != uVar3)) {
            local_a0 = (uint)(byte)(&DAT_00818f58)
                                   [(local_84 >> 0x10) * 0x20 + ((uVar4 & 0x7c0) >> 6)];
            local_9c = (uint)(byte)(&DAT_00818f58)[(uVar4 & 0x1f) + (local_90 >> 0x10) * 0x20];
            uVar28 = (uint)(byte)(&DAT_00818f58)[(uint)(uVar4 >> 0xb) + (local_7c >> 0x10) * 0x20] +
                     (local_88 >> 0x10);
            if (0x1f < (ushort)uVar28) {
              uVar28 = 0x1f;
            }
            local_a0 = local_a0 + (local_80 >> 0x10);
            if (0x1f < (ushort)local_a0) {
              local_a0 = 0x1f;
            }
            local_9c = local_9c + (local_94 >> 0x10);
            if (0x1f < (ushort)local_9c) {
              local_9c = 0x1f;
            }
            uVar31 = *(uint *)((int)puVar35 + 6) & 0xffff;
            local_70 = (uint)*(byte *)((uVar31 >> 0xb) + iVar9 + (uVar28 & 0xffff) * 0x20);
            local_a0 = (uint)*(byte *)((uVar31 >> 6 & 0x1f) + iVar9 + (local_a0 & 0xffff) * 0x20);
            local_9c = (uint)*(byte *)((*(uint *)((int)puVar35 + 6) & 0x1f) +
                                      iVar9 + (local_9c & 0xffff) * 0x20);
            *(ushort *)((int)puVar35 + 6) =
                 ((ushort)*(byte *)(local_70 + iVar10) << 5 | (ushort)*(byte *)(local_a0 + iVar12))
                 << 6 | (ushort)*(byte *)(local_9c + iVar11);
            puVar37[3] = uVar13;
          }
          local_7c = local_7c + iVar15;
          iVar36 = iVar36 + iVar24;
          local_84 = local_84 + iVar16;
          local_90 = local_90 + iVar17;
          local_88 = local_88 + iVar18;
          local_80 = local_80 + iVar19;
          local_94 = local_94 + iVar20;
          iVar32 = iVar32 + iVar30;
          iVar34 = iVar34 + iVar27;
          uVar13 = (ushort)((uint)iVar36 >> 0x10);
          if ((uVar13 < puVar37[4]) &&
             (uVar4 = *(ushort *)
                       ((iVar32 >> 0x13 & iVar7 * 2 | (iVar34 >> 0x14 & uVar33) << (bVar29 & 0x1f))
                       + iVar6), uVar4 != uVar3)) {
            local_a0 = (uint)(byte)(&DAT_00818f58)
                                   [(local_84 >> 0x10) * 0x20 + ((uVar4 & 0x7c0) >> 6)];
            local_9c = (uint)(byte)(&DAT_00818f58)[(uVar4 & 0x1f) + (local_90 >> 0x10) * 0x20];
            uVar28 = (uint)(byte)(&DAT_00818f58)[(uint)(uVar4 >> 0xb) + (local_7c >> 0x10) * 0x20] +
                     (local_88 >> 0x10);
            if (0x1f < (ushort)uVar28) {
              uVar28 = 0x1f;
            }
            local_a0 = local_a0 + (local_80 >> 0x10);
            if (0x1f < (ushort)local_a0) {
              local_a0 = 0x1f;
            }
            local_9c = local_9c + (local_94 >> 0x10);
            if (0x1f < (ushort)local_9c) {
              local_9c = 0x1f;
            }
            uVar31 = puVar35[2] & 0xffff;
            local_70 = (uint)*(byte *)((uVar31 >> 0xb) + iVar9 + (uVar28 & 0xffff) * 0x20);
            local_a0 = (uint)*(byte *)((uVar31 >> 6 & 0x1f) + iVar9 + (local_a0 & 0xffff) * 0x20);
            local_9c = (uint)*(byte *)((puVar35[2] & 0x1f) + iVar9 + (local_9c & 0xffff) * 0x20);
            *(ushort *)(puVar35 + 2) =
                 ((ushort)*(byte *)(local_70 + iVar10) << 5 | (ushort)*(byte *)(local_a0 + iVar12))
                 << 6 | (ushort)*(byte *)(local_9c + iVar11);
            puVar37[4] = uVar13;
          }
          local_7c = local_7c + iVar15;
          iVar36 = iVar36 + iVar24;
          local_84 = local_84 + iVar16;
          local_90 = local_90 + iVar17;
          local_88 = local_88 + iVar18;
          local_80 = local_80 + iVar19;
          local_94 = local_94 + iVar20;
          iVar32 = iVar32 + iVar30;
          iVar34 = iVar34 + iVar27;
          uVar13 = (ushort)((uint)iVar36 >> 0x10);
          if ((uVar13 < puVar37[5]) &&
             (uVar4 = *(ushort *)
                       ((iVar32 >> 0x13 & iVar7 * 2 | (iVar34 >> 0x14 & uVar33) << (bVar29 & 0x1f))
                       + iVar6), uVar4 != uVar3)) {
            local_a0 = (uint)(byte)(&DAT_00818f58)
                                   [(local_84 >> 0x10) * 0x20 + ((uVar4 & 0x7c0) >> 6)];
            local_9c = (uint)(byte)(&DAT_00818f58)[(uVar4 & 0x1f) + (local_90 >> 0x10) * 0x20];
            uVar28 = (uint)(byte)(&DAT_00818f58)[(uint)(uVar4 >> 0xb) + (local_7c >> 0x10) * 0x20] +
                     (local_88 >> 0x10);
            if (0x1f < (ushort)uVar28) {
              uVar28 = 0x1f;
            }
            local_a0 = local_a0 + (local_80 >> 0x10);
            if (0x1f < (ushort)local_a0) {
              local_a0 = 0x1f;
            }
            local_9c = local_9c + (local_94 >> 0x10);
            if (0x1f < (ushort)local_9c) {
              local_9c = 0x1f;
            }
            uVar31 = *(uint *)((int)puVar35 + 10) & 0xffff;
            local_70 = (uint)*(byte *)((uVar31 >> 0xb) + iVar9 + (uVar28 & 0xffff) * 0x20);
            local_a0 = (uint)*(byte *)((uVar31 >> 6 & 0x1f) + iVar9 + (local_a0 & 0xffff) * 0x20);
            local_9c = (uint)*(byte *)((*(uint *)((int)puVar35 + 10) & 0x1f) +
                                      iVar9 + (local_9c & 0xffff) * 0x20);
            *(ushort *)((int)puVar35 + 10) =
                 ((ushort)*(byte *)(local_70 + iVar10) << 5 | (ushort)*(byte *)(local_a0 + iVar12))
                 << 6 | (ushort)*(byte *)(local_9c + iVar11);
            puVar37[5] = uVar13;
          }
          local_7c = local_7c + iVar15;
          iVar36 = iVar36 + iVar24;
          local_84 = local_84 + iVar16;
          local_90 = local_90 + iVar17;
          local_88 = local_88 + iVar18;
          local_80 = local_80 + iVar19;
          local_94 = local_94 + iVar20;
          iVar32 = iVar32 + iVar30;
          iVar34 = iVar34 + iVar27;
          uVar13 = (ushort)((uint)iVar36 >> 0x10);
          if ((uVar13 < puVar37[6]) &&
             (uVar4 = *(ushort *)
                       ((iVar32 >> 0x13 & iVar7 * 2 | (iVar34 >> 0x14 & uVar33) << (bVar29 & 0x1f))
                       + iVar6), uVar4 != uVar3)) {
            local_a0 = (uint)(byte)(&DAT_00818f58)
                                   [(local_84 >> 0x10) * 0x20 + ((uVar4 & 0x7c0) >> 6)];
            local_9c = (uint)(byte)(&DAT_00818f58)[(uVar4 & 0x1f) + (local_90 >> 0x10) * 0x20];
            uVar28 = (uint)(byte)(&DAT_00818f58)[(uint)(uVar4 >> 0xb) + (local_7c >> 0x10) * 0x20] +
                     (local_88 >> 0x10);
            if (0x1f < (ushort)uVar28) {
              uVar28 = 0x1f;
            }
            local_a0 = local_a0 + (local_80 >> 0x10);
            if (0x1f < (ushort)local_a0) {
              local_a0 = 0x1f;
            }
            local_9c = local_9c + (local_94 >> 0x10);
            if (0x1f < (ushort)local_9c) {
              local_9c = 0x1f;
            }
            uVar31 = puVar35[3] & 0xffff;
            local_70 = (uint)*(byte *)((uVar31 >> 0xb) + iVar9 + (uVar28 & 0xffff) * 0x20);
            local_a0 = (uint)*(byte *)((uVar31 >> 6 & 0x1f) + iVar9 + (local_a0 & 0xffff) * 0x20);
            local_9c = (uint)*(byte *)((puVar35[3] & 0x1f) + iVar9 + (local_9c & 0xffff) * 0x20);
            *(ushort *)(puVar35 + 3) =
                 ((ushort)*(byte *)(local_70 + iVar10) << 5 | (ushort)*(byte *)(local_a0 + iVar12))
                 << 6 | (ushort)*(byte *)(local_9c + iVar11);
            puVar37[6] = uVar13;
          }
          local_7c = local_7c + iVar15;
          iVar36 = iVar36 + iVar24;
          local_84 = local_84 + iVar16;
          local_90 = local_90 + iVar17;
          local_88 = local_88 + iVar18;
          local_80 = local_80 + iVar19;
          local_94 = local_94 + iVar20;
          uVar13 = (ushort)((uint)iVar36 >> 0x10);
          if ((uVar13 < puVar37[7]) &&
             (uVar4 = *(ushort *)
                       ((iVar32 + iVar30 >> 0x13 & iVar7 * 2 |
                        (iVar34 + iVar27 >> 0x14 & uVar33) << (bVar29 & 0x1f)) + iVar6),
             uVar4 != uVar3)) {
            uVar5 = *(ushort *)((int)puVar35 + 0xe);
            local_9c = (uint)(byte)(&DAT_00818f58)
                                   [(local_84 >> 0x10) * 0x20 + ((uVar4 & 0x7c0) >> 6)];
            local_a0 = (uint)(byte)(&DAT_00818f58)[(uVar4 & 0x1f) + (local_90 >> 0x10) * 0x20];
            uVar28 = (uint)(byte)(&DAT_00818f58)[(uint)(uVar4 >> 0xb) + (local_7c >> 0x10) * 0x20] +
                     (local_88 >> 0x10);
            if (0x1f < (ushort)uVar28) {
              uVar28 = 0x1f;
            }
            local_9c = local_9c + (local_80 >> 0x10);
            if (0x1f < (ushort)local_9c) {
              local_9c = 0x1f;
            }
            local_a0 = local_a0 + (local_94 >> 0x10);
            if (0x1f < (ushort)local_a0) {
              local_a0 = 0x1f;
            }
            local_70 = (uint)*(byte *)((uint)(uVar5 >> 0xb) + iVar9 + (uVar28 & 0xffff) * 0x20);
            *(ushort *)((int)puVar35 + 0xe) =
                 ((ushort)*(byte *)(local_70 + iVar10) << 5 |
                 (ushort)*(byte *)((uint)*(byte *)((uVar5 >> 6 & 0x1f) +
                                                  iVar9 + (local_9c & 0xffff) * 0x20) + iVar12)) <<
                 6 | (ushort)*(byte *)((uint)*(byte *)((uVar5 & 0x1f) +
                                                      iVar9 + (local_a0 & 0xffff) * 0x20) + iVar11);
            puVar37[7] = uVar13;
          }
          local_7c = local_7c + iVar15;
          iVar36 = iVar36 + iVar24;
          puVar35 = puVar35 + 4;
          local_84 = local_84 + iVar16;
          local_90 = local_90 + iVar17;
          local_88 = local_88 + iVar18;
          local_80 = local_80 + iVar19;
          puVar37 = puVar37 + 8;
          local_94 = local_94 + iVar20;
          local_6c = iVar25;
          local_74 = iVar26;
        }
        uVar14 = uVar14 & 7;
        if (uVar14 != 0) {
          iVar23 = (int)(local_8 + (iVar23 >> 3) * uVar14) >> 9;
          iVar25 = (((int)((iVar21 >> 3) * uVar14 + local_98) / iVar23) * 0x40000 - local_6c) /
                   (int)uVar14;
          iVar22 = (((int)((iVar22 >> 3) * uVar14 + local_10) / iVar23) * 0x40000 - local_74) /
                   (int)uVar14;
          switch(uVar14) {
          case 7:
            if ((uVar13 < *puVar37) &&
               (uVar4 = *(ushort *)
                         ((local_6c >> 0x13 & iVar7 * 2 |
                          (local_74 >> 0x14 & uVar33) << (bVar29 & 0x1f)) + iVar6), uVar4 != uVar3))
            {
              local_9c = (uint)(byte)(&DAT_00818f58)
                                     [(local_84 >> 0x10) * 0x20 + ((uVar4 & 0x7c0) >> 6)];
              local_98 = (uint)(byte)(&DAT_00818f58)[(uVar4 & 0x1f) + (local_90 >> 0x10) * 0x20];
              uVar14 = (uint)(byte)(&DAT_00818f58)[(uint)(uVar4 >> 0xb) + (local_7c >> 0x10) * 0x20]
                       + (local_88 >> 0x10);
              if (0x1f < (ushort)uVar14) {
                uVar14 = 0x1f;
              }
              local_9c = local_9c + (local_80 >> 0x10);
              if (0x1f < (ushort)local_9c) {
                local_9c = 0x1f;
              }
              local_98 = local_98 + (local_94 >> 0x10);
              if (0x1f < (ushort)local_98) {
                local_98 = 0x1f;
              }
              uVar28 = *puVar35 & 0xffff;
              local_78 = (uint)*(byte *)((uVar28 >> 0xb) + iVar9 + (uVar14 & 0xffff) * 0x20);
              local_98 = (uint)*(byte *)((*puVar35 & 0x1f) + iVar9 + (local_98 & 0xffff) * 0x20);
              *(ushort *)puVar35 =
                   ((ushort)*(byte *)(local_78 + iVar10) << 5 |
                   (ushort)*(byte *)((uint)*(byte *)((uVar28 >> 6 & 0x1f) +
                                                    iVar9 + (local_9c & 0xffff) * 0x20) + iVar12))
                   << 6 | (ushort)*(byte *)(local_98 + iVar11);
              *puVar37 = uVar13;
            }
            iVar36 = iVar36 + iVar24;
            puVar37 = puVar37 + 1;
            local_7c = local_7c + iVar15;
            local_84 = local_84 + iVar16;
            local_90 = local_90 + iVar17;
            local_88 = local_88 + iVar18;
            local_80 = local_80 + iVar19;
            local_94 = local_94 + iVar20;
            local_6c = iVar25 + local_6c;
            local_74 = iVar22 + local_74;
            puVar35 = (uint *)((int)puVar35 + 2);
          case 6:
            uVar13 = (ushort)((uint)iVar36 >> 0x10);
            if ((uVar13 < *puVar37) &&
               (uVar4 = *(ushort *)
                         ((local_6c >> 0x13 & iVar7 * 2 |
                          (local_74 >> 0x14 & uVar33) << (bVar29 & 0x1f)) + iVar6), uVar4 != uVar3))
            {
              local_98 = (uint)(byte)(&DAT_00818f58)
                                     [(local_84 >> 0x10) * 0x20 + ((uVar4 & 0x7c0) >> 6)];
              local_8c = (uint)(byte)(&DAT_00818f58)[(uVar4 & 0x1f) + (local_90 >> 0x10) * 0x20];
              uVar14 = (uint)(byte)(&DAT_00818f58)[(uint)(uVar4 >> 0xb) + (local_7c >> 0x10) * 0x20]
                       + (local_88 >> 0x10);
              if (0x1f < (ushort)uVar14) {
                uVar14 = 0x1f;
              }
              local_98 = local_98 + (local_80 >> 0x10);
              if (0x1f < (ushort)local_98) {
                local_98 = 0x1f;
              }
              local_8c = local_8c + (local_94 >> 0x10);
              if (0x1f < (ushort)local_8c) {
                local_8c = 0x1f;
              }
              uVar28 = *puVar35 & 0xffff;
              local_78 = (uint)*(byte *)((uVar28 >> 0xb) + iVar9 + (uVar14 & 0xffff) * 0x20);
              local_8c = (uint)*(byte *)((*puVar35 & 0x1f) + iVar9 + (local_8c & 0xffff) * 0x20);
              *(ushort *)puVar35 =
                   ((ushort)*(byte *)(local_78 + iVar10) << 5 |
                   (ushort)*(byte *)((uint)*(byte *)((uVar28 >> 6 & 0x1f) +
                                                    iVar9 + (local_98 & 0xffff) * 0x20) + iVar12))
                   << 6 | (ushort)*(byte *)(local_8c + iVar11);
              *puVar37 = uVar13;
            }
            iVar36 = iVar36 + iVar24;
            puVar37 = puVar37 + 1;
            local_7c = local_7c + iVar15;
            local_84 = local_84 + iVar16;
            local_90 = local_90 + iVar17;
            local_88 = local_88 + iVar18;
            local_80 = local_80 + iVar19;
            local_94 = local_94 + iVar20;
            local_6c = local_6c + iVar25;
            local_74 = local_74 + iVar22;
            puVar35 = (uint *)((int)puVar35 + 2);
          case 5:
            uVar13 = (ushort)((uint)iVar36 >> 0x10);
            if ((uVar13 < *puVar37) &&
               (uVar4 = *(ushort *)
                         ((local_6c >> 0x13 & iVar7 * 2 |
                          (local_74 >> 0x14 & uVar33) << (bVar29 & 0x1f)) + iVar6), uVar4 != uVar3))
            {
              local_98 = (uint)(byte)(&DAT_00818f58)
                                     [(local_84 >> 0x10) * 0x20 + ((uVar4 & 0x7c0) >> 6)];
              local_8c = (uint)(byte)(&DAT_00818f58)[(uVar4 & 0x1f) + (local_90 >> 0x10) * 0x20];
              uVar14 = (uint)(byte)(&DAT_00818f58)[(uint)(uVar4 >> 0xb) + (local_7c >> 0x10) * 0x20]
                       + (local_88 >> 0x10);
              if (0x1f < (ushort)uVar14) {
                uVar14 = 0x1f;
              }
              local_98 = local_98 + (local_80 >> 0x10);
              if (0x1f < (ushort)local_98) {
                local_98 = 0x1f;
              }
              local_8c = local_8c + (local_94 >> 0x10);
              if (0x1f < (ushort)local_8c) {
                local_8c = 0x1f;
              }
              uVar28 = *puVar35 & 0xffff;
              local_78 = (uint)*(byte *)((uVar28 >> 0xb) + iVar9 + (uVar14 & 0xffff) * 0x20);
              local_8c = (uint)*(byte *)((*puVar35 & 0x1f) + iVar9 + (local_8c & 0xffff) * 0x20);
              *(ushort *)puVar35 =
                   ((ushort)*(byte *)(local_78 + iVar10) << 5 |
                   (ushort)*(byte *)((uint)*(byte *)((uVar28 >> 6 & 0x1f) +
                                                    iVar9 + (local_98 & 0xffff) * 0x20) + iVar12))
                   << 6 | (ushort)*(byte *)(local_8c + iVar11);
              *puVar37 = uVar13;
            }
            iVar36 = iVar36 + iVar24;
            puVar37 = puVar37 + 1;
            local_7c = local_7c + iVar15;
            local_84 = local_84 + iVar16;
            local_90 = local_90 + iVar17;
            local_88 = local_88 + iVar18;
            local_80 = local_80 + iVar19;
            local_94 = local_94 + iVar20;
            local_6c = local_6c + iVar25;
            local_74 = local_74 + iVar22;
            puVar35 = (uint *)((int)puVar35 + 2);
          case 4:
            uVar13 = (ushort)((uint)iVar36 >> 0x10);
            if ((uVar13 < *puVar37) &&
               (uVar4 = *(ushort *)
                         ((local_6c >> 0x13 & iVar7 * 2 |
                          (local_74 >> 0x14 & uVar33) << (bVar29 & 0x1f)) + iVar6), uVar4 != uVar3))
            {
              local_98 = (uint)(byte)(&DAT_00818f58)
                                     [(local_84 >> 0x10) * 0x20 + ((uVar4 & 0x7c0) >> 6)];
              local_8c = (uint)(byte)(&DAT_00818f58)[(uVar4 & 0x1f) + (local_90 >> 0x10) * 0x20];
              uVar14 = (uint)(byte)(&DAT_00818f58)[(uint)(uVar4 >> 0xb) + (local_7c >> 0x10) * 0x20]
                       + (local_88 >> 0x10);
              if (0x1f < (ushort)uVar14) {
                uVar14 = 0x1f;
              }
              local_98 = local_98 + (local_80 >> 0x10);
              if (0x1f < (ushort)local_98) {
                local_98 = 0x1f;
              }
              local_8c = local_8c + (local_94 >> 0x10);
              if (0x1f < (ushort)local_8c) {
                local_8c = 0x1f;
              }
              uVar28 = *puVar35 & 0xffff;
              local_78 = (uint)*(byte *)((uVar28 >> 0xb) + iVar9 + (uVar14 & 0xffff) * 0x20);
              local_8c = (uint)*(byte *)((*puVar35 & 0x1f) + iVar9 + (local_8c & 0xffff) * 0x20);
              *(ushort *)puVar35 =
                   ((ushort)*(byte *)(local_78 + iVar10) << 5 |
                   (ushort)*(byte *)((uint)*(byte *)((uVar28 >> 6 & 0x1f) +
                                                    iVar9 + (local_98 & 0xffff) * 0x20) + iVar12))
                   << 6 | (ushort)*(byte *)(local_8c + iVar11);
              *puVar37 = uVar13;
            }
            iVar36 = iVar36 + iVar24;
            puVar37 = puVar37 + 1;
            local_7c = local_7c + iVar15;
            local_84 = local_84 + iVar16;
            local_90 = local_90 + iVar17;
            local_88 = local_88 + iVar18;
            local_80 = local_80 + iVar19;
            local_94 = local_94 + iVar20;
            local_6c = local_6c + iVar25;
            local_74 = local_74 + iVar22;
            puVar35 = (uint *)((int)puVar35 + 2);
          case 3:
            uVar13 = (ushort)((uint)iVar36 >> 0x10);
            if ((uVar13 < *puVar37) &&
               (uVar4 = *(ushort *)
                         ((local_6c >> 0x13 & iVar7 * 2 |
                          (local_74 >> 0x14 & uVar33) << (bVar29 & 0x1f)) + iVar6), uVar4 != uVar3))
            {
              local_98 = (uint)(byte)(&DAT_00818f58)
                                     [(local_84 >> 0x10) * 0x20 + ((uVar4 & 0x7c0) >> 6)];
              local_8c = (uint)(byte)(&DAT_00818f58)[(uVar4 & 0x1f) + (local_90 >> 0x10) * 0x20];
              uVar14 = (uint)(byte)(&DAT_00818f58)[(uint)(uVar4 >> 0xb) + (local_7c >> 0x10) * 0x20]
                       + (local_88 >> 0x10);
              if (0x1f < (ushort)uVar14) {
                uVar14 = 0x1f;
              }
              local_98 = local_98 + (local_80 >> 0x10);
              if (0x1f < (ushort)local_98) {
                local_98 = 0x1f;
              }
              local_8c = local_8c + (local_94 >> 0x10);
              if (0x1f < (ushort)local_8c) {
                local_8c = 0x1f;
              }
              uVar28 = *puVar35 & 0xffff;
              local_78 = (uint)*(byte *)((uVar28 >> 0xb) + iVar9 + (uVar14 & 0xffff) * 0x20);
              local_8c = (uint)*(byte *)((*puVar35 & 0x1f) + iVar9 + (local_8c & 0xffff) * 0x20);
              *(ushort *)puVar35 =
                   ((ushort)*(byte *)(local_78 + iVar10) << 5 |
                   (ushort)*(byte *)((uint)*(byte *)((uVar28 >> 6 & 0x1f) +
                                                    iVar9 + (local_98 & 0xffff) * 0x20) + iVar12))
                   << 6 | (ushort)*(byte *)(local_8c + iVar11);
              *puVar37 = uVar13;
            }
            iVar36 = iVar36 + iVar24;
            puVar37 = puVar37 + 1;
            local_7c = local_7c + iVar15;
            local_84 = local_84 + iVar16;
            local_90 = local_90 + iVar17;
            local_88 = local_88 + iVar18;
            local_80 = local_80 + iVar19;
            local_94 = local_94 + iVar20;
            local_6c = local_6c + iVar25;
            local_74 = local_74 + iVar22;
            puVar35 = (uint *)((int)puVar35 + 2);
          case 2:
            uVar13 = (ushort)((uint)iVar36 >> 0x10);
            if ((uVar13 < *puVar37) &&
               (uVar4 = *(ushort *)
                         ((local_6c >> 0x13 & iVar7 * 2 |
                          (local_74 >> 0x14 & uVar33) << (bVar29 & 0x1f)) + iVar6), uVar4 != uVar3))
            {
              local_98 = (uint)(byte)(&DAT_00818f58)
                                     [(local_84 >> 0x10) * 0x20 + ((uVar4 & 0x7c0) >> 6)];
              local_8c = (uint)(byte)(&DAT_00818f58)[(uVar4 & 0x1f) + (local_90 >> 0x10) * 0x20];
              uVar14 = (uint)(byte)(&DAT_00818f58)[(uint)(uVar4 >> 0xb) + (local_7c >> 0x10) * 0x20]
                       + (local_88 >> 0x10);
              if (0x1f < (ushort)uVar14) {
                uVar14 = 0x1f;
              }
              local_98 = local_98 + (local_80 >> 0x10);
              if (0x1f < (ushort)local_98) {
                local_98 = 0x1f;
              }
              local_8c = local_8c + (local_94 >> 0x10);
              if (0x1f < (ushort)local_8c) {
                local_8c = 0x1f;
              }
              uVar28 = *puVar35 & 0xffff;
              local_78 = (uint)*(byte *)((uVar28 >> 0xb) + iVar9 + (uVar14 & 0xffff) * 0x20);
              local_8c = (uint)*(byte *)((*puVar35 & 0x1f) + iVar9 + (local_8c & 0xffff) * 0x20);
              *(ushort *)puVar35 =
                   ((ushort)*(byte *)(local_78 + iVar10) << 5 |
                   (ushort)*(byte *)((uint)*(byte *)((uVar28 >> 6 & 0x1f) +
                                                    iVar9 + (local_98 & 0xffff) * 0x20) + iVar12))
                   << 6 | (ushort)*(byte *)(local_8c + iVar11);
              *puVar37 = uVar13;
            }
            iVar36 = iVar36 + iVar24;
            puVar37 = puVar37 + 1;
            local_7c = local_7c + iVar15;
            local_84 = local_84 + iVar16;
            local_90 = local_90 + iVar17;
            local_88 = local_88 + iVar18;
            local_80 = local_80 + iVar19;
            local_94 = local_94 + iVar20;
            local_6c = local_6c + iVar25;
            local_74 = local_74 + iVar22;
            puVar35 = (uint *)((int)puVar35 + 2);
          case 1:
            uVar13 = (ushort)((uint)iVar36 >> 0x10);
            if ((uVar13 < *puVar37) &&
               (uVar4 = *(ushort *)
                         ((local_6c >> 0x13 & iVar7 * 2 |
                          (local_74 >> 0x14 & uVar33) << (bVar29 & 0x1f)) + iVar6), uVar4 != uVar3))
            {
              uVar3 = (ushort)*puVar35;
              local_18 = (uint)(byte)(&DAT_00818f58)
                                     [(local_84 >> 0x10) * 0x20 + ((uVar4 & 0x7c0) >> 6)];
              local_1c = (uint)(byte)(&DAT_00818f58)[(uVar4 & 0x1f) + (local_90 >> 0x10) * 0x20];
              uVar33 = (uint)(byte)(&DAT_00818f58)[(uint)(uVar4 >> 0xb) + (local_7c >> 0x10) * 0x20]
                       + (local_88 >> 0x10);
              if (0x1f < (ushort)uVar33) {
                uVar33 = 0x1f;
              }
              local_18 = local_18 + (local_80 >> 0x10);
              if (0x1f < (ushort)local_18) {
                local_18 = 0x1f;
              }
              local_1c = local_1c + (local_94 >> 0x10);
              if (0x1f < (ushort)local_1c) {
                local_1c = 0x1f;
              }
              local_70 = (uint)*(byte *)((uint)(uVar3 >> 0xb) + iVar9 + (uVar33 & 0xffff) * 0x20);
              *(ushort *)puVar35 =
                   ((ushort)*(byte *)(local_70 + iVar10) << 5 |
                   (ushort)*(byte *)((uint)*(byte *)((uVar3 >> 6 & 0x1f) +
                                                    iVar9 + (local_18 & 0xffff) * 0x20) + iVar12))
                   << 6 | (ushort)*(byte *)((uint)*(byte *)((uVar3 & 0x1f) +
                                                           iVar9 + (local_1c & 0xffff) * 0x20) +
                                           iVar11);
              *puVar37 = uVar13;
            }
          }
        }
      }
    }
  }
  return;
}


