
/* ==== FUN_005aaf50 @ 005aaf50 ==== 
 * signature: undefined __thiscall FUN_005aaf50(void * this, int param_1, int param_2)
 * body: 005aaf50-005ac50b
 */

void __thiscall FUN_005aaf50(void *this,int param_1,int param_2)

{
  ushort *puVar1;
  short sVar2;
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
  int iVar13;
  int iVar14;
  ushort uVar15;
  ushort uVar16;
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
  ushort uVar27;
  ushort uVar28;
  int iVar29;
  int iVar30;
  ushort *puVar31;
  ushort *puVar32;
  int iVar33;
  longlong lVar34;
  longlong lVar35;
  int local_7c;
  int local_34;
  int local_30;
  int local_28;
  uint local_10;
  uint local_8;
  uint local_4;
  
  iVar5 = *(int *)((int)this + 0x18);
  iVar6 = *(int *)((int)this + 0x1c);
  uVar7 = *(uint *)((int)this + 0x20);
  uVar8 = *(undefined4 *)((int)this + 0x24);
  lVar34 = __ftol();
  lVar35 = __ftol();
  uVar25 = (int)lVar35 - (int)lVar34;
  if (uVar25 != 0) {
    iVar9 = *(int *)((int)this + 0x2c);
    iVar10 = *(int *)((int)this + 0x28);
    sVar2 = *(short *)((int)this + 0x34);
    sVar3 = *(short *)((int)this + 0x38);
    iVar11 = *(int *)((int)this + 0x40);
    iVar12 = *(int *)((int)this + 0x30);
    sVar4 = *(short *)((int)this + 0x36);
    iVar29 = (int)lVar34 * 2;
    iVar13 = *(int *)((int)this + 0x3c);
    puVar32 = (ushort *)(*(int *)this + iVar29);
    local_34 = *(int *)(param_1 + 0x1c);
    iVar14 = *(int *)((int)this + 0x44);
    local_30 = *(int *)(param_1 + 0x20);
    local_28 = *(int *)(param_1 + 0x18);
    iVar17 = (*(int *)(param_2 + 0x18) - local_28) / (int)uVar25;
    local_7c = *(int *)(param_1 + 0x24);
    iVar18 = (*(int *)(param_2 + 0x1c) - local_34) / (int)uVar25;
    iVar19 = (*(int *)(param_2 + 0x20) - local_30) / (int)uVar25;
    iVar20 = (*(int *)(param_2 + 0x24) - local_7c) / (int)uVar25;
    puVar31 = (ushort *)(*(int *)((int)this + 0x10) + iVar29);
    puVar1 = puVar31 + uVar25;
    if (puVar31 != puVar1) {
      do {
        if ((ushort)((uint)local_7c >> 0x10) < *puVar31) break;
        local_7c = local_7c + iVar20;
        puVar31 = puVar31 + 1;
        local_28 = local_28 + iVar17;
        local_34 = local_34 + iVar18;
        local_30 = local_30 + iVar19;
        uVar25 = uVar25 - 1;
        puVar32 = puVar32 + 1;
      } while (puVar31 != puVar1);
      if (puVar31 != puVar1) {
        iVar18 = iVar18 * 8;
        puVar1 = puVar32 + (uVar25 & 0xfffffff8);
        iVar19 = iVar19 * 8;
        iVar17 = iVar17 * 8;
        bVar24 = (byte)uVar8;
        iVar29 = local_28 / (local_30 >> 9) << 0x12;
        iVar30 = local_34 / (local_30 >> 9) << 0x12;
        while( true ) {
          uVar15 = (ushort)((uint)local_7c >> 0x10);
          if (puVar32 == puVar1) break;
          local_28 = local_28 + iVar17;
          local_34 = local_34 + iVar18;
          local_30 = local_30 + iVar19;
          iVar21 = (local_28 / (local_30 >> 9)) * 0x40000;
          iVar22 = (local_34 / (local_30 >> 9)) * 0x40000;
          iVar23 = iVar21 - iVar29 >> 3;
          iVar26 = iVar22 - iVar30 >> 3;
          if (uVar15 < *puVar31) {
            uVar28 = *(ushort *)
                      ((iVar29 >> 0x13 & iVar6 * 2 | (iVar30 >> 0x14 & uVar7) << (bVar24 & 0x1f)) +
                      iVar5);
            local_8 = (uint)*puVar32;
            uVar16 = (ushort)*(byte *)((uint)(uVar28 >> 0xb) + iVar10) + sVar2;
            if (0x1f < uVar16) {
              uVar16 = 0x1f;
            }
            uVar27 = (ushort)*(byte *)(((uVar28 & 0x7c0) >> 6) + iVar9) + sVar4;
            if (0x1f < uVar27) {
              uVar27 = 0x1f;
            }
            uVar28 = (ushort)*(byte *)((uVar28 & 0x1f) + iVar12) + sVar3;
            if (0x1f < uVar28) {
              uVar28 = 0x1f;
            }
            local_10 = (uint)*(byte *)((uint)uVar27 + iVar11);
            *puVar32 = (ushort)((int)(((((*(byte *)((uint)uVar16 + iVar13) & 0x1f) << 5 | local_10)
                                        << 6 | (uint)*(byte *)((uint)uVar28 + iVar14)) & 0xfffff7de)
                                     + (local_8 & 0xf7de)) >> 1);
            *puVar31 = uVar15;
          }
          uVar15 = (ushort)((uint)(local_7c + iVar20) >> 0x10);
          if (uVar15 < puVar31[1]) {
            uVar28 = *(ushort *)
                      ((iVar29 + iVar23 >> 0x13 & iVar6 * 2 |
                       (iVar30 + iVar26 >> 0x14 & uVar7) << (bVar24 & 0x1f)) + iVar5);
            local_8 = (uint)puVar32[1];
            uVar16 = (ushort)*(byte *)((uint)(uVar28 >> 0xb) + iVar10) + sVar2;
            if (0x1f < uVar16) {
              uVar16 = 0x1f;
            }
            uVar27 = (ushort)*(byte *)(((uVar28 & 0x7c0) >> 6) + iVar9) + sVar4;
            if (0x1f < uVar27) {
              uVar27 = 0x1f;
            }
            uVar28 = (ushort)*(byte *)((uVar28 & 0x1f) + iVar12) + sVar3;
            if (0x1f < uVar28) {
              uVar28 = 0x1f;
            }
            local_10 = (uint)*(byte *)((uint)uVar27 + iVar11);
            puVar32[1] = (ushort)((int)(((((*(byte *)((uint)uVar16 + iVar13) & 0x1f) << 5 | local_10
                                          ) << 6 | (uint)*(byte *)((uint)uVar28 + iVar14)) &
                                        0xfffff7de) + (local_8 & 0xf7de)) >> 1);
            puVar31[1] = uVar15;
          }
          iVar33 = iVar29 + iVar23 + iVar23;
          local_7c = local_7c + iVar20 + iVar20;
          iVar29 = iVar30 + iVar26 + iVar26;
          uVar15 = (ushort)((uint)local_7c >> 0x10);
          if (uVar15 < puVar31[2]) {
            uVar28 = *(ushort *)
                      ((iVar33 >> 0x13 & iVar6 * 2 | (iVar29 >> 0x14 & uVar7) << (bVar24 & 0x1f)) +
                      iVar5);
            local_8 = (uint)puVar32[2];
            uVar16 = (ushort)*(byte *)((uint)(uVar28 >> 0xb) + iVar10) + sVar2;
            if (0x1f < uVar16) {
              uVar16 = 0x1f;
            }
            uVar27 = (ushort)*(byte *)(((uVar28 & 0x7c0) >> 6) + iVar9) + sVar4;
            if (0x1f < uVar27) {
              uVar27 = 0x1f;
            }
            uVar28 = (ushort)*(byte *)((uVar28 & 0x1f) + iVar12) + sVar3;
            if (0x1f < uVar28) {
              uVar28 = 0x1f;
            }
            local_10 = (uint)*(byte *)((uint)uVar27 + iVar11);
            puVar32[2] = (ushort)((int)(((((*(byte *)((uint)uVar16 + iVar13) & 0x1f) << 5 | local_10
                                          ) << 6 | (uint)*(byte *)((uint)uVar28 + iVar14)) &
                                        0xfffff7de) + (local_8 & 0xf7de)) >> 1);
            puVar31[2] = uVar15;
          }
          iVar33 = iVar33 + iVar23;
          local_7c = local_7c + iVar20;
          iVar29 = iVar29 + iVar26;
          uVar15 = (ushort)((uint)local_7c >> 0x10);
          if (uVar15 < puVar31[3]) {
            uVar28 = *(ushort *)
                      ((iVar33 >> 0x13 & iVar6 * 2 | (iVar29 >> 0x14 & uVar7) << (bVar24 & 0x1f)) +
                      iVar5);
            local_8 = (uint)puVar32[3];
            uVar16 = (ushort)*(byte *)((uint)(uVar28 >> 0xb) + iVar10) + sVar2;
            if (0x1f < uVar16) {
              uVar16 = 0x1f;
            }
            uVar27 = (ushort)*(byte *)(((uVar28 & 0x7c0) >> 6) + iVar9) + sVar4;
            if (0x1f < uVar27) {
              uVar27 = 0x1f;
            }
            uVar28 = (ushort)*(byte *)((uVar28 & 0x1f) + iVar12) + sVar3;
            if (0x1f < uVar28) {
              uVar28 = 0x1f;
            }
            local_10 = (uint)*(byte *)((uint)uVar27 + iVar11);
            puVar32[3] = (ushort)((int)(((((*(byte *)((uint)uVar16 + iVar13) & 0x1f) << 5 | local_10
                                          ) << 6 | (uint)*(byte *)((uint)uVar28 + iVar14)) &
                                        0xfffff7de) + (local_8 & 0xf7de)) >> 1);
            puVar31[3] = uVar15;
          }
          iVar33 = iVar33 + iVar23;
          local_7c = local_7c + iVar20;
          iVar29 = iVar29 + iVar26;
          uVar15 = (ushort)((uint)local_7c >> 0x10);
          if (uVar15 < puVar31[4]) {
            uVar28 = *(ushort *)
                      ((iVar33 >> 0x13 & iVar6 * 2 | (iVar29 >> 0x14 & uVar7) << (bVar24 & 0x1f)) +
                      iVar5);
            local_8 = (uint)puVar32[4];
            uVar16 = (ushort)*(byte *)((uint)(uVar28 >> 0xb) + iVar10) + sVar2;
            if (0x1f < uVar16) {
              uVar16 = 0x1f;
            }
            uVar27 = (ushort)*(byte *)(((uVar28 & 0x7c0) >> 6) + iVar9) + sVar4;
            if (0x1f < uVar27) {
              uVar27 = 0x1f;
            }
            uVar28 = (ushort)*(byte *)((uVar28 & 0x1f) + iVar12) + sVar3;
            if (0x1f < uVar28) {
              uVar28 = 0x1f;
            }
            local_10 = (uint)*(byte *)((uint)uVar27 + iVar11);
            puVar32[4] = (ushort)((int)(((((*(byte *)((uint)uVar16 + iVar13) & 0x1f) << 5 | local_10
                                          ) << 6 | (uint)*(byte *)((uint)uVar28 + iVar14)) &
                                        0xfffff7de) + (local_8 & 0xf7de)) >> 1);
            puVar31[4] = uVar15;
          }
          iVar33 = iVar33 + iVar23;
          local_7c = local_7c + iVar20;
          iVar29 = iVar29 + iVar26;
          uVar15 = (ushort)((uint)local_7c >> 0x10);
          if (uVar15 < puVar31[5]) {
            uVar28 = *(ushort *)
                      ((iVar33 >> 0x13 & iVar6 * 2 | (iVar29 >> 0x14 & uVar7) << (bVar24 & 0x1f)) +
                      iVar5);
            local_8 = (uint)puVar32[5];
            uVar16 = (ushort)*(byte *)((uint)(uVar28 >> 0xb) + iVar10) + sVar2;
            if (0x1f < uVar16) {
              uVar16 = 0x1f;
            }
            uVar27 = (ushort)*(byte *)(((uVar28 & 0x7c0) >> 6) + iVar9) + sVar4;
            if (0x1f < uVar27) {
              uVar27 = 0x1f;
            }
            uVar28 = (ushort)*(byte *)((uVar28 & 0x1f) + iVar12) + sVar3;
            if (0x1f < uVar28) {
              uVar28 = 0x1f;
            }
            local_10 = (uint)*(byte *)((uint)uVar27 + iVar11);
            puVar32[5] = (ushort)((int)(((((*(byte *)((uint)uVar16 + iVar13) & 0x1f) << 5 | local_10
                                          ) << 6 | (uint)*(byte *)((uint)uVar28 + iVar14)) &
                                        0xfffff7de) + (local_8 & 0xf7de)) >> 1);
            puVar31[5] = uVar15;
          }
          iVar33 = iVar33 + iVar23;
          local_7c = local_7c + iVar20;
          iVar29 = iVar29 + iVar26;
          uVar15 = (ushort)((uint)local_7c >> 0x10);
          if (uVar15 < puVar31[6]) {
            uVar28 = *(ushort *)
                      ((iVar33 >> 0x13 & iVar6 * 2 | (iVar29 >> 0x14 & uVar7) << (bVar24 & 0x1f)) +
                      iVar5);
            local_8 = (uint)puVar32[6];
            uVar16 = (ushort)*(byte *)((uint)(uVar28 >> 0xb) + iVar10) + sVar2;
            if (0x1f < uVar16) {
              uVar16 = 0x1f;
            }
            uVar27 = (ushort)*(byte *)(((uVar28 & 0x7c0) >> 6) + iVar9) + sVar4;
            if (0x1f < uVar27) {
              uVar27 = 0x1f;
            }
            uVar28 = (ushort)*(byte *)((uVar28 & 0x1f) + iVar12) + sVar3;
            if (0x1f < uVar28) {
              uVar28 = 0x1f;
            }
            local_10 = (uint)*(byte *)((uint)uVar27 + iVar11);
            puVar32[6] = (ushort)((int)(((((*(byte *)((uint)uVar16 + iVar13) & 0x1f) << 5 | local_10
                                          ) << 6 | (uint)*(byte *)((uint)uVar28 + iVar14)) &
                                        0xfffff7de) + (local_8 & 0xf7de)) >> 1);
            puVar31[6] = uVar15;
          }
          local_7c = local_7c + iVar20;
          uVar15 = (ushort)((uint)local_7c >> 0x10);
          if (uVar15 < puVar31[7]) {
            uVar28 = *(ushort *)
                      ((iVar33 + iVar23 >> 0x13 & iVar6 * 2 |
                       (iVar29 + iVar26 >> 0x14 & uVar7) << (bVar24 & 0x1f)) + iVar5);
            uVar16 = (ushort)*(byte *)((uint)(uVar28 >> 0xb) + iVar10) + sVar2;
            if (0x1f < uVar16) {
              uVar16 = 0x1f;
            }
            uVar27 = (ushort)*(byte *)(((uVar28 & 0x7c0) >> 6) + iVar9) + sVar4;
            if (0x1f < uVar27) {
              uVar27 = 0x1f;
            }
            uVar28 = (ushort)*(byte *)((uVar28 & 0x1f) + iVar12) + sVar3;
            if (0x1f < uVar28) {
              uVar28 = 0x1f;
            }
            puVar32[7] = (ushort)((int)(((((*(byte *)((uint)uVar16 + iVar13) & 0x1f) << 5 |
                                          (uint)*(byte *)((uint)uVar27 + iVar11)) << 6 |
                                         (uint)*(byte *)((uint)uVar28 + iVar14)) & 0xfffff7de) +
                                       (puVar32[7] & 0xfffff7de)) >> 1);
            puVar31[7] = uVar15;
          }
          puVar32 = puVar32 + 8;
          local_7c = local_7c + iVar20;
          puVar31 = puVar31 + 8;
          iVar29 = iVar21;
          iVar30 = iVar22;
        }
        uVar25 = uVar25 & 7;
        if (uVar25 != 0) {
          iVar19 = (int)(local_30 + (iVar19 >> 3) * uVar25) >> 9;
          iVar17 = (((int)((iVar17 >> 3) * uVar25 + local_28) / iVar19) * 0x40000 - iVar29) /
                   (int)uVar25;
          iVar18 = (((int)((iVar18 >> 3) * uVar25 + local_34) / iVar19) * 0x40000 - iVar30) /
                   (int)uVar25;
          switch(uVar25) {
          case 7:
            if (uVar15 < *puVar31) {
              uVar28 = *(ushort *)
                        ((iVar29 >> 0x13 & iVar6 * 2 | (iVar30 >> 0x14 & uVar7) << (bVar24 & 0x1f))
                        + iVar5);
              uVar16 = (ushort)*(byte *)((uint)(uVar28 >> 0xb) + iVar10) + sVar2;
              if (0x1f < uVar16) {
                uVar16 = 0x1f;
              }
              uVar27 = (ushort)*(byte *)(((uVar28 & 0x7c0) >> 6) + iVar9) + sVar4;
              if (0x1f < uVar27) {
                uVar27 = 0x1f;
              }
              uVar28 = (ushort)*(byte *)((uVar28 & 0x1f) + iVar12) + sVar3;
              if (0x1f < uVar28) {
                uVar28 = 0x1f;
              }
              *puVar32 = (ushort)((int)(((((*(byte *)((uint)uVar16 + iVar13) & 0x1f) << 5 |
                                          (uint)*(byte *)((uint)uVar27 + iVar11)) << 6 |
                                         (uint)*(byte *)((uint)uVar28 + iVar14)) & 0xfffff7de) +
                                       (*puVar32 & 0xfffff7de)) >> 1);
              *puVar31 = uVar15;
            }
            local_7c = local_7c + iVar20;
            iVar29 = iVar17 + iVar29;
            puVar31 = puVar31 + 1;
            puVar32 = puVar32 + 1;
            iVar30 = iVar18 + iVar30;
          case 6:
            uVar15 = (ushort)((uint)local_7c >> 0x10);
            if (uVar15 < *puVar31) {
              uVar28 = *(ushort *)
                        ((iVar29 >> 0x13 & iVar6 * 2 | (iVar30 >> 0x14 & uVar7) << (bVar24 & 0x1f))
                        + iVar5);
              local_4 = (uint)*puVar32;
              uVar16 = (ushort)*(byte *)((uint)(uVar28 >> 0xb) + iVar10) + sVar2;
              if (0x1f < uVar16) {
                uVar16 = 0x1f;
              }
              uVar27 = (ushort)*(byte *)(((uVar28 & 0x7c0) >> 6) + iVar9) + sVar4;
              if (0x1f < uVar27) {
                uVar27 = 0x1f;
              }
              uVar28 = (ushort)*(byte *)((uVar28 & 0x1f) + iVar12) + sVar3;
              if (0x1f < uVar28) {
                uVar28 = 0x1f;
              }
              local_10 = (uint)*(byte *)((uint)uVar27 + iVar11);
              *puVar32 = (ushort)((int)(((((*(byte *)((uint)uVar16 + iVar13) & 0x1f) << 5 | local_10
                                          ) << 6 | (uint)*(byte *)((uint)uVar28 + iVar14)) &
                                        0xfffff7de) + (local_4 & 0xf7de)) >> 1);
              *puVar31 = uVar15;
            }
            local_7c = local_7c + iVar20;
            puVar31 = puVar31 + 1;
            iVar29 = iVar29 + iVar17;
            iVar30 = iVar30 + iVar18;
            puVar32 = puVar32 + 1;
          case 5:
            uVar15 = (ushort)((uint)local_7c >> 0x10);
            if (uVar15 < *puVar31) {
              uVar28 = *(ushort *)
                        ((iVar29 >> 0x13 & iVar6 * 2 | (iVar30 >> 0x14 & uVar7) << (bVar24 & 0x1f))
                        + iVar5);
              local_4 = (uint)*puVar32;
              uVar16 = (ushort)*(byte *)((uint)(uVar28 >> 0xb) + iVar10) + sVar2;
              if (0x1f < uVar16) {
                uVar16 = 0x1f;
              }
              uVar27 = (ushort)*(byte *)(((uVar28 & 0x7c0) >> 6) + iVar9) + sVar4;
              if (0x1f < uVar27) {
                uVar27 = 0x1f;
              }
              uVar28 = (ushort)*(byte *)((uVar28 & 0x1f) + iVar12) + sVar3;
              if (0x1f < uVar28) {
                uVar28 = 0x1f;
              }
              local_10 = (uint)*(byte *)((uint)uVar27 + iVar11);
              *puVar32 = (ushort)((int)(((((*(byte *)((uint)uVar16 + iVar13) & 0x1f) << 5 | local_10
                                          ) << 6 | (uint)*(byte *)((uint)uVar28 + iVar14)) &
                                        0xfffff7de) + (local_4 & 0xf7de)) >> 1);
              *puVar31 = uVar15;
            }
            local_7c = local_7c + iVar20;
            puVar31 = puVar31 + 1;
            iVar29 = iVar29 + iVar17;
            iVar30 = iVar30 + iVar18;
            puVar32 = puVar32 + 1;
          case 4:
            uVar15 = (ushort)((uint)local_7c >> 0x10);
            if (uVar15 < *puVar31) {
              uVar28 = *(ushort *)
                        ((iVar29 >> 0x13 & iVar6 * 2 | (iVar30 >> 0x14 & uVar7) << (bVar24 & 0x1f))
                        + iVar5);
              local_4 = (uint)*puVar32;
              uVar16 = (ushort)*(byte *)((uint)(uVar28 >> 0xb) + iVar10) + sVar2;
              if (0x1f < uVar16) {
                uVar16 = 0x1f;
              }
              uVar27 = (ushort)*(byte *)(((uVar28 & 0x7c0) >> 6) + iVar9) + sVar4;
              if (0x1f < uVar27) {
                uVar27 = 0x1f;
              }
              uVar28 = (ushort)*(byte *)((uVar28 & 0x1f) + iVar12) + sVar3;
              if (0x1f < uVar28) {
                uVar28 = 0x1f;
              }
              local_10 = (uint)*(byte *)((uint)uVar27 + iVar11);
              *puVar32 = (ushort)((int)(((((*(byte *)((uint)uVar16 + iVar13) & 0x1f) << 5 | local_10
                                          ) << 6 | (uint)*(byte *)((uint)uVar28 + iVar14)) &
                                        0xfffff7de) + (local_4 & 0xf7de)) >> 1);
              *puVar31 = uVar15;
            }
            local_7c = local_7c + iVar20;
            puVar31 = puVar31 + 1;
            iVar29 = iVar29 + iVar17;
            iVar30 = iVar30 + iVar18;
            puVar32 = puVar32 + 1;
          case 3:
            uVar15 = (ushort)((uint)local_7c >> 0x10);
            if (uVar15 < *puVar31) {
              uVar28 = *(ushort *)
                        ((iVar29 >> 0x13 & iVar6 * 2 | (iVar30 >> 0x14 & uVar7) << (bVar24 & 0x1f))
                        + iVar5);
              local_4 = (uint)*puVar32;
              uVar16 = (ushort)*(byte *)((uint)(uVar28 >> 0xb) + iVar10) + sVar2;
              if (0x1f < uVar16) {
                uVar16 = 0x1f;
              }
              uVar27 = (ushort)*(byte *)(((uVar28 & 0x7c0) >> 6) + iVar9) + sVar4;
              if (0x1f < uVar27) {
                uVar27 = 0x1f;
              }
              uVar28 = (ushort)*(byte *)((uVar28 & 0x1f) + iVar12) + sVar3;
              if (0x1f < uVar28) {
                uVar28 = 0x1f;
              }
              local_10 = (uint)*(byte *)((uint)uVar27 + iVar11);
              *puVar32 = (ushort)((int)(((((*(byte *)((uint)uVar16 + iVar13) & 0x1f) << 5 | local_10
                                          ) << 6 | (uint)*(byte *)((uint)uVar28 + iVar14)) &
                                        0xfffff7de) + (local_4 & 0xf7de)) >> 1);
              *puVar31 = uVar15;
            }
            local_7c = local_7c + iVar20;
            puVar31 = puVar31 + 1;
            iVar29 = iVar29 + iVar17;
            iVar30 = iVar30 + iVar18;
            puVar32 = puVar32 + 1;
          case 2:
            uVar15 = (ushort)((uint)local_7c >> 0x10);
            if (uVar15 < *puVar31) {
              uVar28 = *(ushort *)
                        ((iVar29 >> 0x13 & iVar6 * 2 | (iVar30 >> 0x14 & uVar7) << (bVar24 & 0x1f))
                        + iVar5);
              local_4 = (uint)*puVar32;
              uVar16 = (ushort)*(byte *)((uint)(uVar28 >> 0xb) + iVar10) + sVar2;
              if (0x1f < uVar16) {
                uVar16 = 0x1f;
              }
              uVar27 = (ushort)*(byte *)(((uVar28 & 0x7c0) >> 6) + iVar9) + sVar4;
              if (0x1f < uVar27) {
                uVar27 = 0x1f;
              }
              uVar28 = (ushort)*(byte *)((uVar28 & 0x1f) + iVar12) + sVar3;
              if (0x1f < uVar28) {
                uVar28 = 0x1f;
              }
              local_10 = (uint)*(byte *)((uint)uVar27 + iVar11);
              *puVar32 = (ushort)((int)(((((*(byte *)((uint)uVar16 + iVar13) & 0x1f) << 5 | local_10
                                          ) << 6 | (uint)*(byte *)((uint)uVar28 + iVar14)) &
                                        0xfffff7de) + (local_4 & 0xf7de)) >> 1);
              *puVar31 = uVar15;
            }
            local_7c = local_7c + iVar20;
            puVar31 = puVar31 + 1;
            iVar29 = iVar29 + iVar17;
            iVar30 = iVar30 + iVar18;
            puVar32 = puVar32 + 1;
          case 1:
            uVar15 = (ushort)((uint)local_7c >> 0x10);
            if (uVar15 < *puVar31) {
              uVar28 = *(ushort *)
                        ((iVar29 >> 0x13 & iVar6 * 2 | (iVar30 >> 0x14 & uVar7) << (bVar24 & 0x1f))
                        + iVar5);
              uVar16 = (ushort)*(byte *)((uint)(uVar28 >> 0xb) + iVar10) + sVar2;
              if (0x1f < uVar16) {
                uVar16 = 0x1f;
              }
              uVar27 = (ushort)*(byte *)(((uVar28 & 0x7c0) >> 6) + iVar9) + sVar4;
              if (0x1f < uVar27) {
                uVar27 = 0x1f;
              }
              uVar28 = (ushort)*(byte *)((uVar28 & 0x1f) + iVar12) + sVar3;
              if (0x1f < uVar28) {
                uVar28 = 0x1f;
              }
              *puVar32 = (ushort)((int)(((((*(byte *)((uint)uVar16 + iVar13) & 0x1f) << 5 |
                                          (uint)*(byte *)((uint)uVar27 + iVar11)) << 6 |
                                         (uint)*(byte *)((uint)uVar28 + iVar14)) & 0xfffff7de) +
                                       (*puVar32 & 0xfffff7de)) >> 1);
              *puVar31 = uVar15;
            }
          }
        }
      }
    }
  }
  return;
}


