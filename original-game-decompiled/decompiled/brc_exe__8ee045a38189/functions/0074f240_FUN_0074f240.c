
/* ==== FUN_0074f240 @ 0074f240 ==== 
 * signature: undefined __thiscall FUN_0074f240(void * this, int param_1, int param_2)
 * body: 0074f240-007505b0
 */

void __thiscall FUN_0074f240(void *this,int param_1,int param_2)

{
  ushort *puVar1;
  uint *puVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  ushort uVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  byte bVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  uint uVar23;
  int iVar24;
  uint uVar25;
  uint *puVar26;
  ushort *puVar27;
  longlong lVar28;
  int local_5c;
  uint local_58;
  uint local_3c;
  int local_30;
  int local_24;
  
  iVar3 = *(int *)((int)this + 0x20);
  iVar4 = *(int *)((int)this + 0x1c);
  uVar5 = *(uint *)((int)this + 0x24);
  uVar6 = *(undefined4 *)((int)this + 0x28);
  lVar28 = __ftol();
  iVar15 = (int)lVar28;
  lVar28 = __ftol();
  uVar23 = (int)lVar28 - iVar15;
  if (uVar23 != 0) {
    uVar7 = *(uint *)((int)this + 0x18);
    local_58 = (uint)*(ushort *)((int)this + 0x2e);
    puVar26 = (uint *)(*(int *)this + iVar15 * 4);
    local_3c = (uint)*(ushort *)((int)this + 0x30);
    uVar25 = (uint)*(ushort *)((int)this + 0x2c);
    local_30 = *(int *)(param_1 + 0x1c);
    local_24 = *(int *)(param_1 + 0x18);
    iVar20 = *(int *)(param_1 + 0x20);
    iVar11 = (*(int *)(param_2 + 0x18) - local_24) / (int)uVar23;
    iVar12 = (*(int *)(param_2 + 0x1c) - local_30) / (int)uVar23;
    iVar13 = (*(int *)(param_2 + 0x20) - iVar20) / (int)uVar23;
    param_1 = *(int *)(param_1 + 0x24);
    iVar14 = (*(int *)(param_2 + 0x24) - param_1) / (int)uVar23;
    puVar27 = (ushort *)(*(int *)((int)this + 0x10) + iVar15 * 2);
    puVar1 = puVar27 + uVar23;
    if (puVar27 != puVar1) {
      do {
        if ((ushort)((uint)param_1 >> 0x10) < *puVar27) break;
        param_1 = param_1 + iVar14;
        local_24 = local_24 + iVar11;
        local_30 = local_30 + iVar12;
        iVar20 = iVar20 + iVar13;
        puVar27 = puVar27 + 1;
        uVar23 = uVar23 - 1;
        puVar26 = puVar26 + 1;
      } while (puVar27 != puVar1);
      if (puVar27 != puVar1) {
        iVar11 = iVar11 * 8;
        iVar12 = iVar12 * 8;
        iVar13 = iVar13 * 8;
        puVar2 = puVar26 + (uVar23 & 0xfffffff8);
        bVar19 = (byte)uVar6;
        param_2 = local_24 / (iVar20 >> 9) << 0x12;
        local_5c = local_30 / (iVar20 >> 9) << 0x12;
        while( true ) {
          uVar10 = (ushort)((uint)param_1 >> 0x10);
          if (puVar26 == puVar2) break;
          local_24 = local_24 + iVar11;
          local_30 = local_30 + iVar12;
          iVar20 = iVar20 + iVar13;
          iVar15 = (local_24 / (iVar20 >> 9)) * 0x40000;
          iVar21 = iVar15 - param_2 >> 3;
          iVar16 = (local_30 / (iVar20 >> 9)) * 0x40000;
          iVar17 = iVar16 - local_5c >> 3;
          if ((uVar10 < *puVar27) &&
             (uVar8 = *(uint *)((iVar3 << 2 & param_2 >> 0x12 |
                                (local_5c >> 0x14 & uVar5) << (bVar19 & 0x1f)) + iVar4),
             uVar8 != uVar7)) {
            uVar9 = *puVar26;
            *puVar26 = (((uVar9 >> 0x10) + ((int)((uVar8 >> 0x10) * uVar25) >> 8 & 0xffffU) >> 1) <<
                        8 | (uVar9 >> 8 & 0xff) + ((int)((uVar8 >> 8 & 0xff) * local_58) >> 8) >> 1)
                       << 8 | (uVar9 & 0xff) + ((int)((uVar8 & 0xff) * local_3c) >> 8) >> 1;
            *puVar27 = uVar10;
          }
          uVar10 = (ushort)((uint)(param_1 + iVar14) >> 0x10);
          if ((uVar10 < puVar27[1]) &&
             (uVar8 = *(uint *)((iVar3 * 4 & param_2 + iVar21 >> 0x12 |
                                (local_5c + iVar17 >> 0x14 & uVar5) << (bVar19 & 0x1f)) + iVar4),
             uVar8 != uVar7)) {
            uVar9 = puVar26[1];
            puVar26[1] = (((uVar9 >> 0x10) + ((int)((uVar8 >> 0x10) * uVar25) >> 8 & 0xffffU) >> 1)
                          << 8 | (uVar9 >> 8 & 0xff) + ((int)((uVar8 >> 8 & 0xff) * local_58) >> 8)
                                 >> 1) << 8 |
                         (uVar9 & 0xff) + ((int)((uVar8 & 0xff) * local_3c) >> 8) >> 1;
            puVar27[1] = uVar10;
          }
          iVar18 = param_1 + iVar14 + iVar14;
          iVar22 = param_2 + iVar21 + iVar21;
          iVar24 = local_5c + iVar17 + iVar17;
          uVar10 = (ushort)((uint)iVar18 >> 0x10);
          if ((uVar10 < puVar27[2]) &&
             (uVar8 = *(uint *)((iVar3 * 4 & iVar22 >> 0x12 |
                                (iVar24 >> 0x14 & uVar5) << (bVar19 & 0x1f)) + iVar4),
             uVar8 != uVar7)) {
            uVar9 = puVar26[2];
            puVar26[2] = (((uVar9 >> 0x10) + ((int)((uVar8 >> 0x10) * uVar25) >> 8 & 0xffffU) >> 1)
                          << 8 | (uVar9 >> 8 & 0xff) + ((int)((uVar8 >> 8 & 0xff) * local_58) >> 8)
                                 >> 1) << 8 |
                         (uVar9 & 0xff) + ((int)((uVar8 & 0xff) * local_3c) >> 8) >> 1;
            puVar27[2] = uVar10;
          }
          iVar18 = iVar18 + iVar14;
          iVar22 = iVar22 + iVar21;
          iVar24 = iVar24 + iVar17;
          uVar10 = (ushort)((uint)iVar18 >> 0x10);
          if ((uVar10 < puVar27[3]) &&
             (uVar8 = *(uint *)((iVar3 * 4 & iVar22 >> 0x12 |
                                (iVar24 >> 0x14 & uVar5) << (bVar19 & 0x1f)) + iVar4),
             uVar8 != uVar7)) {
            uVar9 = puVar26[3];
            puVar26[3] = (((uVar9 >> 0x10) + ((int)((uVar8 >> 0x10) * uVar25) >> 8 & 0xffffU) >> 1)
                          << 8 | (uVar9 >> 8 & 0xff) + ((int)((uVar8 >> 8 & 0xff) * local_58) >> 8)
                                 >> 1) << 8 |
                         (uVar9 & 0xff) + ((int)((uVar8 & 0xff) * local_3c) >> 8) >> 1;
            puVar27[3] = uVar10;
          }
          iVar18 = iVar18 + iVar14;
          iVar22 = iVar22 + iVar21;
          iVar24 = iVar24 + iVar17;
          uVar10 = (ushort)((uint)iVar18 >> 0x10);
          if ((uVar10 < puVar27[4]) &&
             (uVar8 = *(uint *)((iVar3 * 4 & iVar22 >> 0x12 |
                                (iVar24 >> 0x14 & uVar5) << (bVar19 & 0x1f)) + iVar4),
             uVar8 != uVar7)) {
            uVar9 = puVar26[4];
            puVar26[4] = (((uVar9 >> 0x10) + ((int)((uVar8 >> 0x10) * uVar25) >> 8 & 0xffffU) >> 1)
                          << 8 | (uVar9 >> 8 & 0xff) + ((int)((uVar8 >> 8 & 0xff) * local_58) >> 8)
                                 >> 1) << 8 |
                         (uVar9 & 0xff) + ((int)((uVar8 & 0xff) * local_3c) >> 8) >> 1;
            puVar27[4] = uVar10;
          }
          iVar18 = iVar18 + iVar14;
          iVar22 = iVar22 + iVar21;
          iVar24 = iVar24 + iVar17;
          uVar10 = (ushort)((uint)iVar18 >> 0x10);
          if ((uVar10 < puVar27[5]) &&
             (uVar8 = *(uint *)((iVar3 * 4 & iVar22 >> 0x12 |
                                (iVar24 >> 0x14 & uVar5) << (bVar19 & 0x1f)) + iVar4),
             uVar8 != uVar7)) {
            uVar9 = puVar26[5];
            puVar26[5] = (((uVar9 >> 0x10) + ((int)((uVar8 >> 0x10) * uVar25) >> 8 & 0xffffU) >> 1)
                          << 8 | (uVar9 >> 8 & 0xff) + ((int)((uVar8 >> 8 & 0xff) * local_58) >> 8)
                                 >> 1) << 8 |
                         (uVar9 & 0xff) + ((int)((uVar8 & 0xff) * local_3c) >> 8) >> 1;
            puVar27[5] = uVar10;
          }
          iVar18 = iVar18 + iVar14;
          iVar22 = iVar22 + iVar21;
          iVar24 = iVar24 + iVar17;
          uVar10 = (ushort)((uint)iVar18 >> 0x10);
          if ((uVar10 < puVar27[6]) &&
             (uVar8 = *(uint *)((iVar3 * 4 & iVar22 >> 0x12 |
                                (iVar24 >> 0x14 & uVar5) << (bVar19 & 0x1f)) + iVar4),
             uVar8 != uVar7)) {
            uVar9 = puVar26[6];
            puVar26[6] = (((uVar9 >> 0x10) + ((int)((uVar8 >> 0x10) * uVar25) >> 8 & 0xffffU) >> 1)
                          << 8 | (uVar9 >> 8 & 0xff) + ((int)((uVar8 >> 8 & 0xff) * local_58) >> 8)
                                 >> 1) << 8 |
                         (uVar9 & 0xff) + ((int)((uVar8 & 0xff) * local_3c) >> 8) >> 1;
            puVar27[6] = uVar10;
          }
          iVar18 = iVar18 + iVar14;
          uVar10 = (ushort)((uint)iVar18 >> 0x10);
          if ((uVar10 < puVar27[7]) &&
             (uVar8 = *(uint *)((iVar3 * 4 & iVar22 + iVar21 >> 0x12 |
                                (iVar24 + iVar17 >> 0x14 & uVar5) << (bVar19 & 0x1f)) + iVar4),
             uVar8 != uVar7)) {
            uVar9 = puVar26[7];
            puVar26[7] = (((uVar9 >> 0x10) + ((int)((uVar8 >> 0x10) * uVar25) >> 8 & 0xffffU) >> 1)
                          << 8 | (uVar9 >> 8 & 0xff) + ((int)((uVar8 >> 8 & 0xff) * local_58) >> 8)
                                 >> 1) << 8 |
                         (uVar9 & 0xff) + ((int)((uVar8 & 0xff) * local_3c) >> 8) >> 1;
            puVar27[7] = uVar10;
          }
          puVar26 = puVar26 + 8;
          param_1 = iVar18 + iVar14;
          puVar27 = puVar27 + 8;
          param_2 = iVar15;
          local_5c = iVar16;
        }
        uVar23 = uVar23 & 7;
        if (uVar23 != 0) {
          iVar20 = (int)(iVar20 + (iVar13 >> 3) * uVar23) >> 9;
          iVar15 = (((int)((iVar11 >> 3) * uVar23 + local_24) / iVar20) * 0x40000 - param_2) /
                   (int)uVar23;
          iVar20 = (((int)((iVar12 >> 3) * uVar23 + local_30) / iVar20) * 0x40000 - local_5c) /
                   (int)uVar23;
          switch(uVar23) {
          case 7:
            if ((uVar10 < *puVar27) &&
               (uVar23 = *(uint *)((iVar3 * 4 & param_2 >> 0x12 |
                                   (local_5c >> 0x14 & uVar5) << (bVar19 & 0x1f)) + iVar4),
               uVar23 != uVar7)) {
              uVar8 = *puVar26;
              *puVar26 = (((uVar8 >> 0x10) + ((int)((uVar23 >> 0x10) * uVar25) >> 8 & 0xffffU) >> 1)
                          << 8 | (uVar8 >> 8 & 0xff) + ((int)((uVar23 >> 8 & 0xff) * local_58) >> 8)
                                 >> 1) << 8 |
                         (uVar8 & 0xff) + ((int)((uVar23 & 0xff) * local_3c) >> 8) >> 1;
              *puVar27 = uVar10;
            }
            param_1 = param_1 + iVar14;
            puVar27 = puVar27 + 1;
            param_2 = iVar15 + param_2;
            local_5c = iVar20 + local_5c;
            puVar26 = puVar26 + 1;
          case 6:
            uVar10 = (ushort)((uint)param_1 >> 0x10);
            if ((uVar10 < *puVar27) &&
               (uVar23 = *(uint *)((iVar3 * 4 & param_2 >> 0x12 |
                                   (local_5c >> 0x14 & uVar5) << (bVar19 & 0x1f)) + iVar4),
               uVar23 != uVar7)) {
              uVar8 = *puVar26;
              *puVar26 = (((uVar8 >> 0x10) + ((int)((uVar23 >> 0x10) * uVar25) >> 8 & 0xffffU) >> 1)
                          << 8 | (uVar8 >> 8 & 0xff) + ((int)((uVar23 >> 8 & 0xff) * local_58) >> 8)
                                 >> 1) << 8 |
                         (uVar8 & 0xff) + ((int)((uVar23 & 0xff) * local_3c) >> 8) >> 1;
              *puVar27 = uVar10;
            }
            param_1 = param_1 + iVar14;
            puVar27 = puVar27 + 1;
            param_2 = param_2 + iVar15;
            local_5c = local_5c + iVar20;
            puVar26 = puVar26 + 1;
          case 5:
            uVar10 = (ushort)((uint)param_1 >> 0x10);
            if ((uVar10 < *puVar27) &&
               (uVar23 = *(uint *)((iVar3 * 4 & param_2 >> 0x12 |
                                   (local_5c >> 0x14 & uVar5) << (bVar19 & 0x1f)) + iVar4),
               uVar23 != uVar7)) {
              uVar8 = *puVar26;
              *puVar26 = (((uVar8 >> 0x10) + ((int)((uVar23 >> 0x10) * uVar25) >> 8 & 0xffffU) >> 1)
                          << 8 | (uVar8 >> 8 & 0xff) + ((int)((uVar23 >> 8 & 0xff) * local_58) >> 8)
                                 >> 1) << 8 |
                         (uVar8 & 0xff) + ((int)((uVar23 & 0xff) * local_3c) >> 8) >> 1;
              *puVar27 = uVar10;
            }
            param_1 = param_1 + iVar14;
            puVar27 = puVar27 + 1;
            param_2 = param_2 + iVar15;
            local_5c = local_5c + iVar20;
            puVar26 = puVar26 + 1;
          case 4:
            uVar10 = (ushort)((uint)param_1 >> 0x10);
            if ((uVar10 < *puVar27) &&
               (uVar23 = *(uint *)((iVar3 * 4 & param_2 >> 0x12 |
                                   (local_5c >> 0x14 & uVar5) << (bVar19 & 0x1f)) + iVar4),
               uVar23 != uVar7)) {
              uVar8 = *puVar26;
              *puVar26 = (((uVar8 >> 0x10) + ((int)((uVar23 >> 0x10) * uVar25) >> 8 & 0xffffU) >> 1)
                          << 8 | (uVar8 >> 8 & 0xff) + ((int)((uVar23 >> 8 & 0xff) * local_58) >> 8)
                                 >> 1) << 8 |
                         (uVar8 & 0xff) + ((int)((uVar23 & 0xff) * local_3c) >> 8) >> 1;
              *puVar27 = uVar10;
            }
            param_1 = param_1 + iVar14;
            puVar27 = puVar27 + 1;
            param_2 = param_2 + iVar15;
            local_5c = local_5c + iVar20;
            puVar26 = puVar26 + 1;
          case 3:
            uVar10 = (ushort)((uint)param_1 >> 0x10);
            if ((uVar10 < *puVar27) &&
               (uVar23 = *(uint *)((iVar3 * 4 & param_2 >> 0x12 |
                                   (local_5c >> 0x14 & uVar5) << (bVar19 & 0x1f)) + iVar4),
               uVar23 != uVar7)) {
              uVar8 = *puVar26;
              *puVar26 = (((uVar8 >> 0x10) + ((int)((uVar23 >> 0x10) * uVar25) >> 8 & 0xffffU) >> 1)
                          << 8 | (uVar8 >> 8 & 0xff) + ((int)((uVar23 >> 8 & 0xff) * local_58) >> 8)
                                 >> 1) << 8 |
                         (uVar8 & 0xff) + ((int)((uVar23 & 0xff) * local_3c) >> 8) >> 1;
              *puVar27 = uVar10;
            }
            param_1 = param_1 + iVar14;
            puVar27 = puVar27 + 1;
            param_2 = param_2 + iVar15;
            local_5c = local_5c + iVar20;
            puVar26 = puVar26 + 1;
          case 2:
            uVar10 = (ushort)((uint)param_1 >> 0x10);
            if ((uVar10 < *puVar27) &&
               (uVar23 = *(uint *)((iVar3 * 4 & param_2 >> 0x12 |
                                   (local_5c >> 0x14 & uVar5) << (bVar19 & 0x1f)) + iVar4),
               uVar23 != uVar7)) {
              uVar8 = *puVar26;
              *puVar26 = (((uVar8 >> 0x10) + ((int)((uVar23 >> 0x10) * uVar25) >> 8 & 0xffffU) >> 1)
                          << 8 | (uVar8 >> 8 & 0xff) + ((int)((uVar23 >> 8 & 0xff) * local_58) >> 8)
                                 >> 1) << 8 |
                         (uVar8 & 0xff) + ((int)((uVar23 & 0xff) * local_3c) >> 8) >> 1;
              *puVar27 = uVar10;
            }
            param_1 = param_1 + iVar14;
            puVar27 = puVar27 + 1;
            param_2 = param_2 + iVar15;
            local_5c = local_5c + iVar20;
            puVar26 = puVar26 + 1;
          case 1:
            uVar10 = (ushort)((uint)param_1 >> 0x10);
            if ((uVar10 < *puVar27) &&
               (uVar5 = *(uint *)((iVar3 << 2 & param_2 >> 0x12 |
                                  (local_5c >> 0x14 & uVar5) << (bVar19 & 0x1f)) + iVar4),
               uVar5 != uVar7)) {
              uVar23 = *puVar26;
              *puVar26 = (((uVar23 >> 0x10) + ((int)((uVar5 >> 0x10) * uVar25) >> 8 & 0xffffU) >> 1)
                          << 8 | (uVar23 >> 8 & 0xff) + ((int)((uVar5 >> 8 & 0xff) * local_58) >> 8)
                                 >> 1) << 8 |
                         (uVar23 & 0xff) + ((int)((uVar5 & 0xff) * local_3c) >> 8) >> 1;
              *puVar27 = uVar10;
            }
          }
        }
      }
    }
  }
  return;
}


