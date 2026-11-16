
/* ==== FUN_005bc910 @ 005bc910 ==== 
 * signature: undefined __thiscall FUN_005bc910(void * this, int param_1, int param_2)
 * body: 005bc910-005be38a
 */

void __thiscall FUN_005bc910(void *this,int param_1,int param_2)

{
  ushort *puVar1;
  uint *puVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  undefined4 uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  ushort uVar17;
  ushort uVar18;
  ushort uVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  int iVar25;
  int iVar26;
  byte bVar27;
  ushort uVar28;
  uint uVar29;
  int iVar30;
  uint uVar31;
  int iVar32;
  ushort *puVar33;
  ushort uVar34;
  int iVar35;
  uint *puVar36;
  longlong lVar37;
  longlong lVar38;
  uint local_88;
  uint local_84;
  int local_78;
  int local_74;
  uint local_6c;
  uint local_28;
  uint local_24;
  int local_1c;
  int local_18;
  
  iVar6 = *(int *)((int)this + 0x18);
  iVar7 = *(int *)((int)this + 0x1c);
  uVar8 = *(uint *)((int)this + 0x20);
  uVar9 = *(undefined4 *)((int)this + 0x24);
  lVar37 = __ftol();
  lVar38 = __ftol();
  uVar29 = (int)lVar38 - (int)lVar37;
  if (uVar29 != 0) {
    iVar10 = *(int *)((int)this + 0x2c);
    iVar11 = *(int *)((int)this + 0x28);
    sVar3 = *(short *)((int)this + 0x34);
    sVar4 = *(short *)((int)this + 0x38);
    iVar12 = *(int *)((int)this + 0x44);
    iVar13 = *(int *)((int)this + 0x30);
    iVar32 = (int)lVar37 * 2;
    sVar5 = *(short *)((int)this + 0x36);
    puVar36 = (uint *)(*(int *)this + iVar32);
    local_84 = *(int *)(param_1 + 0x1c);
    iVar14 = *(int *)((int)this + 0x40);
    local_1c = *(int *)(param_1 + 0x20);
    iVar15 = *(int *)((int)this + 0x48);
    local_18 = *(int *)(param_1 + 0x18);
    local_78 = *(int *)(param_1 + 0x24);
    iVar20 = (*(int *)(param_2 + 0x18) - local_18) / (int)uVar29;
    iVar16 = *(int *)((int)this + 0x3c);
    iVar21 = (int)(*(int *)(param_2 + 0x1c) - local_84) / (int)uVar29;
    iVar22 = (*(int *)(param_2 + 0x20) - local_1c) / (int)uVar29;
    iVar23 = (*(int *)(param_2 + 0x24) - local_78) / (int)uVar29;
    puVar33 = (ushort *)(*(int *)((int)this + 0x10) + iVar32);
    puVar1 = puVar33 + uVar29;
    if (puVar33 != puVar1) {
      do {
        if ((ushort)((uint)local_78 >> 0x10) < *puVar33) break;
        puVar33 = puVar33 + 1;
        local_78 = local_78 + iVar23;
        local_18 = local_18 + iVar20;
        local_84 = local_84 + iVar21;
        local_1c = local_1c + iVar22;
        uVar29 = uVar29 - 1;
        puVar36 = (uint *)((int)puVar36 + 2);
      } while (puVar33 != puVar1);
      if (puVar33 != puVar1) {
        iVar21 = iVar21 * 8;
        iVar22 = iVar22 * 8;
        iVar20 = iVar20 * 8;
        puVar2 = (uint *)((int)puVar36 + (uVar29 & 0xfffffff8) * 2);
        bVar27 = (byte)uVar9;
        local_74 = local_18 / (local_1c >> 9) << 0x12;
        iVar32 = (int)local_84 / (local_1c >> 9) << 0x12;
        while( true ) {
          uVar17 = (ushort)((uint)local_78 >> 0x10);
          if (puVar36 == puVar2) break;
          local_84 = local_84 + iVar21;
          local_18 = local_18 + iVar20;
          local_1c = local_1c + iVar22;
          iVar24 = (local_18 / (local_1c >> 9)) * 0x40000;
          iVar25 = ((int)local_84 / (local_1c >> 9)) * 0x40000;
          iVar26 = iVar24 - local_74 >> 3;
          iVar30 = iVar25 - iVar32 >> 3;
          if (uVar17 < *puVar33) {
            uVar28 = *(ushort *)
                      ((iVar7 * 2 & local_74 >> 0x13 | (iVar32 >> 0x14 & uVar8) << (bVar27 & 0x1f))
                      + iVar6);
            uVar18 = (ushort)*(byte *)((uint)(uVar28 >> 0xb) + iVar11) + sVar3;
            if (0x1f < uVar18) {
              uVar18 = 0x1f;
            }
            uVar19 = (ushort)*(byte *)(((uVar28 & 0x7c0) >> 6) + iVar10) + sVar5;
            if (0x1f < uVar19) {
              uVar19 = 0x1f;
            }
            uVar28 = (ushort)*(byte *)((uVar28 & 0x1f) + iVar13) + sVar4;
            if (0x1f < uVar28) {
              uVar28 = 0x1f;
            }
            uVar31 = *puVar36 & 0xffff;
            local_28 = (uint)*(byte *)((uVar31 >> 0xb) + iVar16 + (uint)uVar18 * 0x20);
            local_88 = (uint)*(byte *)((*puVar36 & 0x1f) + iVar16 + (uint)uVar28 * 0x20);
            *(ushort *)puVar36 =
                 ((ushort)*(byte *)(local_28 + iVar14) << 5 |
                 (ushort)*(byte *)((uint)*(byte *)((uVar31 >> 6 & 0x1f) +
                                                  iVar16 + (uint)uVar19 * 0x20) + iVar12)) << 6 |
                 (ushort)*(byte *)(local_88 + iVar15);
            *puVar33 = uVar17;
          }
          uVar17 = (ushort)((uint)(local_78 + iVar23) >> 0x10);
          if (uVar17 < puVar33[1]) {
            uVar28 = *(ushort *)
                      ((iVar7 * 2 & local_74 + iVar26 >> 0x13 |
                       (iVar32 + iVar30 >> 0x14 & uVar8) << (bVar27 & 0x1f)) + iVar6);
            uVar18 = (ushort)*(byte *)((uint)(uVar28 >> 0xb) + iVar11) + sVar3;
            if (0x1f < uVar18) {
              uVar18 = 0x1f;
            }
            uVar19 = (ushort)*(byte *)(((uVar28 & 0x7c0) >> 6) + iVar10) + sVar5;
            if (0x1f < uVar19) {
              uVar19 = 0x1f;
            }
            uVar28 = (ushort)*(byte *)((uVar28 & 0x1f) + iVar13) + sVar4;
            if (0x1f < uVar28) {
              uVar28 = 0x1f;
            }
            uVar31 = *(uint *)((int)puVar36 + 2) & 0xffff;
            local_24 = (uint)*(byte *)((uVar31 >> 0xb) + iVar16 + (uint)uVar18 * 0x20);
            local_88 = (uint)*(byte *)((*(uint *)((int)puVar36 + 2) & 0x1f) +
                                      iVar16 + (uint)uVar28 * 0x20);
            *(ushort *)((int)puVar36 + 2) =
                 ((ushort)*(byte *)(local_24 + iVar14) << 5 |
                 (ushort)*(byte *)((uint)*(byte *)((uVar31 >> 6 & 0x1f) +
                                                  iVar16 + (uint)uVar19 * 0x20) + iVar12)) << 6 |
                 (ushort)*(byte *)(local_88 + iVar15);
            puVar33[1] = uVar17;
          }
          iVar35 = iVar32 + iVar30 + iVar30;
          local_78 = local_78 + iVar23 + iVar23;
          iVar32 = local_74 + iVar26 + iVar26;
          uVar17 = (ushort)((uint)local_78 >> 0x10);
          if (uVar17 < puVar33[2]) {
            uVar28 = *(ushort *)
                      ((iVar7 * 2 & iVar32 >> 0x13 | (iVar35 >> 0x14 & uVar8) << (bVar27 & 0x1f)) +
                      iVar6);
            uVar18 = (ushort)*(byte *)((uint)(uVar28 >> 0xb) + iVar11) + sVar3;
            if (0x1f < uVar18) {
              uVar18 = 0x1f;
            }
            uVar19 = (ushort)*(byte *)(((uVar28 & 0x7c0) >> 6) + iVar10) + sVar5;
            if (0x1f < uVar19) {
              uVar19 = 0x1f;
            }
            uVar28 = (ushort)*(byte *)((uVar28 & 0x1f) + iVar13) + sVar4;
            if (0x1f < uVar28) {
              uVar28 = 0x1f;
            }
            uVar31 = puVar36[1] & 0xffff;
            local_28 = (uint)*(byte *)((uVar31 >> 0xb) + iVar16 + (uint)uVar18 * 0x20);
            local_88 = (uint)*(byte *)((puVar36[1] & 0x1f) + iVar16 + (uint)uVar28 * 0x20);
            *(ushort *)(puVar36 + 1) =
                 ((ushort)*(byte *)(local_28 + iVar14) << 5 |
                 (ushort)*(byte *)((uint)*(byte *)((uVar31 >> 6 & 0x1f) +
                                                  iVar16 + (uint)uVar19 * 0x20) + iVar12)) << 6 |
                 (ushort)*(byte *)(local_88 + iVar15);
            puVar33[2] = uVar17;
          }
          iVar35 = iVar35 + iVar30;
          local_78 = local_78 + iVar23;
          iVar32 = iVar32 + iVar26;
          uVar17 = (ushort)((uint)local_78 >> 0x10);
          if (uVar17 < puVar33[3]) {
            uVar28 = *(ushort *)
                      ((iVar7 * 2 & iVar32 >> 0x13 | (iVar35 >> 0x14 & uVar8) << (bVar27 & 0x1f)) +
                      iVar6);
            uVar18 = (ushort)*(byte *)((uint)(uVar28 >> 0xb) + iVar11) + sVar3;
            if (0x1f < uVar18) {
              uVar18 = 0x1f;
            }
            uVar19 = (ushort)*(byte *)(((uVar28 & 0x7c0) >> 6) + iVar10) + sVar5;
            if (0x1f < uVar19) {
              uVar19 = 0x1f;
            }
            uVar28 = (ushort)*(byte *)((uVar28 & 0x1f) + iVar13) + sVar4;
            if (0x1f < uVar28) {
              uVar28 = 0x1f;
            }
            uVar31 = *(uint *)((int)puVar36 + 6) & 0xffff;
            local_28 = (uint)*(byte *)((uVar31 >> 0xb) + iVar16 + (uint)uVar18 * 0x20);
            local_88 = (uint)*(byte *)((*(uint *)((int)puVar36 + 6) & 0x1f) +
                                      iVar16 + (uint)uVar28 * 0x20);
            *(ushort *)((int)puVar36 + 6) =
                 ((ushort)*(byte *)(local_28 + iVar14) << 5 |
                 (ushort)*(byte *)((uint)*(byte *)((uVar31 >> 6 & 0x1f) +
                                                  iVar16 + (uint)uVar19 * 0x20) + iVar12)) << 6 |
                 (ushort)*(byte *)(local_88 + iVar15);
            puVar33[3] = uVar17;
          }
          iVar35 = iVar35 + iVar30;
          local_78 = local_78 + iVar23;
          iVar32 = iVar32 + iVar26;
          uVar17 = (ushort)((uint)local_78 >> 0x10);
          if (uVar17 < puVar33[4]) {
            uVar28 = *(ushort *)
                      ((iVar7 * 2 & iVar32 >> 0x13 | (iVar35 >> 0x14 & uVar8) << (bVar27 & 0x1f)) +
                      iVar6);
            uVar18 = (ushort)*(byte *)((uint)(uVar28 >> 0xb) + iVar11) + sVar3;
            if (0x1f < uVar18) {
              uVar18 = 0x1f;
            }
            uVar19 = (ushort)*(byte *)(((uVar28 & 0x7c0) >> 6) + iVar10) + sVar5;
            if (0x1f < uVar19) {
              uVar19 = 0x1f;
            }
            uVar28 = (ushort)*(byte *)((uVar28 & 0x1f) + iVar13) + sVar4;
            if (0x1f < uVar28) {
              uVar28 = 0x1f;
            }
            uVar31 = puVar36[2] & 0xffff;
            local_28 = (uint)*(byte *)((uVar31 >> 0xb) + iVar16 + (uint)uVar18 * 0x20);
            local_88 = (uint)*(byte *)((puVar36[2] & 0x1f) + iVar16 + (uint)uVar28 * 0x20);
            *(ushort *)(puVar36 + 2) =
                 ((ushort)*(byte *)(local_28 + iVar14) << 5 |
                 (ushort)*(byte *)((uint)*(byte *)((uVar31 >> 6 & 0x1f) +
                                                  iVar16 + (uint)uVar19 * 0x20) + iVar12)) << 6 |
                 (ushort)*(byte *)(local_88 + iVar15);
            puVar33[4] = uVar17;
          }
          iVar35 = iVar35 + iVar30;
          local_78 = local_78 + iVar23;
          iVar32 = iVar32 + iVar26;
          uVar17 = (ushort)((uint)local_78 >> 0x10);
          if (uVar17 < puVar33[5]) {
            uVar28 = *(ushort *)
                      ((iVar7 * 2 & iVar32 >> 0x13 | (iVar35 >> 0x14 & uVar8) << (bVar27 & 0x1f)) +
                      iVar6);
            uVar18 = (ushort)*(byte *)((uint)(uVar28 >> 0xb) + iVar11) + sVar3;
            if (0x1f < uVar18) {
              uVar18 = 0x1f;
            }
            uVar19 = (ushort)*(byte *)(((uVar28 & 0x7c0) >> 6) + iVar10) + sVar5;
            if (0x1f < uVar19) {
              uVar19 = 0x1f;
            }
            uVar28 = (ushort)*(byte *)((uVar28 & 0x1f) + iVar13) + sVar4;
            if (0x1f < uVar28) {
              uVar28 = 0x1f;
            }
            uVar31 = *(uint *)((int)puVar36 + 10) & 0xffff;
            local_28 = (uint)*(byte *)((uVar31 >> 0xb) + iVar16 + (uint)uVar18 * 0x20);
            local_88 = (uint)*(byte *)((*(uint *)((int)puVar36 + 10) & 0x1f) +
                                      iVar16 + (uint)uVar28 * 0x20);
            *(ushort *)((int)puVar36 + 10) =
                 ((ushort)*(byte *)(local_28 + iVar14) << 5 |
                 (ushort)*(byte *)((uint)*(byte *)((uVar31 >> 6 & 0x1f) +
                                                  iVar16 + (uint)uVar19 * 0x20) + iVar12)) << 6 |
                 (ushort)*(byte *)(local_88 + iVar15);
            puVar33[5] = uVar17;
          }
          iVar35 = iVar35 + iVar30;
          local_78 = local_78 + iVar23;
          iVar32 = iVar32 + iVar26;
          uVar17 = (ushort)((uint)local_78 >> 0x10);
          if (uVar17 < puVar33[6]) {
            uVar28 = *(ushort *)
                      ((iVar7 * 2 & iVar32 >> 0x13 | (iVar35 >> 0x14 & uVar8) << (bVar27 & 0x1f)) +
                      iVar6);
            uVar18 = (ushort)*(byte *)((uint)(uVar28 >> 0xb) + iVar11) + sVar3;
            if (0x1f < uVar18) {
              uVar18 = 0x1f;
            }
            uVar19 = (ushort)*(byte *)(((uVar28 & 0x7c0) >> 6) + iVar10) + sVar5;
            if (0x1f < uVar19) {
              uVar19 = 0x1f;
            }
            uVar28 = (ushort)*(byte *)((uVar28 & 0x1f) + iVar13) + sVar4;
            if (0x1f < uVar28) {
              uVar28 = 0x1f;
            }
            uVar31 = puVar36[3] & 0xffff;
            local_28 = (uint)*(byte *)((uVar31 >> 0xb) + iVar16 + (uint)uVar18 * 0x20);
            local_88 = (uint)*(byte *)((puVar36[3] & 0x1f) + iVar16 + (uint)uVar28 * 0x20);
            *(ushort *)(puVar36 + 3) =
                 ((ushort)*(byte *)(local_28 + iVar14) << 5 |
                 (ushort)*(byte *)((uint)*(byte *)((uVar31 >> 6 & 0x1f) +
                                                  iVar16 + (uint)uVar19 * 0x20) + iVar12)) << 6 |
                 (ushort)*(byte *)(local_88 + iVar15);
            puVar33[6] = uVar17;
          }
          local_78 = local_78 + iVar23;
          uVar17 = (ushort)((uint)local_78 >> 0x10);
          if (uVar17 < puVar33[7]) {
            uVar28 = *(ushort *)((int)puVar36 + 0xe);
            uVar18 = *(ushort *)
                      ((iVar7 * 2 & iVar32 + iVar26 >> 0x13 |
                       (iVar35 + iVar30 >> 0x14 & uVar8) << (bVar27 & 0x1f)) + iVar6);
            uVar19 = (ushort)*(byte *)((uint)(uVar18 >> 0xb) + iVar11) + sVar3;
            if (0x1f < uVar19) {
              uVar19 = 0x1f;
            }
            uVar34 = (ushort)*(byte *)(((uVar18 & 0x7c0) >> 6) + iVar10) + sVar5;
            if (0x1f < uVar34) {
              uVar34 = 0x1f;
            }
            uVar18 = (ushort)*(byte *)((uVar18 & 0x1f) + iVar13) + sVar4;
            if (0x1f < uVar18) {
              uVar18 = 0x1f;
            }
            local_24 = (uint)*(byte *)((uint)(uVar28 >> 0xb) + iVar16 + (uint)uVar19 * 0x20);
            *(ushort *)((int)puVar36 + 0xe) =
                 ((ushort)*(byte *)(local_24 + iVar14) << 5 |
                 (ushort)*(byte *)((uint)*(byte *)((uVar28 >> 6 & 0x1f) +
                                                  iVar16 + (uint)uVar34 * 0x20) + iVar12)) << 6 |
                 (ushort)*(byte *)((uint)*(byte *)((uVar28 & 0x1f) + iVar16 + (uint)uVar18 * 0x20) +
                                  iVar15);
            puVar33[7] = uVar17;
          }
          puVar36 = puVar36 + 4;
          local_78 = local_78 + iVar23;
          puVar33 = puVar33 + 8;
          local_74 = iVar24;
          iVar32 = iVar25;
        }
        uVar29 = uVar29 & 7;
        if (uVar29 != 0) {
          iVar22 = (int)(local_1c + (iVar22 >> 3) * uVar29) >> 9;
          iVar20 = (((int)((iVar20 >> 3) * uVar29 + local_18) / iVar22) * 0x40000 - local_74) /
                   (int)uVar29;
          iVar22 = (((int)((iVar21 >> 3) * uVar29 + local_84) / iVar22) * 0x40000 - iVar32) /
                   (int)uVar29;
          switch(uVar29) {
          case 7:
            if (uVar17 < *puVar33) {
              uVar28 = *(ushort *)
                        ((iVar7 * 2 & local_74 >> 0x13 | (iVar32 >> 0x14 & uVar8) << (bVar27 & 0x1f)
                         ) + iVar6);
              uVar18 = (ushort)*puVar36;
              uVar19 = (ushort)*(byte *)((uint)(uVar28 >> 0xb) + iVar11) + sVar3;
              if (0x1f < uVar19) {
                uVar19 = 0x1f;
              }
              uVar34 = (ushort)*(byte *)(((uVar28 & 0x7c0) >> 6) + iVar10) + sVar5;
              if (0x1f < uVar34) {
                uVar34 = 0x1f;
              }
              uVar28 = (ushort)*(byte *)((uVar28 & 0x1f) + iVar13) + sVar4;
              if (0x1f < uVar28) {
                uVar28 = 0x1f;
              }
              local_6c = (uint)*(byte *)((uint)(uVar18 >> 0xb) + iVar16 + (uint)uVar19 * 0x20);
              *(ushort *)puVar36 =
                   ((ushort)*(byte *)(local_6c + iVar14) << 5 |
                   (ushort)*(byte *)((uint)*(byte *)((uVar18 >> 6 & 0x1f) +
                                                    iVar16 + (uint)uVar34 * 0x20) + iVar12)) << 6 |
                   (ushort)*(byte *)((uint)*(byte *)((uVar18 & 0x1f) + iVar16 + (uint)uVar28 * 0x20)
                                    + iVar15);
              *puVar33 = uVar17;
            }
            local_78 = local_78 + iVar23;
            puVar33 = puVar33 + 1;
            local_74 = iVar20 + local_74;
            puVar36 = (uint *)((int)puVar36 + 2);
            iVar32 = iVar22 + iVar32;
          case 6:
            uVar17 = (ushort)((uint)local_78 >> 0x10);
            if (uVar17 < *puVar33) {
              uVar28 = *(ushort *)
                        ((iVar7 * 2 & local_74 >> 0x13 | (iVar32 >> 0x14 & uVar8) << (bVar27 & 0x1f)
                         ) + iVar6);
              uVar18 = (ushort)*(byte *)((uint)(uVar28 >> 0xb) + iVar11) + sVar3;
              if (0x1f < uVar18) {
                uVar18 = 0x1f;
              }
              uVar19 = (ushort)*(byte *)(((uVar28 & 0x7c0) >> 6) + iVar10) + sVar5;
              if (0x1f < uVar19) {
                uVar19 = 0x1f;
              }
              uVar28 = (ushort)*(byte *)((uVar28 & 0x1f) + iVar13) + sVar4;
              if (0x1f < uVar28) {
                uVar28 = 0x1f;
              }
              uVar29 = *puVar36 & 0xffff;
              local_6c = (uint)*(byte *)((uVar29 >> 0xb) + iVar16 + (uint)uVar18 * 0x20);
              local_84 = (uint)*(byte *)((uVar29 >> 6 & 0x1f) + iVar16 + (uint)uVar19 * 0x20);
              local_88 = (uint)*(byte *)((*puVar36 & 0x1f) + iVar16 + (uint)uVar28 * 0x20);
              *(ushort *)puVar36 =
                   ((ushort)*(byte *)(local_6c + iVar14) << 5 | (ushort)*(byte *)(local_84 + iVar12)
                   ) << 6 | (ushort)*(byte *)(local_88 + iVar15);
              *puVar33 = uVar17;
            }
            local_78 = local_78 + iVar23;
            puVar33 = puVar33 + 1;
            local_74 = local_74 + iVar20;
            iVar32 = iVar32 + iVar22;
            puVar36 = (uint *)((int)puVar36 + 2);
          case 5:
            uVar17 = (ushort)((uint)local_78 >> 0x10);
            if (uVar17 < *puVar33) {
              uVar28 = *(ushort *)
                        ((iVar7 * 2 & local_74 >> 0x13 | (iVar32 >> 0x14 & uVar8) << (bVar27 & 0x1f)
                         ) + iVar6);
              uVar18 = (ushort)*(byte *)((uint)(uVar28 >> 0xb) + iVar11) + sVar3;
              if (0x1f < uVar18) {
                uVar18 = 0x1f;
              }
              uVar19 = (ushort)*(byte *)(((uVar28 & 0x7c0) >> 6) + iVar10) + sVar5;
              if (0x1f < uVar19) {
                uVar19 = 0x1f;
              }
              uVar28 = (ushort)*(byte *)((uVar28 & 0x1f) + iVar13) + sVar4;
              if (0x1f < uVar28) {
                uVar28 = 0x1f;
              }
              uVar29 = *puVar36 & 0xffff;
              local_6c = (uint)*(byte *)((uVar29 >> 0xb) + iVar16 + (uint)uVar18 * 0x20);
              local_84 = (uint)*(byte *)((uVar29 >> 6 & 0x1f) + iVar16 + (uint)uVar19 * 0x20);
              local_88 = (uint)*(byte *)((*puVar36 & 0x1f) + iVar16 + (uint)uVar28 * 0x20);
              *(ushort *)puVar36 =
                   ((ushort)*(byte *)(local_6c + iVar14) << 5 | (ushort)*(byte *)(local_84 + iVar12)
                   ) << 6 | (ushort)*(byte *)(local_88 + iVar15);
              *puVar33 = uVar17;
            }
            local_78 = local_78 + iVar23;
            puVar33 = puVar33 + 1;
            local_74 = local_74 + iVar20;
            iVar32 = iVar32 + iVar22;
            puVar36 = (uint *)((int)puVar36 + 2);
          case 4:
            uVar17 = (ushort)((uint)local_78 >> 0x10);
            if (uVar17 < *puVar33) {
              uVar28 = *(ushort *)
                        ((iVar7 * 2 & local_74 >> 0x13 | (iVar32 >> 0x14 & uVar8) << (bVar27 & 0x1f)
                         ) + iVar6);
              uVar18 = (ushort)*(byte *)((uint)(uVar28 >> 0xb) + iVar11) + sVar3;
              if (0x1f < uVar18) {
                uVar18 = 0x1f;
              }
              uVar19 = (ushort)*(byte *)(((uVar28 & 0x7c0) >> 6) + iVar10) + sVar5;
              if (0x1f < uVar19) {
                uVar19 = 0x1f;
              }
              uVar28 = (ushort)*(byte *)((uVar28 & 0x1f) + iVar13) + sVar4;
              if (0x1f < uVar28) {
                uVar28 = 0x1f;
              }
              uVar29 = *puVar36 & 0xffff;
              local_6c = (uint)*(byte *)((uVar29 >> 0xb) + iVar16 + (uint)uVar18 * 0x20);
              local_84 = (uint)*(byte *)((uVar29 >> 6 & 0x1f) + iVar16 + (uint)uVar19 * 0x20);
              local_88 = (uint)*(byte *)((*puVar36 & 0x1f) + iVar16 + (uint)uVar28 * 0x20);
              *(ushort *)puVar36 =
                   ((ushort)*(byte *)(local_6c + iVar14) << 5 | (ushort)*(byte *)(local_84 + iVar12)
                   ) << 6 | (ushort)*(byte *)(local_88 + iVar15);
              *puVar33 = uVar17;
            }
            local_78 = local_78 + iVar23;
            puVar33 = puVar33 + 1;
            local_74 = local_74 + iVar20;
            iVar32 = iVar32 + iVar22;
            puVar36 = (uint *)((int)puVar36 + 2);
          case 3:
            uVar17 = (ushort)((uint)local_78 >> 0x10);
            if (uVar17 < *puVar33) {
              uVar28 = *(ushort *)
                        ((iVar7 * 2 & local_74 >> 0x13 | (iVar32 >> 0x14 & uVar8) << (bVar27 & 0x1f)
                         ) + iVar6);
              uVar18 = (ushort)*(byte *)((uint)(uVar28 >> 0xb) + iVar11) + sVar3;
              if (0x1f < uVar18) {
                uVar18 = 0x1f;
              }
              uVar19 = (ushort)*(byte *)(((uVar28 & 0x7c0) >> 6) + iVar10) + sVar5;
              if (0x1f < uVar19) {
                uVar19 = 0x1f;
              }
              uVar28 = (ushort)*(byte *)((uVar28 & 0x1f) + iVar13) + sVar4;
              if (0x1f < uVar28) {
                uVar28 = 0x1f;
              }
              uVar29 = *puVar36 & 0xffff;
              local_6c = (uint)*(byte *)((uVar29 >> 0xb) + iVar16 + (uint)uVar18 * 0x20);
              local_84 = (uint)*(byte *)((uVar29 >> 6 & 0x1f) + iVar16 + (uint)uVar19 * 0x20);
              local_88 = (uint)*(byte *)((*puVar36 & 0x1f) + iVar16 + (uint)uVar28 * 0x20);
              *(ushort *)puVar36 =
                   ((ushort)*(byte *)(local_6c + iVar14) << 5 | (ushort)*(byte *)(local_84 + iVar12)
                   ) << 6 | (ushort)*(byte *)(local_88 + iVar15);
              *puVar33 = uVar17;
            }
            local_78 = local_78 + iVar23;
            puVar33 = puVar33 + 1;
            local_74 = local_74 + iVar20;
            iVar32 = iVar32 + iVar22;
            puVar36 = (uint *)((int)puVar36 + 2);
          case 2:
            uVar17 = (ushort)((uint)local_78 >> 0x10);
            if (uVar17 < *puVar33) {
              uVar28 = *(ushort *)
                        ((iVar7 * 2 & local_74 >> 0x13 | (iVar32 >> 0x14 & uVar8) << (bVar27 & 0x1f)
                         ) + iVar6);
              uVar18 = (ushort)*(byte *)((uint)(uVar28 >> 0xb) + iVar11) + sVar3;
              if (0x1f < uVar18) {
                uVar18 = 0x1f;
              }
              uVar19 = (ushort)*(byte *)(((uVar28 & 0x7c0) >> 6) + iVar10) + sVar5;
              if (0x1f < uVar19) {
                uVar19 = 0x1f;
              }
              uVar28 = (ushort)*(byte *)((uVar28 & 0x1f) + iVar13) + sVar4;
              if (0x1f < uVar28) {
                uVar28 = 0x1f;
              }
              uVar29 = *puVar36 & 0xffff;
              local_6c = (uint)*(byte *)((uVar29 >> 0xb) + iVar16 + (uint)uVar18 * 0x20);
              local_84 = (uint)*(byte *)((uVar29 >> 6 & 0x1f) + iVar16 + (uint)uVar19 * 0x20);
              local_88 = (uint)*(byte *)((*puVar36 & 0x1f) + iVar16 + (uint)uVar28 * 0x20);
              *(ushort *)puVar36 =
                   ((ushort)*(byte *)(local_6c + iVar14) << 5 | (ushort)*(byte *)(local_84 + iVar12)
                   ) << 6 | (ushort)*(byte *)(local_88 + iVar15);
              *puVar33 = uVar17;
            }
            local_78 = local_78 + iVar23;
            puVar33 = puVar33 + 1;
            local_74 = local_74 + iVar20;
            iVar32 = iVar32 + iVar22;
            puVar36 = (uint *)((int)puVar36 + 2);
          case 1:
            uVar17 = (ushort)((uint)local_78 >> 0x10);
            if (uVar17 < *puVar33) {
              uVar28 = (ushort)*puVar36;
              uVar18 = *(ushort *)
                        ((iVar7 * 2 & local_74 >> 0x13 | (iVar32 >> 0x14 & uVar8) << (bVar27 & 0x1f)
                         ) + iVar6);
              uVar19 = (ushort)*(byte *)((uint)(uVar18 >> 0xb) + iVar11) + sVar3;
              if (0x1f < uVar19) {
                uVar19 = 0x1f;
              }
              uVar34 = (ushort)*(byte *)(((uVar18 & 0x7c0) >> 6) + iVar10) + sVar5;
              if (0x1f < uVar34) {
                uVar34 = 0x1f;
              }
              uVar18 = (ushort)*(byte *)((uVar18 & 0x1f) + iVar13) + sVar4;
              if (0x1f < uVar18) {
                uVar18 = 0x1f;
              }
              local_6c = (uint)*(byte *)((uint)(uVar28 >> 0xb) + iVar16 + (uint)uVar19 * 0x20);
              *(ushort *)puVar36 =
                   ((ushort)*(byte *)(local_6c + iVar14) << 5 |
                   (ushort)*(byte *)((uint)*(byte *)((uVar28 >> 6 & 0x1f) +
                                                    iVar16 + (uint)uVar34 * 0x20) + iVar12)) << 6 |
                   (ushort)*(byte *)((uint)*(byte *)((uVar28 & 0x1f) + iVar16 + (uint)uVar18 * 0x20)
                                    + iVar15);
              *puVar33 = uVar17;
            }
          }
        }
      }
    }
  }
  return;
}


