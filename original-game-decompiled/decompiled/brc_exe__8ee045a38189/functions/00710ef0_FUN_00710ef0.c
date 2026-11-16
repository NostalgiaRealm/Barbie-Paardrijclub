
/* ==== FUN_00710ef0 @ 00710ef0 ==== 
 * signature: undefined __thiscall FUN_00710ef0(void * this, int param_1, int param_2)
 * body: 00710ef0-00711d6d
 */

void __thiscall FUN_00710ef0(void *this,int param_1,int param_2)

{
  ushort *puVar1;
  uint *puVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;
  ushort uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  byte bVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  uint uVar22;
  int iVar23;
  uint *puVar24;
  ushort *puVar25;
  longlong lVar26;
  int local_30;
  int local_2c;
  
  iVar3 = *(int *)((int)this + 0x18);
  iVar4 = *(int *)((int)this + 0x1c);
  uVar5 = *(uint *)((int)this + 0x20);
  uVar6 = *(undefined4 *)((int)this + 0x24);
  lVar26 = __ftol();
  iVar21 = (int)lVar26;
  lVar26 = __ftol();
  uVar22 = (int)lVar26 - iVar21;
  if (uVar22 == 0) {
    return;
  }
  local_30 = *(int *)(param_1 + 0x1c);
  puVar24 = (uint *)(*(int *)this + iVar21 * 4);
  local_2c = *(int *)(param_1 + 0x18);
  iVar18 = *(int *)(param_1 + 0x20);
  iVar10 = (*(int *)(param_2 + 0x18) - local_2c) / (int)uVar22;
  param_1 = *(int *)(param_1 + 0x24);
  iVar11 = (*(int *)(param_2 + 0x1c) - local_30) / (int)uVar22;
  iVar12 = (*(int *)(param_2 + 0x20) - iVar18) / (int)uVar22;
  iVar13 = (*(int *)(param_2 + 0x24) - param_1) / (int)uVar22;
  puVar25 = (ushort *)(*(int *)((int)this + 0x10) + iVar21 * 2);
  puVar1 = puVar25 + uVar22;
  if (puVar25 == puVar1) {
    return;
  }
  do {
    if ((ushort)((uint)param_1 >> 0x10) < *puVar25) break;
    puVar25 = puVar25 + 1;
    param_1 = param_1 + iVar13;
    local_2c = local_2c + iVar10;
    local_30 = local_30 + iVar11;
    puVar24 = puVar24 + 1;
    iVar18 = iVar18 + iVar12;
    uVar22 = uVar22 - 1;
  } while (puVar25 != puVar1);
  if (puVar25 == puVar1) {
    return;
  }
  iVar11 = iVar11 * 8;
  iVar12 = iVar12 * 8;
  iVar10 = iVar10 * 8;
  puVar2 = puVar24 + (uVar22 & 0xfffffff8);
  bVar17 = (byte)uVar6;
  iVar20 = local_2c / (iVar18 >> 9) << 0x12;
  iVar21 = local_30 / (iVar18 >> 9) << 0x12;
  while( true ) {
    uVar9 = (ushort)((uint)param_1 >> 0x10);
    if (puVar24 == puVar2) break;
    local_2c = local_2c + iVar10;
    local_30 = local_30 + iVar11;
    iVar18 = iVar18 + iVar12;
    iVar14 = (local_2c / (iVar18 >> 9)) * 0x40000;
    iVar15 = (local_30 / (iVar18 >> 9)) * 0x40000;
    iVar19 = iVar15 - iVar21 >> 3;
    iVar16 = iVar14 - iVar20 >> 3;
    if (uVar9 < *puVar25) {
      uVar7 = *(uint *)((iVar4 * 4 & iVar20 >> 0x12 | (iVar21 >> 0x14 & uVar5) << (bVar17 & 0x1f)) +
                       iVar3);
      uVar8 = *puVar24;
      *puVar24 = (((uVar8 >> 0x10) + (uVar7 >> 0x10) >> 1) << 8 |
                 (uVar8 >> 8 & 0xff) + (uVar7 >> 8 & 0xff) >> 1) << 8 |
                 (uVar8 & 0xff) + (uVar7 & 0xff) >> 1;
      *puVar25 = uVar9;
    }
    uVar9 = (ushort)((uint)(param_1 + iVar13) >> 0x10);
    if (uVar9 < puVar25[1]) {
      uVar7 = *(uint *)((iVar4 * 4 & iVar20 + iVar16 >> 0x12 |
                        (iVar21 + iVar19 >> 0x14 & uVar5) << (bVar17 & 0x1f)) + iVar3);
      uVar8 = puVar24[1];
      puVar24[1] = (((uVar8 >> 0x10) + (uVar7 >> 0x10) >> 1) << 8 |
                   (uVar8 >> 8 & 0xff) + (uVar7 >> 8 & 0xff) >> 1) << 8 |
                   (uVar8 & 0xff) + (uVar7 & 0xff) >> 1;
      puVar25[1] = uVar9;
    }
    iVar23 = iVar20 + iVar16 + iVar16;
    iVar20 = param_1 + iVar13 + iVar13;
    iVar21 = iVar21 + iVar19 + iVar19;
    uVar9 = (ushort)((uint)iVar20 >> 0x10);
    if (uVar9 < puVar25[2]) {
      uVar7 = *(uint *)((iVar4 * 4 & iVar23 >> 0x12 | (iVar21 >> 0x14 & uVar5) << (bVar17 & 0x1f)) +
                       iVar3);
      uVar8 = puVar24[2];
      puVar24[2] = (((uVar8 >> 0x10) + (uVar7 >> 0x10) >> 1) << 8 |
                   (uVar8 >> 8 & 0xff) + (uVar7 >> 8 & 0xff) >> 1) << 8 |
                   (uVar8 & 0xff) + (uVar7 & 0xff) >> 1;
      puVar25[2] = uVar9;
    }
    iVar23 = iVar23 + iVar16;
    iVar20 = iVar20 + iVar13;
    iVar21 = iVar21 + iVar19;
    uVar9 = (ushort)((uint)iVar20 >> 0x10);
    if (uVar9 < puVar25[3]) {
      uVar7 = *(uint *)((iVar4 * 4 & iVar23 >> 0x12 | (iVar21 >> 0x14 & uVar5) << (bVar17 & 0x1f)) +
                       iVar3);
      uVar8 = puVar24[3];
      puVar24[3] = (((uVar8 >> 0x10) + (uVar7 >> 0x10) >> 1) << 8 |
                   (uVar8 >> 8 & 0xff) + (uVar7 >> 8 & 0xff) >> 1) << 8 |
                   (uVar8 & 0xff) + (uVar7 & 0xff) >> 1;
      puVar25[3] = uVar9;
    }
    iVar23 = iVar23 + iVar16;
    iVar20 = iVar20 + iVar13;
    iVar21 = iVar21 + iVar19;
    uVar9 = (ushort)((uint)iVar20 >> 0x10);
    if (uVar9 < puVar25[4]) {
      uVar7 = *(uint *)((iVar4 * 4 & iVar23 >> 0x12 | (iVar21 >> 0x14 & uVar5) << (bVar17 & 0x1f)) +
                       iVar3);
      uVar8 = puVar24[4];
      puVar24[4] = (((uVar8 >> 0x10) + (uVar7 >> 0x10) >> 1) << 8 |
                   (uVar8 >> 8 & 0xff) + (uVar7 >> 8 & 0xff) >> 1) << 8 |
                   (uVar8 & 0xff) + (uVar7 & 0xff) >> 1;
      puVar25[4] = uVar9;
    }
    iVar23 = iVar23 + iVar16;
    iVar20 = iVar20 + iVar13;
    iVar21 = iVar21 + iVar19;
    uVar9 = (ushort)((uint)iVar20 >> 0x10);
    if (uVar9 < puVar25[5]) {
      uVar7 = *(uint *)((iVar4 * 4 & iVar23 >> 0x12 | (iVar21 >> 0x14 & uVar5) << (bVar17 & 0x1f)) +
                       iVar3);
      uVar8 = puVar24[5];
      puVar24[5] = (((uVar8 >> 0x10) + (uVar7 >> 0x10) >> 1) << 8 |
                   (uVar8 >> 8 & 0xff) + (uVar7 >> 8 & 0xff) >> 1) << 8 |
                   (uVar8 & 0xff) + (uVar7 & 0xff) >> 1;
      puVar25[5] = uVar9;
    }
    iVar23 = iVar23 + iVar16;
    iVar20 = iVar20 + iVar13;
    iVar21 = iVar21 + iVar19;
    uVar9 = (ushort)((uint)iVar20 >> 0x10);
    if (uVar9 < puVar25[6]) {
      uVar7 = *(uint *)((iVar4 * 4 & iVar23 >> 0x12 | (iVar21 >> 0x14 & uVar5) << (bVar17 & 0x1f)) +
                       iVar3);
      uVar8 = puVar24[6];
      puVar24[6] = (((uVar8 >> 0x10) + (uVar7 >> 0x10) >> 1) << 8 |
                   (uVar8 >> 8 & 0xff) + (uVar7 >> 8 & 0xff) >> 1) << 8 |
                   (uVar8 & 0xff) + (uVar7 & 0xff) >> 1;
      puVar25[6] = uVar9;
    }
    iVar20 = iVar20 + iVar13;
    uVar9 = (ushort)((uint)iVar20 >> 0x10);
    if (uVar9 < puVar25[7]) {
      uVar7 = *(uint *)((iVar4 * 4 & iVar23 + iVar16 >> 0x12 |
                        (iVar21 + iVar19 >> 0x14 & uVar5) << (bVar17 & 0x1f)) + iVar3);
      uVar8 = puVar24[7];
      puVar24[7] = (((uVar8 >> 0x10) + (uVar7 >> 0x10) >> 1) << 8 |
                   (uVar8 >> 8 & 0xff) + (uVar7 >> 8 & 0xff) >> 1) << 8 |
                   (uVar8 & 0xff) + (uVar7 & 0xff) >> 1;
      puVar25[7] = uVar9;
    }
    puVar24 = puVar24 + 8;
    param_1 = iVar20 + iVar13;
    puVar25 = puVar25 + 8;
    iVar20 = iVar14;
    iVar21 = iVar15;
  }
  uVar22 = uVar22 & 7;
  if (uVar22 == 0) {
    return;
  }
  iVar12 = (int)(iVar18 + (iVar12 >> 3) * uVar22) >> 9;
  iVar18 = (((int)((iVar10 >> 3) * uVar22 + local_2c) / iVar12) * 0x40000 - iVar20) / (int)uVar22;
  iVar10 = (((int)((iVar11 >> 3) * uVar22 + local_30) / iVar12) * 0x40000 - iVar21) / (int)uVar22;
  switch(uVar22) {
  case 1:
    goto LAB_00711cce;
  case 2:
    goto LAB_00711bf8;
  case 3:
    goto LAB_00711b22;
  case 4:
    goto LAB_00711a4c;
  case 5:
    goto LAB_00711976;
  case 6:
    break;
  case 7:
    if (uVar9 < *puVar25) {
      uVar22 = *(uint *)((iVar4 * 4 & iVar20 >> 0x12 | (iVar21 >> 0x14 & uVar5) << (bVar17 & 0x1f))
                        + iVar3);
      uVar7 = *puVar24;
      *puVar24 = (((uVar7 >> 0x10) + (uVar22 >> 0x10) >> 1) << 8 |
                 (uVar7 >> 8 & 0xff) + (uVar22 >> 8 & 0xff) >> 1) << 8 |
                 (uVar7 & 0xff) + (uVar22 & 0xff) >> 1;
      *puVar25 = uVar9;
    }
    param_1 = param_1 + iVar13;
    iVar20 = iVar20 + iVar18;
    puVar25 = puVar25 + 1;
    puVar24 = puVar24 + 1;
    iVar21 = iVar10 + iVar21;
    break;
  default:
    goto switchD_007117c7_default;
  }
  uVar9 = (ushort)((uint)param_1 >> 0x10);
  if (uVar9 < *puVar25) {
    uVar22 = *puVar24;
    uVar7 = *(uint *)((iVar4 * 4 & iVar20 >> 0x12 | (iVar21 >> 0x14 & uVar5) << (bVar17 & 0x1f)) +
                     iVar3);
    *puVar24 = (((uVar22 >> 0x10) + (uVar7 >> 0x10) >> 1) << 8 |
               (uVar22 >> 8 & 0xff) + (uVar7 >> 8 & 0xff) >> 1) << 8 |
               (uVar22 & 0xff) + (uVar7 & 0xff) >> 1;
    *puVar25 = uVar9;
  }
  param_1 = param_1 + iVar13;
  puVar25 = puVar25 + 1;
  iVar20 = iVar20 + iVar18;
  iVar21 = iVar21 + iVar10;
  puVar24 = puVar24 + 1;
LAB_00711976:
  uVar9 = (ushort)((uint)param_1 >> 0x10);
  if (uVar9 < *puVar25) {
    uVar22 = *puVar24;
    uVar7 = *(uint *)((iVar4 << 2 & iVar20 >> 0x12 | (iVar21 >> 0x14 & uVar5) << (bVar17 & 0x1f)) +
                     iVar3);
    *puVar24 = (((uVar22 >> 0x10) + (uVar7 >> 0x10) >> 1) << 8 |
               (uVar22 >> 8 & 0xff) + (uVar7 >> 8 & 0xff) >> 1) << 8 |
               (uVar22 & 0xff) + (uVar7 & 0xff) >> 1;
    *puVar25 = uVar9;
  }
  param_1 = param_1 + iVar13;
  puVar25 = puVar25 + 1;
  iVar20 = iVar20 + iVar18;
  iVar21 = iVar21 + iVar10;
  puVar24 = puVar24 + 1;
LAB_00711a4c:
  uVar9 = (ushort)((uint)param_1 >> 0x10);
  if (uVar9 < *puVar25) {
    uVar22 = *puVar24;
    uVar7 = *(uint *)((iVar4 << 2 & iVar20 >> 0x12 | (iVar21 >> 0x14 & uVar5) << (bVar17 & 0x1f)) +
                     iVar3);
    *puVar24 = (((uVar22 >> 0x10) + (uVar7 >> 0x10) >> 1) << 8 |
               (uVar22 >> 8 & 0xff) + (uVar7 >> 8 & 0xff) >> 1) << 8 |
               (uVar22 & 0xff) + (uVar7 & 0xff) >> 1;
    *puVar25 = uVar9;
  }
  param_1 = param_1 + iVar13;
  puVar25 = puVar25 + 1;
  iVar20 = iVar20 + iVar18;
  iVar21 = iVar21 + iVar10;
  puVar24 = puVar24 + 1;
LAB_00711b22:
  uVar9 = (ushort)((uint)param_1 >> 0x10);
  if (uVar9 < *puVar25) {
    uVar22 = *puVar24;
    uVar7 = *(uint *)((iVar4 << 2 & iVar20 >> 0x12 | (iVar21 >> 0x14 & uVar5) << (bVar17 & 0x1f)) +
                     iVar3);
    *puVar24 = (((uVar22 >> 0x10) + (uVar7 >> 0x10) >> 1) << 8 |
               (uVar22 >> 8 & 0xff) + (uVar7 >> 8 & 0xff) >> 1) << 8 |
               (uVar22 & 0xff) + (uVar7 & 0xff) >> 1;
    *puVar25 = uVar9;
  }
  param_1 = param_1 + iVar13;
  puVar25 = puVar25 + 1;
  iVar20 = iVar20 + iVar18;
  iVar21 = iVar21 + iVar10;
  puVar24 = puVar24 + 1;
LAB_00711bf8:
  uVar9 = (ushort)((uint)param_1 >> 0x10);
  if (uVar9 < *puVar25) {
    uVar22 = *puVar24;
    uVar7 = *(uint *)((iVar4 << 2 & iVar20 >> 0x12 | (iVar21 >> 0x14 & uVar5) << (bVar17 & 0x1f)) +
                     iVar3);
    *puVar24 = (((uVar22 >> 0x10) + (uVar7 >> 0x10) >> 1) << 8 |
               (uVar22 >> 8 & 0xff) + (uVar7 >> 8 & 0xff) >> 1) << 8 |
               (uVar22 & 0xff) + (uVar7 & 0xff) >> 1;
    *puVar25 = uVar9;
  }
  param_1 = param_1 + iVar13;
  puVar25 = puVar25 + 1;
  iVar20 = iVar20 + iVar18;
  iVar21 = iVar21 + iVar10;
  puVar24 = puVar24 + 1;
LAB_00711cce:
  uVar9 = (ushort)((uint)param_1 >> 0x10);
  if (uVar9 < *puVar25) {
    uVar5 = *(uint *)((iVar4 << 2 & iVar20 >> 0x12 | (iVar21 >> 0x14 & uVar5) << (bVar17 & 0x1f)) +
                     iVar3);
    uVar22 = *puVar24;
    *puVar24 = (((uVar22 >> 0x10) + (uVar5 >> 0x10) >> 1) << 8 |
               (uVar22 >> 8 & 0xff) + (uVar5 >> 8 & 0xff) >> 1) << 8 |
               (uVar22 & 0xff) + (uVar5 & 0xff) >> 1;
    *puVar25 = uVar9;
  }
switchD_007117c7_default:
  return;
}


