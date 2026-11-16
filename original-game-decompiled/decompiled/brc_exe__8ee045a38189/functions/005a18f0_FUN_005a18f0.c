
/* ==== FUN_005a18f0 @ 005a18f0 ==== 
 * signature: undefined __thiscall FUN_005a18f0(void * this, int param_1, int param_2)
 * body: 005a18f0-005a2829
 */

void __thiscall FUN_005a18f0(void *this,int param_1,int param_2)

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
  ushort uVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  byte bVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  uint uVar22;
  int iVar23;
  int iVar24;
  ushort *puVar25;
  ushort *puVar26;
  longlong lVar27;
  longlong lVar28;
  int local_44;
  int local_38;
  
  iVar3 = *(int *)((int)this + 0x18);
  iVar4 = *(int *)((int)this + 0x1c);
  uVar5 = *(uint *)((int)this + 0x20);
  uVar6 = *(undefined4 *)((int)this + 0x24);
  lVar27 = __ftol();
  lVar28 = __ftol();
  uVar22 = (int)lVar28 - (int)lVar27;
  if (uVar22 == 0) {
    return;
  }
  iVar7 = *(int *)((int)this + 0x2c);
  iVar8 = *(int *)((int)this + 0x28);
  iVar21 = (int)lVar27 * 2;
  puVar25 = (ushort *)(*(int *)this + iVar21);
  local_44 = *(int *)(param_1 + 0x1c);
  local_38 = *(int *)(param_1 + 0x18);
  iVar9 = *(int *)((int)this + 0x30);
  iVar11 = (*(int *)(param_2 + 0x18) - local_38) / (int)uVar22;
  iVar19 = *(int *)(param_1 + 0x20);
  param_1 = *(int *)(param_1 + 0x24);
  iVar12 = (*(int *)(param_2 + 0x1c) - local_44) / (int)uVar22;
  iVar13 = (*(int *)(param_2 + 0x20) - iVar19) / (int)uVar22;
  iVar14 = (*(int *)(param_2 + 0x24) - param_1) / (int)uVar22;
  puVar26 = (ushort *)(*(int *)((int)this + 0x10) + iVar21);
  puVar1 = puVar26 + uVar22;
  if (puVar26 == puVar1) {
    return;
  }
  do {
    if ((ushort)((uint)param_1 >> 0x10) < *puVar26) break;
    param_1 = param_1 + iVar14;
    local_38 = local_38 + iVar11;
    local_44 = local_44 + iVar12;
    puVar26 = puVar26 + 1;
    iVar19 = iVar19 + iVar13;
    uVar22 = uVar22 - 1;
    puVar25 = puVar25 + 1;
  } while (puVar26 != puVar1);
  if (puVar26 == puVar1) {
    return;
  }
  iVar12 = iVar12 * 8;
  iVar11 = iVar11 * 8;
  iVar13 = iVar13 * 8;
  puVar1 = puVar25 + (uVar22 & 0xfffffff8);
  bVar18 = (byte)uVar6;
  iVar21 = local_38 / (iVar19 >> 9) << 0x12;
  iVar24 = local_44 / (iVar19 >> 9) << 0x12;
  while( true ) {
    uVar10 = (ushort)((uint)param_1 >> 0x10);
    if (puVar25 == puVar1) break;
    local_38 = local_38 + iVar11;
    local_44 = local_44 + iVar12;
    iVar19 = iVar19 + iVar13;
    iVar15 = (local_38 / (iVar19 >> 9)) * 0x40000;
    iVar16 = (local_44 / (iVar19 >> 9)) * 0x40000;
    iVar20 = iVar16 - iVar24 >> 3;
    iVar17 = iVar15 - iVar21 >> 3;
    if (uVar10 < *puVar26) {
      uVar2 = *(ushort *)
               ((iVar21 >> 0x13 & iVar4 * 2 | (iVar24 >> 0x14 & uVar5) << (bVar18 & 0x1f)) + iVar3);
      *puVar25 = (ushort)((int)(((((uint)*(byte *)(((uVar2 & 0x7c0) >> 6) + iVar7) |
                                  (*(byte *)((uint)(uVar2 >> 0xb) + iVar8) & 0x1f) << 5) << 6 |
                                 (uint)*(byte *)((uVar2 & 0x1f) + iVar9)) & 0xfffff7de) +
                               (*puVar25 & 0xfffff7de)) >> 1);
      *puVar26 = uVar10;
    }
    uVar10 = (ushort)((uint)(param_1 + iVar14) >> 0x10);
    if (uVar10 < puVar26[1]) {
      uVar2 = *(ushort *)
               ((iVar21 + iVar17 >> 0x13 & iVar4 * 2 |
                (iVar24 + iVar20 >> 0x14 & uVar5) << (bVar18 & 0x1f)) + iVar3);
      puVar25[1] = (ushort)((int)(((((uint)*(byte *)(((uVar2 & 0x7c0) >> 6) + iVar7) |
                                    (*(byte *)((uint)(uVar2 >> 0xb) + iVar8) & 0x1f) << 5) << 6 |
                                   (uint)*(byte *)((uVar2 & 0x1f) + iVar9)) & 0xfffff7de) +
                                 (puVar25[1] & 0xfffff7de)) >> 1);
      puVar26[1] = uVar10;
    }
    iVar23 = iVar21 + iVar17 + iVar17;
    iVar21 = param_1 + iVar14 + iVar14;
    iVar24 = iVar24 + iVar20 + iVar20;
    uVar10 = (ushort)((uint)iVar21 >> 0x10);
    if (uVar10 < puVar26[2]) {
      uVar2 = *(ushort *)
               ((iVar23 >> 0x13 & iVar4 * 2 | (iVar24 >> 0x14 & uVar5) << (bVar18 & 0x1f)) + iVar3);
      puVar25[2] = (ushort)((int)(((((uint)*(byte *)(((uVar2 & 0x7c0) >> 6) + iVar7) |
                                    (*(byte *)((uint)(uVar2 >> 0xb) + iVar8) & 0x1f) << 5) << 6 |
                                   (uint)*(byte *)((uVar2 & 0x1f) + iVar9)) & 0xfffff7de) +
                                 (puVar25[2] & 0xfffff7de)) >> 1);
      puVar26[2] = uVar10;
    }
    iVar23 = iVar23 + iVar17;
    iVar21 = iVar21 + iVar14;
    iVar24 = iVar24 + iVar20;
    uVar10 = (ushort)((uint)iVar21 >> 0x10);
    if (uVar10 < puVar26[3]) {
      uVar2 = *(ushort *)
               ((iVar23 >> 0x13 & iVar4 * 2 | (iVar24 >> 0x14 & uVar5) << (bVar18 & 0x1f)) + iVar3);
      puVar25[3] = (ushort)((int)(((((uint)*(byte *)(((uVar2 & 0x7c0) >> 6) + iVar7) |
                                    (*(byte *)((uint)(uVar2 >> 0xb) + iVar8) & 0x1f) << 5) << 6 |
                                   (uint)*(byte *)((uVar2 & 0x1f) + iVar9)) & 0xfffff7de) +
                                 (puVar25[3] & 0xfffff7de)) >> 1);
      puVar26[3] = uVar10;
    }
    iVar23 = iVar23 + iVar17;
    iVar21 = iVar21 + iVar14;
    iVar24 = iVar24 + iVar20;
    uVar10 = (ushort)((uint)iVar21 >> 0x10);
    if (uVar10 < puVar26[4]) {
      uVar2 = *(ushort *)
               ((iVar23 >> 0x13 & iVar4 * 2 | (iVar24 >> 0x14 & uVar5) << (bVar18 & 0x1f)) + iVar3);
      puVar25[4] = (ushort)((int)(((((uint)*(byte *)(((uVar2 & 0x7c0) >> 6) + iVar7) |
                                    (*(byte *)((uint)(uVar2 >> 0xb) + iVar8) & 0x1f) << 5) << 6 |
                                   (uint)*(byte *)((uVar2 & 0x1f) + iVar9)) & 0xfffff7de) +
                                 (puVar25[4] & 0xfffff7de)) >> 1);
      puVar26[4] = uVar10;
    }
    iVar23 = iVar23 + iVar17;
    iVar21 = iVar21 + iVar14;
    iVar24 = iVar24 + iVar20;
    uVar10 = (ushort)((uint)iVar21 >> 0x10);
    if (uVar10 < puVar26[5]) {
      uVar2 = *(ushort *)
               ((iVar23 >> 0x13 & iVar4 * 2 | (iVar24 >> 0x14 & uVar5) << (bVar18 & 0x1f)) + iVar3);
      puVar25[5] = (ushort)((int)(((((uint)*(byte *)(((uVar2 & 0x7c0) >> 6) + iVar7) |
                                    (*(byte *)((uint)(uVar2 >> 0xb) + iVar8) & 0x1f) << 5) << 6 |
                                   (uint)*(byte *)((uVar2 & 0x1f) + iVar9)) & 0xfffff7de) +
                                 (puVar25[5] & 0xfffff7de)) >> 1);
      puVar26[5] = uVar10;
    }
    iVar23 = iVar23 + iVar17;
    iVar21 = iVar21 + iVar14;
    iVar24 = iVar24 + iVar20;
    uVar10 = (ushort)((uint)iVar21 >> 0x10);
    if (uVar10 < puVar26[6]) {
      uVar2 = *(ushort *)
               ((iVar23 >> 0x13 & iVar4 * 2 | (iVar24 >> 0x14 & uVar5) << (bVar18 & 0x1f)) + iVar3);
      puVar25[6] = (ushort)((int)(((((uint)*(byte *)(((uVar2 & 0x7c0) >> 6) + iVar7) |
                                    (*(byte *)((uint)(uVar2 >> 0xb) + iVar8) & 0x1f) << 5) << 6 |
                                   (uint)*(byte *)((uVar2 & 0x1f) + iVar9)) & 0xfffff7de) +
                                 (puVar25[6] & 0xfffff7de)) >> 1);
      puVar26[6] = uVar10;
    }
    iVar21 = iVar21 + iVar14;
    uVar10 = (ushort)((uint)iVar21 >> 0x10);
    if (uVar10 < puVar26[7]) {
      uVar2 = *(ushort *)
               ((iVar23 + iVar17 >> 0x13 & iVar4 * 2 |
                (iVar24 + iVar20 >> 0x14 & uVar5) << (bVar18 & 0x1f)) + iVar3);
      puVar25[7] = (ushort)((int)(((((uint)*(byte *)(((uVar2 & 0x7c0) >> 6) + iVar7) |
                                    (*(byte *)((uint)(uVar2 >> 0xb) + iVar8) & 0x1f) << 5) << 6 |
                                   (uint)*(byte *)((uVar2 & 0x1f) + iVar9)) & 0xfffff7de) +
                                 (puVar25[7] & 0xfffff7de)) >> 1);
      puVar26[7] = uVar10;
    }
    puVar25 = puVar25 + 8;
    param_1 = iVar21 + iVar14;
    puVar26 = puVar26 + 8;
    iVar21 = iVar15;
    iVar24 = iVar16;
  }
  uVar22 = uVar22 & 7;
  if (uVar22 == 0) {
    return;
  }
  iVar13 = (int)(iVar19 + (iVar13 >> 3) * uVar22) >> 9;
  iVar19 = (((int)((iVar11 >> 3) * uVar22 + local_38) / iVar13) * 0x40000 - iVar21) / (int)uVar22;
  iVar11 = (((int)((iVar12 >> 3) * uVar22 + local_44) / iVar13) * 0x40000 - iVar24) / (int)uVar22;
  switch(uVar22) {
  case 1:
    goto LAB_005a278c;
  case 2:
    goto LAB_005a26a4;
  case 3:
    goto LAB_005a25bc;
  case 4:
    goto LAB_005a24d4;
  case 5:
    goto LAB_005a23ec;
  case 6:
    break;
  case 7:
    if (uVar10 < *puVar26) {
      uVar2 = *(ushort *)
               ((iVar21 >> 0x13 & iVar4 * 2 | (iVar24 >> 0x14 & uVar5) << (bVar18 & 0x1f)) + iVar3);
      *puVar25 = (ushort)((int)(((((uint)*(byte *)(((uVar2 & 0x7c0) >> 6) + iVar7) |
                                  (*(byte *)((uint)(uVar2 >> 0xb) + iVar8) & 0x1f) << 5) << 6 |
                                 (uint)*(byte *)((uVar2 & 0x1f) + iVar9)) & 0xfffff7de) +
                               (*puVar25 & 0xfffff7de)) >> 1);
      *puVar26 = uVar10;
    }
    param_1 = param_1 + iVar14;
    puVar26 = puVar26 + 1;
    iVar21 = iVar19 + iVar21;
    iVar24 = iVar11 + iVar24;
    puVar25 = puVar25 + 1;
    break;
  default:
    goto switchD_005a222d_default;
  }
  uVar10 = (ushort)((uint)param_1 >> 0x10);
  if (uVar10 < *puVar26) {
    uVar2 = *(ushort *)
             ((iVar21 >> 0x13 & iVar4 * 2 | (iVar24 >> 0x14 & uVar5) << (bVar18 & 0x1f)) + iVar3);
    *puVar25 = (ushort)((int)(((((uint)*(byte *)(((uVar2 & 0x7c0) >> 6) + iVar7) |
                                (*(byte *)((uint)(uVar2 >> 0xb) + iVar8) & 0x1f) << 5) << 6 |
                               (uint)*(byte *)((uVar2 & 0x1f) + iVar9)) & 0xfffff7de) +
                             (*puVar25 & 0xfffff7de)) >> 1);
    *puVar26 = uVar10;
  }
  param_1 = param_1 + iVar14;
  puVar26 = puVar26 + 1;
  iVar21 = iVar21 + iVar19;
  iVar24 = iVar24 + iVar11;
  puVar25 = puVar25 + 1;
