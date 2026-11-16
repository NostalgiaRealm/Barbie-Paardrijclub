
/* ==== FUN_005cac40 @ 005cac40 ==== 
 * signature: undefined __thiscall FUN_005cac40(void * this, int param_1, int param_2)
 * body: 005cac40-005cbb57
 */

void __thiscall FUN_005cac40(void *this,int param_1,int param_2)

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
  ushort uVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  byte bVar23;
  int iVar24;
  int iVar25;
  uint uVar26;
  int iVar27;
  ushort *puVar28;
  ushort *puVar29;
  int iVar30;
  longlong lVar31;
  longlong lVar32;
  int local_68;
  int local_28;
  int local_1c;
  
  iVar4 = *(int *)((int)this + 0x1c);
  iVar5 = *(int *)((int)this + 0x20);
  uVar6 = *(uint *)((int)this + 0x24);
  uVar7 = *(undefined4 *)((int)this + 0x28);
  lVar31 = __ftol();
  lVar32 = __ftol();
  uVar26 = (int)lVar32 - (int)lVar31;
  if (uVar26 == 0) {
    return;
  }
  iVar8 = *(int *)((int)this + 0x2c);
  uVar2 = *(ushort *)((int)this + 0x18);
  iVar9 = *(int *)((int)this + 0x38);
  iVar30 = (int)lVar31 * 2;
  iVar10 = *(int *)((int)this + 0x34);
  puVar28 = (ushort *)(*(int *)this + iVar30);
  local_28 = *(int *)(param_1 + 0x1c);
  iVar11 = *(int *)((int)this + 0x40);
  local_1c = *(int *)(param_1 + 0x18);
  iVar12 = *(int *)((int)this + 0x30);
  iVar15 = (*(int *)(param_2 + 0x18) - local_1c) / (int)uVar26;
  iVar13 = *(int *)((int)this + 0x3c);
  iVar24 = *(int *)(param_1 + 0x20);
  param_1 = *(int *)(param_1 + 0x24);
  iVar16 = (*(int *)(param_2 + 0x1c) - local_28) / (int)uVar26;
  iVar17 = (*(int *)(param_2 + 0x20) - iVar24) / (int)uVar26;
  iVar18 = (*(int *)(param_2 + 0x24) - param_1) / (int)uVar26;
  puVar29 = (ushort *)(*(int *)((int)this + 0x10) + iVar30);
  puVar1 = puVar29 + uVar26;
  if (puVar29 == puVar1) {
    return;
  }
  do {
    if ((ushort)((uint)param_1 >> 0x10) < *puVar29) break;
    puVar29 = puVar29 + 1;
    param_1 = param_1 + iVar18;
    local_1c = local_1c + iVar15;
    local_28 = local_28 + iVar16;
    iVar24 = iVar24 + iVar17;
    uVar26 = uVar26 - 1;
    puVar28 = puVar28 + 1;
  } while (puVar29 != puVar1);
  if (puVar29 == puVar1) {
    return;
  }
  iVar16 = iVar16 * 8;
  iVar17 = iVar17 * 8;
  iVar15 = iVar15 * 8;
  puVar1 = puVar28 + (uVar26 & 0xfffffff8);
  bVar23 = (byte)uVar7;
  local_68 = local_1c / (iVar24 >> 9) << 0x12;
  iVar30 = local_28 / (iVar24 >> 9) << 0x12;
  while( true ) {
    uVar14 = (ushort)((uint)param_1 >> 0x10);
    if (puVar28 == puVar1) break;
    local_1c = local_1c + iVar15;
    local_28 = local_28 + iVar16;
    iVar24 = iVar24 + iVar17;
    iVar19 = (local_1c / (iVar24 >> 9)) * 0x40000;
    iVar25 = iVar19 - local_68 >> 3;
    iVar20 = (local_28 / (iVar24 >> 9)) * 0x40000;
    iVar21 = iVar20 - iVar30 >> 3;
    if (uVar14 < *puVar29) {
      uVar3 = *(ushort *)
               ((iVar5 * 2 & local_68 >> 0x13 | (iVar30 >> 0x14 & uVar6) << (bVar23 & 0x1f)) + iVar4
               );
      if (uVar3 != uVar2) {
        *puVar28 = ((ushort)*(byte *)((uint)*(byte *)((uint)(uVar3 >> 0xb) + iVar8) + iVar9) << 5 |
                   (ushort)*(byte *)((uint)*(byte *)(((uVar3 & 0x7c0) >> 6) + iVar12) + iVar13)) <<
                   6 | (ushort)*(byte *)((uint)*(byte *)((uVar3 & 0x1f) + iVar10) + iVar11);
        *puVar29 = uVar14;
      }
    }
    uVar14 = (ushort)((uint)(param_1 + iVar18) >> 0x10);
    if (uVar14 < puVar29[1]) {
      uVar3 = *(ushort *)
               ((iVar5 * 2 & local_68 + iVar25 >> 0x13 |
                (iVar30 + iVar21 >> 0x14 & uVar6) << (bVar23 & 0x1f)) + iVar4);
      if (uVar3 != uVar2) {
        puVar28[1] = ((ushort)*(byte *)((uint)*(byte *)((uint)(uVar3 >> 0xb) + iVar8) + iVar9) << 5
                     | (ushort)*(byte *)((uint)*(byte *)(((uVar3 & 0x7c0) >> 6) + iVar12) + iVar13))
                     << 6 | (ushort)*(byte *)((uint)*(byte *)((uVar3 & 0x1f) + iVar10) + iVar11);
        puVar29[1] = uVar14;
      }
    }
    iVar22 = param_1 + iVar18 + iVar18;
    iVar27 = local_68 + iVar25 + iVar25;
    iVar30 = iVar30 + iVar21 + iVar21;
    uVar14 = (ushort)((uint)iVar22 >> 0x10);
    if (uVar14 < puVar29[2]) {
      uVar3 = *(ushort *)
               ((iVar5 * 2 & iVar27 >> 0x13 | (iVar30 >> 0x14 & uVar6) << (bVar23 & 0x1f)) + iVar4);
      if (uVar3 != uVar2) {
        puVar28[2] = ((ushort)*(byte *)((uint)*(byte *)((uint)(uVar3 >> 0xb) + iVar8) + iVar9) << 5
                     | (ushort)*(byte *)((uint)*(byte *)(((uVar3 & 0x7c0) >> 6) + iVar12) + iVar13))
                     << 6 | (ushort)*(byte *)((uint)*(byte *)((uVar3 & 0x1f) + iVar10) + iVar11);
        puVar29[2] = uVar14;
      }
    }
    iVar22 = iVar22 + iVar18;
    iVar27 = iVar27 + iVar25;
    iVar30 = iVar30 + iVar21;
    uVar14 = (ushort)((uint)iVar22 >> 0x10);
    if (uVar14 < puVar29[3]) {
      uVar3 = *(ushort *)
               ((iVar5 * 2 & iVar27 >> 0x13 | (iVar30 >> 0x14 & uVar6) << (bVar23 & 0x1f)) + iVar4);
      if (uVar3 != uVar2) {
        puVar28[3] = ((ushort)*(byte *)((uint)*(byte *)((uint)(uVar3 >> 0xb) + iVar8) + iVar9) << 5
                     | (ushort)*(byte *)((uint)*(byte *)(((uVar3 & 0x7c0) >> 6) + iVar12) + iVar13))
                     << 6 | (ushort)*(byte *)((uint)*(byte *)((uVar3 & 0x1f) + iVar10) + iVar11);
        puVar29[3] = uVar14;
      }
    }
    iVar22 = iVar22 + iVar18;
    iVar27 = iVar27 + iVar25;
    iVar30 = iVar30 + iVar21;
    uVar14 = (ushort)((uint)iVar22 >> 0x10);
    if (uVar14 < puVar29[4]) {
      uVar3 = *(ushort *)
               ((iVar5 * 2 & iVar27 >> 0x13 | (iVar30 >> 0x14 & uVar6) << (bVar23 & 0x1f)) + iVar4);
      if (uVar3 != uVar2) {
        puVar28[4] = ((ushort)*(byte *)((uint)*(byte *)((uint)(uVar3 >> 0xb) + iVar8) + iVar9) << 5
                     | (ushort)*(byte *)((uint)*(byte *)(((uVar3 & 0x7c0) >> 6) + iVar12) + iVar13))
                     << 6 | (ushort)*(byte *)((uint)*(byte *)((uVar3 & 0x1f) + iVar10) + iVar11);
        puVar29[4] = uVar14;
      }
    }
    iVar22 = iVar22 + iVar18;
    iVar27 = iVar27 + iVar25;
    iVar30 = iVar30 + iVar21;
    uVar14 = (ushort)((uint)iVar22 >> 0x10);
    if (uVar14 < puVar29[5]) {
      uVar3 = *(ushort *)
               ((iVar5 * 2 & iVar27 >> 0x13 | (iVar30 >> 0x14 & uVar6) << (bVar23 & 0x1f)) + iVar4);
      if (uVar3 != uVar2) {
        puVar28[5] = ((ushort)*(byte *)((uint)*(byte *)((uint)(uVar3 >> 0xb) + iVar8) + iVar9) << 5
                     | (ushort)*(byte *)((uint)*(byte *)(((uVar3 & 0x7c0) >> 6) + iVar12) + iVar13))
                     << 6 | (ushort)*(byte *)((uint)*(byte *)((uVar3 & 0x1f) + iVar10) + iVar11);
        puVar29[5] = uVar14;
      }
    }
    iVar22 = iVar22 + iVar18;
    iVar27 = iVar27 + iVar25;
    iVar30 = iVar30 + iVar21;
    uVar14 = (ushort)((uint)iVar22 >> 0x10);
    if (uVar14 < puVar29[6]) {
      uVar3 = *(ushort *)
               ((iVar5 * 2 & iVar27 >> 0x13 | (iVar30 >> 0x14 & uVar6) << (bVar23 & 0x1f)) + iVar4);
      if (uVar3 != uVar2) {
        puVar28[6] = ((ushort)*(byte *)((uint)*(byte *)((uint)(uVar3 >> 0xb) + iVar8) + iVar9) << 5
                     | (ushort)*(byte *)((uint)*(byte *)(((uVar3 & 0x7c0) >> 6) + iVar12) + iVar13))
                     << 6 | (ushort)*(byte *)((uint)*(byte *)((uVar3 & 0x1f) + iVar10) + iVar11);
        puVar29[6] = uVar14;
      }
    }
    iVar22 = iVar22 + iVar18;
    uVar14 = (ushort)((uint)iVar22 >> 0x10);
    if ((uVar14 < puVar29[7]) &&
       (uVar3 = *(ushort *)
                 ((iVar5 * 2 & iVar27 + iVar25 >> 0x13 |
                  (iVar30 + iVar21 >> 0x14 & uVar6) << (bVar23 & 0x1f)) + iVar4), uVar3 != uVar2)) {
      puVar28[7] = ((ushort)*(byte *)((uint)*(byte *)((uint)(uVar3 >> 0xb) + iVar8) + iVar9) << 5 |
                   (ushort)*(byte *)((uint)*(byte *)(((uVar3 & 0x7c0) >> 6) + iVar12) + iVar13)) <<
                   6 | (ushort)*(byte *)((uint)*(byte *)((uVar3 & 0x1f) + iVar10) + iVar11);
      puVar29[7] = uVar14;
    }
    param_1 = iVar22 + iVar18;
    puVar28 = puVar28 + 8;
    puVar29 = puVar29 + 8;
    local_68 = iVar19;
    iVar30 = iVar20;
  }
  uVar26 = uVar26 & 7;
  if (uVar26 == 0) {
    return;
  }
  iVar17 = (int)(iVar24 + (iVar17 >> 3) * uVar26) >> 9;
  iVar24 = (((int)((iVar15 >> 3) * uVar26 + local_1c) / iVar17) * 0x40000 - local_68) / (int)uVar26;
  iVar15 = (((int)((iVar16 >> 3) * uVar26 + local_28) / iVar17) * 0x40000 - iVar30) / (int)uVar26;
  switch(uVar26) {
  case 1:
    goto LAB_005cbaa2;
  case 2:
    goto LAB_005cb9bd;
  case 3:
    goto LAB_005cb8d8;
  case 4:
    goto LAB_005cb7f3;
  case 5:
    goto LAB_005cb70e;
  case 6:
    break;
  case 7:
    if (uVar14 < *puVar29) {
      uVar3 = *(ushort *)
               ((iVar5 * 2 & local_68 >> 0x13 | (iVar30 >> 0x14 & uVar6) << (bVar23 & 0x1f)) + iVar4
               );
      if (uVar3 != uVar2) {
        *puVar28 = ((ushort)*(byte *)((uint)*(byte *)((uint)(uVar3 >> 0xb) + iVar8) + iVar9) << 5 |
                   (ushort)*(byte *)((uint)*(byte *)(((uVar3 & 0x7c0) >> 6) + iVar12) + iVar13)) <<
                   6 | (ushort)*(byte *)((uint)*(byte *)((uVar3 & 0x1f) + iVar10) + iVar11);
        *puVar29 = uVar14;
      }
    }
    param_1 = param_1 + iVar18;
    puVar29 = puVar29 + 1;
    local_68 = iVar24 + local_68;
    iVar30 = iVar30 + iVar15;
    puVar28 = puVar28 + 1;
    break;
  default:
    goto switchD_005cb53d_default;
  }
  uVar14 = (ushort)((uint)param_1 >> 0x10);
  if (uVar14 < *puVar29) {
    uVar3 = *(ushort *)
             ((iVar5 * 2 & local_68 >> 0x13 | (iVar30 >> 0x14 & uVar6) << (bVar23 & 0x1f)) + iVar4);
    if (uVar3 != uVar2) {
      *puVar28 = ((ushort)*(byte *)((uint)*(byte *)((uint)(uVar3 >> 0xb) + iVar8) + iVar9) << 5 |
                 (ushort)*(byte *)((uint)*(byte *)(((uVar3 & 0x7c0) >> 6) + iVar12) + iVar13)) << 6
                 | (ushort)*(byte *)((uint)*(byte *)((uVar3 & 0x1f) + iVar10) + iVar11);
      *puVar29 = uVar14;
    }
  }
  param_1 = param_1 + iVar18;
  puVar29 = puVar29 + 1;
  local_68 = local_68 + iVar24;
  iVar30 = iVar30 + iVar15;
  puVar28 = puVar28 + 1;
