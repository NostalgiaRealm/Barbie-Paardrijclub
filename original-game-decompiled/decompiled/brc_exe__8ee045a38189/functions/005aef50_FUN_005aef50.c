
/* ==== FUN_005aef50 @ 005aef50 ==== 
 * signature: undefined __thiscall FUN_005aef50(void * this, int param_1, int param_2)
 * body: 005aef50-005afebd
 */

void __thiscall FUN_005aef50(void *this,int param_1,int param_2)

{
  ushort *puVar1;
  ushort uVar2;
  ushort uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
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
  byte bVar18;
  int iVar19;
  ushort *puVar20;
  uint uVar21;
  int iVar22;
  ushort *puVar23;
  longlong lVar24;
  longlong lVar25;
  int local_54;
  int local_2c;
  int local_24;
  int local_1c;
  
  iVar4 = *(int *)((int)this + 0x1c);
  iVar5 = *(int *)((int)this + 0x18);
  uVar6 = *(uint *)((int)this + 0x20);
  uVar7 = *(undefined4 *)((int)this + 0x24);
  lVar24 = __ftol();
  lVar25 = __ftol();
  uVar21 = (int)lVar25 - (int)lVar24;
  if (uVar21 != 0) {
    iVar14 = (int)lVar24 * 2;
    puVar23 = (ushort *)(*(int *)this + iVar14);
    local_2c = *(int *)(param_1 + 0x1c);
    local_1c = *(int *)(param_1 + 0x18);
    local_24 = *(int *)(param_1 + 0x20);
    local_54 = *(int *)(param_1 + 0x24);
    iVar8 = *(int *)((int)this + 0x28);
    iVar10 = (*(int *)(param_2 + 0x18) - local_1c) / (int)uVar21;
    iVar11 = (*(int *)(param_2 + 0x1c) - local_2c) / (int)uVar21;
    iVar12 = (*(int *)(param_2 + 0x20) - local_24) / (int)uVar21;
    iVar13 = (*(int *)(param_2 + 0x24) - local_54) / (int)uVar21;
    puVar20 = (ushort *)(*(int *)((int)this + 0x10) + iVar14);
    puVar1 = puVar20 + uVar21;
    if (puVar20 != puVar1) {
      do {
        if ((ushort)((uint)local_54 >> 0x10) < *puVar20) break;
        local_54 = local_54 + iVar13;
        local_1c = local_1c + iVar10;
        local_2c = local_2c + iVar11;
        local_24 = local_24 + iVar12;
        puVar20 = puVar20 + 1;
        uVar21 = uVar21 - 1;
        puVar23 = puVar23 + 1;
      } while (puVar20 != puVar1);
      if (puVar20 != puVar1) {
        iVar10 = iVar10 * 8;
        iVar11 = iVar11 * 8;
        iVar12 = iVar12 * 8;
        puVar1 = puVar23 + (uVar21 & 0xfffffff8);
        bVar18 = (byte)uVar7;
        param_1 = local_1c / (local_24 >> 9) << 0x12;
        param_2 = local_2c / (local_24 >> 9) << 0x12;
        while( true ) {
          uVar9 = (ushort)((uint)local_54 >> 0x10);
          if (puVar23 == puVar1) break;
          local_1c = local_1c + iVar10;
          local_2c = local_2c + iVar11;
          local_24 = local_24 + iVar12;
          iVar14 = (local_1c / (local_24 >> 9)) * 0x40000;
          iVar15 = (local_2c / (local_24 >> 9)) * 0x40000;
          iVar16 = iVar14 - param_1 >> 3;
          iVar19 = iVar15 - param_2 >> 3;
          if (uVar9 < *puVar20) {
            uVar2 = *puVar23;
            uVar3 = *(ushort *)
                     ((param_1 >> 0x13 & iVar4 * 2 | (param_2 >> 0x14 & uVar6) << (bVar18 & 0x1f)) +
                     iVar5);
            *puVar23 = ((ushort)*(byte *)((uint)(uVar2 >> 0xb) + iVar8 + (uint)(uVar3 >> 0xb) * 0x20
                                         ) << 5 |
                       (ushort)*(byte *)((uVar2 >> 6 & 0x1f) + iVar8 + (uVar3 >> 6 & 0x1f) * 0x20))
                       << 6 | (ushort)*(byte *)((uVar2 & 0x1f) + iVar8 + (uVar3 & 0x1f) * 0x20);
            *puVar20 = uVar9;
          }
          uVar9 = (ushort)((uint)(local_54 + iVar13) >> 0x10);
          if (uVar9 < puVar20[1]) {
            uVar2 = *(ushort *)
                     ((param_1 + iVar16 >> 0x13 & iVar4 * 2 |
                      (param_2 + iVar19 >> 0x14 & uVar6) << (bVar18 & 0x1f)) + iVar5);
            uVar3 = puVar23[1];
            puVar23[1] = ((ushort)*(byte *)((uint)(uVar3 >> 0xb) +
                                           iVar8 + (uint)(uVar2 >> 0xb) * 0x20) << 5 |
                         (ushort)*(byte *)((uVar3 >> 6 & 0x1f) + iVar8 + (uVar2 >> 6 & 0x1f) * 0x20)
                         ) << 6 | (ushort)*(byte *)((uVar3 & 0x1f) + iVar8 + (uVar2 & 0x1f) * 0x20);
            puVar20[1] = uVar9;
          }
          local_54 = local_54 + iVar13 + iVar13;
          iVar22 = param_1 + iVar16 + iVar16;
          iVar17 = param_2 + iVar19 + iVar19;
          uVar9 = (ushort)((uint)local_54 >> 0x10);
          if (uVar9 < puVar20[2]) {
            uVar2 = *(ushort *)
                     ((iVar22 >> 0x13 & iVar4 * 2 | (iVar17 >> 0x14 & uVar6) << (bVar18 & 0x1f)) +
                     iVar5);
            uVar3 = puVar23[2];
            puVar23[2] = ((ushort)*(byte *)((uint)(uVar3 >> 0xb) +
                                           iVar8 + (uint)(uVar2 >> 0xb) * 0x20) << 5 |
                         (ushort)*(byte *)((uVar3 >> 6 & 0x1f) + iVar8 + (uVar2 >> 6 & 0x1f) * 0x20)
                         ) << 6 | (ushort)*(byte *)((uVar3 & 0x1f) + iVar8 + (uVar2 & 0x1f) * 0x20);
            puVar20[2] = uVar9;
          }
          local_54 = local_54 + iVar13;
          iVar22 = iVar22 + iVar16;
          iVar17 = iVar17 + iVar19;
          uVar9 = (ushort)((uint)local_54 >> 0x10);
          if (uVar9 < puVar20[3]) {
            uVar2 = *(ushort *)
                     ((iVar22 >> 0x13 & iVar4 * 2 | (iVar17 >> 0x14 & uVar6) << (bVar18 & 0x1f)) +
                     iVar5);
            uVar3 = puVar23[3];
            puVar23[3] = ((ushort)*(byte *)((uVar3 >> 6 & 0x1f) +
                                           iVar8 + ((uVar2 & 0x7c0) >> 6) * 0x20) |
                         (ushort)*(byte *)((uint)(uVar3 >> 0xb) +
                                          iVar8 + (uint)(uVar2 >> 0xb) * 0x20) << 5) << 6 |
                         (ushort)*(byte *)((uVar3 & 0x1f) + iVar8 + (uVar2 & 0x1f) * 0x20);
            puVar20[3] = uVar9;
          }
          local_54 = local_54 + iVar13;
          iVar22 = iVar22 + iVar16;
          iVar17 = iVar17 + iVar19;
          uVar9 = (ushort)((uint)local_54 >> 0x10);
          if (uVar9 < puVar20[4]) {
            uVar2 = *(ushort *)
                     ((iVar22 >> 0x13 & iVar4 * 2 | (iVar17 >> 0x14 & uVar6) << (bVar18 & 0x1f)) +
                     iVar5);
            uVar3 = puVar23[4];
            puVar23[4] = ((ushort)*(byte *)((uVar3 >> 6 & 0x1f) +
                                           iVar8 + ((uVar2 & 0x7c0) >> 6) * 0x20) |
                         (ushort)*(byte *)((uint)(uVar3 >> 0xb) +
                                          iVar8 + (uint)(uVar2 >> 0xb) * 0x20) << 5) << 6 |
                         (ushort)*(byte *)((uVar3 & 0x1f) + iVar8 + (uVar2 & 0x1f) * 0x20);
            puVar20[4] = uVar9;
          }
          local_54 = local_54 + iVar13;
          iVar22 = iVar22 + iVar16;
          iVar17 = iVar17 + iVar19;
          uVar9 = (ushort)((uint)local_54 >> 0x10);
          if (uVar9 < puVar20[5]) {
            uVar2 = *(ushort *)
                     ((iVar22 >> 0x13 & iVar4 * 2 | (iVar17 >> 0x14 & uVar6) << (bVar18 & 0x1f)) +
                     iVar5);
            uVar3 = puVar23[5];
            puVar23[5] = ((ushort)*(byte *)((uVar3 >> 6 & 0x1f) +
                                           iVar8 + ((uVar2 & 0x7c0) >> 6) * 0x20) |
                         (ushort)*(byte *)((uint)(uVar3 >> 0xb) +
                                          iVar8 + (uint)(uVar2 >> 0xb) * 0x20) << 5) << 6 |
                         (ushort)*(byte *)((uVar3 & 0x1f) + iVar8 + (uVar2 & 0x1f) * 0x20);
            puVar20[5] = uVar9;
          }
          local_54 = local_54 + iVar13;
          iVar22 = iVar22 + iVar16;
          iVar17 = iVar17 + iVar19;
          uVar9 = (ushort)((uint)local_54 >> 0x10);
          if (uVar9 < puVar20[6]) {
            uVar2 = *(ushort *)
                     ((iVar22 >> 0x13 & iVar4 * 2 | (iVar17 >> 0x14 & uVar6) << (bVar18 & 0x1f)) +
                     iVar5);
            uVar3 = puVar23[6];
            puVar23[6] = ((ushort)*(byte *)((uVar3 >> 6 & 0x1f) +
                                           iVar8 + ((uVar2 & 0x7c0) >> 6) * 0x20) |
                         (ushort)*(byte *)((uint)(uVar3 >> 0xb) +
                                          iVar8 + (uint)(uVar2 >> 0xb) * 0x20) << 5) << 6 |
                         (ushort)*(byte *)((uVar3 & 0x1f) + iVar8 + (uVar2 & 0x1f) * 0x20);
            puVar20[6] = uVar9;
          }
          local_54 = local_54 + iVar13;
          uVar9 = (ushort)((uint)local_54 >> 0x10);
          if (uVar9 < puVar20[7]) {
            uVar2 = *(ushort *)
                     ((iVar22 + iVar16 >> 0x13 & iVar4 * 2 |
                      (iVar17 + iVar19 >> 0x14 & uVar6) << (bVar18 & 0x1f)) + iVar5);
            uVar3 = puVar23[7];
            puVar23[7] = ((ushort)*(byte *)((uVar3 >> 6 & 0x1f) +
                                           iVar8 + ((uVar2 & 0x7c0) >> 6) * 0x20) |
                         (ushort)*(byte *)((uint)(uVar3 >> 0xb) +
                                          iVar8 + (uint)(uVar2 >> 0xb) * 0x20) << 5) << 6 |
                         (ushort)*(byte *)((uVar3 & 0x1f) + iVar8 + (uVar2 & 0x1f) * 0x20);
            puVar20[7] = uVar9;
          }
          puVar23 = puVar23 + 8;
          local_54 = local_54 + iVar13;
          puVar20 = puVar20 + 8;
          param_1 = iVar14;
          param_2 = iVar15;
        }
        uVar21 = uVar21 & 7;
        if (uVar21 != 0) {
          iVar12 = (int)(local_24 + (iVar12 >> 3) * uVar21) >> 9;
          iVar14 = (((int)((iVar10 >> 3) * uVar21 + local_1c) / iVar12) * 0x40000 - param_1) /
                   (int)uVar21;
          iVar11 = (((int)((iVar11 >> 3) * uVar21 + local_2c) / iVar12) * 0x40000 - param_2) /
                   (int)uVar21;
          switch(uVar21) {
          case 7:
            if (uVar9 < *puVar20) {
              uVar2 = *(ushort *)
                       ((param_1 >> 0x13 & iVar4 * 2 | (param_2 >> 0x14 & uVar6) << (bVar18 & 0x1f))
                       + iVar5);
              uVar3 = *puVar23;
              *puVar23 = ((ushort)*(byte *)((uVar3 >> 6 & 0x1f) +
                                           iVar8 + ((uVar2 & 0x7c0) >> 6) * 0x20) |
                         (ushort)*(byte *)((uint)(uVar3 >> 0xb) +
                                          iVar8 + (uint)(uVar2 >> 0xb) * 0x20) << 5) << 6 |
                         (ushort)*(byte *)((uVar3 & 0x1f) + iVar8 + (uVar2 & 0x1f) * 0x20);
              *puVar20 = uVar9;
            }
            param_1 = iVar14 + param_1;
            local_54 = local_54 + iVar13;
            param_2 = iVar11 + param_2;
            puVar20 = puVar20 + 1;
            puVar23 = puVar23 + 1;
          case 6:
            uVar9 = (ushort)((uint)local_54 >> 0x10);
            if (uVar9 < *puVar20) {
              uVar2 = *(ushort *)
                       ((param_1 >> 0x13 & iVar4 * 2 | (param_2 >> 0x14 & uVar6) << (bVar18 & 0x1f))
                       + iVar5);
              uVar3 = *puVar23;
              *puVar23 = ((ushort)*(byte *)((uint)(uVar3 >> 0xb) +
                                           iVar8 + (uint)(uVar2 >> 0xb) * 0x20) << 5 |
                         (ushort)*(byte *)((uVar3 >> 6 & 0x1f) + iVar8 + (uVar2 >> 6 & 0x1f) * 0x20)
                         ) << 6 | (ushort)*(byte *)((uVar3 & 0x1f) + iVar8 + (uVar2 & 0x1f) * 0x20);
              *puVar20 = uVar9;
            }
            local_54 = local_54 + iVar13;
            puVar20 = puVar20 + 1;
            param_1 = param_1 + iVar14;
            param_2 = param_2 + iVar11;
            puVar23 = puVar23 + 1;
          case 5:
            uVar9 = (ushort)((uint)local_54 >> 0x10);
            if (uVar9 < *puVar20) {
              uVar2 = *(ushort *)
                       ((param_1 >> 0x13 & iVar4 * 2 | (param_2 >> 0x14 & uVar6) << (bVar18 & 0x1f))
                       + iVar5);
              uVar3 = *puVar23;
              *puVar23 = ((ushort)*(byte *)((uint)(uVar3 >> 0xb) +
                                           iVar8 + (uint)(uVar2 >> 0xb) * 0x20) << 5 |
                         (ushort)*(byte *)((uVar3 >> 6 & 0x1f) + iVar8 + (uVar2 >> 6 & 0x1f) * 0x20)
                         ) << 6 | (ushort)*(byte *)((uVar3 & 0x1f) + iVar8 + (uVar2 & 0x1f) * 0x20);
              *puVar20 = uVar9;
            }
            local_54 = local_54 + iVar13;
            puVar20 = puVar20 + 1;
            param_1 = param_1 + iVar14;
            param_2 = param_2 + iVar11;
            puVar23 = puVar23 + 1;
          case 4:
            uVar9 = (ushort)((uint)local_54 >> 0x10);
            if (uVar9 < *puVar20) {
              uVar2 = *(ushort *)
                       ((param_1 >> 0x13 & iVar4 * 2 | (param_2 >> 0x14 & uVar6) << (bVar18 & 0x1f))
                       + iVar5);
              uVar3 = *puVar23;
              *puVar23 = ((ushort)*(byte *)((uint)(uVar3 >> 0xb) +
                                           iVar8 + (uint)(uVar2 >> 0xb) * 0x20) << 5 |
                         (ushort)*(byte *)((uVar3 >> 6 & 0x1f) + iVar8 + (uVar2 >> 6 & 0x1f) * 0x20)
                         ) << 6 | (ushort)*(byte *)((uVar3 & 0x1f) + iVar8 + (uVar2 & 0x1f) * 0x20);
              *puVar20 = uVar9;
            }
            local_54 = local_54 + iVar13;
            puVar20 = puVar20 + 1;
            param_1 = param_1 + iVar14;
            param_2 = param_2 + iVar11;
            puVar23 = puVar23 + 1;
          case 3:
            uVar9 = (ushort)((uint)local_54 >> 0x10);
            if (uVar9 < *puVar20) {
              uVar2 = *(ushort *)
                       ((param_1 >> 0x13 & iVar4 * 2 | (param_2 >> 0x14 & uVar6) << (bVar18 & 0x1f))
                       + iVar5);
              uVar3 = *puVar23;
              *puVar23 = ((ushort)*(byte *)((uint)(uVar3 >> 0xb) +
                                           iVar8 + (uint)(uVar2 >> 0xb) * 0x20) << 5 |
                         (ushort)*(byte *)((uVar3 >> 6 & 0x1f) + iVar8 + (uVar2 >> 6 & 0x1f) * 0x20)
                         ) << 6 | (ushort)*(byte *)((uVar3 & 0x1f) + iVar8 + (uVar2 & 0x1f) * 0x20);
              *puVar20 = uVar9;
            }
            local_54 = local_54 + iVar13;
            puVar20 = puVar20 + 1;
            param_1 = param_1 + iVar14;
            param_2 = param_2 + iVar11;
            puVar23 = puVar23 + 1;
          case 2:
            uVar9 = (ushort)((uint)local_54 >> 0x10);
            if (uVar9 < *puVar20) {
              uVar2 = *(ushort *)
                       ((param_1 >> 0x13 & iVar4 * 2 | (param_2 >> 0x14 & uVar6) << (bVar18 & 0x1f))
                       + iVar5);
              uVar3 = *puVar23;
              *puVar23 = ((ushort)*(byte *)((uint)(uVar3 >> 0xb) +
                                           iVar8 + (uint)(uVar2 >> 0xb) * 0x20) << 5 |
                         (ushort)*(byte *)((uVar3 >> 6 & 0x1f) + iVar8 + (uVar2 >> 6 & 0x1f) * 0x20)
                         ) << 6 | (ushort)*(byte *)((uVar3 & 0x1f) + iVar8 + (uVar2 & 0x1f) * 0x20);
              *puVar20 = uVar9;
            }
            local_54 = local_54 + iVar13;
            puVar20 = puVar20 + 1;
            param_1 = param_1 + iVar14;
            param_2 = param_2 + iVar11;
            puVar23 = puVar23 + 1;
          case 1:
            uVar9 = (ushort)((uint)local_54 >> 0x10);
            if (uVar9 < *puVar20) {
              uVar2 = *(ushort *)
                       ((param_1 >> 0x13 & iVar4 * 2 | (param_2 >> 0x14 & uVar6) << (bVar18 & 0x1f))
                       + iVar5);
              uVar3 = *puVar23;
              *puVar23 = ((ushort)*(byte *)((uint)(uVar3 >> 0xb) +
                                           iVar8 + (uint)(uVar2 >> 0xb) * 0x20) << 5 |
                         (ushort)*(byte *)((uVar3 >> 6 & 0x1f) + iVar8 + (uVar2 >> 6 & 0x1f) * 0x20)
                         ) << 6 | (ushort)*(byte *)((uVar3 & 0x1f) + iVar8 + (uVar2 & 0x1f) * 0x20);
              *puVar20 = uVar9;
            }
          }
        }
      }
    }
  }
  return;
}


