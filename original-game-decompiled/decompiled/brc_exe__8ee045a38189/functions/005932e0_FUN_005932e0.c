
/* ==== FUN_005932e0 @ 005932e0 ==== 
 * signature: undefined __thiscall FUN_005932e0(void * this, int param_1, int param_2)
 * body: 005932e0-00593ebf
 */

void __thiscall FUN_005932e0(void *this,int param_1,int param_2)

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
  int iVar18;
  byte bVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  ushort *puVar23;
  ushort *puVar24;
  uint uVar25;
  int iVar26;
  longlong lVar27;
  longlong lVar28;
  int local_28;
  int local_1c;
  
  iVar3 = *(int *)((int)this + 0x18);
  iVar4 = *(int *)((int)this + 0x1c);
  uVar5 = *(uint *)((int)this + 0x20);
  uVar6 = *(undefined4 *)((int)this + 0x24);
  lVar27 = __ftol();
  lVar28 = __ftol();
  uVar25 = (int)lVar28 - (int)lVar27;
  if (uVar25 == 0) {
    return;
  }
  iVar7 = *(int *)((int)this + 0x2c);
  iVar8 = *(int *)((int)this + 0x28);
  iVar18 = (int)lVar27 * 2;
  puVar23 = (ushort *)(*(int *)this + iVar18);
  local_28 = *(int *)(param_1 + 0x1c);
  local_1c = *(int *)(param_1 + 0x18);
  iVar9 = *(int *)((int)this + 0x30);
  iVar11 = (*(int *)(param_2 + 0x18) - local_1c) / (int)uVar25;
  iVar20 = *(int *)(param_1 + 0x20);
  param_1 = *(int *)(param_1 + 0x24);
  iVar12 = (*(int *)(param_2 + 0x1c) - local_28) / (int)uVar25;
  iVar13 = (*(int *)(param_2 + 0x20) - iVar20) / (int)uVar25;
  iVar14 = (*(int *)(param_2 + 0x24) - param_1) / (int)uVar25;
  puVar24 = (ushort *)(*(int *)((int)this + 0x10) + iVar18);
  puVar1 = puVar24 + uVar25;
  if (puVar24 == puVar1) {
    return;
  }
  do {
    if ((ushort)((uint)param_1 >> 0x10) < *puVar24) break;
    param_1 = param_1 + iVar14;
    local_1c = local_1c + iVar11;
    local_28 = local_28 + iVar12;
    puVar24 = puVar24 + 1;
    iVar20 = iVar20 + iVar13;
    uVar25 = uVar25 - 1;
    puVar23 = puVar23 + 1;
  } while (puVar24 != puVar1);
  if (puVar24 == puVar1) {
    return;
  }
  iVar12 = iVar12 * 8;
  iVar11 = iVar11 * 8;
  iVar13 = iVar13 * 8;
  puVar1 = puVar23 + (uVar25 & 0xfffffff8);
  bVar19 = (byte)uVar6;
  iVar18 = local_1c / (iVar20 >> 9) << 0x12;
  iVar22 = local_28 / (iVar20 >> 9) << 0x12;
  while( true ) {
    uVar10 = (ushort)((uint)param_1 >> 0x10);
    if (puVar23 == puVar1) break;
    local_1c = local_1c + iVar11;
    local_28 = local_28 + iVar12;
    iVar20 = iVar20 + iVar13;
    iVar15 = (local_1c / (iVar20 >> 9)) * 0x40000;
    iVar21 = iVar15 - iVar18 >> 3;
    iVar16 = (local_28 / (iVar20 >> 9)) * 0x40000;
    iVar17 = iVar16 - iVar22 >> 3;
    if (uVar10 < *puVar24) {
      uVar2 = *(ushort *)
               ((iVar18 >> 0x13 & iVar4 * 2 | (iVar22 >> 0x14 & uVar5) << (bVar19 & 0x1f)) + iVar3);
      *puVar23 = ((ushort)*(byte *)(((uVar2 & 0x7c0) >> 6) + iVar7) |
                 (ushort)*(byte *)((uint)(uVar2 >> 0xb) + iVar8) << 5) << 6 |
                 (ushort)*(byte *)((uVar2 & 0x1f) + iVar9);
      *puVar24 = uVar10;
    }
    uVar10 = (ushort)((uint)(param_1 + iVar14) >> 0x10);
    if (uVar10 < puVar24[1]) {
      uVar2 = *(ushort *)
               ((iVar18 + iVar21 >> 0x13 & iVar4 * 2 |
                (iVar22 + iVar17 >> 0x14 & uVar5) << (bVar19 & 0x1f)) + iVar3);
      puVar23[1] = ((ushort)*(byte *)(((uVar2 & 0x7c0) >> 6) + iVar7) |
                   (ushort)*(byte *)((uint)(uVar2 >> 0xb) + iVar8) << 5) << 6 |
                   (ushort)*(byte *)((uVar2 & 0x1f) + iVar9);
      puVar24[1] = uVar10;
    }
    iVar26 = iVar18 + iVar21 + iVar21;
    iVar18 = param_1 + iVar14 + iVar14;
    iVar22 = iVar22 + iVar17 + iVar17;
    uVar10 = (ushort)((uint)iVar18 >> 0x10);
    if (uVar10 < puVar24[2]) {
      uVar2 = *(ushort *)
               ((iVar26 >> 0x13 & iVar4 * 2 | (iVar22 >> 0x14 & uVar5) << (bVar19 & 0x1f)) + iVar3);
      puVar23[2] = ((ushort)*(byte *)(((uVar2 & 0x7c0) >> 6) + iVar7) |
                   (ushort)*(byte *)((uint)(uVar2 >> 0xb) + iVar8) << 5) << 6 |
                   (ushort)*(byte *)((uVar2 & 0x1f) + iVar9);
      puVar24[2] = uVar10;
    }
    iVar26 = iVar26 + iVar21;
    iVar18 = iVar18 + iVar14;
    iVar22 = iVar22 + iVar17;
    uVar10 = (ushort)((uint)iVar18 >> 0x10);
    if (uVar10 < puVar24[3]) {
      uVar2 = *(ushort *)
               ((iVar26 >> 0x13 & iVar4 * 2 | (iVar22 >> 0x14 & uVar5) << (bVar19 & 0x1f)) + iVar3);
      puVar23[3] = ((ushort)*(byte *)(((uVar2 & 0x7c0) >> 6) + iVar7) |
                   (ushort)*(byte *)((uint)(uVar2 >> 0xb) + iVar8) << 5) << 6 |
                   (ushort)*(byte *)((uVar2 & 0x1f) + iVar9);
      puVar24[3] = uVar10;
    }
    iVar26 = iVar26 + iVar21;
    iVar18 = iVar18 + iVar14;
    iVar22 = iVar22 + iVar17;
    uVar10 = (ushort)((uint)iVar18 >> 0x10);
    if (uVar10 < puVar24[4]) {
      uVar2 = *(ushort *)
               ((iVar26 >> 0x13 & iVar4 * 2 | (iVar22 >> 0x14 & uVar5) << (bVar19 & 0x1f)) + iVar3);
      puVar23[4] = ((ushort)*(byte *)(((uVar2 & 0x7c0) >> 6) + iVar7) |
                   (ushort)*(byte *)((uint)(uVar2 >> 0xb) + iVar8) << 5) << 6 |
                   (ushort)*(byte *)((uVar2 & 0x1f) + iVar9);
      puVar24[4] = uVar10;
    }
    iVar26 = iVar26 + iVar21;
    iVar18 = iVar18 + iVar14;
    iVar22 = iVar22 + iVar17;
    uVar10 = (ushort)((uint)iVar18 >> 0x10);
    if (uVar10 < puVar24[5]) {
      uVar2 = *(ushort *)
               ((iVar26 >> 0x13 & iVar4 * 2 | (iVar22 >> 0x14 & uVar5) << (bVar19 & 0x1f)) + iVar3);
      puVar23[5] = ((ushort)*(byte *)(((uVar2 & 0x7c0) >> 6) + iVar7) |
                   (ushort)*(byte *)((uint)(uVar2 >> 0xb) + iVar8) << 5) << 6 |
                   (ushort)*(byte *)((uVar2 & 0x1f) + iVar9);
      puVar24[5] = uVar10;
    }
    iVar26 = iVar26 + iVar21;
    iVar18 = iVar18 + iVar14;
    iVar22 = iVar22 + iVar17;
    uVar10 = (ushort)((uint)iVar18 >> 0x10);
    if (uVar10 < puVar24[6]) {
      uVar2 = *(ushort *)
               ((iVar26 >> 0x13 & iVar4 * 2 | (iVar22 >> 0x14 & uVar5) << (bVar19 & 0x1f)) + iVar3);
      puVar23[6] = ((ushort)*(byte *)(((uVar2 & 0x7c0) >> 6) + iVar7) |
                   (ushort)*(byte *)((uint)(uVar2 >> 0xb) + iVar8) << 5) << 6 |
                   (ushort)*(byte *)((uVar2 & 0x1f) + iVar9);
      puVar24[6] = uVar10;
    }
    iVar18 = iVar18 + iVar14;
    uVar10 = (ushort)((uint)iVar18 >> 0x10);
    if (uVar10 < puVar24[7]) {
      uVar2 = *(ushort *)
               ((iVar26 + iVar21 >> 0x13 & iVar4 * 2 |
                (iVar22 + iVar17 >> 0x14 & uVar5) << (bVar19 & 0x1f)) + iVar3);
      puVar23[7] = ((ushort)*(byte *)(((uVar2 & 0x7c0) >> 6) + iVar7) |
                   (ushort)*(byte *)((uint)(uVar2 >> 0xb) + iVar8) << 5) << 6 |
                   (ushort)*(byte *)((uVar2 & 0x1f) + iVar9);
      puVar24[7] = uVar10;
    }
    puVar23 = puVar23 + 8;
    param_1 = iVar18 + iVar14;
    puVar24 = puVar24 + 8;
    iVar18 = iVar15;
    iVar22 = iVar16;
  }
  uVar25 = uVar25 & 7;
  if (uVar25 == 0) {
    return;
  }
  iVar13 = (int)(iVar20 + (iVar13 >> 3) * uVar25) >> 9;
  iVar20 = (((int)((iVar11 >> 3) * uVar25 + local_1c) / iVar13) * 0x40000 - iVar18) / (int)uVar25;
  iVar11 = (((int)((iVar12 >> 3) * uVar25 + local_28) / iVar13) * 0x40000 - iVar22) / (int)uVar25;
  switch(uVar25) {
  case 1:
    goto LAB_00593e44;
  case 2:
    goto LAB_00593d9a;
  case 3:
    goto LAB_00593cf0;
  case 4:
    goto LAB_00593c46;
  case 5:
    goto LAB_00593b9c;
  case 6:
    break;
  case 7:
    if (uVar10 < *puVar24) {
      uVar2 = *(ushort *)
               ((iVar18 >> 0x13 & iVar4 * 2 | (iVar22 >> 0x14 & uVar5) << (bVar19 & 0x1f)) + iVar3);
      *puVar23 = ((ushort)*(byte *)(((uVar2 & 0x7c0) >> 6) + iVar7) |
                 (ushort)*(byte *)((uint)(uVar2 >> 0xb) + iVar8) << 5) << 6 |
                 (ushort)*(byte *)((uVar2 & 0x1f) + iVar9);
      *puVar24 = uVar10;
    }
    param_1 = param_1 + iVar14;
    puVar24 = puVar24 + 1;
    puVar23 = puVar23 + 1;
    iVar18 = iVar20 + iVar18;
    iVar22 = iVar11 + iVar22;
    break;
  default:
    goto switchD_00593a43_default;
  }
  uVar10 = (ushort)((uint)param_1 >> 0x10);
  if (uVar10 < *puVar24) {
    uVar2 = *(ushort *)
             ((iVar18 >> 0x13 & iVar4 * 2 | (iVar22 >> 0x14 & uVar5) << (bVar19 & 0x1f)) + iVar3);
    *puVar23 = ((ushort)*(byte *)(((uVar2 & 0x7c0) >> 6) + iVar7) |
               (ushort)*(byte *)((uint)(uVar2 >> 0xb) + iVar8) << 5) << 6 |
               (ushort)*(byte *)((uVar2 & 0x1f) + iVar9);
    *puVar24 = uVar10;
  }
  param_1 = param_1 + iVar14;
  puVar24 = puVar24 + 1;
  iVar18 = iVar18 + iVar20;
  iVar22 = iVar22 + iVar11;
  puVar23 = puVar23 + 1;
