
/* ==== FUN_005d7a80 @ 005d7a80 ==== 
 * signature: undefined __thiscall FUN_005d7a80(void * this, int param_1, int param_2)
 * body: 005d7a80-005d890e
 */

void __thiscall FUN_005d7a80(void *this,int param_1,int param_2)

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
  ushort uVar11;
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
  uint uVar22;
  int iVar23;
  int iVar24;
  ushort *puVar25;
  ushort *puVar26;
  longlong lVar27;
  longlong lVar28;
  int local_7c;
  int local_74;
  int local_44;
  int local_38;
  
  iVar4 = *(int *)((int)this + 0x1c);
  iVar5 = *(int *)((int)this + 0x20);
  uVar6 = *(uint *)((int)this + 0x24);
  uVar7 = *(undefined4 *)((int)this + 0x28);
  lVar27 = __ftol();
  lVar28 = __ftol();
  uVar22 = (int)lVar28 - (int)lVar27;
  if (uVar22 == 0) {
    return;
  }
  iVar8 = *(int *)((int)this + 0x2c);
  uVar2 = *(ushort *)((int)this + 0x18);
  iVar23 = (int)lVar27 * 2;
  puVar26 = (ushort *)(*(int *)this + iVar23);
  local_44 = *(int *)(param_1 + 0x1c);
  iVar9 = *(int *)((int)this + 0x34);
  local_38 = *(int *)(param_1 + 0x18);
  iVar10 = *(int *)((int)this + 0x30);
  iVar12 = (*(int *)(param_2 + 0x18) - local_38) / (int)uVar22;
  iVar20 = *(int *)(param_1 + 0x20);
  local_7c = *(int *)(param_1 + 0x24);
  iVar13 = (*(int *)(param_2 + 0x1c) - local_44) / (int)uVar22;
  iVar14 = (*(int *)(param_2 + 0x20) - iVar20) / (int)uVar22;
  iVar15 = (*(int *)(param_2 + 0x24) - local_7c) / (int)uVar22;
  puVar25 = (ushort *)(*(int *)((int)this + 0x10) + iVar23);
  puVar1 = puVar25 + uVar22;
  if (puVar25 == puVar1) {
    return;
  }
  do {
    if ((ushort)((uint)local_7c >> 0x10) < *puVar25) break;
    local_7c = local_7c + iVar15;
    local_38 = local_38 + iVar12;
    local_44 = local_44 + iVar13;
    puVar25 = puVar25 + 1;
    iVar20 = iVar20 + iVar14;
    uVar22 = uVar22 - 1;
    puVar26 = puVar26 + 1;
  } while (puVar25 != puVar1);
  if (puVar25 == puVar1) {
    return;
  }
  iVar13 = iVar13 * 8;
  iVar12 = iVar12 * 8;
  iVar14 = iVar14 * 8;
  puVar1 = puVar26 + (uVar22 & 0xfffffff8);
  bVar19 = (byte)uVar7;
  iVar23 = local_38 / (iVar20 >> 9) << 0x12;
  local_74 = local_44 / (iVar20 >> 9) << 0x12;
  while( true ) {
    uVar11 = (ushort)((uint)local_7c >> 0x10);
    if (puVar26 == puVar1) break;
    local_38 = local_38 + iVar12;
    local_44 = local_44 + iVar13;
    iVar20 = iVar20 + iVar14;
    iVar16 = (local_38 / (iVar20 >> 9)) * 0x40000;
    iVar21 = iVar16 - iVar23 >> 3;
    iVar17 = (local_44 / (iVar20 >> 9)) * 0x40000;
    iVar18 = iVar17 - local_74 >> 3;
    if ((uVar11 < *puVar25) &&
       (uVar3 = *(ushort *)
                 ((iVar23 >> 0x13 & iVar5 * 2 | (local_74 >> 0x14 & uVar6) << (bVar19 & 0x1f)) +
                 iVar4), uVar3 != uVar2)) {
      *puVar26 = (ushort)((int)(((((*(byte *)((uint)(uVar3 >> 0xb) + iVar8) & 0x1f) << 5 |
                                  (uint)*(byte *)(((uVar3 & 0x7c0) >> 6) + iVar10)) << 6 |
                                 (uint)*(byte *)((uVar3 & 0x1f) + iVar9)) & 0xfffff7de) +
                               (*puVar26 & 0xfffff7de)) >> 1);
      *puVar25 = uVar11;
    }
    uVar11 = (ushort)((uint)(local_7c + iVar15) >> 0x10);
    if (uVar11 < puVar25[1]) {
      uVar3 = *(ushort *)
               ((iVar23 + iVar21 >> 0x13 & iVar5 * 2 |
                (local_74 + iVar18 >> 0x14 & uVar6) << (bVar19 & 0x1f)) + iVar4);
      if (uVar3 != uVar2) {
        puVar26[1] = (ushort)((int)((((uint)(ushort)(((*(byte *)((uint)(uVar3 >> 0xb) + iVar8) &
                                                      0x1f) << 5 |
                                                     (ushort)*(byte *)(((uVar3 & 0x7c0) >> 6) +
                                                                      iVar10)) << 6) |
                                     (uint)*(byte *)((uVar3 & 0x1f) + iVar9)) & 0xfffff7de) +
                                   (puVar26[1] & 0xfffff7de)) >> 1);
        puVar25[1] = uVar11;
      }
    }
    local_7c = local_7c + iVar15 + iVar15;
    iVar23 = iVar23 + iVar21 + iVar21;
    iVar24 = local_74 + iVar18 + iVar18;
    uVar11 = (ushort)((uint)local_7c >> 0x10);
    if (uVar11 < puVar25[2]) {
      uVar3 = *(ushort *)
               ((iVar23 >> 0x13 & iVar5 * 2 | (iVar24 >> 0x14 & uVar6) << (bVar19 & 0x1f)) + iVar4);
      if (uVar3 != uVar2) {
        puVar26[2] = (ushort)((int)((((uint)(ushort)(((*(byte *)((uint)(uVar3 >> 0xb) + iVar8) &
                                                      0x1f) << 5 |
                                                     (ushort)*(byte *)(((uVar3 & 0x7c0) >> 6) +
                                                                      iVar10)) << 6) |
                                     (uint)*(byte *)((uVar3 & 0x1f) + iVar9)) & 0xfffff7de) +
                                   (puVar26[2] & 0xfffff7de)) >> 1);
        puVar25[2] = uVar11;
      }
    }
    local_7c = local_7c + iVar15;
    iVar23 = iVar23 + iVar21;
    iVar24 = iVar24 + iVar18;
    uVar11 = (ushort)((uint)local_7c >> 0x10);
    if (uVar11 < puVar25[3]) {
      uVar3 = *(ushort *)
               ((iVar23 >> 0x13 & iVar5 * 2 | (iVar24 >> 0x14 & uVar6) << (bVar19 & 0x1f)) + iVar4);
      if (uVar3 != uVar2) {
        puVar26[3] = (ushort)((int)((((uint)(ushort)(((*(byte *)((uint)(uVar3 >> 0xb) + iVar8) &
                                                      0x1f) << 5 |
                                                     (ushort)*(byte *)(((uVar3 & 0x7c0) >> 6) +
                                                                      iVar10)) << 6) |
                                     (uint)*(byte *)((uVar3 & 0x1f) + iVar9)) & 0xfffff7de) +
                                   (puVar26[3] & 0xfffff7de)) >> 1);
        puVar25[3] = uVar11;
      }
    }
    local_7c = local_7c + iVar15;
    iVar23 = iVar23 + iVar21;
    iVar24 = iVar24 + iVar18;
    uVar11 = (ushort)((uint)local_7c >> 0x10);
    if (uVar11 < puVar25[4]) {
      uVar3 = *(ushort *)
               ((iVar23 >> 0x13 & iVar5 * 2 | (iVar24 >> 0x14 & uVar6) << (bVar19 & 0x1f)) + iVar4);
      if (uVar3 != uVar2) {
        puVar26[4] = (ushort)((int)((((uint)(ushort)(((*(byte *)((uint)(uVar3 >> 0xb) + iVar8) &
                                                      0x1f) << 5 |
                                                     (ushort)*(byte *)(((uVar3 & 0x7c0) >> 6) +
                                                                      iVar10)) << 6) |
                                     (uint)*(byte *)((uVar3 & 0x1f) + iVar9)) & 0xfffff7de) +
                                   (puVar26[4] & 0xfffff7de)) >> 1);
        puVar25[4] = uVar11;
      }
    }
    local_7c = local_7c + iVar15;
    iVar23 = iVar23 + iVar21;
    iVar24 = iVar24 + iVar18;
    uVar11 = (ushort)((uint)local_7c >> 0x10);
    if (uVar11 < puVar25[5]) {
      uVar3 = *(ushort *)
               ((iVar23 >> 0x13 & iVar5 * 2 | (iVar24 >> 0x14 & uVar6) << (bVar19 & 0x1f)) + iVar4);
      if (uVar3 != uVar2) {
        puVar26[5] = (ushort)((int)((((uint)(ushort)(((*(byte *)((uint)(uVar3 >> 0xb) + iVar8) &
                                                      0x1f) << 5 |
                                                     (ushort)*(byte *)(((uVar3 & 0x7c0) >> 6) +
                                                                      iVar10)) << 6) |
                                     (uint)*(byte *)((uVar3 & 0x1f) + iVar9)) & 0xfffff7de) +
                                   (puVar26[5] & 0xfffff7de)) >> 1);
        puVar25[5] = uVar11;
      }
    }
    local_7c = local_7c + iVar15;
    iVar23 = iVar23 + iVar21;
    iVar24 = iVar24 + iVar18;
    uVar11 = (ushort)((uint)local_7c >> 0x10);
    if (uVar11 < puVar25[6]) {
      uVar3 = *(ushort *)
               ((iVar23 >> 0x13 & iVar5 * 2 | (iVar24 >> 0x14 & uVar6) << (bVar19 & 0x1f)) + iVar4);
      if (uVar3 != uVar2) {
        puVar26[6] = (ushort)((int)((((uint)(ushort)(((*(byte *)((uint)(uVar3 >> 0xb) + iVar8) &
                                                      0x1f) << 5 |
                                                     (ushort)*(byte *)(((uVar3 & 0x7c0) >> 6) +
                                                                      iVar10)) << 6) |
                                     (uint)*(byte *)((uVar3 & 0x1f) + iVar9)) & 0xfffff7de) +
                                   (puVar26[6] & 0xfffff7de)) >> 1);
        puVar25[6] = uVar11;
      }
    }
    local_7c = local_7c + iVar15;
    uVar11 = (ushort)((uint)local_7c >> 0x10);
    if ((uVar11 < puVar25[7]) &&
       (uVar3 = *(ushort *)
                 ((iVar23 + iVar21 >> 0x13 & iVar5 * 2 |
                  (iVar24 + iVar18 >> 0x14 & uVar6) << (bVar19 & 0x1f)) + iVar4), uVar3 != uVar2)) {
      puVar26[7] = (ushort)((int)(((((*(byte *)((uint)(uVar3 >> 0xb) + iVar8) & 0x1f) << 5 |
                                    (uint)*(byte *)(((uVar3 & 0x7c0) >> 6) + iVar10)) << 6 |
                                   (uint)*(byte *)((uVar3 & 0x1f) + iVar9)) & 0xfffff7de) +
                                 (puVar26[7] & 0xfffff7de)) >> 1);
      puVar25[7] = uVar11;
    }
    puVar26 = puVar26 + 8;
    local_7c = local_7c + iVar15;
    puVar25 = puVar25 + 8;
    iVar23 = iVar16;
    local_74 = iVar17;
  }
  uVar22 = uVar22 & 7;
  if (uVar22 == 0) {
    return;
  }
  iVar14 = (int)(iVar20 + (iVar14 >> 3) * uVar22) >> 9;
  iVar20 = (((int)((iVar12 >> 3) * uVar22 + local_38) / iVar14) * 0x40000 - iVar23) / (int)uVar22;
  iVar12 = (((int)((iVar13 >> 3) * uVar22 + local_44) / iVar14) * 0x40000 - local_74) / (int)uVar22;
  switch(uVar22) {
  case 1:
    goto LAB_005d886b;
  case 2:
    goto LAB_005d8798;
  case 3:
    goto LAB_005d86c5;
  case 4:
    goto LAB_005d85f2;
  case 5:
    goto LAB_005d851f;
  case 6:
    break;
  case 7:
    if ((uVar11 < *puVar25) &&
       (uVar3 = *(ushort *)
                 ((iVar23 >> 0x13 & iVar5 * 2 | (local_74 >> 0x14 & uVar6) << (bVar19 & 0x1f)) +
                 iVar4), uVar3 != uVar2)) {
      *puVar26 = (ushort)((int)(((((uint)*(byte *)(((uVar3 & 0x7c0) >> 6) + iVar10) |
                                  (*(byte *)((uint)(uVar3 >> 0xb) + iVar8) & 0x1f) << 5) << 6 |
                                 (uint)*(byte *)((uVar3 & 0x1f) + iVar9)) & 0xfffff7de) +
                               (*puVar26 & 0xfffff7de)) >> 1);
      *puVar25 = uVar11;
    }
    local_7c = local_7c + iVar15;
    puVar25 = puVar25 + 1;
    iVar23 = iVar20 + iVar23;
    local_74 = iVar12 + local_74;
    puVar26 = puVar26 + 1;
    break;
  default:
    goto switchD_005d8370_default;
  }
  uVar11 = (ushort)((uint)local_7c >> 0x10);
  if ((uVar11 < *puVar25) &&
     (uVar3 = *(ushort *)
               ((iVar23 >> 0x13 & iVar5 * 2 | (local_74 >> 0x14 & uVar6) << (bVar19 & 0x1f)) + iVar4
               ), uVar3 != uVar2)) {
    *puVar26 = (ushort)((int)(((((uint)*(byte *)(((uVar3 & 0x7c0) >> 6) + iVar10) |
                                (*(byte *)((uint)(uVar3 >> 0xb) + iVar8) & 0x1f) << 5) << 6 |
                               (uint)*(byte *)((uVar3 & 0x1f) + iVar9)) & 0xfffff7de) +
                             (*puVar26 & 0xfffff7de)) >> 1);
    *puVar25 = uVar11;
  }
  local_7c = local_7c + iVar15;
  puVar25 = puVar25 + 1;
  local_74 = local_74 + iVar12;
  iVar23 = iVar23 + iVar20;
  puVar26 = puVar26 + 1;
