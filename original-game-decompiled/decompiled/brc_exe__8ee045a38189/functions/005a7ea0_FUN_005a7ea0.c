
/* ==== FUN_005a7ea0 @ 005a7ea0 ==== 
 * signature: undefined __thiscall FUN_005a7ea0(void * this, int param_1, int param_2)
 * body: 005a7ea0-005a9126
 */

void __thiscall FUN_005a7ea0(void *this,int param_1,int param_2)

{
  ushort *puVar1;
  short sVar2;
  short sVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  ushort uVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  uint uVar19;
  byte bVar20;
  ushort uVar21;
  uint uVar22;
  int iVar23;
  ushort uVar24;
  int iVar25;
  int iVar26;
  ushort *puVar27;
  ushort *puVar28;
  int iVar29;
  longlong lVar30;
  longlong lVar31;
  int local_88;
  uint local_5c;
  uint local_48;
  uint local_44;
  uint local_40;
  int local_3c;
  int local_38;
  int local_2c;
  
  iVar4 = *(int *)((int)this + 0x18);
  iVar5 = *(int *)((int)this + 0x1c);
  uVar6 = *(uint *)((int)this + 0x20);
  uVar7 = *(undefined4 *)((int)this + 0x24);
  lVar30 = __ftol();
  lVar31 = __ftol();
  uVar22 = (int)lVar31 - (int)lVar30;
  if (uVar22 != 0) {
    sVar2 = *(short *)((int)this + 0x28);
    local_5c = (uint)*(ushort *)((int)this + 0x2a);
    iVar8 = *(int *)((int)this + 0x30);
    iVar9 = *(int *)((int)this + 0x38);
    iVar25 = (int)lVar30 * 2;
    sVar3 = *(short *)((int)this + 0x2c);
    puVar28 = (ushort *)(*(int *)this + iVar25);
    local_3c = *(int *)(param_1 + 0x1c);
    iVar10 = *(int *)((int)this + 0x34);
    local_38 = *(int *)(param_1 + 0x20);
    local_2c = *(int *)(param_1 + 0x18);
    iVar12 = (*(int *)(param_2 + 0x18) - local_2c) / (int)uVar22;
    local_88 = *(int *)(param_1 + 0x24);
    iVar13 = (*(int *)(param_2 + 0x1c) - local_3c) / (int)uVar22;
    iVar14 = (*(int *)(param_2 + 0x20) - local_38) / (int)uVar22;
    iVar15 = (*(int *)(param_2 + 0x24) - local_88) / (int)uVar22;
    puVar27 = (ushort *)(*(int *)((int)this + 0x10) + iVar25);
    puVar1 = puVar27 + uVar22;
    if (puVar27 != puVar1) {
      do {
        if ((ushort)((uint)local_88 >> 0x10) < *puVar27) break;
        local_88 = local_88 + iVar15;
        puVar27 = puVar27 + 1;
        local_2c = local_2c + iVar12;
        local_3c = local_3c + iVar13;
        local_38 = local_38 + iVar14;
        uVar22 = uVar22 - 1;
        puVar28 = puVar28 + 1;
      } while (puVar27 != puVar1);
      if (puVar27 != puVar1) {
        iVar13 = iVar13 * 8;
        puVar1 = puVar28 + (uVar22 & 0xfffffff8);
        iVar14 = iVar14 * 8;
        iVar12 = iVar12 * 8;
        bVar20 = (byte)uVar7;
        iVar25 = local_2c / (local_38 >> 9) << 0x12;
        iVar26 = local_3c / (local_38 >> 9) << 0x12;
        while( true ) {
          uVar11 = (ushort)((uint)local_88 >> 0x10);
          if (puVar28 == puVar1) break;
          local_2c = local_2c + iVar12;
          local_3c = local_3c + iVar13;
          local_38 = local_38 + iVar14;
          iVar16 = (local_2c / (local_38 >> 9)) * 0x40000;
          iVar17 = (local_3c / (local_38 >> 9)) * 0x40000;
          iVar18 = iVar16 - iVar25 >> 3;
          iVar23 = iVar17 - iVar26 >> 3;
          if (uVar11 < *puVar27) {
            uVar24 = *(ushort *)
                      ((iVar25 >> 0x13 & iVar5 * 2 | (iVar26 >> 0x14 & uVar6) << (bVar20 & 0x1f)) +
                      iVar4);
            local_44 = (uint)*puVar28;
            uVar21 = (uVar24 >> 0xb) + sVar2;
            if (0x1f < uVar21) {
              uVar21 = 0x1f;
            }
            uVar19 = ((uVar24 & 0x7c0) >> 6) + local_5c;
            if (0x1f < (ushort)uVar19) {
              uVar19 = 0x1f;
            }
            uVar24 = (uVar24 & 0x1f) + sVar3;
            if (0x1f < uVar24) {
              uVar24 = 0x1f;
            }
            *puVar28 = (ushort)((int)((((uint)(ushort)(((*(byte *)((uint)uVar21 + iVar8) & 0x1f) <<
                                                        5 | (ushort)*(byte *)((uVar19 & 0xffff) +
                                                                             iVar10)) << 6) |
                                       (uint)*(byte *)((uint)uVar24 + iVar9)) & 0xfffff7de) +
                                     (local_44 & 0xf7de)) >> 1);
            *puVar27 = uVar11;
          }
          uVar11 = (ushort)((uint)(local_88 + iVar15) >> 0x10);
          if (uVar11 < puVar27[1]) {
            uVar24 = *(ushort *)
                      ((iVar25 + iVar18 >> 0x13 & iVar5 * 2 |
                       (iVar26 + iVar23 >> 0x14 & uVar6) << (bVar20 & 0x1f)) + iVar4);
            local_44 = (uint)puVar28[1];
            uVar21 = (uVar24 >> 0xb) + sVar2;
            if (0x1f < uVar21) {
              uVar21 = 0x1f;
            }
            uVar19 = ((uVar24 & 0x7c0) >> 6) + local_5c;
            if (0x1f < (ushort)uVar19) {
              uVar19 = 0x1f;
            }
            uVar24 = (uVar24 & 0x1f) + sVar3;
            if (0x1f < uVar24) {
              uVar24 = 0x1f;
            }
            puVar28[1] = (ushort)((int)((((uint)(ushort)(((*(byte *)((uint)uVar21 + iVar8) & 0x1f)
                                                          << 5 | (ushort)*(byte *)((uVar19 & 0xffff)
                                                                                  + iVar10)) << 6) |
                                         (uint)*(byte *)((uint)uVar24 + iVar9)) & 0xfffff7de) +
                                       (local_44 & 0xf7de)) >> 1);
            puVar27[1] = uVar11;
          }
          iVar29 = iVar25 + iVar18 + iVar18;
          local_88 = local_88 + iVar15 + iVar15;
          iVar25 = iVar26 + iVar23 + iVar23;
          uVar11 = (ushort)((uint)local_88 >> 0x10);
          if (uVar11 < puVar27[2]) {
            uVar24 = *(ushort *)
                      ((iVar29 >> 0x13 & iVar5 * 2 | (iVar25 >> 0x14 & uVar6) << (bVar20 & 0x1f)) +
                      iVar4);
            local_44 = (uint)puVar28[2];
            uVar21 = (uVar24 >> 0xb) + sVar2;
            if (0x1f < uVar21) {
              uVar21 = 0x1f;
            }
            uVar19 = ((uVar24 & 0x7c0) >> 6) + local_5c;
            if (0x1f < (ushort)uVar19) {
              uVar19 = 0x1f;
            }
            uVar24 = (uVar24 & 0x1f) + sVar3;
            if (0x1f < uVar24) {
              uVar24 = 0x1f;
            }
            puVar28[2] = (ushort)((int)((((uint)(ushort)(((*(byte *)((uint)uVar21 + iVar8) & 0x1f)
                                                          << 5 | (ushort)*(byte *)((uVar19 & 0xffff)
                                                                                  + iVar10)) << 6) |
                                         (uint)*(byte *)((uint)uVar24 + iVar9)) & 0xfffff7de) +
                                       (local_44 & 0xf7de)) >> 1);
            puVar27[2] = uVar11;
          }
          iVar29 = iVar29 + iVar18;
          local_88 = local_88 + iVar15;
          iVar25 = iVar25 + iVar23;
          uVar11 = (ushort)((uint)local_88 >> 0x10);
          if (uVar11 < puVar27[3]) {
            uVar24 = *(ushort *)
                      ((iVar29 >> 0x13 & iVar5 * 2 | (iVar25 >> 0x14 & uVar6) << (bVar20 & 0x1f)) +
                      iVar4);
            local_44 = (uint)puVar28[3];
            uVar21 = (uVar24 >> 0xb) + sVar2;
            if (0x1f < uVar21) {
              uVar21 = 0x1f;
            }
            uVar19 = ((uVar24 & 0x7c0) >> 6) + local_5c;
            if (0x1f < (ushort)uVar19) {
              uVar19 = 0x1f;
            }
            uVar24 = (uVar24 & 0x1f) + sVar3;
            if (0x1f < uVar24) {
              uVar24 = 0x1f;
            }
            puVar28[3] = (ushort)((int)((((uint)(ushort)(((*(byte *)((uint)uVar21 + iVar8) & 0x1f)
                                                          << 5 | (ushort)*(byte *)((uVar19 & 0xffff)
                                                                                  + iVar10)) << 6) |
                                         (uint)*(byte *)((uint)uVar24 + iVar9)) & 0xfffff7de) +
                                       (local_44 & 0xf7de)) >> 1);
            puVar27[3] = uVar11;
          }
          iVar29 = iVar29 + iVar18;
          local_88 = local_88 + iVar15;
          iVar25 = iVar25 + iVar23;
          uVar11 = (ushort)((uint)local_88 >> 0x10);
          if (uVar11 < puVar27[4]) {
            uVar24 = *(ushort *)
                      ((iVar29 >> 0x13 & iVar5 * 2 | (iVar25 >> 0x14 & uVar6) << (bVar20 & 0x1f)) +
                      iVar4);
            local_44 = (uint)puVar28[4];
            uVar21 = (uVar24 >> 0xb) + sVar2;
            if (0x1f < uVar21) {
              uVar21 = 0x1f;
            }
            uVar19 = ((uVar24 & 0x7c0) >> 6) + local_5c;
            if (0x1f < (ushort)uVar19) {
              uVar19 = 0x1f;
            }
            uVar24 = (uVar24 & 0x1f) + sVar3;
            if (0x1f < uVar24) {
              uVar24 = 0x1f;
            }
            puVar28[4] = (ushort)((int)((((uint)(ushort)(((*(byte *)((uint)uVar21 + iVar8) & 0x1f)
                                                          << 5 | (ushort)*(byte *)((uVar19 & 0xffff)
                                                                                  + iVar10)) << 6) |
                                         (uint)*(byte *)((uint)uVar24 + iVar9)) & 0xfffff7de) +
                                       (local_44 & 0xf7de)) >> 1);
            puVar27[4] = uVar11;
          }
          iVar29 = iVar29 + iVar18;
          local_88 = local_88 + iVar15;
          iVar25 = iVar25 + iVar23;
          uVar11 = (ushort)((uint)local_88 >> 0x10);
          if (uVar11 < puVar27[5]) {
            uVar24 = *(ushort *)
                      ((iVar29 >> 0x13 & iVar5 * 2 | (iVar25 >> 0x14 & uVar6) << (bVar20 & 0x1f)) +
                      iVar4);
            local_44 = (uint)puVar28[5];
            uVar21 = (uVar24 >> 0xb) + sVar2;
            if (0x1f < uVar21) {
              uVar21 = 0x1f;
            }
            uVar19 = ((uVar24 & 0x7c0) >> 6) + local_5c;
            if (0x1f < (ushort)uVar19) {
              uVar19 = 0x1f;
            }
            uVar24 = (uVar24 & 0x1f) + sVar3;
            if (0x1f < uVar24) {
              uVar24 = 0x1f;
            }
            puVar28[5] = (ushort)((int)((((uint)(ushort)(((ushort)*(byte *)((uVar19 & 0xffff) +
                                                                           iVar10) |
                                                         (*(byte *)((uint)uVar21 + iVar8) & 0x1f) <<
                                                         5) << 6) |
                                         (uint)*(byte *)((uint)uVar24 + iVar9)) & 0xfffff7de) +
                                       (local_44 & 0xf7de)) >> 1);
            puVar27[5] = uVar11;
          }
          iVar29 = iVar29 + iVar18;
          local_88 = local_88 + iVar15;
          iVar25 = iVar25 + iVar23;
          uVar11 = (ushort)((uint)local_88 >> 0x10);
          if (uVar11 < puVar27[6]) {
            local_44 = (uint)puVar28[6];
            uVar24 = *(ushort *)
                      ((iVar29 >> 0x13 & iVar5 * 2 | (iVar25 >> 0x14 & uVar6) << (bVar20 & 0x1f)) +
                      iVar4);
            uVar21 = (uVar24 >> 0xb) + sVar2;
            if (0x1f < uVar21) {
              uVar21 = 0x1f;
            }
            uVar19 = ((uVar24 & 0x7c0) >> 6) + local_5c;
            if (0x1f < (ushort)uVar19) {
              uVar19 = 0x1f;
            }
            uVar24 = (uVar24 & 0x1f) + sVar3;
            if (0x1f < uVar24) {
              uVar24 = 0x1f;
            }
            local_40 = (uint)(ushort)(((ushort)*(byte *)((uVar19 & 0xffff) + iVar10) |
                                      (*(byte *)((uint)uVar21 + iVar8) & 0x1f) << 5) << 6);
            puVar28[6] = (ushort)((int)(((local_40 | *(byte *)((uint)uVar24 + iVar9)) & 0xfffff7de)
                                       + (local_44 & 0xf7de)) >> 1);
            puVar27[6] = uVar11;
          }
          local_88 = local_88 + iVar15;
          uVar11 = (ushort)((uint)local_88 >> 0x10);
          if (uVar11 < puVar27[7]) {
            uVar24 = *(ushort *)
                      ((iVar29 + iVar18 >> 0x13 & iVar5 * 2 |
                       (iVar25 + iVar23 >> 0x14 & uVar6) << (bVar20 & 0x1f)) + iVar4);
            uVar21 = (uVar24 >> 0xb) + sVar2;
            if (0x1f < uVar21) {
              uVar21 = 0x1f;
            }
            uVar19 = ((uVar24 & 0x7c0) >> 6) + local_5c;
            if (0x1f < (ushort)uVar19) {
              uVar19 = 0x1f;
            }
            uVar24 = (uVar24 & 0x1f) + sVar3;
            if (0x1f < uVar24) {
              uVar24 = 0x1f;
            }
            puVar28[7] = (ushort)((int)(((((uint)*(byte *)((uVar19 & 0xffff) + iVar10) |
                                          (*(byte *)((uint)uVar21 + iVar8) & 0x1f) << 5) << 6 |
                                         (uint)*(byte *)((uint)uVar24 + iVar9)) & 0xfffff7de) +
                                       (puVar28[7] & 0xfffff7de)) >> 1);
            puVar27[7] = uVar11;
          }
          local_88 = local_88 + iVar15;
          puVar28 = puVar28 + 8;
          puVar27 = puVar27 + 8;
          iVar25 = iVar16;
          iVar26 = iVar17;
        }
        uVar22 = uVar22 & 7;
        if (uVar22 != 0) {
          iVar14 = (int)(local_38 + (iVar14 >> 3) * uVar22) >> 9;
          iVar12 = (((int)((iVar12 >> 3) * uVar22 + local_2c) / iVar14) * 0x40000 - iVar25) /
                   (int)uVar22;
          iVar13 = (((int)((iVar13 >> 3) * uVar22 + local_3c) / iVar14) * 0x40000 - iVar26) /
                   (int)uVar22;
          switch(uVar22) {
          case 7:
            if (uVar11 < *puVar27) {
              uVar24 = *(ushort *)
                        ((iVar5 * 2 & iVar25 >> 0x13 | (iVar26 >> 0x14 & uVar6) << (bVar20 & 0x1f))
                        + iVar4);
              uVar21 = (uVar24 >> 0xb) + sVar2;
              if (0x1f < uVar21) {
                uVar21 = 0x1f;
              }
              uVar22 = ((uVar24 & 0x7c0) >> 6) + local_5c;
              if (0x1f < (ushort)uVar22) {
                uVar22 = 0x1f;
              }
              uVar24 = (uVar24 & 0x1f) + sVar3;
              if (0x1f < uVar24) {
                uVar24 = 0x1f;
              }
              *puVar28 = (ushort)((int)(((((uint)*(byte *)((uVar22 & 0xffff) + iVar10) |
                                          (*(byte *)((uint)uVar21 + iVar8) & 0x1f) << 5) << 6 |
                                         (uint)*(byte *)((uint)uVar24 + iVar9)) & 0xfffff7de) +
                                       (*puVar28 & 0xfffff7de)) >> 1);
              *puVar27 = uVar11;
            }
            local_88 = local_88 + iVar15;
            puVar27 = puVar27 + 1;
            puVar28 = puVar28 + 1;
            iVar25 = iVar12 + iVar25;
            iVar26 = iVar13 + iVar26;
          case 6:
            uVar11 = (ushort)((uint)local_88 >> 0x10);
            if (uVar11 < *puVar27) {
              local_40 = (uint)*puVar28;
              uVar24 = *(ushort *)
                        ((iVar25 >> 0x13 & iVar5 * 2 | (iVar26 >> 0x14 & uVar6) << (bVar20 & 0x1f))
                        + iVar4);
              uVar21 = (uVar24 >> 0xb) + sVar2;
              if (0x1f < uVar21) {
                uVar21 = 0x1f;
              }
              uVar22 = ((uVar24 & 0x7c0) >> 6) + local_5c;
              if (0x1f < (ushort)uVar22) {
                uVar22 = 0x1f;
              }
              uVar24 = (uVar24 & 0x1f) + sVar3;
              if (0x1f < uVar24) {
                uVar24 = 0x1f;
              }
              local_48 = (uint)(ushort)(((ushort)*(byte *)((uVar22 & 0xffff) + iVar10) |
                                        (*(byte *)((uint)uVar21 + iVar8) & 0x1f) << 5) << 6);
              *puVar28 = (ushort)((int)(((local_48 | *(byte *)((uint)uVar24 + iVar9)) & 0xfffff7de)
                                       + (local_40 & 0xf7de)) >> 1);
              *puVar27 = uVar11;
            }
            local_88 = local_88 + iVar15;
            puVar27 = puVar27 + 1;
            iVar25 = iVar25 + iVar12;
            iVar26 = iVar26 + iVar13;
            puVar28 = puVar28 + 1;
          case 5:
            uVar11 = (ushort)((uint)local_88 >> 0x10);
            if (uVar11 < *puVar27) {
              uVar24 = *(ushort *)
                        ((iVar25 >> 0x13 & iVar5 * 2 | (iVar26 >> 0x14 & uVar6) << (bVar20 & 0x1f))
                        + iVar4);
              local_40 = (uint)*puVar28;
              uVar21 = (uVar24 >> 0xb) + sVar2;
              if (0x1f < uVar21) {
                uVar21 = 0x1f;
              }
              uVar22 = ((uVar24 & 0x7c0) >> 6) + local_5c;
              if (0x1f < (ushort)uVar22) {
                uVar22 = 0x1f;
              }
              uVar24 = (uVar24 & 0x1f) + sVar3;
              if (0x1f < uVar24) {
                uVar24 = 0x1f;
              }
              local_48 = (uint)(ushort)(((ushort)*(byte *)((uVar22 & 0xffff) + iVar10) |
                                        (*(byte *)((uint)uVar21 + iVar8) & 0x1f) << 5) << 6);
              *puVar28 = (ushort)((int)(((local_48 | *(byte *)((uint)uVar24 + iVar9)) & 0xfffff7de)
                                       + (local_40 & 0xf7de)) >> 1);
              *puVar27 = uVar11;
            }
            local_88 = local_88 + iVar15;
            puVar27 = puVar27 + 1;
            iVar25 = iVar25 + iVar12;
            iVar26 = iVar26 + iVar13;
            puVar28 = puVar28 + 1;
          case 4:
            uVar11 = (ushort)((uint)local_88 >> 0x10);
            if (uVar11 < *puVar27) {
              uVar24 = *(ushort *)
                        ((iVar25 >> 0x13 & iVar5 * 2 | (iVar26 >> 0x14 & uVar6) << (bVar20 & 0x1f))
                        + iVar4);
              local_40 = (uint)*puVar28;
              uVar21 = (uVar24 >> 0xb) + sVar2;
              if (0x1f < uVar21) {
                uVar21 = 0x1f;
              }
              uVar22 = ((uVar24 & 0x7c0) >> 6) + local_5c;
              if (0x1f < (ushort)uVar22) {
                uVar22 = 0x1f;
              }
              uVar24 = (uVar24 & 0x1f) + sVar3;
              if (0x1f < uVar24) {
                uVar24 = 0x1f;
              }
              local_48 = (uint)(ushort)(((ushort)*(byte *)((uVar22 & 0xffff) + iVar10) |
                                        (*(byte *)((uint)uVar21 + iVar8) & 0x1f) << 5) << 6);
              *puVar28 = (ushort)((int)(((local_48 | *(byte *)((uint)uVar24 + iVar9)) & 0xfffff7de)
                                       + (local_40 & 0xf7de)) >> 1);
              *puVar27 = uVar11;
            }
            local_88 = local_88 + iVar15;
            puVar27 = puVar27 + 1;
            iVar25 = iVar25 + iVar12;
            iVar26 = iVar26 + iVar13;
            puVar28 = puVar28 + 1;
          case 3:
            uVar11 = (ushort)((uint)local_88 >> 0x10);
            if (uVar11 < *puVar27) {
              uVar24 = *(ushort *)
                        ((iVar25 >> 0x13 & iVar5 * 2 | (iVar26 >> 0x14 & uVar6) << (bVar20 & 0x1f))
                        + iVar4);
              local_40 = (uint)*puVar28;
              uVar21 = (uVar24 >> 0xb) + sVar2;
              if (0x1f < uVar21) {
                uVar21 = 0x1f;
              }
              uVar22 = ((uVar24 & 0x7c0) >> 6) + local_5c;
              if (0x1f < (ushort)uVar22) {
                uVar22 = 0x1f;
              }
              uVar24 = (uVar24 & 0x1f) + sVar3;
              if (0x1f < uVar24) {
                uVar24 = 0x1f;
              }
              local_48 = (uint)(ushort)(((ushort)*(byte *)((uVar22 & 0xffff) + iVar10) |
                                        (*(byte *)((uint)uVar21 + iVar8) & 0x1f) << 5) << 6);
              *puVar28 = (ushort)((int)(((local_48 | *(byte *)((uint)uVar24 + iVar9)) & 0xfffff7de)
                                       + (local_40 & 0xf7de)) >> 1);
              *puVar27 = uVar11;
            }
            local_88 = local_88 + iVar15;
            puVar27 = puVar27 + 1;
            iVar25 = iVar25 + iVar12;
            iVar26 = iVar26 + iVar13;
            puVar28 = puVar28 + 1;
          case 2:
            uVar11 = (ushort)((uint)local_88 >> 0x10);
            if (uVar11 < *puVar27) {
              uVar24 = *(ushort *)
                        ((iVar25 >> 0x13 & iVar5 * 2 | (iVar26 >> 0x14 & uVar6) << (bVar20 & 0x1f))
                        + iVar4);
              local_40 = (uint)*puVar28;
              uVar21 = (uVar24 >> 0xb) + sVar2;
              if (0x1f < uVar21) {
                uVar21 = 0x1f;
              }
              uVar22 = ((uVar24 & 0x7c0) >> 6) + local_5c;
              if (0x1f < (ushort)uVar22) {
                uVar22 = 0x1f;
              }
              uVar24 = (uVar24 & 0x1f) + sVar3;
              if (0x1f < uVar24) {
                uVar24 = 0x1f;
              }
              local_48 = (uint)(ushort)(((ushort)*(byte *)((uVar22 & 0xffff) + iVar10) |
                                        (*(byte *)((uint)uVar21 + iVar8) & 0x1f) << 5) << 6);
              *puVar28 = (ushort)((int)(((local_48 | *(byte *)((uint)uVar24 + iVar9)) & 0xfffff7de)
                                       + (local_40 & 0xf7de)) >> 1);
              *puVar27 = uVar11;
            }
            local_88 = local_88 + iVar15;
            puVar27 = puVar27 + 1;
            iVar25 = iVar25 + iVar12;
            iVar26 = iVar26 + iVar13;
            puVar28 = puVar28 + 1;
          case 1:
            uVar11 = (ushort)((uint)local_88 >> 0x10);
            if (uVar11 < *puVar27) {
              uVar24 = *(ushort *)
                        ((iVar25 >> 0x13 & iVar5 * 2 | (iVar26 >> 0x14 & uVar6) << (bVar20 & 0x1f))
                        + iVar4);
              uVar21 = (uVar24 >> 0xb) + sVar2;
              if (0x1f < uVar21) {
                uVar21 = 0x1f;
              }
              local_5c = ((uVar24 & 0x7c0) >> 6) + local_5c;
              if (0x1f < (ushort)local_5c) {
                local_5c = 0x1f;
              }
              uVar24 = (uVar24 & 0x1f) + sVar3;
              if (0x1f < uVar24) {
                uVar24 = 0x1f;
              }
              *puVar28 = (ushort)((int)(((((uint)*(byte *)((local_5c & 0xffff) + iVar10) |
                                          (*(byte *)((uint)uVar21 + iVar8) & 0x1f) << 5) << 6 |
                                         (uint)*(byte *)((uint)uVar24 + iVar9)) & 0xfffff7de) +
                                       (*puVar28 & 0xfffff7de)) >> 1);
              *puVar27 = uVar11;
            }
          }
        }
      }
    }
  }
  return;
}