LAB_005cb70e:
  uVar14 = (ushort)((uint)param_1 >> 0x10);
  if (uVar14 < *puVar29) {
    uVar3 = *(ushort *)
             ((iVar5 * 2 & local_68 >> 0x13 | (iVar30 >> 0x14 & uVar6) << (bVar23 & 0x1f)) + iVar4);
    if (uVar3 != uVar2) {
      *puVar28 = ((ushort)*(byte *)((uint)*(byte *)((uint)(uVar3 >> 0xb) + iVar8) + iVar9) << 5 |
                 (ushort)*(byte *)((uint)*(byte *)(((uVar3 & 0x7c0) >> 6) + iVar12) + iVar13)) << 6
                 | (ushort)*(byte *)((uint)*(byte *)((uVar3 & 0x1f) + iVar10) + iVar11);
      *puVar29 = uVar14;
    }
  }
  param_1 = param_1 + iVar18;
  puVar29 = puVar29 + 1;
  local_68 = local_68 + iVar24;
  iVar30 = iVar30 + iVar15;
  puVar28 = puVar28 + 1;
LAB_005cb7f3:
  uVar14 = (ushort)((uint)param_1 >> 0x10);
  if (uVar14 < *puVar29) {
    uVar3 = *(ushort *)
             ((iVar5 * 2 & local_68 >> 0x13 | (iVar30 >> 0x14 & uVar6) << (bVar23 & 0x1f)) + iVar4);
    if (uVar3 != uVar2) {
      *puVar28 = ((ushort)*(byte *)((uint)*(byte *)((uint)(uVar3 >> 0xb) + iVar8) + iVar9) << 5 |
                 (ushort)*(byte *)((uint)*(byte *)(((uVar3 & 0x7c0) >> 6) + iVar12) + iVar13)) << 6
                 | (ushort)*(byte *)((uint)*(byte *)((uVar3 & 0x1f) + iVar10) + iVar11);
      *puVar29 = uVar14;
    }
  }
  param_1 = param_1 + iVar18;
  puVar29 = puVar29 + 1;
  local_68 = local_68 + iVar24;
  iVar30 = iVar30 + iVar15;
  puVar28 = puVar28 + 1;