LAB_005d851f:
  uVar11 = (ushort)((uint)local_7c >> 0x10);
  if ((uVar11 < *puVar25) &&
     (uVar3 = *(ushort *)
               ((iVar23 >> 0x13 & iVar5 * 2 | (local_74 >> 0x14 & uVar6) << (bVar19 & 0x1f)) + iVar4
               ), uVar3 != uVar2)) {
    *puVar26 = (ushort)((int)(((((uint)*(byte *)(((uVar3 & 0x7c0) >> 6) + iVar10) |
                                (*(byte *)((uint)(uVar3 >> 0xb) + iVar8) & 0x1f) << 5) << 6 |
                               (uint)*(byte *)((uVar3 & 0x1f) + iVar9)) & 0xfffff7de) +
                             (*puVar26 & 0xfffff7de)) >> 1);
    *puVar25 = uVar11;
  }
  local_7c = local_7c + iVar15;
  puVar25 = puVar25 + 1;
  local_74 = local_74 + iVar12;
  iVar23 = iVar23 + iVar20;
  puVar26 = puVar26 + 1;
LAB_005d85f2:
  uVar11 = (ushort)((uint)local_7c >> 0x10);
  if ((uVar11 < *puVar25) &&
     (uVar3 = *(ushort *)
               ((iVar23 >> 0x13 & iVar5 * 2 | (local_74 >> 0x14 & uVar6) << (bVar19 & 0x1f)) + iVar4
               ), uVar3 != uVar2)) {
    *puVar26 = (ushort)((int)(((((uint)*(byte *)(((uVar3 & 0x7c0) >> 6) + iVar10) |
                                (*(byte *)((uint)(uVar3 >> 0xb) + iVar8) & 0x1f) << 5) << 6 |
                               (uint)*(byte *)((uVar3 & 0x1f) + iVar9)) & 0xfffff7de) +
                             (*puVar26 & 0xfffff7de)) >> 1);
    *puVar25 = uVar11;
  }
  local_7c = local_7c + iVar15;
  puVar25 = puVar25 + 1;
  local_74 = local_74 + iVar12;
  iVar23 = iVar23 + iVar20;
  puVar26 = puVar26 + 1;
