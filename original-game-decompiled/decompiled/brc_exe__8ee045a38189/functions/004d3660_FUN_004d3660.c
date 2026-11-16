
/* ==== FUN_004d3660 @ 004d3660 ==== 
 * signature: undefined __thiscall FUN_004d3660(void * this, int param_1, int param_2)
 * body: 004d3660-004d525b
 */

void __thiscall FUN_004d3660(void *this,int param_1,int param_2)

{
  ushort *puVar1;
  byte *pbVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  ushort uVar8;
  int iVar9;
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
  uint uVar22;
  uint uVar23;
  byte bVar24;
  uint uVar25;
  undefined1 *puVar26;
  int iVar27;
  int iVar28;
  int iVar29;
  int iVar30;
  uint uVar31;
  uint uVar32;
  ushort *puVar33;
  longlong lVar34;
  uint local_90;
  uint local_8c;
  int local_88;
  int local_84;
  int local_80;
  int local_7c;
  int local_78;
  int local_74;
  uint local_70;
  undefined1 *local_6c;
  int local_24;
  int local_20;
  int local_18;
  
  iVar3 = *(int *)((int)this + 0x18);
  uVar23 = *(uint *)((int)this + 0x1c);
  uVar32 = *(uint *)((int)this + 0x20);
  uVar4 = *(undefined4 *)((int)this + 0x24);
  lVar34 = __ftol();
  iVar28 = (int)lVar34;
  lVar34 = __ftol();
  uVar25 = (int)lVar34 - iVar28;
  if (uVar25 != 0) {
    local_74 = *(int *)(param_1 + 0x2c);
    local_84 = *(int *)(param_1 + 0x28);
    iVar29 = *(int *)(param_1 + 0x24);
    local_7c = *(int *)(param_1 + 0x34);
    local_78 = *(int *)(param_1 + 0x30);
    local_80 = *(int *)(param_1 + 0x38);
    iVar9 = (*(int *)(param_2 + 0x24) - iVar29) / (int)uVar25;
    iVar10 = (*(int *)(param_2 + 0x28) - local_84) / (int)uVar25;
    iVar11 = (*(int *)(param_2 + 0x2c) - local_74) / (int)uVar25;
    iVar12 = (*(int *)(param_2 + 0x30) - local_78) / (int)uVar25;
    iVar13 = (*(int *)(param_2 + 0x34) - local_7c) / (int)uVar25;
    iVar14 = (*(int *)(param_2 + 0x38) - local_80) / (int)uVar25;
    iVar5 = *(int *)((int)this + 0x2c);
    iVar6 = *(int *)((int)this + 0x28);
    iVar7 = *(int *)((int)this + 0x30);
    local_6c = (undefined1 *)(iVar28 + *(int *)this);
    local_18 = *(int *)(param_1 + 0x18);
    local_24 = *(int *)(param_1 + 0x1c);
    local_20 = *(int *)(param_1 + 0x20);
    iVar15 = (*(int *)(param_2 + 0x18) - local_18) / (int)uVar25;
    local_88 = *(int *)(param_1 + 0x54);
    iVar16 = (*(int *)(param_2 + 0x1c) - local_24) / (int)uVar25;
    iVar17 = (*(int *)(param_2 + 0x20) - local_20) / (int)uVar25;
    iVar18 = (*(int *)(param_2 + 0x54) - local_88) / (int)uVar25;
    puVar33 = (ushort *)(*(int *)((int)this + 0x10) + iVar28 * 2);
    puVar1 = puVar33 + uVar25;
    if (puVar33 != puVar1) {
      do {
        if ((ushort)((uint)local_88 >> 0x10) < *puVar33) break;
        local_88 = local_88 + iVar18;
        local_18 = local_18 + iVar15;
        local_24 = local_24 + iVar16;
        local_20 = local_20 + iVar17;
        puVar33 = puVar33 + 1;
        uVar25 = uVar25 - 1;
        local_6c = local_6c + 1;
      } while (puVar33 != puVar1);
      if (puVar33 != puVar1) {
        iVar16 = iVar16 * 8;
        iVar15 = iVar15 * 8;
        iVar17 = iVar17 * 8;
        puVar26 = local_6c + (uVar25 & 0xfffffff8);
        bVar24 = (byte)uVar4;
        iVar28 = local_18 / (local_20 >> 9) << 0x12;
        iVar30 = local_24 / (local_20 >> 9) << 0x12;
        while( true ) {
          uVar8 = (ushort)((uint)local_88 >> 0x10);
          if (local_6c == puVar26) break;
          local_18 = local_18 + iVar15;
          local_24 = local_24 + iVar16;
          local_20 = local_20 + iVar17;
          iVar19 = (local_18 / (local_20 >> 9)) * 0x40000;
          iVar20 = (local_24 / (local_20 >> 9)) * 0x40000;
          iVar21 = iVar19 - iVar28 >> 3;
          iVar27 = iVar20 - iVar30 >> 3;
          if (uVar8 < *puVar33) {
            pbVar2 = (byte *)(DAT_00825364 +
                             (uint)*(byte *)(((iVar30 >> 0x14 & uVar32) << (bVar24 & 0x1f) |
                                             iVar28 >> 0x14 & uVar23) + iVar3) * 4);
            local_8c = (uint)(byte)(&DAT_00818f58)[(local_84 >> 0x10) * 0x20 + (uint)pbVar2[1]];
            local_90 = (uint)(byte)(&DAT_00818f58)[(local_74 >> 0x10) * 0x20 + (uint)pbVar2[2]];
            uVar22 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar2 + (iVar29 >> 0x10) * 0x20] +
                     (local_78 >> 0x10);
            if (0x1f < (ushort)uVar22) {
              uVar22 = 0x1f;
            }
            local_8c = local_8c + (local_7c >> 0x10);
            if (0x1f < (ushort)local_8c) {
              local_8c = 0x1f;
            }
            local_90 = local_90 + (local_80 >> 0x10);
            if (0x1f < (ushort)local_90) {
              local_90 = 0x1f;
            }
            local_8c = (uint)*(byte *)((local_8c & 0xffff) + iVar5);
            *local_6c = *(undefined1 *)
                         ((uint)*(byte *)((local_90 & 0xffff) + iVar7) +
                         DAT_0081d358 +
                         ((uint)*(byte *)((uVar22 & 0xffff) + iVar6) * 0x20 + local_8c) * 0x20);
            *puVar33 = uVar8;
          }
          uVar8 = (ushort)((uint)(local_88 + iVar18) >> 0x10);
          if (uVar8 < puVar33[1]) {
            uVar22 = (uint)*(byte *)(((iVar30 + iVar27 >> 0x14 & uVar32) << (bVar24 & 0x1f) |
                                     iVar28 + iVar21 >> 0x14 & uVar23) + iVar3);
            pbVar2 = (byte *)(DAT_00825364 + uVar22 * 4);
            local_8c = (uint)(byte)(&DAT_00818f58)
                                   [(local_84 + iVar10 >> 0x10) * 0x20 +
                                    (uint)*(byte *)(DAT_00825364 + 1 + uVar22 * 4)];
            local_90 = (uint)(byte)(&DAT_00818f58)
                                   [(local_74 + iVar11 >> 0x10) * 0x20 + (uint)pbVar2[2]];
            uVar22 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar2 + (iVar29 + iVar9 >> 0x10) * 0x20] +
                     (local_78 + iVar12 >> 0x10);
            if (0x1f < (ushort)uVar22) {
              uVar22 = 0x1f;
            }
            local_8c = local_8c + (local_7c + iVar13 >> 0x10);
            if (0x1f < (ushort)local_8c) {
              local_8c = 0x1f;
            }
            local_90 = local_90 + (local_80 + iVar14 >> 0x10);
            if (0x1f < (ushort)local_90) {
              local_90 = 0x1f;
            }
            local_8c = (uint)*(byte *)((local_8c & 0xffff) + iVar5);
            local_6c[1] = *(undefined1 *)
                           ((uint)*(byte *)((local_90 & 0xffff) + iVar7) +
                           DAT_0081d358 +
                           ((uint)*(byte *)((uVar22 & 0xffff) + iVar6) * 0x20 + local_8c) * 0x20);
            puVar33[1] = uVar8;
          }
          iVar28 = iVar28 + iVar21 + iVar21;
          local_88 = local_88 + iVar18 + iVar18;
          iVar29 = iVar29 + iVar9 + iVar9;
          local_84 = local_84 + iVar10 + iVar10;
          local_74 = local_74 + iVar11 + iVar11;
          local_78 = local_78 + iVar12 + iVar12;
          local_7c = local_7c + iVar13 + iVar13;
          local_80 = local_80 + iVar14 + iVar14;
          iVar30 = iVar30 + iVar27 + iVar27;
          uVar8 = (ushort)((uint)local_88 >> 0x10);
          if (uVar8 < puVar33[2]) {
            uVar22 = (uint)*(byte *)(((iVar30 >> 0x14 & uVar32) << (bVar24 & 0x1f) |
                                     iVar28 >> 0x14 & uVar23) + iVar3);
            pbVar2 = (byte *)(DAT_00825364 + uVar22 * 4);
            local_8c = (uint)(byte)(&DAT_00818f58)
                                   [(local_84 >> 0x10) * 0x20 +
                                    (uint)*(byte *)(DAT_00825364 + 1 + uVar22 * 4)];
            local_90 = (uint)(byte)(&DAT_00818f58)[(local_74 >> 0x10) * 0x20 + (uint)pbVar2[2]];
            uVar22 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar2 + (iVar29 >> 0x10) * 0x20] +
                     (local_78 >> 0x10);
            if (0x1f < (ushort)uVar22) {
              uVar22 = 0x1f;
            }
            local_8c = local_8c + (local_7c >> 0x10);
            if (0x1f < (ushort)local_8c) {
              local_8c = 0x1f;
            }
            local_90 = local_90 + (local_80 >> 0x10);
            if (0x1f < (ushort)local_90) {
              local_90 = 0x1f;
            }
            local_8c = (uint)*(byte *)((local_8c & 0xffff) + iVar5);
            local_6c[2] = *(undefined1 *)
                           ((uint)*(byte *)((local_90 & 0xffff) + iVar7) +
                           DAT_0081d358 +
                           ((uint)*(byte *)((uVar22 & 0xffff) + iVar6) * 0x20 + local_8c) * 0x20);
            puVar33[2] = uVar8;
          }
          iVar28 = iVar28 + iVar21;
          local_88 = local_88 + iVar18;
          iVar29 = iVar29 + iVar9;
          local_84 = local_84 + iVar10;
          local_74 = local_74 + iVar11;
          local_78 = local_78 + iVar12;
          local_7c = local_7c + iVar13;
          local_80 = local_80 + iVar14;
          iVar30 = iVar30 + iVar27;
          uVar8 = (ushort)((uint)local_88 >> 0x10);
          if (uVar8 < puVar33[3]) {
            uVar22 = (uint)*(byte *)(((iVar30 >> 0x14 & uVar32) << (bVar24 & 0x1f) |
                                     iVar28 >> 0x14 & uVar23) + iVar3);
            pbVar2 = (byte *)(DAT_00825364 + uVar22 * 4);
            local_8c = (uint)(byte)(&DAT_00818f58)
                                   [(local_84 >> 0x10) * 0x20 +
                                    (uint)*(byte *)(DAT_00825364 + 1 + uVar22 * 4)];
            local_90 = (uint)(byte)(&DAT_00818f58)[(local_74 >> 0x10) * 0x20 + (uint)pbVar2[2]];
            uVar22 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar2 + (iVar29 >> 0x10) * 0x20] +
                     (local_78 >> 0x10);
            if (0x1f < (ushort)uVar22) {
              uVar22 = 0x1f;
            }
            local_8c = local_8c + (local_7c >> 0x10);
            if (0x1f < (ushort)local_8c) {
              local_8c = 0x1f;
            }
            local_90 = local_90 + (local_80 >> 0x10);
            if (0x1f < (ushort)local_90) {
              local_90 = 0x1f;
            }
            local_8c = (uint)*(byte *)((local_8c & 0xffff) + iVar5);
            local_6c[3] = *(undefined1 *)
                           ((uint)*(byte *)((local_90 & 0xffff) + iVar7) +
                           DAT_0081d358 +
                           ((uint)*(byte *)((uVar22 & 0xffff) + iVar6) * 0x20 + local_8c) * 0x20);
            puVar33[3] = uVar8;
          }
          iVar28 = iVar28 + iVar21;
          local_88 = local_88 + iVar18;
          iVar29 = iVar29 + iVar9;
          local_84 = local_84 + iVar10;
          local_74 = local_74 + iVar11;
          local_78 = local_78 + iVar12;
          local_7c = local_7c + iVar13;
          local_80 = local_80 + iVar14;
          iVar30 = iVar30 + iVar27;
          uVar8 = (ushort)((uint)local_88 >> 0x10);
          if (uVar8 < puVar33[4]) {
            uVar22 = (uint)*(byte *)(((iVar30 >> 0x14 & uVar32) << (bVar24 & 0x1f) |
                                     iVar28 >> 0x14 & uVar23) + iVar3);
            pbVar2 = (byte *)(DAT_00825364 + uVar22 * 4);
            local_8c = (uint)(byte)(&DAT_00818f58)
                                   [(local_84 >> 0x10) * 0x20 +
                                    (uint)*(byte *)(DAT_00825364 + 1 + uVar22 * 4)];
            local_90 = (uint)(byte)(&DAT_00818f58)[(local_74 >> 0x10) * 0x20 + (uint)pbVar2[2]];
            uVar22 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar2 + (iVar29 >> 0x10) * 0x20] +
                     (local_78 >> 0x10);
            if (0x1f < (ushort)uVar22) {
              uVar22 = 0x1f;
            }
            local_8c = local_8c + (local_7c >> 0x10);
            if (0x1f < (ushort)local_8c) {
              local_8c = 0x1f;
            }
            local_90 = local_90 + (local_80 >> 0x10);
            if (0x1f < (ushort)local_90) {
              local_90 = 0x1f;
            }
            local_8c = (uint)*(byte *)((local_8c & 0xffff) + iVar5);
            local_6c[4] = *(undefined1 *)
                           ((uint)*(byte *)((local_90 & 0xffff) + iVar7) +
                           DAT_0081d358 +
                           ((uint)*(byte *)((uVar22 & 0xffff) + iVar6) * 0x20 + local_8c) * 0x20);
            puVar33[4] = uVar8;
          }
          iVar28 = iVar28 + iVar21;
          local_88 = local_88 + iVar18;
          iVar29 = iVar29 + iVar9;
          local_84 = local_84 + iVar10;
          local_74 = local_74 + iVar11;
          local_78 = local_78 + iVar12;
          local_7c = local_7c + iVar13;
          local_80 = local_80 + iVar14;
          iVar30 = iVar30 + iVar27;
          uVar8 = (ushort)((uint)local_88 >> 0x10);
          if (uVar8 < puVar33[5]) {
            uVar22 = (uint)*(byte *)(((iVar30 >> 0x14 & uVar32) << (bVar24 & 0x1f) |
                                     iVar28 >> 0x14 & uVar23) + iVar3);
            pbVar2 = (byte *)(DAT_00825364 + uVar22 * 4);
            local_8c = (uint)(byte)(&DAT_00818f58)
                                   [(local_84 >> 0x10) * 0x20 +
                                    (uint)*(byte *)(DAT_00825364 + 1 + uVar22 * 4)];
            local_90 = (uint)(byte)(&DAT_00818f58)[(local_74 >> 0x10) * 0x20 + (uint)pbVar2[2]];
            uVar22 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar2 + (iVar29 >> 0x10) * 0x20] +
                     (local_78 >> 0x10);
            if (0x1f < (ushort)uVar22) {
              uVar22 = 0x1f;
            }
            local_8c = local_8c + (local_7c >> 0x10);
            if (0x1f < (ushort)local_8c) {
              local_8c = 0x1f;
            }
            local_90 = local_90 + (local_80 >> 0x10);
            if (0x1f < (ushort)local_90) {
              local_90 = 0x1f;
            }
            local_8c = (uint)*(byte *)((local_8c & 0xffff) + iVar5);
            local_6c[5] = *(undefined1 *)
                           ((uint)*(byte *)((local_90 & 0xffff) + iVar7) +
                           DAT_0081d358 +
                           ((uint)*(byte *)((uVar22 & 0xffff) + iVar6) * 0x20 + local_8c) * 0x20);
            puVar33[5] = uVar8;
          }
          iVar28 = iVar28 + iVar21;
          local_88 = local_88 + iVar18;
          iVar29 = iVar29 + iVar9;
          local_84 = local_84 + iVar10;
          local_74 = local_74 + iVar11;
          local_78 = local_78 + iVar12;
          local_7c = local_7c + iVar13;
          local_80 = local_80 + iVar14;
          iVar30 = iVar30 + iVar27;
          uVar8 = (ushort)((uint)local_88 >> 0x10);
          if (uVar8 < puVar33[6]) {
            uVar22 = (uint)*(byte *)(((iVar30 >> 0x14 & uVar32) << (bVar24 & 0x1f) |
                                     iVar28 >> 0x14 & uVar23) + iVar3);
            pbVar2 = (byte *)(DAT_00825364 + uVar22 * 4);
            local_8c = (uint)(byte)(&DAT_00818f58)
                                   [(local_84 >> 0x10) * 0x20 +
                                    (uint)*(byte *)(DAT_00825364 + 1 + uVar22 * 4)];
            local_90 = (uint)(byte)(&DAT_00818f58)[(local_74 >> 0x10) * 0x20 + (uint)pbVar2[2]];
            uVar22 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar2 + (iVar29 >> 0x10) * 0x20] +
                     (local_78 >> 0x10);
            if (0x1f < (ushort)uVar22) {
              uVar22 = 0x1f;
            }
            local_8c = local_8c + (local_7c >> 0x10);
            if (0x1f < (ushort)local_8c) {
              local_8c = 0x1f;
            }
            local_90 = local_90 + (local_80 >> 0x10);
            if (0x1f < (ushort)local_90) {
              local_90 = 0x1f;
            }
            local_8c = (uint)*(byte *)((local_8c & 0xffff) + iVar5);
            local_6c[6] = *(undefined1 *)
                           ((uint)*(byte *)((local_90 & 0xffff) + iVar7) +
                           DAT_0081d358 +
                           ((uint)*(byte *)((uVar22 & 0xffff) + iVar6) * 0x20 + local_8c) * 0x20);
            puVar33[6] = uVar8;
          }
          local_88 = local_88 + iVar18;
          iVar29 = iVar29 + iVar9;
          local_84 = local_84 + iVar10;
          local_74 = local_74 + iVar11;
          local_78 = local_78 + iVar12;
          local_7c = local_7c + iVar13;
          local_80 = local_80 + iVar14;
          uVar8 = (ushort)((uint)local_88 >> 0x10);
          if (uVar8 < puVar33[7]) {
            pbVar2 = (byte *)(DAT_00825364 +
                             (uint)*(byte *)(((iVar30 + iVar27 >> 0x14 & uVar32) << (bVar24 & 0x1f)
                                             | iVar28 + iVar21 >> 0x14 & uVar23) + iVar3) * 4);
            local_90 = (uint)(byte)(&DAT_00818f58)[(local_84 >> 0x10) * 0x20 + (uint)pbVar2[1]];
            uVar22 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar2 + (iVar29 >> 0x10) * 0x20] +
                     (local_78 >> 0x10);
            if (0x1f < (ushort)uVar22) {
              uVar22 = 0x1f;
            }
            local_90 = local_90 + (local_7c >> 0x10);
            if (0x1f < (ushort)local_90) {
              local_90 = 0x1f;
            }
            uVar31 = (uint)(byte)(&DAT_00818f58)[(local_74 >> 0x10) * 0x20 + (uint)pbVar2[2]] +
                     (local_80 >> 0x10);
            if (0x1f < (ushort)uVar31) {
              uVar31 = 0x1f;
            }
            local_6c[7] = *(undefined1 *)
                           ((uint)*(byte *)((uVar31 & 0xffff) + iVar7) +
                           DAT_0081d358 +
                           ((uint)*(byte *)((uVar22 & 0xffff) + iVar6) * 0x20 +
                           (uint)*(byte *)((local_90 & 0xffff) + iVar5)) * 0x20);
            puVar33[7] = uVar8;
          }
          local_84 = local_84 + iVar10;
          local_88 = local_88 + iVar18;
          local_74 = local_74 + iVar11;
          local_7c = local_7c + iVar13;
          iVar29 = iVar29 + iVar9;
          local_80 = local_80 + iVar14;
          local_6c = local_6c + 8;
          local_78 = local_78 + iVar12;
          puVar33 = puVar33 + 8;
          iVar28 = iVar19;
          iVar30 = iVar20;
        }
        uVar25 = uVar25 & 7;
        if (uVar25 != 0) {
          iVar17 = (int)(local_20 + (iVar17 >> 3) * uVar25) >> 9;
          iVar15 = (((int)((iVar15 >> 3) * uVar25 + local_18) / iVar17) * 0x40000 - iVar28) /
                   (int)uVar25;
          iVar17 = (((int)((iVar16 >> 3) * uVar25 + local_24) / iVar17) * 0x40000 - iVar30) /
                   (int)uVar25;
          switch(uVar25) {
          case 7:
            if (uVar8 < *puVar33) {
              uVar25 = (uint)*(byte *)(((iVar30 >> 0x14 & uVar32) << (bVar24 & 0x1f) |
                                       iVar28 >> 0x14 & uVar23) + iVar3);
              pbVar2 = (byte *)(DAT_00825364 + uVar25 * 4);
              uVar22 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar2 + (iVar29 >> 0x10) * 0x20] +
                       (local_78 >> 0x10);
              if (0x1f < (ushort)uVar22) {
                uVar22 = 0x1f;
              }
              uVar25 = (uint)(byte)(&DAT_00818f58)
                                   [(local_84 >> 0x10) * 0x20 +
                                    (uint)*(byte *)(DAT_00825364 + 1 + uVar25 * 4)] +
                       (local_7c >> 0x10);
              if (0x1f < (ushort)uVar25) {
                uVar25 = 0x1f;
              }
              uVar31 = (uint)(byte)(&DAT_00818f58)[(local_74 >> 0x10) * 0x20 + (uint)pbVar2[2]] +
                       (local_80 >> 0x10);
              if (0x1f < (ushort)uVar31) {
                uVar31 = 0x1f;
              }
              *local_6c = *(undefined1 *)
                           ((uint)*(byte *)((uVar31 & 0xffff) + iVar7) +
                           DAT_0081d358 +
                           ((uint)*(byte *)((uVar22 & 0xffff) + iVar6) * 0x20 +
                           (uint)*(byte *)((uVar25 & 0xffff) + iVar5)) * 0x20);
              *puVar33 = uVar8;
            }
            local_88 = local_88 + iVar18;
            iVar29 = iVar29 + iVar9;
            local_74 = local_74 + iVar11;
            local_84 = local_84 + iVar10;
            local_7c = local_7c + iVar13;
            local_80 = local_80 + iVar14;
            local_78 = local_78 + iVar12;
            puVar33 = puVar33 + 1;
            iVar28 = iVar15 + iVar28;
            iVar30 = iVar17 + iVar30;
            local_6c = local_6c + 1;
          case 6:
            uVar8 = (ushort)((uint)local_88 >> 0x10);
            if (uVar8 < *puVar33) {
              pbVar2 = (byte *)(DAT_00825364 +
                               (uint)*(byte *)(((iVar30 >> 0x14 & uVar32) << (bVar24 & 0x1f) |
                                               iVar28 >> 0x14 & uVar23) + iVar3) * 4);
              local_70 = (uint)(byte)(&DAT_00818f58)[(local_84 >> 0x10) * 0x20 + (uint)pbVar2[1]];
              local_90 = (uint)(byte)(&DAT_00818f58)[(local_74 >> 0x10) * 0x20 + (uint)pbVar2[2]];
              uVar25 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar2 + (iVar29 >> 0x10) * 0x20] +
                       (local_78 >> 0x10);
              if (0x1f < (ushort)uVar25) {
                uVar25 = 0x1f;
              }
              local_70 = local_70 + (local_7c >> 0x10);
              if (0x1f < (ushort)local_70) {
                local_70 = 0x1f;
              }
              local_90 = local_90 + (local_80 >> 0x10);
              if (0x1f < (ushort)local_90) {
                local_90 = 0x1f;
              }
              local_70 = (uint)*(byte *)((local_70 & 0xffff) + iVar5);
              *local_6c = *(undefined1 *)
                           ((uint)*(byte *)((local_90 & 0xffff) + iVar7) +
                           DAT_0081d358 +
                           ((uint)*(byte *)((uVar25 & 0xffff) + iVar6) * 0x20 + local_70) * 0x20);
              *puVar33 = uVar8;
            }
            local_88 = local_88 + iVar18;
            iVar29 = iVar29 + iVar9;
            local_84 = local_84 + iVar10;
            puVar33 = puVar33 + 1;
            local_74 = local_74 + iVar11;
            local_78 = local_78 + iVar12;
            local_7c = local_7c + iVar13;
            local_80 = local_80 + iVar14;
            iVar28 = iVar28 + iVar15;
            iVar30 = iVar30 + iVar17;
            local_6c = local_6c + 1;
          case 5:
            uVar8 = (ushort)((uint)local_88 >> 0x10);
            if (uVar8 < *puVar33) {
              uVar25 = (uint)*(byte *)(((iVar30 >> 0x14 & uVar32) << (bVar24 & 0x1f) |
                                       iVar28 >> 0x14 & uVar23) + iVar3);
              pbVar2 = (byte *)(DAT_00825364 + uVar25 * 4);
              local_70 = (uint)(byte)(&DAT_00818f58)
                                     [(local_84 >> 0x10) * 0x20 +
                                      (uint)*(byte *)(DAT_00825364 + 1 + uVar25 * 4)];
              local_90 = (uint)(byte)(&DAT_00818f58)[(local_74 >> 0x10) * 0x20 + (uint)pbVar2[2]];
              uVar25 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar2 + (iVar29 >> 0x10) * 0x20] +
                       (local_78 >> 0x10);
              if (0x1f < (ushort)uVar25) {
                uVar25 = 0x1f;
              }
              local_70 = local_70 + (local_7c >> 0x10);
              if (0x1f < (ushort)local_70) {
                local_70 = 0x1f;
              }
              local_90 = local_90 + (local_80 >> 0x10);
              if (0x1f < (ushort)local_90) {
                local_90 = 0x1f;
              }
              local_70 = (uint)*(byte *)((local_70 & 0xffff) + iVar5);
              *local_6c = *(undefined1 *)
                           ((uint)*(byte *)((local_90 & 0xffff) + iVar7) +
                           DAT_0081d358 +
                           ((uint)*(byte *)((uVar25 & 0xffff) + iVar6) * 0x20 + local_70) * 0x20);
              *puVar33 = uVar8;
            }
            local_88 = local_88 + iVar18;
            iVar29 = iVar29 + iVar9;
            local_84 = local_84 + iVar10;
            puVar33 = puVar33 + 1;
            local_74 = local_74 + iVar11;
            local_78 = local_78 + iVar12;
            local_7c = local_7c + iVar13;
            local_80 = local_80 + iVar14;
            iVar28 = iVar28 + iVar15;
            iVar30 = iVar30 + iVar17;
            local_6c = local_6c + 1;
          case 4:
            uVar8 = (ushort)((uint)local_88 >> 0x10);
            if (uVar8 < *puVar33) {
              uVar25 = (uint)*(byte *)(((iVar30 >> 0x14 & uVar32) << (bVar24 & 0x1f) |
                                       iVar28 >> 0x14 & uVar23) + iVar3);
              pbVar2 = (byte *)(DAT_00825364 + uVar25 * 4);
              local_70 = (uint)(byte)(&DAT_00818f58)
                                     [(local_84 >> 0x10) * 0x20 +
                                      (uint)*(byte *)(DAT_00825364 + 1 + uVar25 * 4)];
              local_90 = (uint)(byte)(&DAT_00818f58)[(local_74 >> 0x10) * 0x20 + (uint)pbVar2[2]];
              uVar25 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar2 + (iVar29 >> 0x10) * 0x20] +
                       (local_78 >> 0x10);
              if (0x1f < (ushort)uVar25) {
                uVar25 = 0x1f;
              }
              local_70 = local_70 + (local_7c >> 0x10);
              if (0x1f < (ushort)local_70) {
                local_70 = 0x1f;
              }
              local_90 = local_90 + (local_80 >> 0x10);
              if (0x1f < (ushort)local_90) {
                local_90 = 0x1f;
              }
              local_70 = (uint)*(byte *)((local_70 & 0xffff) + iVar5);
              *local_6c = *(undefined1 *)
                           ((uint)*(byte *)((local_90 & 0xffff) + iVar7) +
                           DAT_0081d358 +
                           ((uint)*(byte *)((uVar25 & 0xffff) + iVar6) * 0x20 + local_70) * 0x20);
              *puVar33 = uVar8;
            }
            local_88 = local_88 + iVar18;
            iVar29 = iVar29 + iVar9;
            local_84 = local_84 + iVar10;
            puVar33 = puVar33 + 1;
            local_74 = local_74 + iVar11;
            local_78 = local_78 + iVar12;
            local_7c = local_7c + iVar13;
            local_80 = local_80 + iVar14;
            iVar28 = iVar28 + iVar15;
            iVar30 = iVar30 + iVar17;
            local_6c = local_6c + 1;
          case 3:
            uVar8 = (ushort)((uint)local_88 >> 0x10);
            if (uVar8 < *puVar33) {
              uVar25 = (uint)*(byte *)(((iVar30 >> 0x14 & uVar32) << (bVar24 & 0x1f) |
                                       iVar28 >> 0x14 & uVar23) + iVar3);
              pbVar2 = (byte *)(DAT_00825364 + uVar25 * 4);
              local_70 = (uint)(byte)(&DAT_00818f58)
                                     [(local_84 >> 0x10) * 0x20 +
                                      (uint)*(byte *)(DAT_00825364 + 1 + uVar25 * 4)];
              local_90 = (uint)(byte)(&DAT_00818f58)[(local_74 >> 0x10) * 0x20 + (uint)pbVar2[2]];
              uVar25 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar2 + (iVar29 >> 0x10) * 0x20] +
                       (local_78 >> 0x10);
              if (0x1f < (ushort)uVar25) {
                uVar25 = 0x1f;
              }
              local_70 = local_70 + (local_7c >> 0x10);
              if (0x1f < (ushort)local_70) {
                local_70 = 0x1f;
              }
              local_90 = local_90 + (local_80 >> 0x10);
              if (0x1f < (ushort)local_90) {
                local_90 = 0x1f;
              }
              local_70 = (uint)*(byte *)((local_70 & 0xffff) + iVar5);
              *local_6c = *(undefined1 *)
                           ((uint)*(byte *)((local_90 & 0xffff) + iVar7) +
                           DAT_0081d358 +
                           ((uint)*(byte *)((uVar25 & 0xffff) + iVar6) * 0x20 + local_70) * 0x20);
              *puVar33 = uVar8;
            }
            local_88 = local_88 + iVar18;
            iVar29 = iVar29 + iVar9;
            local_84 = local_84 + iVar10;
            puVar33 = puVar33 + 1;
            local_74 = local_74 + iVar11;
            local_78 = local_78 + iVar12;
            local_7c = local_7c + iVar13;
            local_80 = local_80 + iVar14;
            iVar28 = iVar28 + iVar15;
            iVar30 = iVar30 + iVar17;
            local_6c = local_6c + 1;
          case 2:
            uVar8 = (ushort)((uint)local_88 >> 0x10);
            if (uVar8 < *puVar33) {
              uVar25 = (uint)*(byte *)(((iVar30 >> 0x14 & uVar32) << (bVar24 & 0x1f) |
                                       iVar28 >> 0x14 & uVar23) + iVar3);
              pbVar2 = (byte *)(DAT_00825364 + uVar25 * 4);
              local_70 = (uint)(byte)(&DAT_00818f58)
                                     [(local_84 >> 0x10) * 0x20 +
                                      (uint)*(byte *)(DAT_00825364 + 1 + uVar25 * 4)];
              local_90 = (uint)(byte)(&DAT_00818f58)[(local_74 >> 0x10) * 0x20 + (uint)pbVar2[2]];
              uVar25 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar2 + (iVar29 >> 0x10) * 0x20] +
                       (local_78 >> 0x10);
              if (0x1f < (ushort)uVar25) {
                uVar25 = 0x1f;
              }
              local_70 = local_70 + (local_7c >> 0x10);
              if (0x1f < (ushort)local_70) {
                local_70 = 0x1f;
              }
              local_90 = local_90 + (local_80 >> 0x10);
              if (0x1f < (ushort)local_90) {
                local_90 = 0x1f;
              }
              local_70 = (uint)*(byte *)((local_70 & 0xffff) + iVar5);
              *local_6c = *(undefined1 *)
                           ((uint)*(byte *)((local_90 & 0xffff) + iVar7) +
                           DAT_0081d358 +
                           ((uint)*(byte *)((uVar25 & 0xffff) + iVar6) * 0x20 + local_70) * 0x20);
              *puVar33 = uVar8;
            }
            local_88 = local_88 + iVar18;
            iVar29 = iVar29 + iVar9;
            local_84 = local_84 + iVar10;
            puVar33 = puVar33 + 1;
            local_74 = local_74 + iVar11;
            local_78 = local_78 + iVar12;
            local_7c = local_7c + iVar13;
            local_80 = local_80 + iVar14;
            iVar28 = iVar28 + iVar15;
            iVar30 = iVar30 + iVar17;
            local_6c = local_6c + 1;
          case 1:
            uVar8 = (ushort)((uint)local_88 >> 0x10);
            if (uVar8 < *puVar33) {
              pbVar2 = (byte *)(DAT_00825364 +
                               (uint)*(byte *)(((iVar30 >> 0x14 & uVar32) << (bVar24 & 0x1f) |
                                               iVar28 >> 0x14 & uVar23) + iVar3) * 4);
              uVar23 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar2 + (iVar29 >> 0x10) * 0x20] +
                       (local_78 >> 0x10);
              if (0x1f < (ushort)uVar23) {
                uVar23 = 0x1f;
              }
              uVar32 = (uint)(byte)(&DAT_00818f58)[(local_84 >> 0x10) * 0x20 + (uint)pbVar2[1]] +
                       (local_7c >> 0x10);
              if (0x1f < (ushort)uVar32) {
                uVar32 = 0x1f;
              }
              uVar25 = (uint)(byte)(&DAT_00818f58)[(local_74 >> 0x10) * 0x20 + (uint)pbVar2[2]] +
                       (local_80 >> 0x10);
              if (0x1f < (ushort)uVar25) {
                uVar25 = 0x1f;
              }
              *local_6c = *(undefined1 *)
                           ((uint)*(byte *)((uVar25 & 0xffff) + iVar7) +
                           DAT_0081d358 +
                           ((uint)*(byte *)((uVar23 & 0xffff) + iVar6) * 0x20 +
                           (uint)*(byte *)((uVar32 & 0xffff) + iVar5)) * 0x20);
              *puVar33 = uVar8;
            }
          }
        }
      }
    }
  }
  return;
}


