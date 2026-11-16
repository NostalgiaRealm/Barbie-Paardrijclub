
/* ==== FUN_005b79b0 @ 005b79b0 ==== 
 * signature: undefined __thiscall FUN_005b79b0(void * this, int param_1, int param_2)
 * body: 005b79b0-005b8acf
 */

void __thiscall FUN_005b79b0(void *this,int param_1,int param_2)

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
  ushort uVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  byte bVar21;
  int iVar22;
  ushort *puVar23;
  uint uVar24;
  int iVar25;
  ushort *puVar26;
  longlong lVar27;
  longlong lVar28;
  int local_60;
  int local_2c;
  int local_24;
  int local_1c;
  
  iVar4 = *(int *)((int)this + 0x1c);
  iVar5 = *(int *)((int)this + 0x18);
  uVar6 = *(uint *)((int)this + 0x20);
  uVar7 = *(undefined4 *)((int)this + 0x24);
  lVar27 = __ftol();
  lVar28 = __ftol();
  uVar24 = (int)lVar28 - (int)lVar27;
  if (uVar24 != 0) {
    iVar8 = *(int *)((int)this + 0x2c);
    iVar9 = *(int *)((int)this + 0x30);
    iVar17 = (int)lVar27 * 2;
    iVar10 = *(int *)((int)this + 0x34);
    puVar26 = (ushort *)(*(int *)this + iVar17);
    local_2c = *(int *)(param_1 + 0x1c);
    local_1c = *(int *)(param_1 + 0x18);
    local_24 = *(int *)(param_1 + 0x20);
    local_60 = *(int *)(param_1 + 0x24);
    iVar11 = *(int *)((int)this + 0x28);
    iVar13 = (*(int *)(param_2 + 0x18) - local_1c) / (int)uVar24;
    iVar14 = (*(int *)(param_2 + 0x1c) - local_2c) / (int)uVar24;
    iVar15 = (*(int *)(param_2 + 0x20) - local_24) / (int)uVar24;
    iVar16 = (*(int *)(param_2 + 0x24) - local_60) / (int)uVar24;
    puVar23 = (ushort *)(*(int *)((int)this + 0x10) + iVar17);
    puVar1 = puVar23 + uVar24;
    if (puVar23 != puVar1) {
      do {
        if ((ushort)((uint)local_60 >> 0x10) < *puVar23) break;
        local_60 = local_60 + iVar16;
        local_1c = local_1c + iVar13;
        local_2c = local_2c + iVar14;
        local_24 = local_24 + iVar15;
        puVar23 = puVar23 + 1;
        uVar24 = uVar24 - 1;
        puVar26 = puVar26 + 1;
      } while (puVar23 != puVar1);
      if (puVar23 != puVar1) {
        iVar13 = iVar13 * 8;
        iVar14 = iVar14 * 8;
        iVar15 = iVar15 * 8;
        puVar1 = puVar26 + (uVar24 & 0xfffffff8);
        bVar21 = (byte)uVar7;
        param_1 = local_1c / (local_24 >> 9) << 0x12;
        param_2 = local_2c / (local_24 >> 9) << 0x12;
        while( true ) {
          uVar12 = (ushort)((uint)local_60 >> 0x10);
          if (puVar26 == puVar1) break;
          local_1c = local_1c + iVar13;
          local_2c = local_2c + iVar14;
          local_24 = local_24 + iVar15;
          iVar17 = (local_1c / (local_24 >> 9)) * 0x40000;
          iVar18 = (local_2c / (local_24 >> 9)) * 0x40000;
          iVar19 = iVar17 - param_1 >> 3;
          iVar22 = iVar18 - param_2 >> 3;
          if (uVar12 < *puVar23) {
            uVar2 = *puVar26;
            uVar3 = *(ushort *)
                     ((param_1 >> 0x13 & iVar4 * 2 | (param_2 >> 0x14 & uVar6) << (bVar21 & 0x1f)) +
                     iVar5);
            *puVar26 = ((ushort)*(byte *)((uint)*(byte *)((uVar2 >> 6 & 0x1f) +
                                                         iVar11 + ((uVar3 & 0x7c0) >> 6) * 0x20) +
                                         iVar9) |
                       (ushort)*(byte *)((uint)*(byte *)((uint)(uVar2 >> 0xb) +
                                                        iVar11 + (uint)(uVar3 >> 0xb) * 0x20) +
                                        iVar8) << 5) << 6 |
                       (ushort)*(byte *)((uint)*(byte *)((uVar2 & 0x1f) +
                                                        iVar11 + (uVar3 & 0x1f) * 0x20) + iVar10);
            *puVar23 = uVar12;
          }
          uVar12 = (ushort)((uint)(local_60 + iVar16) >> 0x10);
          if (uVar12 < puVar23[1]) {
            uVar2 = puVar26[1];
            uVar3 = *(ushort *)
                     ((param_1 + iVar19 >> 0x13 & iVar4 * 2 |
                      (param_2 + iVar22 >> 0x14 & uVar6) << (bVar21 & 0x1f)) + iVar5);
            puVar26[1] = ((ushort)*(byte *)((uint)*(byte *)((uVar2 >> 6 & 0x1f) +
                                                           iVar11 + ((uVar3 & 0x7c0) >> 6) * 0x20) +
                                           iVar9) |
                         (ushort)*(byte *)((uint)*(byte *)((uint)(uVar2 >> 0xb) +
                                                          iVar11 + (uint)(uVar3 >> 0xb) * 0x20) +
                                          iVar8) << 5) << 6 |
                         (ushort)*(byte *)((uint)*(byte *)((uVar2 & 0x1f) +
                                                          iVar11 + (uVar3 & 0x1f) * 0x20) + iVar10);
            puVar23[1] = uVar12;
          }
          local_60 = local_60 + iVar16 + iVar16;
          iVar25 = param_1 + iVar19 + iVar19;
          iVar20 = param_2 + iVar22 + iVar22;
          uVar12 = (ushort)((uint)local_60 >> 0x10);
          if (uVar12 < puVar23[2]) {
            uVar2 = puVar26[2];
            uVar3 = *(ushort *)
                     ((iVar25 >> 0x13 & iVar4 * 2 | (iVar20 >> 0x14 & uVar6) << (bVar21 & 0x1f)) +
                     iVar5);
            puVar26[2] = ((ushort)*(byte *)((uint)*(byte *)((uVar2 >> 6 & 0x1f) +
                                                           iVar11 + ((uVar3 & 0x7c0) >> 6) * 0x20) +
                                           iVar9) |
                         (ushort)*(byte *)((uint)*(byte *)((uint)(uVar2 >> 0xb) +
                                                          iVar11 + (uint)(uVar3 >> 0xb) * 0x20) +
                                          iVar8) << 5) << 6 |
                         (ushort)*(byte *)((uint)*(byte *)((uVar2 & 0x1f) +
                                                          iVar11 + (uVar3 & 0x1f) * 0x20) + iVar10);
            puVar23[2] = uVar12;
          }
          local_60 = local_60 + iVar16;
          iVar25 = iVar25 + iVar19;
          iVar20 = iVar20 + iVar22;
          uVar12 = (ushort)((uint)local_60 >> 0x10);
          if (uVar12 < puVar23[3]) {
            uVar2 = puVar26[3];
            uVar3 = *(ushort *)
                     ((iVar25 >> 0x13 & iVar4 * 2 | (iVar20 >> 0x14 & uVar6) << (bVar21 & 0x1f)) +
                     iVar5);
            puVar26[3] = ((ushort)*(byte *)((uint)*(byte *)((uint)(uVar2 >> 0xb) +
                                                           iVar11 + (uint)(uVar3 >> 0xb) * 0x20) +
                                           iVar8) << 5 |
                         (ushort)*(byte *)((uint)*(byte *)((uVar2 >> 6 & 0x1f) +
                                                          iVar11 + (uVar3 >> 6 & 0x1f) * 0x20) +
                                          iVar9)) << 6 |
                         (ushort)*(byte *)((uint)*(byte *)((uVar2 & 0x1f) +
                                                          iVar11 + (uVar3 & 0x1f) * 0x20) + iVar10);
            puVar23[3] = uVar12;
          }
          local_60 = local_60 + iVar16;
          iVar25 = iVar25 + iVar19;
          iVar20 = iVar20 + iVar22;
          uVar12 = (ushort)((uint)local_60 >> 0x10);
          if (uVar12 < puVar23[4]) {
            uVar2 = puVar26[4];
            uVar3 = *(ushort *)
                     ((iVar25 >> 0x13 & iVar4 * 2 | (iVar20 >> 0x14 & uVar6) << (bVar21 & 0x1f)) +
                     iVar5);
            puVar26[4] = ((ushort)*(byte *)((uint)*(byte *)((uint)(uVar2 >> 0xb) +
                                                           iVar11 + (uint)(uVar3 >> 0xb) * 0x20) +
                                           iVar8) << 5 |
                         (ushort)*(byte *)((uint)*(byte *)((uVar2 >> 6 & 0x1f) +
                                                          iVar11 + (uVar3 >> 6 & 0x1f) * 0x20) +
                                          iVar9)) << 6 |
                         (ushort)*(byte *)((uint)*(byte *)((uVar2 & 0x1f) +
                                                          iVar11 + (uVar3 & 0x1f) * 0x20) + iVar10);
            puVar23[4] = uVar12;
          }
          local_60 = local_60 + iVar16;
          iVar25 = iVar25 + iVar19;
          iVar20 = iVar20 + iVar22;
          uVar12 = (ushort)((uint)local_60 >> 0x10);
          if (uVar12 < puVar23[5]) {
            uVar2 = puVar26[5];
            uVar3 = *(ushort *)
                     ((iVar25 >> 0x13 & iVar4 * 2 | (iVar20 >> 0x14 & uVar6) << (bVar21 & 0x1f)) +
                     iVar5);
            puVar26[5] = ((ushort)*(byte *)((uint)*(byte *)((uint)(uVar2 >> 0xb) +
                                                           iVar11 + (uint)(uVar3 >> 0xb) * 0x20) +
                                           iVar8) << 5 |
                         (ushort)*(byte *)((uint)*(byte *)((uVar2 >> 6 & 0x1f) +
                                                          iVar11 + (uVar3 >> 6 & 0x1f) * 0x20) +
                                          iVar9)) << 6 |
                         (ushort)*(byte *)((uint)*(byte *)((uVar2 & 0x1f) +
                                                          iVar11 + (uVar3 & 0x1f) * 0x20) + iVar10);
            puVar23[5] = uVar12;
          }
          local_60 = local_60 + iVar16;
          iVar25 = iVar25 + iVar19;
          iVar20 = iVar20 + iVar22;
          uVar12 = (ushort)((uint)local_60 >> 0x10);
          if (uVar12 < puVar23[6]) {
            uVar2 = puVar26[6];
            uVar3 = *(ushort *)
                     ((iVar25 >> 0x13 & iVar4 * 2 | (iVar20 >> 0x14 & uVar6) << (bVar21 & 0x1f)) +
                     iVar5);
            puVar26[6] = ((ushort)*(byte *)((uint)*(byte *)((uint)(uVar2 >> 0xb) +
                                                           iVar11 + (uint)(uVar3 >> 0xb) * 0x20) +
                                           iVar8) << 5 |
                         (ushort)*(byte *)((uint)*(byte *)((uVar2 >> 6 & 0x1f) +
                                                          iVar11 + (uVar3 >> 6 & 0x1f) * 0x20) +
                                          iVar9)) << 6 |
                         (ushort)*(byte *)((uint)*(byte *)((uVar2 & 0x1f) +
                                                          iVar11 + (uVar3 & 0x1f) * 0x20) + iVar10);
            puVar23[6] = uVar12;
          }
          local_60 = local_60 + iVar16;
          uVar12 = (ushort)((uint)local_60 >> 0x10);
          if (uVar12 < puVar23[7]) {
            uVar2 = puVar26[7];
            uVar3 = *(ushort *)
                     ((iVar25 + iVar19 >> 0x13 & iVar4 * 2 |
                      (iVar20 + iVar22 >> 0x14 & uVar6) << (bVar21 & 0x1f)) + iVar5);
            puVar26[7] = ((ushort)*(byte *)((uint)*(byte *)((uint)(uVar2 >> 0xb) +
                                                           iVar11 + (uint)(uVar3 >> 0xb) * 0x20) +
                                           iVar8) << 5 |
                         (ushort)*(byte *)((uint)*(byte *)((uVar2 >> 6 & 0x1f) +
                                                          iVar11 + (uVar3 >> 6 & 0x1f) * 0x20) +
                                          iVar9)) << 6 |
                         (ushort)*(byte *)((uint)*(byte *)((uVar2 & 0x1f) +
                                                          iVar11 + (uVar3 & 0x1f) * 0x20) + iVar10);
            puVar23[7] = uVar12;
          }
          puVar26 = puVar26 + 8;
          local_60 = local_60 + iVar16;
          puVar23 = puVar23 + 8;
          param_1 = iVar17;
          param_2 = iVar18;
        }
        uVar24 = uVar24 & 7;
        if (uVar24 != 0) {
          iVar15 = (int)(local_24 + (iVar15 >> 3) * uVar24) >> 9;
          iVar17 = (((int)((iVar13 >> 3) * uVar24 + local_1c) / iVar15) * 0x40000 - param_1) /
                   (int)uVar24;
          iVar14 = (((int)((iVar14 >> 3) * uVar24 + local_2c) / iVar15) * 0x40000 - param_2) /
                   (int)uVar24;
          switch(uVar24) {
          case 7:
            if (uVar12 < *puVar23) {
              uVar2 = *(ushort *)
                       ((param_1 >> 0x13 & iVar4 * 2 | (param_2 >> 0x14 & uVar6) << (bVar21 & 0x1f))
                       + iVar5);
              uVar3 = *puVar26;
              *puVar26 = ((ushort)*(byte *)((uint)*(byte *)((uVar3 >> 6 & 0x1f) +
                                                           iVar11 + ((uVar2 & 0x7c0) >> 6) * 0x20) +
                                           iVar9) |
                         (ushort)*(byte *)((uint)*(byte *)((uint)(uVar3 >> 0xb) +
                                                          iVar11 + (uint)(uVar2 >> 0xb) * 0x20) +
                                          iVar8) << 5) << 6 |
                         (ushort)*(byte *)((uint)*(byte *)((uVar3 & 0x1f) +
                                                          iVar11 + (uVar2 & 0x1f) * 0x20) + iVar10);
              *puVar23 = uVar12;
            }
            param_1 = iVar17 + param_1;
            local_60 = local_60 + iVar16;
            param_2 = iVar14 + param_2;
            puVar23 = puVar23 + 1;
            puVar26 = puVar26 + 1;
          case 6:
            uVar12 = (ushort)((uint)local_60 >> 0x10);
            if (uVar12 < *puVar23) {
              uVar2 = *puVar26;
              uVar3 = *(ushort *)
                       ((param_1 >> 0x13 & iVar4 * 2 | (param_2 >> 0x14 & uVar6) << (bVar21 & 0x1f))
                       + iVar5);
              *puVar26 = ((ushort)*(byte *)((uint)*(byte *)((uVar2 >> 6 & 0x1f) +
                                                           iVar11 + ((uVar3 & 0x7c0) >> 6) * 0x20) +
                                           iVar9) |
                         (ushort)*(byte *)((uint)*(byte *)((uint)(uVar2 >> 0xb) +
                                                          iVar11 + (uint)(uVar3 >> 0xb) * 0x20) +
                                          iVar8) << 5) << 6 |
                         (ushort)*(byte *)((uint)*(byte *)((uVar2 & 0x1f) +
                                                          iVar11 + (uVar3 & 0x1f) * 0x20) + iVar10);
              *puVar23 = uVar12;
            }
            local_60 = local_60 + iVar16;
            puVar23 = puVar23 + 1;
            param_1 = param_1 + iVar17;
            param_2 = param_2 + iVar14;
            puVar26 = puVar26 + 1;
          case 5:
            uVar12 = (ushort)((uint)local_60 >> 0x10);
            if (uVar12 < *puVar23) {
              uVar2 = *puVar26;
              uVar3 = *(ushort *)
                       ((param_1 >> 0x13 & iVar4 * 2 | (param_2 >> 0x14 & uVar6) << (bVar21 & 0x1f))
                       + iVar5);
              *puVar26 = ((ushort)*(byte *)((uint)*(byte *)((uVar2 >> 6 & 0x1f) +
                                                           iVar11 + ((uVar3 & 0x7c0) >> 6) * 0x20) +
                                           iVar9) |
                         (ushort)*(byte *)((uint)*(byte *)((uint)(uVar2 >> 0xb) +
                                                          iVar11 + (uint)(uVar3 >> 0xb) * 0x20) +
                                          iVar8) << 5) << 6 |
                         (ushort)*(byte *)((uint)*(byte *)((uVar2 & 0x1f) +
                                                          iVar11 + (uVar3 & 0x1f) * 0x20) + iVar10);
              *puVar23 = uVar12;
            }
            local_60 = local_60 + iVar16;
            puVar23 = puVar23 + 1;
            param_1 = param_1 + iVar17;
            param_2 = param_2 + iVar14;
            puVar26 = puVar26 + 1;
          case 4:
            uVar12 = (ushort)((uint)local_60 >> 0x10);
            if (uVar12 < *puVar23) {
              uVar2 = *puVar26;
              uVar3 = *(ushort *)
                       ((param_1 >> 0x13 & iVar4 * 2 | (param_2 >> 0x14 & uVar6) << (bVar21 & 0x1f))
                       + iVar5);
              *puVar26 = ((ushort)*(byte *)((uint)*(byte *)((uVar2 >> 6 & 0x1f) +
                                                           iVar11 + ((uVar3 & 0x7c0) >> 6) * 0x20) +
                                           iVar9) |
                         (ushort)*(byte *)((uint)*(byte *)((uint)(uVar2 >> 0xb) +
                                                          iVar11 + (uint)(uVar3 >> 0xb) * 0x20) +
                                          iVar8) << 5) << 6 |
                         (ushort)*(byte *)((uint)*(byte *)((uVar2 & 0x1f) +
                                                          iVar11 + (uVar3 & 0x1f) * 0x20) + iVar10);
              *puVar23 = uVar12;
            }
            local_60 = local_60 + iVar16;
            puVar23 = puVar23 + 1;
            param_1 = param_1 + iVar17;
            param_2 = param_2 + iVar14;
            puVar26 = puVar26 + 1;
          case 3:
            uVar12 = (ushort)((uint)local_60 >> 0x10);
            if (uVar12 < *puVar23) {
              uVar2 = *puVar26;
              uVar3 = *(ushort *)
                       ((param_1 >> 0x13 & iVar4 * 2 | (param_2 >> 0x14 & uVar6) << (bVar21 & 0x1f))
                       + iVar5);
              *puVar26 = ((ushort)*(byte *)((uint)*(byte *)((uVar2 >> 6 & 0x1f) +
                                                           iVar11 + ((uVar3 & 0x7c0) >> 6) * 0x20) +
                                           iVar9) |
                         (ushort)*(byte *)((uint)*(byte *)((uint)(uVar2 >> 0xb) +
                                                          iVar11 + (uint)(uVar3 >> 0xb) * 0x20) +
                                          iVar8) << 5) << 6 |
                         (ushort)*(byte *)((uint)*(byte *)((uVar2 & 0x1f) +
                                                          iVar11 + (uVar3 & 0x1f) * 0x20) + iVar10);
              *puVar23 = uVar12;
            }
            local_60 = local_60 + iVar16;
            puVar23 = puVar23 + 1;
            param_1 = param_1 + iVar17;
            param_2 = param_2 + iVar14;
            puVar26 = puVar26 + 1;
          case 2:
            uVar12 = (ushort)((uint)local_60 >> 0x10);
            if (uVar12 < *puVar23) {
              uVar2 = *puVar26;
              uVar3 = *(ushort *)
                       ((param_1 >> 0x13 & iVar4 * 2 | (param_2 >> 0x14 & uVar6) << (bVar21 & 0x1f))
                       + iVar5);
              *puVar26 = ((ushort)*(byte *)((uint)*(byte *)((uVar2 >> 6 & 0x1f) +
                                                           iVar11 + ((uVar3 & 0x7c0) >> 6) * 0x20) +
                                           iVar9) |
                         (ushort)*(byte *)((uint)*(byte *)((uint)(uVar2 >> 0xb) +
                                                          iVar11 + (uint)(uVar3 >> 0xb) * 0x20) +
                                          iVar8) << 5) << 6 |
                         (ushort)*(byte *)((uint)*(byte *)((uVar2 & 0x1f) +
                                                          iVar11 + (uVar3 & 0x1f) * 0x20) + iVar10);
              *puVar23 = uVar12;
            }
            local_60 = local_60 + iVar16;
            puVar23 = puVar23 + 1;
            param_1 = param_1 + iVar17;
            param_2 = param_2 + iVar14;
            puVar26 = puVar26 + 1;
          case 1:
            uVar12 = (ushort)((uint)local_60 >> 0x10);
            if (uVar12 < *puVar23) {
              uVar2 = *puVar26;
              uVar3 = *(ushort *)
                       ((param_1 >> 0x13 & iVar4 * 2 | (param_2 >> 0x14 & uVar6) << (bVar21 & 0x1f))
                       + iVar5);
              *puVar26 = ((ushort)*(byte *)((uint)*(byte *)((uint)(uVar2 >> 0xb) +
                                                           iVar11 + (uint)(uVar3 >> 0xb) * 0x20) +
                                           iVar8) << 5 |
                         (ushort)*(byte *)((uint)*(byte *)((uVar2 >> 6 & 0x1f) +
                                                          iVar11 + (uVar3 >> 6 & 0x1f) * 0x20) +
                                          iVar9)) << 6 |
                         (ushort)*(byte *)((uint)*(byte *)((uVar2 & 0x1f) +
                                                          iVar11 + (uVar3 & 0x1f) * 0x20) + iVar10);
              *puVar23 = uVar12;
            }
          }
        }
      }
    }
  }
  return;
}


