
/* ==== FUN_005b9170 @ 005b9170 ==== 
 * signature: undefined __thiscall FUN_005b9170(void * this, int param_1, int param_2)
 * body: 005b9170-005ba7b1
 */

void __thiscall FUN_005b9170(void *this,int param_1,int param_2)

{
  ushort *puVar1;
  uint *puVar2;
  short sVar3;
  short sVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  ushort uVar13;
  ushort uVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  byte bVar22;
  ushort uVar23;
  uint uVar24;
  int iVar25;
  uint uVar26;
  ushort uVar27;
  int iVar28;
  ushort *puVar29;
  int iVar30;
  uint *puVar31;
  longlong lVar32;
  longlong lVar33;
  int local_78;
  int local_74;
  uint local_54;
  int local_38;
  int local_34;
  int local_2c;
  uint local_14;
  
  iVar5 = *(int *)((int)this + 0x18);
  iVar6 = *(int *)((int)this + 0x1c);
  uVar7 = *(uint *)((int)this + 0x20);
  uVar8 = *(undefined4 *)((int)this + 0x24);
  lVar32 = __ftol();
  lVar33 = __ftol();
  uVar24 = (int)lVar33 - (int)lVar32;
  if (uVar24 != 0) {
    sVar3 = *(short *)((int)this + 0x28);
    local_54 = (uint)*(ushort *)((int)this + 0x2a);
    iVar9 = *(int *)((int)this + 0x34);
    iVar10 = *(int *)((int)this + 0x3c);
    iVar28 = (int)lVar32 * 2;
    puVar31 = (uint *)(*(int *)this + iVar28);
    local_38 = *(int *)(param_1 + 0x1c);
    sVar4 = *(short *)((int)this + 0x2c);
    local_34 = *(int *)(param_1 + 0x20);
    iVar11 = *(int *)((int)this + 0x38);
    local_2c = *(int *)(param_1 + 0x18);
    local_78 = *(int *)(param_1 + 0x24);
    iVar15 = (*(int *)(param_2 + 0x18) - local_2c) / (int)uVar24;
    iVar12 = *(int *)((int)this + 0x30);
    iVar16 = (*(int *)(param_2 + 0x1c) - local_38) / (int)uVar24;
    iVar17 = (*(int *)(param_2 + 0x20) - local_34) / (int)uVar24;
    iVar18 = (*(int *)(param_2 + 0x24) - local_78) / (int)uVar24;
    puVar29 = (ushort *)(*(int *)((int)this + 0x10) + iVar28);
    puVar1 = puVar29 + uVar24;
    if (puVar29 != puVar1) {
      do {
        if ((ushort)((uint)local_78 >> 0x10) < *puVar29) break;
        local_78 = local_78 + iVar18;
        local_2c = local_2c + iVar15;
        local_38 = local_38 + iVar16;
        local_34 = local_34 + iVar17;
        puVar29 = puVar29 + 1;
        uVar24 = uVar24 - 1;
        puVar31 = (uint *)((int)puVar31 + 2);
      } while (puVar29 != puVar1);
      if (puVar29 != puVar1) {
        iVar16 = iVar16 * 8;
        iVar17 = iVar17 * 8;
        iVar15 = iVar15 * 8;
        puVar2 = (uint *)((int)puVar31 + (uVar24 & 0xfffffff8) * 2);
        bVar22 = (byte)uVar8;
        iVar28 = local_2c / (local_34 >> 9) << 0x12;
        local_74 = local_38 / (local_34 >> 9) << 0x12;
        while( true ) {
          uVar13 = (ushort)((uint)local_78 >> 0x10);
          if (puVar31 == puVar2) break;
          local_38 = local_38 + iVar16;
          local_2c = local_2c + iVar15;
          local_34 = local_34 + iVar17;
          iVar19 = (local_2c / (local_34 >> 9)) * 0x40000;
          iVar20 = (local_38 / (local_34 >> 9)) * 0x40000;
          iVar21 = iVar19 - iVar28 >> 3;
          iVar25 = iVar20 - local_74 >> 3;
          if (uVar13 < *puVar29) {
            uVar27 = *(ushort *)
                      ((iVar28 >> 0x13 & iVar6 * 2 | (local_74 >> 0x14 & uVar7) << (bVar22 & 0x1f))
                      + iVar5);
            uVar14 = (uVar27 >> 0xb) + sVar3;
            if (0x1f < uVar14) {
              uVar14 = 0x1f;
            }
            local_14 = ((uVar27 & 0x7c0) >> 6) + local_54;
            if (0x1f < (ushort)local_14) {
              local_14 = 0x1f;
            }
            uVar27 = (uVar27 & 0x1f) + sVar4;
            if (0x1f < uVar27) {
              uVar27 = 0x1f;
            }
            uVar26 = *puVar31 & 0xffff;
            *(ushort *)puVar31 =
                 ((ushort)*(byte *)((uint)*(byte *)((uVar26 >> 0xb) + iVar12 + (uint)uVar14 * 0x20)
                                   + iVar9) << 5 |
                 (ushort)*(byte *)((uint)*(byte *)((uVar26 >> 6 & 0x1f) +
                                                  iVar12 + (local_14 & 0xffff) * 0x20) + iVar11)) <<
                 6 | (ushort)*(byte *)((uint)*(byte *)((*puVar31 & 0x1f) +
                                                      iVar12 + (uint)uVar27 * 0x20) + iVar10);
            *puVar29 = uVar13;
          }
          uVar13 = (ushort)((uint)(local_78 + iVar18) >> 0x10);
          if (uVar13 < puVar29[1]) {
            uVar27 = *(ushort *)
                      ((iVar28 + iVar21 >> 0x13 & iVar6 * 2 |
                       (local_74 + iVar25 >> 0x14 & uVar7) << (bVar22 & 0x1f)) + iVar5);
            uVar14 = (uVar27 >> 0xb) + sVar3;
            if (0x1f < uVar14) {
              uVar14 = 0x1f;
            }
            local_14 = ((uVar27 & 0x7c0) >> 6) + local_54;
            if (0x1f < (ushort)local_14) {
              local_14 = 0x1f;
            }
            uVar27 = (uVar27 & 0x1f) + sVar4;
            if (0x1f < uVar27) {
              uVar27 = 0x1f;
            }
            uVar26 = *(uint *)((int)puVar31 + 2) & 0xffff;
            *(ushort *)((int)puVar31 + 2) =
                 ((ushort)*(byte *)((uint)*(byte *)((uVar26 >> 0xb) + iVar12 + (uint)uVar14 * 0x20)
                                   + iVar9) << 5 |
                 (ushort)*(byte *)((uint)*(byte *)((uVar26 >> 6 & 0x1f) +
                                                  iVar12 + (local_14 & 0xffff) * 0x20) + iVar11)) <<
                 6 | (ushort)*(byte *)((uint)*(byte *)((*(uint *)((int)puVar31 + 2) & 0x1f) +
                                                      iVar12 + (uint)uVar27 * 0x20) + iVar10);
            puVar29[1] = uVar13;
          }
          iVar30 = iVar28 + iVar21 + iVar21;
          local_78 = local_78 + iVar18 + iVar18;
          iVar28 = local_74 + iVar25 + iVar25;
          uVar13 = (ushort)((uint)local_78 >> 0x10);
          if (uVar13 < puVar29[2]) {
            uVar27 = *(ushort *)
                      ((iVar30 >> 0x13 & iVar6 * 2 | (iVar28 >> 0x14 & uVar7) << (bVar22 & 0x1f)) +
                      iVar5);
            uVar14 = (uVar27 >> 0xb) + sVar3;
            if (0x1f < uVar14) {
              uVar14 = 0x1f;
            }
            local_14 = ((uVar27 & 0x7c0) >> 6) + local_54;
            if (0x1f < (ushort)local_14) {
              local_14 = 0x1f;
            }
            uVar27 = (uVar27 & 0x1f) + sVar4;
            if (0x1f < uVar27) {
              uVar27 = 0x1f;
            }
            uVar26 = puVar31[1] & 0xffff;
            *(ushort *)(puVar31 + 1) =
                 ((ushort)*(byte *)((uint)*(byte *)((uVar26 >> 0xb) + iVar12 + (uint)uVar14 * 0x20)
                                   + iVar9) << 5 |
                 (ushort)*(byte *)((uint)*(byte *)((uVar26 >> 6 & 0x1f) +
                                                  iVar12 + (local_14 & 0xffff) * 0x20) + iVar11)) <<
                 6 | (ushort)*(byte *)((uint)*(byte *)((puVar31[1] & 0x1f) +
                                                      iVar12 + (uint)uVar27 * 0x20) + iVar10);
            puVar29[2] = uVar13;
          }
          iVar30 = iVar30 + iVar21;
          local_78 = local_78 + iVar18;
          iVar28 = iVar28 + iVar25;
          uVar13 = (ushort)((uint)local_78 >> 0x10);
          if (uVar13 < puVar29[3]) {
            uVar27 = *(ushort *)
                      ((iVar30 >> 0x13 & iVar6 * 2 | (iVar28 >> 0x14 & uVar7) << (bVar22 & 0x1f)) +
                      iVar5);
            uVar14 = (uVar27 >> 0xb) + sVar3;
            if (0x1f < uVar14) {
              uVar14 = 0x1f;
            }
            local_14 = ((uVar27 & 0x7c0) >> 6) + local_54;
            if (0x1f < (ushort)local_14) {
              local_14 = 0x1f;
            }
            uVar27 = (uVar27 & 0x1f) + sVar4;
            if (0x1f < uVar27) {
              uVar27 = 0x1f;
            }
            uVar26 = *(uint *)((int)puVar31 + 6) & 0xffff;
            *(ushort *)((int)puVar31 + 6) =
                 ((ushort)*(byte *)((uint)*(byte *)((uVar26 >> 0xb) + iVar12 + (uint)uVar14 * 0x20)
                                   + iVar9) << 5 |
                 (ushort)*(byte *)((uint)*(byte *)((uVar26 >> 6 & 0x1f) +
                                                  iVar12 + (local_14 & 0xffff) * 0x20) + iVar11)) <<
                 6 | (ushort)*(byte *)((uint)*(byte *)((*(uint *)((int)puVar31 + 6) & 0x1f) +
                                                      iVar12 + (uint)uVar27 * 0x20) + iVar10);
            puVar29[3] = uVar13;
          }
          iVar30 = iVar30 + iVar21;
          local_78 = local_78 + iVar18;
          iVar28 = iVar28 + iVar25;
          uVar13 = (ushort)((uint)local_78 >> 0x10);
          if (uVar13 < puVar29[4]) {
            uVar27 = *(ushort *)
                      ((iVar30 >> 0x13 & iVar6 * 2 | (iVar28 >> 0x14 & uVar7) << (bVar22 & 0x1f)) +
                      iVar5);
            uVar14 = (uVar27 >> 0xb) + sVar3;
            if (0x1f < uVar14) {
              uVar14 = 0x1f;
            }
            local_14 = ((uVar27 & 0x7c0) >> 6) + local_54;
            if (0x1f < (ushort)local_14) {
              local_14 = 0x1f;
            }
            uVar27 = (uVar27 & 0x1f) + sVar4;
            if (0x1f < uVar27) {
              uVar27 = 0x1f;
            }
            uVar26 = puVar31[2] & 0xffff;
            *(ushort *)(puVar31 + 2) =
                 ((ushort)*(byte *)((uint)*(byte *)((uVar26 >> 0xb) + iVar12 + (uint)uVar14 * 0x20)
                                   + iVar9) << 5 |
                 (ushort)*(byte *)((uint)*(byte *)((uVar26 >> 6 & 0x1f) +
                                                  iVar12 + (local_14 & 0xffff) * 0x20) + iVar11)) <<
                 6 | (ushort)*(byte *)((uint)*(byte *)((puVar31[2] & 0x1f) +
                                                      iVar12 + (uint)uVar27 * 0x20) + iVar10);
            puVar29[4] = uVar13;
          }
          iVar30 = iVar30 + iVar21;
          local_78 = local_78 + iVar18;
          iVar28 = iVar28 + iVar25;
          uVar13 = (ushort)((uint)local_78 >> 0x10);
          if (uVar13 < puVar29[5]) {
            uVar27 = *(ushort *)
                      ((iVar30 >> 0x13 & iVar6 * 2 | (iVar28 >> 0x14 & uVar7) << (bVar22 & 0x1f)) +
                      iVar5);
            uVar14 = (uVar27 >> 0xb) + sVar3;
            if (0x1f < uVar14) {
              uVar14 = 0x1f;
            }
            local_14 = ((uVar27 & 0x7c0) >> 6) + local_54;
            if (0x1f < (ushort)local_14) {
              local_14 = 0x1f;
            }
            uVar27 = (uVar27 & 0x1f) + sVar4;
            if (0x1f < uVar27) {
              uVar27 = 0x1f;
            }
            uVar26 = *(uint *)((int)puVar31 + 10) & 0xffff;
            *(ushort *)((int)puVar31 + 10) =
                 ((ushort)*(byte *)((uint)*(byte *)((uVar26 >> 0xb) + iVar12 + (uint)uVar14 * 0x20)
                                   + iVar9) << 5 |
                 (ushort)*(byte *)((uint)*(byte *)((uVar26 >> 6 & 0x1f) +
                                                  iVar12 + (local_14 & 0xffff) * 0x20) + iVar11)) <<
                 6 | (ushort)*(byte *)((uint)*(byte *)((*(uint *)((int)puVar31 + 10) & 0x1f) +
                                                      iVar12 + (uint)uVar27 * 0x20) + iVar10);
            puVar29[5] = uVar13;
          }
          iVar30 = iVar30 + iVar21;
          local_78 = local_78 + iVar18;
          iVar28 = iVar28 + iVar25;
          uVar13 = (ushort)((uint)local_78 >> 0x10);
          if (uVar13 < puVar29[6]) {
            uVar27 = *(ushort *)
                      ((iVar30 >> 0x13 & iVar6 * 2 | (iVar28 >> 0x14 & uVar7) << (bVar22 & 0x1f)) +
                      iVar5);
            uVar14 = (uVar27 >> 0xb) + sVar3;
            if (0x1f < uVar14) {
              uVar14 = 0x1f;
            }
            local_14 = ((uVar27 & 0x7c0) >> 6) + local_54;
            if (0x1f < (ushort)local_14) {
              local_14 = 0x1f;
            }
            uVar27 = (uVar27 & 0x1f) + sVar4;
            if (0x1f < uVar27) {
              uVar27 = 0x1f;
            }
            uVar26 = puVar31[3] & 0xffff;
            *(ushort *)(puVar31 + 3) =
                 ((ushort)*(byte *)((uint)*(byte *)((uVar26 >> 0xb) + iVar12 + (uint)uVar14 * 0x20)
                                   + iVar9) << 5 |
                 (ushort)*(byte *)((uint)*(byte *)((uVar26 >> 6 & 0x1f) +
                                                  iVar12 + (local_14 & 0xffff) * 0x20) + iVar11)) <<
                 6 | (ushort)*(byte *)((uint)*(byte *)((puVar31[3] & 0x1f) +
                                                      iVar12 + (uint)uVar27 * 0x20) + iVar10);
            puVar29[6] = uVar13;
          }
          local_78 = local_78 + iVar18;
          uVar13 = (ushort)((uint)local_78 >> 0x10);
          if (uVar13 < puVar29[7]) {
            uVar27 = *(ushort *)
                      ((iVar30 + iVar21 >> 0x13 & iVar6 * 2 |
                       (iVar28 + iVar25 >> 0x14 & uVar7) << (bVar22 & 0x1f)) + iVar5);
            uVar14 = *(ushort *)((int)puVar31 + 0xe);
            uVar23 = (uVar27 >> 0xb) + sVar3;
            if (0x1f < uVar23) {
              uVar23 = 0x1f;
            }
            uVar26 = ((uVar27 & 0x7c0) >> 6) + local_54;
            if (0x1f < (ushort)uVar26) {
              uVar26 = 0x1f;
            }
            uVar27 = (uVar27 & 0x1f) + sVar4;
            if (0x1f < uVar27) {
              uVar27 = 0x1f;
            }
            *(ushort *)((int)puVar31 + 0xe) =
                 ((ushort)*(byte *)((uint)*(byte *)((uint)(uVar14 >> 0xb) +
                                                   iVar12 + (uint)uVar23 * 0x20) + iVar9) << 5 |
                 (ushort)*(byte *)((uint)*(byte *)((uVar14 >> 6 & 0x1f) +
                                                  iVar12 + (uVar26 & 0xffff) * 0x20) + iVar11)) << 6
                 | (ushort)*(byte *)((uint)*(byte *)((uVar14 & 0x1f) + iVar12 + (uint)uVar27 * 0x20)
                                    + iVar10);
            puVar29[7] = uVar13;
          }
          puVar31 = puVar31 + 4;
          local_78 = local_78 + iVar18;
          puVar29 = puVar29 + 8;
          iVar28 = iVar19;
          local_74 = iVar20;
        }
        uVar24 = uVar24 & 7;
        if (uVar24 != 0) {
          iVar17 = (int)(local_34 + (iVar17 >> 3) * uVar24) >> 9;
          iVar15 = (((int)((iVar15 >> 3) * uVar24 + local_2c) / iVar17) * 0x40000 - iVar28) /
                   (int)uVar24;
          iVar17 = (((int)((iVar16 >> 3) * uVar24 + local_38) / iVar17) * 0x40000 - local_74) /
                   (int)uVar24;
          switch(uVar24) {
          case 7:
            if (uVar13 < *puVar29) {
              uVar27 = (ushort)*puVar31;
              uVar14 = *(ushort *)
                        ((iVar28 >> 0x13 & iVar6 * 2 | (local_74 >> 0x14 & uVar7) << (bVar22 & 0x1f)
                         ) + iVar5);
              uVar23 = (uVar14 >> 0xb) + sVar3;
              if (0x1f < uVar23) {
                uVar23 = 0x1f;
              }
              uVar24 = ((uVar14 & 0x7c0) >> 6) + local_54;
              if (0x1f < (ushort)uVar24) {
                uVar24 = 0x1f;
              }
              uVar14 = (uVar14 & 0x1f) + sVar4;
              if (0x1f < uVar14) {
                uVar14 = 0x1f;
              }
              *(ushort *)puVar31 =
                   ((ushort)*(byte *)((uint)*(byte *)((uint)(uVar27 >> 0xb) +
                                                     iVar12 + (uint)uVar23 * 0x20) + iVar9) << 5 |
                   (ushort)*(byte *)((uint)*(byte *)((uVar27 >> 6 & 0x1f) +
                                                    iVar12 + (uVar24 & 0xffff) * 0x20) + iVar11)) <<
                   6 | (ushort)*(byte *)((uint)*(byte *)((uVar27 & 0x1f) +
                                                        iVar12 + (uint)uVar14 * 0x20) + iVar10);
              *puVar29 = uVar13;
            }
            local_78 = local_78 + iVar18;
            puVar29 = puVar29 + 1;
            iVar28 = iVar15 + iVar28;
            local_74 = iVar17 + local_74;
            puVar31 = (uint *)((int)puVar31 + 2);
          case 6:
            uVar13 = (ushort)((uint)local_78 >> 0x10);
            if (uVar13 < *puVar29) {
              uVar27 = *(ushort *)
                        ((iVar28 >> 0x13 & iVar6 * 2 | (local_74 >> 0x14 & uVar7) << (bVar22 & 0x1f)
                         ) + iVar5);
              uVar14 = (uVar27 >> 0xb) + sVar3;
              if (0x1f < uVar14) {
                uVar14 = 0x1f;
              }
              local_14 = ((uVar27 & 0x7c0) >> 6) + local_54;
              if (0x1f < (ushort)local_14) {
                local_14 = 0x1f;
              }
              uVar27 = (uVar27 & 0x1f) + sVar4;
              if (0x1f < uVar27) {
                uVar27 = 0x1f;
              }
              uVar24 = *puVar31 & 0xffff;
              *(ushort *)puVar31 =
                   ((ushort)*(byte *)((uint)*(byte *)((uVar24 >> 0xb) + iVar12 + (uint)uVar14 * 0x20
                                                     ) + iVar9) << 5 |
                   (ushort)*(byte *)((uint)*(byte *)((uVar24 >> 6 & 0x1f) +
                                                    iVar12 + (local_14 & 0xffff) * 0x20) + iVar11))
                   << 6 | (ushort)*(byte *)((uint)*(byte *)((*puVar31 & 0x1f) +
                                                           iVar12 + (uint)uVar27 * 0x20) + iVar10);
              *puVar29 = uVar13;
            }
            local_78 = local_78 + iVar18;
            puVar29 = puVar29 + 1;
            local_74 = local_74 + iVar17;
            iVar28 = iVar28 + iVar15;
            puVar31 = (uint *)((int)puVar31 + 2);
          case 5:
            uVar13 = (ushort)((uint)local_78 >> 0x10);
            if (uVar13 < *puVar29) {
              uVar27 = *(ushort *)
                        ((iVar28 >> 0x13 & iVar6 * 2 | (local_74 >> 0x14 & uVar7) << (bVar22 & 0x1f)
                         ) + iVar5);
              uVar14 = (uVar27 >> 0xb) + sVar3;
              if (0x1f < uVar14) {
                uVar14 = 0x1f;
              }
              local_14 = ((uVar27 & 0x7c0) >> 6) + local_54;
              if (0x1f < (ushort)local_14) {
                local_14 = 0x1f;
              }
              uVar27 = (uVar27 & 0x1f) + sVar4;
              if (0x1f < uVar27) {
                uVar27 = 0x1f;
              }
              uVar24 = *puVar31 & 0xffff;
              *(ushort *)puVar31 =
                   ((ushort)*(byte *)((uint)*(byte *)((uVar24 >> 0xb) + iVar12 + (uint)uVar14 * 0x20
                                                     ) + iVar9) << 5 |
                   (ushort)*(byte *)((uint)*(byte *)((uVar24 >> 6 & 0x1f) +
                                                    iVar12 + (local_14 & 0xffff) * 0x20) + iVar11))
                   << 6 | (ushort)*(byte *)((uint)*(byte *)((*puVar31 & 0x1f) +
                                                           iVar12 + (uint)uVar27 * 0x20) + iVar10);
              *puVar29 = uVar13;
            }
            local_78 = local_78 + iVar18;
            puVar29 = puVar29 + 1;
            local_74 = local_74 + iVar17;
            iVar28 = iVar28 + iVar15;
            puVar31 = (uint *)((int)puVar31 + 2);
          case 4:
            uVar13 = (ushort)((uint)local_78 >> 0x10);
            if (uVar13 < *puVar29) {
              uVar27 = *(ushort *)
                        ((iVar28 >> 0x13 & iVar6 * 2 | (local_74 >> 0x14 & uVar7) << (bVar22 & 0x1f)
                         ) + iVar5);
              uVar14 = (uVar27 >> 0xb) + sVar3;
              if (0x1f < uVar14) {
                uVar14 = 0x1f;
              }
              local_14 = ((uVar27 & 0x7c0) >> 6) + local_54;
              if (0x1f < (ushort)local_14) {
                local_14 = 0x1f;
              }
              uVar27 = (uVar27 & 0x1f) + sVar4;
              if (0x1f < uVar27) {
                uVar27 = 0x1f;
              }
              uVar24 = *puVar31 & 0xffff;
              *(ushort *)puVar31 =
                   ((ushort)*(byte *)((uint)*(byte *)((uVar24 >> 0xb) + iVar12 + (uint)uVar14 * 0x20
                                                     ) + iVar9) << 5 |
                   (ushort)*(byte *)((uint)*(byte *)((uVar24 >> 6 & 0x1f) +
                                                    iVar12 + (local_14 & 0xffff) * 0x20) + iVar11))
                   << 6 | (ushort)*(byte *)((uint)*(byte *)((*puVar31 & 0x1f) +
                                                           iVar12 + (uint)uVar27 * 0x20) + iVar10);
              *puVar29 = uVar13;
            }
            local_78 = local_78 + iVar18;
            puVar29 = puVar29 + 1;
            local_74 = local_74 + iVar17;
            iVar28 = iVar28 + iVar15;
            puVar31 = (uint *)((int)puVar31 + 2);
          case 3:
            uVar13 = (ushort)((uint)local_78 >> 0x10);
            if (uVar13 < *puVar29) {
              uVar27 = *(ushort *)
                        ((iVar28 >> 0x13 & iVar6 * 2 | (local_74 >> 0x14 & uVar7) << (bVar22 & 0x1f)
                         ) + iVar5);
              uVar14 = (uVar27 >> 0xb) + sVar3;
              if (0x1f < uVar14) {
                uVar14 = 0x1f;
              }
              local_14 = ((uVar27 & 0x7c0) >> 6) + local_54;
              if (0x1f < (ushort)local_14) {
                local_14 = 0x1f;
              }
              uVar27 = (uVar27 & 0x1f) + sVar4;
              if (0x1f < uVar27) {
                uVar27 = 0x1f;
              }
              uVar24 = *puVar31 & 0xffff;
              *(ushort *)puVar31 =
                   ((ushort)*(byte *)((uint)*(byte *)((uVar24 >> 0xb) + iVar12 + (uint)uVar14 * 0x20
                                                     ) + iVar9) << 5 |
                   (ushort)*(byte *)((uint)*(byte *)((uVar24 >> 6 & 0x1f) +
                                                    iVar12 + (local_14 & 0xffff) * 0x20) + iVar11))
                   << 6 | (ushort)*(byte *)((uint)*(byte *)((*puVar31 & 0x1f) +
                                                           iVar12 + (uint)uVar27 * 0x20) + iVar10);
              *puVar29 = uVar13;
            }
            local_78 = local_78 + iVar18;
            puVar29 = puVar29 + 1;
            local_74 = local_74 + iVar17;
            iVar28 = iVar28 + iVar15;
            puVar31 = (uint *)((int)puVar31 + 2);
          case 2:
            uVar13 = (ushort)((uint)local_78 >> 0x10);
            if (uVar13 < *puVar29) {
              uVar27 = *(ushort *)
                        ((iVar28 >> 0x13 & iVar6 * 2 | (local_74 >> 0x14 & uVar7) << (bVar22 & 0x1f)
                         ) + iVar5);
              uVar14 = (uVar27 >> 0xb) + sVar3;
              if (0x1f < uVar14) {
                uVar14 = 0x1f;
              }
              local_14 = ((uVar27 & 0x7c0) >> 6) + local_54;
              if (0x1f < (ushort)local_14) {
                local_14 = 0x1f;
              }
              uVar27 = (uVar27 & 0x1f) + sVar4;
              if (0x1f < uVar27) {
                uVar27 = 0x1f;
              }
              uVar24 = *puVar31 & 0xffff;
              *(ushort *)puVar31 =
                   ((ushort)*(byte *)((uint)*(byte *)((uVar24 >> 0xb) + iVar12 + (uint)uVar14 * 0x20
                                                     ) + iVar9) << 5 |
                   (ushort)*(byte *)((uint)*(byte *)((uVar24 >> 6 & 0x1f) +
                                                    iVar12 + (local_14 & 0xffff) * 0x20) + iVar11))
                   << 6 | (ushort)*(byte *)((uint)*(byte *)((*puVar31 & 0x1f) +
                                                           iVar12 + (uint)uVar27 * 0x20) + iVar10);
              *puVar29 = uVar13;
            }
            local_78 = local_78 + iVar18;
            puVar29 = puVar29 + 1;
            local_74 = local_74 + iVar17;
            iVar28 = iVar28 + iVar15;
            puVar31 = (uint *)((int)puVar31 + 2);
          case 1:
            uVar13 = (ushort)((uint)local_78 >> 0x10);
            if (uVar13 < *puVar29) {
              uVar27 = *(ushort *)
                        ((iVar28 >> 0x13 & iVar6 * 2 | (local_74 >> 0x14 & uVar7) << (bVar22 & 0x1f)
                         ) + iVar5);
              uVar14 = (ushort)*puVar31;
              uVar23 = (uVar27 >> 0xb) + sVar3;
              if (0x1f < uVar23) {
                uVar23 = 0x1f;
              }
              local_54 = ((uVar27 & 0x7c0) >> 6) + local_54;
              if (0x1f < (ushort)local_54) {
                local_54 = 0x1f;
              }
              uVar27 = (uVar27 & 0x1f) + sVar4;
              if (0x1f < uVar27) {
                uVar27 = 0x1f;
              }
              *(ushort *)puVar31 =
                   ((ushort)*(byte *)((uint)*(byte *)((uint)(uVar14 >> 0xb) +
                                                     iVar12 + (uint)uVar23 * 0x20) + iVar9) << 5 |
                   (ushort)*(byte *)((uint)*(byte *)((uVar14 >> 6 & 0x1f) +
                                                    iVar12 + (local_54 & 0xffff) * 0x20) + iVar11))
                   << 6 | (ushort)*(byte *)((uint)*(byte *)((uVar14 & 0x1f) +
                                                           iVar12 + (uint)uVar27 * 0x20) + iVar10);
              *puVar29 = uVar13;
            }
          }
        }
      }
    }
  }
  return;
}


