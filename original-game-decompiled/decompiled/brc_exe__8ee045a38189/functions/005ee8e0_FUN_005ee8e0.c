
/* ==== FUN_005ee8e0 @ 005ee8e0 ==== 
 * signature: undefined __thiscall FUN_005ee8e0(void * this, int param_1, int param_2)
 * body: 005ee8e0-005f04a3
 */

void __thiscall FUN_005ee8e0(void *this,int param_1,int param_2)

{
  ushort *puVar1;
  uint *puVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  ushort uVar16;
  ushort uVar17;
  uint uVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  int iVar25;
  byte bVar26;
  ushort uVar27;
  int iVar28;
  uint uVar29;
  int iVar30;
  uint uVar31;
  ushort uVar32;
  ushort uVar33;
  int iVar34;
  ushort *puVar35;
  ushort uVar36;
  uint *puVar37;
  longlong lVar38;
  longlong lVar39;
  uint local_8c;
  int local_84;
  uint local_80;
  uint local_7c;
  uint local_78;
  int local_74;
  int local_70;
  uint local_68;
  int local_20;
  int local_18;
  int local_14;
  
  iVar6 = *(int *)((int)this + 0x20);
  iVar7 = *(int *)((int)this + 0x1c);
  uVar31 = *(uint *)((int)this + 0x24);
  uVar8 = *(undefined4 *)((int)this + 0x28);
  lVar38 = __ftol();
  lVar39 = __ftol();
  uVar18 = (int)lVar39 - (int)lVar38;
  if (uVar18 != 0) {
    uVar17 = *(ushort *)((int)this + 0x18);
    iVar9 = *(int *)((int)this + 0x30);
    iVar10 = *(int *)((int)this + 0x2c);
    iVar11 = *(int *)((int)this + 0x34);
    sVar3 = *(short *)((int)this + 0x3a);
    sVar4 = *(short *)((int)this + 0x3c);
    sVar5 = *(short *)((int)this + 0x38);
    iVar23 = (int)lVar38 * 2;
    iVar12 = *(int *)((int)this + 0x4c);
    puVar37 = (uint *)(*(int *)this + iVar23);
    iVar13 = *(int *)((int)this + 0x48);
    local_18 = *(int *)(param_1 + 0x1c);
    local_20 = *(int *)(param_1 + 0x18);
    local_14 = *(int *)(param_1 + 0x20);
    iVar14 = *(int *)((int)this + 0x40);
    iVar19 = (*(int *)(param_2 + 0x18) - local_20) / (int)uVar18;
    iVar15 = *(int *)((int)this + 0x44);
    iVar20 = (*(int *)(param_2 + 0x1c) - local_18) / (int)uVar18;
    iVar21 = (*(int *)(param_2 + 0x20) - local_14) / (int)uVar18;
    local_84 = *(int *)(param_1 + 0x24);
    iVar22 = (*(int *)(param_2 + 0x24) - local_84) / (int)uVar18;
    puVar35 = (ushort *)(*(int *)((int)this + 0x10) + iVar23);
    puVar1 = puVar35 + uVar18;
    if (puVar35 != puVar1) {
      do {
        if ((ushort)((uint)local_84 >> 0x10) < *puVar35) break;
        local_84 = local_84 + iVar22;
        local_20 = local_20 + iVar19;
        local_18 = local_18 + iVar20;
        local_14 = local_14 + iVar21;
        puVar35 = puVar35 + 1;
        uVar18 = uVar18 - 1;
        puVar37 = (uint *)((int)puVar37 + 2);
      } while (puVar35 != puVar1);
      if (puVar35 != puVar1) {
        iVar19 = iVar19 * 8;
        iVar21 = iVar21 * 8;
        iVar20 = iVar20 * 8;
        puVar2 = (uint *)((int)puVar37 + (uVar18 & 0xfffffff8) * 2);
        bVar26 = (byte)uVar8;
        local_74 = local_20 / (local_14 >> 9) << 0x12;
        local_70 = local_18 / (local_14 >> 9) << 0x12;
        while( true ) {
          uVar16 = (ushort)((uint)local_84 >> 0x10);
          if (puVar37 == puVar2) break;
          local_20 = local_20 + iVar19;
          local_18 = local_18 + iVar20;
          local_14 = local_14 + iVar21;
          iVar23 = (local_20 / (local_14 >> 9)) * 0x40000;
          iVar28 = iVar23 - local_74 >> 3;
          iVar24 = (local_18 / (local_14 >> 9)) * 0x40000;
          iVar25 = iVar24 - local_70 >> 3;
          if ((uVar16 < *puVar35) &&
             (uVar27 = *(ushort *)
                        ((local_74 >> 0x13 & iVar6 * 2 |
                         (local_70 >> 0x14 & uVar31) << (bVar26 & 0x1f)) + iVar7), uVar27 != uVar17)
             ) {
            uVar33 = (ushort)*(byte *)((uint)(uVar27 >> 0xb) + iVar10) + sVar5;
            if (0x1f < uVar33) {
              uVar33 = 0x1f;
            }
            uVar32 = (ushort)*(byte *)(((uVar27 & 0x7c0) >> 6) + iVar9) + sVar3;
            if (0x1f < uVar32) {
              uVar32 = 0x1f;
            }
            uVar27 = (ushort)*(byte *)((uVar27 & 0x1f) + iVar11) + sVar4;
            if (0x1f < uVar27) {
              uVar27 = 0x1f;
            }
            uVar29 = *puVar37 & 0xffff;
            local_78 = (uint)*(byte *)((uVar29 >> 0xb) + iVar14 + (uint)uVar33 * 0x20);
            local_7c = (uint)*(byte *)((*puVar37 & 0x1f) + iVar14 + (uint)uVar27 * 0x20);
            *(ushort *)puVar37 =
                 ((ushort)*(byte *)(local_78 + iVar15) << 5 |
                 (ushort)*(byte *)((uint)*(byte *)((uVar29 >> 6 & 0x1f) +
                                                  iVar14 + (uint)uVar32 * 0x20) + iVar13)) << 6 |
                 (ushort)*(byte *)(local_7c + iVar12);
            *puVar35 = uVar16;
          }
          uVar16 = (ushort)((uint)(local_84 + iVar22) >> 0x10);
          if ((uVar16 < puVar35[1]) &&
             (uVar27 = *(ushort *)
                        ((local_74 + iVar28 >> 0x13 & iVar6 * 2 |
                         (local_70 + iVar25 >> 0x14 & uVar31) << (bVar26 & 0x1f)) + iVar7),
             uVar27 != uVar17)) {
            uVar33 = (ushort)*(byte *)((uint)(uVar27 >> 0xb) + iVar10) + sVar5;
            if (0x1f < uVar33) {
              uVar33 = 0x1f;
            }
            uVar32 = (ushort)*(byte *)(((uVar27 & 0x7c0) >> 6) + iVar9) + sVar3;
            if (0x1f < uVar32) {
              uVar32 = 0x1f;
            }
            uVar27 = (ushort)*(byte *)((uVar27 & 0x1f) + iVar11) + sVar4;
            if (0x1f < uVar27) {
              uVar27 = 0x1f;
            }
            uVar29 = *(uint *)((int)puVar37 + 2) & 0xffff;
            local_78 = (uint)*(byte *)((uVar29 >> 0xb) + iVar14 + (uint)uVar33 * 0x20);
            local_8c = (uint)*(byte *)((uVar29 >> 6 & 0x1f) + iVar14 + (uint)uVar32 * 0x20);
            local_7c = (uint)*(byte *)((*(uint *)((int)puVar37 + 2) & 0x1f) +
                                      iVar14 + (uint)uVar27 * 0x20);
            *(ushort *)((int)puVar37 + 2) =
                 ((ushort)*(byte *)(local_78 + iVar15) << 5 | (ushort)*(byte *)(local_8c + iVar13))
                 << 6 | (ushort)*(byte *)(local_7c + iVar12);
            puVar35[1] = uVar16;
          }
          local_84 = local_84 + iVar22 + iVar22;
          iVar30 = local_74 + iVar28 + iVar28;
          iVar34 = local_70 + iVar25 + iVar25;
          uVar16 = (ushort)((uint)local_84 >> 0x10);
          if ((uVar16 < puVar35[2]) &&
             (uVar27 = *(ushort *)
                        ((iVar30 >> 0x13 & iVar6 * 2 | (iVar34 >> 0x14 & uVar31) << (bVar26 & 0x1f))
                        + iVar7), uVar27 != uVar17)) {
            uVar33 = (ushort)*(byte *)((uint)(uVar27 >> 0xb) + iVar10) + sVar5;
            if (0x1f < uVar33) {
              uVar33 = 0x1f;
            }
            uVar32 = (ushort)*(byte *)(((uVar27 & 0x7c0) >> 6) + iVar9) + sVar3;
            if (0x1f < uVar32) {
              uVar32 = 0x1f;
            }
            uVar27 = (ushort)*(byte *)((uVar27 & 0x1f) + iVar11) + sVar4;
            if (0x1f < uVar27) {
              uVar27 = 0x1f;
            }
            uVar29 = puVar37[1] & 0xffff;
            local_78 = (uint)*(byte *)((uVar29 >> 0xb) + iVar14 + (uint)uVar33 * 0x20);
            local_8c = (uint)*(byte *)((uVar29 >> 6 & 0x1f) + iVar14 + (uint)uVar32 * 0x20);
            local_7c = (uint)*(byte *)((puVar37[1] & 0x1f) + iVar14 + (uint)uVar27 * 0x20);
            *(ushort *)(puVar37 + 1) =
                 ((ushort)*(byte *)(local_78 + iVar15) << 5 | (ushort)*(byte *)(local_8c + iVar13))
                 << 6 | (ushort)*(byte *)(local_7c + iVar12);
            puVar35[2] = uVar16;
          }
          local_84 = local_84 + iVar22;
          iVar30 = iVar30 + iVar28;
          iVar34 = iVar34 + iVar25;
          uVar16 = (ushort)((uint)local_84 >> 0x10);
          if ((uVar16 < puVar35[3]) &&
             (uVar27 = *(ushort *)
                        ((iVar30 >> 0x13 & iVar6 * 2 | (iVar34 >> 0x14 & uVar31) << (bVar26 & 0x1f))
                        + iVar7), uVar27 != uVar17)) {
            uVar33 = (ushort)*(byte *)((uint)(uVar27 >> 0xb) + iVar10) + sVar5;
            if (0x1f < uVar33) {
              uVar33 = 0x1f;
            }
            uVar32 = (ushort)*(byte *)(((uVar27 & 0x7c0) >> 6) + iVar9) + sVar3;
            if (0x1f < uVar32) {
              uVar32 = 0x1f;
            }
            uVar27 = (ushort)*(byte *)((uVar27 & 0x1f) + iVar11) + sVar4;
            if (0x1f < uVar27) {
              uVar27 = 0x1f;
            }
            uVar29 = *(uint *)((int)puVar37 + 6) & 0xffff;
            local_78 = (uint)*(byte *)((uVar29 >> 0xb) + iVar14 + (uint)uVar33 * 0x20);
            local_8c = (uint)*(byte *)((uVar29 >> 6 & 0x1f) + iVar14 + (uint)uVar32 * 0x20);
            local_7c = (uint)*(byte *)((*(uint *)((int)puVar37 + 6) & 0x1f) +
                                      iVar14 + (uint)uVar27 * 0x20);
            *(ushort *)((int)puVar37 + 6) =
                 ((ushort)*(byte *)(local_78 + iVar15) << 5 | (ushort)*(byte *)(local_8c + iVar13))
                 << 6 | (ushort)*(byte *)(local_7c + iVar12);
            puVar35[3] = uVar16;
          }
          local_84 = local_84 + iVar22;
          iVar30 = iVar30 + iVar28;
          iVar34 = iVar34 + iVar25;
          uVar16 = (ushort)((uint)local_84 >> 0x10);
          if ((uVar16 < puVar35[4]) &&
             (uVar27 = *(ushort *)
                        ((iVar30 >> 0x13 & iVar6 * 2 | (iVar34 >> 0x14 & uVar31) << (bVar26 & 0x1f))
                        + iVar7), uVar27 != uVar17)) {
            uVar33 = (ushort)puVar37[2];
            uVar32 = (ushort)*(byte *)((uint)(uVar27 >> 0xb) + iVar10) + sVar5;
            if (0x1f < uVar32) {
              uVar32 = 0x1f;
            }
            uVar36 = (ushort)*(byte *)(((uVar27 & 0x7c0) >> 6) + iVar9) + sVar3;
            if (0x1f < uVar36) {
              uVar36 = 0x1f;
            }
            uVar27 = (ushort)*(byte *)((uVar27 & 0x1f) + iVar11) + sVar4;
            if (0x1f < uVar27) {
              uVar27 = 0x1f;
            }
            local_78 = (uint)*(byte *)((uint)(uVar33 >> 0xb) + iVar14 + (uint)uVar32 * 0x20);
            local_7c = (uint)*(byte *)((uVar33 & 0x1f) + iVar14 + (uint)uVar27 * 0x20);
            *(ushort *)(puVar37 + 2) =
                 ((ushort)*(byte *)(local_78 + iVar15) << 5 |
                 (ushort)*(byte *)((uint)*(byte *)((uVar33 >> 6 & 0x1f) +
                                                  iVar14 + (uint)uVar36 * 0x20) + iVar13)) << 6 |
                 (ushort)*(byte *)(local_7c + iVar12);
            puVar35[4] = uVar16;
          }
          local_84 = local_84 + iVar22;
          iVar30 = iVar30 + iVar28;
          iVar34 = iVar34 + iVar25;
          uVar16 = (ushort)((uint)local_84 >> 0x10);
          if ((uVar16 < puVar35[5]) &&
             (uVar27 = *(ushort *)
                        ((iVar30 >> 0x13 & iVar6 * 2 | (iVar34 >> 0x14 & uVar31) << (bVar26 & 0x1f))
                        + iVar7), uVar27 != uVar17)) {
            uVar33 = *(ushort *)((int)puVar37 + 10);
            uVar32 = (ushort)*(byte *)((uint)(uVar27 >> 0xb) + iVar10) + sVar5;
            if (0x1f < uVar32) {
              uVar32 = 0x1f;
            }
            uVar36 = (ushort)*(byte *)(((uVar27 & 0x7c0) >> 6) + iVar9) + sVar3;
            if (0x1f < uVar36) {
              uVar36 = 0x1f;
            }
            uVar27 = (ushort)*(byte *)((uVar27 & 0x1f) + iVar11) + sVar4;
            if (0x1f < uVar27) {
              uVar27 = 0x1f;
            }
            local_78 = (uint)*(byte *)((uint)(uVar33 >> 0xb) + iVar14 + (uint)uVar32 * 0x20);
            local_7c = (uint)*(byte *)((uVar33 & 0x1f) + iVar14 + (uint)uVar27 * 0x20);
            *(ushort *)((int)puVar37 + 10) =
                 ((ushort)*(byte *)(local_78 + iVar15) << 5 |
                 (ushort)*(byte *)((uint)*(byte *)((uVar33 >> 6 & 0x1f) +
                                                  iVar14 + (uint)uVar36 * 0x20) + iVar13)) << 6 |
                 (ushort)*(byte *)(local_7c + iVar12);
            puVar35[5] = uVar16;
          }
          local_84 = local_84 + iVar22;
          iVar30 = iVar30 + iVar28;
          iVar34 = iVar34 + iVar25;
          uVar16 = (ushort)((uint)local_84 >> 0x10);
          if ((uVar16 < puVar35[6]) &&
             (uVar27 = *(ushort *)
                        ((iVar30 >> 0x13 & iVar6 * 2 | (iVar34 >> 0x14 & uVar31) << (bVar26 & 0x1f))
                        + iVar7), uVar27 != uVar17)) {
            uVar33 = (ushort)puVar37[3];
            uVar32 = (ushort)*(byte *)((uint)(uVar27 >> 0xb) + iVar10) + sVar5;
            if (0x1f < uVar32) {
              uVar32 = 0x1f;
            }
            uVar36 = (ushort)*(byte *)(((uVar27 & 0x7c0) >> 6) + iVar9) + sVar3;
            if (0x1f < uVar36) {
              uVar36 = 0x1f;
            }
            uVar27 = (ushort)*(byte *)((uVar27 & 0x1f) + iVar11) + sVar4;
            if (0x1f < uVar27) {
              uVar27 = 0x1f;
            }
            local_78 = (uint)*(byte *)((uint)(uVar33 >> 0xb) + iVar14 + (uint)uVar32 * 0x20);
            local_7c = (uint)*(byte *)((uVar33 & 0x1f) + iVar14 + (uint)uVar27 * 0x20);
            *(ushort *)(puVar37 + 3) =
                 ((ushort)*(byte *)(local_78 + iVar15) << 5 |
                 (ushort)*(byte *)((uint)*(byte *)((uVar33 >> 6 & 0x1f) +
                                                  iVar14 + (uint)uVar36 * 0x20) + iVar13)) << 6 |
                 (ushort)*(byte *)(local_7c + iVar12);
            puVar35[6] = uVar16;
          }
          local_84 = local_84 + iVar22;
          uVar16 = (ushort)((uint)local_84 >> 0x10);
          if ((uVar16 < puVar35[7]) &&
             (uVar27 = *(ushort *)
                        ((iVar30 + iVar28 >> 0x13 & iVar6 * 2 |
                         (iVar34 + iVar25 >> 0x14 & uVar31) << (bVar26 & 0x1f)) + iVar7),
             uVar27 != uVar17)) {
            uVar33 = *(ushort *)((int)puVar37 + 0xe);
            uVar32 = (ushort)*(byte *)((uint)(uVar27 >> 0xb) + iVar10) + sVar5;
            if (0x1f < uVar32) {
              uVar32 = 0x1f;
            }
            uVar36 = (ushort)*(byte *)(((uVar27 & 0x7c0) >> 6) + iVar9) + sVar3;
            if (0x1f < uVar36) {
              uVar36 = 0x1f;
            }
            uVar27 = (ushort)*(byte *)((uVar27 & 0x1f) + iVar11) + sVar4;
            if (0x1f < uVar27) {
              uVar27 = 0x1f;
            }
            local_78 = (uint)*(byte *)((uint)(uVar33 >> 0xb) + iVar14 + (uint)uVar32 * 0x20);
            local_7c = (uint)*(byte *)((uVar33 & 0x1f) + iVar14 + (uint)uVar27 * 0x20);
            *(ushort *)((int)puVar37 + 0xe) =
                 ((ushort)*(byte *)(local_78 + iVar15) << 5 |
                 (ushort)*(byte *)((uint)*(byte *)((uVar33 >> 6 & 0x1f) +
                                                  iVar14 + (uint)uVar36 * 0x20) + iVar13)) << 6 |
                 (ushort)*(byte *)(local_7c + iVar12);
            puVar35[7] = uVar16;
          }
          local_84 = local_84 + iVar22;
          puVar37 = puVar37 + 4;
          puVar35 = puVar35 + 8;
          local_74 = iVar23;
          local_70 = iVar24;
        }
        uVar18 = uVar18 & 7;
        if (uVar18 != 0) {
          iVar21 = (int)(local_14 + (iVar21 >> 3) * uVar18) >> 9;
          iVar23 = (((int)((iVar19 >> 3) * uVar18 + local_20) / iVar21) * 0x40000 - local_74) /
                   (int)uVar18;
          iVar20 = (((int)((iVar20 >> 3) * uVar18 + local_18) / iVar21) * 0x40000 - local_70) /
                   (int)uVar18;
          switch(uVar18) {
          case 7:
            if ((uVar16 < *puVar35) &&
               (uVar27 = *(ushort *)
                          ((local_74 >> 0x13 & iVar6 * 2 |
                           (local_70 >> 0x14 & uVar31) << (bVar26 & 0x1f)) + iVar7),
               uVar27 != uVar17)) {
              uVar33 = (ushort)*(byte *)((uint)(uVar27 >> 0xb) + iVar10) + sVar5;
              if (0x1f < uVar33) {
                uVar33 = 0x1f;
              }
              uVar32 = (ushort)*(byte *)(((uVar27 & 0x7c0) >> 6) + iVar9) + sVar3;
              if (0x1f < uVar32) {
                uVar32 = 0x1f;
              }
              uVar27 = (ushort)*(byte *)((uVar27 & 0x1f) + iVar11) + sVar4;
              if (0x1f < uVar27) {
                uVar27 = 0x1f;
              }
              uVar18 = *puVar37 & 0xffff;
              local_68 = (uint)*(byte *)((uVar18 >> 0xb) + iVar14 + (uint)uVar33 * 0x20);
              local_80 = (uint)*(byte *)((*puVar37 & 0x1f) + iVar14 + (uint)uVar27 * 0x20);
              *(ushort *)puVar37 =
                   ((ushort)*(byte *)(local_68 + iVar15) << 5 |
                   (ushort)*(byte *)((uint)*(byte *)((uVar18 >> 6 & 0x1f) +
                                                    iVar14 + (uint)uVar32 * 0x20) + iVar13)) << 6 |
                   (ushort)*(byte *)(local_80 + iVar12);
              *puVar35 = uVar16;
            }
            local_84 = local_84 + iVar22;
            puVar35 = puVar35 + 1;
            local_74 = iVar23 + local_74;
            local_70 = iVar20 + local_70;
            puVar37 = (uint *)((int)puVar37 + 2);
          case 6:
            uVar16 = (ushort)((uint)local_84 >> 0x10);
            if ((uVar16 < *puVar35) &&
               (uVar27 = *(ushort *)
                          ((local_74 >> 0x13 & iVar6 * 2 |
                           (local_70 >> 0x14 & uVar31) << (bVar26 & 0x1f)) + iVar7),
               uVar27 != uVar17)) {
              uVar33 = (ushort)*(byte *)((uint)(uVar27 >> 0xb) + iVar10) + sVar5;
              if (0x1f < uVar33) {
                uVar33 = 0x1f;
              }
              uVar32 = (ushort)*(byte *)(((uVar27 & 0x7c0) >> 6) + iVar9) + sVar3;
              if (0x1f < uVar32) {
                uVar32 = 0x1f;
              }
              uVar27 = (ushort)*(byte *)((uVar27 & 0x1f) + iVar11) + sVar4;
              if (0x1f < uVar27) {
                uVar27 = 0x1f;
              }
              uVar18 = *puVar37 & 0xffff;
              local_68 = (uint)*(byte *)((uVar18 >> 0xb) + iVar14 + (uint)uVar33 * 0x20);
              local_80 = (uint)*(byte *)((*puVar37 & 0x1f) + iVar14 + (uint)uVar27 * 0x20);
              *(ushort *)puVar37 =
                   ((ushort)*(byte *)(local_68 + iVar15) << 5 |
                   (ushort)*(byte *)((uint)*(byte *)((uVar18 >> 6 & 0x1f) +
                                                    iVar14 + (uint)uVar32 * 0x20) + iVar13)) << 6 |
                   (ushort)*(byte *)(local_80 + iVar12);
              *puVar35 = uVar16;
            }
            local_84 = local_84 + iVar22;
            puVar35 = puVar35 + 1;
            local_74 = local_74 + iVar23;
            local_70 = local_70 + iVar20;
            puVar37 = (uint *)((int)puVar37 + 2);
          case 5:
            uVar16 = (ushort)((uint)local_84 >> 0x10);
            if ((uVar16 < *puVar35) &&
               (uVar27 = *(ushort *)
                          ((local_74 >> 0x13 & iVar6 * 2 |
                           (local_70 >> 0x14 & uVar31) << (bVar26 & 0x1f)) + iVar7),
               uVar27 != uVar17)) {
              uVar33 = (ushort)*(byte *)((uint)(uVar27 >> 0xb) + iVar10) + sVar5;
              if (0x1f < uVar33) {
                uVar33 = 0x1f;
              }
              uVar32 = (ushort)*(byte *)(((uVar27 & 0x7c0) >> 6) + iVar9) + sVar3;
              if (0x1f < uVar32) {
                uVar32 = 0x1f;
              }
              uVar27 = (ushort)*(byte *)((uVar27 & 0x1f) + iVar11) + sVar4;
              if (0x1f < uVar27) {
                uVar27 = 0x1f;
              }
              uVar18 = *puVar37 & 0xffff;
              local_68 = (uint)*(byte *)((uVar18 >> 0xb) + iVar14 + (uint)uVar33 * 0x20);
              local_80 = (uint)*(byte *)((*puVar37 & 0x1f) + iVar14 + (uint)uVar27 * 0x20);
              *(ushort *)puVar37 =
                   ((ushort)*(byte *)(local_68 + iVar15) << 5 |
                   (ushort)*(byte *)((uint)*(byte *)((uVar18 >> 6 & 0x1f) +
                                                    iVar14 + (uint)uVar32 * 0x20) + iVar13)) << 6 |
                   (ushort)*(byte *)(local_80 + iVar12);
              *puVar35 = uVar16;
            }
            local_84 = local_84 + iVar22;
            puVar35 = puVar35 + 1;
            local_74 = local_74 + iVar23;
            local_70 = local_70 + iVar20;
            puVar37 = (uint *)((int)puVar37 + 2);
          case 4:
            uVar16 = (ushort)((uint)local_84 >> 0x10);
            if ((uVar16 < *puVar35) &&
               (uVar27 = *(ushort *)
                          ((local_74 >> 0x13 & iVar6 * 2 |
                           (local_70 >> 0x14 & uVar31) << (bVar26 & 0x1f)) + iVar7),
               uVar27 != uVar17)) {
              uVar33 = (ushort)*(byte *)((uint)(uVar27 >> 0xb) + iVar10) + sVar5;
              if (0x1f < uVar33) {
                uVar33 = 0x1f;
              }
              uVar32 = (ushort)*(byte *)(((uVar27 & 0x7c0) >> 6) + iVar9) + sVar3;
              if (0x1f < uVar32) {
                uVar32 = 0x1f;
              }
              uVar27 = (ushort)*(byte *)((uVar27 & 0x1f) + iVar11) + sVar4;
              if (0x1f < uVar27) {
                uVar27 = 0x1f;
              }
              uVar18 = *puVar37 & 0xffff;
              local_68 = (uint)*(byte *)((uVar18 >> 0xb) + iVar14 + (uint)uVar33 * 0x20);
              local_80 = (uint)*(byte *)((*puVar37 & 0x1f) + iVar14 + (uint)uVar27 * 0x20);
              *(ushort *)puVar37 =
                   ((ushort)*(byte *)(local_68 + iVar15) << 5 |
                   (ushort)*(byte *)((uint)*(byte *)((uVar18 >> 6 & 0x1f) +
                                                    iVar14 + (uint)uVar32 * 0x20) + iVar13)) << 6 |
                   (ushort)*(byte *)(local_80 + iVar12);
              *puVar35 = uVar16;
            }
            local_84 = local_84 + iVar22;
            puVar35 = puVar35 + 1;
            local_74 = local_74 + iVar23;
            local_70 = local_70 + iVar20;
            puVar37 = (uint *)((int)puVar37 + 2);
          case 3:
            uVar16 = (ushort)((uint)local_84 >> 0x10);
            if ((uVar16 < *puVar35) &&
               (uVar27 = *(ushort *)
                          ((local_74 >> 0x13 & iVar6 * 2 |
                           (local_70 >> 0x14 & uVar31) << (bVar26 & 0x1f)) + iVar7),
               uVar27 != uVar17)) {
              uVar33 = (ushort)*(byte *)((uint)(uVar27 >> 0xb) + iVar10) + sVar5;
              if (0x1f < uVar33) {
                uVar33 = 0x1f;
              }
              uVar32 = (ushort)*(byte *)(((uVar27 & 0x7c0) >> 6) + iVar9) + sVar3;
              if (0x1f < uVar32) {
                uVar32 = 0x1f;
              }
              uVar27 = (ushort)*(byte *)((uVar27 & 0x1f) + iVar11) + sVar4;
              if (0x1f < uVar27) {
                uVar27 = 0x1f;
              }
              uVar18 = *puVar37 & 0xffff;
              local_68 = (uint)*(byte *)((uVar18 >> 0xb) + iVar14 + (uint)uVar33 * 0x20);
              local_80 = (uint)*(byte *)((*puVar37 & 0x1f) + iVar14 + (uint)uVar27 * 0x20);
              *(ushort *)puVar37 =
                   ((ushort)*(byte *)(local_68 + iVar15) << 5 |
                   (ushort)*(byte *)((uint)*(byte *)((uVar18 >> 6 & 0x1f) +
                                                    iVar14 + (uint)uVar32 * 0x20) + iVar13)) << 6 |
                   (ushort)*(byte *)(local_80 + iVar12);
              *puVar35 = uVar16;
            }
            local_84 = local_84 + iVar22;
            puVar35 = puVar35 + 1;
            local_74 = local_74 + iVar23;
            local_70 = local_70 + iVar20;
            puVar37 = (uint *)((int)puVar37 + 2);
          case 2:
            uVar16 = (ushort)((uint)local_84 >> 0x10);
            if ((uVar16 < *puVar35) &&
               (uVar27 = *(ushort *)
                          ((local_74 >> 0x13 & iVar6 * 2 |
                           (local_70 >> 0x14 & uVar31) << (bVar26 & 0x1f)) + iVar7),
               uVar27 != uVar17)) {
              uVar33 = (ushort)*(byte *)((uint)(uVar27 >> 0xb) + iVar10) + sVar5;
              if (0x1f < uVar33) {
                uVar33 = 0x1f;
              }
              uVar32 = (ushort)*(byte *)(((uVar27 & 0x7c0) >> 6) + iVar9) + sVar3;
              if (0x1f < uVar32) {
                uVar32 = 0x1f;
              }
              uVar27 = (ushort)*(byte *)((uVar27 & 0x1f) + iVar11) + sVar4;
              if (0x1f < uVar27) {
                uVar27 = 0x1f;
              }
              uVar18 = *puVar37 & 0xffff;
              local_68 = (uint)*(byte *)((uVar18 >> 0xb) + iVar14 + (uint)uVar33 * 0x20);
              local_80 = (uint)*(byte *)((*puVar37 & 0x1f) + iVar14 + (uint)uVar27 * 0x20);
              *(ushort *)puVar37 =
                   ((ushort)*(byte *)(local_68 + iVar15) << 5 |
                   (ushort)*(byte *)((uint)*(byte *)((uVar18 >> 6 & 0x1f) +
                                                    iVar14 + (uint)uVar32 * 0x20) + iVar13)) << 6 |
                   (ushort)*(byte *)(local_80 + iVar12);
              *puVar35 = uVar16;
            }
            local_84 = local_84 + iVar22;
            puVar35 = puVar35 + 1;
            local_74 = local_74 + iVar23;
            local_70 = local_70 + iVar20;
            puVar37 = (uint *)((int)puVar37 + 2);
          case 1:
            uVar16 = (ushort)((uint)local_84 >> 0x10);
            if ((uVar16 < *puVar35) &&
               (uVar27 = *(ushort *)
                          ((local_74 >> 0x13 & iVar6 * 2 |
                           (local_70 >> 0x14 & uVar31) << (bVar26 & 0x1f)) + iVar7),
               uVar27 != uVar17)) {
              uVar17 = (ushort)*(byte *)((uint)(uVar27 >> 0xb) + iVar10) + sVar5;
              if (0x1f < uVar17) {
                uVar17 = 0x1f;
              }
              uVar33 = (ushort)*(byte *)(((uVar27 & 0x7c0) >> 6) + iVar9) + sVar3;
              if (0x1f < uVar33) {
                uVar33 = 0x1f;
              }
              uVar27 = (ushort)*(byte *)((uVar27 & 0x1f) + iVar11) + sVar4;
              if (0x1f < uVar27) {
                uVar27 = 0x1f;
              }
              uVar31 = *puVar37 & 0xffff;
              local_78 = (uint)*(byte *)((uVar31 >> 0xb) + iVar14 + (uint)uVar17 * 0x20);
              *(ushort *)puVar37 =
                   ((ushort)*(byte *)(local_78 + iVar15) << 5 |
                   (ushort)*(byte *)((uint)*(byte *)((uVar31 >> 6 & 0x1f) +
                                                    iVar14 + (uint)uVar33 * 0x20) + iVar13)) << 6 |
                   (ushort)*(byte *)((uint)*(byte *)((*puVar37 & 0x1f) +
                                                    iVar14 + (uint)uVar27 * 0x20) + iVar12);
              *puVar35 = uVar16;
            }
          }
        }
      }
    }
  }
  return;
}


