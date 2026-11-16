
/* ==== FUN_005bea60 @ 005bea60 ==== 
 * signature: undefined __thiscall FUN_005bea60(void * this, int param_1, int param_2)
 * body: 005bea60-005c0ce6
 */

void __thiscall FUN_005bea60(void *this,int param_1,int param_2)

{
  ushort *puVar1;
  uint *puVar2;
  ushort uVar3;
  ushort uVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  ushort uVar12;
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
  uint uVar27;
  byte bVar28;
  uint uVar29;
  int iVar30;
  uint uVar31;
  int iVar32;
  ushort *puVar33;
  int iVar34;
  uint *puVar35;
  longlong lVar36;
  longlong lVar37;
  uint local_9c;
  uint local_98;
  uint local_94;
  int local_90;
  int local_8c;
  int local_88;
  int local_84;
  int local_80;
  uint local_7c;
  int local_78;
  uint local_74;
  int local_70;
  int local_6c;
  uint local_64;
  uint local_4c;
  uint local_3c;
  uint local_18;
  int local_14;
  int local_c;
  
  iVar5 = *(int *)((int)this + 0x18);
  iVar6 = *(int *)((int)this + 0x1c);
  uVar27 = *(uint *)((int)this + 0x20);
  uVar7 = *(undefined4 *)((int)this + 0x24);
  lVar36 = __ftol();
  lVar37 = __ftol();
  uVar29 = (int)lVar37 - (int)lVar36;
  if (uVar29 != 0) {
    local_84 = *(int *)(param_1 + 0x28);
    local_70 = *(int *)(param_1 + 0x24);
    local_80 = *(int *)(param_1 + 0x2c);
    local_90 = *(int *)(param_1 + 0x30);
    local_78 = *(int *)(param_1 + 0x34);
    local_88 = *(int *)(param_1 + 0x38);
    iVar13 = (*(int *)(param_2 + 0x24) - local_70) / (int)uVar29;
    iVar8 = *(int *)((int)this + 0x28);
    iVar14 = (*(int *)(param_2 + 0x28) - local_84) / (int)uVar29;
    iVar15 = (*(int *)(param_2 + 0x2c) - local_80) / (int)uVar29;
    iVar16 = (*(int *)(param_2 + 0x30) - local_90) / (int)uVar29;
    iVar17 = (*(int *)(param_2 + 0x34) - local_78) / (int)uVar29;
    iVar18 = (*(int *)(param_2 + 0x38) - local_88) / (int)uVar29;
    iVar9 = *(int *)((int)this + 0x2c);
    iVar10 = *(int *)((int)this + 0x34);
    local_c = *(int *)(param_1 + 0x18);
    iVar11 = *(int *)((int)this + 0x30);
    iVar32 = (int)lVar36 * 2;
    puVar35 = (uint *)(*(int *)this + iVar32);
    local_94 = *(int *)(param_1 + 0x1c);
    local_14 = *(int *)(param_1 + 0x20);
    iVar19 = (*(int *)(param_2 + 0x18) - local_c) / (int)uVar29;
    iVar20 = (int)(*(int *)(param_2 + 0x1c) - local_94) / (int)uVar29;
    iVar21 = (*(int *)(param_2 + 0x20) - local_14) / (int)uVar29;
    local_8c = *(int *)(param_1 + 0x54);
    iVar22 = (*(int *)(param_2 + 0x54) - local_8c) / (int)uVar29;
    puVar33 = (ushort *)(*(int *)((int)this + 0x10) + iVar32);
    puVar1 = puVar33 + uVar29;
    if (puVar33 != puVar1) {
      do {
        if ((ushort)((uint)local_8c >> 0x10) < *puVar33) break;
        puVar33 = puVar33 + 1;
        local_8c = local_8c + iVar22;
        local_c = local_c + iVar19;
        local_94 = local_94 + iVar20;
        local_14 = local_14 + iVar21;
        uVar29 = uVar29 - 1;
        puVar35 = (uint *)((int)puVar35 + 2);
      } while (puVar33 != puVar1);
      if (puVar33 != puVar1) {
        iVar20 = iVar20 * 8;
        iVar21 = iVar21 * 8;
        iVar19 = iVar19 * 8;
        puVar2 = (uint *)((int)puVar35 + (uVar29 & 0xfffffff8) * 2);
        bVar28 = (byte)uVar7;
        iVar32 = local_c / (local_14 >> 9) << 0x12;
        local_6c = (int)local_94 / (local_14 >> 9) << 0x12;
        while( true ) {
          uVar12 = (ushort)((uint)local_8c >> 0x10);
          if (puVar35 == puVar2) break;
          local_94 = local_94 + iVar20;
          local_c = local_c + iVar19;
          local_14 = local_14 + iVar21;
          iVar23 = (local_c / (local_14 >> 9)) * 0x40000;
          iVar24 = ((int)local_94 / (local_14 >> 9)) * 0x40000;
          iVar25 = iVar23 - iVar32 >> 3;
          iVar30 = iVar24 - local_6c >> 3;
          if (uVar12 < *puVar33) {
            uVar3 = *(ushort *)
                     ((iVar32 >> 0x13 & iVar6 * 2 | (local_6c >> 0x14 & uVar27) << (bVar28 & 0x1f))
                     + iVar5);
            local_98 = (uint)(byte)(&DAT_00818f58)
                                   [(local_84 >> 0x10) * 0x20 + ((uVar3 & 0x7c0) >> 6)];
            local_9c = (uint)(byte)(&DAT_00818f58)[(local_80 >> 0x10) * 0x20 + (uVar3 & 0x1f)];
            uVar26 = (uint)(byte)(&DAT_00818f58)[(local_70 >> 0x10) * 0x20 + (uint)(uVar3 >> 0xb)] +
                     (local_90 >> 0x10);
            if (0x1f < (ushort)uVar26) {
              uVar26 = 0x1f;
            }
            local_98 = local_98 + (local_78 >> 0x10);
            if (0x1f < (ushort)local_98) {
              local_98 = 0x1f;
            }
            local_9c = local_9c + (local_88 >> 0x10);
            if (0x1f < (ushort)local_9c) {
              local_9c = 0x1f;
            }
            uVar31 = *puVar35 & 0xffff;
            local_3c = (uint)*(byte *)((uVar31 >> 0xb) + iVar8 + (uVar26 & 0xffff) * 0x20);
            local_9c = (uint)*(byte *)((*puVar35 & 0x1f) + iVar8 + (local_9c & 0xffff) * 0x20);
            *(ushort *)puVar35 =
                 ((ushort)*(byte *)(local_3c + iVar9) << 5 |
                 (ushort)*(byte *)((uint)*(byte *)((uVar31 >> 6 & 0x1f) +
                                                  iVar8 + (local_98 & 0xffff) * 0x20) + iVar11)) <<
                 6 | (ushort)*(byte *)(local_9c + iVar10);
            *puVar33 = uVar12;
          }
          uVar12 = (ushort)((uint)(local_8c + iVar22) >> 0x10);
          if (uVar12 < puVar33[1]) {
            uVar3 = *(ushort *)
                     ((iVar32 + iVar25 >> 0x13 & iVar6 * 2 |
                      (local_6c + iVar30 >> 0x14 & uVar27) << (bVar28 & 0x1f)) + iVar5);
            local_9c = (uint)(byte)(&DAT_00818f58)
                                   [(local_84 + iVar14 >> 0x10) * 0x20 + ((uVar3 & 0x7c0) >> 6)];
            local_98 = (uint)(byte)(&DAT_00818f58)
                                   [(local_80 + iVar15 >> 0x10) * 0x20 + (uVar3 & 0x1f)];
            uVar26 = (uint)(byte)(&DAT_00818f58)
                                 [(local_70 + iVar13 >> 0x10) * 0x20 + (uint)(uVar3 >> 0xb)] +
                     (local_90 + iVar16 >> 0x10);
            if (0x1f < (ushort)uVar26) {
              uVar26 = 0x1f;
            }
            local_9c = local_9c + (local_78 + iVar17 >> 0x10);
            if (0x1f < (ushort)local_9c) {
              local_9c = 0x1f;
            }
            local_98 = local_98 + (local_88 + iVar18 >> 0x10);
            if (0x1f < (ushort)local_98) {
              local_98 = 0x1f;
            }
            uVar31 = *(uint *)((int)puVar35 + 2) & 0xffff;
            local_3c = (uint)*(byte *)((uVar31 >> 0xb) + iVar8 + (uVar26 & 0xffff) * 0x20);
            local_9c = (uint)*(byte *)((uVar31 >> 6 & 0x1f) + iVar8 + (local_9c & 0xffff) * 0x20);
            local_98 = (uint)*(byte *)((*(uint *)((int)puVar35 + 2) & 0x1f) +
                                      iVar8 + (local_98 & 0xffff) * 0x20);
            *(ushort *)((int)puVar35 + 2) =
                 ((ushort)*(byte *)(local_3c + iVar9) << 5 | (ushort)*(byte *)(local_9c + iVar11))
                 << 6 | (ushort)*(byte *)(local_98 + iVar10);
            puVar33[1] = uVar12;
          }
          iVar34 = iVar32 + iVar25 + iVar25;
          local_8c = local_8c + iVar22 + iVar22;
          local_70 = local_70 + iVar13 + iVar13;
          local_84 = local_84 + iVar14 + iVar14;
          local_80 = local_80 + iVar15 + iVar15;
          local_90 = local_90 + iVar16 + iVar16;
          local_78 = local_78 + iVar17 + iVar17;
          local_88 = local_88 + iVar18 + iVar18;
          iVar32 = local_6c + iVar30 + iVar30;
          uVar12 = (ushort)((uint)local_8c >> 0x10);
          if (uVar12 < puVar33[2]) {
            uVar3 = *(ushort *)
                     ((iVar34 >> 0x13 & iVar6 * 2 | (iVar32 >> 0x14 & uVar27) << (bVar28 & 0x1f)) +
                     iVar5);
            local_9c = (uint)(byte)(&DAT_00818f58)
                                   [(local_84 >> 0x10) * 0x20 + ((uVar3 & 0x7c0) >> 6)];
            local_98 = (uint)(byte)(&DAT_00818f58)[(local_80 >> 0x10) * 0x20 + (uVar3 & 0x1f)];
            uVar26 = (uint)(byte)(&DAT_00818f58)[(local_70 >> 0x10) * 0x20 + (uint)(uVar3 >> 0xb)] +
                     (local_90 >> 0x10);
            if (0x1f < (ushort)uVar26) {
              uVar26 = 0x1f;
            }
            local_9c = local_9c + (local_78 >> 0x10);
            if (0x1f < (ushort)local_9c) {
              local_9c = 0x1f;
            }
            local_98 = local_98 + (local_88 >> 0x10);
            if (0x1f < (ushort)local_98) {
              local_98 = 0x1f;
            }
            uVar31 = puVar35[1] & 0xffff;
            local_3c = (uint)*(byte *)((uVar31 >> 0xb) + iVar8 + (uVar26 & 0xffff) * 0x20);
            local_9c = (uint)*(byte *)((uVar31 >> 6 & 0x1f) + iVar8 + (local_9c & 0xffff) * 0x20);
            local_98 = (uint)*(byte *)((puVar35[1] & 0x1f) + iVar8 + (local_98 & 0xffff) * 0x20);
            *(ushort *)(puVar35 + 1) =
                 ((ushort)*(byte *)(local_3c + iVar9) << 5 | (ushort)*(byte *)(local_9c + iVar11))
                 << 6 | (ushort)*(byte *)(local_98 + iVar10);
            puVar33[2] = uVar12;
          }
          iVar34 = iVar34 + iVar25;
          local_8c = local_8c + iVar22;
          local_70 = local_70 + iVar13;
          local_84 = local_84 + iVar14;
          local_80 = local_80 + iVar15;
          local_90 = local_90 + iVar16;
          local_78 = local_78 + iVar17;
          local_88 = local_88 + iVar18;
          iVar32 = iVar32 + iVar30;
          uVar12 = (ushort)((uint)local_8c >> 0x10);
          if (uVar12 < puVar33[3]) {
            uVar3 = *(ushort *)
                     ((iVar34 >> 0x13 & iVar6 * 2 | (iVar32 >> 0x14 & uVar27) << (bVar28 & 0x1f)) +
                     iVar5);
            local_9c = (uint)(byte)(&DAT_00818f58)
                                   [(local_84 >> 0x10) * 0x20 + ((uVar3 & 0x7c0) >> 6)];
            local_98 = (uint)(byte)(&DAT_00818f58)[(local_80 >> 0x10) * 0x20 + (uVar3 & 0x1f)];
            uVar26 = (uint)(byte)(&DAT_00818f58)[(local_70 >> 0x10) * 0x20 + (uint)(uVar3 >> 0xb)] +
                     (local_90 >> 0x10);
            if (0x1f < (ushort)uVar26) {
              uVar26 = 0x1f;
            }
            local_9c = local_9c + (local_78 >> 0x10);
            if (0x1f < (ushort)local_9c) {
              local_9c = 0x1f;
            }
            local_98 = local_98 + (local_88 >> 0x10);
            if (0x1f < (ushort)local_98) {
              local_98 = 0x1f;
            }
            uVar31 = *(uint *)((int)puVar35 + 6) & 0xffff;
            local_3c = (uint)*(byte *)((uVar31 >> 0xb) + iVar8 + (uVar26 & 0xffff) * 0x20);
            local_9c = (uint)*(byte *)((uVar31 >> 6 & 0x1f) + iVar8 + (local_9c & 0xffff) * 0x20);
            local_98 = (uint)*(byte *)((*(uint *)((int)puVar35 + 6) & 0x1f) +
                                      iVar8 + (local_98 & 0xffff) * 0x20);
            *(ushort *)((int)puVar35 + 6) =
                 ((ushort)*(byte *)(local_3c + iVar9) << 5 | (ushort)*(byte *)(local_9c + iVar11))
                 << 6 | (ushort)*(byte *)(local_98 + iVar10);
            puVar33[3] = uVar12;
          }
          iVar34 = iVar34 + iVar25;
          local_8c = local_8c + iVar22;
          local_70 = local_70 + iVar13;
          local_84 = local_84 + iVar14;
          local_80 = local_80 + iVar15;
          local_90 = local_90 + iVar16;
          local_78 = local_78 + iVar17;
          local_88 = local_88 + iVar18;
          iVar32 = iVar32 + iVar30;
          uVar12 = (ushort)((uint)local_8c >> 0x10);
          if (uVar12 < puVar33[4]) {
            uVar3 = *(ushort *)
                     ((iVar34 >> 0x13 & iVar6 * 2 | (iVar32 >> 0x14 & uVar27) << (bVar28 & 0x1f)) +
                     iVar5);
            local_9c = (uint)(byte)(&DAT_00818f58)
                                   [(local_84 >> 0x10) * 0x20 + ((uVar3 & 0x7c0) >> 6)];
            local_98 = (uint)(byte)(&DAT_00818f58)[(local_80 >> 0x10) * 0x20 + (uVar3 & 0x1f)];
            uVar26 = (uint)(byte)(&DAT_00818f58)[(local_70 >> 0x10) * 0x20 + (uint)(uVar3 >> 0xb)] +
                     (local_90 >> 0x10);
            if (0x1f < (ushort)uVar26) {
              uVar26 = 0x1f;
            }
            local_9c = local_9c + (local_78 >> 0x10);
            if (0x1f < (ushort)local_9c) {
              local_9c = 0x1f;
            }
            local_98 = local_98 + (local_88 >> 0x10);
            if (0x1f < (ushort)local_98) {
              local_98 = 0x1f;
            }
            uVar31 = puVar35[2] & 0xffff;
            local_3c = (uint)*(byte *)((uVar31 >> 0xb) + iVar8 + (uVar26 & 0xffff) * 0x20);
            local_9c = (uint)*(byte *)((uVar31 >> 6 & 0x1f) + iVar8 + (local_9c & 0xffff) * 0x20);
            local_98 = (uint)*(byte *)((puVar35[2] & 0x1f) + iVar8 + (local_98 & 0xffff) * 0x20);
            *(ushort *)(puVar35 + 2) =
                 ((ushort)*(byte *)(local_3c + iVar9) << 5 | (ushort)*(byte *)(local_9c + iVar11))
                 << 6 | (ushort)*(byte *)(local_98 + iVar10);
            puVar33[4] = uVar12;
          }
          iVar34 = iVar34 + iVar25;
          local_8c = local_8c + iVar22;
          local_70 = local_70 + iVar13;
          local_84 = local_84 + iVar14;
          local_80 = local_80 + iVar15;
          local_90 = local_90 + iVar16;
          local_78 = local_78 + iVar17;
          local_88 = local_88 + iVar18;
          iVar32 = iVar32 + iVar30;
          uVar12 = (ushort)((uint)local_8c >> 0x10);
          if (uVar12 < puVar33[5]) {
            uVar3 = *(ushort *)
                     ((iVar34 >> 0x13 & iVar6 * 2 | (iVar32 >> 0x14 & uVar27) << (bVar28 & 0x1f)) +
                     iVar5);
            local_9c = (uint)(byte)(&DAT_00818f58)
                                   [(local_84 >> 0x10) * 0x20 + ((uVar3 & 0x7c0) >> 6)];
            local_98 = (uint)(byte)(&DAT_00818f58)[(local_80 >> 0x10) * 0x20 + (uVar3 & 0x1f)];
            uVar26 = (uint)(byte)(&DAT_00818f58)[(local_70 >> 0x10) * 0x20 + (uint)(uVar3 >> 0xb)] +
                     (local_90 >> 0x10);
            if (0x1f < (ushort)uVar26) {
              uVar26 = 0x1f;
            }
            local_9c = local_9c + (local_78 >> 0x10);
            if (0x1f < (ushort)local_9c) {
              local_9c = 0x1f;
            }
            local_98 = local_98 + (local_88 >> 0x10);
            if (0x1f < (ushort)local_98) {
              local_98 = 0x1f;
            }
            uVar31 = *(uint *)((int)puVar35 + 10) & 0xffff;
            local_3c = (uint)*(byte *)((uVar31 >> 0xb) + iVar8 + (uVar26 & 0xffff) * 0x20);
            local_9c = (uint)*(byte *)((uVar31 >> 6 & 0x1f) + iVar8 + (local_9c & 0xffff) * 0x20);
            local_98 = (uint)*(byte *)((*(uint *)((int)puVar35 + 10) & 0x1f) +
                                      iVar8 + (local_98 & 0xffff) * 0x20);
            *(ushort *)((int)puVar35 + 10) =
                 ((ushort)*(byte *)(local_3c + iVar9) << 5 | (ushort)*(byte *)(local_9c + iVar11))
                 << 6 | (ushort)*(byte *)(local_98 + iVar10);
            puVar33[5] = uVar12;
          }
          iVar34 = iVar34 + iVar25;
          local_8c = local_8c + iVar22;
          local_70 = local_70 + iVar13;
          local_84 = local_84 + iVar14;
          local_80 = local_80 + iVar15;
          local_90 = local_90 + iVar16;
          local_78 = local_78 + iVar17;
          local_88 = local_88 + iVar18;
          iVar32 = iVar32 + iVar30;
          uVar12 = (ushort)((uint)local_8c >> 0x10);
          if (uVar12 < puVar33[6]) {
            uVar3 = *(ushort *)
                     ((iVar34 >> 0x13 & iVar6 * 2 | (iVar32 >> 0x14 & uVar27) << (bVar28 & 0x1f)) +
                     iVar5);
            local_9c = (uint)(byte)(&DAT_00818f58)
                                   [(local_84 >> 0x10) * 0x20 + ((uVar3 & 0x7c0) >> 6)];
            local_98 = (uint)(byte)(&DAT_00818f58)[(local_80 >> 0x10) * 0x20 + (uVar3 & 0x1f)];
            uVar26 = (uint)(byte)(&DAT_00818f58)[(local_70 >> 0x10) * 0x20 + (uint)(uVar3 >> 0xb)] +
                     (local_90 >> 0x10);
            if (0x1f < (ushort)uVar26) {
              uVar26 = 0x1f;
            }
            local_9c = local_9c + (local_78 >> 0x10);
            if (0x1f < (ushort)local_9c) {
              local_9c = 0x1f;
            }
            local_98 = local_98 + (local_88 >> 0x10);
            if (0x1f < (ushort)local_98) {
              local_98 = 0x1f;
            }
            uVar31 = puVar35[3] & 0xffff;
            local_3c = (uint)*(byte *)((uVar31 >> 0xb) + iVar8 + (uVar26 & 0xffff) * 0x20);
            local_9c = (uint)*(byte *)((uVar31 >> 6 & 0x1f) + iVar8 + (local_9c & 0xffff) * 0x20);
            local_98 = (uint)*(byte *)((puVar35[3] & 0x1f) + iVar8 + (local_98 & 0xffff) * 0x20);
            *(ushort *)(puVar35 + 3) =
                 ((ushort)*(byte *)(local_3c + iVar9) << 5 | (ushort)*(byte *)(local_9c + iVar11))
                 << 6 | (ushort)*(byte *)(local_98 + iVar10);
            puVar33[6] = uVar12;
          }
          local_8c = local_8c + iVar22;
          local_70 = local_70 + iVar13;
          local_84 = local_84 + iVar14;
          local_80 = local_80 + iVar15;
          local_90 = local_90 + iVar16;
          local_78 = local_78 + iVar17;
          local_88 = local_88 + iVar18;
          uVar12 = (ushort)((uint)local_8c >> 0x10);
          if (uVar12 < puVar33[7]) {
            uVar3 = *(ushort *)((int)puVar35 + 0xe);
            uVar4 = *(ushort *)
                     ((iVar34 + iVar25 >> 0x13 & iVar6 * 2 |
                      (iVar32 + iVar30 >> 0x14 & uVar27) << (bVar28 & 0x1f)) + iVar5);
            local_98 = (uint)(byte)(&DAT_00818f58)
                                   [(local_84 >> 0x10) * 0x20 + ((uVar4 & 0x7c0) >> 6)];
            local_9c = (uint)(byte)(&DAT_00818f58)[(local_80 >> 0x10) * 0x20 + (uVar4 & 0x1f)];
            uVar26 = (uint)(byte)(&DAT_00818f58)[(local_70 >> 0x10) * 0x20 + (uint)(uVar4 >> 0xb)] +
                     (local_90 >> 0x10);
            if (0x1f < (ushort)uVar26) {
              uVar26 = 0x1f;
            }
            local_98 = local_98 + (local_78 >> 0x10);
            if (0x1f < (ushort)local_98) {
              local_98 = 0x1f;
            }
            local_9c = local_9c + (local_88 >> 0x10);
            if (0x1f < (ushort)local_9c) {
              local_9c = 0x1f;
            }
            local_3c = (uint)*(byte *)((uint)(uVar3 >> 0xb) + iVar8 + (uVar26 & 0xffff) * 0x20);
            *(ushort *)((int)puVar35 + 0xe) =
                 ((ushort)*(byte *)(local_3c + iVar9) << 5 |
                 (ushort)*(byte *)((uint)*(byte *)((uVar3 >> 6 & 0x1f) +
                                                  iVar8 + (local_98 & 0xffff) * 0x20) + iVar11)) <<
                 6 | (ushort)*(byte *)((uint)*(byte *)((uVar3 & 0x1f) +
                                                      iVar8 + (local_9c & 0xffff) * 0x20) + iVar10);
            puVar33[7] = uVar12;
          }
          local_8c = local_8c + iVar22;
          local_84 = local_84 + iVar14;
          local_70 = local_70 + iVar13;
          local_80 = local_80 + iVar15;
          local_90 = local_90 + iVar16;
          local_78 = local_78 + iVar17;
          puVar35 = puVar35 + 4;
          local_88 = local_88 + iVar18;
          puVar33 = puVar33 + 8;
          iVar32 = iVar23;
          local_6c = iVar24;
        }
        uVar29 = uVar29 & 7;
        if (uVar29 != 0) {
          iVar21 = (int)(local_14 + (iVar21 >> 3) * uVar29) >> 9;
          iVar19 = (((int)((iVar19 >> 3) * uVar29 + local_c) / iVar21) * 0x40000 - iVar32) /
                   (int)uVar29;
          iVar21 = (((int)((iVar20 >> 3) * uVar29 + local_94) / iVar21) * 0x40000 - local_6c) /
                   (int)uVar29;
          switch(uVar29) {
          case 7:
            if (uVar12 < *puVar33) {
              uVar3 = *(ushort *)
                       ((iVar32 >> 0x13 & iVar6 * 2 | (local_6c >> 0x14 & uVar27) << (bVar28 & 0x1f)
                        ) + iVar5);
              uVar4 = (ushort)*puVar35;
              local_4c = (uint)(byte)(&DAT_00818f58)
                                     [(local_84 >> 0x10) * 0x20 + ((uVar3 & 0x7c0) >> 6)];
              local_18 = (uint)(byte)(&DAT_00818f58)[(local_80 >> 0x10) * 0x20 + (uVar3 & 0x1f)];
              uVar29 = (uint)(byte)(&DAT_00818f58)[(local_70 >> 0x10) * 0x20 + (uint)(uVar3 >> 0xb)]
                       + (local_90 >> 0x10);
              if (0x1f < (ushort)uVar29) {
                uVar29 = 0x1f;
              }
              local_4c = local_4c + (local_78 >> 0x10);
              if (0x1f < (ushort)local_4c) {
                local_4c = 0x1f;
              }
              local_18 = local_18 + (local_88 >> 0x10);
              if (0x1f < (ushort)local_18) {
                local_18 = 0x1f;
              }
              local_64 = (uint)*(byte *)((uint)(uVar4 >> 0xb) + iVar8 + (uVar29 & 0xffff) * 0x20);
              *(ushort *)puVar35 =
                   ((ushort)*(byte *)(local_64 + iVar9) << 5 |
                   (ushort)*(byte *)((uint)*(byte *)((uVar4 >> 6 & 0x1f) +
                                                    iVar8 + (local_4c & 0xffff) * 0x20) + iVar11))
                   << 6 | (ushort)*(byte *)((uint)*(byte *)((uVar4 & 0x1f) +
                                                           iVar8 + (local_18 & 0xffff) * 0x20) +
                                           iVar10);
              *puVar33 = uVar12;
            }
            local_8c = local_8c + iVar22;
            local_70 = local_70 + iVar13;
            local_80 = local_80 + iVar15;
            local_90 = local_90 + iVar16;
            local_84 = local_84 + iVar14;
            local_88 = local_88 + iVar18;
            local_78 = local_78 + iVar17;
            puVar33 = puVar33 + 1;
            iVar32 = iVar19 + iVar32;
            local_6c = iVar21 + local_6c;
            puVar35 = (uint *)((int)puVar35 + 2);
          case 6:
            uVar12 = (ushort)((uint)local_8c >> 0x10);
            if (uVar12 < *puVar33) {
              uVar3 = *(ushort *)
                       ((iVar32 >> 0x13 & iVar6 * 2 | (local_6c >> 0x14 & uVar27) << (bVar28 & 0x1f)
                        ) + iVar5);
              local_94 = (uint)(byte)(&DAT_00818f58)
                                     [(local_84 >> 0x10) * 0x20 + ((uVar3 & 0x7c0) >> 6)];
              local_74 = (uint)(byte)(&DAT_00818f58)[(local_80 >> 0x10) * 0x20 + (uVar3 & 0x1f)];
              uVar29 = (uint)(byte)(&DAT_00818f58)[(local_70 >> 0x10) * 0x20 + (uint)(uVar3 >> 0xb)]
                       + (local_90 >> 0x10);
              if (0x1f < (ushort)uVar29) {
                uVar29 = 0x1f;
              }
              local_94 = local_94 + (local_78 >> 0x10);
              if (0x1f < (ushort)local_94) {
                local_94 = 0x1f;
              }
              local_74 = local_74 + (local_88 >> 0x10);
              if (0x1f < (ushort)local_74) {
                local_74 = 0x1f;
              }
              uVar26 = *puVar35 & 0xffff;
              local_64 = (uint)*(byte *)((uVar26 >> 0xb) + iVar8 + (uVar29 & 0xffff) * 0x20);
              local_94 = (uint)*(byte *)((uVar26 >> 6 & 0x1f) + iVar8 + (local_94 & 0xffff) * 0x20);
              local_74 = (uint)*(byte *)((*puVar35 & 0x1f) + iVar8 + (local_74 & 0xffff) * 0x20);
              *(ushort *)puVar35 =
                   ((ushort)*(byte *)(local_64 + iVar9) << 5 | (ushort)*(byte *)(local_94 + iVar11))
                   << 6 | (ushort)*(byte *)(local_74 + iVar10);
              *puVar33 = uVar12;
            }
            local_8c = local_8c + iVar22;
            puVar33 = puVar33 + 1;
            local_70 = local_70 + iVar13;
            local_84 = local_84 + iVar14;
            local_80 = local_80 + iVar15;
            local_90 = local_90 + iVar16;
            local_78 = local_78 + iVar17;
            local_88 = local_88 + iVar18;
            iVar32 = iVar32 + iVar19;
            local_6c = local_6c + iVar21;
            puVar35 = (uint *)((int)puVar35 + 2);
          case 5:
            uVar12 = (ushort)((uint)local_8c >> 0x10);
            if (uVar12 < *puVar33) {
              uVar3 = *(ushort *)
                       ((iVar32 >> 0x13 & iVar6 * 2 | (local_6c >> 0x14 & uVar27) << (bVar28 & 0x1f)
                        ) + iVar5);
              local_94 = (uint)(byte)(&DAT_00818f58)
                                     [(local_84 >> 0x10) * 0x20 + ((uVar3 & 0x7c0) >> 6)];
              local_74 = (uint)(byte)(&DAT_00818f58)[(local_80 >> 0x10) * 0x20 + (uVar3 & 0x1f)];
              uVar29 = (uint)(byte)(&DAT_00818f58)[(local_70 >> 0x10) * 0x20 + (uint)(uVar3 >> 0xb)]
                       + (local_90 >> 0x10);
              if (0x1f < (ushort)uVar29) {
                uVar29 = 0x1f;
              }
              local_94 = local_94 + (local_78 >> 0x10);
              if (0x1f < (ushort)local_94) {
                local_94 = 0x1f;
              }
              local_74 = local_74 + (local_88 >> 0x10);
              if (0x1f < (ushort)local_74) {
                local_74 = 0x1f;
              }
              uVar26 = *puVar35 & 0xffff;
              local_64 = (uint)*(byte *)((uVar26 >> 0xb) + iVar8 + (uVar29 & 0xffff) * 0x20);
              local_94 = (uint)*(byte *)((uVar26 >> 6 & 0x1f) + iVar8 + (local_94 & 0xffff) * 0x20);
              local_74 = (uint)*(byte *)((*puVar35 & 0x1f) + iVar8 + (local_74 & 0xffff) * 0x20);
              *(ushort *)puVar35 =
                   ((ushort)*(byte *)(local_64 + iVar9) << 5 | (ushort)*(byte *)(local_94 + iVar11))
                   << 6 | (ushort)*(byte *)(local_74 + iVar10);
              *puVar33 = uVar12;
            }
            local_8c = local_8c + iVar22;
            puVar33 = puVar33 + 1;
            local_70 = local_70 + iVar13;
            local_84 = local_84 + iVar14;
            local_80 = local_80 + iVar15;
            local_90 = local_90 + iVar16;
            local_78 = local_78 + iVar17;
            local_88 = local_88 + iVar18;
            iVar32 = iVar32 + iVar19;
            local_6c = local_6c + iVar21;
            puVar35 = (uint *)((int)puVar35 + 2);
          case 4:
            uVar12 = (ushort)((uint)local_8c >> 0x10);
            if (uVar12 < *puVar33) {
              uVar3 = *(ushort *)
                       ((iVar32 >> 0x13 & iVar6 * 2 | (local_6c >> 0x14 & uVar27) << (bVar28 & 0x1f)
                        ) + iVar5);
              local_94 = (uint)(byte)(&DAT_00818f58)
                                     [(local_84 >> 0x10) * 0x20 + ((uVar3 & 0x7c0) >> 6)];
              local_74 = (uint)(byte)(&DAT_00818f58)[(local_80 >> 0x10) * 0x20 + (uVar3 & 0x1f)];
              uVar29 = (uint)(byte)(&DAT_00818f58)[(local_70 >> 0x10) * 0x20 + (uint)(uVar3 >> 0xb)]
                       + (local_90 >> 0x10);
              if (0x1f < (ushort)uVar29) {
                uVar29 = 0x1f;
              }
              local_94 = local_94 + (local_78 >> 0x10);
              if (0x1f < (ushort)local_94) {
                local_94 = 0x1f;
              }
              local_74 = local_74 + (local_88 >> 0x10);
              if (0x1f < (ushort)local_74) {
                local_74 = 0x1f;
              }
              uVar26 = *puVar35 & 0xffff;
              local_64 = (uint)*(byte *)((uVar26 >> 0xb) + iVar8 + (uVar29 & 0xffff) * 0x20);
              local_94 = (uint)*(byte *)((uVar26 >> 6 & 0x1f) + iVar8 + (local_94 & 0xffff) * 0x20);
              local_74 = (uint)*(byte *)((*puVar35 & 0x1f) + iVar8 + (local_74 & 0xffff) * 0x20);
              *(ushort *)puVar35 =
                   ((ushort)*(byte *)(local_64 + iVar9) << 5 | (ushort)*(byte *)(local_94 + iVar11))
                   << 6 | (ushort)*(byte *)(local_74 + iVar10);
              *puVar33 = uVar12;
            }
            local_8c = local_8c + iVar22;
            puVar33 = puVar33 + 1;
            local_70 = local_70 + iVar13;
            local_84 = local_84 + iVar14;
            local_80 = local_80 + iVar15;
            local_90 = local_90 + iVar16;
            local_78 = local_78 + iVar17;
            local_88 = local_88 + iVar18;
            iVar32 = iVar32 + iVar19;
            local_6c = local_6c + iVar21;
            puVar35 = (uint *)((int)puVar35 + 2);
          case 3:
            uVar12 = (ushort)((uint)local_8c >> 0x10);
            if (uVar12 < *puVar33) {
              uVar3 = *(ushort *)
                       ((iVar32 >> 0x13 & iVar6 * 2 | (local_6c >> 0x14 & uVar27) << (bVar28 & 0x1f)
                        ) + iVar5);
              local_94 = (uint)(byte)(&DAT_00818f58)
                                     [(local_84 >> 0x10) * 0x20 + ((uVar3 & 0x7c0) >> 6)];
              local_74 = (uint)(byte)(&DAT_00818f58)[(local_80 >> 0x10) * 0x20 + (uVar3 & 0x1f)];
              uVar29 = (uint)(byte)(&DAT_00818f58)[(local_70 >> 0x10) * 0x20 + (uint)(uVar3 >> 0xb)]
                       + (local_90 >> 0x10);
              if (0x1f < (ushort)uVar29) {
                uVar29 = 0x1f;
              }
              local_94 = local_94 + (local_78 >> 0x10);
              if (0x1f < (ushort)local_94) {
                local_94 = 0x1f;
              }
              local_74 = local_74 + (local_88 >> 0x10);
              if (0x1f < (ushort)local_74) {
                local_74 = 0x1f;
              }
              uVar26 = *puVar35 & 0xffff;
              local_64 = (uint)*(byte *)((uVar26 >> 0xb) + iVar8 + (uVar29 & 0xffff) * 0x20);
              local_94 = (uint)*(byte *)((uVar26 >> 6 & 0x1f) + iVar8 + (local_94 & 0xffff) * 0x20);
              local_74 = (uint)*(byte *)((*puVar35 & 0x1f) + iVar8 + (local_74 & 0xffff) * 0x20);
              *(ushort *)puVar35 =
                   ((ushort)*(byte *)(local_64 + iVar9) << 5 | (ushort)*(byte *)(local_94 + iVar11))
                   << 6 | (ushort)*(byte *)(local_74 + iVar10);
              *puVar33 = uVar12;
            }
            local_8c = local_8c + iVar22;
            puVar33 = puVar33 + 1;
            local_70 = local_70 + iVar13;
            local_84 = local_84 + iVar14;
            local_80 = local_80 + iVar15;
            local_90 = local_90 + iVar16;
            local_78 = local_78 + iVar17;
            local_88 = local_88 + iVar18;
            iVar32 = iVar32 + iVar19;
            local_6c = local_6c + iVar21;
            puVar35 = (uint *)((int)puVar35 + 2);
          case 2:
            uVar12 = (ushort)((uint)local_8c >> 0x10);
            if (uVar12 < *puVar33) {
              uVar3 = *(ushort *)
                       ((iVar32 >> 0x13 & iVar6 * 2 | (local_6c >> 0x14 & uVar27) << (bVar28 & 0x1f)
                        ) + iVar5);
              local_94 = (uint)(byte)(&DAT_00818f58)
                                     [(local_84 >> 0x10) * 0x20 + ((uVar3 & 0x7c0) >> 6)];
              local_74 = (uint)(byte)(&DAT_00818f58)[(local_80 >> 0x10) * 0x20 + (uVar3 & 0x1f)];
              uVar29 = (uint)(byte)(&DAT_00818f58)[(local_70 >> 0x10) * 0x20 + (uint)(uVar3 >> 0xb)]
                       + (local_90 >> 0x10);
              if (0x1f < (ushort)uVar29) {
                uVar29 = 0x1f;
              }
              local_94 = local_94 + (local_78 >> 0x10);
              if (0x1f < (ushort)local_94) {
                local_94 = 0x1f;
              }
              local_74 = local_74 + (local_88 >> 0x10);
              if (0x1f < (ushort)local_74) {
                local_74 = 0x1f;
              }
              uVar26 = *puVar35 & 0xffff;
              local_64 = (uint)*(byte *)((uVar26 >> 0xb) + iVar8 + (uVar29 & 0xffff) * 0x20);
              local_94 = (uint)*(byte *)((uVar26 >> 6 & 0x1f) + iVar8 + (local_94 & 0xffff) * 0x20);
              local_74 = (uint)*(byte *)((*puVar35 & 0x1f) + iVar8 + (local_74 & 0xffff) * 0x20);
              *(ushort *)puVar35 =
                   ((ushort)*(byte *)(local_64 + iVar9) << 5 | (ushort)*(byte *)(local_94 + iVar11))
                   << 6 | (ushort)*(byte *)(local_74 + iVar10);
              *puVar33 = uVar12;
            }
            local_8c = local_8c + iVar22;
            puVar33 = puVar33 + 1;
            local_70 = local_70 + iVar13;
            local_84 = local_84 + iVar14;
            local_80 = local_80 + iVar15;
            local_90 = local_90 + iVar16;
            local_78 = local_78 + iVar17;
            local_88 = local_88 + iVar18;
            iVar32 = iVar32 + iVar19;
            local_6c = local_6c + iVar21;
            puVar35 = (uint *)((int)puVar35 + 2);
          case 1:
            uVar12 = (ushort)((uint)local_8c >> 0x10);
            if (uVar12 < *puVar33) {
              uVar3 = *(ushort *)
                       ((iVar32 >> 0x13 & iVar6 * 2 | (local_6c >> 0x14 & uVar27) << (bVar28 & 0x1f)
                        ) + iVar5);
              local_4c = (uint)(byte)(&DAT_00818f58)
                                     [(local_84 >> 0x10) * 0x20 + ((uVar3 & 0x7c0) >> 6)];
              uVar27 = (uint)(byte)(&DAT_00818f58)[(local_70 >> 0x10) * 0x20 + (uint)(uVar3 >> 0xb)]
                       + (local_90 >> 0x10);
              if (0x1f < (ushort)uVar27) {
                uVar27 = 0x1f;
              }
              local_4c = local_4c + (local_78 >> 0x10);
              if (0x1f < (ushort)local_4c) {
                local_4c = 0x1f;
              }
              local_7c = (uint)(byte)(&DAT_00818f58)[(local_80 >> 0x10) * 0x20 + (uVar3 & 0x1f)] +
                         (local_88 >> 0x10);
              if (0x1f < (ushort)local_7c) {
                local_7c = 0x1f;
              }
              uVar29 = *puVar35 & 0xffff;
              local_64 = (uint)*(byte *)((uVar29 >> 0xb) + iVar8 + (uVar27 & 0xffff) * 0x20);
              *(ushort *)puVar35 =
                   ((ushort)*(byte *)(local_64 + iVar9) << 5 |
                   (ushort)*(byte *)((uint)*(byte *)((uVar29 >> 6 & 0x1f) +
                                                    iVar8 + (local_4c & 0xffff) * 0x20) + iVar11))
                   << 6 | (ushort)*(byte *)((uint)*(byte *)((*puVar35 & 0x1f) +
                                                           iVar8 + (local_7c & 0xffff) * 0x20) +
                                           iVar10);
              *puVar33 = uVar12;
            }
          }
        }
      }
    }
  }
  return;
}