LAB_00593b9c:
  uVar10 = (ushort)((uint)param_1 >> 0x10);
  if (uVar10 < *puVar24) {
    uVar2 = *(ushort *)
             ((iVar18 >> 0x13 & iVar4 * 2 | (iVar22 >> 0x14 & uVar5) << (bVar19 & 0x1f)) + iVar3);
    *puVar23 = ((ushort)*(byte *)(((uVar2 & 0x7c0) >> 6) + iVar7) |
               (ushort)*(byte *)((uint)(uVar2 >> 0xb) + iVar8) << 5) << 6 |
               (ushort)*(byte *)((uVar2 & 0x1f) + iVar9);
    *puVar24 = uVar10;
  }
  param_1 = param_1 + iVar14;
  puVar24 = puVar24 + 1;
  iVar18 = iVar18 + iVar20;
  iVar22 = iVar22 + iVar11;
  puVar23 = puVar23 + 1;
LAB_00593c46:
  uVar10 = (ushort)((uint)param_1 >> 0x10);
  if (uVar10 < *puVar24) {
    uVar2 = *(ushort *)
             ((iVar18 >> 0x13 & iVar4 * 2 | (iVar22 >> 0x14 & uVar5) << (bVar19 & 0x1f)) + iVar3);
    *puVar23 = ((ushort)*(byte *)(((uVar2 & 0x7c0) >> 6) + iVar7) |
               (ushort)*(byte *)((uint)(uVar2 >> 0xb) + iVar8) << 5) << 6 |
               (ushort)*(byte *)((uVar2 & 0x1f) + iVar9);
    *puVar24 = uVar10;
  }
  param_1 = param_1 + iVar14;
  puVar24 = puVar24 + 1;
  iVar18 = iVar18 + iVar20;
  iVar22 = iVar22 + iVar11;
  puVar23 = puVar23 + 1;
