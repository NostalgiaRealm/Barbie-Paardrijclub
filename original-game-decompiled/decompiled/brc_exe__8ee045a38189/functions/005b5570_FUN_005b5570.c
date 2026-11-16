
/* ==== FUN_005b5570 @ 005b5570 ==== 
 * signature: undefined __thiscall FUN_005b5570(void * this, int param_1, int param_2)
 * body: 005b5570-005b7319
 */

void __thiscall FUN_005b5570(void *this,int param_1,int param_2)

{
  uint *puVar1;
  ushort *puVar2;
  ushort uVar3;
  ushort uVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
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
  int iVar27;
  uint uVar28;
  uint *puVar29;
  ushort *puVar30;
  int iVar31;
  int iVar32;
  longlong lVar33;
  longlong lVar34;
  uint local_90;
  uint local_8c;
  uint local_88;
  int local_80;
  int local_7c;
  int local_78;
  int local_74;
  int local_70;
  int local_6c;
  int local_68;
  uint local_64;
  int local_20;
  int local_18;
  int local_10;
  
  iVar5 = *(int *)((int)this + 0x18);
  iVar6 = *(int *)((int)this + 0x1c);
  uVar24 = *(uint *)((int)this + 0x20);
  uVar7 = *(undefined4 *)((int)this + 0x24);
  lVar33 = __ftol();
  lVar34 = __ftol();
  uVar26 = (int)lVar34 - (int)lVar33;
  if (uVar26 != 0) {
    local_74 = *(int *)(param_1 + 0x28);
    iVar8 = *(int *)((int)this + 0x28);
    local_6c = *(int *)(param_1 + 0x2c);
    local_7c = *(int *)(param_1 + 0x30);
    local_78 = *(int *)(param_1 + 0x34);
    local_70 = *(int *)(param_1 + 0x38);
    local_68 = *(int *)(param_1 + 0x24);
    iVar10 = (*(int *)(param_2 + 0x24) - local_68) / (int)uVar26;
    iVar11 = (*(int *)(param_2 + 0x28) - local_74) / (int)uVar26;
    iVar12 = (*(int *)(param_2 + 0x2c) - local_6c) / (int)uVar26;
    iVar13 = (*(int *)(param_2 + 0x30) - local_7c) / (int)uVar26;
    iVar14 = (*(int *)(param_2 + 0x34) - local_78) / (int)uVar26;
    iVar15 = (*(int *)(param_2 + 0x38) - local_70) / (int)uVar26;
    local_10 = *(int *)(param_1 + 0x18);
    iVar31 = (int)lVar33 * 2;
    puVar29 = (uint *)(*(int *)this + iVar31);
    local_20 = *(int *)(param_1 + 0x1c);
    local_18 = *(int *)(param_1 + 0x20);
    local_80 = *(int *)(param_1 + 0x54);
    iVar16 = (*(int *)(param_2 + 0x18) - local_10) / (int)uVar26;
    iVar17 = (*(int *)(param_2 + 0x1c) - local_20) / (int)uVar26;
    iVar18 = (*(int *)(param_2 + 0x20) - local_18) / (int)uVar26;
    iVar19 = (*(int *)(param_2 + 0x54) - local_80) / (int)uVar26;
    puVar30 = (ushort *)(*(int *)((int)this + 0x10) + iVar31);
    puVar2 = puVar30 + uVar26;
    if (puVar30 != puVar2) {
      do {
        if ((ushort)((uint)local_80 >> 0x10) < *puVar30) break;
        local_80 = local_80 + iVar19;
        local_10 = local_10 + iVar16;
        local_20 = local_20 + iVar17;
        puVar30 = puVar30 + 1;
        local_18 = local_18 + iVar18;
        uVar26 = uVar26 - 1;
        puVar29 = (uint *)((int)puVar29 + 2);
      } while (puVar30 != puVar2);
      if (puVar30 != puVar2) {
        iVar17 = iVar17 * 8;
        puVar1 = (uint *)((int)puVar29 + (uVar26 & 0xfffffff8) * 2);
        iVar18 = iVar18 * 8;
        iVar16 = iVar16 * 8;
        bVar25 = (byte)uVar7;
        iVar31 = local_10 / (local_18 >> 9) << 0x12;
        iVar32 = local_20 / (local_18 >> 9) << 0x12;
        while( true ) {
          uVar9 = (ushort)((uint)local_80 >> 0x10);
          if (puVar29 == puVar1) break;
          local_10 = local_10 + iVar16;
          local_20 = local_20 + iVar17;
          local_18 = local_18 + iVar18;
          iVar20 = (local_10 / (local_18 >> 9)) * 0x40000;
          iVar21 = (local_20 / (local_18 >> 9)) * 0x40000;
          iVar22 = iVar20 - iVar31 >> 3;
          iVar27 = iVar21 - iVar32 >> 3;
          if (uVar9 < *puVar30) {
            uVar3 = *(ushort *)
                     ((iVar31 >> 0x13 & iVar6 * 2 | (iVar32 >> 0x14 & uVar24) << (bVar25 & 0x1f)) +
                     iVar5);
            local_8c = (uint)(byte)(&DAT_00818f58)
                                   [(local_74 >> 0x10) * 0x20 + ((uVar3 & 0x7c0) >> 6)];
            local_90 = (uint)(byte)(&DAT_00818f58)[(uVar3 & 0x1f) + (local_6c >> 0x10) * 0x20];
            uVar23 = (uint)(byte)(&DAT_00818f58)[(uint)(uVar3 >> 0xb) + (local_68 >> 0x10) * 0x20] +
                     (local_7c >> 0x10);
            if (0x1f < (ushort)uVar23) {
              uVar23 = 0x1f;
            }
            local_8c = local_8c + (local_78 >> 0x10);
            if (0x1f < (ushort)local_8c) {
              local_8c = 0x1f;
            }
            local_90 = local_90 + (local_70 >> 0x10);
            if (0x1f < (ushort)local_90) {
              local_90 = 0x1f;
            }
            uVar28 = *puVar29 & 0xffff;
            *(ushort *)puVar29 =
                 ((ushort)*(byte *)((uVar28 >> 0xb) + iVar8 + (uVar23 & 0xffff) * 0x20) << 5 |
                 (ushort)*(byte *)((uVar28 >> 6 & 0x1f) + iVar8 + (local_8c & 0xffff) * 0x20)) << 6
                 | (ushort)*(byte *)((*puVar29 & 0x1f) + iVar8 + (local_90 & 0xffff) * 0x20);
            *puVar30 = uVar9;
          }
          uVar9 = (ushort)((uint)(local_80 + iVar19) >> 0x10);
          if (uVar9 < puVar30[1]) {
            uVar3 = *(ushort *)
                     ((iVar31 + iVar22 >> 0x13 & iVar6 * 2 |
                      (iVar32 + iVar27 >> 0x14 & uVar24) << (bVar25 & 0x1f)) + iVar5);
            local_8c = (uint)(byte)(&DAT_00818f58)
                                   [(local_74 + iVar11 >> 0x10) * 0x20 + ((uVar3 & 0x7c0) >> 6)];
            local_90 = (uint)(byte)(&DAT_00818f58)
                                   [(uVar3 & 0x1f) + (local_6c + iVar12 >> 0x10) * 0x20];
            uVar23 = (uint)(byte)(&DAT_00818f58)
                                 [(uint)(uVar3 >> 0xb) + (local_68 + iVar10 >> 0x10) * 0x20] +
                     (local_7c + iVar13 >> 0x10);
            if (0x1f < (ushort)uVar23) {
              uVar23 = 0x1f;
            }
            local_8c = local_8c + (local_78 + iVar14 >> 0x10);
            if (0x1f < (ushort)local_8c) {
              local_8c = 0x1f;
            }
            local_90 = local_90 + (local_70 + iVar15 >> 0x10);
            if (0x1f < (ushort)local_90) {
              local_90 = 0x1f;
            }
            uVar28 = *(uint *)((int)puVar29 + 2) & 0xffff;
            *(ushort *)((int)puVar29 + 2) =
                 ((ushort)*(byte *)((uVar28 >> 0xb) + iVar8 + (uVar23 & 0xffff) * 0x20) << 5 |
                 (ushort)*(byte *)((uVar28 >> 6 & 0x1f) + iVar8 + (local_8c & 0xffff) * 0x20)) << 6
                 | (ushort)*(byte *)((*(uint *)((int)puVar29 + 2) & 0x1f) +
                                    iVar8 + (local_90 & 0xffff) * 0x20);
            puVar30[1] = uVar9;
          }
          iVar31 = iVar31 + iVar22 + iVar22;
          local_80 = local_80 + iVar19 + iVar19;
          local_68 = local_68 + iVar10 + iVar10;
          local_74 = local_74 + iVar11 + iVar11;
          local_6c = local_6c + iVar12 + iVar12;
          local_7c = local_7c + iVar13 + iVar13;
          local_78 = local_78 + iVar14 + iVar14;
          local_70 = local_70 + iVar15 + iVar15;
          iVar32 = iVar32 + iVar27 + iVar27;
          uVar9 = (ushort)((uint)local_80 >> 0x10);
          if (uVar9 < puVar30[2]) {
            uVar3 = *(ushort *)
                     ((iVar31 >> 0x13 & iVar6 * 2 | (iVar32 >> 0x14 & uVar24) << (bVar25 & 0x1f)) +
                     iVar5);
            local_8c = (uint)(byte)(&DAT_00818f58)
                                   [(local_74 >> 0x10) * 0x20 + ((uVar3 & 0x7c0) >> 6)];
            local_90 = (uint)(byte)(&DAT_00818f58)[(uVar3 & 0x1f) + (local_6c >> 0x10) * 0x20];
            uVar23 = (uint)(byte)(&DAT_00818f58)[(uint)(uVar3 >> 0xb) + (local_68 >> 0x10) * 0x20] +
                     (local_7c >> 0x10);
            if (0x1f < (ushort)uVar23) {
              uVar23 = 0x1f;
            }
            local_8c = local_8c + (local_78 >> 0x10);
            if (0x1f < (ushort)local_8c) {
              local_8c = 0x1f;
            }
            local_90 = local_90 + (local_70 >> 0x10);
            if (0x1f < (ushort)local_90) {
              local_90 = 0x1f;
            }
            uVar28 = puVar29[1] & 0xffff;
            *(ushort *)(puVar29 + 1) =
                 ((ushort)*(byte *)((uVar28 >> 0xb) + iVar8 + (uVar23 & 0xffff) * 0x20) << 5 |
                 (ushort)*(byte *)((uVar28 >> 6 & 0x1f) + iVar8 + (local_8c & 0xffff) * 0x20)) << 6
                 | (ushort)*(byte *)((puVar29[1] & 0x1f) + iVar8 + (local_90 & 0xffff) * 0x20);
            puVar30[2] = uVar9;
          }
          iVar31 = iVar31 + iVar22;
          local_80 = local_80 + iVar19;
          local_68 = local_68 + iVar10;
          local_74 = local_74 + iVar11;
          local_6c = local_6c + iVar12;
          local_7c = local_7c + iVar13;
          local_78 = local_78 + iVar14;
          local_70 = local_70 + iVar15;
          iVar32 = iVar32 + iVar27;
          uVar9 = (ushort)((uint)local_80 >> 0x10);
          if (uVar9 < puVar30[3]) {
            uVar3 = *(ushort *)
                     ((iVar31 >> 0x13 & iVar6 * 2 | (iVar32 >> 0x14 & uVar24) << (bVar25 & 0x1f)) +
                     iVar5);
            local_8c = (uint)(byte)(&DAT_00818f58)
                                   [(local_74 >> 0x10) * 0x20 + ((uVar3 & 0x7c0) >> 6)];
            local_90 = (uint)(byte)(&DAT_00818f58)[(uVar3 & 0x1f) + (local_6c >> 0x10) * 0x20];
            uVar23 = (uint)(byte)(&DAT_00818f58)[(uint)(uVar3 >> 0xb) + (local_68 >> 0x10) * 0x20] +
                     (local_7c >> 0x10);
            if (0x1f < (ushort)uVar23) {
              uVar23 = 0x1f;
            }
            local_8c = local_8c + (local_78 >> 0x10);
            if (0x1f < (ushort)local_8c) {
              local_8c = 0x1f;
            }
            local_90 = local_90 + (local_70 >> 0x10);
            if (0x1f < (ushort)local_90) {
              local_90 = 0x1f;
            }
            uVar28 = *(uint *)((int)puVar29 + 6) & 0xffff;
            *(ushort *)((int)puVar29 + 6) =
                 ((ushort)*(byte *)((uVar28 >> 0xb) + iVar8 + (uVar23 & 0xffff) * 0x20) << 5 |
                 (ushort)*(byte *)((uVar28 >> 6 & 0x1f) + iVar8 + (local_8c & 0xffff) * 0x20)) << 6
                 | (ushort)*(byte *)((*(uint *)((int)puVar29 + 6) & 0x1f) +
                                    iVar8 + (local_90 & 0xffff) * 0x20);
            puVar30[3] = uVar9;
          }
          iVar31 = iVar31 + iVar22;
          local_80 = local_80 + iVar19;
          local_68 = local_68 + iVar10;
          local_74 = local_74 + iVar11;
          local_6c = local_6c + iVar12;
          local_7c = local_7c + iVar13;
          local_78 = local_78 + iVar14;
          local_70 = local_70 + iVar15;
          iVar32 = iVar32 + iVar27;
          uVar9 = (ushort)((uint)local_80 >> 0x10);
          if (uVar9 < puVar30[4]) {
            uVar3 = *(ushort *)
                     ((iVar31 >> 0x13 & iVar6 * 2 | (iVar32 >> 0x14 & uVar24) << (bVar25 & 0x1f)) +
                     iVar5);
            local_8c = (uint)(byte)(&DAT_00818f58)
                                   [(local_74 >> 0x10) * 0x20 + ((uVar3 & 0x7c0) >> 6)];
            local_90 = (uint)(byte)(&DAT_00818f58)[(uVar3 & 0x1f) + (local_6c >> 0x10) * 0x20];
            uVar23 = (uint)(byte)(&DAT_00818f58)[(uint)(uVar3 >> 0xb) + (local_68 >> 0x10) * 0x20] +
                     (local_7c >> 0x10);
            if (0x1f < (ushort)uVar23) {
              uVar23 = 0x1f;
            }
            local_8c = local_8c + (local_78 >> 0x10);
            if (0x1f < (ushort)local_8c) {
              local_8c = 0x1f;
            }
            local_90 = local_90 + (local_70 >> 0x10);
            if (0x1f < (ushort)local_90) {
              local_90 = 0x1f;
            }
            uVar28 = puVar29[2] & 0xffff;
            *(ushort *)(puVar29 + 2) =
                 ((ushort)*(byte *)((uVar28 >> 0xb) + iVar8 + (uVar23 & 0xffff) * 0x20) << 5 |
                 (ushort)*(byte *)((uVar28 >> 6 & 0x1f) + iVar8 + (local_8c & 0xffff) * 0x20)) << 6
                 | (ushort)*(byte *)((puVar29[2] & 0x1f) + iVar8 + (local_90 & 0xffff) * 0x20);
            puVar30[4] = uVar9;
          }
          iVar31 = iVar31 + iVar22;
          local_80 = local_80 + iVar19;
          local_68 = local_68 + iVar10;
          local_74 = local_74 + iVar11;
          local_6c = local_6c + iVar12;
          local_7c = local_7c + iVar13;
          local_78 = local_78 + iVar14;
          local_70 = local_70 + iVar15;
          iVar32 = iVar32 + iVar27;
          uVar9 = (ushort)((uint)local_80 >> 0x10);
          if (uVar9 < puVar30[5]) {
            uVar3 = *(ushort *)
                     ((iVar31 >> 0x13 & iVar6 * 2 | (iVar32 >> 0x14 & uVar24) << (bVar25 & 0x1f)) +
                     iVar5);
            local_8c = (uint)(byte)(&DAT_00818f58)
                                   [(local_74 >> 0x10) * 0x20 + ((uVar3 & 0x7c0) >> 6)];
            local_90 = (uint)(byte)(&DAT_00818f58)[(uVar3 & 0x1f) + (local_6c >> 0x10) * 0x20];
            uVar23 = (uint)(byte)(&DAT_00818f58)[(uint)(uVar3 >> 0xb) + (local_68 >> 0x10) * 0x20] +
                     (local_7c >> 0x10);
            if (0x1f < (ushort)uVar23) {
              uVar23 = 0x1f;
            }
            local_8c = local_8c + (local_78 >> 0x10);
            if (0x1f < (ushort)local_8c) {
              local_8c = 0x1f;
            }
            local_90 = local_90 + (local_70 >> 0x10);
            if (0x1f < (ushort)local_90) {
              local_90 = 0x1f;
            }
            uVar28 = *(uint *)((int)puVar29 + 10) & 0xffff;
            *(ushort *)((int)puVar29 + 10) =
                 ((ushort)*(byte *)((uVar28 >> 0xb) + iVar8 + (uVar23 & 0xffff) * 0x20) << 5 |
                 (ushort)*(byte *)((uVar28 >> 6 & 0x1f) + iVar8 + (local_8c & 0xffff) * 0x20)) << 6
                 | (ushort)*(byte *)((*(uint *)((int)puVar29 + 10) & 0x1f) +
                                    iVar8 + (local_90 & 0xffff) * 0x20);
            puVar30[5] = uVar9;
          }
          iVar31 = iVar31 + iVar22;
          local_80 = local_80 + iVar19;
          local_68 = local_68 + iVar10;
          local_74 = local_74 + iVar11;
          local_6c = local_6c + iVar12;
          local_7c = local_7c + iVar13;
          local_78 = local_78 + iVar14;
          local_70 = local_70 + iVar15;
          iVar32 = iVar32 + iVar27;
          uVar9 = (ushort)((uint)local_80 >> 0x10);
          if (uVar9 < puVar30[6]) {
            uVar3 = *(ushort *)
                     ((iVar31 >> 0x13 & iVar6 * 2 | (iVar32 >> 0x14 & uVar24) << (bVar25 & 0x1f)) +
                     iVar5);
            local_8c = (uint)(byte)(&DAT_00818f58)
                                   [(local_74 >> 0x10) * 0x20 + ((uVar3 & 0x7c0) >> 6)];
            local_90 = (uint)(byte)(&DAT_00818f58)[(uVar3 & 0x1f) + (local_6c >> 0x10) * 0x20];
            uVar23 = (uint)(byte)(&DAT_00818f58)[(uint)(uVar3 >> 0xb) + (local_68 >> 0x10) * 0x20] +
                     (local_7c >> 0x10);
            if (0x1f < (ushort)uVar23) {
              uVar23 = 0x1f;
            }
            local_8c = local_8c + (local_78 >> 0x10);
            if (0x1f < (ushort)local_8c) {
              local_8c = 0x1f;
            }
            local_90 = local_90 + (local_70 >> 0x10);
            if (0x1f < (ushort)local_90) {
              local_90 = 0x1f;
            }
            uVar28 = puVar29[3] & 0xffff;
            *(ushort *)(puVar29 + 3) =
                 ((ushort)*(byte *)((uVar28 >> 0xb) + iVar8 + (uVar23 & 0xffff) * 0x20) << 5 |
                 (ushort)*(byte *)((uVar28 >> 6 & 0x1f) + iVar8 + (local_8c & 0xffff) * 0x20)) << 6
                 | (ushort)*(byte *)((puVar29[3] & 0x1f) + iVar8 + (local_90 & 0xffff) * 0x20);
            puVar30[6] = uVar9;
          }
          local_80 = local_80 + iVar19;
          local_68 = local_68 + iVar10;
          local_74 = local_74 + iVar11;
          local_6c = local_6c + iVar12;
          local_7c = local_7c + iVar13;
          local_78 = local_78 + iVar14;
          local_70 = local_70 + iVar15;
          uVar9 = (ushort)((uint)local_80 >> 0x10);
          if (uVar9 < puVar30[7]) {
            uVar3 = *(ushort *)((int)puVar29 + 0xe);
            uVar4 = *(ushort *)
                     ((iVar31 + iVar22 >> 0x13 & iVar6 * 2 |
                      (iVar32 + iVar27 >> 0x14 & uVar24) << (bVar25 & 0x1f)) + iVar5);
            uVar23 = (uint)(byte)(&DAT_00818f58)[(uint)(uVar4 >> 0xb) + (local_68 >> 0x10) * 0x20] +
                     (local_7c >> 0x10);
            if (0x1f < (ushort)uVar23) {
              uVar23 = 0x1f;
            }
            uVar28 = (uint)(byte)(&DAT_00818f58)[(local_74 >> 0x10) * 0x20 + ((uVar4 & 0x7c0) >> 6)]
                     + (local_78 >> 0x10);
            if (0x1f < (ushort)uVar28) {
              uVar28 = 0x1f;
            }
            local_88 = (uint)(byte)(&DAT_00818f58)[(uVar4 & 0x1f) + (local_6c >> 0x10) * 0x20] +
                       (local_70 >> 0x10);
            if (0x1f < (ushort)local_88) {
              local_88 = 0x1f;
            }
            *(ushort *)((int)puVar29 + 0xe) =
                 ((ushort)*(byte *)((uint)(uVar3 >> 0xb) + iVar8 + (uVar23 & 0xffff) * 0x20) << 5 |
                 (ushort)*(byte *)((uVar3 >> 6 & 0x1f) + iVar8 + (uVar28 & 0xffff) * 0x20)) << 6 |
                 (ushort)*(byte *)((uVar3 & 0x1f) + iVar8 + (local_88 & 0xffff) * 0x20);
            puVar30[7] = uVar9;
          }
          local_68 = local_68 + iVar10;
          local_80 = local_80 + iVar19;
          local_74 = local_74 + iVar11;
          local_6c = local_6c + iVar12;
          local_7c = local_7c + iVar13;
          puVar29 = puVar29 + 4;
          local_78 = local_78 + iVar14;
          local_70 = local_70 + iVar15;
          puVar30 = puVar30 + 8;
          iVar31 = iVar20;
          iVar32 = iVar21;
        }
        uVar26 = uVar26 & 7;
        if (uVar26 != 0) {
          iVar18 = (int)(local_18 + (iVar18 >> 3) * uVar26) >> 9;
          iVar16 = (((int)((iVar16 >> 3) * uVar26 + local_10) / iVar18) * 0x40000 - iVar31) /
                   (int)uVar26;
          iVar17 = (((int)((iVar17 >> 3) * uVar26 + local_20) / iVar18) * 0x40000 - iVar32) /
                   (int)uVar26;
          switch(uVar26) {
          case 7:
            if (uVar9 < *puVar30) {
              uVar3 = (ushort)*puVar29;
              uVar4 = *(ushort *)
                       ((iVar31 >> 0x13 & iVar6 * 2 | (iVar32 >> 0x14 & uVar24) << (bVar25 & 0x1f))
                       + iVar5);
              uVar26 = (uint)(byte)(&DAT_00818f58)[(local_68 >> 0x10) * 0x20 + (uint)(uVar4 >> 0xb)]
                       + (local_7c >> 0x10);
              if (0x1f < (ushort)uVar26) {
                uVar26 = 0x1f;
              }
              uVar23 = (uint)(byte)(&DAT_00818f58)
                                   [(local_74 >> 0x10) * 0x20 + ((uVar4 & 0x7c0) >> 6)] +
                       (local_78 >> 0x10);
              if (0x1f < (ushort)uVar23) {
                uVar23 = 0x1f;
              }
              local_88 = (uint)(byte)(&DAT_00818f58)[(local_6c >> 0x10) * 0x20 + (uVar4 & 0x1f)] +
                         (local_70 >> 0x10);
              if (0x1f < (ushort)local_88) {
                local_88 = 0x1f;
              }
              *(ushort *)puVar29 =
                   ((ushort)*(byte *)((uint)(uVar3 >> 0xb) + iVar8 + (uVar26 & 0xffff) * 0x20) << 5
                   | (ushort)*(byte *)((uVar3 >> 6 & 0x1f) + iVar8 + (uVar23 & 0xffff) * 0x20)) << 6
                   | (ushort)*(byte *)((uVar3 & 0x1f) + iVar8 + (local_88 & 0xffff) * 0x20);
              *puVar30 = uVar9;
            }
            local_68 = local_68 + iVar10;
            local_80 = local_80 + iVar19;
            local_6c = local_6c + iVar12;
            local_74 = local_74 + iVar11;
            local_78 = local_78 + iVar14;
            local_70 = local_70 + iVar15;
            local_7c = local_7c + iVar13;
            puVar30 = puVar30 + 1;
            iVar31 = iVar16 + iVar31;
            puVar29 = (uint *)((int)puVar29 + 2);
            iVar32 = iVar17 + iVar32;
          case 6:
            uVar9 = (ushort)((uint)local_80 >> 0x10);
            if (uVar9 < *puVar30) {
              uVar3 = *(ushort *)
                       ((iVar31 >> 0x13 & iVar6 * 2 | (iVar32 >> 0x14 & uVar24) << (bVar25 & 0x1f))
                       + iVar5);
              local_64 = (uint)(byte)(&DAT_00818f58)
                                     [(local_74 >> 0x10) * 0x20 + ((uVar3 & 0x7c0) >> 6)];
              local_90 = (uint)(byte)(&DAT_00818f58)[(local_6c >> 0x10) * 0x20 + (uVar3 & 0x1f)];
              uVar26 = (uint)(byte)(&DAT_00818f58)[(local_68 >> 0x10) * 0x20 + (uint)(uVar3 >> 0xb)]
                       + (local_7c >> 0x10);
              if (0x1f < (ushort)uVar26) {
                uVar26 = 0x1f;
              }
              local_64 = local_64 + (local_78 >> 0x10);
              if (0x1f < (ushort)local_64) {
                local_64 = 0x1f;
              }
              local_90 = local_90 + (local_70 >> 0x10);
              if (0x1f < (ushort)local_90) {
                local_90 = 0x1f;
              }
              uVar23 = *puVar29 & 0xffff;
              *(ushort *)puVar29 =
                   ((ushort)*(byte *)((uVar23 >> 0xb) + iVar8 + (uVar26 & 0xffff) * 0x20) << 5 |
                   (ushort)*(byte *)((uVar23 >> 6 & 0x1f) + iVar8 + (local_64 & 0xffff) * 0x20)) <<
                   6 | (ushort)*(byte *)((*puVar29 & 0x1f) + iVar8 + (local_90 & 0xffff) * 0x20);
              *puVar30 = uVar9;
            }
            local_80 = local_80 + iVar19;
            puVar30 = puVar30 + 1;
            local_68 = local_68 + iVar10;
            local_74 = local_74 + iVar11;
            local_6c = local_6c + iVar12;
            local_7c = local_7c + iVar13;
            local_78 = local_78 + iVar14;
            local_70 = local_70 + iVar15;
            iVar31 = iVar31 + iVar16;
            iVar32 = iVar32 + iVar17;
            puVar29 = (uint *)((int)puVar29 + 2);
          case 5:
            uVar9 = (ushort)((uint)local_80 >> 0x10);
            if (uVar9 < *puVar30) {
              uVar3 = *(ushort *)
                       ((iVar31 >> 0x13 & iVar6 * 2 | (iVar32 >> 0x14 & uVar24) << (bVar25 & 0x1f))
                       + iVar5);
              local_64 = (uint)(byte)(&DAT_00818f58)
                                     [(local_74 >> 0x10) * 0x20 + ((uVar3 & 0x7c0) >> 6)];
              local_90 = (uint)(byte)(&DAT_00818f58)[(local_6c >> 0x10) * 0x20 + (uVar3 & 0x1f)];
              uVar26 = (uint)(byte)(&DAT_00818f58)[(local_68 >> 0x10) * 0x20 + (uint)(uVar3 >> 0xb)]
                       + (local_7c >> 0x10);
              if (0x1f < (ushort)uVar26) {
                uVar26 = 0x1f;
              }
              local_64 = local_64 + (local_78 >> 0x10);
              if (0x1f < (ushort)local_64) {
                local_64 = 0x1f;
              }
              local_90 = local_90 + (local_70 >> 0x10);
              if (0x1f < (ushort)local_90) {
                local_90 = 0x1f;
              }
              uVar23 = *puVar29 & 0xffff;
              *(ushort *)puVar29 =
                   ((ushort)*(byte *)((uVar23 >> 0xb) + iVar8 + (uVar26 & 0xffff) * 0x20) << 5 |
                   (ushort)*(byte *)((uVar23 >> 6 & 0x1f) + iVar8 + (local_64 & 0xffff) * 0x20)) <<
                   6 | (ushort)*(byte *)((*puVar29 & 0x1f) + iVar8 + (local_90 & 0xffff) * 0x20);
              *puVar30 = uVar9;
            }
            local_80 = local_80 + iVar19;
            puVar30 = puVar30 + 1;
            local_68 = local_68 + iVar10;
            local_74 = local_74 + iVar11;
            local_6c = local_6c + iVar12;
            local_7c = local_7c + iVar13;
            local_78 = local_78 + iVar14;
            local_70 = local_70 + iVar15;
            iVar31 = iVar31 + iVar16;
            iVar32 = iVar32 + iVar17;
            puVar29 = (uint *)((int)puVar29 + 2);
          case 4:
            uVar9 = (ushort)((uint)local_80 >> 0x10);
            if (uVar9 < *puVar30) {
              uVar3 = *(ushort *)
                       ((iVar31 >> 0x13 & iVar6 * 2 | (iVar32 >> 0x14 & uVar24) << (bVar25 & 0x1f))
                       + iVar5);
              local_64 = (uint)(byte)(&DAT_00818f58)
                                     [(local_74 >> 0x10) * 0x20 + ((uVar3 & 0x7c0) >> 6)];
              local_90 = (uint)(byte)(&DAT_00818f58)[(local_6c >> 0x10) * 0x20 + (uVar3 & 0x1f)];
              uVar26 = (uint)(byte)(&DAT_00818f58)[(local_68 >> 0x10) * 0x20 + (uint)(uVar3 >> 0xb)]
                       + (local_7c >> 0x10);
              if (0x1f < (ushort)uVar26) {
                uVar26 = 0x1f;
              }
              local_64 = local_64 + (local_78 >> 0x10);
              if (0x1f < (ushort)local_64) {
                local_64 = 0x1f;
              }
              local_90 = local_90 + (local_70 >> 0x10);
              if (0x1f < (ushort)local_90) {
                local_90 = 0x1f;
              }
              uVar23 = *puVar29 & 0xffff;
              *(ushort *)puVar29 =
                   ((ushort)*(byte *)((uVar23 >> 0xb) + iVar8 + (uVar26 & 0xffff) * 0x20) << 5 |
                   (ushort)*(byte *)((uVar23 >> 6 & 0x1f) + iVar8 + (local_64 & 0xffff) * 0x20)) <<
                   6 | (ushort)*(byte *)((*puVar29 & 0x1f) + iVar8 + (local_90 & 0xffff) * 0x20);
              *puVar30 = uVar9;
            }
            local_80 = local_80 + iVar19;
            puVar30 = puVar30 + 1;
            local_68 = local_68 + iVar10;
            local_74 = local_74 + iVar11;
            local_6c = local_6c + iVar12;
            local_7c = local_7c + iVar13;
            local_78 = local_78 + iVar14;
            local_70 = local_70 + iVar15;
            iVar31 = iVar31 + iVar16;
            iVar32 = iVar32 + iVar17;
            puVar29 = (uint *)((int)puVar29 + 2);
          case 3:
            uVar9 = (ushort)((uint)local_80 >> 0x10);
            if (uVar9 < *puVar30) {
              uVar3 = *(ushort *)
                       ((iVar31 >> 0x13 & iVar6 * 2 | (iVar32 >> 0x14 & uVar24) << (bVar25 & 0x1f))
                       + iVar5);
              local_64 = (uint)(byte)(&DAT_00818f58)
                                     [(local_74 >> 0x10) * 0x20 + ((uVar3 & 0x7c0) >> 6)];
              local_90 = (uint)(byte)(&DAT_00818f58)[(local_6c >> 0x10) * 0x20 + (uVar3 & 0x1f)];
              uVar26 = (uint)(byte)(&DAT_00818f58)[(local_68 >> 0x10) * 0x20 + (uint)(uVar3 >> 0xb)]
                       + (local_7c >> 0x10);
              if (0x1f < (ushort)uVar26) {
                uVar26 = 0x1f;
              }
              local_64 = local_64 + (local_78 >> 0x10);
              if (0x1f < (ushort)local_64) {
                local_64 = 0x1f;
              }
              local_90 = local_90 + (local_70 >> 0x10);
              if (0x1f < (ushort)local_90) {
                local_90 = 0x1f;
              }
              uVar23 = *puVar29 & 0xffff;
              *(ushort *)puVar29 =
                   ((ushort)*(byte *)((uVar23 >> 0xb) + iVar8 + (uVar26 & 0xffff) * 0x20) << 5 |
                   (ushort)*(byte *)((uVar23 >> 6 & 0x1f) + iVar8 + (local_64 & 0xffff) * 0x20)) <<
                   6 | (ushort)*(byte *)((*puVar29 & 0x1f) + iVar8 + (local_90 & 0xffff) * 0x20);
              *puVar30 = uVar9;
            }
            local_80 = local_80 + iVar19;
            puVar30 = puVar30 + 1;
            local_68 = local_68 + iVar10;
            local_74 = local_74 + iVar11;
            local_6c = local_6c + iVar12;
            local_7c = local_7c + iVar13;
            local_78 = local_78 + iVar14;
            local_70 = local_70 + iVar15;
            iVar31 = iVar31 + iVar16;
            iVar32 = iVar32 + iVar17;
            puVar29 = (uint *)((int)puVar29 + 2);
          case 2:
            uVar9 = (ushort)((uint)local_80 >> 0x10);
            if (uVar9 < *puVar30) {
              uVar3 = *(ushort *)
                       ((iVar31 >> 0x13 & iVar6 * 2 | (iVar32 >> 0x14 & uVar24) << (bVar25 & 0x1f))
                       + iVar5);
              local_64 = (uint)(byte)(&DAT_00818f58)
                                     [(local_74 >> 0x10) * 0x20 + ((uVar3 & 0x7c0) >> 6)];
              local_90 = (uint)(byte)(&DAT_00818f58)[(local_6c >> 0x10) * 0x20 + (uVar3 & 0x1f)];
              uVar26 = (uint)(byte)(&DAT_00818f58)[(local_68 >> 0x10) * 0x20 + (uint)(uVar3 >> 0xb)]
                       + (local_7c >> 0x10);
              if (0x1f < (ushort)uVar26) {
                uVar26 = 0x1f;
              }
              local_64 = local_64 + (local_78 >> 0x10);
              if (0x1f < (ushort)local_64) {
                local_64 = 0x1f;
              }
              local_90 = local_90 + (local_70 >> 0x10);
              if (0x1f < (ushort)local_90) {
                local_90 = 0x1f;
              }
              uVar23 = *puVar29 & 0xffff;
              *(ushort *)puVar29 =
                   ((ushort)*(byte *)((uVar23 >> 0xb) + iVar8 + (uVar26 & 0xffff) * 0x20) << 5 |
                   (ushort)*(byte *)((uVar23 >> 6 & 0x1f) + iVar8 + (local_64 & 0xffff) * 0x20)) <<
                   6 | (ushort)*(byte *)((*puVar29 & 0x1f) + iVar8 + (local_90 & 0xffff) * 0x20);
              *puVar30 = uVar9;
            }
            local_80 = local_80 + iVar19;
            puVar30 = puVar30 + 1;
            local_68 = local_68 + iVar10;
            local_74 = local_74 + iVar11;
            local_6c = local_6c + iVar12;
            local_7c = local_7c + iVar13;
            local_78 = local_78 + iVar14;
            local_70 = local_70 + iVar15;
            iVar31 = iVar31 + iVar16;
            iVar32 = iVar32 + iVar17;
            puVar29 = (uint *)((int)puVar29 + 2);
          case 1:
            uVar9 = (ushort)((uint)local_80 >> 0x10);
            if (uVar9 < *puVar30) {
              uVar3 = *(ushort *)
                       ((iVar31 >> 0x13 & iVar6 * 2 | (iVar32 >> 0x14 & uVar24) << (bVar25 & 0x1f))
                       + iVar5);
              uVar24 = (uint)(byte)(&DAT_00818f58)[(local_68 >> 0x10) * 0x20 + (uint)(uVar3 >> 0xb)]
                       + (local_7c >> 0x10);
              if (0x1f < (ushort)uVar24) {
                uVar24 = 0x1f;
              }
              uVar26 = (uint)(byte)(&DAT_00818f58)
                                   [(local_74 >> 0x10) * 0x20 + ((uVar3 & 0x7c0) >> 6)] +
                       (local_78 >> 0x10);
              if (0x1f < (ushort)uVar26) {
                uVar26 = 0x1f;
              }
              local_88 = (uint)(byte)(&DAT_00818f58)[(local_6c >> 0x10) * 0x20 + (uVar3 & 0x1f)] +
                         (local_70 >> 0x10);
              if (0x1f < (ushort)local_88) {
                local_88 = 0x1f;
              }
              uVar23 = *puVar29 & 0xffff;
              *(ushort *)puVar29 =
                   ((ushort)*(byte *)((uVar23 >> 0xb) + iVar8 + (uVar24 & 0xffff) * 0x20) << 5 |
                   (ushort)*(byte *)((uVar23 >> 6 & 0x1f) + iVar8 + (uVar26 & 0xffff) * 0x20)) << 6
                   | (ushort)*(byte *)((*puVar29 & 0x1f) + iVar8 + (local_88 & 0xffff) * 0x20);
              *puVar30 = uVar9;
            }
          }
        }
      }
    }
  }
  return;
}


