
/* ==== FUN_00672660 @ 00672660 ==== 
 * signature: undefined __thiscall FUN_00672660(void * this, int param_1, int param_2)
 * body: 00672660-00673a46
 */

void __thiscall FUN_00672660(void *this,int param_1,int param_2)

{
  ushort *puVar1;
  ushort uVar2;
  ushort uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  ushort uVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  byte bVar24;
  uint uVar25;
  int iVar26;
  ushort *puVar27;
  int iVar28;
  ushort *puVar29;
  longlong lVar30;
  longlong lVar31;
  int local_6c;
  int local_28;
  int local_24;
  int local_1c;
  
  iVar4 = *(int *)((int)this + 0x18);
  iVar5 = *(int *)((int)this + 0x1c);
  uVar6 = *(uint *)((int)this + 0x20);
  uVar7 = *(undefined4 *)((int)this + 0x24);
  lVar30 = __ftol();
  lVar31 = __ftol();
  uVar25 = (int)lVar31 - (int)lVar30;
  if (uVar25 != 0) {
    iVar8 = *(int *)((int)this + 0x2c);
    iVar9 = *(int *)((int)this + 0x28);
    iVar10 = *(int *)((int)this + 0x38);
    iVar11 = *(int *)((int)this + 0x40);
    iVar20 = (int)lVar30 * 2;
    puVar29 = (ushort *)(*(int *)this + iVar20);
    local_28 = *(int *)(param_1 + 0x1c);
    iVar12 = *(int *)((int)this + 0x30);
    local_24 = *(int *)(param_1 + 0x20);
    iVar13 = *(int *)((int)this + 0x3c);
    local_1c = *(int *)(param_1 + 0x18);
    iVar14 = *(int *)((int)this + 0x34);
    iVar16 = (*(int *)(param_2 + 0x18) - local_1c) / (int)uVar25;
    iVar17 = (*(int *)(param_2 + 0x1c) - local_28) / (int)uVar25;
    iVar18 = (*(int *)(param_2 + 0x20) - local_24) / (int)uVar25;
    local_6c = *(int *)(param_1 + 0x24);
    iVar19 = (*(int *)(param_2 + 0x24) - local_6c) / (int)uVar25;
    puVar27 = (ushort *)(*(int *)((int)this + 0x10) + iVar20);
    puVar1 = puVar27 + uVar25;
    if (puVar27 != puVar1) {
      do {
        if ((ushort)((uint)local_6c >> 0x10) < *puVar27) break;
        puVar27 = puVar27 + 1;
        local_6c = local_6c + iVar19;
        local_1c = local_1c + iVar16;
        local_28 = local_28 + iVar17;
        local_24 = local_24 + iVar18;
        uVar25 = uVar25 - 1;
        puVar29 = puVar29 + 1;
      } while (puVar27 != puVar1);
      if (puVar27 != puVar1) {
        iVar16 = iVar16 * 8;
        iVar17 = iVar17 * 8;
        iVar18 = iVar18 * 8;
        puVar1 = puVar29 + (uVar25 & 0xfffffff8);
        bVar24 = (byte)uVar7;
        param_1 = local_1c / (local_24 >> 9) << 0x12;
        param_2 = local_28 / (local_24 >> 9) << 0x12;
        while( true ) {
          uVar15 = (ushort)((uint)local_6c >> 0x10);
          if (puVar29 == puVar1) break;
          local_1c = local_1c + iVar16;
          local_28 = local_28 + iVar17;
          local_24 = local_24 + iVar18;
          iVar20 = (local_1c / (local_24 >> 9)) * 0x40000;
          iVar21 = (local_28 / (local_24 >> 9)) * 0x40000;
          iVar22 = iVar20 - param_1 >> 3;
          iVar26 = iVar21 - param_2 >> 3;
          if (uVar15 < *puVar27) {
            uVar2 = *puVar29;
            uVar3 = *(ushort *)
                     ((param_1 >> 0x13 & iVar5 * 2 | (param_2 >> 0x14 & uVar6) << (bVar24 & 0x1f)) +
                     iVar4);
            *puVar29 = ((ushort)*(byte *)((uint)*(byte *)((uint)(uVar2 >> 10) +
                                                         iVar14 + (uint)*(byte *)((uint)(uVar3 >> 10
                                                                                        ) + iVar9) *
                                                                  0x20) + iVar10) << 5 |
                       (ushort)*(byte *)((uint)*(byte *)((uVar2 >> 5 & 0x1f) +
                                                        iVar14 + (uint)*(byte *)(((uVar3 & 0x3e0) >>
                                                                                 5) + iVar8) * 0x20)
                                        + iVar13)) << 5 |
                       (ushort)*(byte *)((uint)*(byte *)((uVar2 & 0x1f) +
                                                        iVar14 + (uint)*(byte *)((uVar3 & 0x1f) +
                                                                                iVar12) * 0x20) +
                                        iVar11);
            *puVar27 = uVar15;
          }
          uVar15 = (ushort)((uint)(local_6c + iVar19) >> 0x10);
          if (uVar15 < puVar27[1]) {
            uVar2 = puVar29[1];
            uVar3 = *(ushort *)
                     ((param_1 + iVar22 >> 0x13 & iVar5 * 2 |
                      (param_2 + iVar26 >> 0x14 & uVar6) << (bVar24 & 0x1f)) + iVar4);
            puVar29[1] = ((ushort)*(byte *)((uint)*(byte *)((uint)(uVar2 >> 10) +
                                                           iVar14 + (uint)*(byte *)((uint)(uVar3 >> 
                                                  10) + iVar9) * 0x20) + iVar10) << 5 |
                         (ushort)*(byte *)((uint)*(byte *)((uVar2 >> 5 & 0x1f) +
                                                          iVar14 + (uint)*(byte *)(((uVar3 & 0x3e0)
                                                                                   >> 5) + iVar8) *
                                                                   0x20) + iVar13)) << 5 |
                         (ushort)*(byte *)((uint)*(byte *)((uVar2 & 0x1f) +
                                                          iVar14 + (uint)*(byte *)((uVar3 & 0x1f) +
                                                                                  iVar12) * 0x20) +
                                          iVar11);
            puVar27[1] = uVar15;
          }
          local_6c = local_6c + iVar19 + iVar19;
          iVar28 = param_1 + iVar22 + iVar22;
          iVar23 = param_2 + iVar26 + iVar26;
          uVar15 = (ushort)((uint)local_6c >> 0x10);
          if (uVar15 < puVar27[2]) {
            uVar2 = puVar29[2];
            uVar3 = *(ushort *)
                     ((iVar28 >> 0x13 & iVar5 * 2 | (iVar23 >> 0x14 & uVar6) << (bVar24 & 0x1f)) +
                     iVar4);
            puVar29[2] = ((ushort)*(byte *)((uint)*(byte *)((uVar2 >> 5 & 0x1f) +
                                                           iVar14 + (uint)*(byte *)(((uVar3 & 0x3e0)
                                                                                    >> 5) + iVar8) *
                                                                    0x20) + iVar13) |
                         (ushort)*(byte *)((uint)*(byte *)((uint)(uVar2 >> 10) +
                                                          iVar14 + (uint)*(byte *)((uint)(uVar3 >> 
                                                  10) + iVar9) * 0x20) + iVar10) << 5) << 5 |
                         (ushort)*(byte *)((uint)*(byte *)((uVar2 & 0x1f) +
                                                          iVar14 + (uint)*(byte *)((uVar3 & 0x1f) +
                                                                                  iVar12) * 0x20) +
                                          iVar11);
            puVar27[2] = uVar15;
          }
          local_6c = local_6c + iVar19;
          iVar28 = iVar28 + iVar22;
          iVar23 = iVar23 + iVar26;
          uVar15 = (ushort)((uint)local_6c >> 0x10);
          if (uVar15 < puVar27[3]) {
            uVar2 = puVar29[3];
            uVar3 = *(ushort *)
                     ((iVar28 >> 0x13 & iVar5 * 2 | (iVar23 >> 0x14 & uVar6) << (bVar24 & 0x1f)) +
                     iVar4);
            puVar29[3] = ((ushort)*(byte *)((uint)*(byte *)((uVar2 >> 5 & 0x1f) +
                                                           iVar14 + (uint)*(byte *)(((uVar3 & 0x3e0)
                                                                                    >> 5) + iVar8) *
                                                                    0x20) + iVar13) |
                         (ushort)*(byte *)((uint)*(byte *)((uint)(uVar2 >> 10) +
                                                          iVar14 + (uint)*(byte *)((uint)(uVar3 >> 
                                                  10) + iVar9) * 0x20) + iVar10) << 5) << 5 |
                         (ushort)*(byte *)((uint)*(byte *)((uVar2 & 0x1f) +
                                                          iVar14 + (uint)*(byte *)((uVar3 & 0x1f) +
                                                                                  iVar12) * 0x20) +
                                          iVar11);
            puVar27[3] = uVar15;
          }
          local_6c = local_6c + iVar19;
          iVar28 = iVar28 + iVar22;
          iVar23 = iVar23 + iVar26;
          uVar15 = (ushort)((uint)local_6c >> 0x10);
          if (uVar15 < puVar27[4]) {
            uVar2 = puVar29[4];
            uVar3 = *(ushort *)
                     ((iVar28 >> 0x13 & iVar5 * 2 | (iVar23 >> 0x14 & uVar6) << (bVar24 & 0x1f)) +
                     iVar4);
            puVar29[4] = ((ushort)*(byte *)((uint)*(byte *)((uVar2 >> 5 & 0x1f) +
                                                           iVar14 + (uint)*(byte *)(((uVar3 & 0x3e0)
                                                                                    >> 5) + iVar8) *
                                                                    0x20) + iVar13) |
                         (ushort)*(byte *)((uint)*(byte *)((uint)(uVar2 >> 10) +
                                                          iVar14 + (uint)*(byte *)((uint)(uVar3 >> 
                                                  10) + iVar9) * 0x20) + iVar10) << 5) << 5 |
                         (ushort)*(byte *)((uint)*(byte *)((uVar2 & 0x1f) +
                                                          iVar14 + (uint)*(byte *)((uVar3 & 0x1f) +
                                                                                  iVar12) * 0x20) +
                                          iVar11);
            puVar27[4] = uVar15;
          }
          local_6c = local_6c + iVar19;
          iVar28 = iVar28 + iVar22;
          iVar23 = iVar23 + iVar26;
          uVar15 = (ushort)((uint)local_6c >> 0x10);
          if (uVar15 < puVar27[5]) {
            uVar2 = puVar29[5];
            uVar3 = *(ushort *)
                     ((iVar28 >> 0x13 & iVar5 * 2 | (iVar23 >> 0x14 & uVar6) << (bVar24 & 0x1f)) +
                     iVar4);
            puVar29[5] = ((ushort)*(byte *)((uint)*(byte *)((uVar2 >> 5 & 0x1f) +
                                                           iVar14 + (uint)*(byte *)(((uVar3 & 0x3e0)
                                                                                    >> 5) + iVar8) *
                                                                    0x20) + iVar13) |
                         (ushort)*(byte *)((uint)*(byte *)((uint)(uVar2 >> 10) +
                                                          iVar14 + (uint)*(byte *)((uint)(uVar3 >> 
                                                  10) + iVar9) * 0x20) + iVar10) << 5) << 5 |
                         (ushort)*(byte *)((uint)*(byte *)((uVar2 & 0x1f) +
                                                          iVar14 + (uint)*(byte *)((uVar3 & 0x1f) +
                                                                                  iVar12) * 0x20) +
                                          iVar11);
            puVar27[5] = uVar15;
          }
          local_6c = local_6c + iVar19;
          iVar28 = iVar28 + iVar22;
          iVar23 = iVar23 + iVar26;
          uVar15 = (ushort)((uint)local_6c >> 0x10);
          if (uVar15 < puVar27[6]) {
            uVar2 = puVar29[6];
            uVar3 = *(ushort *)
                     ((iVar28 >> 0x13 & iVar5 * 2 | (iVar23 >> 0x14 & uVar6) << (bVar24 & 0x1f)) +
                     iVar4);
            puVar29[6] = ((ushort)*(byte *)((uint)*(byte *)((uint)(uVar2 >> 10) +
                                                           iVar14 + (uint)*(byte *)((uint)(uVar3 >> 
                                                  10) + iVar9) * 0x20) + iVar10) << 5 |
                         (ushort)*(byte *)((uint)*(byte *)((uVar2 >> 5 & 0x1f) +
                                                          iVar14 + (uint)*(byte *)(((uVar3 & 0x3e0)
                                                                                   >> 5) + iVar8) *
                                                                   0x20) + iVar13)) << 5 |
                         (ushort)*(byte *)((uint)*(byte *)((uVar2 & 0x1f) +
                                                          iVar14 + (uint)*(byte *)((uVar3 & 0x1f) +
                                                                                  iVar12) * 0x20) +
                                          iVar11);
            puVar27[6] = uVar15;
          }
          local_6c = local_6c + iVar19;
          uVar15 = (ushort)((uint)local_6c >> 0x10);
          if (uVar15 < puVar27[7]) {
            uVar2 = *(ushort *)
                     ((iVar28 + iVar22 >> 0x13 & iVar5 * 2 |
                      (iVar23 + iVar26 >> 0x14 & uVar6) << (bVar24 & 0x1f)) + iVar4);
            uVar3 = puVar29[7];
            puVar29[7] = ((ushort)*(byte *)((uint)*(byte *)((uint)(uVar3 >> 10) +
                                                           iVar14 + (uint)*(byte *)((uint)(uVar2 >> 
                                                  10) + iVar9) * 0x20) + iVar10) << 5 |
                         (ushort)*(byte *)((uint)*(byte *)((uVar3 >> 5 & 0x1f) +
                                                          iVar14 + (uint)*(byte *)(((uVar2 & 0x3e0)
                                                                                   >> 5) + iVar8) *
                                                                   0x20) + iVar13)) << 5 |
                         (ushort)*(byte *)((uint)*(byte *)((uVar3 & 0x1f) +
                                                          iVar14 + (uint)*(byte *)((uVar2 & 0x1f) +
                                                                                  iVar12) * 0x20) +
                                          iVar11);
            puVar27[7] = uVar15;
          }
          puVar29 = puVar29 + 8;
          local_6c = local_6c + iVar19;
          puVar27 = puVar27 + 8;
          param_1 = iVar20;
          param_2 = iVar21;
        }
        uVar25 = uVar25 & 7;
        if (uVar25 != 0) {
          iVar18 = (int)(local_24 + (iVar18 >> 3) * uVar25) >> 9;
          iVar20 = (((int)((iVar16 >> 3) * uVar25 + local_1c) / iVar18) * 0x40000 - param_1) /
                   (int)uVar25;
          iVar17 = (((int)((iVar17 >> 3) * uVar25 + local_28) / iVar18) * 0x40000 - param_2) /
                   (int)uVar25;
          switch(uVar25) {
          case 7:
            if (uVar15 < *puVar27) {
              uVar2 = *(ushort *)
                       ((param_1 >> 0x13 & iVar5 * 2 | (param_2 >> 0x14 & uVar6) << (bVar24 & 0x1f))
                       + iVar4);
              uVar3 = *puVar29;
              *puVar29 = ((ushort)*(byte *)((uint)*(byte *)((uint)(uVar3 >> 10) +
                                                           iVar14 + (uint)*(byte *)((uint)(uVar2 >> 
                                                  10) + iVar9) * 0x20) + iVar10) << 5 |
                         (ushort)*(byte *)((uint)*(byte *)((uVar3 >> 5 & 0x1f) +
                                                          iVar14 + (uint)*(byte *)(((uVar2 & 0x3e0)
                                                                                   >> 5) + iVar8) *
                                                                   0x20) + iVar13)) << 5 |
                         (ushort)*(byte *)((uint)*(byte *)((uVar3 & 0x1f) +
                                                          iVar14 + (uint)*(byte *)((uVar2 & 0x1f) +
                                                                                  iVar12) * 0x20) +
                                          iVar11);
              *puVar27 = uVar15;
            }
            param_1 = iVar20 + param_1;
            local_6c = local_6c + iVar19;
            param_2 = iVar17 + param_2;
            puVar27 = puVar27 + 1;
            puVar29 = puVar29 + 1;
          case 6:
            uVar15 = (ushort)((uint)local_6c >> 0x10);
            if (uVar15 < *puVar27) {
              uVar2 = *(ushort *)
                       ((param_1 >> 0x13 & iVar5 * 2 | (param_2 >> 0x14 & uVar6) << (bVar24 & 0x1f))
                       + iVar4);
              uVar3 = *puVar29;
              *puVar29 = ((ushort)*(byte *)((uint)*(byte *)((uint)(uVar3 >> 10) +
                                                           iVar14 + (uint)*(byte *)((uint)(uVar2 >> 
                                                  10) + iVar9) * 0x20) + iVar10) << 5 |
                         (ushort)*(byte *)((uint)*(byte *)((uVar3 >> 5 & 0x1f) +
                                                          iVar14 + (uint)*(byte *)(((uVar2 & 0x3e0)
                                                                                   >> 5) + iVar8) *
                                                                   0x20) + iVar13)) << 5 |
                         (ushort)*(byte *)((uint)*(byte *)((uVar3 & 0x1f) +
                                                          iVar14 + (uint)*(byte *)((uVar2 & 0x1f) +
                                                                                  iVar12) * 0x20) +
                                          iVar11);
              *puVar27 = uVar15;
            }
            local_6c = local_6c + iVar19;
            puVar27 = puVar27 + 1;
            param_1 = param_1 + iVar20;
            param_2 = param_2 + iVar17;
            puVar29 = puVar29 + 1;
          case 5:
            uVar15 = (ushort)((uint)local_6c >> 0x10);
            if (uVar15 < *puVar27) {
              uVar2 = *(ushort *)
                       ((param_1 >> 0x13 & iVar5 * 2 | (param_2 >> 0x14 & uVar6) << (bVar24 & 0x1f))
                       + iVar4);
              uVar3 = *puVar29;
              *puVar29 = ((ushort)*(byte *)((uint)*(byte *)((uint)(uVar3 >> 10) +
                                                           iVar14 + (uint)*(byte *)((uint)(uVar2 >> 
                                                  10) + iVar9) * 0x20) + iVar10) << 5 |
                         (ushort)*(byte *)((uint)*(byte *)((uVar3 >> 5 & 0x1f) +
                                                          iVar14 + (uint)*(byte *)(((uVar2 & 0x3e0)
                                                                                   >> 5) + iVar8) *
                                                                   0x20) + iVar13)) << 5 |
                         (ushort)*(byte *)((uint)*(byte *)((uVar3 & 0x1f) +
                                                          iVar14 + (uint)*(byte *)((uVar2 & 0x1f) +
                                                                                  iVar12) * 0x20) +
                                          iVar11);
              *puVar27 = uVar15;
            }
            local_6c = local_6c + iVar19;
            puVar27 = puVar27 + 1;
            param_1 = param_1 + iVar20;
            param_2 = param_2 + iVar17;
            puVar29 = puVar29 + 1;
          case 4:
            uVar15 = (ushort)((uint)local_6c >> 0x10);
            if (uVar15 < *puVar27) {
              uVar2 = *(ushort *)
                       ((param_1 >> 0x13 & iVar5 * 2 | (param_2 >> 0x14 & uVar6) << (bVar24 & 0x1f))
                       + iVar4);
              uVar3 = *puVar29;
              *puVar29 = ((ushort)*(byte *)((uint)*(byte *)((uVar3 >> 5 & 0x1f) +
                                                           iVar14 + (uint)*(byte *)(((uVar2 & 0x3e0)
                                                                                    >> 5) + iVar8) *
                                                                    0x20) + iVar13) |
                         (ushort)*(byte *)((uint)*(byte *)((uint)(uVar3 >> 10) +
                                                          iVar14 + (uint)*(byte *)((uint)(uVar2 >> 
                                                  10) + iVar9) * 0x20) + iVar10) << 5) << 5 |
                         (ushort)*(byte *)((uint)*(byte *)((uVar3 & 0x1f) +
                                                          iVar14 + (uint)*(byte *)((uVar2 & 0x1f) +
                                                                                  iVar12) * 0x20) +
                                          iVar11);
              *puVar27 = uVar15;
            }
            local_6c = local_6c + iVar19;
            puVar27 = puVar27 + 1;
            param_1 = param_1 + iVar20;
            param_2 = param_2 + iVar17;
            puVar29 = puVar29 + 1;
          case 3:
            uVar15 = (ushort)((uint)local_6c >> 0x10);
            if (uVar15 < *puVar27) {
              uVar2 = *(ushort *)
                       ((param_1 >> 0x13 & iVar5 * 2 | (param_2 >> 0x14 & uVar6) << (bVar24 & 0x1f))
                       + iVar4);
              uVar3 = *puVar29;
              *puVar29 = ((ushort)*(byte *)((uint)*(byte *)((uVar3 >> 5 & 0x1f) +
                                                           iVar14 + (uint)*(byte *)(((uVar2 & 0x3e0)
                                                                                    >> 5) + iVar8) *
                                                                    0x20) + iVar13) |
                         (ushort)*(byte *)((uint)*(byte *)((uint)(uVar3 >> 10) +
                                                          iVar14 + (uint)*(byte *)((uint)(uVar2 >> 
                                                  10) + iVar9) * 0x20) + iVar10) << 5) << 5 |
                         (ushort)*(byte *)((uint)*(byte *)((uVar3 & 0x1f) +
                                                          iVar14 + (uint)*(byte *)((uVar2 & 0x1f) +
                                                                                  iVar12) * 0x20) +
                                          iVar11);
              *puVar27 = uVar15;
            }
            local_6c = local_6c + iVar19;
            puVar27 = puVar27 + 1;
            param_1 = param_1 + iVar20;
            param_2 = param_2 + iVar17;
            puVar29 = puVar29 + 1;
          case 2:
            uVar15 = (ushort)((uint)local_6c >> 0x10);
            if (uVar15 < *puVar27) {
              uVar2 = *(ushort *)
                       ((param_1 >> 0x13 & iVar5 * 2 | (param_2 >> 0x14 & uVar6) << (bVar24 & 0x1f))
                       + iVar4);
              uVar3 = *puVar29;
              *puVar29 = ((ushort)*(byte *)((uint)*(byte *)((uVar3 >> 5 & 0x1f) +
                                                           iVar14 + (uint)*(byte *)(((uVar2 & 0x3e0)
                                                                                    >> 5) + iVar8) *
                                                                    0x20) + iVar13) |
                         (ushort)*(byte *)((uint)*(byte *)((uint)(uVar3 >> 10) +
                                                          iVar14 + (uint)*(byte *)((uint)(uVar2 >> 
                                                  10) + iVar9) * 0x20) + iVar10) << 5) << 5 |
                         (ushort)*(byte *)((uint)*(byte *)((uVar3 & 0x1f) +
                                                          iVar14 + (uint)*(byte *)((uVar2 & 0x1f) +
                                                                                  iVar12) * 0x20) +
                                          iVar11);
              *puVar27 = uVar15;
            }
            local_6c = local_6c + iVar19;
            puVar27 = puVar27 + 1;
            param_1 = param_1 + iVar20;
            param_2 = param_2 + iVar17;
            puVar29 = puVar29 + 1;
          case 1:
            uVar15 = (ushort)((uint)local_6c >> 0x10);
            if (uVar15 < *puVar27) {
              uVar2 = *(ushort *)
                       ((param_1 >> 0x13 & iVar5 * 2 | (param_2 >> 0x14 & uVar6) << (bVar24 & 0x1f))
                       + iVar4);
              uVar3 = *puVar29;
              *puVar29 = ((ushort)*(byte *)((uint)*(byte *)((uVar3 >> 5 & 0x1f) +
                                                           iVar14 + (uint)*(byte *)(((uVar2 & 0x3e0)
                                                                                    >> 5) + iVar8) *
                                                                    0x20) + iVar13) |
                         (ushort)*(byte *)((uint)*(byte *)((uint)(uVar3 >> 10) +
                                                          iVar14 + (uint)*(byte *)((uint)(uVar2 >> 
                                                  10) + iVar9) * 0x20) + iVar10) << 5) << 5 |
                         (ushort)*(byte *)((uint)*(byte *)((uVar3 & 0x1f) +
                                                          iVar14 + (uint)*(byte *)((uVar2 & 0x1f) +
                                                                                  iVar12) * 0x20) +
                                          iVar11);
              *puVar27 = uVar15;
            }
          }
        }
      }
    }
  }
  return;
}


