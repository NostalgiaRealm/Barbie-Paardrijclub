
/* ==== FUN_005a97c0 @ 005a97c0 ==== 
 * signature: undefined __thiscall FUN_005a97c0(void * this, int param_1, int param_2)
 * body: 005a97c0-005aa886
 */

void __thiscall FUN_005a97c0(void *this,int param_1,int param_2)

{
  ushort *puVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  ushort uVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  byte bVar21;
  int iVar22;
  int iVar23;
  uint uVar24;
  int iVar25;
  int iVar26;
  ushort *puVar27;
  ushort *puVar28;
  longlong lVar29;
  longlong lVar30;
  int local_80;
  int local_3c;
  int local_30;
  
  iVar3 = *(int *)((int)this + 0x18);
  iVar4 = *(int *)((int)this + 0x1c);
  uVar5 = *(uint *)((int)this + 0x20);
  uVar6 = *(undefined4 *)((int)this + 0x24);
  lVar29 = __ftol();
  lVar30 = __ftol();
  uVar24 = (int)lVar30 - (int)lVar29;
  if (uVar24 == 0) {
    return;
  }
  iVar7 = *(int *)((int)this + 0x2c);
  iVar8 = *(int *)((int)this + 0x28);
  iVar9 = *(int *)((int)this + 0x38);
  iVar25 = (int)lVar29 * 2;
  puVar27 = (ushort *)(*(int *)this + iVar25);
  local_3c = *(int *)(param_1 + 0x1c);
  iVar10 = *(int *)((int)this + 0x34);
  local_30 = *(int *)(param_1 + 0x18);
  iVar11 = *(int *)((int)this + 0x30);
  iVar14 = (*(int *)(param_2 + 0x18) - local_30) / (int)uVar24;
  iVar12 = *(int *)((int)this + 0x3c);
  iVar22 = *(int *)(param_1 + 0x20);
  local_80 = *(int *)(param_1 + 0x24);
  iVar15 = (*(int *)(param_2 + 0x1c) - local_3c) / (int)uVar24;
  iVar16 = (*(int *)(param_2 + 0x20) - iVar22) / (int)uVar24;
  iVar17 = (*(int *)(param_2 + 0x24) - local_80) / (int)uVar24;
  puVar28 = (ushort *)(*(int *)((int)this + 0x10) + iVar25);
  puVar1 = puVar28 + uVar24;
  if (puVar28 == puVar1) {
    return;
  }
  do {
    if ((ushort)((uint)local_80 >> 0x10) < *puVar28) break;
    local_80 = local_80 + iVar17;
    local_30 = local_30 + iVar14;
    local_3c = local_3c + iVar15;
    puVar28 = puVar28 + 1;
    iVar22 = iVar22 + iVar16;
    uVar24 = uVar24 - 1;
    puVar27 = puVar27 + 1;
  } while (puVar28 != puVar1);
  if (puVar28 == puVar1) {
    return;
  }
  iVar15 = iVar15 * 8;
  iVar14 = iVar14 * 8;
  iVar16 = iVar16 * 8;
  puVar1 = puVar27 + (uVar24 & 0xfffffff8);
  bVar21 = (byte)uVar6;
  iVar25 = local_30 / (iVar22 >> 9) << 0x12;
  iVar26 = local_3c / (iVar22 >> 9) << 0x12;
  while( true ) {
    uVar13 = (ushort)((uint)local_80 >> 0x10);
    if (puVar27 == puVar1) break;
    local_30 = local_30 + iVar14;
    local_3c = local_3c + iVar15;
    iVar22 = iVar22 + iVar16;
    iVar18 = (local_30 / (iVar22 >> 9)) * 0x40000;
    iVar19 = (local_3c / (iVar22 >> 9)) * 0x40000;
    iVar23 = iVar19 - iVar26 >> 3;
    iVar20 = iVar18 - iVar25 >> 3;
    if (uVar13 < *puVar28) {
      uVar2 = *(ushort *)
               ((iVar25 >> 0x13 & iVar4 * 2 | (iVar26 >> 0x14 & uVar5) << (bVar21 & 0x1f)) + iVar3);
      *puVar27 = (ushort)((int)(((((*(byte *)((uint)*(byte *)((uint)(uVar2 >> 0xb) + iVar8) + iVar10
                                             ) & 0x1f) << 5 |
                                  (uint)*(byte *)((uint)*(byte *)((uVar2 >> 6 & 0x1f) + iVar7) +
                                                 iVar9)) << 6 |
                                 (uint)*(byte *)((uint)*(byte *)((uVar2 & 0x1f) + iVar11) + iVar12))
                                & 0xfffff7de) + (*puVar27 & 0xfffff7de)) >> 1);
      *puVar28 = uVar13;
    }
    uVar13 = (ushort)((uint)(local_80 + iVar17) >> 0x10);
    if (uVar13 < puVar28[1]) {
      uVar2 = *(ushort *)
               ((iVar25 + iVar20 >> 0x13 & iVar4 * 2 |
                (iVar26 + iVar23 >> 0x14 & uVar5) << (bVar21 & 0x1f)) + iVar3);
      puVar27[1] = (ushort)((int)(((((*(byte *)((uint)*(byte *)((uint)(uVar2 >> 0xb) + iVar8) +
                                               iVar10) & 0x1f) << 5 |
                                    (uint)*(byte *)((uint)*(byte *)((uVar2 >> 6 & 0x1f) + iVar7) +
                                                   iVar9)) << 6 |
                                   (uint)*(byte *)((uint)*(byte *)((uVar2 & 0x1f) + iVar11) + iVar12
                                                  )) & 0xfffff7de) + (puVar27[1] & 0xfffff7de)) >> 1
                           );
      puVar28[1] = uVar13;
    }
    iVar25 = iVar25 + iVar20 + iVar20;
    local_80 = local_80 + iVar17 + iVar17;
    iVar26 = iVar26 + iVar23 + iVar23;
    uVar13 = (ushort)((uint)local_80 >> 0x10);
    if (uVar13 < puVar28[2]) {
      uVar2 = *(ushort *)
               ((iVar25 >> 0x13 & iVar4 * 2 | (iVar26 >> 0x14 & uVar5) << (bVar21 & 0x1f)) + iVar3);
      puVar27[2] = (ushort)((int)(((((*(byte *)((uint)*(byte *)((uint)(uVar2 >> 0xb) + iVar8) +
                                               iVar10) & 0x1f) << 5 |
                                    (uint)*(byte *)((uint)*(byte *)((uVar2 >> 6 & 0x1f) + iVar7) +
                                                   iVar9)) << 6 |
                                   (uint)*(byte *)((uint)*(byte *)((uVar2 & 0x1f) + iVar11) + iVar12
                                                  )) & 0xfffff7de) + (puVar27[2] & 0xfffff7de)) >> 1
                           );
      puVar28[2] = uVar13;
    }
    iVar25 = iVar25 + iVar20;
    local_80 = local_80 + iVar17;
    iVar26 = iVar26 + iVar23;
    uVar13 = (ushort)((uint)local_80 >> 0x10);
    if (uVar13 < puVar28[3]) {
      uVar2 = *(ushort *)
               ((iVar25 >> 0x13 & iVar4 * 2 | (iVar26 >> 0x14 & uVar5) << (bVar21 & 0x1f)) + iVar3);
      puVar27[3] = (ushort)((int)(((((*(byte *)((uint)*(byte *)((uint)(uVar2 >> 0xb) + iVar8) +
                                               iVar10) & 0x1f) << 5 |
                                    (uint)*(byte *)((uint)*(byte *)((uVar2 >> 6 & 0x1f) + iVar7) +
                                                   iVar9)) << 6 |
                                   (uint)*(byte *)((uint)*(byte *)((uVar2 & 0x1f) + iVar11) + iVar12
                                                  )) & 0xfffff7de) + (puVar27[3] & 0xfffff7de)) >> 1
                           );
      puVar28[3] = uVar13;
    }
    iVar25 = iVar25 + iVar20;
    local_80 = local_80 + iVar17;
    iVar26 = iVar26 + iVar23;
    uVar13 = (ushort)((uint)local_80 >> 0x10);
    if (uVar13 < puVar28[4]) {
      uVar2 = *(ushort *)
               ((iVar25 >> 0x13 & iVar4 * 2 | (iVar26 >> 0x14 & uVar5) << (bVar21 & 0x1f)) + iVar3);
      puVar27[4] = (ushort)((int)(((((*(byte *)((uint)*(byte *)((uint)(uVar2 >> 0xb) + iVar8) +
                                               iVar10) & 0x1f) << 5 |
                                    (uint)*(byte *)((uint)*(byte *)((uVar2 >> 6 & 0x1f) + iVar7) +
                                                   iVar9)) << 6 |
                                   (uint)*(byte *)((uint)*(byte *)((uVar2 & 0x1f) + iVar11) + iVar12
                                                  )) & 0xfffff7de) + (puVar27[4] & 0xfffff7de)) >> 1
                           );
      puVar28[4] = uVar13;
    }
    iVar25 = iVar25 + iVar20;
    local_80 = local_80 + iVar17;
    iVar26 = iVar26 + iVar23;
    uVar13 = (ushort)((uint)local_80 >> 0x10);
    if (uVar13 < puVar28[5]) {
      uVar2 = *(ushort *)
               ((iVar25 >> 0x13 & iVar4 * 2 | (iVar26 >> 0x14 & uVar5) << (bVar21 & 0x1f)) + iVar3);
      puVar27[5] = (ushort)((int)(((((*(byte *)((uint)*(byte *)((uint)(uVar2 >> 0xb) + iVar8) +
                                               iVar10) & 0x1f) << 5 |
                                    (uint)*(byte *)((uint)*(byte *)((uVar2 >> 6 & 0x1f) + iVar7) +
                                                   iVar9)) << 6 |
                                   (uint)*(byte *)((uint)*(byte *)((uVar2 & 0x1f) + iVar11) + iVar12
                                                  )) & 0xfffff7de) + (puVar27[5] & 0xfffff7de)) >> 1
                           );
      puVar28[5] = uVar13;
    }
    iVar25 = iVar25 + iVar20;
    local_80 = local_80 + iVar17;
    iVar26 = iVar26 + iVar23;
    uVar13 = (ushort)((uint)local_80 >> 0x10);
    if (uVar13 < puVar28[6]) {
      uVar2 = *(ushort *)
               ((iVar25 >> 0x13 & iVar4 * 2 | (iVar26 >> 0x14 & uVar5) << (bVar21 & 0x1f)) + iVar3);
      puVar27[6] = (ushort)((int)(((((*(byte *)((uint)*(byte *)((uint)(uVar2 >> 0xb) + iVar8) +
                                               iVar10) & 0x1f) << 5 |
                                    (uint)*(byte *)((uint)*(byte *)((uVar2 >> 6 & 0x1f) + iVar7) +
                                                   iVar9)) << 6 |
                                   (uint)*(byte *)((uint)*(byte *)((uVar2 & 0x1f) + iVar11) + iVar12
                                                  )) & 0xfffff7de) + (puVar27[6] & 0xfffff7de)) >> 1
                           );
      puVar28[6] = uVar13;
    }
    local_80 = local_80 + iVar17;
    uVar13 = (ushort)((uint)local_80 >> 0x10);
    if (uVar13 < puVar28[7]) {
      uVar2 = *(ushort *)
               ((iVar25 + iVar20 >> 0x13 & iVar4 * 2 |
                (iVar26 + iVar23 >> 0x14 & uVar5) << (bVar21 & 0x1f)) + iVar3);
      puVar27[7] = (ushort)((int)(((((*(byte *)((uint)*(byte *)((uint)(uVar2 >> 0xb) + iVar8) +
                                               iVar10) & 0x1f) << 5 |
                                    (uint)*(byte *)((uint)*(byte *)(((uVar2 & 0x7c0) >> 6) + iVar7)
                                                   + iVar9)) << 6 |
                                   (uint)*(byte *)((uint)*(byte *)((uVar2 & 0x1f) + iVar11) + iVar12
                                                  )) & 0xfffff7de) + (puVar27[7] & 0xfffff7de)) >> 1
                           );
      puVar28[7] = uVar13;
    }
    puVar27 = puVar27 + 8;
    local_80 = local_80 + iVar17;
    puVar28 = puVar28 + 8;
    iVar25 = iVar18;
    iVar26 = iVar19;
  }
  uVar24 = uVar24 & 7;
  if (uVar24 == 0) {
    return;
  }
  iVar16 = (int)(iVar22 + (iVar16 >> 3) * uVar24) >> 9;
  iVar22 = (((int)((iVar14 >> 3) * uVar24 + local_30) / iVar16) * 0x40000 - iVar25) / (int)uVar24;
  iVar14 = (((int)((iVar15 >> 3) * uVar24 + local_3c) / iVar16) * 0x40000 - iVar26) / (int)uVar24;
  switch(uVar24) {
  case 1:
    goto LAB_005aa7c6;
  case 2:
    goto LAB_005aa6cd;
  case 3:
    goto LAB_005aa5d4;
  case 4:
    goto LAB_005aa4db;
  case 5:
    goto LAB_005aa3e2;
  case 6:
    break;
  case 7:
    if (uVar13 < *puVar28) {
      uVar2 = *(ushort *)
               ((iVar25 >> 0x13 & iVar4 * 2 | (iVar26 >> 0x14 & uVar5) << (bVar21 & 0x1f)) + iVar3);
      *puVar27 = (ushort)((int)(((((*(byte *)((uint)*(byte *)((uint)(uVar2 >> 0xb) + iVar8) + iVar10
                                             ) & 0x1f) << 5 |
                                  (uint)*(byte *)((uint)*(byte *)(((uVar2 & 0x7c0) >> 6) + iVar7) +
                                                 iVar9)) << 6 |
                                 (uint)*(byte *)((uint)*(byte *)((uVar2 & 0x1f) + iVar11) + iVar12))
                                & 0xfffff7de) + (*puVar27 & 0xfffff7de)) >> 1);
      *puVar28 = uVar13;
    }
    local_80 = local_80 + iVar17;
    puVar28 = puVar28 + 1;
    puVar27 = puVar27 + 1;
    iVar25 = iVar22 + iVar25;
    iVar26 = iVar14 + iVar26;
    break;
  default:
    goto switchD_005aa1fa_default;
  }
  uVar13 = (ushort)((uint)local_80 >> 0x10);
  if (uVar13 < *puVar28) {
    uVar2 = *(ushort *)
             ((iVar25 >> 0x13 & iVar4 * 2 | (iVar26 >> 0x14 & uVar5) << (bVar21 & 0x1f)) + iVar3);
    *puVar27 = (ushort)((int)(((((*(byte *)((uint)*(byte *)((uint)(uVar2 >> 0xb) + iVar8) + iVar10)
                                 & 0x1f) << 5 |
                                (uint)*(byte *)((uint)*(byte *)((uVar2 >> 6 & 0x1f) + iVar7) + iVar9
                                               )) << 6 |
                               (uint)*(byte *)((uint)*(byte *)((uVar2 & 0x1f) + iVar11) + iVar12)) &
                              0xfffff7de) + (*puVar27 & 0xfffff7de)) >> 1);
    *puVar28 = uVar13;
  }
  local_80 = local_80 + iVar17;
  puVar28 = puVar28 + 1;
  iVar25 = iVar25 + iVar22;
  iVar26 = iVar26 + iVar14;
  puVar27 = puVar27 + 1;
LAB_005aa3e2:
  uVar13 = (ushort)((uint)local_80 >> 0x10);
  if (uVar13 < *puVar28) {
    uVar2 = *(ushort *)
             ((iVar25 >> 0x13 & iVar4 * 2 | (iVar26 >> 0x14 & uVar5) << (bVar21 & 0x1f)) + iVar3);
    *puVar27 = (ushort)((int)(((((*(byte *)((uint)*(byte *)((uint)(uVar2 >> 0xb) + iVar8) + iVar10)
                                 & 0x1f) << 5 |
                                (uint)*(byte *)((uint)*(byte *)((uVar2 >> 6 & 0x1f) + iVar7) + iVar9
                                               )) << 6 |
                               (uint)*(byte *)((uint)*(byte *)((uVar2 & 0x1f) + iVar11) + iVar12)) &
                              0xfffff7de) + (*puVar27 & 0xfffff7de)) >> 1);
    *puVar28 = uVar13;
  }
  local_80 = local_80 + iVar17;
  puVar28 = puVar28 + 1;
  iVar25 = iVar25 + iVar22;
  iVar26 = iVar26 + iVar14;
  puVar27 = puVar27 + 1;
LAB_005aa4db:
  uVar13 = (ushort)((uint)local_80 >> 0x10);
  if (uVar13 < *puVar28) {
    uVar2 = *(ushort *)
             ((iVar25 >> 0x13 & iVar4 * 2 | (iVar26 >> 0x14 & uVar5) << (bVar21 & 0x1f)) + iVar3);
    *puVar27 = (ushort)((int)(((((*(byte *)((uint)*(byte *)((uint)(uVar2 >> 0xb) + iVar8) + iVar10)
                                 & 0x1f) << 5 |
                                (uint)*(byte *)((uint)*(byte *)((uVar2 >> 6 & 0x1f) + iVar7) + iVar9
                                               )) << 6 |
                               (uint)*(byte *)((uint)*(byte *)((uVar2 & 0x1f) + iVar11) + iVar12)) &
                              0xfffff7de) + (*puVar27 & 0xfffff7de)) >> 1);
    *puVar28 = uVar13;
  }
  local_80 = local_80 + iVar17;
  puVar28 = puVar28 + 1;
  iVar25 = iVar25 + iVar22;
  iVar26 = iVar26 + iVar14;
  puVar27 = puVar27 + 1;
LAB_005aa5d4:
  uVar13 = (ushort)((uint)local_80 >> 0x10);
  if (uVar13 < *puVar28) {
    uVar2 = *(ushort *)
             ((iVar25 >> 0x13 & iVar4 * 2 | (iVar26 >> 0x14 & uVar5) << (bVar21 & 0x1f)) + iVar3);
    *puVar27 = (ushort)((int)(((((*(byte *)((uint)*(byte *)((uint)(uVar2 >> 0xb) + iVar8) + iVar10)
                                 & 0x1f) << 5 |
                                (uint)*(byte *)((uint)*(byte *)((uVar2 >> 6 & 0x1f) + iVar7) + iVar9
                                               )) << 6 |
                               (uint)*(byte *)((uint)*(byte *)((uVar2 & 0x1f) + iVar11) + iVar12)) &
                              0xfffff7de) + (*puVar27 & 0xfffff7de)) >> 1);
    *puVar28 = uVar13;
  }
  local_80 = local_80 + iVar17;
  puVar28 = puVar28 + 1;
  iVar25 = iVar25 + iVar22;
  iVar26 = iVar26 + iVar14;
  puVar27 = puVar27 + 1;
LAB_005aa6cd:
  uVar13 = (ushort)((uint)local_80 >> 0x10);
  if (uVar13 < *puVar28) {
    uVar2 = *(ushort *)
             ((iVar25 >> 0x13 & iVar4 * 2 | (iVar26 >> 0x14 & uVar5) << (bVar21 & 0x1f)) + iVar3);
    *puVar27 = (ushort)((int)(((((*(byte *)((uint)*(byte *)((uint)(uVar2 >> 0xb) + iVar8) + iVar10)
                                 & 0x1f) << 5 |
                                (uint)*(byte *)((uint)*(byte *)((uVar2 >> 6 & 0x1f) + iVar7) + iVar9
                                               )) << 6 |
                               (uint)*(byte *)((uint)*(byte *)((uVar2 & 0x1f) + iVar11) + iVar12)) &
                              0xfffff7de) + (*puVar27 & 0xfffff7de)) >> 1);
    *puVar28 = uVar13;
  }
  local_80 = local_80 + iVar17;
  puVar28 = puVar28 + 1;
  iVar25 = iVar25 + iVar22;
  iVar26 = iVar26 + iVar14;
  puVar27 = puVar27 + 1;
LAB_005aa7c6:
  uVar13 = (ushort)((uint)local_80 >> 0x10);
  if (uVar13 < *puVar28) {
    uVar2 = *(ushort *)
             ((iVar25 >> 0x13 & iVar4 * 2 | (iVar26 >> 0x14 & uVar5) << (bVar21 & 0x1f)) + iVar3);
    *puVar27 = (ushort)((int)(((((*(byte *)((uint)*(byte *)((uint)(uVar2 >> 0xb) + iVar8) + iVar10)
                                 & 0x1f) << 5 |
                                (uint)*(byte *)((uint)*(byte *)(((uVar2 & 0x7c0) >> 6) + iVar7) +
                                               iVar9)) << 6 |
                               (uint)*(byte *)((uint)*(byte *)((uVar2 & 0x1f) + iVar11) + iVar12)) &
                              0xfffff7de) + (*puVar27 & 0xfffff7de)) >> 1);
    *puVar28 = uVar13;
  }
switchD_005aa1fa_default:
  return;
}


