
/* ==== FUN_005eaea0 @ 005eaea0 ==== 
 * signature: undefined __thiscall FUN_005eaea0(void * this, int param_1, int param_2)
 * body: 005eaea0-005ec6e1
 */

void __thiscall FUN_005eaea0(void *this,int param_1,int param_2)

{
  ushort *puVar1;
  uint *puVar2;
  short sVar3;
  short sVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  ushort uVar12;
  ushort uVar13;
  ushort uVar14;
  uint uVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  byte bVar23;
  ushort uVar24;
  ushort uVar25;
  int iVar26;
  uint uVar27;
  int iVar28;
  uint uVar29;
  int iVar30;
  uint *puVar31;
  ushort *puVar32;
  longlong lVar33;
  longlong lVar34;
  int local_80;
  int local_7c;
  int local_78;
  uint local_54;
  int local_38;
  int local_34;
  int local_2c;
  uint local_14;
  uint local_8;
  
  iVar5 = *(int *)((int)this + 0x20);
  iVar6 = *(int *)((int)this + 0x1c);
  uVar29 = *(uint *)((int)this + 0x24);
  uVar7 = *(undefined4 *)((int)this + 0x28);
  lVar33 = __ftol();
  lVar34 = __ftol();
  uVar15 = (int)lVar34 - (int)lVar33;
  if (uVar15 != 0) {
    uVar14 = *(ushort *)((int)this + 0x18);
    sVar3 = *(short *)((int)this + 0x2c);
    sVar4 = *(short *)((int)this + 0x30);
    local_54 = (uint)*(ushort *)((int)this + 0x2e);
    iVar8 = *(int *)((int)this + 0x40);
    iVar20 = (int)lVar33 * 2;
    puVar31 = (uint *)(*(int *)this + iVar20);
    iVar9 = *(int *)((int)this + 0x38);
    local_38 = *(int *)(param_1 + 0x1c);
    local_2c = *(int *)(param_1 + 0x18);
    local_34 = *(int *)(param_1 + 0x20);
    iVar10 = *(int *)((int)this + 0x34);
    iVar16 = (*(int *)(param_2 + 0x18) - local_2c) / (int)uVar15;
    iVar11 = *(int *)((int)this + 0x3c);
    iVar17 = (*(int *)(param_2 + 0x1c) - local_38) / (int)uVar15;
    iVar18 = (*(int *)(param_2 + 0x20) - local_34) / (int)uVar15;
    local_80 = *(int *)(param_1 + 0x24);
    iVar19 = (*(int *)(param_2 + 0x24) - local_80) / (int)uVar15;
    puVar32 = (ushort *)(*(int *)((int)this + 0x10) + iVar20);
    puVar1 = puVar32 + uVar15;
    if (puVar32 != puVar1) {
      do {
        if ((ushort)((uint)local_80 >> 0x10) < *puVar32) break;
        local_80 = local_80 + iVar19;
        local_2c = local_2c + iVar16;
        local_38 = local_38 + iVar17;
        local_34 = local_34 + iVar18;
        puVar32 = puVar32 + 1;
        uVar15 = uVar15 - 1;
        puVar31 = (uint *)((int)puVar31 + 2);
      } while (puVar32 != puVar1);
      if (puVar32 != puVar1) {
        iVar16 = iVar16 * 8;
        iVar18 = iVar18 * 8;
        iVar17 = iVar17 * 8;
        puVar2 = (uint *)((int)puVar31 + (uVar15 & 0xfffffff8) * 2);
        bVar23 = (byte)uVar7;
        local_7c = local_2c / (local_34 >> 9) << 0x12;
        local_78 = local_38 / (local_34 >> 9) << 0x12;
        while( true ) {
          uVar12 = (ushort)((uint)local_80 >> 0x10);
          if (puVar31 == puVar2) break;
          local_2c = local_2c + iVar16;
          local_38 = local_38 + iVar17;
          local_34 = local_34 + iVar18;
          iVar20 = (local_2c / (local_34 >> 9)) * 0x40000;
          iVar26 = iVar20 - local_7c >> 3;
          iVar21 = (local_38 / (local_34 >> 9)) * 0x40000;
          iVar22 = iVar21 - local_78 >> 3;
          if ((uVar12 < *puVar32) &&
             (uVar25 = *(ushort *)
                        ((iVar5 * 2 & local_7c >> 0x13 |
                         (local_78 >> 0x14 & uVar29) << (bVar23 & 0x1f)) + iVar6), uVar25 != uVar14)
             ) {
            uVar13 = (uVar25 >> 0xb) + sVar3;
            if (0x1f < uVar13) {
              uVar13 = 0x1f;
            }
            local_14 = ((uVar25 & 0x7c0) >> 6) + local_54;
            if (0x1f < (ushort)local_14) {
              local_14 = 0x1f;
            }
            uVar25 = (uVar25 & 0x1f) + sVar4;
            if (0x1f < uVar25) {
              uVar25 = 0x1f;
            }
            uVar27 = *puVar31 & 0xffff;
            *(ushort *)puVar31 =
                 ((ushort)*(byte *)((uint)*(byte *)((uVar27 >> 0xb) + iVar10 + (uint)uVar13 * 0x20)
                                   + iVar9) << 5 |
                 (ushort)*(byte *)((uint)*(byte *)((uVar27 >> 6 & 0x1f) +
                                                  iVar10 + (local_14 & 0xffff) * 0x20) + iVar11)) <<
                 6 | (ushort)*(byte *)((uint)*(byte *)((*puVar31 & 0x1f) +
                                                      iVar10 + (uint)uVar25 * 0x20) + iVar8);
            *puVar32 = uVar12;
          }
          uVar12 = (ushort)((uint)(local_80 + iVar19) >> 0x10);
          if ((uVar12 < puVar32[1]) &&
             (uVar25 = *(ushort *)
                        ((iVar5 * 2 & local_7c + iVar26 >> 0x13 |
                         (local_78 + iVar22 >> 0x14 & uVar29) << (bVar23 & 0x1f)) + iVar6),
             uVar25 != uVar14)) {
            uVar13 = (uVar25 >> 0xb) + sVar3;
            if (0x1f < uVar13) {
              uVar13 = 0x1f;
            }
            local_14 = ((uVar25 & 0x7c0) >> 6) + local_54;
            if (0x1f < (ushort)local_14) {
              local_14 = 0x1f;
            }
            uVar25 = (uVar25 & 0x1f) + sVar4;
            if (0x1f < uVar25) {
              uVar25 = 0x1f;
            }
            uVar27 = *(uint *)((int)puVar31 + 2) & 0xffff;
            *(ushort *)((int)puVar31 + 2) =
                 ((ushort)*(byte *)((uint)*(byte *)((uVar27 >> 0xb) + iVar10 + (uint)uVar13 * 0x20)
                                   + iVar9) << 5 |
                 (ushort)*(byte *)((uint)*(byte *)((uVar27 >> 6 & 0x1f) +
                                                  iVar10 + (local_14 & 0xffff) * 0x20) + iVar11)) <<
                 6 | (ushort)*(byte *)((uint)*(byte *)((*(uint *)((int)puVar31 + 2) & 0x1f) +
                                                      iVar10 + (uint)uVar25 * 0x20) + iVar8);
            puVar32[1] = uVar12;
          }
          local_80 = local_80 + iVar19 + iVar19;
          iVar28 = local_7c + iVar26 + iVar26;
          iVar30 = local_78 + iVar22 + iVar22;
          uVar12 = (ushort)((uint)local_80 >> 0x10);
          if ((uVar12 < puVar32[2]) &&
             (uVar25 = *(ushort *)
                        ((iVar5 * 2 & iVar28 >> 0x13 | (iVar30 >> 0x14 & uVar29) << (bVar23 & 0x1f))
                        + iVar6), uVar25 != uVar14)) {
            uVar13 = (uVar25 >> 0xb) + sVar3;
            if (0x1f < uVar13) {
              uVar13 = 0x1f;
            }
            local_14 = ((uVar25 & 0x7c0) >> 6) + local_54;
            if (0x1f < (ushort)local_14) {
              local_14 = 0x1f;
            }
            uVar25 = (uVar25 & 0x1f) + sVar4;
            if (0x1f < uVar25) {
              uVar25 = 0x1f;
            }
            uVar27 = puVar31[1] & 0xffff;
            *(ushort *)(puVar31 + 1) =
                 ((ushort)*(byte *)((uint)*(byte *)((uVar27 >> 0xb) + iVar10 + (uint)uVar13 * 0x20)
                                   + iVar9) << 5 |
                 (ushort)*(byte *)((uint)*(byte *)((uVar27 >> 6 & 0x1f) +
                                                  iVar10 + (local_14 & 0xffff) * 0x20) + iVar11)) <<
                 6 | (ushort)*(byte *)((uint)*(byte *)((puVar31[1] & 0x1f) +
                                                      iVar10 + (uint)uVar25 * 0x20) + iVar8);
            puVar32[2] = uVar12;
          }
          local_80 = local_80 + iVar19;
          iVar28 = iVar28 + iVar26;
          iVar30 = iVar30 + iVar22;
          uVar12 = (ushort)((uint)local_80 >> 0x10);
          if ((uVar12 < puVar32[3]) &&
             (uVar25 = *(ushort *)
                        ((iVar5 * 2 & iVar28 >> 0x13 | (iVar30 >> 0x14 & uVar29) << (bVar23 & 0x1f))
                        + iVar6), uVar25 != uVar14)) {
            uVar13 = *(ushort *)((int)puVar31 + 6);
            uVar24 = (uVar25 >> 0xb) + sVar3;
            if (0x1f < uVar24) {
              uVar24 = 0x1f;
            }
            local_14 = ((uVar25 & 0x7c0) >> 6) + local_54;
            if (0x1f < (ushort)local_14) {
              local_14 = 0x1f;
            }
            uVar25 = (uVar25 & 0x1f) + sVar4;
            if (0x1f < uVar25) {
              uVar25 = 0x1f;
            }
            *(ushort *)((int)puVar31 + 6) =
                 ((ushort)*(byte *)((uint)*(byte *)((uint)(uVar13 >> 0xb) +
                                                   iVar10 + (uint)uVar24 * 0x20) + iVar9) << 5 |
                 (ushort)*(byte *)((uint)*(byte *)((uVar13 >> 6 & 0x1f) +
                                                  iVar10 + (local_14 & 0xffff) * 0x20) + iVar11)) <<
                 6 | (ushort)*(byte *)((uint)*(byte *)((uVar13 & 0x1f) +
                                                      iVar10 + (uint)uVar25 * 0x20) + iVar8);
            puVar32[3] = uVar12;
          }
          local_80 = local_80 + iVar19;
          iVar28 = iVar28 + iVar26;
          iVar30 = iVar30 + iVar22;
          uVar12 = (ushort)((uint)local_80 >> 0x10);
          if ((uVar12 < puVar32[4]) &&
             (uVar25 = *(ushort *)
                        ((iVar5 * 2 & iVar28 >> 0x13 | (iVar30 >> 0x14 & uVar29) << (bVar23 & 0x1f))
                        + iVar6), uVar25 != uVar14)) {
            uVar13 = (ushort)puVar31[2];
            uVar24 = (uVar25 >> 0xb) + sVar3;
            if (0x1f < uVar24) {
              uVar24 = 0x1f;
            }
            local_14 = ((uVar25 & 0x7c0) >> 6) + local_54;
            if (0x1f < (ushort)local_14) {
              local_14 = 0x1f;
            }
            uVar25 = (uVar25 & 0x1f) + sVar4;
            if (0x1f < uVar25) {
              uVar25 = 0x1f;
            }
            *(ushort *)(puVar31 + 2) =
                 ((ushort)*(byte *)((uint)*(byte *)((uint)(uVar13 >> 0xb) +
                                                   iVar10 + (uint)uVar24 * 0x20) + iVar9) << 5 |
                 (ushort)*(byte *)((uint)*(byte *)((uVar13 >> 6 & 0x1f) +
                                                  iVar10 + (local_14 & 0xffff) * 0x20) + iVar11)) <<
                 6 | (ushort)*(byte *)((uint)*(byte *)((uVar13 & 0x1f) +
                                                      iVar10 + (uint)uVar25 * 0x20) + iVar8);
            puVar32[4] = uVar12;
          }
          local_80 = local_80 + iVar19;
          iVar28 = iVar28 + iVar26;
          iVar30 = iVar30 + iVar22;
          uVar12 = (ushort)((uint)local_80 >> 0x10);
          if ((uVar12 < puVar32[5]) &&
             (uVar25 = *(ushort *)
                        ((iVar5 * 2 & iVar28 >> 0x13 | (iVar30 >> 0x14 & uVar29) << (bVar23 & 0x1f))
                        + iVar6), uVar25 != uVar14)) {
            uVar13 = *(ushort *)((int)puVar31 + 10);
            uVar24 = (uVar25 >> 0xb) + sVar3;
            if (0x1f < uVar24) {
              uVar24 = 0x1f;
            }
            local_14 = ((uVar25 & 0x7c0) >> 6) + local_54;
            if (0x1f < (ushort)local_14) {
              local_14 = 0x1f;
            }
            uVar25 = (uVar25 & 0x1f) + sVar4;
            if (0x1f < uVar25) {
              uVar25 = 0x1f;
            }
            *(ushort *)((int)puVar31 + 10) =
                 ((ushort)*(byte *)((uint)*(byte *)((uint)(uVar13 >> 0xb) +
                                                   iVar10 + (uint)uVar24 * 0x20) + iVar9) << 5 |
                 (ushort)*(byte *)((uint)*(byte *)((uVar13 >> 6 & 0x1f) +
                                                  iVar10 + (local_14 & 0xffff) * 0x20) + iVar11)) <<
                 6 | (ushort)*(byte *)((uint)*(byte *)((uVar13 & 0x1f) +
                                                      iVar10 + (uint)uVar25 * 0x20) + iVar8);
            puVar32[5] = uVar12;
          }
          local_80 = local_80 + iVar19;
          iVar28 = iVar28 + iVar26;
          iVar30 = iVar30 + iVar22;
          uVar12 = (ushort)((uint)local_80 >> 0x10);
          if ((uVar12 < puVar32[6]) &&
             (uVar25 = *(ushort *)
                        ((iVar5 * 2 & iVar28 >> 0x13 | (iVar30 >> 0x14 & uVar29) << (bVar23 & 0x1f))
                        + iVar6), uVar25 != uVar14)) {
            uVar13 = (ushort)puVar31[3];
            uVar24 = (uVar25 >> 0xb) + sVar3;
            if (0x1f < uVar24) {
              uVar24 = 0x1f;
            }
            local_14 = ((uVar25 & 0x7c0) >> 6) + local_54;
            if (0x1f < (ushort)local_14) {
              local_14 = 0x1f;
            }
            uVar25 = (uVar25 & 0x1f) + sVar4;
            if (0x1f < uVar25) {
              uVar25 = 0x1f;
            }
            *(ushort *)(puVar31 + 3) =
                 ((ushort)*(byte *)((uint)*(byte *)((uint)(uVar13 >> 0xb) +
                                                   iVar10 + (uint)uVar24 * 0x20) + iVar9) << 5 |
                 (ushort)*(byte *)((uint)*(byte *)((uVar13 >> 6 & 0x1f) +
                                                  iVar10 + (local_14 & 0xffff) * 0x20) + iVar11)) <<
                 6 | (ushort)*(byte *)((uint)*(byte *)((uVar13 & 0x1f) +
                                                      iVar10 + (uint)uVar25 * 0x20) + iVar8);
            puVar32[6] = uVar12;
          }
          local_80 = local_80 + iVar19;
          uVar12 = (ushort)((uint)local_80 >> 0x10);
          if ((uVar12 < puVar32[7]) &&
             (uVar25 = *(ushort *)
                        ((iVar5 * 2 & iVar28 + iVar26 >> 0x13 |
                         (iVar30 + iVar22 >> 0x14 & uVar29) << (bVar23 & 0x1f)) + iVar6),
             uVar25 != uVar14)) {
            uVar13 = *(ushort *)((int)puVar31 + 0xe);
            uVar24 = (uVar25 >> 0xb) + sVar3;
            if (0x1f < uVar24) {
              uVar24 = 0x1f;
            }
            local_14 = ((uVar25 & 0x7c0) >> 6) + local_54;
            if (0x1f < (ushort)local_14) {
              local_14 = 0x1f;
            }
            uVar25 = (uVar25 & 0x1f) + sVar4;
            if (0x1f < uVar25) {
              uVar25 = 0x1f;
            }
            *(ushort *)((int)puVar31 + 0xe) =
                 ((ushort)*(byte *)((uint)*(byte *)((uint)(uVar13 >> 0xb) +
                                                   iVar10 + (uint)uVar24 * 0x20) + iVar9) << 5 |
                 (ushort)*(byte *)((uint)*(byte *)((uVar13 >> 6 & 0x1f) +
                                                  iVar10 + (local_14 & 0xffff) * 0x20) + iVar11)) <<
                 6 | (ushort)*(byte *)((uint)*(byte *)((uVar13 & 0x1f) +
                                                      iVar10 + (uint)uVar25 * 0x20) + iVar8);
            puVar32[7] = uVar12;
          }
          local_80 = local_80 + iVar19;
          puVar31 = puVar31 + 4;
          puVar32 = puVar32 + 8;
          local_7c = iVar20;
          local_78 = iVar21;
        }
        uVar15 = uVar15 & 7;
        if (uVar15 != 0) {
          iVar18 = (int)(local_34 + (iVar18 >> 3) * uVar15) >> 9;
          iVar20 = (((int)((iVar16 >> 3) * uVar15 + local_2c) / iVar18) * 0x40000 - local_7c) /
                   (int)uVar15;
          iVar17 = (((int)((iVar17 >> 3) * uVar15 + local_38) / iVar18) * 0x40000 - local_78) /
                   (int)uVar15;
          switch(uVar15) {
          case 7:
            if ((uVar12 < *puVar32) &&
               (uVar25 = *(ushort *)
                          ((iVar5 * 2 & local_7c >> 0x13 |
                           (local_78 >> 0x14 & uVar29) << (bVar23 & 0x1f)) + iVar6),
               uVar25 != uVar14)) {
              uVar13 = (uVar25 >> 0xb) + sVar3;
              if (0x1f < uVar13) {
                uVar13 = 0x1f;
              }
              local_14 = ((uVar25 & 0x7c0) >> 6) + local_54;
              if (0x1f < (ushort)local_14) {
                local_14 = 0x1f;
              }
              uVar25 = (uVar25 & 0x1f) + sVar4;
              if (0x1f < uVar25) {
                uVar25 = 0x1f;
              }
              uVar15 = *puVar31 & 0xffff;
              *(ushort *)puVar31 =
                   ((ushort)*(byte *)((uint)*(byte *)((uVar15 >> 0xb) + iVar10 + (uint)uVar13 * 0x20
                                                     ) + iVar9) << 5 |
                   (ushort)*(byte *)((uint)*(byte *)((uVar15 >> 6 & 0x1f) +
                                                    iVar10 + (local_14 & 0xffff) * 0x20) + iVar11))
                   << 6 | (ushort)*(byte *)((uint)*(byte *)((*puVar31 & 0x1f) +
                                                           iVar10 + (uint)uVar25 * 0x20) + iVar8);
              *puVar32 = uVar12;
            }
            local_80 = local_80 + iVar19;
            puVar32 = puVar32 + 1;
            local_7c = iVar20 + local_7c;
            local_78 = iVar17 + local_78;
            puVar31 = (uint *)((int)puVar31 + 2);
          case 6:
            uVar12 = (ushort)((uint)local_80 >> 0x10);
            if ((uVar12 < *puVar32) &&
               (uVar25 = *(ushort *)
                          ((iVar5 * 2 & local_7c >> 0x13 |
                           (local_78 >> 0x14 & uVar29) << (bVar23 & 0x1f)) + iVar6),
               uVar25 != uVar14)) {
              uVar13 = (uVar25 >> 0xb) + sVar3;
              if (0x1f < uVar13) {
                uVar13 = 0x1f;
              }
              local_14 = ((uVar25 & 0x7c0) >> 6) + local_54;
              if (0x1f < (ushort)local_14) {
                local_14 = 0x1f;
              }
              uVar25 = (uVar25 & 0x1f) + sVar4;
              if (0x1f < uVar25) {
                uVar25 = 0x1f;
              }
              uVar15 = *puVar31 & 0xffff;
              *(ushort *)puVar31 =
                   ((ushort)*(byte *)((uint)*(byte *)((uVar15 >> 0xb) + iVar10 + (uint)uVar13 * 0x20
                                                     ) + iVar9) << 5 |
                   (ushort)*(byte *)((uint)*(byte *)((uVar15 >> 6 & 0x1f) +
                                                    iVar10 + (local_14 & 0xffff) * 0x20) + iVar11))
                   << 6 | (ushort)*(byte *)((uint)*(byte *)((*puVar31 & 0x1f) +
                                                           iVar10 + (uint)uVar25 * 0x20) + iVar8);
              *puVar32 = uVar12;
            }
            local_80 = local_80 + iVar19;
            local_7c = local_7c + iVar20;
            local_78 = local_78 + iVar17;
            puVar32 = puVar32 + 1;
            puVar31 = (uint *)((int)puVar31 + 2);
          case 5:
            uVar12 = (ushort)((uint)local_80 >> 0x10);
            if ((uVar12 < *puVar32) &&
               (uVar25 = *(ushort *)
                          ((iVar5 * 2 & local_7c >> 0x13 |
                           (local_78 >> 0x14 & uVar29) << (bVar23 & 0x1f)) + iVar6),
               uVar25 != uVar14)) {
              uVar13 = (uVar25 >> 0xb) + sVar3;
              if (0x1f < uVar13) {
                uVar13 = 0x1f;
              }
              local_14 = ((uVar25 & 0x7c0) >> 6) + local_54;
              if (0x1f < (ushort)local_14) {
                local_14 = 0x1f;
              }
              uVar25 = (uVar25 & 0x1f) + sVar4;
              if (0x1f < uVar25) {
                uVar25 = 0x1f;
              }
              uVar15 = *puVar31 & 0xffff;
              *(ushort *)puVar31 =
                   ((ushort)*(byte *)((uint)*(byte *)((uVar15 >> 0xb) + iVar10 + (uint)uVar13 * 0x20
                                                     ) + iVar9) << 5 |
                   (ushort)*(byte *)((uint)*(byte *)((uVar15 >> 6 & 0x1f) +
                                                    iVar10 + (local_14 & 0xffff) * 0x20) + iVar11))
                   << 6 | (ushort)*(byte *)((uint)*(byte *)((*puVar31 & 0x1f) +
                                                           iVar10 + (uint)uVar25 * 0x20) + iVar8);
              *puVar32 = uVar12;
            }
            local_80 = local_80 + iVar19;
            local_7c = local_7c + iVar20;
            local_78 = local_78 + iVar17;
            puVar32 = puVar32 + 1;
            puVar31 = (uint *)((int)puVar31 + 2);
          case 4:
            uVar12 = (ushort)((uint)local_80 >> 0x10);
            if ((uVar12 < *puVar32) &&
               (uVar25 = *(ushort *)
                          ((iVar5 * 2 & local_7c >> 0x13 |
                           (local_78 >> 0x14 & uVar29) << (bVar23 & 0x1f)) + iVar6),
               uVar25 != uVar14)) {
              uVar13 = (uVar25 >> 0xb) + sVar3;
              if (0x1f < uVar13) {
                uVar13 = 0x1f;
              }
              local_14 = ((uVar25 & 0x7c0) >> 6) + local_54;
              if (0x1f < (ushort)local_14) {
                local_14 = 0x1f;
              }
              uVar25 = (uVar25 & 0x1f) + sVar4;
              if (0x1f < uVar25) {
                uVar25 = 0x1f;
              }
              uVar15 = *puVar31 & 0xffff;
              *(ushort *)puVar31 =
                   ((ushort)*(byte *)((uint)*(byte *)((uVar15 >> 0xb) + iVar10 + (uint)uVar13 * 0x20
                                                     ) + iVar9) << 5 |
                   (ushort)*(byte *)((uint)*(byte *)((uVar15 >> 6 & 0x1f) +
                                                    iVar10 + (local_14 & 0xffff) * 0x20) + iVar11))
                   << 6 | (ushort)*(byte *)((uint)*(byte *)((*puVar31 & 0x1f) +
                                                           iVar10 + (uint)uVar25 * 0x20) + iVar8);
              *puVar32 = uVar12;
            }
            local_80 = local_80 + iVar19;
            local_7c = local_7c + iVar20;
            local_78 = local_78 + iVar17;
            puVar32 = puVar32 + 1;
            puVar31 = (uint *)((int)puVar31 + 2);
          case 3:
            uVar12 = (ushort)((uint)local_80 >> 0x10);
            if ((uVar12 < *puVar32) &&
               (uVar25 = *(ushort *)
                          ((iVar5 * 2 & local_7c >> 0x13 |
                           (local_78 >> 0x14 & uVar29) << (bVar23 & 0x1f)) + iVar6),
               uVar25 != uVar14)) {
              uVar13 = (uVar25 >> 0xb) + sVar3;
              if (0x1f < uVar13) {
                uVar13 = 0x1f;
              }
              local_14 = ((uVar25 & 0x7c0) >> 6) + local_54;
              if (0x1f < (ushort)local_14) {
                local_14 = 0x1f;
              }
              uVar25 = (uVar25 & 0x1f) + sVar4;
              if (0x1f < uVar25) {
                uVar25 = 0x1f;
              }
              uVar15 = *puVar31 & 0xffff;
              *(ushort *)puVar31 =
                   ((ushort)*(byte *)((uint)*(byte *)((uVar15 >> 0xb) + iVar10 + (uint)uVar13 * 0x20
                                                     ) + iVar9) << 5 |
                   (ushort)*(byte *)((uint)*(byte *)((uVar15 >> 6 & 0x1f) +
                                                    iVar10 + (local_14 & 0xffff) * 0x20) + iVar11))
                   << 6 | (ushort)*(byte *)((uint)*(byte *)((*puVar31 & 0x1f) +
                                                           iVar10 + (uint)uVar25 * 0x20) + iVar8);
              *puVar32 = uVar12;
            }
            local_80 = local_80 + iVar19;
            local_7c = local_7c + iVar20;
            local_78 = local_78 + iVar17;
            puVar32 = puVar32 + 1;
            puVar31 = (uint *)((int)puVar31 + 2);
          case 2:
            uVar12 = (ushort)((uint)local_80 >> 0x10);
            if ((uVar12 < *puVar32) &&
               (uVar25 = *(ushort *)
                          ((iVar5 * 2 & local_7c >> 0x13 |
                           (local_78 >> 0x14 & uVar29) << (bVar23 & 0x1f)) + iVar6),
               uVar25 != uVar14)) {
              uVar13 = (uVar25 >> 0xb) + sVar3;
              if (0x1f < uVar13) {
                uVar13 = 0x1f;
              }
              local_14 = ((uVar25 & 0x7c0) >> 6) + local_54;
              if (0x1f < (ushort)local_14) {
                local_14 = 0x1f;
              }
              uVar25 = (uVar25 & 0x1f) + sVar4;
              if (0x1f < uVar25) {
                uVar25 = 0x1f;
              }
              uVar15 = *puVar31 & 0xffff;
              *(ushort *)puVar31 =
                   ((ushort)*(byte *)((uint)*(byte *)((uVar15 >> 0xb) + iVar10 + (uint)uVar13 * 0x20
                                                     ) + iVar9) << 5 |
                   (ushort)*(byte *)((uint)*(byte *)((uVar15 >> 6 & 0x1f) +
                                                    iVar10 + (local_14 & 0xffff) * 0x20) + iVar11))
                   << 6 | (ushort)*(byte *)((uint)*(byte *)((*puVar31 & 0x1f) +
                                                           iVar10 + (uint)uVar25 * 0x20) + iVar8);
              *puVar32 = uVar12;
            }
            local_80 = local_80 + iVar19;
            local_7c = local_7c + iVar20;
            local_78 = local_78 + iVar17;
            puVar32 = puVar32 + 1;
            puVar31 = (uint *)((int)puVar31 + 2);
          case 1:
            uVar12 = (ushort)((uint)local_80 >> 0x10);
            if ((uVar12 < *puVar32) &&
               (uVar25 = *(ushort *)
                          ((iVar5 * 2 & local_7c >> 0x13 |
                           (local_78 >> 0x14 & uVar29) << (bVar23 & 0x1f)) + iVar6),
               uVar25 != uVar14)) {
              uVar14 = (uVar25 >> 0xb) + sVar3;
              if (0x1f < uVar14) {
                uVar14 = 0x1f;
              }
              local_8 = ((uVar25 & 0x7c0) >> 6) + local_54;
              if (0x1f < (ushort)local_8) {
                local_8 = 0x1f;
              }
              uVar25 = (uVar25 & 0x1f) + sVar4;
              if (0x1f < uVar25) {
                uVar25 = 0x1f;
              }
              uVar29 = *puVar31 & 0xffff;
              *(ushort *)puVar31 =
                   ((ushort)*(byte *)((uint)*(byte *)((uVar29 >> 0xb) + iVar10 + (uint)uVar14 * 0x20
                                                     ) + iVar9) << 5 |
                   (ushort)*(byte *)((uint)*(byte *)((uVar29 >> 6 & 0x1f) +
                                                    iVar10 + (local_8 & 0xffff) * 0x20) + iVar11))
                   << 6 | (ushort)*(byte *)((uint)*(byte *)((*puVar31 & 0x1f) +
                                                           iVar10 + (uint)uVar25 * 0x20) + iVar8);
              *puVar32 = uVar12;
            }
          }
        }
      }
    }
  }
  return;
}


