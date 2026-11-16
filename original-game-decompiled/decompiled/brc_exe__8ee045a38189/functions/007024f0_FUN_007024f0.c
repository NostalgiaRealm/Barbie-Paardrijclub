
/* ==== FUN_007024f0 @ 007024f0 ==== 
 * signature: undefined __thiscall FUN_007024f0(void * this, int param_1, int param_2)
 * body: 007024f0-007033cd
 */

void __thiscall FUN_007024f0(void *this,int param_1,int param_2)

{
  ushort *puVar1;
  uint *puVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  uint uVar7;
  ushort uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  byte bVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  uint *puVar21;
  ushort *puVar22;
  uint uVar23;
  int iVar24;
  longlong lVar25;
  uint local_40;
  uint local_3c;
  uint local_38;
  int local_2c;
  int local_28;
  
  iVar3 = *(int *)((int)this + 0x18);
  iVar4 = *(int *)((int)this + 0x1c);
  uVar5 = *(uint *)((int)this + 0x20);
  uVar6 = *(undefined4 *)((int)this + 0x24);
  lVar25 = __ftol();
  iVar19 = (int)lVar25;
  lVar25 = __ftol();
  uVar23 = (int)lVar25 - iVar19;
  if (uVar23 == 0) {
    return;
  }
  local_40 = (uint)*(ushort *)((int)this + 0x28);
  local_3c = (uint)*(ushort *)((int)this + 0x2a);
  local_28 = *(int *)(param_1 + 0x18);
  puVar21 = (uint *)(*(int *)this + iVar19 * 4);
  local_38 = (uint)*(ushort *)((int)this + 0x2c);
  iVar9 = (*(int *)(param_2 + 0x18) - local_28) / (int)uVar23;
  local_2c = *(int *)(param_1 + 0x1c);
  iVar17 = *(int *)(param_1 + 0x20);
  param_1 = *(int *)(param_1 + 0x24);
  iVar10 = (*(int *)(param_2 + 0x1c) - local_2c) / (int)uVar23;
  iVar11 = (*(int *)(param_2 + 0x20) - iVar17) / (int)uVar23;
  iVar12 = (*(int *)(param_2 + 0x24) - param_1) / (int)uVar23;
  puVar22 = (ushort *)(*(int *)((int)this + 0x10) + iVar19 * 2);
  puVar1 = puVar22 + uVar23;
  if (puVar22 == puVar1) {
    return;
  }
  do {
    if ((ushort)((uint)param_1 >> 0x10) < *puVar22) break;
    puVar22 = puVar22 + 1;
    param_1 = param_1 + iVar12;
    local_28 = local_28 + iVar9;
    local_2c = local_2c + iVar10;
    puVar21 = puVar21 + 1;
    iVar17 = iVar17 + iVar11;
    uVar23 = uVar23 - 1;
  } while (puVar22 != puVar1);
  if (puVar22 == puVar1) {
    return;
  }
  iVar10 = iVar10 * 8;
  iVar11 = iVar11 * 8;
  iVar9 = iVar9 * 8;
  puVar2 = puVar21 + (uVar23 & 0xfffffff8);
  bVar16 = (byte)uVar6;
  iVar19 = local_28 / (iVar17 >> 9) << 0x12;
  iVar20 = local_2c / (iVar17 >> 9) << 0x12;
  while( true ) {
    uVar8 = (ushort)((uint)param_1 >> 0x10);
    if (puVar21 == puVar2) break;
    local_28 = local_28 + iVar9;
    local_2c = local_2c + iVar10;
    iVar17 = iVar17 + iVar11;
    iVar13 = (local_28 / (iVar17 >> 9)) * 0x40000;
    iVar14 = (local_2c / (iVar17 >> 9)) * 0x40000;
    iVar18 = iVar14 - iVar20 >> 3;
    iVar15 = iVar13 - iVar19 >> 3;
    if (uVar8 < *puVar22) {
      uVar7 = *(uint *)((iVar19 >> 0x12 & iVar4 * 4 | (iVar20 >> 0x14 & uVar5) << (bVar16 & 0x1f)) +
                       iVar3);
      *puVar21 = (((int)((uVar7 >> 0x10) * local_40) >> 8 & 0xffffU) << 8 |
                 (int)((uVar7 >> 8 & 0xff) * local_3c) >> 8) << 8 |
                 (int)((uVar7 & 0xff) * local_38) >> 8;
      *puVar22 = uVar8;
    }
    uVar8 = (ushort)((uint)(param_1 + iVar12) >> 0x10);
    if (uVar8 < puVar22[1]) {
      uVar7 = *(uint *)((iVar19 + iVar15 >> 0x12 & iVar4 * 4 |
                        (iVar20 + iVar18 >> 0x14 & uVar5) << (bVar16 & 0x1f)) + iVar3);
      puVar21[1] = (((int)((uVar7 >> 0x10) * local_40) >> 8 & 0xffffU) << 8 |
                   (int)((uVar7 >> 8 & 0xff) * local_3c) >> 8) << 8 |
                   (int)((uVar7 & 0xff) * local_38) >> 8;
      puVar22[1] = uVar8;
    }
    iVar24 = iVar19 + iVar15 + iVar15;
    iVar19 = param_1 + iVar12 + iVar12;
    iVar20 = iVar20 + iVar18 + iVar18;
    uVar8 = (ushort)((uint)iVar19 >> 0x10);
    if (uVar8 < puVar22[2]) {
      uVar7 = *(uint *)((iVar24 >> 0x12 & iVar4 * 4 | (iVar20 >> 0x14 & uVar5) << (bVar16 & 0x1f)) +
                       iVar3);
      puVar21[2] = (((int)((uVar7 >> 0x10) * local_40) >> 8 & 0xffffU) << 8 |
                   (int)((uVar7 >> 8 & 0xff) * local_3c) >> 8) << 8 |
                   (int)((uVar7 & 0xff) * local_38) >> 8;
      puVar22[2] = uVar8;
    }
    iVar24 = iVar24 + iVar15;
    iVar19 = iVar19 + iVar12;
    iVar20 = iVar20 + iVar18;
    uVar8 = (ushort)((uint)iVar19 >> 0x10);
    if (uVar8 < puVar22[3]) {
      uVar7 = *(uint *)((iVar24 >> 0x12 & iVar4 * 4 | (iVar20 >> 0x14 & uVar5) << (bVar16 & 0x1f)) +
                       iVar3);
      puVar21[3] = (((int)((uVar7 >> 0x10) * local_40) >> 8 & 0xffffU) << 8 |
                   (int)((uVar7 >> 8 & 0xff) * local_3c) >> 8) << 8 |
                   (int)((uVar7 & 0xff) * local_38) >> 8;
      puVar22[3] = uVar8;
    }
    iVar24 = iVar24 + iVar15;
    iVar19 = iVar19 + iVar12;
    iVar20 = iVar20 + iVar18;
    uVar8 = (ushort)((uint)iVar19 >> 0x10);
    if (uVar8 < puVar22[4]) {
      uVar7 = *(uint *)((iVar24 >> 0x12 & iVar4 * 4 | (iVar20 >> 0x14 & uVar5) << (bVar16 & 0x1f)) +
                       iVar3);
      puVar21[4] = (((int)((uVar7 >> 0x10) * local_40) >> 8 & 0xffffU) << 8 |
                   (int)((uVar7 >> 8 & 0xff) * local_3c) >> 8) << 8 |
                   (int)((uVar7 & 0xff) * local_38) >> 8;
      puVar22[4] = uVar8;
    }
    iVar24 = iVar24 + iVar15;
    iVar19 = iVar19 + iVar12;
    iVar20 = iVar20 + iVar18;
    uVar8 = (ushort)((uint)iVar19 >> 0x10);
    if (uVar8 < puVar22[5]) {
      uVar7 = *(uint *)((iVar24 >> 0x12 & iVar4 * 4 | (iVar20 >> 0x14 & uVar5) << (bVar16 & 0x1f)) +
                       iVar3);
      puVar21[5] = (((int)((uVar7 >> 0x10) * local_40) >> 8 & 0xffffU) << 8 |
                   (int)((uVar7 >> 8 & 0xff) * local_3c) >> 8) << 8 |
                   (int)((uVar7 & 0xff) * local_38) >> 8;
      puVar22[5] = uVar8;
    }
    iVar24 = iVar24 + iVar15;
    iVar19 = iVar19 + iVar12;
    iVar20 = iVar20 + iVar18;
    uVar8 = (ushort)((uint)iVar19 >> 0x10);
    if (uVar8 < puVar22[6]) {
      uVar7 = *(uint *)((iVar24 >> 0x12 & iVar4 * 4 | (iVar20 >> 0x14 & uVar5) << (bVar16 & 0x1f)) +
                       iVar3);
      puVar21[6] = (((int)((uVar7 >> 0x10) * local_40) >> 8 & 0xffffU) << 8 |
                   (int)((uVar7 >> 8 & 0xff) * local_3c) >> 8) << 8 |
                   (int)((uVar7 & 0xff) * local_38) >> 8;
      puVar22[6] = uVar8;
    }
    iVar19 = iVar19 + iVar12;
    uVar8 = (ushort)((uint)iVar19 >> 0x10);
    if (uVar8 < puVar22[7]) {
      uVar7 = *(uint *)((iVar24 + iVar15 >> 0x12 & iVar4 * 4 |
                        (iVar20 + iVar18 >> 0x14 & uVar5) << (bVar16 & 0x1f)) + iVar3);
      puVar21[7] = (((int)((uVar7 >> 0x10) * local_40) >> 8 & 0xffffU) << 8 |
                   (int)((uVar7 >> 8 & 0xff) * local_3c) >> 8) << 8 |
                   (int)((uVar7 & 0xff) * local_38) >> 8;
      puVar22[7] = uVar8;
    }
    puVar21 = puVar21 + 8;
    param_1 = iVar19 + iVar12;
    puVar22 = puVar22 + 8;
    iVar19 = iVar13;
    iVar20 = iVar14;
  }
  uVar23 = uVar23 & 7;
  if (uVar23 == 0) {
    return;
  }
  iVar11 = (int)(iVar17 + (iVar11 >> 3) * uVar23) >> 9;
  iVar17 = (((int)((iVar9 >> 3) * uVar23 + local_28) / iVar11) * 0x40000 - iVar19) / (int)uVar23;
  iVar9 = (((int)((iVar10 >> 3) * uVar23 + local_2c) / iVar11) * 0x40000 - iVar20) / (int)uVar23;
  switch(uVar23) {
  case 1:
    goto LAB_0070331f;
  case 2:
    goto LAB_00703243;
  case 3:
    goto LAB_00703167;
  case 4:
    goto LAB_0070308b;
  case 5:
    goto LAB_00702faf;
  case 6:
    break;
  case 7:
    if (uVar8 < *puVar22) {
      uVar23 = *(uint *)((iVar19 >> 0x12 & iVar4 << 2 | (iVar20 >> 0x14 & uVar5) << (bVar16 & 0x1f))
                        + iVar3);
      *puVar21 = (((int)((uVar23 >> 0x10) * local_40) >> 8 & 0xffffU) << 8 |
                 (int)((uVar23 >> 8 & 0xff) * local_3c) >> 8) << 8 |
                 (int)((uVar23 & 0xff) * local_38) >> 8;
      *puVar22 = uVar8;
    }
    param_1 = param_1 + iVar12;
    puVar22 = puVar22 + 1;
    puVar21 = puVar21 + 1;
    iVar19 = iVar17 + iVar19;
    iVar20 = iVar9 + iVar20;
    break;
  default:
    goto switchD_00702df5_default;
  }
  uVar8 = (ushort)((uint)param_1 >> 0x10);
  if (uVar8 < *puVar22) {
    uVar23 = *(uint *)((iVar19 >> 0x12 & iVar4 << 2 | (iVar20 >> 0x14 & uVar5) << (bVar16 & 0x1f)) +
                      iVar3);
    *puVar21 = (((int)((uVar23 >> 0x10) * local_40) >> 8 & 0xffffU) << 8 |
               (int)((uVar23 >> 8 & 0xff) * local_3c) >> 8) << 8 |
               (int)((uVar23 & 0xff) * local_38) >> 8;
    *puVar22 = uVar8;
  }
  param_1 = param_1 + iVar12;
  puVar22 = puVar22 + 1;
  iVar19 = iVar19 + iVar17;
  iVar20 = iVar20 + iVar9;
  puVar21 = puVar21 + 1;
LAB_00702faf:
  uVar8 = (ushort)((uint)param_1 >> 0x10);
  if (uVar8 < *puVar22) {
    uVar23 = *(uint *)((iVar19 >> 0x12 & iVar4 << 2 | (iVar20 >> 0x14 & uVar5) << (bVar16 & 0x1f)) +
                      iVar3);
    *puVar21 = (((int)((uVar23 >> 0x10) * local_40) >> 8 & 0xffffU) << 8 |
               (int)((uVar23 >> 8 & 0xff) * local_3c) >> 8) << 8 |
               (int)((uVar23 & 0xff) * local_38) >> 8;
    *puVar22 = uVar8;
  }
  param_1 = param_1 + iVar12;
  puVar22 = puVar22 + 1;
  iVar19 = iVar19 + iVar17;
  iVar20 = iVar20 + iVar9;
  puVar21 = puVar21 + 1;
LAB_0070308b:
  uVar8 = (ushort)((uint)param_1 >> 0x10);
  if (uVar8 < *puVar22) {
    uVar23 = *(uint *)((iVar19 >> 0x12 & iVar4 << 2 | (iVar20 >> 0x14 & uVar5) << (bVar16 & 0x1f)) +
                      iVar3);
    *puVar21 = (((int)((uVar23 >> 0x10) * local_40) >> 8 & 0xffffU) << 8 |
               (int)((uVar23 >> 8 & 0xff) * local_3c) >> 8) << 8 |
               (int)((uVar23 & 0xff) * local_38) >> 8;
    *puVar22 = uVar8;
  }
  param_1 = param_1 + iVar12;
  puVar22 = puVar22 + 1;
  iVar19 = iVar19 + iVar17;
  iVar20 = iVar20 + iVar9;
  puVar21 = puVar21 + 1;
LAB_00703167:
  uVar8 = (ushort)((uint)param_1 >> 0x10);
  if (uVar8 < *puVar22) {
    uVar23 = *(uint *)((iVar19 >> 0x12 & iVar4 << 2 | (iVar20 >> 0x14 & uVar5) << (bVar16 & 0x1f)) +
                      iVar3);
    *puVar21 = (((int)((uVar23 >> 0x10) * local_40) >> 8 & 0xffffU) << 8 |
               (int)((uVar23 >> 8 & 0xff) * local_3c) >> 8) << 8 |
               (int)((uVar23 & 0xff) * local_38) >> 8;
    *puVar22 = uVar8;
  }
  param_1 = param_1 + iVar12;
  puVar22 = puVar22 + 1;
  iVar19 = iVar19 + iVar17;
  iVar20 = iVar20 + iVar9;
  puVar21 = puVar21 + 1;
LAB_00703243:
  uVar8 = (ushort)((uint)param_1 >> 0x10);
  if (uVar8 < *puVar22) {
    uVar23 = *(uint *)((iVar19 >> 0x12 & iVar4 << 2 | (iVar20 >> 0x14 & uVar5) << (bVar16 & 0x1f)) +
                      iVar3);
    *puVar21 = (((int)((uVar23 >> 0x10) * local_40) >> 8 & 0xffffU) << 8 |
               (int)((uVar23 >> 8 & 0xff) * local_3c) >> 8) << 8 |
               (int)((uVar23 & 0xff) * local_38) >> 8;
    *puVar22 = uVar8;
  }
  param_1 = param_1 + iVar12;
  puVar22 = puVar22 + 1;
  iVar19 = iVar19 + iVar17;
  iVar20 = iVar20 + iVar9;
  puVar21 = puVar21 + 1;
LAB_0070331f:
  uVar8 = (ushort)((uint)param_1 >> 0x10);
  if (uVar8 < *puVar22) {
    uVar5 = *(uint *)((iVar19 >> 0x12 & iVar4 * 4 | (iVar20 >> 0x14 & uVar5) << (bVar16 & 0x1f)) +
                     iVar3);
    *puVar21 = (((int)((uVar5 >> 0x10) * local_40) >> 8 & 0xffffU) << 8 |
               (int)((uVar5 >> 8 & 0xff) * local_3c) >> 8) << 8 |
               (int)((uVar5 & 0xff) * local_38) >> 8;
    *puVar22 = uVar8;
  }
switchD_00702df5_default:
  return;
}


