
/* ==== FUN_005ddf60 @ 005ddf60 ==== 
 * signature: undefined __thiscall FUN_005ddf60(void * this, int param_1, int param_2)
 * body: 005ddf60-005dfefd
 */

void __thiscall FUN_005ddf60(void *this,int param_1,int param_2)

{
  ushort *puVar1;
  ushort uVar2;
  ushort uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  ushort uVar10;
  uint uVar11;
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
  int iVar24;
  uint uVar25;
  uint uVar26;
  byte bVar27;
  int iVar28;
  int iVar29;
  int iVar30;
  int iVar31;
  int iVar32;
  ushort *puVar33;
  ushort *puVar34;
  longlong lVar35;
  longlong lVar36;
  uint local_98;
  uint local_94;
  int local_90;
  int local_8c;
  int local_88;
  int local_84;
  int local_80;
  uint local_7c;
  int local_78;
  int local_74;
  uint local_70;
  uint local_24;
  int local_1c;
  int local_10;
  
  iVar4 = *(int *)((int)this + 0x1c);
  iVar5 = *(int *)((int)this + 0x20);
  uVar26 = *(uint *)((int)this + 0x24);
  uVar6 = *(undefined4 *)((int)this + 0x28);
  lVar35 = __ftol();
  lVar36 = __ftol();
  uVar11 = (int)lVar36 - (int)lVar35;
  if (uVar11 != 0) {
    local_8c = *(int *)(param_1 + 0x2c);
    local_80 = *(int *)(param_1 + 0x28);
    uVar2 = *(ushort *)((int)this + 0x18);
    iVar32 = *(int *)(param_1 + 0x24);
    local_88 = *(int *)(param_1 + 0x38);
    local_90 = *(int *)(param_1 + 0x34);
    local_84 = *(int *)(param_1 + 0x30);
    iVar12 = (*(int *)(param_2 + 0x24) - iVar32) / (int)uVar11;
    iVar13 = (*(int *)(param_2 + 0x28) - local_80) / (int)uVar11;
    iVar14 = (*(int *)(param_2 + 0x2c) - local_8c) / (int)uVar11;
    iVar15 = (*(int *)(param_2 + 0x30) - local_84) / (int)uVar11;
    iVar16 = (*(int *)(param_2 + 0x34) - local_90) / (int)uVar11;
    iVar17 = (*(int *)(param_2 + 0x38) - local_88) / (int)uVar11;
    iVar7 = *(int *)((int)this + 0x2c);
    iVar8 = *(int *)((int)this + 0x34);
    local_24 = *(int *)(param_1 + 0x18);
    iVar9 = *(int *)((int)this + 0x30);
    iVar22 = (int)lVar35 * 2;
    puVar34 = (ushort *)(*(int *)this + iVar22);
    local_1c = *(int *)(param_1 + 0x1c);
    local_10 = *(int *)(param_1 + 0x20);
    iVar18 = (int)(*(int *)(param_2 + 0x18) - local_24) / (int)uVar11;
    iVar19 = (*(int *)(param_2 + 0x1c) - local_1c) / (int)uVar11;
    iVar20 = (*(int *)(param_2 + 0x20) - local_10) / (int)uVar11;
    iVar31 = *(int *)(param_1 + 0x54);
    iVar21 = (*(int *)(param_2 + 0x54) - iVar31) / (int)uVar11;
    puVar33 = (ushort *)(*(int *)((int)this + 0x10) + iVar22);
    puVar1 = puVar33 + uVar11;
    if (puVar33 != puVar1) {
      do {
        if ((ushort)((uint)iVar31 >> 0x10) < *puVar33) break;
        iVar31 = iVar31 + iVar21;
        local_24 = local_24 + iVar18;
        local_1c = local_1c + iVar19;
        local_10 = local_10 + iVar20;
        puVar33 = puVar33 + 1;
        uVar11 = uVar11 - 1;
        puVar34 = puVar34 + 1;
      } while (puVar33 != puVar1);
      if (puVar33 != puVar1) {
        iVar18 = iVar18 * 8;
        iVar20 = iVar20 * 8;
        puVar1 = puVar34 + (uVar11 & 0xfffffff8);
        iVar19 = iVar19 * 8;
        bVar27 = (byte)uVar6;
        local_78 = (int)local_24 / (local_10 >> 9) << 0x12;
        local_74 = local_1c / (local_10 >> 9) << 0x12;
        while( true ) {
          uVar10 = (ushort)((uint)iVar31 >> 0x10);
          if (puVar34 == puVar1) break;
          local_24 = local_24 + iVar18;
          local_1c = local_1c + iVar19;
          local_10 = local_10 + iVar20;
          iVar22 = ((int)local_24 / (local_10 >> 9)) * 0x40000;
          iVar28 = iVar22 - local_78 >> 3;
          iVar23 = (local_1c / (local_10 >> 9)) * 0x40000;
          iVar24 = iVar23 - local_74 >> 3;
          if ((uVar10 < *puVar33) &&
             (uVar3 = *(ushort *)
                       ((iVar5 * 2 & local_78 >> 0x13 |
                        (local_74 >> 0x14 & uVar26) << (bVar27 & 0x1f)) + iVar4), uVar3 != uVar2)) {
            local_70 = (uint)*puVar34;
            local_94 = (uint)(byte)(&DAT_00818f58)
                                   [((uVar3 & 0x7c0) >> 6) + (local_80 >> 0x10) * 0x20];
            local_98 = (uint)(byte)(&DAT_00818f58)[(uVar3 & 0x1f) + (local_8c >> 0x10) * 0x20];
            uVar25 = (uint)(byte)(&DAT_00818f58)[(uint)(uVar3 >> 0xb) + (iVar32 >> 0x10) * 0x20] +
                     (local_84 >> 0x10);
            if (0x1f < (ushort)uVar25) {
              uVar25 = 0x1f;
            }
            local_94 = local_94 + (local_90 >> 0x10);
            if (0x1f < (ushort)local_94) {
              local_94 = 0x1f;
            }
            local_98 = local_98 + (local_88 >> 0x10);
            if (0x1f < (ushort)local_98) {
              local_98 = 0x1f;
            }
            local_94 = (uint)*(byte *)((local_94 & 0xffff) + iVar9);
            *puVar34 = (ushort)((int)(((((*(byte *)((uVar25 & 0xffff) + iVar7) & 0x1f) << 5 |
                                        local_94) << 6 |
                                       (uint)*(byte *)((local_98 & 0xffff) + iVar8)) & 0xfffff7de) +
                                     (local_70 & 0xf7de)) >> 1);
            *puVar33 = uVar10;
          }
          uVar10 = (ushort)((uint)(iVar31 + iVar21) >> 0x10);
          if ((uVar10 < puVar33[1]) &&
             (uVar3 = *(ushort *)
                       ((iVar5 * 2 & local_78 + iVar28 >> 0x13 |
                        (local_74 + iVar24 >> 0x14 & uVar26) << (bVar27 & 0x1f)) + iVar4),
             uVar3 != uVar2)) {
            local_70 = (uint)puVar34[1];
            local_94 = (uint)(byte)(&DAT_00818f58)
                                   [((uVar3 & 0x7c0) >> 6) + (local_80 + iVar13 >> 0x10) * 0x20];
            local_98 = (uint)(byte)(&DAT_00818f58)
                                   [(uVar3 & 0x1f) + (local_8c + iVar14 >> 0x10) * 0x20];
            uVar25 = (uint)(byte)(&DAT_00818f58)
                                 [(uint)(uVar3 >> 0xb) + (iVar32 + iVar12 >> 0x10) * 0x20] +
                     (local_84 + iVar15 >> 0x10);
            if (0x1f < (ushort)uVar25) {
              uVar25 = 0x1f;
            }
            local_94 = local_94 + (local_90 + iVar16 >> 0x10);
            if (0x1f < (ushort)local_94) {
              local_94 = 0x1f;
            }
            local_98 = local_98 + (local_88 + iVar17 >> 0x10);
            if (0x1f < (ushort)local_98) {
              local_98 = 0x1f;
            }
            local_94 = (uint)*(byte *)((local_94 & 0xffff) + iVar9);
            puVar34[1] = (ushort)((int)(((((*(byte *)((uVar25 & 0xffff) + iVar7) & 0x1f) << 5 |
                                          local_94) << 6 |
                                         (uint)*(byte *)((local_98 & 0xffff) + iVar8)) & 0xfffff7de)
                                       + (local_70 & 0xf7de)) >> 1);
            puVar33[1] = uVar10;
          }
          iVar31 = iVar31 + iVar21 + iVar21;
          iVar32 = iVar32 + iVar12 + iVar12;
          local_80 = local_80 + iVar13 + iVar13;
          local_8c = local_8c + iVar14 + iVar14;
          local_84 = local_84 + iVar15 + iVar15;
          local_90 = local_90 + iVar16 + iVar16;
          local_88 = local_88 + iVar17 + iVar17;
          iVar29 = local_78 + iVar28 + iVar28;
          iVar30 = local_74 + iVar24 + iVar24;
          uVar10 = (ushort)((uint)iVar31 >> 0x10);
          if ((uVar10 < puVar33[2]) &&
             (uVar3 = *(ushort *)
                       ((iVar5 * 2 & iVar29 >> 0x13 | (iVar30 >> 0x14 & uVar26) << (bVar27 & 0x1f))
                       + iVar4), uVar3 != uVar2)) {
            local_70 = (uint)puVar34[2];
            local_94 = (uint)(byte)(&DAT_00818f58)
                                   [((uVar3 & 0x7c0) >> 6) + (local_80 >> 0x10) * 0x20];
            local_98 = (uint)(byte)(&DAT_00818f58)[(uVar3 & 0x1f) + (local_8c >> 0x10) * 0x20];
            uVar25 = (uint)(byte)(&DAT_00818f58)[(uint)(uVar3 >> 0xb) + (iVar32 >> 0x10) * 0x20] +
                     (local_84 >> 0x10);
            if (0x1f < (ushort)uVar25) {
              uVar25 = 0x1f;
            }
            local_94 = local_94 + (local_90 >> 0x10);
            if (0x1f < (ushort)local_94) {
              local_94 = 0x1f;
            }
            local_98 = local_98 + (local_88 >> 0x10);
            if (0x1f < (ushort)local_98) {
              local_98 = 0x1f;
            }
            local_94 = (uint)*(byte *)((local_94 & 0xffff) + iVar9);
            puVar34[2] = (ushort)((int)(((((*(byte *)((uVar25 & 0xffff) + iVar7) & 0x1f) << 5 |
                                          local_94) << 6 |
                                         (uint)*(byte *)((local_98 & 0xffff) + iVar8)) & 0xfffff7de)
                                       + (local_70 & 0xf7de)) >> 1);
            puVar33[2] = uVar10;
          }
          iVar31 = iVar31 + iVar21;
          iVar32 = iVar32 + iVar12;
          local_80 = local_80 + iVar13;
          local_8c = local_8c + iVar14;
          local_84 = local_84 + iVar15;
          local_90 = local_90 + iVar16;
          local_88 = local_88 + iVar17;
          iVar29 = iVar29 + iVar28;
          iVar30 = iVar30 + iVar24;
          uVar10 = (ushort)((uint)iVar31 >> 0x10);
          if ((uVar10 < puVar33[3]) &&
             (uVar3 = *(ushort *)
                       ((iVar5 * 2 & iVar29 >> 0x13 | (iVar30 >> 0x14 & uVar26) << (bVar27 & 0x1f))
                       + iVar4), uVar3 != uVar2)) {
            local_70 = (uint)puVar34[3];
            local_94 = (uint)(byte)(&DAT_00818f58)
                                   [((uVar3 & 0x7c0) >> 6) + (local_80 >> 0x10) * 0x20];
            local_98 = (uint)(byte)(&DAT_00818f58)[(uVar3 & 0x1f) + (local_8c >> 0x10) * 0x20];
            uVar25 = (uint)(byte)(&DAT_00818f58)[(uint)(uVar3 >> 0xb) + (iVar32 >> 0x10) * 0x20] +
                     (local_84 >> 0x10);
            if (0x1f < (ushort)uVar25) {
              uVar25 = 0x1f;
            }
            local_94 = local_94 + (local_90 >> 0x10);
            if (0x1f < (ushort)local_94) {
              local_94 = 0x1f;
            }
            local_98 = local_98 + (local_88 >> 0x10);
            if (0x1f < (ushort)local_98) {
              local_98 = 0x1f;
            }
            local_94 = (uint)*(byte *)((local_94 & 0xffff) + iVar9);
            puVar34[3] = (ushort)((int)(((((*(byte *)((uVar25 & 0xffff) + iVar7) & 0x1f) << 5 |
                                          local_94) << 6 |
                                         (uint)*(byte *)((local_98 & 0xffff) + iVar8)) & 0xfffff7de)
                                       + (local_70 & 0xf7de)) >> 1);
            puVar33[3] = uVar10;
          }
          iVar31 = iVar31 + iVar21;
          iVar32 = iVar32 + iVar12;
          local_80 = local_80 + iVar13;
          local_8c = local_8c + iVar14;
          local_84 = local_84 + iVar15;
          local_90 = local_90 + iVar16;
          local_88 = local_88 + iVar17;
          iVar29 = iVar29 + iVar28;
          iVar30 = iVar30 + iVar24;
          uVar10 = (ushort)((uint)iVar31 >> 0x10);
          if ((uVar10 < puVar33[4]) &&
             (uVar3 = *(ushort *)
                       ((iVar5 * 2 & iVar29 >> 0x13 | (iVar30 >> 0x14 & uVar26) << (bVar27 & 0x1f))
                       + iVar4), uVar3 != uVar2)) {
            local_70 = (uint)puVar34[4];
            local_94 = (uint)(byte)(&DAT_00818f58)
                                   [((uVar3 & 0x7c0) >> 6) + (local_80 >> 0x10) * 0x20];
            local_98 = (uint)(byte)(&DAT_00818f58)[(uVar3 & 0x1f) + (local_8c >> 0x10) * 0x20];
            uVar25 = (uint)(byte)(&DAT_00818f58)[(uint)(uVar3 >> 0xb) + (iVar32 >> 0x10) * 0x20] +
                     (local_84 >> 0x10);
            if (0x1f < (ushort)uVar25) {
              uVar25 = 0x1f;
            }
            local_94 = local_94 + (local_90 >> 0x10);
            if (0x1f < (ushort)local_94) {
              local_94 = 0x1f;
            }
            local_98 = local_98 + (local_88 >> 0x10);
            if (0x1f < (ushort)local_98) {
              local_98 = 0x1f;
            }
            local_94 = (uint)*(byte *)((local_94 & 0xffff) + iVar9);
            puVar34[4] = (ushort)((int)(((((*(byte *)((uVar25 & 0xffff) + iVar7) & 0x1f) << 5 |
                                          local_94) << 6 |
                                         (uint)*(byte *)((local_98 & 0xffff) + iVar8)) & 0xfffff7de)
                                       + (local_70 & 0xf7de)) >> 1);
            puVar33[4] = uVar10;
          }
          iVar31 = iVar31 + iVar21;
          iVar32 = iVar32 + iVar12;
          local_80 = local_80 + iVar13;
          local_8c = local_8c + iVar14;
          local_84 = local_84 + iVar15;
          local_90 = local_90 + iVar16;
          local_88 = local_88 + iVar17;
          iVar29 = iVar29 + iVar28;
          iVar30 = iVar30 + iVar24;
          uVar10 = (ushort)((uint)iVar31 >> 0x10);
          if ((uVar10 < puVar33[5]) &&
             (uVar3 = *(ushort *)
                       ((iVar5 * 2 & iVar29 >> 0x13 | (iVar30 >> 0x14 & uVar26) << (bVar27 & 0x1f))
                       + iVar4), uVar3 != uVar2)) {
            local_70 = (uint)puVar34[5];
            local_94 = (uint)(byte)(&DAT_00818f58)
                                   [((uVar3 & 0x7c0) >> 6) + (local_80 >> 0x10) * 0x20];
            local_98 = (uint)(byte)(&DAT_00818f58)[(uVar3 & 0x1f) + (local_8c >> 0x10) * 0x20];
            uVar25 = (uint)(byte)(&DAT_00818f58)[(uint)(uVar3 >> 0xb) + (iVar32 >> 0x10) * 0x20] +
                     (local_84 >> 0x10);
            if (0x1f < (ushort)uVar25) {
              uVar25 = 0x1f;
            }
            local_94 = local_94 + (local_90 >> 0x10);
            if (0x1f < (ushort)local_94) {
              local_94 = 0x1f;
            }
            local_98 = local_98 + (local_88 >> 0x10);
            if (0x1f < (ushort)local_98) {
              local_98 = 0x1f;
            }
            local_94 = (uint)*(byte *)((local_94 & 0xffff) + iVar9);
            puVar34[5] = (ushort)((int)(((((*(byte *)((uVar25 & 0xffff) + iVar7) & 0x1f) << 5 |
                                          local_94) << 6 |
                                         (uint)*(byte *)((local_98 & 0xffff) + iVar8)) & 0xfffff7de)
                                       + (local_70 & 0xf7de)) >> 1);
            puVar33[5] = uVar10;
          }
          iVar31 = iVar31 + iVar21;
          iVar32 = iVar32 + iVar12;
          local_80 = local_80 + iVar13;
          local_8c = local_8c + iVar14;
          local_84 = local_84 + iVar15;
          local_90 = local_90 + iVar16;
          local_88 = local_88 + iVar17;
          iVar29 = iVar29 + iVar28;
          iVar30 = iVar30 + iVar24;
          uVar10 = (ushort)((uint)iVar31 >> 0x10);
          if ((uVar10 < puVar33[6]) &&
             (uVar3 = *(ushort *)
                       ((iVar5 * 2 & iVar29 >> 0x13 | (iVar30 >> 0x14 & uVar26) << (bVar27 & 0x1f))
                       + iVar4), uVar3 != uVar2)) {
            local_70 = (uint)puVar34[6];
            local_94 = (uint)(byte)(&DAT_00818f58)
                                   [((uVar3 & 0x7c0) >> 6) + (local_80 >> 0x10) * 0x20];
            local_98 = (uint)(byte)(&DAT_00818f58)[(uVar3 & 0x1f) + (local_8c >> 0x10) * 0x20];
            uVar25 = (uint)(byte)(&DAT_00818f58)[(uint)(uVar3 >> 0xb) + (iVar32 >> 0x10) * 0x20] +
                     (local_84 >> 0x10);
            if (0x1f < (ushort)uVar25) {
              uVar25 = 0x1f;
            }
            local_94 = local_94 + (local_90 >> 0x10);
            if (0x1f < (ushort)local_94) {
              local_94 = 0x1f;
            }
            local_98 = local_98 + (local_88 >> 0x10);
            if (0x1f < (ushort)local_98) {
              local_98 = 0x1f;
            }
            local_94 = (uint)*(byte *)((local_94 & 0xffff) + iVar9);
            puVar34[6] = (ushort)((int)(((((*(byte *)((uVar25 & 0xffff) + iVar7) & 0x1f) << 5 |
                                          local_94) << 6 |
                                         (uint)*(byte *)((local_98 & 0xffff) + iVar8)) & 0xfffff7de)
                                       + (local_70 & 0xf7de)) >> 1);
            puVar33[6] = uVar10;
          }
          iVar31 = iVar31 + iVar21;
          iVar32 = iVar32 + iVar12;
          local_80 = local_80 + iVar13;
          local_8c = local_8c + iVar14;
          local_84 = local_84 + iVar15;
          local_90 = local_90 + iVar16;
          local_88 = local_88 + iVar17;
          uVar10 = (ushort)((uint)iVar31 >> 0x10);
          if ((uVar10 < puVar33[7]) &&
             (uVar3 = *(ushort *)
                       ((iVar5 * 2 & iVar29 + iVar28 >> 0x13 |
                        (iVar30 + iVar24 >> 0x14 & uVar26) << (bVar27 & 0x1f)) + iVar4),
             uVar3 != uVar2)) {
            local_70 = (uint)puVar34[7];
            local_94 = (uint)(byte)(&DAT_00818f58)
                                   [((uVar3 & 0x7c0) >> 6) + (local_80 >> 0x10) * 0x20];
            local_98 = (uint)(byte)(&DAT_00818f58)[(uVar3 & 0x1f) + (local_8c >> 0x10) * 0x20];
            uVar25 = (uint)(byte)(&DAT_00818f58)[(uint)(uVar3 >> 0xb) + (iVar32 >> 0x10) * 0x20] +
                     (local_84 >> 0x10);
            if (0x1f < (ushort)uVar25) {
              uVar25 = 0x1f;
            }
            local_94 = local_94 + (local_90 >> 0x10);
            if (0x1f < (ushort)local_94) {
              local_94 = 0x1f;
            }
            local_98 = local_98 + (local_88 >> 0x10);
            if (0x1f < (ushort)local_98) {
              local_98 = 0x1f;
            }
            local_94 = (uint)*(byte *)((local_94 & 0xffff) + iVar9);
            puVar34[7] = (ushort)((int)(((((*(byte *)((uVar25 & 0xffff) + iVar7) & 0x1f) << 5 |
                                          local_94) << 6 |
                                         (uint)*(byte *)((local_98 & 0xffff) + iVar8)) & 0xfffff7de)
                                       + (local_70 & 0xf7de)) >> 1);
            puVar33[7] = uVar10;
          }
          iVar31 = iVar31 + iVar21;
          iVar32 = iVar32 + iVar12;
          local_80 = local_80 + iVar13;
          puVar34 = puVar34 + 8;
          local_8c = local_8c + iVar14;
          local_84 = local_84 + iVar15;
          local_90 = local_90 + iVar16;
          puVar33 = puVar33 + 8;
          local_88 = local_88 + iVar17;
          local_78 = iVar22;
          local_74 = iVar23;
        }
        uVar11 = uVar11 & 7;
        if (uVar11 != 0) {
          iVar20 = (int)(local_10 + (iVar20 >> 3) * uVar11) >> 9;
          iVar22 = (((int)((iVar18 >> 3) * uVar11 + local_24) / iVar20) * 0x40000 - local_78) /
                   (int)uVar11;
          iVar19 = (((int)((iVar19 >> 3) * uVar11 + local_1c) / iVar20) * 0x40000 - local_74) /
                   (int)uVar11;
          switch(uVar11) {
          case 7:
            if ((uVar10 < *puVar33) &&
               (uVar3 = *(ushort *)
                         ((iVar5 * 2 & local_78 >> 0x13 |
                          (local_74 >> 0x14 & uVar26) << (bVar27 & 0x1f)) + iVar4), uVar3 != uVar2))
            {
              local_70 = (uint)*puVar34;
              local_24 = (uint)(byte)(&DAT_00818f58)
                                     [(local_80 >> 0x10) * 0x20 + ((uVar3 & 0x7c0) >> 6)];
              local_98 = (uint)(byte)(&DAT_00818f58)[(local_8c >> 0x10) * 0x20 + (uVar3 & 0x1f)];
              uVar11 = (uint)(byte)(&DAT_00818f58)[(iVar32 >> 0x10) * 0x20 + (uint)(uVar3 >> 0xb)] +
                       (local_84 >> 0x10);
              if (0x1f < (ushort)uVar11) {
                uVar11 = 0x1f;
              }
              local_24 = local_24 + (local_90 >> 0x10);
              if (0x1f < (ushort)local_24) {
                local_24 = 0x1f;
              }
              local_98 = local_98 + (local_88 >> 0x10);
              if (0x1f < (ushort)local_98) {
                local_98 = 0x1f;
              }
              local_24 = (uint)*(byte *)((local_24 & 0xffff) + iVar9);
              *puVar34 = (ushort)((int)(((((*(byte *)((uVar11 & 0xffff) + iVar7) & 0x1f) << 5 |
                                          local_24) << 6 |
                                         (uint)*(byte *)((local_98 & 0xffff) + iVar8)) & 0xfffff7de)
                                       + (local_70 & 0xf7de)) >> 1);
              *puVar33 = uVar10;
            }
            iVar31 = iVar31 + iVar21;
            iVar32 = iVar32 + iVar12;
            local_80 = local_80 + iVar13;
            puVar33 = puVar33 + 1;
            local_8c = local_8c + iVar14;
            local_84 = local_84 + iVar15;
            local_90 = local_90 + iVar16;
            local_88 = local_88 + iVar17;
            local_78 = iVar22 + local_78;
            local_74 = iVar19 + local_74;
            puVar34 = puVar34 + 1;
          case 6:
            uVar10 = (ushort)((uint)iVar31 >> 0x10);
            if ((uVar10 < *puVar33) &&
               (uVar3 = *(ushort *)
                         ((iVar5 * 2 & local_78 >> 0x13 |
                          (local_74 >> 0x14 & uVar26) << (bVar27 & 0x1f)) + iVar4), uVar3 != uVar2))
            {
              local_70 = (uint)*puVar34;
              local_7c = (uint)(byte)(&DAT_00818f58)
                                     [(local_80 >> 0x10) * 0x20 + ((uVar3 & 0x7c0) >> 6)];
              local_98 = (uint)(byte)(&DAT_00818f58)[(local_8c >> 0x10) * 0x20 + (uVar3 & 0x1f)];
              uVar11 = (uint)(byte)(&DAT_00818f58)[(iVar32 >> 0x10) * 0x20 + (uint)(uVar3 >> 0xb)] +
                       (local_84 >> 0x10);
              if (0x1f < (ushort)uVar11) {
                uVar11 = 0x1f;
              }
              local_7c = local_7c + (local_90 >> 0x10);
              if (0x1f < (ushort)local_7c) {
                local_7c = 0x1f;
              }
              local_98 = local_98 + (local_88 >> 0x10);
              if (0x1f < (ushort)local_98) {
                local_98 = 0x1f;
              }
              local_7c = (uint)*(byte *)((local_7c & 0xffff) + iVar9);
              *puVar34 = (ushort)((int)(((((*(byte *)((uVar11 & 0xffff) + iVar7) & 0x1f) << 5 |
                                          local_7c) << 6 |
                                         (uint)*(byte *)((local_98 & 0xffff) + iVar8)) & 0xfffff7de)
                                       + (local_70 & 0xf7de)) >> 1);
              *puVar33 = uVar10;
            }
            iVar31 = iVar31 + iVar21;
            iVar32 = iVar32 + iVar12;
            local_80 = local_80 + iVar13;
            puVar33 = puVar33 + 1;
            local_8c = local_8c + iVar14;
            local_84 = local_84 + iVar15;
            local_90 = local_90 + iVar16;
            local_88 = local_88 + iVar17;
            local_78 = local_78 + iVar22;
            local_74 = local_74 + iVar19;
            puVar34 = puVar34 + 1;
          case 5:
            uVar10 = (ushort)((uint)iVar31 >> 0x10);
            if ((uVar10 < *puVar33) &&
               (uVar3 = *(ushort *)
                         ((iVar5 * 2 & local_78 >> 0x13 |
                          (local_74 >> 0x14 & uVar26) << (bVar27 & 0x1f)) + iVar4), uVar3 != uVar2))
            {
              local_70 = (uint)*puVar34;
              local_7c = (uint)(byte)(&DAT_00818f58)
                                     [(local_80 >> 0x10) * 0x20 + ((uVar3 & 0x7c0) >> 6)];
              local_98 = (uint)(byte)(&DAT_00818f58)[(local_8c >> 0x10) * 0x20 + (uVar3 & 0x1f)];
              uVar11 = (uint)(byte)(&DAT_00818f58)[(iVar32 >> 0x10) * 0x20 + (uint)(uVar3 >> 0xb)] +
                       (local_84 >> 0x10);
              if (0x1f < (ushort)uVar11) {
                uVar11 = 0x1f;
              }
              local_7c = local_7c + (local_90 >> 0x10);
              if (0x1f < (ushort)local_7c) {
                local_7c = 0x1f;
              }
              local_98 = local_98 + (local_88 >> 0x10);
              if (0x1f < (ushort)local_98) {
                local_98 = 0x1f;
              }
              local_7c = (uint)*(byte *)((local_7c & 0xffff) + iVar9);
              *puVar34 = (ushort)((int)(((((*(byte *)((uVar11 & 0xffff) + iVar7) & 0x1f) << 5 |
                                          local_7c) << 6 |
                                         (uint)*(byte *)((local_98 & 0xffff) + iVar8)) & 0xfffff7de)
                                       + (local_70 & 0xf7de)) >> 1);
              *puVar33 = uVar10;
            }
            iVar31 = iVar31 + iVar21;
            iVar32 = iVar32 + iVar12;
            local_80 = local_80 + iVar13;
            puVar33 = puVar33 + 1;
            local_8c = local_8c + iVar14;
            local_84 = local_84 + iVar15;
            local_90 = local_90 + iVar16;
            local_88 = local_88 + iVar17;
            local_78 = local_78 + iVar22;
            local_74 = local_74 + iVar19;
            puVar34 = puVar34 + 1;
          case 4:
            uVar10 = (ushort)((uint)iVar31 >> 0x10);
            if ((uVar10 < *puVar33) &&
               (uVar3 = *(ushort *)
                         ((iVar5 * 2 & local_78 >> 0x13 |
                          (local_74 >> 0x14 & uVar26) << (bVar27 & 0x1f)) + iVar4), uVar3 != uVar2))
            {
              local_70 = (uint)*puVar34;
              local_7c = (uint)(byte)(&DAT_00818f58)
                                     [(local_80 >> 0x10) * 0x20 + ((uVar3 & 0x7c0) >> 6)];
              local_98 = (uint)(byte)(&DAT_00818f58)[(local_8c >> 0x10) * 0x20 + (uVar3 & 0x1f)];
              uVar11 = (uint)(byte)(&DAT_00818f58)[(iVar32 >> 0x10) * 0x20 + (uint)(uVar3 >> 0xb)] +
                       (local_84 >> 0x10);
              if (0x1f < (ushort)uVar11) {
                uVar11 = 0x1f;
              }
              local_7c = local_7c + (local_90 >> 0x10);
              if (0x1f < (ushort)local_7c) {
                local_7c = 0x1f;
              }
              local_98 = local_98 + (local_88 >> 0x10);
              if (0x1f < (ushort)local_98) {
                local_98 = 0x1f;
              }
              local_7c = (uint)*(byte *)((local_7c & 0xffff) + iVar9);
              *puVar34 = (ushort)((int)(((((*(byte *)((uVar11 & 0xffff) + iVar7) & 0x1f) << 5 |
                                          local_7c) << 6 |
                                         (uint)*(byte *)((local_98 & 0xffff) + iVar8)) & 0xfffff7de)
                                       + (local_70 & 0xf7de)) >> 1);
              *puVar33 = uVar10;
            }
            iVar31 = iVar31 + iVar21;
            iVar32 = iVar32 + iVar12;
            local_80 = local_80 + iVar13;
            puVar33 = puVar33 + 1;
            local_8c = local_8c + iVar14;
            local_84 = local_84 + iVar15;
            local_90 = local_90 + iVar16;
            local_88 = local_88 + iVar17;
            local_78 = local_78 + iVar22;
            local_74 = local_74 + iVar19;
            puVar34 = puVar34 + 1;
          case 3:
            uVar10 = (ushort)((uint)iVar31 >> 0x10);
            if ((uVar10 < *puVar33) &&
               (uVar3 = *(ushort *)
                         ((iVar5 * 2 & local_78 >> 0x13 |
                          (local_74 >> 0x14 & uVar26) << (bVar27 & 0x1f)) + iVar4), uVar3 != uVar2))
            {
              local_70 = (uint)*puVar34;
              local_7c = (uint)(byte)(&DAT_00818f58)
                                     [(local_80 >> 0x10) * 0x20 + ((uVar3 & 0x7c0) >> 6)];
              local_98 = (uint)(byte)(&DAT_00818f58)[(local_8c >> 0x10) * 0x20 + (uVar3 & 0x1f)];
              uVar11 = (uint)(byte)(&DAT_00818f58)[(iVar32 >> 0x10) * 0x20 + (uint)(uVar3 >> 0xb)] +
                       (local_84 >> 0x10);
              if (0x1f < (ushort)uVar11) {
                uVar11 = 0x1f;
              }
              local_7c = local_7c + (local_90 >> 0x10);
              if (0x1f < (ushort)local_7c) {
                local_7c = 0x1f;
              }
              local_98 = local_98 + (local_88 >> 0x10);
              if (0x1f < (ushort)local_98) {
                local_98 = 0x1f;
              }
              local_7c = (uint)*(byte *)((local_7c & 0xffff) + iVar9);
              *puVar34 = (ushort)((int)(((((*(byte *)((uVar11 & 0xffff) + iVar7) & 0x1f) << 5 |
                                          local_7c) << 6 |
                                         (uint)*(byte *)((local_98 & 0xffff) + iVar8)) & 0xfffff7de)
                                       + (local_70 & 0xf7de)) >> 1);
              *puVar33 = uVar10;
            }
            iVar31 = iVar31 + iVar21;
            iVar32 = iVar32 + iVar12;
            local_80 = local_80 + iVar13;
            puVar33 = puVar33 + 1;
            local_8c = local_8c + iVar14;
            local_84 = local_84 + iVar15;
            local_90 = local_90 + iVar16;
            local_88 = local_88 + iVar17;
            local_78 = local_78 + iVar22;
            local_74 = local_74 + iVar19;
            puVar34 = puVar34 + 1;
          case 2:
            uVar10 = (ushort)((uint)iVar31 >> 0x10);
            if ((uVar10 < *puVar33) &&
               (uVar3 = *(ushort *)
                         ((iVar5 * 2 & local_78 >> 0x13 |
                          (local_74 >> 0x14 & uVar26) << (bVar27 & 0x1f)) + iVar4), uVar3 != uVar2))
            {
              local_70 = (uint)*puVar34;
              local_7c = (uint)(byte)(&DAT_00818f58)
                                     [(local_80 >> 0x10) * 0x20 + ((uVar3 & 0x7c0) >> 6)];
              local_98 = (uint)(byte)(&DAT_00818f58)[(local_8c >> 0x10) * 0x20 + (uVar3 & 0x1f)];
              uVar11 = (uint)(byte)(&DAT_00818f58)[(iVar32 >> 0x10) * 0x20 + (uint)(uVar3 >> 0xb)] +
                       (local_84 >> 0x10);
              if (0x1f < (ushort)uVar11) {
                uVar11 = 0x1f;
              }
              local_7c = local_7c + (local_90 >> 0x10);
              if (0x1f < (ushort)local_7c) {
                local_7c = 0x1f;
              }
              local_98 = local_98 + (local_88 >> 0x10);
              if (0x1f < (ushort)local_98) {
                local_98 = 0x1f;
              }
              local_7c = (uint)*(byte *)((local_7c & 0xffff) + iVar9);
              *puVar34 = (ushort)((int)(((((*(byte *)((uVar11 & 0xffff) + iVar7) & 0x1f) << 5 |
                                          local_7c) << 6 |
                                         (uint)*(byte *)((local_98 & 0xffff) + iVar8)) & 0xfffff7de)
                                       + (local_70 & 0xf7de)) >> 1);
              *puVar33 = uVar10;
            }
            iVar31 = iVar31 + iVar21;
            iVar32 = iVar32 + iVar12;
            local_80 = local_80 + iVar13;
            puVar33 = puVar33 + 1;
            local_8c = local_8c + iVar14;
            local_84 = local_84 + iVar15;
            local_90 = local_90 + iVar16;
            local_88 = local_88 + iVar17;
            local_78 = local_78 + iVar22;
            local_74 = local_74 + iVar19;
            puVar34 = puVar34 + 1;
          case 1:
            uVar10 = (ushort)((uint)iVar31 >> 0x10);
            if ((uVar10 < *puVar33) &&
               (uVar3 = *(ushort *)
                         ((iVar5 * 2 & local_78 >> 0x13 |
                          (local_74 >> 0x14 & uVar26) << (bVar27 & 0x1f)) + iVar4), uVar3 != uVar2))
            {
              local_70 = (uint)(byte)(&DAT_00818f58)
                                     [(local_80 >> 0x10) * 0x20 + ((uVar3 & 0x7c0) >> 6)];
              uVar26 = (uint)(byte)(&DAT_00818f58)[(iVar32 >> 0x10) * 0x20 + (uint)(uVar3 >> 0xb)] +
                       (local_84 >> 0x10);
              if (0x1f < (ushort)uVar26) {
                uVar26 = 0x1f;
              }
              local_70 = local_70 + (local_90 >> 0x10);
              if (0x1f < (ushort)local_70) {
                local_70 = 0x1f;
              }
              uVar11 = (uint)(byte)(&DAT_00818f58)[(local_8c >> 0x10) * 0x20 + (uVar3 & 0x1f)] +
                       (local_88 >> 0x10);
              if (0x1f < (ushort)uVar11) {
                uVar11 = 0x1f;
              }
              *puVar34 = (ushort)((int)(((((*(byte *)((uVar26 & 0xffff) + iVar7) & 0x1f) << 5 |
                                          (uint)*(byte *)((local_70 & 0xffff) + iVar9)) << 6 |
                                         (uint)*(byte *)((uVar11 & 0xffff) + iVar8)) & 0xfffff7de) +
                                       (*puVar34 & 0xfffff7de)) >> 1);
              *puVar33 = uVar10;
            }
          }
        }
      }
    }
  }
  return;
}


