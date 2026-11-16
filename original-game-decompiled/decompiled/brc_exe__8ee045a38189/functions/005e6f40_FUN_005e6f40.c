
/* ==== FUN_005e6f40 @ 005e6f40 ==== 
 * signature: undefined __thiscall FUN_005e6f40(void * this, int param_1, int param_2)
 * body: 005e6f40-005e8f96
 */

void __thiscall FUN_005e6f40(void *this,int param_1,int param_2)

{
  ushort *puVar1;
  uint *puVar2;
  ushort uVar3;
  ushort uVar4;
  int iVar5;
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
  uint uVar25;
  byte bVar26;
  int iVar27;
  uint uVar28;
  int iVar29;
  int iVar30;
  int iVar31;
  ushort *puVar32;
  uint *puVar33;
  longlong lVar34;
  longlong lVar35;
  uint local_94;
  uint local_90;
  int local_8c;
  int local_88;
  int local_84;
  int local_80;
  int local_7c;
  int local_78;
  uint local_74;
  int local_70;
  int local_6c;
  uint local_20;
  uint local_1c;
  int local_14;
  int local_10;
  
  iVar5 = *(int *)((int)this + 0x1c);
  iVar6 = *(int *)((int)this + 0x20);
  uVar25 = *(uint *)((int)this + 0x24);
  uVar7 = *(undefined4 *)((int)this + 0x28);
  lVar34 = __ftol();
  lVar35 = __ftol();
  uVar10 = (int)lVar35 - (int)lVar34;
  if (uVar10 != 0) {
    local_7c = *(int *)(param_1 + 0x28);
    local_78 = *(int *)(param_1 + 0x24);
    local_80 = *(int *)(param_1 + 0x30);
    uVar3 = *(ushort *)((int)this + 0x18);
    local_8c = *(int *)(param_1 + 0x38);
    local_88 = *(int *)(param_1 + 0x2c);
    local_84 = *(int *)(param_1 + 0x34);
    iVar11 = (*(int *)(param_2 + 0x24) - local_78) / (int)uVar10;
    iVar8 = *(int *)((int)this + 0x2c);
    iVar12 = (*(int *)(param_2 + 0x28) - local_7c) / (int)uVar10;
    iVar13 = (*(int *)(param_2 + 0x2c) - local_88) / (int)uVar10;
    iVar14 = (*(int *)(param_2 + 0x30) - local_80) / (int)uVar10;
    iVar15 = (*(int *)(param_2 + 0x34) - local_84) / (int)uVar10;
    iVar16 = (*(int *)(param_2 + 0x38) - local_8c) / (int)uVar10;
    iVar21 = (int)lVar34 * 2;
    local_20 = *(int *)(param_1 + 0x18);
    puVar33 = (uint *)(*(int *)this + iVar21);
    local_14 = *(int *)(param_1 + 0x1c);
    local_10 = *(int *)(param_1 + 0x20);
    iVar17 = (int)(*(int *)(param_2 + 0x18) - local_20) / (int)uVar10;
    iVar31 = *(int *)(param_1 + 0x54);
    iVar18 = (*(int *)(param_2 + 0x1c) - local_14) / (int)uVar10;
    iVar19 = (*(int *)(param_2 + 0x20) - local_10) / (int)uVar10;
    iVar20 = (*(int *)(param_2 + 0x54) - iVar31) / (int)uVar10;
    puVar32 = (ushort *)(*(int *)((int)this + 0x10) + iVar21);
    puVar1 = puVar32 + uVar10;
    if (puVar32 != puVar1) {
      do {
        if ((ushort)((uint)iVar31 >> 0x10) < *puVar32) break;
        iVar31 = iVar31 + iVar20;
        local_20 = local_20 + iVar17;
        local_14 = local_14 + iVar18;
        local_10 = local_10 + iVar19;
        puVar32 = puVar32 + 1;
        uVar10 = uVar10 - 1;
        puVar33 = (uint *)((int)puVar33 + 2);
      } while (puVar32 != puVar1);
      if (puVar32 != puVar1) {
        iVar17 = iVar17 * 8;
        iVar19 = iVar19 * 8;
        puVar2 = (uint *)((int)puVar33 + (uVar10 & 0xfffffff8) * 2);
        iVar18 = iVar18 * 8;
        bVar26 = (byte)uVar7;
        local_6c = (int)local_20 / (local_10 >> 9) << 0x12;
        local_70 = local_14 / (local_10 >> 9) << 0x12;
        while( true ) {
          uVar9 = (ushort)((uint)iVar31 >> 0x10);
          if (puVar33 == puVar2) break;
          local_20 = local_20 + iVar17;
          local_14 = local_14 + iVar18;
          local_10 = local_10 + iVar19;
          iVar21 = ((int)local_20 / (local_10 >> 9)) * 0x40000;
          iVar27 = iVar21 - local_6c >> 3;
          iVar22 = (local_14 / (local_10 >> 9)) * 0x40000;
          iVar23 = iVar22 - local_70 >> 3;
          if ((uVar9 < *puVar32) &&
             (uVar4 = *(ushort *)
                       ((iVar6 * 2 & local_6c >> 0x13 |
                        (local_70 >> 0x14 & uVar25) << (bVar26 & 0x1f)) + iVar5), uVar4 != uVar3)) {
            local_90 = (uint)(byte)(&DAT_00818f58)
                                   [((uVar4 & 0x7c0) >> 6) + (local_7c >> 0x10) * 0x20];
            local_94 = (uint)(byte)(&DAT_00818f58)[(local_88 >> 0x10) * 0x20 + (uVar4 & 0x1f)];
            uVar24 = (uint)(byte)(&DAT_00818f58)[(local_78 >> 0x10) * 0x20 + (uint)(uVar4 >> 0xb)] +
                     (local_80 >> 0x10);
            if (0x1f < (ushort)uVar24) {
              uVar24 = 0x1f;
            }
            local_90 = local_90 + (local_84 >> 0x10);
            if (0x1f < (ushort)local_90) {
              local_90 = 0x1f;
            }
            local_94 = local_94 + (local_8c >> 0x10);
            if (0x1f < (ushort)local_94) {
              local_94 = 0x1f;
            }
            uVar28 = *puVar33 & 0xffff;
            *(ushort *)puVar33 =
                 ((ushort)*(byte *)((uVar28 >> 0xb) + iVar8 + (uVar24 & 0xffff) * 0x20) << 5 |
                 (ushort)*(byte *)((uVar28 >> 6 & 0x1f) + iVar8 + (local_90 & 0xffff) * 0x20)) << 6
                 | (ushort)*(byte *)((*puVar33 & 0x1f) + iVar8 + (local_94 & 0xffff) * 0x20);
            *puVar32 = uVar9;
          }
          uVar9 = (ushort)((uint)(iVar31 + iVar20) >> 0x10);
          if ((uVar9 < puVar32[1]) &&
             (uVar4 = *(ushort *)
                       ((iVar6 * 2 & local_6c + iVar27 >> 0x13 |
                        (local_70 + iVar23 >> 0x14 & uVar25) << (bVar26 & 0x1f)) + iVar5),
             uVar4 != uVar3)) {
            local_90 = (uint)(byte)(&DAT_00818f58)
                                   [((uVar4 & 0x7c0) >> 6) + (local_7c + iVar12 >> 0x10) * 0x20];
            local_94 = (uint)(byte)(&DAT_00818f58)
                                   [(local_88 + iVar13 >> 0x10) * 0x20 + (uVar4 & 0x1f)];
            uVar24 = (uint)(byte)(&DAT_00818f58)
                                 [(local_78 + iVar11 >> 0x10) * 0x20 + (uint)(uVar4 >> 0xb)] +
                     (local_80 + iVar14 >> 0x10);
            if (0x1f < (ushort)uVar24) {
              uVar24 = 0x1f;
            }
            local_90 = local_90 + (local_84 + iVar15 >> 0x10);
            if (0x1f < (ushort)local_90) {
              local_90 = 0x1f;
            }
            local_94 = local_94 + (local_8c + iVar16 >> 0x10);
            if (0x1f < (ushort)local_94) {
              local_94 = 0x1f;
            }
            uVar28 = *(uint *)((int)puVar33 + 2) & 0xffff;
            *(ushort *)((int)puVar33 + 2) =
                 ((ushort)*(byte *)((uVar28 >> 0xb) + iVar8 + (uVar24 & 0xffff) * 0x20) << 5 |
                 (ushort)*(byte *)((uVar28 >> 6 & 0x1f) + iVar8 + (local_90 & 0xffff) * 0x20)) << 6
                 | (ushort)*(byte *)((*(uint *)((int)puVar33 + 2) & 0x1f) +
                                    iVar8 + (local_94 & 0xffff) * 0x20);
            puVar32[1] = uVar9;
          }
          local_78 = local_78 + iVar11 + iVar11;
          iVar31 = iVar31 + iVar20 + iVar20;
          local_7c = local_7c + iVar12 + iVar12;
          local_88 = local_88 + iVar13 + iVar13;
          local_80 = local_80 + iVar14 + iVar14;
          local_84 = local_84 + iVar15 + iVar15;
          local_8c = local_8c + iVar16 + iVar16;
          iVar29 = local_6c + iVar27 + iVar27;
          iVar30 = local_70 + iVar23 + iVar23;
          uVar9 = (ushort)((uint)iVar31 >> 0x10);
          if ((uVar9 < puVar32[2]) &&
             (uVar4 = *(ushort *)
                       ((iVar6 * 2 & iVar29 >> 0x13 | (iVar30 >> 0x14 & uVar25) << (bVar26 & 0x1f))
                       + iVar5), uVar4 != uVar3)) {
            local_90 = (uint)(byte)(&DAT_00818f58)
                                   [((uVar4 & 0x7c0) >> 6) + (local_7c >> 0x10) * 0x20];
            local_94 = (uint)(byte)(&DAT_00818f58)[(local_88 >> 0x10) * 0x20 + (uVar4 & 0x1f)];
            uVar24 = (uint)(byte)(&DAT_00818f58)[(local_78 >> 0x10) * 0x20 + (uint)(uVar4 >> 0xb)] +
                     (local_80 >> 0x10);
            if (0x1f < (ushort)uVar24) {
              uVar24 = 0x1f;
            }
            local_90 = local_90 + (local_84 >> 0x10);
            if (0x1f < (ushort)local_90) {
              local_90 = 0x1f;
            }
            local_94 = local_94 + (local_8c >> 0x10);
            if (0x1f < (ushort)local_94) {
              local_94 = 0x1f;
            }
            uVar28 = puVar33[1] & 0xffff;
            *(ushort *)(puVar33 + 1) =
                 ((ushort)*(byte *)((uVar28 >> 0xb) + iVar8 + (uVar24 & 0xffff) * 0x20) << 5 |
                 (ushort)*(byte *)((uVar28 >> 6 & 0x1f) + iVar8 + (local_90 & 0xffff) * 0x20)) << 6
                 | (ushort)*(byte *)((puVar33[1] & 0x1f) + iVar8 + (local_94 & 0xffff) * 0x20);
            puVar32[2] = uVar9;
          }
          local_78 = local_78 + iVar11;
          iVar31 = iVar31 + iVar20;
          local_7c = local_7c + iVar12;
          local_88 = local_88 + iVar13;
          local_80 = local_80 + iVar14;
          local_84 = local_84 + iVar15;
          local_8c = local_8c + iVar16;
          iVar29 = iVar29 + iVar27;
          iVar30 = iVar30 + iVar23;
          uVar9 = (ushort)((uint)iVar31 >> 0x10);
          if ((uVar9 < puVar32[3]) &&
             (uVar4 = *(ushort *)
                       ((iVar6 * 2 & iVar29 >> 0x13 | (iVar30 >> 0x14 & uVar25) << (bVar26 & 0x1f))
                       + iVar5), uVar4 != uVar3)) {
            local_90 = (uint)(byte)(&DAT_00818f58)
                                   [((uVar4 & 0x7c0) >> 6) + (local_7c >> 0x10) * 0x20];
            local_94 = (uint)(byte)(&DAT_00818f58)[(local_88 >> 0x10) * 0x20 + (uVar4 & 0x1f)];
            uVar24 = (uint)(byte)(&DAT_00818f58)[(local_78 >> 0x10) * 0x20 + (uint)(uVar4 >> 0xb)] +
                     (local_80 >> 0x10);
            if (0x1f < (ushort)uVar24) {
              uVar24 = 0x1f;
            }
            local_90 = local_90 + (local_84 >> 0x10);
            if (0x1f < (ushort)local_90) {
              local_90 = 0x1f;
            }
            local_94 = local_94 + (local_8c >> 0x10);
            if (0x1f < (ushort)local_94) {
              local_94 = 0x1f;
            }
            uVar28 = *(uint *)((int)puVar33 + 6) & 0xffff;
            *(ushort *)((int)puVar33 + 6) =
                 ((ushort)*(byte *)((uVar28 >> 0xb) + iVar8 + (uVar24 & 0xffff) * 0x20) << 5 |
                 (ushort)*(byte *)((uVar28 >> 6 & 0x1f) + iVar8 + (local_90 & 0xffff) * 0x20)) << 6
                 | (ushort)*(byte *)((*(uint *)((int)puVar33 + 6) & 0x1f) +
                                    iVar8 + (local_94 & 0xffff) * 0x20);
            puVar32[3] = uVar9;
          }
          local_78 = local_78 + iVar11;
          iVar31 = iVar31 + iVar20;
          local_7c = local_7c + iVar12;
          local_88 = local_88 + iVar13;
          local_80 = local_80 + iVar14;
          local_84 = local_84 + iVar15;
          local_8c = local_8c + iVar16;
          iVar29 = iVar29 + iVar27;
          iVar30 = iVar30 + iVar23;
          uVar9 = (ushort)((uint)iVar31 >> 0x10);
          if ((uVar9 < puVar32[4]) &&
             (uVar4 = *(ushort *)
                       ((iVar6 * 2 & iVar29 >> 0x13 | (iVar30 >> 0x14 & uVar25) << (bVar26 & 0x1f))
                       + iVar5), uVar4 != uVar3)) {
            local_90 = (uint)(byte)(&DAT_00818f58)
                                   [((uVar4 & 0x7c0) >> 6) + (local_7c >> 0x10) * 0x20];
            local_94 = (uint)(byte)(&DAT_00818f58)[(local_88 >> 0x10) * 0x20 + (uVar4 & 0x1f)];
            uVar24 = (uint)(byte)(&DAT_00818f58)[(local_78 >> 0x10) * 0x20 + (uint)(uVar4 >> 0xb)] +
                     (local_80 >> 0x10);
            if (0x1f < (ushort)uVar24) {
              uVar24 = 0x1f;
            }
            local_90 = local_90 + (local_84 >> 0x10);
            if (0x1f < (ushort)local_90) {
              local_90 = 0x1f;
            }
            local_94 = local_94 + (local_8c >> 0x10);
            if (0x1f < (ushort)local_94) {
              local_94 = 0x1f;
            }
            uVar28 = puVar33[2] & 0xffff;
            *(ushort *)(puVar33 + 2) =
                 ((ushort)*(byte *)((uVar28 >> 0xb) + iVar8 + (uVar24 & 0xffff) * 0x20) << 5 |
                 (ushort)*(byte *)((uVar28 >> 6 & 0x1f) + iVar8 + (local_90 & 0xffff) * 0x20)) << 6
                 | (ushort)*(byte *)((puVar33[2] & 0x1f) + iVar8 + (local_94 & 0xffff) * 0x20);
            puVar32[4] = uVar9;
          }
          local_78 = local_78 + iVar11;
          iVar31 = iVar31 + iVar20;
          local_7c = local_7c + iVar12;
          local_88 = local_88 + iVar13;
          local_80 = local_80 + iVar14;
          local_84 = local_84 + iVar15;
          local_8c = local_8c + iVar16;
          iVar29 = iVar29 + iVar27;
          iVar30 = iVar30 + iVar23;
          uVar9 = (ushort)((uint)iVar31 >> 0x10);
          if ((uVar9 < puVar32[5]) &&
             (uVar4 = *(ushort *)
                       ((iVar6 * 2 & iVar29 >> 0x13 | (iVar30 >> 0x14 & uVar25) << (bVar26 & 0x1f))
                       + iVar5), uVar4 != uVar3)) {
            local_90 = (uint)(byte)(&DAT_00818f58)
                                   [((uVar4 & 0x7c0) >> 6) + (local_7c >> 0x10) * 0x20];
            local_94 = (uint)(byte)(&DAT_00818f58)[(local_88 >> 0x10) * 0x20 + (uVar4 & 0x1f)];
            uVar24 = (uint)(byte)(&DAT_00818f58)[(local_78 >> 0x10) * 0x20 + (uint)(uVar4 >> 0xb)] +
                     (local_80 >> 0x10);
            if (0x1f < (ushort)uVar24) {
              uVar24 = 0x1f;
            }
            local_90 = local_90 + (local_84 >> 0x10);
            if (0x1f < (ushort)local_90) {
              local_90 = 0x1f;
            }
            local_94 = local_94 + (local_8c >> 0x10);
            if (0x1f < (ushort)local_94) {
              local_94 = 0x1f;
            }
            uVar28 = *(uint *)((int)puVar33 + 10) & 0xffff;
            *(ushort *)((int)puVar33 + 10) =
                 ((ushort)*(byte *)((uVar28 >> 0xb) + iVar8 + (uVar24 & 0xffff) * 0x20) << 5 |
                 (ushort)*(byte *)((uVar28 >> 6 & 0x1f) + iVar8 + (local_90 & 0xffff) * 0x20)) << 6
                 | (ushort)*(byte *)((*(uint *)((int)puVar33 + 10) & 0x1f) +
                                    iVar8 + (local_94 & 0xffff) * 0x20);
            puVar32[5] = uVar9;
          }
          local_78 = local_78 + iVar11;
          iVar31 = iVar31 + iVar20;
          local_7c = local_7c + iVar12;
          local_88 = local_88 + iVar13;
          local_80 = local_80 + iVar14;
          local_84 = local_84 + iVar15;
          local_8c = local_8c + iVar16;
          iVar29 = iVar29 + iVar27;
          iVar30 = iVar30 + iVar23;
          uVar9 = (ushort)((uint)iVar31 >> 0x10);
          if ((uVar9 < puVar32[6]) &&
             (uVar4 = *(ushort *)
                       ((iVar6 * 2 & iVar29 >> 0x13 | (iVar30 >> 0x14 & uVar25) << (bVar26 & 0x1f))
                       + iVar5), uVar4 != uVar3)) {
            local_90 = (uint)(byte)(&DAT_00818f58)
                                   [((uVar4 & 0x7c0) >> 6) + (local_7c >> 0x10) * 0x20];
            local_94 = (uint)(byte)(&DAT_00818f58)[(local_88 >> 0x10) * 0x20 + (uVar4 & 0x1f)];
            uVar24 = (uint)(byte)(&DAT_00818f58)[(local_78 >> 0x10) * 0x20 + (uint)(uVar4 >> 0xb)] +
                     (local_80 >> 0x10);
            if (0x1f < (ushort)uVar24) {
              uVar24 = 0x1f;
            }
            local_90 = local_90 + (local_84 >> 0x10);
            if (0x1f < (ushort)local_90) {
              local_90 = 0x1f;
            }
            local_94 = local_94 + (local_8c >> 0x10);
            if (0x1f < (ushort)local_94) {
              local_94 = 0x1f;
            }
            uVar28 = puVar33[3] & 0xffff;
            *(ushort *)(puVar33 + 3) =
                 ((ushort)*(byte *)((uVar28 >> 0xb) + iVar8 + (uVar24 & 0xffff) * 0x20) << 5 |
                 (ushort)*(byte *)((uVar28 >> 6 & 0x1f) + iVar8 + (local_90 & 0xffff) * 0x20)) << 6
                 | (ushort)*(byte *)((puVar33[3] & 0x1f) + iVar8 + (local_94 & 0xffff) * 0x20);
            puVar32[6] = uVar9;
          }
          local_78 = local_78 + iVar11;
          iVar31 = iVar31 + iVar20;
          local_7c = local_7c + iVar12;
          local_88 = local_88 + iVar13;
          local_80 = local_80 + iVar14;
          local_84 = local_84 + iVar15;
          local_8c = local_8c + iVar16;
          uVar9 = (ushort)((uint)iVar31 >> 0x10);
          if ((uVar9 < puVar32[7]) &&
             (uVar4 = *(ushort *)
                       ((iVar6 * 2 & iVar29 + iVar27 >> 0x13 |
                        (iVar30 + iVar23 >> 0x14 & uVar25) << (bVar26 & 0x1f)) + iVar5),
             uVar4 != uVar3)) {
            local_90 = (uint)(byte)(&DAT_00818f58)
                                   [((uVar4 & 0x7c0) >> 6) + (local_7c >> 0x10) * 0x20];
            local_94 = (uint)(byte)(&DAT_00818f58)[(local_88 >> 0x10) * 0x20 + (uVar4 & 0x1f)];
            uVar24 = (uint)(byte)(&DAT_00818f58)[(local_78 >> 0x10) * 0x20 + (uint)(uVar4 >> 0xb)] +
                     (local_80 >> 0x10);
            if (0x1f < (ushort)uVar24) {
              uVar24 = 0x1f;
            }
            local_90 = local_90 + (local_84 >> 0x10);
            if (0x1f < (ushort)local_90) {
              local_90 = 0x1f;
            }
            local_94 = local_94 + (local_8c >> 0x10);
            if (0x1f < (ushort)local_94) {
              local_94 = 0x1f;
            }
            uVar28 = *(uint *)((int)puVar33 + 0xe) & 0xffff;
            *(ushort *)((int)puVar33 + 0xe) =
                 ((ushort)*(byte *)((uVar28 >> 0xb) + iVar8 + (uVar24 & 0xffff) * 0x20) << 5 |
                 (ushort)*(byte *)((uVar28 >> 6 & 0x1f) + iVar8 + (local_90 & 0xffff) * 0x20)) << 6
                 | (ushort)*(byte *)((*(uint *)((int)puVar33 + 0xe) & 0x1f) +
                                    iVar8 + (local_94 & 0xffff) * 0x20);
            puVar32[7] = uVar9;
          }
          local_78 = local_78 + iVar11;
          iVar31 = iVar31 + iVar20;
          puVar33 = puVar33 + 4;
          local_7c = local_7c + iVar12;
          local_88 = local_88 + iVar13;
          local_80 = local_80 + iVar14;
          local_84 = local_84 + iVar15;
          puVar32 = puVar32 + 8;
          local_8c = local_8c + iVar16;
          local_6c = iVar21;
          local_70 = iVar22;
        }
        uVar10 = uVar10 & 7;
        if (uVar10 != 0) {
          iVar19 = (int)(local_10 + (iVar19 >> 3) * uVar10) >> 9;
          iVar21 = (((int)((iVar17 >> 3) * uVar10 + local_20) / iVar19) * 0x40000 - local_6c) /
                   (int)uVar10;
          iVar18 = (((int)((iVar18 >> 3) * uVar10 + local_14) / iVar19) * 0x40000 - local_70) /
                   (int)uVar10;
          switch(uVar10) {
          case 7:
            if ((uVar9 < *puVar32) &&
               (uVar4 = *(ushort *)
                         ((iVar6 * 2 & local_6c >> 0x13 |
                          (local_70 >> 0x14 & uVar25) << (bVar26 & 0x1f)) + iVar5), uVar4 != uVar3))
            {
              local_20 = (uint)(byte)(&DAT_00818f58)
                                     [(local_7c >> 0x10) * 0x20 + ((uVar4 & 0x7c0) >> 6)];
              local_94 = (uint)(byte)(&DAT_00818f58)[(local_88 >> 0x10) * 0x20 + (uVar4 & 0x1f)];
              uVar10 = (uint)(byte)(&DAT_00818f58)[(local_78 >> 0x10) * 0x20 + (uint)(uVar4 >> 0xb)]
                       + (local_80 >> 0x10);
              if (0x1f < (ushort)uVar10) {
                uVar10 = 0x1f;
              }
              local_20 = local_20 + (local_84 >> 0x10);
              if (0x1f < (ushort)local_20) {
                local_20 = 0x1f;
              }
              local_94 = local_94 + (local_8c >> 0x10);
              if (0x1f < (ushort)local_94) {
                local_94 = 0x1f;
              }
              uVar24 = *puVar33 & 0xffff;
              *(ushort *)puVar33 =
                   ((ushort)*(byte *)((uVar24 >> 0xb) + iVar8 + (uVar10 & 0xffff) * 0x20) << 5 |
                   (ushort)*(byte *)((uVar24 >> 6 & 0x1f) + iVar8 + (local_20 & 0xffff) * 0x20)) <<
                   6 | (ushort)*(byte *)((*puVar33 & 0x1f) + iVar8 + (local_94 & 0xffff) * 0x20);
              *puVar32 = uVar9;
            }
            iVar31 = iVar31 + iVar20;
            puVar32 = puVar32 + 1;
            local_78 = local_78 + iVar11;
            local_7c = local_7c + iVar12;
            local_88 = local_88 + iVar13;
            local_80 = local_80 + iVar14;
            local_84 = local_84 + iVar15;
            local_8c = local_8c + iVar16;
            local_6c = iVar21 + local_6c;
            local_70 = iVar18 + local_70;
            puVar33 = (uint *)((int)puVar33 + 2);
          case 6:
            uVar9 = (ushort)((uint)iVar31 >> 0x10);
            if ((uVar9 < *puVar32) &&
               (uVar4 = *(ushort *)
                         ((iVar6 * 2 & local_6c >> 0x13 |
                          (local_70 >> 0x14 & uVar25) << (bVar26 & 0x1f)) + iVar5), uVar4 != uVar3))
            {
              local_74 = (uint)(byte)(&DAT_00818f58)
                                     [(local_7c >> 0x10) * 0x20 + ((uVar4 & 0x7c0) >> 6)];
              local_94 = (uint)(byte)(&DAT_00818f58)[(local_88 >> 0x10) * 0x20 + (uVar4 & 0x1f)];
              uVar10 = (uint)(byte)(&DAT_00818f58)[(local_78 >> 0x10) * 0x20 + (uint)(uVar4 >> 0xb)]
                       + (local_80 >> 0x10);
              if (0x1f < (ushort)uVar10) {
                uVar10 = 0x1f;
              }
              local_74 = local_74 + (local_84 >> 0x10);
              if (0x1f < (ushort)local_74) {
                local_74 = 0x1f;
              }
              local_94 = local_94 + (local_8c >> 0x10);
              if (0x1f < (ushort)local_94) {
                local_94 = 0x1f;
              }
              uVar24 = *puVar33 & 0xffff;
              *(ushort *)puVar33 =
                   ((ushort)*(byte *)((uVar24 >> 0xb) + iVar8 + (uVar10 & 0xffff) * 0x20) << 5 |
                   (ushort)*(byte *)((uVar24 >> 6 & 0x1f) + iVar8 + (local_74 & 0xffff) * 0x20)) <<
                   6 | (ushort)*(byte *)((*puVar33 & 0x1f) + iVar8 + (local_94 & 0xffff) * 0x20);
              *puVar32 = uVar9;
            }
            iVar31 = iVar31 + iVar20;
            puVar32 = puVar32 + 1;
            local_78 = local_78 + iVar11;
            local_7c = local_7c + iVar12;
            local_88 = local_88 + iVar13;
            local_80 = local_80 + iVar14;
            local_84 = local_84 + iVar15;
            local_8c = local_8c + iVar16;
            local_6c = local_6c + iVar21;
            local_70 = local_70 + iVar18;
            puVar33 = (uint *)((int)puVar33 + 2);
          case 5:
            uVar9 = (ushort)((uint)iVar31 >> 0x10);
            if ((uVar9 < *puVar32) &&
               (uVar4 = *(ushort *)
                         ((iVar6 * 2 & local_6c >> 0x13 |
                          (local_70 >> 0x14 & uVar25) << (bVar26 & 0x1f)) + iVar5), uVar4 != uVar3))
            {
              local_74 = (uint)(byte)(&DAT_00818f58)
                                     [(local_7c >> 0x10) * 0x20 + ((uVar4 & 0x7c0) >> 6)];
              local_94 = (uint)(byte)(&DAT_00818f58)[(local_88 >> 0x10) * 0x20 + (uVar4 & 0x1f)];
              uVar10 = (uint)(byte)(&DAT_00818f58)[(local_78 >> 0x10) * 0x20 + (uint)(uVar4 >> 0xb)]
                       + (local_80 >> 0x10);
              if (0x1f < (ushort)uVar10) {
                uVar10 = 0x1f;
              }
              local_74 = local_74 + (local_84 >> 0x10);
              if (0x1f < (ushort)local_74) {
                local_74 = 0x1f;
              }
              local_94 = local_94 + (local_8c >> 0x10);
              if (0x1f < (ushort)local_94) {
                local_94 = 0x1f;
              }
              uVar24 = *puVar33 & 0xffff;
              *(ushort *)puVar33 =
                   ((ushort)*(byte *)((uVar24 >> 0xb) + iVar8 + (uVar10 & 0xffff) * 0x20) << 5 |
                   (ushort)*(byte *)((uVar24 >> 6 & 0x1f) + iVar8 + (local_74 & 0xffff) * 0x20)) <<
                   6 | (ushort)*(byte *)((*puVar33 & 0x1f) + iVar8 + (local_94 & 0xffff) * 0x20);
              *puVar32 = uVar9;
            }
            iVar31 = iVar31 + iVar20;
            puVar32 = puVar32 + 1;
            local_78 = local_78 + iVar11;
            local_7c = local_7c + iVar12;
            local_88 = local_88 + iVar13;
            local_80 = local_80 + iVar14;
            local_84 = local_84 + iVar15;
            local_8c = local_8c + iVar16;
            local_6c = local_6c + iVar21;
            local_70 = local_70 + iVar18;
            puVar33 = (uint *)((int)puVar33 + 2);
          case 4:
            uVar9 = (ushort)((uint)iVar31 >> 0x10);
            if ((uVar9 < *puVar32) &&
               (uVar4 = *(ushort *)
                         ((iVar6 * 2 & local_6c >> 0x13 |
                          (local_70 >> 0x14 & uVar25) << (bVar26 & 0x1f)) + iVar5), uVar4 != uVar3))
            {
              local_74 = (uint)(byte)(&DAT_00818f58)
                                     [(local_7c >> 0x10) * 0x20 + ((uVar4 & 0x7c0) >> 6)];
              local_94 = (uint)(byte)(&DAT_00818f58)[(local_88 >> 0x10) * 0x20 + (uVar4 & 0x1f)];
              uVar10 = (uint)(byte)(&DAT_00818f58)[(local_78 >> 0x10) * 0x20 + (uint)(uVar4 >> 0xb)]
                       + (local_80 >> 0x10);
              if (0x1f < (ushort)uVar10) {
                uVar10 = 0x1f;
              }
              local_74 = local_74 + (local_84 >> 0x10);
              if (0x1f < (ushort)local_74) {
                local_74 = 0x1f;
              }
              local_94 = local_94 + (local_8c >> 0x10);
              if (0x1f < (ushort)local_94) {
                local_94 = 0x1f;
              }
              uVar24 = *puVar33 & 0xffff;
              *(ushort *)puVar33 =
                   ((ushort)*(byte *)((uVar24 >> 0xb) + iVar8 + (uVar10 & 0xffff) * 0x20) << 5 |
                   (ushort)*(byte *)((uVar24 >> 6 & 0x1f) + iVar8 + (local_74 & 0xffff) * 0x20)) <<
                   6 | (ushort)*(byte *)((*puVar33 & 0x1f) + iVar8 + (local_94 & 0xffff) * 0x20);
              *puVar32 = uVar9;
            }
            iVar31 = iVar31 + iVar20;
            puVar32 = puVar32 + 1;
            local_78 = local_78 + iVar11;
            local_7c = local_7c + iVar12;
            local_88 = local_88 + iVar13;
            local_80 = local_80 + iVar14;
            local_84 = local_84 + iVar15;
            local_8c = local_8c + iVar16;
            local_6c = local_6c + iVar21;
            local_70 = local_70 + iVar18;
            puVar33 = (uint *)((int)puVar33 + 2);
          case 3:
            uVar9 = (ushort)((uint)iVar31 >> 0x10);
            if ((uVar9 < *puVar32) &&
               (uVar4 = *(ushort *)
                         ((iVar6 * 2 & local_6c >> 0x13 |
                          (local_70 >> 0x14 & uVar25) << (bVar26 & 0x1f)) + iVar5), uVar4 != uVar3))
            {
              local_74 = (uint)(byte)(&DAT_00818f58)
                                     [(local_7c >> 0x10) * 0x20 + ((uVar4 & 0x7c0) >> 6)];
              local_94 = (uint)(byte)(&DAT_00818f58)[(local_88 >> 0x10) * 0x20 + (uVar4 & 0x1f)];
              uVar10 = (uint)(byte)(&DAT_00818f58)[(local_78 >> 0x10) * 0x20 + (uint)(uVar4 >> 0xb)]
                       + (local_80 >> 0x10);
              if (0x1f < (ushort)uVar10) {
                uVar10 = 0x1f;
              }
              local_74 = local_74 + (local_84 >> 0x10);
              if (0x1f < (ushort)local_74) {
                local_74 = 0x1f;
              }
              local_94 = local_94 + (local_8c >> 0x10);
              if (0x1f < (ushort)local_94) {
                local_94 = 0x1f;
              }
              uVar24 = *puVar33 & 0xffff;
              *(ushort *)puVar33 =
                   ((ushort)*(byte *)((uVar24 >> 0xb) + iVar8 + (uVar10 & 0xffff) * 0x20) << 5 |
                   (ushort)*(byte *)((uVar24 >> 6 & 0x1f) + iVar8 + (local_74 & 0xffff) * 0x20)) <<
                   6 | (ushort)*(byte *)((*puVar33 & 0x1f) + iVar8 + (local_94 & 0xffff) * 0x20);
              *puVar32 = uVar9;
            }
            iVar31 = iVar31 + iVar20;
            puVar32 = puVar32 + 1;
            local_78 = local_78 + iVar11;
            local_7c = local_7c + iVar12;
            local_88 = local_88 + iVar13;
            local_80 = local_80 + iVar14;
            local_84 = local_84 + iVar15;
            local_8c = local_8c + iVar16;
            local_6c = local_6c + iVar21;
            local_70 = local_70 + iVar18;
            puVar33 = (uint *)((int)puVar33 + 2);
          case 2:
            uVar9 = (ushort)((uint)iVar31 >> 0x10);
            if ((uVar9 < *puVar32) &&
               (uVar4 = *(ushort *)
                         ((iVar6 * 2 & local_6c >> 0x13 |
                          (local_70 >> 0x14 & uVar25) << (bVar26 & 0x1f)) + iVar5), uVar4 != uVar3))
            {
              local_74 = (uint)(byte)(&DAT_00818f58)
                                     [(local_7c >> 0x10) * 0x20 + ((uVar4 & 0x7c0) >> 6)];
              local_94 = (uint)(byte)(&DAT_00818f58)[(local_88 >> 0x10) * 0x20 + (uVar4 & 0x1f)];
              uVar10 = (uint)(byte)(&DAT_00818f58)[(local_78 >> 0x10) * 0x20 + (uint)(uVar4 >> 0xb)]
                       + (local_80 >> 0x10);
              if (0x1f < (ushort)uVar10) {
                uVar10 = 0x1f;
              }
              local_74 = local_74 + (local_84 >> 0x10);
              if (0x1f < (ushort)local_74) {
                local_74 = 0x1f;
              }
              local_94 = local_94 + (local_8c >> 0x10);
              if (0x1f < (ushort)local_94) {
                local_94 = 0x1f;
              }
              uVar24 = *puVar33 & 0xffff;
              *(ushort *)puVar33 =
                   ((ushort)*(byte *)((uVar24 >> 0xb) + iVar8 + (uVar10 & 0xffff) * 0x20) << 5 |
                   (ushort)*(byte *)((uVar24 >> 6 & 0x1f) + iVar8 + (local_74 & 0xffff) * 0x20)) <<
                   6 | (ushort)*(byte *)((*puVar33 & 0x1f) + iVar8 + (local_94 & 0xffff) * 0x20);
              *puVar32 = uVar9;
            }
            iVar31 = iVar31 + iVar20;
            puVar32 = puVar32 + 1;
            local_78 = local_78 + iVar11;
            local_7c = local_7c + iVar12;
            local_88 = local_88 + iVar13;
            local_80 = local_80 + iVar14;
            local_84 = local_84 + iVar15;
            local_8c = local_8c + iVar16;
            local_6c = local_6c + iVar21;
            local_70 = local_70 + iVar18;
            puVar33 = (uint *)((int)puVar33 + 2);
          case 1:
            uVar9 = (ushort)((uint)iVar31 >> 0x10);
            if ((uVar9 < *puVar32) &&
               (uVar4 = *(ushort *)
                         ((iVar6 * 2 & local_6c >> 0x13 |
                          (local_70 >> 0x14 & uVar25) << (bVar26 & 0x1f)) + iVar5), uVar4 != uVar3))
            {
              uVar3 = (ushort)*puVar33;
              local_94 = (uint)(byte)(&DAT_00818f58)
                                     [(local_7c >> 0x10) * 0x20 + ((uVar4 & 0x7c0) >> 6)];
              local_1c = (uint)(byte)(&DAT_00818f58)[(local_88 >> 0x10) * 0x20 + (uVar4 & 0x1f)];
              uVar25 = (uint)(byte)(&DAT_00818f58)[(local_78 >> 0x10) * 0x20 + (uint)(uVar4 >> 0xb)]
                       + (local_80 >> 0x10);
              if (0x1f < (ushort)uVar25) {
                uVar25 = 0x1f;
              }
              local_94 = local_94 + (local_84 >> 0x10);
              if (0x1f < (ushort)local_94) {
                local_94 = 0x1f;
              }
              local_1c = local_1c + (local_8c >> 0x10);
              if (0x1f < (ushort)local_1c) {
                local_1c = 0x1f;
              }
              *(ushort *)puVar33 =
                   ((ushort)*(byte *)((uint)(uVar3 >> 0xb) + iVar8 + (uVar25 & 0xffff) * 0x20) << 5
                   | (ushort)*(byte *)((uVar3 >> 6 & 0x1f) + iVar8 + (local_94 & 0xffff) * 0x20)) <<
                   6 | (ushort)*(byte *)((uVar3 & 0x1f) + iVar8 + (local_1c & 0xffff) * 0x20);
              *puVar32 = uVar9;
            }
          }
        }
      }
    }
  }
  return;
}


