
/* ==== FUN_005a0220 @ 005a0220 ==== 
 * signature: undefined __thiscall FUN_005a0220(void * this, int param_1, int param_2)
 * body: 005a0220-005a1272
 */

void __thiscall FUN_005a0220(void *this,int param_1,int param_2)

{
  ushort *puVar1;
  short sVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  ushort uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  byte bVar17;
  uint uVar18;
  int iVar19;
  uint uVar20;
  int iVar21;
  ushort *puVar22;
  ushort *puVar23;
  ushort uVar24;
  int iVar25;
  longlong lVar26;
  longlong lVar27;
  uint local_48;
  uint local_44;
  int local_34;
  int local_30;
  int local_28;
  uint local_14;
  uint local_10;
  uint local_c;
  uint local_8;
  
  iVar16 = *(int *)((int)this + 0x18);
  iVar3 = *(int *)((int)this + 0x1c);
  uVar4 = *(uint *)((int)this + 0x20);
  uVar5 = *(undefined4 *)((int)this + 0x24);
  lVar26 = __ftol();
  lVar27 = __ftol();
  uVar18 = (int)lVar27 - (int)lVar26;
  if (uVar18 != 0) {
    local_44 = (uint)*(ushort *)((int)this + 0x2a);
    iVar21 = (int)lVar26 * 2;
    puVar23 = (ushort *)(*(int *)this + iVar21);
    local_34 = *(int *)(param_1 + 0x1c);
    local_48 = (uint)*(ushort *)((int)this + 0x28);
    sVar2 = *(short *)((int)this + 0x2c);
    local_30 = *(int *)(param_1 + 0x20);
    local_28 = *(int *)(param_1 + 0x18);
    iVar7 = (*(int *)(param_2 + 0x18) - local_28) / (int)uVar18;
    param_1 = *(int *)(param_1 + 0x24);
    iVar8 = (*(int *)(param_2 + 0x1c) - local_34) / (int)uVar18;
    iVar9 = (*(int *)(param_2 + 0x20) - local_30) / (int)uVar18;
    iVar10 = (*(int *)(param_2 + 0x24) - param_1) / (int)uVar18;
    puVar22 = (ushort *)(*(int *)((int)this + 0x10) + iVar21);
    puVar1 = puVar22 + uVar18;
    if (puVar22 != puVar1) {
      do {
        if ((ushort)((uint)param_1 >> 0x10) < *puVar22) break;
        param_1 = param_1 + iVar10;
        local_28 = local_28 + iVar7;
        local_34 = local_34 + iVar8;
        puVar22 = puVar22 + 1;
        local_30 = local_30 + iVar9;
        uVar18 = uVar18 - 1;
        puVar23 = puVar23 + 1;
      } while (puVar22 != puVar1);
      if (puVar22 != puVar1) {
        iVar8 = iVar8 * 8;
        puVar1 = puVar23 + (uVar18 & 0xfffffff8);
        iVar9 = iVar9 * 8;
        iVar7 = iVar7 * 8;
        bVar17 = (byte)uVar5;
        iVar21 = local_28 / (local_30 >> 9) << 0x12;
        iVar25 = local_34 / (local_30 >> 9) << 0x12;
        while( true ) {
          uVar6 = (ushort)((uint)param_1 >> 0x10);
          if (puVar23 == puVar1) break;
          local_28 = local_28 + iVar7;
          local_34 = local_34 + iVar8;
          local_30 = local_30 + iVar9;
          iVar11 = (local_28 / (local_30 >> 9)) * 0x40000;
          iVar12 = (local_34 / (local_30 >> 9)) * 0x40000;
          iVar13 = iVar11 - iVar21 >> 3;
          iVar19 = iVar12 - iVar25 >> 3;
          if (uVar6 < *puVar22) {
            local_8 = (uint)*puVar23;
            uVar24 = *(ushort *)
                      ((iVar3 * 2 & iVar21 >> 0x13 | (iVar25 >> 0x14 & uVar4) << (bVar17 & 0x1f)) +
                      iVar16);
            iVar14 = (uVar24 >> 0xb) + local_48;
            if (0x1f < (ushort)iVar14) {
              iVar14 = 0x1f;
            }
            local_10 = ((uVar24 & 0x7c0) >> 6) + local_44;
            if (0x1f < (ushort)local_10) {
              local_10 = 0x1f;
            }
            uVar24 = (uVar24 & 0x1f) + sVar2;
            if (0x1f < uVar24) {
              uVar24 = 0x1f;
            }
            *puVar23 = (ushort)((int)(((((iVar14 << 5 | local_10) & 0x3ff) << 6 | (uint)uVar24) &
                                      0xfffff7de) + (local_8 & 0xf7de)) >> 1);
            *puVar22 = uVar6;
          }
          uVar6 = (ushort)((uint)(param_1 + iVar10) >> 0x10);
          if (uVar6 < puVar22[1]) {
            uVar24 = *(ushort *)
                      ((iVar3 * 2 & iVar21 + iVar13 >> 0x13 |
                       (iVar25 + iVar19 >> 0x14 & uVar4) << (bVar17 & 0x1f)) + iVar16);
            local_c = (uint)puVar23[1];
            iVar14 = (uVar24 >> 0xb) + local_48;
            if (0x1f < (ushort)iVar14) {
              iVar14 = 0x1f;
            }
            local_10 = ((uVar24 & 0x7c0) >> 6) + local_44;
            if (0x1f < (ushort)local_10) {
              local_10 = 0x1f;
            }
            uVar24 = (uVar24 & 0x1f) + sVar2;
            if (0x1f < uVar24) {
              uVar24 = 0x1f;
            }
            puVar23[1] = (ushort)((int)(((((iVar14 << 5 | local_10) & 0x3ff) << 6 | (uint)uVar24) &
                                        0xfffff7de) + (local_c & 0xf7de)) >> 1);
            puVar22[1] = uVar6;
          }
          iVar14 = iVar21 + iVar13 + iVar13;
          iVar21 = param_1 + iVar10 + iVar10;
          iVar25 = iVar25 + iVar19 + iVar19;
          uVar6 = (ushort)((uint)iVar21 >> 0x10);
          if (uVar6 < puVar22[2]) {
            uVar24 = *(ushort *)
                      ((iVar3 * 2 & iVar14 >> 0x13 | (iVar25 >> 0x14 & uVar4) << (bVar17 & 0x1f)) +
                      iVar16);
            local_c = (uint)puVar23[2];
            iVar15 = (uVar24 >> 0xb) + local_48;
            if (0x1f < (ushort)iVar15) {
              iVar15 = 0x1f;
            }
            local_10 = ((uVar24 & 0x7c0) >> 6) + local_44;
            if (0x1f < (ushort)local_10) {
              local_10 = 0x1f;
            }
            uVar24 = (uVar24 & 0x1f) + sVar2;
            if (0x1f < uVar24) {
              uVar24 = 0x1f;
            }
            puVar23[2] = (ushort)((int)(((((iVar15 << 5 | local_10) & 0x3ff) << 6 | (uint)uVar24) &
                                        0xfffff7de) + (local_c & 0xf7de)) >> 1);
            puVar22[2] = uVar6;
          }
          iVar14 = iVar14 + iVar13;
          iVar21 = iVar21 + iVar10;
          iVar25 = iVar25 + iVar19;
          uVar6 = (ushort)((uint)iVar21 >> 0x10);
          if (uVar6 < puVar22[3]) {
            uVar24 = *(ushort *)
                      ((iVar3 * 2 & iVar14 >> 0x13 | (iVar25 >> 0x14 & uVar4) << (bVar17 & 0x1f)) +
                      iVar16);
            local_c = (uint)puVar23[3];
            iVar15 = (uVar24 >> 0xb) + local_48;
            if (0x1f < (ushort)iVar15) {
              iVar15 = 0x1f;
            }
            local_10 = ((uVar24 & 0x7c0) >> 6) + local_44;
            if (0x1f < (ushort)local_10) {
              local_10 = 0x1f;
            }
            uVar24 = (uVar24 & 0x1f) + sVar2;
            if (0x1f < uVar24) {
              uVar24 = 0x1f;
            }
            puVar23[3] = (ushort)((int)(((((iVar15 << 5 | local_10) & 0x3ff) << 6 | (uint)uVar24) &
                                        0xfffff7de) + (local_c & 0xf7de)) >> 1);
            puVar22[3] = uVar6;
          }
          iVar14 = iVar14 + iVar13;
          iVar21 = iVar21 + iVar10;
          iVar25 = iVar25 + iVar19;
          uVar6 = (ushort)((uint)iVar21 >> 0x10);
          if (uVar6 < puVar22[4]) {
            uVar24 = *(ushort *)
                      ((iVar3 * 2 & iVar14 >> 0x13 | (iVar25 >> 0x14 & uVar4) << (bVar17 & 0x1f)) +
                      iVar16);
            local_c = (uint)puVar23[4];
            iVar15 = (uVar24 >> 0xb) + local_48;
            if (0x1f < (ushort)iVar15) {
              iVar15 = 0x1f;
            }
            local_10 = ((uVar24 & 0x7c0) >> 6) + local_44;
            if (0x1f < (ushort)local_10) {
              local_10 = 0x1f;
            }
            uVar24 = (uVar24 & 0x1f) + sVar2;
            if (0x1f < uVar24) {
              uVar24 = 0x1f;
            }
            puVar23[4] = (ushort)((int)(((((iVar15 << 5 | local_10) & 0x3ff) << 6 | (uint)uVar24) &
                                        0xfffff7de) + (local_c & 0xf7de)) >> 1);
            puVar22[4] = uVar6;
          }
          iVar14 = iVar14 + iVar13;
          iVar21 = iVar21 + iVar10;
          iVar25 = iVar25 + iVar19;
          uVar6 = (ushort)((uint)iVar21 >> 0x10);
          if (uVar6 < puVar22[5]) {
            uVar24 = *(ushort *)
                      ((iVar3 * 2 & iVar14 >> 0x13 | (iVar25 >> 0x14 & uVar4) << (bVar17 & 0x1f)) +
                      iVar16);
            local_c = (uint)puVar23[5];
            iVar15 = (uVar24 >> 0xb) + local_48;
            if (0x1f < (ushort)iVar15) {
              iVar15 = 0x1f;
            }
            local_10 = ((uVar24 & 0x7c0) >> 6) + local_44;
            if (0x1f < (ushort)local_10) {
              local_10 = 0x1f;
            }
            uVar24 = (uVar24 & 0x1f) + sVar2;
            if (0x1f < uVar24) {
              uVar24 = 0x1f;
            }
            puVar23[5] = (ushort)((int)(((((iVar15 << 5 | local_10) & 0x3ff) << 6 | (uint)uVar24) &
                                        0xfffff7de) + (local_c & 0xf7de)) >> 1);
            puVar22[5] = uVar6;
          }
          iVar14 = iVar14 + iVar13;
          iVar21 = iVar21 + iVar10;
          iVar25 = iVar25 + iVar19;
          uVar6 = (ushort)((uint)iVar21 >> 0x10);
          if (uVar6 < puVar22[6]) {
            uVar24 = *(ushort *)
                      ((iVar3 * 2 & iVar14 >> 0x13 | (iVar25 >> 0x14 & uVar4) << (bVar17 & 0x1f)) +
                      iVar16);
            local_c = (uint)puVar23[6];
            iVar15 = (uVar24 >> 0xb) + local_48;
            if (0x1f < (ushort)iVar15) {
              iVar15 = 0x1f;
            }
            local_10 = ((uVar24 & 0x7c0) >> 6) + local_44;
            if (0x1f < (ushort)local_10) {
              local_10 = 0x1f;
            }
            uVar24 = (uVar24 & 0x1f) + sVar2;
            if (0x1f < uVar24) {
              uVar24 = 0x1f;
            }
            puVar23[6] = (ushort)((int)(((((iVar15 << 5 | local_10) & 0x3ff) << 6 | (uint)uVar24) &
                                        0xfffff7de) + (local_c & 0xf7de)) >> 1);
            puVar22[6] = uVar6;
          }
          iVar21 = iVar21 + iVar10;
          uVar6 = (ushort)((uint)iVar21 >> 0x10);
          if (uVar6 < puVar22[7]) {
            uVar24 = *(ushort *)
                      ((iVar3 * 2 & iVar14 + iVar13 >> 0x13 |
                       (iVar25 + iVar19 >> 0x14 & uVar4) << (bVar17 & 0x1f)) + iVar16);
            iVar25 = (uVar24 >> 0xb) + local_48;
            if (0x1f < (ushort)iVar25) {
              iVar25 = 0x1f;
            }
            uVar20 = ((uVar24 & 0x7c0) >> 6) + local_44;
            if (0x1f < (ushort)uVar20) {
              uVar20 = 0x1f;
            }
            uVar24 = (uVar24 & 0x1f) + sVar2;
            if (0x1f < uVar24) {
              uVar24 = 0x1f;
            }
            puVar23[7] = (ushort)((int)(((((iVar25 << 5 | uVar20) & 0x3ff) << 6 | (uint)uVar24) &
                                        0xfffff7de) + (puVar23[7] & 0xfffff7de)) >> 1);
            puVar22[7] = uVar6;
          }
          puVar23 = puVar23 + 8;
          param_1 = iVar21 + iVar10;
          puVar22 = puVar22 + 8;
          iVar21 = iVar11;
          iVar25 = iVar12;
        }
        uVar18 = uVar18 & 7;
        if (uVar18 != 0) {
          iVar9 = (int)(local_30 + (iVar9 >> 3) * uVar18) >> 9;
          iVar7 = (((int)((iVar7 >> 3) * uVar18 + local_28) / iVar9) * 0x40000 - iVar21) /
                  (int)uVar18;
          iVar8 = (((int)((iVar8 >> 3) * uVar18 + local_34) / iVar9) * 0x40000 - iVar25) /
                  (int)uVar18;
          switch(uVar18) {
          case 7:
            if (uVar6 < *puVar22) {
              uVar24 = *(ushort *)
                        ((iVar3 * 2 & iVar21 >> 0x13 | (iVar25 >> 0x14 & uVar4) << (bVar17 & 0x1f))
                        + iVar16);
              iVar9 = (uVar24 >> 0xb) + local_48;
              if (0x1f < (ushort)iVar9) {
                iVar9 = 0x1f;
              }
              uVar18 = ((uVar24 & 0x7c0) >> 6) + local_44;
              if (0x1f < (ushort)uVar18) {
                uVar18 = 0x1f;
              }
              uVar24 = (uVar24 & 0x1f) + sVar2;
              if (0x1f < uVar24) {
                uVar24 = 0x1f;
              }
              *puVar23 = (ushort)((int)(((((iVar9 << 5 | uVar18) & 0x3ff) << 6 | (uint)uVar24) &
                                        0xfffff7de) + (*puVar23 & 0xfffff7de)) >> 1);
              *puVar22 = uVar6;
            }
            param_1 = param_1 + iVar10;
            iVar21 = iVar7 + iVar21;
            puVar22 = puVar22 + 1;
            iVar25 = iVar8 + iVar25;
            puVar23 = puVar23 + 1;
          case 6:
            uVar6 = (ushort)((uint)param_1 >> 0x10);
            if (uVar6 < *puVar22) {
              uVar24 = *(ushort *)
                        ((iVar3 * 2 & iVar21 >> 0x13 | (iVar25 >> 0x14 & uVar4) << (bVar17 & 0x1f))
                        + iVar16);
              iVar9 = (uVar24 >> 0xb) + local_48;
              if (0x1f < (ushort)iVar9) {
                iVar9 = 0x1f;
              }
              local_14 = ((uVar24 & 0x7c0) >> 6) + local_44;
              if (0x1f < (ushort)local_14) {
                local_14 = 0x1f;
              }
              uVar24 = (uVar24 & 0x1f) + sVar2;
              if (0x1f < uVar24) {
                uVar24 = 0x1f;
              }
              *puVar23 = (ushort)((int)(((((iVar9 << 5 | local_14) & 0x3ff) << 6 | (uint)uVar24) &
                                        0xfffff7de) + (*puVar23 & 0xfffff7de)) >> 1);
              *puVar22 = uVar6;
            }
            param_1 = param_1 + iVar10;
            puVar22 = puVar22 + 1;
            iVar21 = iVar21 + iVar7;
            iVar25 = iVar25 + iVar8;
            puVar23 = puVar23 + 1;
          case 5:
            uVar6 = (ushort)((uint)param_1 >> 0x10);
            if (uVar6 < *puVar22) {
              uVar24 = *(ushort *)
                        ((iVar3 * 2 & iVar21 >> 0x13 | (iVar25 >> 0x14 & uVar4) << (bVar17 & 0x1f))
                        + iVar16);
              iVar9 = (uVar24 >> 0xb) + local_48;
              if (0x1f < (ushort)iVar9) {
                iVar9 = 0x1f;
              }
              local_14 = ((uVar24 & 0x7c0) >> 6) + local_44;
              if (0x1f < (ushort)local_14) {
                local_14 = 0x1f;
              }
              uVar24 = (uVar24 & 0x1f) + sVar2;
              if (0x1f < uVar24) {
                uVar24 = 0x1f;
              }
              *puVar23 = (ushort)((int)(((((iVar9 << 5 | local_14) & 0x3ff) << 6 | (uint)uVar24) &
                                        0xfffff7de) + (*puVar23 & 0xfffff7de)) >> 1);
              *puVar22 = uVar6;
            }
            param_1 = param_1 + iVar10;
            puVar22 = puVar22 + 1;
            iVar21 = iVar21 + iVar7;
            iVar25 = iVar25 + iVar8;
            puVar23 = puVar23 + 1;
          case 4:
            uVar6 = (ushort)((uint)param_1 >> 0x10);
            if (uVar6 < *puVar22) {
              uVar24 = *(ushort *)
                        ((iVar3 * 2 & iVar21 >> 0x13 | (iVar25 >> 0x14 & uVar4) << (bVar17 & 0x1f))
                        + iVar16);
              iVar9 = (uVar24 >> 0xb) + local_48;
              if (0x1f < (ushort)iVar9) {
                iVar9 = 0x1f;
              }
              local_14 = ((uVar24 & 0x7c0) >> 6) + local_44;
              if (0x1f < (ushort)local_14) {
                local_14 = 0x1f;
              }
              uVar24 = (uVar24 & 0x1f) + sVar2;
              if (0x1f < uVar24) {
                uVar24 = 0x1f;
              }
              *puVar23 = (ushort)((int)(((((iVar9 << 5 | local_14) & 0x3ff) << 6 | (uint)uVar24) &
                                        0xfffff7de) + (*puVar23 & 0xfffff7de)) >> 1);
              *puVar22 = uVar6;
            }
            param_1 = param_1 + iVar10;
            puVar22 = puVar22 + 1;
            iVar21 = iVar21 + iVar7;
            iVar25 = iVar25 + iVar8;
            puVar23 = puVar23 + 1;
          case 3:
            uVar6 = (ushort)((uint)param_1 >> 0x10);
            if (uVar6 < *puVar22) {
              uVar24 = *(ushort *)
                        ((iVar3 * 2 & iVar21 >> 0x13 | (iVar25 >> 0x14 & uVar4) << (bVar17 & 0x1f))
                        + iVar16);
              iVar9 = (uVar24 >> 0xb) + local_48;
              if (0x1f < (ushort)iVar9) {
                iVar9 = 0x1f;
              }
              local_14 = ((uVar24 & 0x7c0) >> 6) + local_44;
              if (0x1f < (ushort)local_14) {
                local_14 = 0x1f;
              }
              uVar24 = (uVar24 & 0x1f) + sVar2;
              if (0x1f < uVar24) {
                uVar24 = 0x1f;
              }
              *puVar23 = (ushort)((int)(((((iVar9 << 5 | local_14) & 0x3ff) << 6 | (uint)uVar24) &
                                        0xfffff7de) + (*puVar23 & 0xfffff7de)) >> 1);
              *puVar22 = uVar6;
            }
            param_1 = param_1 + iVar10;
            puVar22 = puVar22 + 1;
            iVar21 = iVar21 + iVar7;
            iVar25 = iVar25 + iVar8;
            puVar23 = puVar23 + 1;
          case 2:
            uVar6 = (ushort)((uint)param_1 >> 0x10);
            if (uVar6 < *puVar22) {
              uVar24 = *(ushort *)
                        ((iVar3 * 2 & iVar21 >> 0x13 | (iVar25 >> 0x14 & uVar4) << (bVar17 & 0x1f))
                        + iVar16);
              iVar9 = (uVar24 >> 0xb) + local_48;
              if (0x1f < (ushort)iVar9) {
                iVar9 = 0x1f;
              }
              local_14 = ((uVar24 & 0x7c0) >> 6) + local_44;
              if (0x1f < (ushort)local_14) {
                local_14 = 0x1f;
              }
              uVar24 = (uVar24 & 0x1f) + sVar2;
              if (0x1f < uVar24) {
                uVar24 = 0x1f;
              }
              *puVar23 = (ushort)((int)(((((iVar9 << 5 | local_14) & 0x3ff) << 6 | (uint)uVar24) &
                                        0xfffff7de) + (*puVar23 & 0xfffff7de)) >> 1);
              *puVar22 = uVar6;
            }
            param_1 = param_1 + iVar10;
            puVar22 = puVar22 + 1;
            iVar21 = iVar21 + iVar7;
            iVar25 = iVar25 + iVar8;
            puVar23 = puVar23 + 1;
          case 1:
            uVar6 = (ushort)((uint)param_1 >> 0x10);
            if (uVar6 < *puVar22) {
              uVar24 = *(ushort *)
                        ((iVar3 * 2 & iVar21 >> 0x13 | (iVar25 >> 0x14 & uVar4) << (bVar17 & 0x1f))
                        + iVar16);
              iVar16 = (uVar24 >> 0xb) + local_48;
              if (0x1f < (ushort)iVar16) {
                iVar16 = 0x1f;
              }
              local_44 = ((uVar24 & 0x7c0) >> 6) + local_44;
              if (0x1f < (ushort)local_44) {
                local_44 = 0x1f;
              }
              uVar24 = (uVar24 & 0x1f) + sVar2;
              if (0x1f < uVar24) {
                uVar24 = 0x1f;
              }
              *puVar23 = (ushort)((int)(((((iVar16 << 5 | local_44) & 0x3ff) << 6 | (uint)uVar24) &
                                        0xfffff7de) + (*puVar23 & 0xfffff7de)) >> 1);
              *puVar22 = uVar6;
            }
          }
        }
      }
    }
  }
  return;
}