LAB_00593cf0:
  uVar10 = (ushort)((uint)param_1 >> 0x10);
  if (uVar10 < *puVar24) {
    uVar2 = *(ushort *)
             ((iVar18 >> 0x13 & iVar4 * 2 | (iVar22 >> 0x14 & uVar5) << (bVar19 & 0x1f)) + iVar3);
    *puVar23 = ((ushort)*(byte *)(((uVar2 & 0x7c0) >> 6) + iVar7) |
               (ushort)*(byte *)((uint)(uVar2 >> 0xb) + iVar8) << 5) << 6 |
               (ushort)*(byte *)((uVar2 & 0x1f) + iVar9);
    *puVar24 = uVar10;
  }
  param_1 = param_1 + iVar14;
  puVar24 = puVar24 + 1;
  iVar18 = iVar18 + iVar20;
  iVar22 = iVar22 + iVar11;
  puVar23 = puVar23 + 1;
LAB_00593d9a:
  uVar10 = (ushort)((uint)param_1 >> 0x10);
  if (uVar10 < *puVar24) {
    uVar2 = *(ushort *)
             ((iVar18 >> 0x13 & iVar4 * 2 | (iVar22 >> 0x14 & uVar5) << (bVar19 & 0x1f)) + iVar3);
    *puVar23 = ((ushort)*(byte *)(((uVar2 & 0x7c0) >> 6) + iVar7) |
               (ushort)*(byte *)((uint)(uVar2 >> 0xb) + iVar8) << 5) << 6 |
               (ushort)*(byte *)((uVar2 & 0x1f) + iVar9);
    *puVar24 = uVar10;
  }
  param_1 = param_1 + iVar14;
  puVar24 = puVar24 + 1;
  iVar18 = iVar18 + iVar20;
  iVar22 = iVar22 + iVar11;
  puVar23 = puVar23 + 1;
LAB_00593e44:
  uVar10 = (ushort)((uint)param_1 >> 0x10);
  if (uVar10 < *puVar24) {
    uVar2 = *(ushort *)
             ((iVar18 >> 0x13 & iVar4 * 2 | (iVar22 >> 0x14 & uVar5) << (bVar19 & 0x1f)) + iVar3);
    *puVar23 = ((ushort)*(byte *)(((uVar2 & 0x7c0) >> 6) + iVar7) |
               (ushort)*(byte *)((uint)(uVar2 >> 0xb) + iVar8) << 5) << 6 |
               (ushort)*(byte *)((uVar2 & 0x1f) + iVar9);
    *puVar24 = uVar10;
  }
switchD_00593a43_default:
  return;
}