LAB_005a23ec:
  uVar10 = (ushort)((uint)param_1 >> 0x10);
  if (uVar10 < *puVar26) {
    uVar2 = *(ushort *)
             ((iVar21 >> 0x13 & iVar4 * 2 | (iVar24 >> 0x14 & uVar5) << (bVar18 & 0x1f)) + iVar3);
    *puVar25 = (ushort)((int)(((((uint)*(byte *)(((uVar2 & 0x7c0) >> 6) + iVar7) |
                                (*(byte *)((uint)(uVar2 >> 0xb) + iVar8) & 0x1f) << 5) << 6 |
                               (uint)*(byte *)((uVar2 & 0x1f) + iVar9)) & 0xfffff7de) +
                             (*puVar25 & 0xfffff7de)) >> 1);
    *puVar26 = uVar10;
  }
  param_1 = param_1 + iVar14;
  puVar26 = puVar26 + 1;
  iVar21 = iVar21 + iVar19;
  iVar24 = iVar24 + iVar11;
  puVar25 = puVar25 + 1;
LAB_005a24d4:
  uVar10 = (ushort)((uint)param_1 >> 0x10);
  if (uVar10 < *puVar26) {
    uVar2 = *(ushort *)
             ((iVar21 >> 0x13 & iVar4 * 2 | (iVar24 >> 0x14 & uVar5) << (bVar18 & 0x1f)) + iVar3);
    *puVar25 = (ushort)((int)(((((uint)*(byte *)(((uVar2 & 0x7c0) >> 6) + iVar7) |
                                (*(byte *)((uint)(uVar2 >> 0xb) + iVar8) & 0x1f) << 5) << 6 |
                               (uint)*(byte *)((uVar2 & 0x1f) + iVar9)) & 0xfffff7de) +
                             (*puVar25 & 0xfffff7de)) >> 1);
    *puVar26 = uVar10;
  }
  param_1 = param_1 + iVar14;
  puVar26 = puVar26 + 1;
  iVar21 = iVar21 + iVar19;
  iVar24 = iVar24 + iVar11;
  puVar25 = puVar25 + 1;
