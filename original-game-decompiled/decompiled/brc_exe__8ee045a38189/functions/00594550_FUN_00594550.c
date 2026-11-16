
/* ==== FUN_00594550 @ 00594550 ==== 
 * signature: undefined __thiscall FUN_00594550(void * this, ushort * param_1, uint param_2)
 * body: 00594550-005954d0
 */

void __thiscall FUN_00594550(void *this,ushort *param_1,uint param_2)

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
  ushort *puVar23;
  int iVar24;
  int iVar25;
  uint uVar26;
  ushort *puVar27;
  int iVar28;
  longlong lVar29;
  longlong lVar30;
  uint local_48;
  uint local_44;
  int local_30;
  int local_2c;
  int local_20;
  uint local_c;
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
    local_48 = (uint)*(ushort *)((int)this + 0x34);
    sVar2 = *(short *)((int)this + 0x38);
    iVar28 = (int)lVar29 * 2;
    iVar8 = *(int *)((int)this + 0x30);
    puVar27 = (ushort *)(*(int *)this + iVar28);
    local_30 = *(int *)(param_1 + 0xe);
    local_2c = *(int *)(param_1 + 0x10);
    local_44 = (uint)*(ushort *)((int)this + 0x36);
    local_20 = *(int *)(param_1 + 0xc);
    iVar10 = (*(int *)(param_2 + 0x18) - local_20) / (int)uVar22;
    iVar24 = *(int *)(param_1 + 0x12);
    iVar11 = (*(int *)(param_2 + 0x1c) - local_30) / (int)uVar22;
    iVar12 = (*(int *)(param_2 + 0x20) - local_2c) / (int)uVar22;
    iVar13 = (*(int *)(param_2 + 0x24) - iVar24) / (int)uVar22;
    puVar23 = (ushort *)(*(int *)((int)this + 0x10) + iVar28);
    puVar1 = puVar23 + uVar22;
    if (puVar23 != puVar1) {
      do {
        if ((ushort)((uint)iVar24 >> 0x10) < *puVar23) break;
        iVar24 = iVar24 + iVar13;
        local_20 = local_20 + iVar10;
        local_30 = local_30 + iVar11;
        puVar23 = puVar23 + 1;
        local_2c = local_2c + iVar12;
        uVar22 = uVar22 - 1;
        puVar27 = puVar27 + 1;
      } while (puVar23 != puVar1);
      if (puVar23 != puVar1) {
        iVar11 = iVar11 * 8;
        iVar12 = iVar12 * 8;
        iVar10 = iVar10 * 8;
        bVar20 = (byte)uVar5;
        iVar28 = local_20 / (local_2c >> 9) << 0x12;
        iVar25 = local_30 / (local_2c >> 9) << 0x12;
        param_1 = puVar27;
        while( true ) {
          uVar9 = (ushort)((uint)iVar24 >> 0x10);
          if (param_1 == puVar27 + (uVar22 & 0xfffffff8)) break;
          local_20 = local_20 + iVar10;
          local_30 = local_30 + iVar11;
          local_2c = local_2c + iVar12;
          iVar14 = (local_20 / (local_2c >> 9)) * 0x40000;
          iVar15 = (local_30 / (local_2c >> 9)) * 0x40000;
          iVar16 = iVar14 - iVar28 >> 3;
          iVar17 = iVar15 - iVar25 >> 3;
          if (uVar9 < *puVar23) {
            uVar21 = *(ushort *)
                      ((iVar3 * 2 & iVar28 >> 0x13 | (iVar25 >> 0x14 & uVar4) << (bVar20 & 0x1f)) +
                      iVar19);
            param_2 = (uint)*(byte *)(((uVar21 & 0x7c0) >> 6) + iVar6);
            iVar18 = *(byte *)((uint)(uVar21 >> 0xb) + iVar7) + local_48;
            if (0x1f < (ushort)iVar18) {
              iVar18 = 0x1f;
            }
            param_2 = param_2 + local_44;
            if (0x1f < (ushort)param_2) {
              param_2 = 0x1f;
            }
            uVar21 = (ushort)*(byte *)((uVar21 & 0x1f) + iVar8) + sVar2;
            if (0x1f < uVar21) {
              uVar21 = 0x1f;
            }
            *param_1 = (ushort)((iVar18 << 5 | param_2) << 6) | uVar21;
            *puVar23 = uVar9;
          }
          uVar9 = (ushort)((uint)(iVar24 + iVar13) >> 0x10);
          if (uVar9 < puVar23[1]) {
            uVar21 = *(ushort *)
                      ((iVar3 * 2 & iVar28 + iVar16 >> 0x13 |
                       (iVar25 + iVar17 >> 0x14 & uVar4) << (bVar20 & 0x1f)) + iVar19);
            local_c = (uint)*(byte *)(((uVar21 & 0x7c0) >> 6) + iVar6);
            iVar18 = *(byte *)((uint)(uVar21 >> 0xb) + iVar7) + local_48;
            if (0x1f < (ushort)iVar18) {
              iVar18 = 0x1f;
            }
            local_c = local_c + local_44;
            if (0x1f < (ushort)local_c) {
              local_c = 0x1f;
            }
            uVar21 = (ushort)*(byte *)((uVar21 & 0x1f) + iVar8) + sVar2;
            if (0x1f < uVar21) {
              uVar21 = 0x1f;
            }
            param_1[1] = (ushort)((iVar18 << 5 | local_c) << 6) | uVar21;
            puVar23[1] = uVar9;
          }
          iVar24 = iVar24 + iVar13 + iVar13;
          iVar25 = iVar25 + iVar17 + iVar17;
          iVar28 = iVar28 + iVar16 + iVar16;
          uVar9 = (ushort)((uint)iVar24 >> 0x10);
          if (uVar9 < puVar23[2]) {
            uVar21 = *(ushort *)
                      ((iVar3 * 2 & iVar28 >> 0x13 | (iVar25 >> 0x14 & uVar4) << (bVar20 & 0x1f)) +
                      iVar19);
            local_c = (uint)*(byte *)(((uVar21 & 0x7c0) >> 6) + iVar6);
            iVar18 = *(byte *)((uint)(uVar21 >> 0xb) + iVar7) + local_48;
            if (0x1f < (ushort)iVar18) {
              iVar18 = 0x1f;
            }
            local_c = local_c + local_44;
            if (0x1f < (ushort)local_c) {
              local_c = 0x1f;
            }
            uVar21 = (ushort)*(byte *)((uVar21 & 0x1f) + iVar8) + sVar2;
            if (0x1f < uVar21) {
              uVar21 = 0x1f;
            }
            param_1[2] = (ushort)((iVar18 << 5 | local_c) << 6) | uVar21;
            puVar23[2] = uVar9;
          }
          iVar24 = iVar24 + iVar13;
          iVar25 = iVar25 + iVar17;
          iVar28 = iVar28 + iVar16;
          uVar9 = (ushort)((uint)iVar24 >> 0x10);
          if (uVar9 < puVar23[3]) {
            uVar21 = *(ushort *)
                      ((iVar3 * 2 & iVar28 >> 0x13 | (iVar25 >> 0x14 & uVar4) << (bVar20 & 0x1f)) +
                      iVar19);
            local_c = (uint)*(byte *)(((uVar21 & 0x7c0) >> 6) + iVar6);
            iVar18 = *(byte *)((uint)(uVar21 >> 0xb) + iVar7) + local_48;
            if (0x1f < (ushort)iVar18) {
              iVar18 = 0x1f;
            }
            local_c = local_c + local_44;
            if (0x1f < (ushort)local_c) {
              local_c = 0x1f;
            }
            uVar21 = (ushort)*(byte *)((uVar21 & 0x1f) + iVar8) + sVar2;
            if (0x1f < uVar21) {
              uVar21 = 0x1f;
            }
            param_1[3] = (ushort)((iVar18 << 5 | local_c) << 6) | uVar21;
            puVar23[3] = uVar9;
          }
          iVar24 = iVar24 + iVar13;
          iVar25 = iVar25 + iVar17;
          iVar28 = iVar28 + iVar16;
          uVar9 = (ushort)((uint)iVar24 >> 0x10);
          if (uVar9 < puVar23[4]) {
            uVar21 = *(ushort *)
                      ((iVar3 * 2 & iVar28 >> 0x13 | (iVar25 >> 0x14 & uVar4) << (bVar20 & 0x1f)) +
                      iVar19);
            local_c = (uint)*(byte *)(((uVar21 & 0x7c0) >> 6) + iVar6);
            iVar18 = *(byte *)((uint)(uVar21 >> 0xb) + iVar7) + local_48;
            if (0x1f < (ushort)iVar18) {
              iVar18 = 0x1f;
            }
            local_c = local_c + local_44;
            if (0x1f < (ushort)local_c) {
              local_c = 0x1f;
            }
            uVar21 = (ushort)*(byte *)((uVar21 & 0x1f) + iVar8) + sVar2;
            if (0x1f < uVar21) {
              uVar21 = 0x1f;
            }
            param_1[4] = (ushort)((iVar18 << 5 | local_c) << 6) | uVar21;
            puVar23[4] = uVar9;
          }
          iVar24 = iVar24 + iVar13;
          iVar25 = iVar25 + iVar17;
          iVar28 = iVar28 + iVar16;
          uVar9 = (ushort)((uint)iVar24 >> 0x10);
          if (uVar9 < puVar23[5]) {
            uVar21 = *(ushort *)
                      ((iVar3 * 2 & iVar28 >> 0x13 | (iVar25 >> 0x14 & uVar4) << (bVar20 & 0x1f)) +
                      iVar19);
            local_c = (uint)*(byte *)(((uVar21 & 0x7c0) >> 6) + iVar6);
            iVar18 = *(byte *)((uint)(uVar21 >> 0xb) + iVar7) + local_48;
            if (0x1f < (ushort)iVar18) {
              iVar18 = 0x1f;
            }
            local_c = local_c + local_44;
            if (0x1f < (ushort)local_c) {
              local_c = 0x1f;
            }
            uVar21 = (ushort)*(byte *)((uVar21 & 0x1f) + iVar8) + sVar2;
            if (0x1f < uVar21) {
              uVar21 = 0x1f;
            }
            param_1[5] = (ushort)((iVar18 << 5 | local_c) << 6) | uVar21;
            puVar23[5] = uVar9;
          }
          iVar24 = iVar24 + iVar13;
          iVar25 = iVar25 + iVar17;
          iVar28 = iVar28 + iVar16;
          uVar9 = (ushort)((uint)iVar24 >> 0x10);
          if (uVar9 < puVar23[6]) {
            uVar21 = *(ushort *)
                      ((iVar3 * 2 & iVar28 >> 0x13 | (iVar25 >> 0x14 & uVar4) << (bVar20 & 0x1f)) +
                      iVar19);
            local_c = (uint)*(byte *)(((uVar21 & 0x7c0) >> 6) + iVar6);
            iVar18 = *(byte *)((uint)(uVar21 >> 0xb) + iVar7) + local_48;
            if (0x1f < (ushort)iVar18) {
              iVar18 = 0x1f;
            }
            local_c = local_c + local_44;
            if (0x1f < (ushort)local_c) {
              local_c = 0x1f;
            }
            uVar21 = (ushort)*(byte *)((uVar21 & 0x1f) + iVar8) + sVar2;
            if (0x1f < uVar21) {
              uVar21 = 0x1f;
            }
            param_1[6] = (ushort)((iVar18 << 5 | local_c) << 6) | uVar21;
            puVar23[6] = uVar9;
          }
          iVar24 = iVar24 + iVar13;
          uVar9 = (ushort)((uint)iVar24 >> 0x10);
          if (uVar9 < puVar23[7]) {
            uVar21 = *(ushort *)
                      ((iVar3 * 2 & iVar28 + iVar16 >> 0x13 |
                       (iVar25 + iVar17 >> 0x14 & uVar4) << (bVar20 & 0x1f)) + iVar19);
            iVar28 = *(byte *)((uint)(uVar21 >> 0xb) + iVar7) + local_48;
            if (0x1f < (ushort)iVar28) {
              iVar28 = 0x1f;
            }
            uVar26 = *(byte *)(((uVar21 & 0x7c0) >> 6) + iVar6) + local_44;
            if (0x1f < (ushort)uVar26) {
              uVar26 = 0x1f;
            }
            uVar21 = (ushort)*(byte *)((uVar21 & 0x1f) + iVar8) + sVar2;
            if (0x1f < uVar21) {
              uVar21 = 0x1f;
            }
            param_1[7] = (ushort)((iVar28 << 5 | uVar26) << 6) | uVar21;
            puVar23[7] = uVar9;
          }
          param_1 = param_1 + 8;
          iVar24 = iVar24 + iVar13;
          puVar23 = puVar23 + 8;
          iVar28 = iVar14;
          iVar25 = iVar15;
        }
        uVar22 = uVar22 & 7;
        if (uVar22 != 0) {
          iVar12 = (int)(local_2c + (iVar12 >> 3) * uVar22) >> 9;
          iVar10 = (((int)((iVar10 >> 3) * uVar22 + local_20) / iVar12) * 0x40000 - iVar28) /
                   (int)uVar22;
          iVar11 = (((int)((iVar11 >> 3) * uVar22 + local_30) / iVar12) * 0x40000 - iVar25) /
                   (int)uVar22;
          switch(uVar22) {
          case 7:
            if (uVar9 < *puVar23) {
              uVar21 = *(ushort *)
                        ((iVar28 >> 0x13 & iVar3 * 2 | (iVar25 >> 0x14 & uVar4) << (bVar20 & 0x1f))
                        + iVar19);
              iVar12 = *(byte *)((uint)(uVar21 >> 0xb) + iVar7) + local_48;
              if (0x1f < (ushort)iVar12) {
                iVar12 = 0x1f;
              }
              uVar22 = *(byte *)(((uVar21 & 0x7c0) >> 6) + iVar6) + local_44;
              if (0x1f < (ushort)uVar22) {
                uVar22 = 0x1f;
              }
              uVar21 = (ushort)*(byte *)((uVar21 & 0x1f) + iVar8) + sVar2;
              if (0x1f < uVar21) {
                uVar21 = 0x1f;
              }
              *param_1 = (ushort)((iVar12 << 5 | uVar22) << 6) | uVar21;
              *puVar23 = uVar9;
            }
            puVar23 = puVar23 + 1;
            iVar28 = iVar10 + iVar28;
            iVar24 = iVar24 + iVar13;
            param_1 = param_1 + 1;
            iVar25 = iVar11 + iVar25;
          case 6:
            uVar9 = (ushort)((uint)iVar24 >> 0x10);
            if (uVar9 < *puVar23) {
              uVar21 = *(ushort *)
                        ((iVar3 * 2 & iVar28 >> 0x13 | (iVar25 >> 0x14 & uVar4) << (bVar20 & 0x1f))
                        + iVar19);
              local_4 = (uint)*(byte *)(((uVar21 & 0x7c0) >> 6) + iVar6);
              iVar12 = *(byte *)((uint)(uVar21 >> 0xb) + iVar7) + local_48;
              if (0x1f < (ushort)iVar12) {
                iVar12 = 0x1f;
              }
              local_4 = local_4 + local_44;
              if (0x1f < (ushort)local_4) {
                local_4 = 0x1f;
              }
              uVar21 = (ushort)*(byte *)((uVar21 & 0x1f) + iVar8) + sVar2;
              if (0x1f < uVar21) {
                uVar21 = 0x1f;
              }
              *param_1 = (ushort)((iVar12 << 5 | local_4) << 6) | uVar21;
              *puVar23 = uVar9;
            }
            puVar23 = puVar23 + 1;
            iVar24 = iVar24 + iVar13;
            iVar28 = iVar28 + iVar10;
            iVar25 = iVar25 + iVar11;
            param_1 = param_1 + 1;
          case 5:
            uVar9 = (ushort)((uint)iVar24 >> 0x10);
            if (uVar9 < *puVar23) {
              uVar21 = *(ushort *)
                        ((iVar3 * 2 & iVar28 >> 0x13 | (iVar25 >> 0x14 & uVar4) << (bVar20 & 0x1f))
                        + iVar19);
              local_4 = (uint)*(byte *)(((uVar21 & 0x7c0) >> 6) + iVar6);
              iVar12 = *(byte *)((uint)(uVar21 >> 0xb) + iVar7) + local_48;
              if (0x1f < (ushort)iVar12) {
                iVar12 = 0x1f;
              }
              local_4 = local_4 + local_44;
              if (0x1f < (ushort)local_4) {
                local_4 = 0x1f;
              }
              uVar21 = (ushort)*(byte *)((uVar21 & 0x1f) + iVar8) + sVar2;
              if (0x1f < uVar21) {
                uVar21 = 0x1f;
              }
              *param_1 = (ushort)((iVar12 << 5 | local_4) << 6) | uVar21;
              *puVar23 = uVar9;
            }
            puVar23 = puVar23 + 1;
            iVar24 = iVar24 + iVar13;
            iVar28 = iVar28 + iVar10;
            iVar25 = iVar25 + iVar11;
            param_1 = param_1 + 1;
          case 4:
            uVar9 = (ushort)((uint)iVar24 >> 0x10);
            if (uVar9 < *puVar23) {
              uVar21 = *(ushort *)
                        ((iVar3 * 2 & iVar28 >> 0x13 | (iVar25 >> 0x14 & uVar4) << (bVar20 & 0x1f))
                        + iVar19);
              local_4 = (uint)*(byte *)(((uVar21 & 0x7c0) >> 6) + iVar6);
              iVar12 = *(byte *)((uint)(uVar21 >> 0xb) + iVar7) + local_48;
              if (0x1f < (ushort)iVar12) {
                iVar12 = 0x1f;
              }
              local_4 = local_4 + local_44;
              if (0x1f < (ushort)local_4) {
                local_4 = 0x1f;
              }
              uVar21 = (ushort)*(byte *)((uVar21 & 0x1f) + iVar8) + sVar2;
              if (0x1f < uVar21) {
                uVar21 = 0x1f;
              }
              *param_1 = (ushort)((iVar12 << 5 | local_4) << 6) | uVar21;
              *puVar23 = uVar9;
            }
            puVar23 = puVar23 + 1;
            iVar24 = iVar24 + iVar13;
            iVar28 = iVar28 + iVar10;
            iVar25 = iVar25 + iVar11;
            param_1 = param_1 + 1;
          case 3:
            uVar9 = (ushort)((uint)iVar24 >> 0x10);
            if (uVar9 < *puVar23) {
              uVar21 = *(ushort *)
                        ((iVar3 * 2 & iVar28 >> 0x13 | (iVar25 >> 0x14 & uVar4) << (bVar20 & 0x1f))
                        + iVar19);
              local_4 = (uint)*(byte *)(((uVar21 & 0x7c0) >> 6) + iVar6);
              iVar12 = *(byte *)((uint)(uVar21 >> 0xb) + iVar7) + local_48;
              if (0x1f < (ushort)iVar12) {
                iVar12 = 0x1f;
              }
              local_4 = local_4 + local_44;
              if (0x1f < (ushort)local_4) {
                local_4 = 0x1f;
              }
              uVar21 = (ushort)*(byte *)((uVar21 & 0x1f) + iVar8) + sVar2;
              if (0x1f < uVar21) {
                uVar21 = 0x1f;
              }
              *param_1 = (ushort)((iVar12 << 5 | local_4) << 6) | uVar21;
              *puVar23 = uVar9;
            }
            puVar23 = puVar23 + 1;
            iVar24 = iVar24 + iVar13;
            iVar28 = iVar28 + iVar10;
            iVar25 = iVar25 + iVar11;
            param_1 = param_1 + 1;
          case 2:
            uVar9 = (ushort)((uint)iVar24 >> 0x10);
            if (uVar9 < *puVar23) {
              uVar21 = *(ushort *)
                        ((iVar3 * 2 & iVar28 >> 0x13 | (iVar25 >> 0x14 & uVar4) << (bVar20 & 0x1f))
                        + iVar19);
              local_4 = (uint)*(byte *)(((uVar21 & 0x7c0) >> 6) + iVar6);
              iVar12 = *(byte *)((uint)(uVar21 >> 0xb) + iVar7) + local_48;
              if (0x1f < (ushort)iVar12) {
                iVar12 = 0x1f;
              }
              local_4 = local_4 + local_44;
              if (0x1f < (ushort)local_4) {
                local_4 = 0x1f;
              }
              uVar21 = (ushort)*(byte *)((uVar21 & 0x1f) + iVar8) + sVar2;
              if (0x1f < uVar21) {
                uVar21 = 0x1f;
              }
              *param_1 = (ushort)((iVar12 << 5 | local_4) << 6) | uVar21;
              *puVar23 = uVar9;
            }
            iVar25 = iVar25 + iVar11;
            iVar24 = iVar24 + iVar13;
            puVar23 = puVar23 + 1;
            iVar28 = iVar28 + iVar10;
            param_1 = param_1 + 1;
          case 1:
            uVar9 = (ushort)((uint)iVar24 >> 0x10);
            if (uVar9 < *puVar23) {
              uVar21 = *(ushort *)
                        ((iVar3 * 2 & iVar28 >> 0x13 | (iVar25 >> 0x14 & uVar4) << (bVar20 & 0x1f))
                        + iVar19);
              iVar19 = *(byte *)((uint)(uVar21 >> 0xb) + iVar7) + local_48;
              if (0x1f < (ushort)iVar19) {
                iVar19 = 0x1f;
              }
              local_44 = *(byte *)(((uVar21 & 0x7c0) >> 6) + iVar6) + local_44;
              if (0x1f < (ushort)local_44) {
                local_44 = 0x1f;
              }
              uVar21 = (ushort)*(byte *)((uVar21 & 0x1f) + iVar8) + sVar2;
              if (0x1f < uVar21) {
                uVar21 = 0x1f;
              }
              *param_1 = (ushort)((iVar19 << 5 | local_44) << 6) | uVar21;
              *puVar23 = uVar9;
            }
          }
        }
      }
    }
  }
  return;
}


