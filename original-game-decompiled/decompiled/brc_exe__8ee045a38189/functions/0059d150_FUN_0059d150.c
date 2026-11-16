
/* ==== FUN_0059d150 @ 0059d150 ==== 
 * signature: undefined __thiscall FUN_0059d150(void * this, int param_1, int param_2)
 * body: 0059d150-0059ebbb
 */

void __thiscall FUN_0059d150(void *this,int param_1,int param_2)

{
  ushort *puVar1;
  ushort uVar2;
  int iVar3;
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
  int iVar27;
  uint uVar28;
  ushort *puVar29;
  int iVar30;
  int iVar31;
  int iVar32;
  uint uVar33;
  longlong lVar34;
  longlong lVar35;
  uint local_90;
  uint local_8c;
  int local_88;
  int local_84;
  int local_80;
  int local_7c;
  int local_78;
  int local_74;
  ushort *local_70;
  uint local_68;
  int local_24;
  int local_20;
  int local_18;
  
  iVar3 = *(int *)((int)this + 0x18);
  iVar4 = *(int *)((int)this + 0x1c);
  uVar24 = *(uint *)((int)this + 0x20);
  uVar5 = *(undefined4 *)((int)this + 0x24);
  lVar34 = __ftol();
  lVar35 = __ftol();
  uVar26 = (int)lVar35 - (int)lVar34;
  if (uVar26 != 0) {
    local_78 = *(int *)(param_1 + 0x2c);
    local_74 = *(int *)(param_1 + 0x28);
    iVar30 = *(int *)(param_1 + 0x24);
    local_7c = *(int *)(param_1 + 0x34);
    local_84 = *(int *)(param_1 + 0x30);
    local_80 = *(int *)(param_1 + 0x38);
    iVar10 = (*(int *)(param_2 + 0x24) - iVar30) / (int)uVar26;
    iVar11 = (*(int *)(param_2 + 0x28) - local_74) / (int)uVar26;
    iVar12 = (*(int *)(param_2 + 0x2c) - local_78) / (int)uVar26;
    iVar13 = (*(int *)(param_2 + 0x30) - local_84) / (int)uVar26;
    iVar14 = (*(int *)(param_2 + 0x34) - local_7c) / (int)uVar26;
    iVar15 = (*(int *)(param_2 + 0x38) - local_80) / (int)uVar26;
    iVar6 = *(int *)((int)this + 0x2c);
    iVar31 = (int)lVar34 * 2;
    iVar7 = *(int *)((int)this + 0x28);
    iVar8 = *(int *)((int)this + 0x30);
    local_70 = (ushort *)(*(int *)this + iVar31);
    local_18 = *(int *)(param_1 + 0x18);
    local_24 = *(int *)(param_1 + 0x1c);
    local_20 = *(int *)(param_1 + 0x20);
    iVar16 = (*(int *)(param_2 + 0x18) - local_18) / (int)uVar26;
    iVar17 = (*(int *)(param_2 + 0x1c) - local_24) / (int)uVar26;
    iVar18 = (*(int *)(param_2 + 0x20) - local_20) / (int)uVar26;
    local_88 = *(int *)(param_1 + 0x54);
    iVar19 = (*(int *)(param_2 + 0x54) - local_88) / (int)uVar26;
    puVar29 = (ushort *)(*(int *)((int)this + 0x10) + iVar31);
    puVar1 = puVar29 + uVar26;
    if (puVar29 != puVar1) {
      do {
        if ((ushort)((uint)local_88 >> 0x10) < *puVar29) break;
        local_88 = local_88 + iVar19;
        local_18 = local_18 + iVar16;
        local_24 = local_24 + iVar17;
        local_20 = local_20 + iVar18;
        puVar29 = puVar29 + 1;
        uVar26 = uVar26 - 1;
        local_70 = local_70 + 1;
      } while (puVar29 != puVar1);
      if (puVar29 != puVar1) {
        iVar17 = iVar17 * 8;
        iVar16 = iVar16 * 8;
        iVar18 = iVar18 * 8;
        puVar1 = local_70 + (uVar26 & 0xfffffff8);
        bVar25 = (byte)uVar5;
        iVar31 = local_18 / (local_20 >> 9) << 0x12;
        iVar32 = local_24 / (local_20 >> 9) << 0x12;
        while( true ) {
          uVar9 = (ushort)((uint)local_88 >> 0x10);
          if (local_70 == puVar1) break;
          local_18 = local_18 + iVar16;
          local_24 = local_24 + iVar17;
          local_20 = local_20 + iVar18;
          iVar20 = (local_18 / (local_20 >> 9)) * 0x40000;
          iVar21 = (local_24 / (local_20 >> 9)) * 0x40000;
          iVar22 = iVar20 - iVar31 >> 3;
          iVar27 = iVar21 - iVar32 >> 3;
          if (uVar9 < *puVar29) {
            uVar2 = *(ushort *)
                     ((iVar31 >> 0x13 & iVar4 * 2 | (iVar32 >> 0x14 & uVar24) << (bVar25 & 0x1f)) +
                     iVar3);
            local_8c = (uint)(byte)(&DAT_00818f58)
                                   [(local_74 >> 0x10) * 0x20 + ((uVar2 & 0x7c0) >> 6)];
            local_90 = (uint)(byte)(&DAT_00818f58)[(uVar2 & 0x1f) + (local_78 >> 0x10) * 0x20];
            uVar23 = (uint)(byte)(&DAT_00818f58)[(uint)(uVar2 >> 0xb) + (iVar30 >> 0x10) * 0x20] +
                     (local_84 >> 0x10);
            if (0x1f < (ushort)uVar23) {
              uVar23 = 0x1f;
            }
            local_8c = local_8c + (local_7c >> 0x10);
            if (0x1f < (ushort)local_8c) {
              local_8c = 0x1f;
            }
            local_90 = local_90 + (local_80 >> 0x10);
            if (0x1f < (ushort)local_90) {
              local_90 = 0x1f;
            }
            *local_70 = ((ushort)*(byte *)((uVar23 & 0xffff) + iVar7) << 5 |
                        (ushort)*(byte *)((local_8c & 0xffff) + iVar6)) << 6 |
                        (ushort)*(byte *)((local_90 & 0xffff) + iVar8);
            *puVar29 = uVar9;
          }
          uVar9 = (ushort)((uint)(local_88 + iVar19) >> 0x10);
          if (uVar9 < puVar29[1]) {
            uVar2 = *(ushort *)
                     ((iVar31 + iVar22 >> 0x13 & iVar4 * 2 |
                      (iVar32 + iVar27 >> 0x14 & uVar24) << (bVar25 & 0x1f)) + iVar3);
            local_8c = (uint)(byte)(&DAT_00818f58)
                                   [(local_74 + iVar11 >> 0x10) * 0x20 + ((uVar2 & 0x7c0) >> 6)];
            local_90 = (uint)(byte)(&DAT_00818f58)
                                   [(uVar2 & 0x1f) + (local_78 + iVar12 >> 0x10) * 0x20];
            uVar23 = (uint)(byte)(&DAT_00818f58)
                                 [(uint)(uVar2 >> 0xb) + (iVar30 + iVar10 >> 0x10) * 0x20] +
                     (local_84 + iVar13 >> 0x10);
            if (0x1f < (ushort)uVar23) {
              uVar23 = 0x1f;
            }
            local_8c = local_8c + (local_7c + iVar14 >> 0x10);
            if (0x1f < (ushort)local_8c) {
              local_8c = 0x1f;
            }
            local_90 = local_90 + (local_80 + iVar15 >> 0x10);
            if (0x1f < (ushort)local_90) {
              local_90 = 0x1f;
            }
            local_70[1] = ((ushort)*(byte *)((uVar23 & 0xffff) + iVar7) << 5 |
                          (ushort)*(byte *)((local_8c & 0xffff) + iVar6)) << 6 |
                          (ushort)*(byte *)((local_90 & 0xffff) + iVar8);
            puVar29[1] = uVar9;
          }
          iVar31 = iVar31 + iVar22 + iVar22;
          local_88 = local_88 + iVar19 + iVar19;
          iVar30 = iVar30 + iVar10 + iVar10;
          local_74 = local_74 + iVar11 + iVar11;
          local_78 = local_78 + iVar12 + iVar12;
          local_84 = local_84 + iVar13 + iVar13;
          local_7c = local_7c + iVar14 + iVar14;
          local_80 = local_80 + iVar15 + iVar15;
          iVar32 = iVar32 + iVar27 + iVar27;
          uVar9 = (ushort)((uint)local_88 >> 0x10);
          if (uVar9 < puVar29[2]) {
            uVar2 = *(ushort *)
                     ((iVar31 >> 0x13 & iVar4 * 2 | (iVar32 >> 0x14 & uVar24) << (bVar25 & 0x1f)) +
                     iVar3);
            local_8c = (uint)(byte)(&DAT_00818f58)
                                   [(local_74 >> 0x10) * 0x20 + ((uVar2 & 0x7c0) >> 6)];
            local_90 = (uint)(byte)(&DAT_00818f58)[(uVar2 & 0x1f) + (local_78 >> 0x10) * 0x20];
            uVar23 = (uint)(byte)(&DAT_00818f58)[(uint)(uVar2 >> 0xb) + (iVar30 >> 0x10) * 0x20] +
                     (local_84 >> 0x10);
            if (0x1f < (ushort)uVar23) {
              uVar23 = 0x1f;
            }
            local_8c = local_8c + (local_7c >> 0x10);
            if (0x1f < (ushort)local_8c) {
              local_8c = 0x1f;
            }
            local_90 = local_90 + (local_80 >> 0x10);
            if (0x1f < (ushort)local_90) {
              local_90 = 0x1f;
            }
            local_70[2] = ((ushort)*(byte *)((uVar23 & 0xffff) + iVar7) << 5 |
                          (ushort)*(byte *)((local_8c & 0xffff) + iVar6)) << 6 |
                          (ushort)*(byte *)((local_90 & 0xffff) + iVar8);
            puVar29[2] = uVar9;
          }
          iVar31 = iVar31 + iVar22;
          local_88 = local_88 + iVar19;
          iVar30 = iVar30 + iVar10;
          local_74 = local_74 + iVar11;
          local_78 = local_78 + iVar12;
          local_84 = local_84 + iVar13;
          local_7c = local_7c + iVar14;
          local_80 = local_80 + iVar15;
          iVar32 = iVar32 + iVar27;
          uVar9 = (ushort)((uint)local_88 >> 0x10);
          if (uVar9 < puVar29[3]) {
            uVar2 = *(ushort *)
                     ((iVar31 >> 0x13 & iVar4 * 2 | (iVar32 >> 0x14 & uVar24) << (bVar25 & 0x1f)) +
                     iVar3);
            local_8c = (uint)(byte)(&DAT_00818f58)
                                   [(local_74 >> 0x10) * 0x20 + ((uVar2 & 0x7c0) >> 6)];
            local_90 = (uint)(byte)(&DAT_00818f58)[(uVar2 & 0x1f) + (local_78 >> 0x10) * 0x20];
            uVar23 = (uint)(byte)(&DAT_00818f58)[(uint)(uVar2 >> 0xb) + (iVar30 >> 0x10) * 0x20] +
                     (local_84 >> 0x10);
            if (0x1f < (ushort)uVar23) {
              uVar23 = 0x1f;
            }
            local_8c = local_8c + (local_7c >> 0x10);
            if (0x1f < (ushort)local_8c) {
              local_8c = 0x1f;
            }
            local_90 = local_90 + (local_80 >> 0x10);
            if (0x1f < (ushort)local_90) {
              local_90 = 0x1f;
            }
            local_70[3] = ((ushort)*(byte *)((uVar23 & 0xffff) + iVar7) << 5 |
                          (ushort)*(byte *)((local_8c & 0xffff) + iVar6)) << 6 |
                          (ushort)*(byte *)((local_90 & 0xffff) + iVar8);
            puVar29[3] = uVar9;
          }
          iVar31 = iVar31 + iVar22;
          local_88 = local_88 + iVar19;
          iVar30 = iVar30 + iVar10;
          local_74 = local_74 + iVar11;
          local_78 = local_78 + iVar12;
          local_84 = local_84 + iVar13;
          local_7c = local_7c + iVar14;
          local_80 = local_80 + iVar15;
          iVar32 = iVar32 + iVar27;
          uVar9 = (ushort)((uint)local_88 >> 0x10);
          if (uVar9 < puVar29[4]) {
            uVar2 = *(ushort *)
                     ((iVar31 >> 0x13 & iVar4 * 2 | (iVar32 >> 0x14 & uVar24) << (bVar25 & 0x1f)) +
                     iVar3);
            local_8c = (uint)(byte)(&DAT_00818f58)
                                   [(local_74 >> 0x10) * 0x20 + ((uVar2 & 0x7c0) >> 6)];
            local_90 = (uint)(byte)(&DAT_00818f58)[(uVar2 & 0x1f) + (local_78 >> 0x10) * 0x20];
            uVar23 = (uint)(byte)(&DAT_00818f58)[(uint)(uVar2 >> 0xb) + (iVar30 >> 0x10) * 0x20] +
                     (local_84 >> 0x10);
            if (0x1f < (ushort)uVar23) {
              uVar23 = 0x1f;
            }
            local_8c = local_8c + (local_7c >> 0x10);
            if (0x1f < (ushort)local_8c) {
              local_8c = 0x1f;
            }
            local_90 = local_90 + (local_80 >> 0x10);
            if (0x1f < (ushort)local_90) {
              local_90 = 0x1f;
            }
            local_70[4] = ((ushort)*(byte *)((uVar23 & 0xffff) + iVar7) << 5 |
                          (ushort)*(byte *)((local_8c & 0xffff) + iVar6)) << 6 |
                          (ushort)*(byte *)((local_90 & 0xffff) + iVar8);
            puVar29[4] = uVar9;
          }
          iVar31 = iVar31 + iVar22;
          local_88 = local_88 + iVar19;
          iVar30 = iVar30 + iVar10;
          local_74 = local_74 + iVar11;
          local_78 = local_78 + iVar12;
          local_84 = local_84 + iVar13;
          local_7c = local_7c + iVar14;
          local_80 = local_80 + iVar15;
          iVar32 = iVar32 + iVar27;
          uVar9 = (ushort)((uint)local_88 >> 0x10);
          if (uVar9 < puVar29[5]) {
            uVar2 = *(ushort *)
                     ((iVar31 >> 0x13 & iVar4 * 2 | (iVar32 >> 0x14 & uVar24) << (bVar25 & 0x1f)) +
                     iVar3);
            local_8c = (uint)(byte)(&DAT_00818f58)
                                   [(local_74 >> 0x10) * 0x20 + ((uVar2 & 0x7c0) >> 6)];
            local_90 = (uint)(byte)(&DAT_00818f58)[(uVar2 & 0x1f) + (local_78 >> 0x10) * 0x20];
            uVar23 = (uint)(byte)(&DAT_00818f58)[(uint)(uVar2 >> 0xb) + (iVar30 >> 0x10) * 0x20] +
                     (local_84 >> 0x10);
            if (0x1f < (ushort)uVar23) {
              uVar23 = 0x1f;
            }
            local_8c = local_8c + (local_7c >> 0x10);
            if (0x1f < (ushort)local_8c) {
              local_8c = 0x1f;
            }
            local_90 = local_90 + (local_80 >> 0x10);
            if (0x1f < (ushort)local_90) {
              local_90 = 0x1f;
            }
            local_70[5] = ((ushort)*(byte *)((uVar23 & 0xffff) + iVar7) << 5 |
                          (ushort)*(byte *)((local_8c & 0xffff) + iVar6)) << 6 |
                          (ushort)*(byte *)((local_90 & 0xffff) + iVar8);
            puVar29[5] = uVar9;
          }
          iVar31 = iVar31 + iVar22;
          local_88 = local_88 + iVar19;
          iVar30 = iVar30 + iVar10;
          local_74 = local_74 + iVar11;
          local_78 = local_78 + iVar12;
          local_84 = local_84 + iVar13;
          local_7c = local_7c + iVar14;
          local_80 = local_80 + iVar15;
          iVar32 = iVar32 + iVar27;
          uVar9 = (ushort)((uint)local_88 >> 0x10);
          if (uVar9 < puVar29[6]) {
            uVar2 = *(ushort *)
                     ((iVar31 >> 0x13 & iVar4 * 2 | (iVar32 >> 0x14 & uVar24) << (bVar25 & 0x1f)) +
                     iVar3);
            local_8c = (uint)(byte)(&DAT_00818f58)
                                   [(local_74 >> 0x10) * 0x20 + ((uVar2 & 0x7c0) >> 6)];
            local_90 = (uint)(byte)(&DAT_00818f58)[(uVar2 & 0x1f) + (local_78 >> 0x10) * 0x20];
            uVar23 = (uint)(byte)(&DAT_00818f58)[(uint)(uVar2 >> 0xb) + (iVar30 >> 0x10) * 0x20] +
                     (local_84 >> 0x10);
            if (0x1f < (ushort)uVar23) {
              uVar23 = 0x1f;
            }
            local_8c = local_8c + (local_7c >> 0x10);
            if (0x1f < (ushort)local_8c) {
              local_8c = 0x1f;
            }
            local_90 = local_90 + (local_80 >> 0x10);
            if (0x1f < (ushort)local_90) {
              local_90 = 0x1f;
            }
            local_70[6] = ((ushort)*(byte *)((uVar23 & 0xffff) + iVar7) << 5 |
                          (ushort)*(byte *)((local_8c & 0xffff) + iVar6)) << 6 |
                          (ushort)*(byte *)((local_90 & 0xffff) + iVar8);
            puVar29[6] = uVar9;
          }
          local_88 = local_88 + iVar19;
          iVar30 = iVar30 + iVar10;
          local_74 = local_74 + iVar11;
          local_78 = local_78 + iVar12;
          local_84 = local_84 + iVar13;
          local_7c = local_7c + iVar14;
          local_80 = local_80 + iVar15;
          uVar9 = (ushort)((uint)local_88 >> 0x10);
          if (uVar9 < puVar29[7]) {
            uVar2 = *(ushort *)
                     ((iVar31 + iVar22 >> 0x13 & iVar4 * 2 |
                      (iVar32 + iVar27 >> 0x14 & uVar24) << (bVar25 & 0x1f)) + iVar3);
            uVar23 = (uint)(byte)(&DAT_00818f58)[(uint)(uVar2 >> 0xb) + (iVar30 >> 0x10) * 0x20] +
                     (local_84 >> 0x10);
            if (0x1f < (ushort)uVar23) {
              uVar23 = 0x1f;
            }
            uVar33 = (uint)(byte)(&DAT_00818f58)[(local_74 >> 0x10) * 0x20 + ((uVar2 & 0x7c0) >> 6)]
                     + (local_7c >> 0x10);
            if (0x1f < (ushort)uVar33) {
              uVar33 = 0x1f;
            }
            uVar28 = (uint)(byte)(&DAT_00818f58)[(uVar2 & 0x1f) + (local_78 >> 0x10) * 0x20] +
                     (local_80 >> 0x10);
            if (0x1f < (ushort)uVar28) {
              uVar28 = 0x1f;
            }
            local_70[7] = ((ushort)*(byte *)((uVar23 & 0xffff) + iVar7) << 5 |
                          (ushort)*(byte *)((uVar33 & 0xffff) + iVar6)) << 6 |
                          (ushort)*(byte *)((uVar28 & 0xffff) + iVar8);
            puVar29[7] = uVar9;
          }
          local_74 = local_74 + iVar11;
          local_88 = local_88 + iVar19;
          local_78 = local_78 + iVar12;
          local_7c = local_7c + iVar14;
          iVar30 = iVar30 + iVar10;
          local_80 = local_80 + iVar15;
          local_70 = local_70 + 8;
          local_84 = local_84 + iVar13;
          puVar29 = puVar29 + 8;
          iVar31 = iVar20;
          iVar32 = iVar21;
        }
        uVar26 = uVar26 & 7;
        if (uVar26 != 0) {
          iVar20 = (int)(local_20 + (iVar18 >> 3) * uVar26) >> 9;
          iVar18 = (((int)((iVar16 >> 3) * uVar26 + local_18) / iVar20) * 0x40000 - iVar31) /
                   (int)uVar26;
          iVar17 = (((int)((iVar17 >> 3) * uVar26 + local_24) / iVar20) * 0x40000 - iVar32) /
                   (int)uVar26;
          switch(uVar26) {
          case 7:
            if (uVar9 < *puVar29) {
              uVar2 = *(ushort *)
                       ((iVar31 >> 0x13 & iVar4 * 2 | (iVar32 >> 0x14 & uVar24) << (bVar25 & 0x1f))
                       + iVar3);
              uVar26 = (uint)(byte)(&DAT_00818f58)[(uint)(uVar2 >> 0xb) + (iVar30 >> 0x10) * 0x20] +
                       (local_84 >> 0x10);
              if (0x1f < (ushort)uVar26) {
                uVar26 = 0x1f;
              }
              uVar23 = (uint)(byte)(&DAT_00818f58)
                                   [(local_74 >> 0x10) * 0x20 + ((uVar2 & 0x7c0) >> 6)] +
                       (local_7c >> 0x10);
              if (0x1f < (ushort)uVar23) {
                uVar23 = 0x1f;
              }
              uVar33 = (uint)(byte)(&DAT_00818f58)[(uVar2 & 0x1f) + (local_78 >> 0x10) * 0x20] +
                       (local_80 >> 0x10);
              if (0x1f < (ushort)uVar33) {
                uVar33 = 0x1f;
              }
              *local_70 = ((ushort)*(byte *)((uVar26 & 0xffff) + iVar7) << 5 |
                          (ushort)*(byte *)((uVar23 & 0xffff) + iVar6)) << 6 |
                          (ushort)*(byte *)((uVar33 & 0xffff) + iVar8);
              *puVar29 = uVar9;
            }
            local_88 = local_88 + iVar19;
            local_74 = local_74 + iVar11;
            local_78 = local_78 + iVar12;
            iVar30 = iVar30 + iVar10;
            local_84 = local_84 + iVar13;
            local_7c = local_7c + iVar14;
            local_80 = local_80 + iVar15;
            puVar29 = puVar29 + 1;
            iVar31 = iVar18 + iVar31;
            local_70 = local_70 + 1;
            iVar32 = iVar17 + iVar32;
          case 6:
            uVar9 = (ushort)((uint)local_88 >> 0x10);
            if (uVar9 < *puVar29) {
              uVar2 = *(ushort *)
                       ((iVar31 >> 0x13 & iVar4 * 2 | (iVar32 >> 0x14 & uVar24) << (bVar25 & 0x1f))
                       + iVar3);
              local_90 = (uint)(byte)(&DAT_00818f58)
                                     [(local_74 >> 0x10) * 0x20 + ((uVar2 & 0x7c0) >> 6)];
              local_68 = (uint)(byte)(&DAT_00818f58)[(uVar2 & 0x1f) + (local_78 >> 0x10) * 0x20];
              uVar26 = (uint)(byte)(&DAT_00818f58)[(uint)(uVar2 >> 0xb) + (iVar30 >> 0x10) * 0x20] +
                       (local_84 >> 0x10);
              if (0x1f < (ushort)uVar26) {
                uVar26 = 0x1f;
              }
              local_90 = local_90 + (local_7c >> 0x10);
              if (0x1f < (ushort)local_90) {
                local_90 = 0x1f;
              }
              local_68 = local_68 + (local_80 >> 0x10);
              if (0x1f < (ushort)local_68) {
                local_68 = 0x1f;
              }
              *local_70 = ((ushort)*(byte *)((uVar26 & 0xffff) + iVar7) << 5 |
                          (ushort)*(byte *)((local_90 & 0xffff) + iVar6)) << 6 |
                          (ushort)*(byte *)((local_68 & 0xffff) + iVar8);
              *puVar29 = uVar9;
            }
            local_88 = local_88 + iVar19;
            iVar30 = iVar30 + iVar10;
            local_74 = local_74 + iVar11;
            local_78 = local_78 + iVar12;
            local_84 = local_84 + iVar13;
            local_7c = local_7c + iVar14;
            local_80 = local_80 + iVar15;
            puVar29 = puVar29 + 1;
            iVar31 = iVar31 + iVar18;
            iVar32 = iVar32 + iVar17;
            local_70 = local_70 + 1;
          case 5:
            uVar9 = (ushort)((uint)local_88 >> 0x10);
            if (uVar9 < *puVar29) {
              uVar2 = *(ushort *)
                       ((iVar31 >> 0x13 & iVar4 * 2 | (iVar32 >> 0x14 & uVar24) << (bVar25 & 0x1f))
                       + iVar3);
              local_90 = (uint)(byte)(&DAT_00818f58)
                                     [(local_74 >> 0x10) * 0x20 + ((uVar2 & 0x7c0) >> 6)];
              local_68 = (uint)(byte)(&DAT_00818f58)[(uVar2 & 0x1f) + (local_78 >> 0x10) * 0x20];
              uVar26 = (uint)(byte)(&DAT_00818f58)[(uint)(uVar2 >> 0xb) + (iVar30 >> 0x10) * 0x20] +
                       (local_84 >> 0x10);
              if (0x1f < (ushort)uVar26) {
                uVar26 = 0x1f;
              }
              local_90 = local_90 + (local_7c >> 0x10);
              if (0x1f < (ushort)local_90) {
                local_90 = 0x1f;
              }
              local_68 = local_68 + (local_80 >> 0x10);
              if (0x1f < (ushort)local_68) {
                local_68 = 0x1f;
              }
              *local_70 = ((ushort)*(byte *)((uVar26 & 0xffff) + iVar7) << 5 |
                          (ushort)*(byte *)((local_90 & 0xffff) + iVar6)) << 6 |
                          (ushort)*(byte *)((local_68 & 0xffff) + iVar8);
              *puVar29 = uVar9;
            }
            local_88 = local_88 + iVar19;
            iVar30 = iVar30 + iVar10;
            local_74 = local_74 + iVar11;
            local_78 = local_78 + iVar12;
            local_84 = local_84 + iVar13;
            local_7c = local_7c + iVar14;
            local_80 = local_80 + iVar15;
            puVar29 = puVar29 + 1;
            iVar31 = iVar31 + iVar18;
            iVar32 = iVar32 + iVar17;
            local_70 = local_70 + 1;
          case 4:
            uVar9 = (ushort)((uint)local_88 >> 0x10);
            if (uVar9 < *puVar29) {
              uVar2 = *(ushort *)
                       ((iVar31 >> 0x13 & iVar4 * 2 | (iVar32 >> 0x14 & uVar24) << (bVar25 & 0x1f))
                       + iVar3);
              local_90 = (uint)(byte)(&DAT_00818f58)
                                     [(local_74 >> 0x10) * 0x20 + ((uVar2 & 0x7c0) >> 6)];
              local_68 = (uint)(byte)(&DAT_00818f58)[(uVar2 & 0x1f) + (local_78 >> 0x10) * 0x20];
              uVar26 = (uint)(byte)(&DAT_00818f58)[(uint)(uVar2 >> 0xb) + (iVar30 >> 0x10) * 0x20] +
                       (local_84 >> 0x10);
              if (0x1f < (ushort)uVar26) {
                uVar26 = 0x1f;
              }
              local_90 = local_90 + (local_7c >> 0x10);
              if (0x1f < (ushort)local_90) {
                local_90 = 0x1f;
              }
              local_68 = local_68 + (local_80 >> 0x10);
              if (0x1f < (ushort)local_68) {
                local_68 = 0x1f;
              }
              *local_70 = ((ushort)*(byte *)((uVar26 & 0xffff) + iVar7) << 5 |
                          (ushort)*(byte *)((local_90 & 0xffff) + iVar6)) << 6 |
                          (ushort)*(byte *)((local_68 & 0xffff) + iVar8);
              *puVar29 = uVar9;
            }
            local_88 = local_88 + iVar19;
            iVar30 = iVar30 + iVar10;
            local_74 = local_74 + iVar11;
            local_78 = local_78 + iVar12;
            local_84 = local_84 + iVar13;
            local_7c = local_7c + iVar14;
            local_80 = local_80 + iVar15;
            puVar29 = puVar29 + 1;
            iVar31 = iVar31 + iVar18;
            iVar32 = iVar32 + iVar17;
            local_70 = local_70 + 1;
          case 3:
            uVar9 = (ushort)((uint)local_88 >> 0x10);
            if (uVar9 < *puVar29) {
              uVar2 = *(ushort *)
                       ((iVar31 >> 0x13 & iVar4 * 2 | (iVar32 >> 0x14 & uVar24) << (bVar25 & 0x1f))
                       + iVar3);
              local_90 = (uint)(byte)(&DAT_00818f58)
                                     [(local_74 >> 0x10) * 0x20 + ((uVar2 & 0x7c0) >> 6)];
              local_68 = (uint)(byte)(&DAT_00818f58)[(uVar2 & 0x1f) + (local_78 >> 0x10) * 0x20];
              uVar26 = (uint)(byte)(&DAT_00818f58)[(uint)(uVar2 >> 0xb) + (iVar30 >> 0x10) * 0x20] +
                       (local_84 >> 0x10);
              if (0x1f < (ushort)uVar26) {
                uVar26 = 0x1f;
              }
              local_90 = local_90 + (local_7c >> 0x10);
              if (0x1f < (ushort)local_90) {
                local_90 = 0x1f;
              }
              local_68 = local_68 + (local_80 >> 0x10);
              if (0x1f < (ushort)local_68) {
                local_68 = 0x1f;
              }
              *local_70 = ((ushort)*(byte *)((uVar26 & 0xffff) + iVar7) << 5 |
                          (ushort)*(byte *)((local_90 & 0xffff) + iVar6)) << 6 |
                          (ushort)*(byte *)((local_68 & 0xffff) + iVar8);
              *puVar29 = uVar9;
            }
            local_88 = local_88 + iVar19;
            iVar30 = iVar30 + iVar10;
            local_74 = local_74 + iVar11;
            local_78 = local_78 + iVar12;
            local_84 = local_84 + iVar13;
            local_7c = local_7c + iVar14;
            local_80 = local_80 + iVar15;
            puVar29 = puVar29 + 1;
            iVar31 = iVar31 + iVar18;
            iVar32 = iVar32 + iVar17;
            local_70 = local_70 + 1;
          case 2:
            uVar9 = (ushort)((uint)local_88 >> 0x10);
            if (uVar9 < *puVar29) {
              uVar2 = *(ushort *)
                       ((iVar31 >> 0x13 & iVar4 * 2 | (iVar32 >> 0x14 & uVar24) << (bVar25 & 0x1f))
                       + iVar3);
              local_90 = (uint)(byte)(&DAT_00818f58)
                                     [(local_74 >> 0x10) * 0x20 + ((uVar2 & 0x7c0) >> 6)];
              local_68 = (uint)(byte)(&DAT_00818f58)[(uVar2 & 0x1f) + (local_78 >> 0x10) * 0x20];
              uVar26 = (uint)(byte)(&DAT_00818f58)[(uint)(uVar2 >> 0xb) + (iVar30 >> 0x10) * 0x20] +
                       (local_84 >> 0x10);
              if (0x1f < (ushort)uVar26) {
                uVar26 = 0x1f;
              }
              local_90 = local_90 + (local_7c >> 0x10);
              if (0x1f < (ushort)local_90) {
                local_90 = 0x1f;
              }
              local_68 = local_68 + (local_80 >> 0x10);
              if (0x1f < (ushort)local_68) {
                local_68 = 0x1f;
              }
              *local_70 = ((ushort)*(byte *)((uVar26 & 0xffff) + iVar7) << 5 |
                          (ushort)*(byte *)((local_90 & 0xffff) + iVar6)) << 6 |
                          (ushort)*(byte *)((local_68 & 0xffff) + iVar8);
              *puVar29 = uVar9;
            }
            local_88 = local_88 + iVar19;
            iVar30 = iVar30 + iVar10;
            local_74 = local_74 + iVar11;
            local_78 = local_78 + iVar12;
            local_84 = local_84 + iVar13;
            local_7c = local_7c + iVar14;
            local_80 = local_80 + iVar15;
            iVar32 = iVar32 + iVar17;
            puVar29 = puVar29 + 1;
            iVar31 = iVar31 + iVar18;
            local_70 = local_70 + 1;
          case 1:
            uVar9 = (ushort)((uint)local_88 >> 0x10);
            if (uVar9 < *puVar29) {
              uVar2 = *(ushort *)
                       ((iVar31 >> 0x13 & iVar4 * 2 | (iVar32 >> 0x14 & uVar24) << (bVar25 & 0x1f))
                       + iVar3);
              uVar24 = (uint)(byte)(&DAT_00818f58)[(uint)(uVar2 >> 0xb) + (iVar30 >> 0x10) * 0x20] +
                       (local_84 >> 0x10);
              if (0x1f < (ushort)uVar24) {
                uVar24 = 0x1f;
              }
              uVar26 = (uint)(byte)(&DAT_00818f58)
                                   [(local_74 >> 0x10) * 0x20 + ((uVar2 & 0x7c0) >> 6)] +
                       (local_7c >> 0x10);
              if (0x1f < (ushort)uVar26) {
                uVar26 = 0x1f;
              }
              uVar23 = (uint)(byte)(&DAT_00818f58)[(uVar2 & 0x1f) + (local_78 >> 0x10) * 0x20] +
                       (local_80 >> 0x10);
              if (0x1f < (ushort)uVar23) {
                uVar23 = 0x1f;
              }
              *local_70 = ((ushort)*(byte *)((uVar24 & 0xffff) + iVar7) << 5 |
                          (ushort)*(byte *)((uVar26 & 0xffff) + iVar6)) << 6 |
                          (ushort)*(byte *)((uVar23 & 0xffff) + iVar8);
              *puVar29 = uVar9;
            }
          }
        }
      }
    }
  }
  return;
}