LAB_005d86c5:
  uVar11 = (ushort)((uint)local_7c >> 0x10);
  if ((uVar11 < *puVar25) &&
     (uVar3 = *(ushort *)
               ((iVar23 >> 0x13 & iVar5 * 2 | (local_74 >> 0x14 & uVar6) << (bVar19 & 0x1f)) + iVar4
               ), uVar3 != uVar2)) {
    *puVar26 = (ushort)((int)(((((uint)*(byte *)(((uVar3 & 0x7c0) >> 6) + iVar10) |
                                (*(byte *)((uint)(uVar3 >> 0xb) + iVar8) & 0x1f) << 5) << 6 |
                               (uint)*(byte *)((uVar3 & 0x1f) + iVar9)) & 0xfffff7de) +
                             (*puVar26 & 0xfffff7de)) >> 1);
    *puVar25 = uVar11;
  }
  local_7c = local_7c + iVar15;
  puVar25 = puVar25 + 1;
  local_74 = local_74 + iVar12;
  iVar23 = iVar23 + iVar20;
  puVar26 = puVar26 + 1;
LAB_005d8798:
  uVar11 = (ushort)((uint)local_7c >> 0x10);
  if ((uVar11 < *puVar25) &&
     (uVar3 = *(ushort *)
               ((iVar23 >> 0x13 & iVar5 * 2 | (local_74 >> 0x14 & uVar6) << (bVar19 & 0x1f)) + iVar4
               ), uVar3 != uVar2)) {
    *puVar26 = (ushort)((int)(((((uint)*(byte *)(((uVar3 & 0x7c0) >> 6) + iVar10) |
                                (*(byte *)((uint)(uVar3 >> 0xb) + iVar8) & 0x1f) << 5) << 6 |
                               (uint)*(byte *)((uVar3 & 0x1f) + iVar9)) & 0xfffff7de) +
                             (*puVar26 & 0xfffff7de)) >> 1);
    *puVar25 = uVar11;
  }
  local_7c = local_7c + iVar15;
  puVar25 = puVar25 + 1;
  local_74 = local_74 + iVar12;
  iVar23 = iVar23 + iVar20;
  puVar26 = puVar26 + 1;
LAB_005d886b:
  uVar11 = (ushort)((uint)local_7c >> 0x10);
  if ((uVar11 < *puVar25) &&
     (uVar3 = *(ushort *)
               ((iVar23 >> 0x13 & iVar5 * 2 | (local_74 >> 0x14 & uVar6) << (bVar19 & 0x1f)) + iVar4
               ), uVar3 != uVar2)) {
    *puVar26 = (ushort)((int)(((((uint)*(byte *)(((uVar3 & 0x7c0) >> 6) + iVar10) |
                                (*(byte *)((uint)(uVar3 >> 0xb) + iVar8) & 0x1f) << 5) << 6 |
                               (uint)*(byte *)((uVar3 & 0x1f) + iVar9)) & 0xfffff7de) +
                             (*puVar26 & 0xfffff7de)) >> 1);
    *puVar25 = uVar11;
  }
switchD_005d8370_default:
  return;
}