LAB_005cb8d8:
  uVar14 = (ushort)((uint)param_1 >> 0x10);
  if (uVar14 < *puVar29) {
    uVar3 = *(ushort *)
             ((iVar5 * 2 & local_68 >> 0x13 | (iVar30 >> 0x14 & uVar6) << (bVar23 & 0x1f)) + iVar4);
    if (uVar3 != uVar2) {
      *puVar28 = ((ushort)*(byte *)((uint)*(byte *)((uint)(uVar3 >> 0xb) + iVar8) + iVar9) << 5 |
                 (ushort)*(byte *)((uint)*(byte *)(((uVar3 & 0x7c0) >> 6) + iVar12) + iVar13)) << 6
                 | (ushort)*(byte *)((uint)*(byte *)((uVar3 & 0x1f) + iVar10) + iVar11);
      *puVar29 = uVar14;
    }
  }
  param_1 = param_1 + iVar18;
  puVar29 = puVar29 + 1;
  local_68 = local_68 + iVar24;
  iVar30 = iVar30 + iVar15;
  puVar28 = puVar28 + 1;
LAB_005cb9bd:
  uVar14 = (ushort)((uint)param_1 >> 0x10);
  if (uVar14 < *puVar29) {
    uVar3 = *(ushort *)
             ((iVar5 * 2 & local_68 >> 0x13 | (iVar30 >> 0x14 & uVar6) << (bVar23 & 0x1f)) + iVar4);
    if (uVar3 != uVar2) {
      *puVar28 = ((ushort)*(byte *)((uint)*(byte *)((uint)(uVar3 >> 0xb) + iVar8) + iVar9) << 5 |
                 (ushort)*(byte *)((uint)*(byte *)(((uVar3 & 0x7c0) >> 6) + iVar12) + iVar13)) << 6
                 | (ushort)*(byte *)((uint)*(byte *)((uVar3 & 0x1f) + iVar10) + iVar11);
      *puVar29 = uVar14;
    }
  }
  param_1 = param_1 + iVar18;
  puVar29 = puVar29 + 1;
  local_68 = local_68 + iVar24;
  iVar30 = iVar30 + iVar15;
  puVar28 = puVar28 + 1;
LAB_005cbaa2:
  uVar14 = (ushort)((uint)param_1 >> 0x10);
  if ((uVar14 < *puVar29) &&
     (uVar3 = *(ushort *)
               ((iVar5 * 2 & local_68 >> 0x13 | (iVar30 >> 0x14 & uVar6) << (bVar23 & 0x1f)) + iVar4
               ), uVar3 != uVar2)) {
    *puVar28 = ((ushort)*(byte *)((uint)*(byte *)((uint)(uVar3 >> 0xb) + iVar8) + iVar9) << 5 |
               (ushort)*(byte *)((uint)*(byte *)(((uVar3 & 0x7c0) >> 6) + iVar12) + iVar13)) << 6 |
               (ushort)*(byte *)((uint)*(byte *)((uVar3 & 0x1f) + iVar10) + iVar11);
    *puVar29 = uVar14;
  }
switchD_005cb53d_default:
  return;
}


