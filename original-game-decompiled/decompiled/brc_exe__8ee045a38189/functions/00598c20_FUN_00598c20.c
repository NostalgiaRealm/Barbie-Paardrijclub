
/* ==== FUN_00598c20 @ 00598c20 ==== 
 * signature: undefined __thiscall FUN_00598c20(void * this, ushort * param_1, int param_2)
 * body: 00598c20-00599bc2
 */

void __thiscall FUN_00598c20(void *this,ushort *param_1,int param_2)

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
  ushort uVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  byte bVar20;
  uint uVar21;
  uint uVar22;
  ushort uVar23;
  int iVar24;
  ushort *puVar25;
  int iVar26;
  int iVar27;
  int iVar28;
  ushort *puVar29;
  longlong lVar30;
  longlong lVar31;
  uint local_48;
  int local_2c;
  int local_28;
  int local_20;
  
  iVar4 = *(int *)((int)this + 0x18);
  iVar5 = *(int *)((int)this + 0x1c);
  uVar6 = *(uint *)((int)this + 0x20);
  uVar7 = *(undefined4 *)((int)this + 0x24);
  lVar30 = __ftol();
  lVar31 = __ftol();
  uVar21 = (int)lVar31 - (int)lVar30;
  if (uVar21 != 0) {
    sVar2 = *(short *)((int)this + 0x28);
    local_48 = (uint)*(ushort *)((int)this + 0x2a);
    iVar8 = *(int *)((int)this + 0x30);
    iVar9 = *(int *)((int)this + 0x38);
    iVar26 = (int)lVar30 * 2;
    sVar3 = *(short *)((int)this + 0x2c);
    puVar25 = (ushort *)(*(int *)this + iVar26);
    local_2c = *(int *)(param_1 + 0xe);
    iVar10 = *(int *)((int)this + 0x34);
    local_28 = *(int *)(param_1 + 0x10);
    local_20 = *(int *)(param_1 + 0xc);
    iVar13 = (*(int *)(param_2 + 0x18) - local_20) / (int)uVar21;
    iVar27 = *(int *)(param_1 + 0x12);
    iVar14 = (*(int *)(param_2 + 0x1c) - local_2c) / (int)uVar21;
    iVar15 = (*(int *)(param_2 + 0x20) - local_28) / (int)uVar21;
    iVar16 = (*(int *)(param_2 + 0x24) - iVar27) / (int)uVar21;
    puVar29 = (ushort *)(*(int *)((int)this + 0x10) + iVar26);
    puVar1 = puVar29 + uVar21;
    if (puVar29 != puVar1) {
      do {
        if ((ushort)((uint)iVar27 >> 0x10) < *puVar29) break;
        iVar27 = iVar27 + iVar16;
        local_20 = local_20 + iVar13;
        local_2c = local_2c + iVar14;
        puVar29 = puVar29 + 1;
        local_28 = local_28 + iVar15;
        uVar21 = uVar21 - 1;
        puVar25 = puVar25 + 1;
      } while (puVar29 != puVar1);
      if (puVar29 != puVar1) {
        iVar14 = iVar14 * 8;
        iVar15 = iVar15 * 8;
        iVar13 = iVar13 * 8;
        bVar20 = (byte)uVar7;
        iVar26 = local_20 / (local_28 >> 9) << 0x12;
        iVar28 = local_2c / (local_28 >> 9) << 0x12;
        param_1 = puVar25;
        while( true ) {
          uVar11 = (ushort)((uint)iVar27 >> 0x10);
          if (param_1 == puVar25 + (uVar21 & 0xfffffff8)) break;
          local_20 = local_20 + iVar13;
          local_2c = local_2c + iVar14;
          local_28 = local_28 + iVar15;
          iVar17 = (local_20 / (local_28 >> 9)) * 0x40000;
          iVar24 = iVar17 - iVar26 >> 3;
          iVar18 = (local_2c / (local_28 >> 9)) * 0x40000;
          iVar19 = iVar18 - iVar28 >> 3;
          if (uVar11 < *puVar29) {
            uVar23 = *(ushort *)
                      ((iVar5 * 2 & iVar26 >> 0x13 | (iVar28 >> 0x14 & uVar6) << (bVar20 & 0x1f)) +
                      iVar4);
            uVar12 = (uVar23 >> 0xb) + sVar2;
            if (0x1f < uVar12) {
              uVar12 = 0x1f;
            }
            uVar22 = ((uVar23 & 0x7c0) >> 6) + local_48;
            if (0x1f < (ushort)uVar22) {
              uVar22 = 0x1f;
            }
            uVar23 = (uVar23 & 0x1f) + sVar3;
            if (0x1f < uVar23) {
              uVar23 = 0x1f;
            }
            *param_1 = ((ushort)*(byte *)((uint)uVar12 + iVar8) << 5 |
                       (ushort)*(byte *)((uVar22 & 0xffff) + iVar10)) << 6 |
                       (ushort)*(byte *)((uint)uVar23 + iVar9);
            *puVar29 = uVar11;
          }
          uVar11 = (ushort)((uint)(iVar27 + iVar16) >> 0x10);
          if (uVar11 < puVar29[1]) {
            uVar23 = *(ushort *)
                      ((iVar5 * 2 & iVar26 + iVar24 >> 0x13 |
                       (iVar28 + iVar19 >> 0x14 & uVar6) << (bVar20 & 0x1f)) + iVar4);
            uVar12 = (uVar23 >> 0xb) + sVar2;
            if (0x1f < uVar12) {
              uVar12 = 0x1f;
            }
            uVar22 = ((uVar23 & 0x7c0) >> 6) + local_48;
            if (0x1f < (ushort)uVar22) {
              uVar22 = 0x1f;
            }
            uVar23 = (uVar23 & 0x1f) + sVar3;
            if (0x1f < uVar23) {
              uVar23 = 0x1f;
            }
            param_1[1] = ((ushort)*(byte *)((uint)uVar12 + iVar8) << 5 |
                         (ushort)*(byte *)((uVar22 & 0xffff) + iVar10)) << 6 |
                         (ushort)*(byte *)((uint)uVar23 + iVar9);
            puVar29[1] = uVar11;
          }
          iVar26 = iVar26 + iVar24 + iVar24;
          iVar27 = iVar27 + iVar16 + iVar16;
          iVar28 = iVar28 + iVar19 + iVar19;
          uVar11 = (ushort)((uint)iVar27 >> 0x10);
          if (uVar11 < puVar29[2]) {
            uVar23 = *(ushort *)
                      ((iVar5 * 2 & iVar26 >> 0x13 | (iVar28 >> 0x14 & uVar6) << (bVar20 & 0x1f)) +
                      iVar4);
            uVar12 = (uVar23 >> 0xb) + sVar2;
            if (0x1f < uVar12) {
              uVar12 = 0x1f;
            }
            uVar22 = ((uVar23 & 0x7c0) >> 6) + local_48;
            if (0x1f < (ushort)uVar22) {
              uVar22 = 0x1f;
            }
            uVar23 = (uVar23 & 0x1f) + sVar3;
            if (0x1f < uVar23) {
              uVar23 = 0x1f;
            }
            param_1[2] = ((ushort)*(byte *)((uint)uVar12 + iVar8) << 5 |
                         (ushort)*(byte *)((uVar22 & 0xffff) + iVar10)) << 6 |
                         (ushort)*(byte *)((uint)uVar23 + iVar9);
            puVar29[2] = uVar11;
          }
          iVar26 = iVar26 + iVar24;
          iVar27 = iVar27 + iVar16;
          iVar28 = iVar28 + iVar19;
          uVar11 = (ushort)((uint)iVar27 >> 0x10);
          if (uVar11 < puVar29[3]) {
            uVar23 = *(ushort *)
                      ((iVar5 * 2 & iVar26 >> 0x13 | (iVar28 >> 0x14 & uVar6) << (bVar20 & 0x1f)) +
                      iVar4);
            uVar12 = (uVar23 >> 0xb) + sVar2;
            if (0x1f < uVar12) {
              uVar12 = 0x1f;
            }
            uVar22 = ((uVar23 & 0x7c0) >> 6) + local_48;
            if (0x1f < (ushort)uVar22) {
              uVar22 = 0x1f;
            }
            uVar23 = (uVar23 & 0x1f) + sVar3;
            if (0x1f < uVar23) {
              uVar23 = 0x1f;
            }
            param_1[3] = ((ushort)*(byte *)((uint)uVar12 + iVar8) << 5 |
                         (ushort)*(byte *)((uVar22 & 0xffff) + iVar10)) << 6 |
                         (ushort)*(byte *)((uint)uVar23 + iVar9);
            puVar29[3] = uVar11;
          }
          iVar26 = iVar26 + iVar24;
          iVar27 = iVar27 + iVar16;
          iVar28 = iVar28 + iVar19;
          uVar11 = (ushort)((uint)iVar27 >> 0x10);
          if (uVar11 < puVar29[4]) {
            uVar23 = *(ushort *)
                      ((iVar5 * 2 & iVar26 >> 0x13 | (iVar28 >> 0x14 & uVar6) << (bVar20 & 0x1f)) +
                      iVar4);
            uVar12 = (uVar23 >> 0xb) + sVar2;
            if (0x1f < uVar12) {
              uVar12 = 0x1f;
            }
            uVar22 = ((uVar23 & 0x7c0) >> 6) + local_48;
            if (0x1f < (ushort)uVar22) {
              uVar22 = 0x1f;
            }
            uVar23 = (uVar23 & 0x1f) + sVar3;
            if (0x1f < uVar23) {
              uVar23 = 0x1f;
            }
            param_1[4] = ((ushort)*(byte *)((uint)uVar12 + iVar8) << 5 |
                         (ushort)*(byte *)((uVar22 & 0xffff) + iVar10)) << 6 |
                         (ushort)*(byte *)((uint)uVar23 + iVar9);
            puVar29[4] = uVar11;
          }
          iVar26 = iVar26 + iVar24;
          iVar27 = iVar27 + iVar16;
          iVar28 = iVar28 + iVar19;
          uVar11 = (ushort)((uint)iVar27 >> 0x10);
          if (uVar11 < puVar29[5]) {
            uVar23 = *(ushort *)
                      ((iVar5 * 2 & iVar26 >> 0x13 | (iVar28 >> 0x14 & uVar6) << (bVar20 & 0x1f)) +
                      iVar4);
            uVar12 = (uVar23 >> 0xb) + sVar2;
            if (0x1f < uVar12) {
              uVar12 = 0x1f;
            }
            uVar22 = ((uVar23 & 0x7c0) >> 6) + local_48;
            if (0x1f < (ushort)uVar22) {
              uVar22 = 0x1f;
            }
            uVar23 = (uVar23 & 0x1f) + sVar3;
            if (0x1f < uVar23) {
              uVar23 = 0x1f;
            }
            param_1[5] = ((ushort)*(byte *)((uint)uVar12 + iVar8) << 5 |
                         (ushort)*(byte *)((uVar22 & 0xffff) + iVar10)) << 6 |
                         (ushort)*(byte *)((uint)uVar23 + iVar9);
            puVar29[5] = uVar11;
          }
          iVar26 = iVar26 + iVar24;
          iVar27 = iVar27 + iVar16;
          iVar28 = iVar28 + iVar19;
          uVar11 = (ushort)((uint)iVar27 >> 0x10);
          if (uVar11 < puVar29[6]) {
            uVar23 = *(ushort *)
                      ((iVar5 * 2 & iVar26 >> 0x13 | (iVar28 >> 0x14 & uVar6) << (bVar20 & 0x1f)) +
                      iVar4);
            uVar12 = (uVar23 >> 0xb) + sVar2;
            if (0x1f < uVar12) {
              uVar12 = 0x1f;
            }
            uVar22 = ((uVar23 & 0x7c0) >> 6) + local_48;
            if (0x1f < (ushort)uVar22) {
              uVar22 = 0x1f;
            }
            uVar23 = (uVar23 & 0x1f) + sVar3;
            if (0x1f < uVar23) {
              uVar23 = 0x1f;
            }
            param_1[6] = ((ushort)*(byte *)((uint)uVar12 + iVar8) << 5 |
                         (ushort)*(byte *)((uVar22 & 0xffff) + iVar10)) << 6 |
                         (ushort)*(byte *)((uint)uVar23 + iVar9);
            puVar29[6] = uVar11;
          }
          iVar27 = iVar27 + iVar16;
          uVar11 = (ushort)((uint)iVar27 >> 0x10);
          if (uVar11 < puVar29[7]) {
            uVar23 = *(ushort *)
                      ((iVar5 * 2 & iVar26 + iVar24 >> 0x13 |
                       (iVar28 + iVar19 >> 0x14 & uVar6) << (bVar20 & 0x1f)) + iVar4);
            uVar12 = (uVar23 >> 0xb) + sVar2;
            if (0x1f < uVar12) {
              uVar12 = 0x1f;
            }
            uVar22 = ((uVar23 & 0x7c0) >> 6) + local_48;
            if (0x1f < (ushort)uVar22) {
              uVar22 = 0x1f;
            }
            uVar23 = (uVar23 & 0x1f) + sVar3;
            if (0x1f < uVar23) {
              uVar23 = 0x1f;
            }
            param_1[7] = ((ushort)*(byte *)((uint)uVar12 + iVar8) << 5 |
                         (ushort)*(byte *)((uVar22 & 0xffff) + iVar10)) << 6 |
                         (ushort)*(byte *)((uint)uVar23 + iVar9);
            puVar29[7] = uVar11;
          }
          param_1 = param_1 + 8;
          iVar27 = iVar27 + iVar16;
          puVar29 = puVar29 + 8;
          iVar26 = iVar17;
          iVar28 = iVar18;
        }
        uVar21 = uVar21 & 7;
        if (uVar21 != 0) {
          iVar15 = (int)(local_28 + (iVar15 >> 3) * uVar21) >> 9;
          iVar13 = (((int)((iVar13 >> 3) * uVar21 + local_20) / iVar15) * 0x40000 - iVar26) /
                   (int)uVar21;
          iVar15 = (((int)((iVar14 >> 3) * uVar21 + local_2c) / iVar15) * 0x40000 - iVar28) /
                   (int)uVar21;
          switch(uVar21) {
          case 7:
            if (uVar11 < *puVar29) {
              uVar23 = *(ushort *)
                        ((iVar5 * 2 & iVar26 >> 0x13 | (iVar28 >> 0x14 & uVar6) << (bVar20 & 0x1f))
                        + iVar4);
              uVar12 = (uVar23 >> 0xb) + sVar2;
              if (0x1f < uVar12) {
                uVar12 = 0x1f;
              }
              uVar21 = ((uVar23 & 0x7c0) >> 6) + local_48;
              if (0x1f < (ushort)uVar21) {
                uVar21 = 0x1f;
              }
              uVar23 = (uVar23 & 0x1f) + sVar3;
              if (0x1f < uVar23) {
                uVar23 = 0x1f;
              }
              *param_1 = ((ushort)*(byte *)((uint)uVar12 + iVar8) << 5 |
                         (ushort)*(byte *)((uVar21 & 0xffff) + iVar10)) << 6 |
                         (ushort)*(byte *)((uint)uVar23 + iVar9);
              *puVar29 = uVar11;
            }
            iVar27 = iVar27 + iVar16;
            puVar29 = puVar29 + 1;
            iVar26 = iVar13 + iVar26;
            iVar28 = iVar15 + iVar28;
            param_1 = param_1 + 1;
          case 6:
            uVar11 = (ushort)((uint)iVar27 >> 0x10);
            if (uVar11 < *puVar29) {
              uVar23 = *(ushort *)
                        ((iVar5 * 2 & iVar26 >> 0x13 | (iVar28 >> 0x14 & uVar6) << (bVar20 & 0x1f))
                        + iVar4);
              uVar12 = (uVar23 >> 0xb) + sVar2;
              if (0x1f < uVar12) {
                uVar12 = 0x1f;
              }
              uVar21 = ((uVar23 & 0x7c0) >> 6) + local_48;
              if (0x1f < (ushort)uVar21) {
                uVar21 = 0x1f;
              }
              uVar23 = (uVar23 & 0x1f) + sVar3;
              if (0x1f < uVar23) {
                uVar23 = 0x1f;
              }
              *param_1 = ((ushort)*(byte *)((uint)uVar12 + iVar8) << 5 |
                         (ushort)*(byte *)((uVar21 & 0xffff) + iVar10)) << 6 |
                         (ushort)*(byte *)((uint)uVar23 + iVar9);
              *puVar29 = uVar11;
            }
            iVar27 = iVar27 + iVar16;
            puVar29 = puVar29 + 1;
            iVar26 = iVar26 + iVar13;
            iVar28 = iVar28 + iVar15;
            param_1 = param_1 + 1;
          case 5:
            uVar11 = (ushort)((uint)iVar27 >> 0x10);
            if (uVar11 < *puVar29) {
              uVar23 = *(ushort *)
                        ((iVar5 * 2 & iVar26 >> 0x13 | (iVar28 >> 0x14 & uVar6) << (bVar20 & 0x1f))
                        + iVar4);
              uVar12 = (uVar23 >> 0xb) + sVar2;
              if (0x1f < uVar12) {
                uVar12 = 0x1f;
              }
              uVar21 = ((uVar23 & 0x7c0) >> 6) + local_48;
              if (0x1f < (ushort)uVar21) {
                uVar21 = 0x1f;
              }
              uVar23 = (uVar23 & 0x1f) + sVar3;
              if (0x1f < uVar23) {
                uVar23 = 0x1f;
              }
              *param_1 = ((ushort)*(byte *)((uint)uVar12 + iVar8) << 5 |
                         (ushort)*(byte *)((uVar21 & 0xffff) + iVar10)) << 6 |
                         (ushort)*(byte *)((uint)uVar23 + iVar9);
              *puVar29 = uVar11;
            }
            iVar27 = iVar27 + iVar16;
            puVar29 = puVar29 + 1;
            iVar26 = iVar26 + iVar13;
            iVar28 = iVar28 + iVar15;
            param_1 = param_1 + 1;
          case 4:
            uVar11 = (ushort)((uint)iVar27 >> 0x10);
            if (uVar11 < *puVar29) {
              uVar23 = *(ushort *)
                        ((iVar5 * 2 & iVar26 >> 0x13 | (iVar28 >> 0x14 & uVar6) << (bVar20 & 0x1f))
                        + iVar4);
              uVar12 = (uVar23 >> 0xb) + sVar2;
              if (0x1f < uVar12) {
                uVar12 = 0x1f;
              }
              uVar21 = ((uVar23 & 0x7c0) >> 6) + local_48;
              if (0x1f < (ushort)uVar21) {
                uVar21 = 0x1f;
              }
              uVar23 = (uVar23 & 0x1f) + sVar3;
              if (0x1f < uVar23) {
                uVar23 = 0x1f;
              }
              *param_1 = ((ushort)*(byte *)((uint)uVar12 + iVar8) << 5 |
                         (ushort)*(byte *)((uVar21 & 0xffff) + iVar10)) << 6 |
                         (ushort)*(byte *)((uint)uVar23 + iVar9);
              *puVar29 = uVar11;
            }
            iVar27 = iVar27 + iVar16;
            puVar29 = puVar29 + 1;
            iVar26 = iVar26 + iVar13;
            iVar28 = iVar28 + iVar15;
            param_1 = param_1 + 1;
          case 3:
            uVar11 = (ushort)((uint)iVar27 >> 0x10);
            if (uVar11 < *puVar29) {
              uVar23 = *(ushort *)
                        ((iVar5 * 2 & iVar26 >> 0x13 | (iVar28 >> 0x14 & uVar6) << (bVar20 & 0x1f))
                        + iVar4);
              uVar12 = (uVar23 >> 0xb) + sVar2;
              if (0x1f < uVar12) {
                uVar12 = 0x1f;
              }
              uVar21 = ((uVar23 & 0x7c0) >> 6) + local_48;
              if (0x1f < (ushort)uVar21) {
                uVar21 = 0x1f;
              }
              uVar23 = (uVar23 & 0x1f) + sVar3;
              if (0x1f < uVar23) {
                uVar23 = 0x1f;
              }
              *param_1 = ((ushort)*(byte *)((uint)uVar12 + iVar8) << 5 |
                         (ushort)*(byte *)((uVar21 & 0xffff) + iVar10)) << 6 |
                         (ushort)*(byte *)((uint)uVar23 + iVar9);
              *puVar29 = uVar11;
            }
            iVar27 = iVar27 + iVar16;
            puVar29 = puVar29 + 1;
            iVar26 = iVar26 + iVar13;
            iVar28 = iVar28 + iVar15;
            param_1 = param_1 + 1;
          case 2:
            uVar11 = (ushort)((uint)iVar27 >> 0x10);
            if (uVar11 < *puVar29) {
              uVar23 = *(ushort *)
                        ((iVar5 * 2 & iVar26 >> 0x13 | (iVar28 >> 0x14 & uVar6) << (bVar20 & 0x1f))
                        + iVar4);
              uVar12 = (uVar23 >> 0xb) + sVar2;
              if (0x1f < uVar12) {
                uVar12 = 0x1f;
              }
              uVar21 = ((uVar23 & 0x7c0) >> 6) + local_48;
              if (0x1f < (ushort)uVar21) {
                uVar21 = 0x1f;
              }
              uVar23 = (uVar23 & 0x1f) + sVar3;
              if (0x1f < uVar23) {
                uVar23 = 0x1f;
              }
              *param_1 = ((ushort)*(byte *)((uint)uVar12 + iVar8) << 5 |
                         (ushort)*(byte *)((uVar21 & 0xffff) + iVar10)) << 6 |
                         (ushort)*(byte *)((uint)uVar23 + iVar9);
              *puVar29 = uVar11;
            }
            iVar27 = iVar27 + iVar16;
            puVar29 = puVar29 + 1;
            iVar26 = iVar26 + iVar13;
            iVar28 = iVar28 + iVar15;
            param_1 = param_1 + 1;
          case 1:
            uVar11 = (ushort)((uint)iVar27 >> 0x10);
            if (uVar11 < *puVar29) {
              uVar23 = *(ushort *)
                        ((iVar5 * 2 & iVar26 >> 0x13 | (iVar28 >> 0x14 & uVar6) << (bVar20 & 0x1f))
                        + iVar4);
              uVar12 = (uVar23 >> 0xb) + sVar2;
              if (0x1f < uVar12) {
                uVar12 = 0x1f;
              }
              local_48 = ((uVar23 & 0x7c0) >> 6) + local_48;
              if (0x1f < (ushort)local_48) {
                local_48 = 0x1f;
              }
              uVar23 = (uVar23 & 0x1f) + sVar3;
              if (0x1f < uVar23) {
                uVar23 = 0x1f;
              }
              *param_1 = ((ushort)*(byte *)((uint)uVar12 + iVar8) << 5 |
                         (ushort)*(byte *)((local_48 & 0xffff) + iVar10)) << 6 |
                         (ushort)*(byte *)((uint)uVar23 + iVar9);
              *puVar29 = uVar11;
            }
          }
        }
      }
    }
  }
  return;
}