LAB_005a25bc:
  uVar10 = (ushort)((uint)param_1 >> 0x10);
  if (uVar10 < *puVar26) {
    uVar2 = *(ushort *)
             ((iVar21 >> 0x13 & iVar4 * 2 | (iVar24 >> 0x14 & uVar5) << (bVar18 & 0x1f)) + iVar3);
    *puVar25 = (ushort)((int)(((((uint)*(byte *)(((uVar2 & 0x7c0) >> 6) + iVar7) |
                                (*(byte *)((uint)(uVar2 >> 0xb) + iVar8) & 0x1f) << 5) << 6 |
                               (uint)*(byte *)((uVar2 & 0x1f) + iVar9)) & 0xfffff7de) +
                             (*puVar25 & 0xfffff7de)) >> 1);
    *puVar26 = uVar10;
  }
  param_1 = param_1 + iVar14;
  puVar26 = puVar26 + 1;
  iVar21 = iVar21 + iVar19;
  iVar24 = iVar24 + iVar11;
  puVar25 = puVar25 + 1;
LAB_005a26a4:
  uVar10 = (ushort)((uint)param_1 >> 0x10);
  if (uVar10 < *puVar26) {
    uVar2 = *(ushort *)
             ((iVar21 >> 0x13 & iVar4 * 2 | (iVar24 >> 0x14 & uVar5) << (bVar18 & 0x1f)) + iVar3);
    *puVar25 = (ushort)((int)(((((uint)*(byte *)(((uVar2 & 0x7c0) >> 6) + iVar7) |
                                (*(byte *)((uint)(uVar2 >> 0xb) + iVar8) & 0x1f) << 5) << 6 |
                               (uint)*(byte *)((uVar2 & 0x1f) + iVar9)) & 0xfffff7de) +
                             (*puVar25 & 0xfffff7de)) >> 1);
    *puVar26 = uVar10;
  }
  param_1 = param_1 + iVar14;
  puVar26 = puVar26 + 1;
  iVar21 = iVar21 + iVar19;
  iVar24 = iVar24 + iVar11;
  puVar25 = puVar25 + 1;
LAB_005a278c:
  uVar10 = (ushort)((uint)param_1 >> 0x10);
  if (uVar10 < *puVar26) {
    uVar2 = *(ushort *)
             ((iVar21 >> 0x13 & iVar4 * 2 | (iVar24 >> 0x14 & uVar5) << (bVar18 & 0x1f)) + iVar3);
    *puVar25 = (ushort)((int)(((((uint)*(byte *)(((uVar2 & 0x7c0) >> 6) + iVar7) |
                                (*(byte *)((uint)(uVar2 >> 0xb) + iVar8) & 0x1f) << 5) << 6 |
                               (uint)*(byte *)((uVar2 & 0x1f) + iVar9)) & 0xfffff7de) +
                             (*puVar25 & 0xfffff7de)) >> 1);
    *puVar26 = uVar10;
  }
switchD_005a222d_default:
  return;
}


