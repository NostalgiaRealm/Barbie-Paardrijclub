
/* ==== FUN_005e1be0 @ 005e1be0 ==== 
 * signature: undefined __thiscall FUN_005e1be0(void * this, int param_1, uint param_2)
 * body: 005e1be0-005e30e2
 */

void __thiscall FUN_005e1be0(void *this,int param_1,uint param_2)

{
  ushort *puVar1;
  short sVar2;
  ushort uVar3;
  ushort uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  undefined4 uVar8;
  int iVar9;
  ushort uVar10;
  ushort uVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  uint uVar17;
  int iVar18;
  int iVar19;
  byte bVar20;
  ushort uVar21;
  uint uVar22;
  int iVar23;
  uint uVar24;
  int iVar25;
  uint uVar26;
  ushort *puVar27;
  int iVar28;
  ushort *puVar29;
  longlong lVar30;
  longlong lVar31;
  int local_68;
  uint local_44;
  uint local_40;
  int local_34;
  int local_30;
  int local_24;
  uint local_10;
  uint local_c;
  uint local_8;
  
  iVar5 = *(int *)((int)this + 0x1c);
  iVar6 = *(int *)((int)this + 0x20);
  uVar7 = *(uint *)((int)this + 0x24);
  uVar8 = *(undefined4 *)((int)this + 0x28);
  lVar30 = __ftol();
  lVar31 = __ftol();
  uVar22 = (int)lVar31 - (int)lVar30;
  if (uVar22 != 0) {
    sVar2 = *(short *)((int)this + 0x2c);
    uVar3 = *(ushort *)((int)this + 0x18);
    local_40 = (uint)*(ushort *)((int)this + 0x30);
    iVar16 = (int)lVar30 * 2;
    puVar27 = (ushort *)(*(int *)this + iVar16);
    local_34 = *(int *)(param_1 + 0x1c);
    local_30 = *(int *)(param_1 + 0x20);
    local_44 = (uint)*(ushort *)((int)this + 0x2e);
    local_24 = *(int *)(param_1 + 0x18);
    param_1 = *(int *)(param_1 + 0x24);
    iVar12 = (*(int *)(param_2 + 0x18) - local_24) / (int)uVar22;
    iVar9 = *(int *)((int)this + 0x34);
    iVar13 = (*(int *)(param_2 + 0x1c) - local_34) / (int)uVar22;
    iVar14 = (*(int *)(param_2 + 0x20) - local_30) / (int)uVar22;
    iVar15 = (*(int *)(param_2 + 0x24) - param_1) / (int)uVar22;
    puVar29 = (ushort *)(*(int *)((int)this + 0x10) + iVar16);
    puVar1 = puVar29 + uVar22;
    if (puVar29 != puVar1) {
      do {
        if ((ushort)((uint)param_1 >> 0x10) < *puVar29) break;
        param_1 = param_1 + iVar15;
        local_24 = local_24 + iVar12;
        local_34 = local_34 + iVar13;
        local_30 = local_30 + iVar14;
        puVar29 = puVar29 + 1;
        uVar22 = uVar22 - 1;
        puVar27 = puVar27 + 1;
      } while (puVar29 != puVar1);
      if (puVar29 != puVar1) {
        iVar13 = iVar13 * 8;
        iVar14 = iVar14 * 8;
        iVar12 = iVar12 * 8;
        puVar1 = puVar27 + (uVar22 & 0xfffffff8);
        bVar20 = (byte)uVar8;
        local_68 = local_24 / (local_30 >> 9) << 0x12;
        uVar26 = local_34 / (local_30 >> 9) << 0x12;
        while( true ) {
          uVar10 = (ushort)((uint)param_1 >> 0x10);
          if (puVar27 == puVar1) break;
          local_34 = local_34 + iVar13;
          local_24 = local_24 + iVar12;
          local_30 = local_30 + iVar14;
          iVar16 = (local_24 / (local_30 >> 9)) * 0x40000;
          iVar23 = iVar16 - local_68 >> 3;
          uVar17 = (local_34 / (local_30 >> 9)) * 0x40000;
          iVar18 = (int)(uVar17 - uVar26) >> 3;
          if ((uVar10 < *puVar29) &&
             (uVar4 = *(ushort *)
                       ((local_68 >> 0x13 & iVar6 * 2 |
                        ((int)uVar26 >> 0x14 & uVar7) << (bVar20 & 0x1f)) + iVar5), uVar4 != uVar3))
          {
            uVar21 = *puVar27;
            uVar11 = (uVar4 >> 0xb) + sVar2;
            if (0x1f < uVar11) {
              uVar11 = 0x1f;
            }
            local_10 = ((uVar4 & 0x7c0) >> 6) + local_44;
            if (0x1f < (ushort)local_10) {
              local_10 = 0x1f;
            }
            local_c = ((byte)uVar4 & 0x1f) + local_40;
            if (0x1f < (ushort)local_c) {
              local_c = 0x1f;
            }
            *puVar27 = ((ushort)*(byte *)((uint)(uVar21 >> 0xb) + iVar9 + (uint)uVar11 * 0x20) << 5
                       | (ushort)*(byte *)((uVar21 >> 6 & 0x1f) + iVar9 + (local_10 & 0xffff) * 0x20
                                          )) << 6 |
                       (ushort)*(byte *)((uVar21 & 0x1f) + iVar9 + (local_c & 0xffff) * 0x20);
            *puVar29 = uVar10;
          }
          uVar10 = (ushort)((uint)(param_1 + iVar15) >> 0x10);
          if ((uVar10 < puVar29[1]) &&
             (uVar4 = *(ushort *)
                       ((local_68 + iVar23 >> 0x13 & iVar6 * 2 |
                        ((int)(uVar26 + iVar18) >> 0x14 & uVar7) << (bVar20 & 0x1f)) + iVar5),
             uVar4 != uVar3)) {
            uVar21 = puVar27[1];
            uVar11 = (uVar4 >> 0xb) + sVar2;
            if (0x1f < uVar11) {
              uVar11 = 0x1f;
            }
            uVar24 = ((uVar4 & 0x7c0) >> 6) + local_44;
            if (0x1f < (ushort)uVar24) {
              uVar24 = 0x1f;
            }
            local_10 = ((byte)uVar4 & 0x1f) + local_40;
            if (0x1f < (ushort)local_10) {
              local_10 = 0x1f;
            }
            puVar27[1] = ((ushort)*(byte *)((uVar21 >> 6 & 0x1f) + iVar9 + (uVar24 & 0xffff) * 0x20)
                         | (ushort)*(byte *)((uint)(uVar21 >> 0xb) + iVar9 + (uint)uVar11 * 0x20) <<
                           5) << 6 |
                         (ushort)*(byte *)((uVar21 & 0x1f) + iVar9 + (local_10 & 0xffff) * 0x20);
            puVar29[1] = uVar10;
          }
          iVar19 = param_1 + iVar15 + iVar15;
          iVar28 = local_68 + iVar23 + iVar23;
          iVar25 = uVar26 + iVar18 + iVar18;
          uVar10 = (ushort)((uint)iVar19 >> 0x10);
          if ((uVar10 < puVar29[2]) &&
             (uVar4 = *(ushort *)
                       ((iVar28 >> 0x13 & iVar6 * 2 | (iVar25 >> 0x14 & uVar7) << (bVar20 & 0x1f)) +
                       iVar5), uVar4 != uVar3)) {
            uVar21 = puVar27[2];
            uVar11 = (uVar4 >> 0xb) + sVar2;
            if (0x1f < uVar11) {
              uVar11 = 0x1f;
            }
            local_c = ((uVar4 & 0x7c0) >> 6) + local_44;
            if (0x1f < (ushort)local_c) {
              local_c = 0x1f;
            }
            local_10 = ((byte)uVar4 & 0x1f) + local_40;
            if (0x1f < (ushort)local_10) {
              local_10 = 0x1f;
            }
            puVar27[2] = ((ushort)*(byte *)((uint)(uVar21 >> 0xb) + iVar9 + (uint)uVar11 * 0x20) <<
                          5 | (ushort)*(byte *)((uVar21 >> 6 & 0x1f) +
                                               iVar9 + (local_c & 0xffff) * 0x20)) << 6 |
                         (ushort)*(byte *)((uVar21 & 0x1f) + iVar9 + (local_10 & 0xffff) * 0x20);
            puVar29[2] = uVar10;
          }
          iVar19 = iVar19 + iVar15;
          iVar28 = iVar28 + iVar23;
          iVar25 = iVar25 + iVar18;
          uVar10 = (ushort)((uint)iVar19 >> 0x10);
          if ((uVar10 < puVar29[3]) &&
             (uVar4 = *(ushort *)
                       ((iVar28 >> 0x13 & iVar6 * 2 | (iVar25 >> 0x14 & uVar7) << (bVar20 & 0x1f)) +
                       iVar5), uVar4 != uVar3)) {
            uVar21 = puVar27[3];
            uVar11 = (uVar4 >> 0xb) + sVar2;
            if (0x1f < uVar11) {
              uVar11 = 0x1f;
            }
            uVar26 = ((uVar4 & 0x7c0) >> 6) + local_44;
            if (0x1f < (ushort)uVar26) {
              uVar26 = 0x1f;
            }
            local_10 = ((byte)uVar4 & 0x1f) + local_40;
            if (0x1f < (ushort)local_10) {
              local_10 = 0x1f;
            }
            puVar27[3] = ((ushort)*(byte *)((uVar21 >> 6 & 0x1f) + iVar9 + (uVar26 & 0xffff) * 0x20)
                         | (ushort)*(byte *)((uint)(uVar21 >> 0xb) + iVar9 + (uint)uVar11 * 0x20) <<
                           5) << 6 |
                         (ushort)*(byte *)((uVar21 & 0x1f) + iVar9 + (local_10 & 0xffff) * 0x20);
            puVar29[3] = uVar10;
          }
          iVar19 = iVar19 + iVar15;
          iVar28 = iVar28 + iVar23;
          iVar25 = iVar25 + iVar18;
          uVar10 = (ushort)((uint)iVar19 >> 0x10);
          if ((uVar10 < puVar29[4]) &&
             (uVar4 = *(ushort *)
                       ((iVar28 >> 0x13 & iVar6 * 2 | (iVar25 >> 0x14 & uVar7) << (bVar20 & 0x1f)) +
                       iVar5), uVar4 != uVar3)) {
            uVar21 = puVar27[4];
            uVar11 = (uVar4 >> 0xb) + sVar2;
            if (0x1f < uVar11) {
              uVar11 = 0x1f;
            }
            uVar26 = ((uVar4 & 0x7c0) >> 6) + local_44;
            if (0x1f < (ushort)uVar26) {
              uVar26 = 0x1f;
            }
            local_10 = ((byte)uVar4 & 0x1f) + local_40;
            if (0x1f < (ushort)local_10) {
              local_10 = 0x1f;
            }
            puVar27[4] = ((ushort)*(byte *)((uVar21 >> 6 & 0x1f) + iVar9 + (uVar26 & 0xffff) * 0x20)
                         | (ushort)*(byte *)((uint)(uVar21 >> 0xb) + iVar9 + (uint)uVar11 * 0x20) <<
                           5) << 6 |
                         (ushort)*(byte *)((uVar21 & 0x1f) + iVar9 + (local_10 & 0xffff) * 0x20);
            puVar29[4] = uVar10;
          }
          iVar19 = iVar19 + iVar15;
          iVar28 = iVar28 + iVar23;
          iVar25 = iVar25 + iVar18;
          uVar10 = (ushort)((uint)iVar19 >> 0x10);
          if ((uVar10 < puVar29[5]) &&
             (uVar4 = *(ushort *)
                       ((iVar28 >> 0x13 & iVar6 * 2 | (iVar25 >> 0x14 & uVar7) << (bVar20 & 0x1f)) +
                       iVar5), uVar4 != uVar3)) {
            uVar21 = puVar27[5];
            uVar11 = (uVar4 >> 0xb) + sVar2;
            if (0x1f < uVar11) {
              uVar11 = 0x1f;
            }
            uVar26 = ((uVar4 & 0x7c0) >> 6) + local_44;
            if (0x1f < (ushort)uVar26) {
              uVar26 = 0x1f;
            }
            local_10 = ((byte)uVar4 & 0x1f) + local_40;
            if (0x1f < (ushort)local_10) {
              local_10 = 0x1f;
            }
            puVar27[5] = ((ushort)*(byte *)((uVar21 >> 6 & 0x1f) + iVar9 + (uVar26 & 0xffff) * 0x20)
                         | (ushort)*(byte *)((uint)(uVar21 >> 0xb) + iVar9 + (uint)uVar11 * 0x20) <<
                           5) << 6 |
                         (ushort)*(byte *)((uVar21 & 0x1f) + iVar9 + (local_10 & 0xffff) * 0x20);
            puVar29[5] = uVar10;
          }
          iVar19 = iVar19 + iVar15;
          iVar28 = iVar28 + iVar23;
          iVar25 = iVar25 + iVar18;
          uVar10 = (ushort)((uint)iVar19 >> 0x10);
          if ((uVar10 < puVar29[6]) &&
             (uVar4 = *(ushort *)
                       ((iVar28 >> 0x13 & iVar6 * 2 | (iVar25 >> 0x14 & uVar7) << (bVar20 & 0x1f)) +
                       iVar5), uVar4 != uVar3)) {
            uVar21 = puVar27[6];
            uVar11 = (uVar4 >> 0xb) + sVar2;
            if (0x1f < uVar11) {
              uVar11 = 0x1f;
            }
            uVar26 = ((uVar4 & 0x7c0) >> 6) + local_44;
            if (0x1f < (ushort)uVar26) {
              uVar26 = 0x1f;
            }
            local_10 = ((byte)uVar4 & 0x1f) + local_40;
            if (0x1f < (ushort)local_10) {
              local_10 = 0x1f;
            }
            puVar27[6] = ((ushort)*(byte *)((uVar21 >> 6 & 0x1f) + iVar9 + (uVar26 & 0xffff) * 0x20)
                         | (ushort)*(byte *)((uint)(uVar21 >> 0xb) + iVar9 + (uint)uVar11 * 0x20) <<
                           5) << 6 |
                         (ushort)*(byte *)((uVar21 & 0x1f) + iVar9 + (local_10 & 0xffff) * 0x20);
            puVar29[6] = uVar10;
          }
          iVar19 = iVar19 + iVar15;
          uVar10 = (ushort)((uint)iVar19 >> 0x10);
          if ((uVar10 < puVar29[7]) &&
             (uVar4 = *(ushort *)
                       ((iVar28 + iVar23 >> 0x13 & iVar6 * 2 |
                        (iVar25 + iVar18 >> 0x14 & uVar7) << (bVar20 & 0x1f)) + iVar5),
             uVar4 != uVar3)) {
            uVar21 = puVar27[7];
            uVar11 = (uVar4 >> 0xb) + sVar2;
            if (0x1f < uVar11) {
              uVar11 = 0x1f;
            }
            param_2 = ((uVar4 & 0x7c0) >> 6) + local_44;
            if (0x1f < (ushort)param_2) {
              param_2 = 0x1f;
            }
            local_c = ((byte)uVar4 & 0x1f) + local_40;
            if (0x1f < (ushort)local_c) {
              local_c = 0x1f;
            }
            puVar27[7] = ((ushort)*(byte *)((uint)(uVar21 >> 0xb) + iVar9 + (uint)uVar11 * 0x20) <<
                          5 | (ushort)*(byte *)((uVar21 >> 6 & 0x1f) +
                                               iVar9 + (param_2 & 0xffff) * 0x20)) << 6 |
                         (ushort)*(byte *)((uVar21 & 0x1f) + iVar9 + (local_c & 0xffff) * 0x20);
            puVar29[7] = uVar10;
          }
          param_1 = iVar19 + iVar15;
          puVar27 = puVar27 + 8;
          puVar29 = puVar29 + 8;
          local_68 = iVar16;
          uVar26 = uVar17;
        }
        uVar22 = uVar22 & 7;
        if (uVar22 != 0) {
          iVar14 = (int)(local_30 + (iVar14 >> 3) * uVar22) >> 9;
          iVar16 = (((int)((iVar12 >> 3) * uVar22 + local_24) / iVar14) * 0x40000 - local_68) /
                   (int)uVar22;
          iVar12 = (int)(((int)((iVar13 >> 3) * uVar22 + local_34) / iVar14) * 0x40000 - uVar26) /
                   (int)uVar22;
          param_2 = uVar26;
          switch(uVar22) {
          case 7:
            if ((uVar10 < *puVar29) &&
               (uVar4 = *(ushort *)
                         ((local_68 >> 0x13 & iVar6 * 2 |
                          ((int)uVar26 >> 0x14 & uVar7) << (bVar20 & 0x1f)) + iVar5), uVar4 != uVar3
               )) {
              uVar21 = *puVar27;
              uVar11 = (uVar4 >> 0xb) + sVar2;
              if (0x1f < uVar11) {
                uVar11 = 0x1f;
              }
              param_2 = ((uVar4 & 0x7c0) >> 6) + local_44;
              if (0x1f < (ushort)param_2) {
                param_2 = 0x1f;
              }
              local_8 = ((byte)uVar4 & 0x1f) + local_40;
              if (0x1f < (ushort)local_8) {
                local_8 = 0x1f;
              }
              *puVar27 = ((ushort)*(byte *)((uint)(uVar21 >> 0xb) + iVar9 + (uint)uVar11 * 0x20) <<
                          5 | (ushort)*(byte *)((uVar21 >> 6 & 0x1f) +
                                               iVar9 + (param_2 & 0xffff) * 0x20)) << 6 |
                         (ushort)*(byte *)((uVar21 & 0x1f) + iVar9 + (local_8 & 0xffff) * 0x20);
              *puVar29 = uVar10;
            }
            param_1 = param_1 + iVar15;
            param_2 = iVar12 + uVar26;
            local_68 = iVar16 + local_68;
            puVar29 = puVar29 + 1;
            puVar27 = puVar27 + 1;
          case 6:
            uVar10 = (ushort)((uint)param_1 >> 0x10);
            if ((uVar10 < *puVar29) &&
               (uVar4 = *(ushort *)
                         ((local_68 >> 0x13 & iVar6 * 2 |
                          ((int)param_2 >> 0x14 & uVar7) << (bVar20 & 0x1f)) + iVar5),
               uVar4 != uVar3)) {
              uVar21 = *puVar27;
              uVar11 = (uVar4 >> 0xb) + sVar2;
              if (0x1f < uVar11) {
                uVar11 = 0x1f;
              }
              local_8 = ((uVar4 & 0x7c0) >> 6) + local_44;
              if (0x1f < (ushort)local_8) {
                local_8 = 0x1f;
              }
              local_c = ((byte)uVar4 & 0x1f) + local_40;
              if (0x1f < (ushort)local_c) {
                local_c = 0x1f;
              }
              *puVar27 = ((ushort)*(byte *)((uint)(uVar21 >> 0xb) + iVar9 + (uint)uVar11 * 0x20) <<
                          5 | (ushort)*(byte *)((uVar21 >> 6 & 0x1f) +
                                               iVar9 + (local_8 & 0xffff) * 0x20)) << 6 |
                         (ushort)*(byte *)((uVar21 & 0x1f) + iVar9 + (local_c & 0xffff) * 0x20);
              *puVar29 = uVar10;
            }
            param_1 = param_1 + iVar15;
            local_68 = local_68 + iVar16;
            param_2 = param_2 + iVar12;
            puVar29 = puVar29 + 1;
            puVar27 = puVar27 + 1;
          case 5:
            uVar10 = (ushort)((uint)param_1 >> 0x10);
            if ((uVar10 < *puVar29) &&
               (uVar4 = *(ushort *)
                         ((local_68 >> 0x13 & iVar6 * 2 |
                          ((int)param_2 >> 0x14 & uVar7) << (bVar20 & 0x1f)) + iVar5),
               uVar4 != uVar3)) {
              uVar21 = *puVar27;
              uVar11 = (uVar4 >> 0xb) + sVar2;
              if (0x1f < uVar11) {
                uVar11 = 0x1f;
              }
              local_8 = ((uVar4 & 0x7c0) >> 6) + local_44;
              if (0x1f < (ushort)local_8) {
                local_8 = 0x1f;
              }
              local_c = ((byte)uVar4 & 0x1f) + local_40;
              if (0x1f < (ushort)local_c) {
                local_c = 0x1f;
              }
              *puVar27 = ((ushort)*(byte *)((uint)(uVar21 >> 0xb) + iVar9 + (uint)uVar11 * 0x20) <<
                          5 | (ushort)*(byte *)((uVar21 >> 6 & 0x1f) +
                                               iVar9 + (local_8 & 0xffff) * 0x20)) << 6 |
                         (ushort)*(byte *)((uVar21 & 0x1f) + iVar9 + (local_c & 0xffff) * 0x20);
              *puVar29 = uVar10;
            }
            param_1 = param_1 + iVar15;
            local_68 = local_68 + iVar16;
            param_2 = param_2 + iVar12;
            puVar29 = puVar29 + 1;
            puVar27 = puVar27 + 1;
          case 4:
            uVar10 = (ushort)((uint)param_1 >> 0x10);
            if ((uVar10 < *puVar29) &&
               (uVar4 = *(ushort *)
                         ((local_68 >> 0x13 & iVar6 * 2 |
                          ((int)param_2 >> 0x14 & uVar7) << (bVar20 & 0x1f)) + iVar5),
               uVar4 != uVar3)) {
              uVar21 = *puVar27;
              uVar11 = (uVar4 >> 0xb) + sVar2;
              if (0x1f < uVar11) {
                uVar11 = 0x1f;
              }
              local_8 = ((uVar4 & 0x7c0) >> 6) + local_44;
              if (0x1f < (ushort)local_8) {
                local_8 = 0x1f;
              }
              local_c = ((byte)uVar4 & 0x1f) + local_40;
              if (0x1f < (ushort)local_c) {
                local_c = 0x1f;
              }
              *puVar27 = ((ushort)*(byte *)((uint)(uVar21 >> 0xb) + iVar9 + (uint)uVar11 * 0x20) <<
                          5 | (ushort)*(byte *)((uVar21 >> 6 & 0x1f) +
                                               iVar9 + (local_8 & 0xffff) * 0x20)) << 6 |
                         (ushort)*(byte *)((uVar21 & 0x1f) + iVar9 + (local_c & 0xffff) * 0x20);
              *puVar29 = uVar10;
            }
            param_1 = param_1 + iVar15;
            local_68 = local_68 + iVar16;
            param_2 = param_2 + iVar12;
            puVar29 = puVar29 + 1;
            puVar27 = puVar27 + 1;
          case 3:
            uVar10 = (ushort)((uint)param_1 >> 0x10);
            if ((uVar10 < *puVar29) &&
               (uVar4 = *(ushort *)
                         ((local_68 >> 0x13 & iVar6 * 2 |
                          ((int)param_2 >> 0x14 & uVar7) << (bVar20 & 0x1f)) + iVar5),
               uVar4 != uVar3)) {
              uVar21 = *puVar27;
              uVar11 = (uVar4 >> 0xb) + sVar2;
              if (0x1f < uVar11) {
                uVar11 = 0x1f;
              }
              uVar22 = ((uVar4 & 0x7c0) >> 6) + local_44;
              if (0x1f < (ushort)uVar22) {
                uVar22 = 0x1f;
              }
              local_c = ((byte)uVar4 & 0x1f) + local_40;
              if (0x1f < (ushort)local_c) {
                local_c = 0x1f;
              }
              *puVar27 = ((ushort)*(byte *)((uVar21 >> 6 & 0x1f) + iVar9 + (uVar22 & 0xffff) * 0x20)
                         | (ushort)*(byte *)((uint)(uVar21 >> 0xb) + iVar9 + (uint)uVar11 * 0x20) <<
                           5) << 6 |
                         (ushort)*(byte *)((uVar21 & 0x1f) + iVar9 + (local_c & 0xffff) * 0x20);
              *puVar29 = uVar10;
            }
            param_1 = param_1 + iVar15;
            local_68 = local_68 + iVar16;
            param_2 = param_2 + iVar12;
            puVar29 = puVar29 + 1;
            puVar27 = puVar27 + 1;
          case 2:
            uVar10 = (ushort)((uint)param_1 >> 0x10);
            if ((uVar10 < *puVar29) &&
               (uVar4 = *(ushort *)
                         ((local_68 >> 0x13 & iVar6 * 2 |
                          ((int)param_2 >> 0x14 & uVar7) << (bVar20 & 0x1f)) + iVar5),
               uVar4 != uVar3)) {
              uVar21 = *puVar27;
              uVar11 = (uVar4 >> 0xb) + sVar2;
              if (0x1f < uVar11) {
                uVar11 = 0x1f;
              }
              uVar22 = ((uVar4 & 0x7c0) >> 6) + local_44;
              if (0x1f < (ushort)uVar22) {
                uVar22 = 0x1f;
              }
              local_c = ((byte)uVar4 & 0x1f) + local_40;
              if (0x1f < (ushort)local_c) {
                local_c = 0x1f;
              }
              *puVar27 = ((ushort)*(byte *)((uVar21 >> 6 & 0x1f) + iVar9 + (uVar22 & 0xffff) * 0x20)
                         | (ushort)*(byte *)((uint)(uVar21 >> 0xb) + iVar9 + (uint)uVar11 * 0x20) <<
                           5) << 6 |
                         (ushort)*(byte *)((uVar21 & 0x1f) + iVar9 + (local_c & 0xffff) * 0x20);
              *puVar29 = uVar10;
            }
            param_1 = param_1 + iVar15;
            local_68 = local_68 + iVar16;
            param_2 = param_2 + iVar12;
            puVar29 = puVar29 + 1;
            puVar27 = puVar27 + 1;
          case 1:
            uVar10 = (ushort)((uint)param_1 >> 0x10);
            if ((uVar10 < *puVar29) &&
               (uVar4 = *(ushort *)
                         ((local_68 >> 0x13 & iVar6 * 2 |
                          ((int)param_2 >> 0x14 & uVar7) << (bVar20 & 0x1f)) + iVar5),
               uVar4 != uVar3)) {
              uVar3 = *puVar27;
              uVar21 = (uVar4 >> 0xb) + sVar2;
              if (0x1f < uVar21) {
                uVar21 = 0x1f;
              }
              local_44 = ((uVar4 & 0x7c0) >> 6) + local_44;
              if (0x1f < (ushort)local_44) {
                local_44 = 0x1f;
              }
              param_2 = ((byte)uVar4 & 0x1f) + local_40;
              if (0x1f < (ushort)param_2) {
                param_2 = 0x1f;
              }
              *puVar27 = ((ushort)*(byte *)((uVar3 >> 6 & 0x1f) + iVar9 + (local_44 & 0xffff) * 0x20
                                           ) |
                         (ushort)*(byte *)((uint)(uVar3 >> 0xb) + iVar9 + (uint)uVar21 * 0x20) << 5)
                         << 6 | (ushort)*(byte *)((uVar3 & 0x1f) + iVar9 + (param_2 & 0xffff) * 0x20
                                                 );
              *puVar29 = uVar10;
            }
          }
        }
      }
    }
  }
  return;
}


