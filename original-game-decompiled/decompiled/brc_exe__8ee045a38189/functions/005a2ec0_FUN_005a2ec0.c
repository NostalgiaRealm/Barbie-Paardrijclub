
/* ==== FUN_005a2ec0 @ 005a2ec0 ==== 
 * signature: undefined __thiscall FUN_005a2ec0(void * this, int param_1, int param_2)
 * body: 005a2ec0-005a4140
 */

void __thiscall FUN_005a2ec0(void *this,int param_1,int param_2)

{
  ushort *puVar1;
  short sVar2;
  int iVar3;
  uint uVar4;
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
  byte bVar20;
  ushort uVar21;
  uint uVar22;
  int iVar23;
  int iVar24;
  uint uVar25;
  int iVar26;
  ushort *puVar27;
  ushort *puVar28;
  longlong lVar29;
  longlong lVar30;
  uint local_4c;
  uint local_48;
  int local_34;
  int local_30;
  int local_28;
  uint local_10;
  uint local_c;
  uint local_8;
  uint local_4;
  
  iVar19 = *(int *)((int)this + 0x18);
  iVar3 = *(int *)((int)this + 0x1c);
  uVar4 = *(uint *)((int)this + 0x20);
  uVar5 = *(undefined4 *)((int)this + 0x24);
  lVar29 = __ftol();
  lVar30 = __ftol();
  uVar22 = (int)lVar30 - (int)lVar29;
  if (uVar22 != 0) {
    iVar6 = *(int *)((int)this + 0x2c);
    iVar7 = *(int *)((int)this + 0x28);
    local_4c = (uint)*(ushort *)((int)this + 0x34);
    sVar2 = *(short *)((int)this + 0x38);
    iVar24 = (int)lVar29 * 2;
    iVar8 = *(int *)((int)this + 0x30);
    puVar28 = (ushort *)(*(int *)this + iVar24);
    local_34 = *(int *)(param_1 + 0x1c);
    local_30 = *(int *)(param_1 + 0x20);
    local_48 = (uint)*(ushort *)((int)this + 0x36);
    local_28 = *(int *)(param_1 + 0x18);
    iVar10 = (*(int *)(param_2 + 0x18) - local_28) / (int)uVar22;
    param_1 = *(int *)(param_1 + 0x24);
    iVar11 = (*(int *)(param_2 + 0x1c) - local_34) / (int)uVar22;
    iVar12 = (*(int *)(param_2 + 0x20) - local_30) / (int)uVar22;
    iVar13 = (*(int *)(param_2 + 0x24) - param_1) / (int)uVar22;
    puVar27 = (ushort *)(*(int *)((int)this + 0x10) + iVar24);
    puVar1 = puVar27 + uVar22;
    if (puVar27 != puVar1) {
      do {
        if ((ushort)((uint)param_1 >> 0x10) < *puVar27) break;
        param_1 = param_1 + iVar13;
        puVar27 = puVar27 + 1;
        local_28 = local_28 + iVar10;
        local_34 = local_34 + iVar11;
        local_30 = local_30 + iVar12;
        uVar22 = uVar22 - 1;
        puVar28 = puVar28 + 1;
      } while (puVar27 != puVar1);
      if (puVar27 != puVar1) {
        iVar11 = iVar11 * 8;
        puVar1 = puVar28 + (uVar22 & 0xfffffff8);
        iVar12 = iVar12 * 8;
        iVar10 = iVar10 * 8;
        bVar20 = (byte)uVar5;
        iVar24 = local_28 / (local_30 >> 9) << 0x12;
        iVar26 = local_34 / (local_30 >> 9) << 0x12;
        while( true ) {
          uVar9 = (ushort)((uint)param_1 >> 0x10);
          if (puVar28 == puVar1) break;
          local_28 = local_28 + iVar10;
          local_34 = local_34 + iVar11;
          local_30 = local_30 + iVar12;
          iVar14 = (local_28 / (local_30 >> 9)) * 0x40000;
          iVar15 = (local_34 / (local_30 >> 9)) * 0x40000;
          iVar16 = iVar14 - iVar24 >> 3;
          iVar23 = iVar15 - iVar26 >> 3;
          if (uVar9 < *puVar27) {
            uVar21 = *(ushort *)
                      ((iVar24 >> 0x13 & iVar3 * 2 | (iVar26 >> 0x14 & uVar4) << (bVar20 & 0x1f)) +
                      iVar19);
            local_8 = (uint)*puVar28;
            local_10 = (uint)*(byte *)(((uVar21 & 0x7c0) >> 6) + iVar6);
            iVar17 = *(byte *)((uint)(uVar21 >> 0xb) + iVar7) + local_4c;
            if (0x1f < (ushort)iVar17) {
              iVar17 = 0x1f;
            }
            local_10 = local_10 + local_48;
            if (0x1f < (ushort)local_10) {
              local_10 = 0x1f;
            }
            uVar21 = (ushort)*(byte *)((uVar21 & 0x1f) + iVar8) + sVar2;
            if (0x1f < uVar21) {
              uVar21 = 0x1f;
            }
            *puVar28 = (ushort)((int)(((((iVar17 << 5 | local_10) & 0x3ff) << 6 | (uint)uVar21) &
                                      0xfffff7de) + (local_8 & 0xf7de)) >> 1);
            *puVar27 = uVar9;
          }
          uVar9 = (ushort)((uint)(param_1 + iVar13) >> 0x10);
          if (uVar9 < puVar27[1]) {
            local_c = (uint)puVar28[1];
            uVar21 = *(ushort *)
                      ((iVar24 + iVar16 >> 0x13 & iVar3 * 2 |
                       (iVar26 + iVar23 >> 0x14 & uVar4) << (bVar20 & 0x1f)) + iVar19);
            local_10 = (uint)*(byte *)(((uVar21 & 0x7c0) >> 6) + iVar6);
            iVar17 = *(byte *)((uint)(uVar21 >> 0xb) + iVar7) + local_4c;
            if (0x1f < (ushort)iVar17) {
              iVar17 = 0x1f;
            }
            local_10 = local_10 + local_48;
            if (0x1f < (ushort)local_10) {
              local_10 = 0x1f;
            }
            uVar21 = (ushort)*(byte *)((uVar21 & 0x1f) + iVar8) + sVar2;
            if (0x1f < uVar21) {
              uVar21 = 0x1f;
            }
            puVar28[1] = (ushort)((int)(((((iVar17 << 5 | local_10) & 0x3ff) << 6 | (uint)uVar21) &
                                        0xfffff7de) + (local_c & 0xf7de)) >> 1);
            puVar27[1] = uVar9;
          }
          iVar17 = iVar24 + iVar16 + iVar16;
          iVar24 = param_1 + iVar13 + iVar13;
          iVar26 = iVar26 + iVar23 + iVar23;
          uVar9 = (ushort)((uint)iVar24 >> 0x10);
          if (uVar9 < puVar27[2]) {
            local_c = (uint)puVar28[2];
            uVar21 = *(ushort *)
                      ((iVar17 >> 0x13 & iVar3 * 2 | (iVar26 >> 0x14 & uVar4) << (bVar20 & 0x1f)) +
                      iVar19);
            local_10 = (uint)*(byte *)(((uVar21 & 0x7c0) >> 6) + iVar6);
            iVar18 = *(byte *)((uint)(uVar21 >> 0xb) + iVar7) + local_4c;
            if (0x1f < (ushort)iVar18) {
              iVar18 = 0x1f;
            }
            local_10 = local_10 + local_48;
            if (0x1f < (ushort)local_10) {
              local_10 = 0x1f;
            }
            uVar21 = (ushort)*(byte *)((uVar21 & 0x1f) + iVar8) + sVar2;
            if (0x1f < uVar21) {
              uVar21 = 0x1f;
            }
            puVar28[2] = (ushort)((int)(((((iVar18 << 5 | local_10) & 0x3ff) << 6 | (uint)uVar21) &
                                        0xfffff7de) + (local_c & 0xf7de)) >> 1);
            puVar27[2] = uVar9;
          }
          iVar17 = iVar17 + iVar16;
          iVar24 = iVar24 + iVar13;
          iVar26 = iVar26 + iVar23;
          uVar9 = (ushort)((uint)iVar24 >> 0x10);
          if (uVar9 < puVar27[3]) {
            local_c = (uint)puVar28[3];
            uVar21 = *(ushort *)
                      ((iVar17 >> 0x13 & iVar3 * 2 | (iVar26 >> 0x14 & uVar4) << (bVar20 & 0x1f)) +
                      iVar19);
            local_10 = (uint)*(byte *)(((uVar21 & 0x7c0) >> 6) + iVar6);
            iVar18 = *(byte *)((uint)(uVar21 >> 0xb) + iVar7) + local_4c;
            if (0x1f < (ushort)iVar18) {
              iVar18 = 0x1f;
            }
            local_10 = local_10 + local_48;
            if (0x1f < (ushort)local_10) {
              local_10 = 0x1f;
            }
            uVar21 = (ushort)*(byte *)((uVar21 & 0x1f) + iVar8) + sVar2;
            if (0x1f < uVar21) {
              uVar21 = 0x1f;
            }
            puVar28[3] = (ushort)((int)(((((iVar18 << 5 | local_10) & 0x3ff) << 6 | (uint)uVar21) &
                                        0xfffff7de) + (local_c & 0xf7de)) >> 1);
            puVar27[3] = uVar9;
          }
          iVar17 = iVar17 + iVar16;
          iVar24 = iVar24 + iVar13;
          iVar26 = iVar26 + iVar23;
          uVar9 = (ushort)((uint)iVar24 >> 0x10);
          if (uVar9 < puVar27[4]) {
            local_c = (uint)puVar28[4];
            uVar21 = *(ushort *)
                      ((iVar17 >> 0x13 & iVar3 * 2 | (iVar26 >> 0x14 & uVar4) << (bVar20 & 0x1f)) +
                      iVar19);
            local_10 = (uint)*(byte *)(((uVar21 & 0x7c0) >> 6) + iVar6);
            iVar18 = *(byte *)((uint)(uVar21 >> 0xb) + iVar7) + local_4c;
            if (0x1f < (ushort)iVar18) {
              iVar18 = 0x1f;
            }
            local_10 = local_10 + local_48;
            if (0x1f < (ushort)local_10) {
              local_10 = 0x1f;
            }
            uVar21 = (ushort)*(byte *)((uVar21 & 0x1f) + iVar8) + sVar2;
            if (0x1f < uVar21) {
              uVar21 = 0x1f;
            }
            puVar28[4] = (ushort)((int)(((((iVar18 << 5 | local_10) & 0x3ff) << 6 | (uint)uVar21) &
                                        0xfffff7de) + (local_c & 0xf7de)) >> 1);
            puVar27[4] = uVar9;
          }
          iVar17 = iVar17 + iVar16;
          iVar24 = iVar24 + iVar13;
          iVar26 = iVar26 + iVar23;
          uVar9 = (ushort)((uint)iVar24 >> 0x10);
          if (uVar9 < puVar27[5]) {
            local_c = (uint)puVar28[5];
            uVar21 = *(ushort *)
                      ((iVar17 >> 0x13 & iVar3 * 2 | (iVar26 >> 0x14 & uVar4) << (bVar20 & 0x1f)) +
                      iVar19);
            local_10 = (uint)*(byte *)(((uVar21 & 0x7c0) >> 6) + iVar6);
            iVar18 = *(byte *)((uint)(uVar21 >> 0xb) + iVar7) + local_4c;
            if (0x1f < (ushort)iVar18) {
              iVar18 = 0x1f;
            }
            local_10 = local_10 + local_48;
            if (0x1f < (ushort)local_10) {
              local_10 = 0x1f;
            }
            uVar21 = (ushort)*(byte *)((uVar21 & 0x1f) + iVar8) + sVar2;
            if (0x1f < uVar21) {
              uVar21 = 0x1f;
            }
            puVar28[5] = (ushort)((int)(((((iVar18 << 5 | local_10) & 0x3ff) << 6 | (uint)uVar21) &
                                        0xfffff7de) + (local_c & 0xf7de)) >> 1);
            puVar27[5] = uVar9;
          }
          iVar17 = iVar17 + iVar16;
          iVar24 = iVar24 + iVar13;
          iVar26 = iVar26 + iVar23;
          uVar9 = (ushort)((uint)iVar24 >> 0x10);
          if (uVar9 < puVar27[6]) {
            local_c = (uint)puVar28[6];
            uVar21 = *(ushort *)
                      ((iVar17 >> 0x13 & iVar3 * 2 | (iVar26 >> 0x14 & uVar4) << (bVar20 & 0x1f)) +
                      iVar19);
            local_10 = (uint)*(byte *)(((uVar21 & 0x7c0) >> 6) + iVar6);
            iVar18 = *(byte *)((uint)(uVar21 >> 0xb) + iVar7) + local_4c;
            if (0x1f < (ushort)iVar18) {
              iVar18 = 0x1f;
            }
            local_10 = local_10 + local_48;
            if (0x1f < (ushort)local_10) {
              local_10 = 0x1f;
            }
            uVar21 = (ushort)*(byte *)((uVar21 & 0x1f) + iVar8) + sVar2;
            if (0x1f < uVar21) {
              uVar21 = 0x1f;
            }
            puVar28[6] = (ushort)((int)(((((iVar18 << 5 | local_10) & 0x3ff) << 6 | (uint)uVar21) &
                                        0xfffff7de) + (local_c & 0xf7de)) >> 1);
            puVar27[6] = uVar9;
          }
          iVar24 = iVar24 + iVar13;
          uVar9 = (ushort)((uint)iVar24 >> 0x10);
          if (uVar9 < puVar27[7]) {
            uVar21 = *(ushort *)
                      ((iVar17 + iVar16 >> 0x13 & iVar3 * 2 |
                       (iVar26 + iVar23 >> 0x14 & uVar4) << (bVar20 & 0x1f)) + iVar19);
            iVar26 = *(byte *)((uint)(uVar21 >> 0xb) + iVar7) + local_4c;
            if (0x1f < (ushort)iVar26) {
              iVar26 = 0x1f;
            }
            uVar25 = *(byte *)(((uVar21 & 0x7c0) >> 6) + iVar6) + local_48;
            if (0x1f < (ushort)uVar25) {
              uVar25 = 0x1f;
            }
            uVar21 = (ushort)*(byte *)((uVar21 & 0x1f) + iVar8) + sVar2;
            if (0x1f < uVar21) {
              uVar21 = 0x1f;
            }
            puVar28[7] = (ushort)((int)(((((iVar26 << 5 | uVar25) & 0x3ff) << 6 | (uint)uVar21) &
                                        0xfffff7de) + (puVar28[7] & 0xfffff7de)) >> 1);
            puVar27[7] = uVar9;
          }
          puVar28 = puVar28 + 8;
          param_1 = iVar24 + iVar13;
          puVar27 = puVar27 + 8;
          iVar24 = iVar14;
          iVar26 = iVar15;
        }
        uVar22 = uVar22 & 7;
        if (uVar22 != 0) {
          iVar12 = (int)(local_30 + (iVar12 >> 3) * uVar22) >> 9;
          iVar10 = (((int)((iVar10 >> 3) * uVar22 + local_28) / iVar12) * 0x40000 - iVar24) /
                   (int)uVar22;
          iVar11 = (((int)((iVar11 >> 3) * uVar22 + local_34) / iVar12) * 0x40000 - iVar26) /
                   (int)uVar22;
          switch(uVar22) {
          case 7:
            if (uVar9 < *puVar27) {
              uVar21 = *(ushort *)
                        ((iVar24 >> 0x13 & iVar3 * 2 | (iVar26 >> 0x14 & uVar4) << (bVar20 & 0x1f))
                        + iVar19);
              iVar12 = *(byte *)((uint)(uVar21 >> 0xb) + iVar7) + local_4c;
              if (0x1f < (ushort)iVar12) {
                iVar12 = 0x1f;
              }
              uVar22 = *(byte *)(((uVar21 & 0x7c0) >> 6) + iVar6) + local_48;
              if (0x1f < (ushort)uVar22) {
                uVar22 = 0x1f;
              }
              uVar21 = (ushort)*(byte *)((uVar21 & 0x1f) + iVar8) + sVar2;
              if (0x1f < uVar21) {
                uVar21 = 0x1f;
              }
              *puVar28 = (ushort)((int)(((((iVar12 << 5 | uVar22) & 0x3ff) << 6 | (uint)uVar21) &
                                        0xfffff7de) + (*puVar28 & 0xfffff7de)) >> 1);
              *puVar27 = uVar9;
            }
            param_1 = param_1 + iVar13;
            iVar24 = iVar10 + iVar24;
            puVar27 = puVar27 + 1;
            puVar28 = puVar28 + 1;
            iVar26 = iVar11 + iVar26;
          case 6:
            uVar9 = (ushort)((uint)param_1 >> 0x10);
            if (uVar9 < *puVar27) {
              uVar21 = *(ushort *)
                        ((iVar24 >> 0x13 & iVar3 * 2 | (iVar26 >> 0x14 & uVar4) << (bVar20 & 0x1f))
                        + iVar19);
              local_8 = (uint)*puVar28;
              local_4 = (uint)*(byte *)(((uVar21 & 0x7c0) >> 6) + iVar6);
              iVar12 = *(byte *)((uint)(uVar21 >> 0xb) + iVar7) + local_4c;
              if (0x1f < (ushort)iVar12) {
                iVar12 = 0x1f;
              }
              local_4 = local_4 + local_48;
              if (0x1f < (ushort)local_4) {
                local_4 = 0x1f;
              }
              uVar21 = (ushort)*(byte *)((uVar21 & 0x1f) + iVar8) + sVar2;
              if (0x1f < uVar21) {
                uVar21 = 0x1f;
              }
              *puVar28 = (ushort)((int)(((((iVar12 << 5 | local_4) & 0x3ff) << 6 | (uint)uVar21) &
                                        0xfffff7de) + (local_8 & 0xf7de)) >> 1);
              *puVar27 = uVar9;
            }
            param_1 = param_1 + iVar13;
            puVar27 = puVar27 + 1;
            iVar24 = iVar24 + iVar10;
            iVar26 = iVar26 + iVar11;
            puVar28 = puVar28 + 1;
          case 5:
            uVar9 = (ushort)((uint)param_1 >> 0x10);
            if (uVar9 < *puVar27) {
              uVar21 = *(ushort *)
                        ((iVar24 >> 0x13 & iVar3 * 2 | (iVar26 >> 0x14 & uVar4) << (bVar20 & 0x1f))
                        + iVar19);
              local_8 = (uint)*puVar28;
              local_4 = (uint)*(byte *)(((uVar21 & 0x7c0) >> 6) + iVar6);
              iVar12 = *(byte *)((uint)(uVar21 >> 0xb) + iVar7) + local_4c;
              if (0x1f < (ushort)iVar12) {
                iVar12 = 0x1f;
              }
              local_4 = local_4 + local_48;
              if (0x1f < (ushort)local_4) {
                local_4 = 0x1f;
              }
              uVar21 = (ushort)*(byte *)((uVar21 & 0x1f) + iVar8) + sVar2;
              if (0x1f < uVar21) {
                uVar21 = 0x1f;
              }
              *puVar28 = (ushort)((int)(((((iVar12 << 5 | local_4) & 0x3ff) << 6 | (uint)uVar21) &
                                        0xfffff7de) + (local_8 & 0xf7de)) >> 1);
              *puVar27 = uVar9;
            }
            param_1 = param_1 + iVar13;
            puVar27 = puVar27 + 1;
            iVar24 = iVar24 + iVar10;
            iVar26 = iVar26 + iVar11;
            puVar28 = puVar28 + 1;
          case 4:
            uVar9 = (ushort)((uint)param_1 >> 0x10);
            if (uVar9 < *puVar27) {
              uVar21 = *(ushort *)
                        ((iVar24 >> 0x13 & iVar3 * 2 | (iVar26 >> 0x14 & uVar4) << (bVar20 & 0x1f))
                        + iVar19);
              local_8 = (uint)*puVar28;
              local_4 = (uint)*(byte *)(((uVar21 & 0x7c0) >> 6) + iVar6);
              iVar12 = *(byte *)((uint)(uVar21 >> 0xb) + iVar7) + local_4c;
              if (0x1f < (ushort)iVar12) {
                iVar12 = 0x1f;
              }
              local_4 = local_4 + local_48;
              if (0x1f < (ushort)local_4) {
                local_4 = 0x1f;
              }
              uVar21 = (ushort)*(byte *)((uVar21 & 0x1f) + iVar8) + sVar2;
              if (0x1f < uVar21) {
                uVar21 = 0x1f;
              }
              *puVar28 = (ushort)((int)(((((iVar12 << 5 | local_4) & 0x3ff) << 6 | (uint)uVar21) &
                                        0xfffff7de) + (local_8 & 0xf7de)) >> 1);
              *puVar27 = uVar9;
            }
            param_1 = param_1 + iVar13;
            puVar27 = puVar27 + 1;
            iVar24 = iVar24 + iVar10;
            iVar26 = iVar26 + iVar11;
            puVar28 = puVar28 + 1;
          case 3:
            uVar9 = (ushort)((uint)param_1 >> 0x10);
            if (uVar9 < *puVar27) {
              uVar21 = *(ushort *)
                        ((iVar24 >> 0x13 & iVar3 * 2 | (iVar26 >> 0x14 & uVar4) << (bVar20 & 0x1f))
                        + iVar19);
              local_8 = (uint)*puVar28;
              local_4 = (uint)*(byte *)(((uVar21 & 0x7c0) >> 6) + iVar6);
              iVar12 = *(byte *)((uint)(uVar21 >> 0xb) + iVar7) + local_4c;
              if (0x1f < (ushort)iVar12) {
                iVar12 = 0x1f;
              }
              local_4 = local_4 + local_48;
              if (0x1f < (ushort)local_4) {
                local_4 = 0x1f;
              }
              uVar21 = (ushort)*(byte *)((uVar21 & 0x1f) + iVar8) + sVar2;
              if (0x1f < uVar21) {
                uVar21 = 0x1f;
              }
              *puVar28 = (ushort)((int)(((((iVar12 << 5 | local_4) & 0x3ff) << 6 | (uint)uVar21) &
                                        0xfffff7de) + (local_8 & 0xf7de)) >> 1);
              *puVar27 = uVar9;
            }
            param_1 = param_1 + iVar13;
            puVar27 = puVar27 + 1;
            iVar24 = iVar24 + iVar10;
            iVar26 = iVar26 + iVar11;
            puVar28 = puVar28 + 1;
          case 2:
            uVar9 = (ushort)((uint)param_1 >> 0x10);
            if (uVar9 < *puVar27) {
              uVar21 = *(ushort *)
                        ((iVar24 >> 0x13 & iVar3 * 2 | (iVar26 >> 0x14 & uVar4) << (bVar20 & 0x1f))
                        + iVar19);
              local_8 = (uint)*puVar28;
              local_4 = (uint)*(byte *)(((uVar21 & 0x7c0) >> 6) + iVar6);
              iVar12 = *(byte *)((uint)(uVar21 >> 0xb) + iVar7) + local_4c;
              if (0x1f < (ushort)iVar12) {
                iVar12 = 0x1f;
              }
              local_4 = local_4 + local_48;
              if (0x1f < (ushort)local_4) {
                local_4 = 0x1f;
              }
              uVar21 = (ushort)*(byte *)((uVar21 & 0x1f) + iVar8) + sVar2;
              if (0x1f < uVar21) {
                uVar21 = 0x1f;
              }
              *puVar28 = (ushort)((int)(((((iVar12 << 5 | local_4) & 0x3ff) << 6 | (uint)uVar21) &
                                        0xfffff7de) + (local_8 & 0xf7de)) >> 1);
              *puVar27 = uVar9;
            }
            param_1 = param_1 + iVar13;
            puVar27 = puVar27 + 1;
            iVar24 = iVar24 + iVar10;
            iVar26 = iVar26 + iVar11;
            puVar28 = puVar28 + 1;
          case 1:
            uVar9 = (ushort)((uint)param_1 >> 0x10);
            if (uVar9 < *puVar27) {
              uVar21 = *(ushort *)
                        ((iVar24 >> 0x13 & iVar3 * 2 | (iVar26 >> 0x14 & uVar4) << (bVar20 & 0x1f))
                        + iVar19);
              iVar19 = *(byte *)((uint)(uVar21 >> 0xb) + iVar7) + local_4c;
              if (0x1f < (ushort)iVar19) {
                iVar19 = 0x1f;
              }
              local_48 = *(byte *)(((uVar21 & 0x7c0) >> 6) + iVar6) + local_48;
              if (0x1f < (ushort)local_48) {
                local_48 = 0x1f;
              }
              uVar21 = (ushort)*(byte *)((uVar21 & 0x1f) + iVar8) + sVar2;
              if (0x1f < uVar21) {
                uVar21 = 0x1f;
              }
              *puVar28 = (ushort)((int)(((((iVar19 << 5 | local_48) & 0x3ff) << 6 | (uint)uVar21) &
                                        0xfffff7de) + (*puVar28 & 0xfffff7de)) >> 1);
              *puVar27 = uVar9;
            }
          }
        }
      }
    }
  }
  return;
}


