
/* ==== FUN_0074c2d0 @ 0074c2d0 ==== 
 * signature: undefined __thiscall FUN_0074c2d0(void * this, int param_1, int param_2)
 * body: 0074c2d0-0074d1e8
 */

void __thiscall FUN_0074c2d0(void *this,int param_1,int param_2)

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
  int iVar23;
  uint uVar24;
  int iVar25;
  ushort *puVar26;
  uint *puVar27;
  longlong lVar28;
  int local_30;
  int local_2c;
  
  iVar3 = *(int *)((int)this + 0x1c);
  iVar4 = *(int *)((int)this + 0x20);
  uVar5 = *(uint *)((int)this + 0x24);
  uVar6 = *(undefined4 *)((int)this + 0x28);
  lVar28 = __ftol();
  iVar22 = (int)lVar28;
  lVar28 = __ftol();
  uVar24 = (int)lVar28 - iVar22;
  if (uVar24 == 0) {
    return;
  }
  uVar7 = *(uint *)((int)this + 0x18);
  local_30 = *(int *)(param_1 + 0x18);
  local_2c = *(int *)(param_1 + 0x1c);
  puVar27 = (uint *)(*(int *)this + iVar22 * 4);
  iVar20 = *(int *)(param_1 + 0x20);
  param_1 = *(int *)(param_1 + 0x24);
  iVar11 = (*(int *)(param_2 + 0x18) - local_30) / (int)uVar24;
  iVar12 = (*(int *)(param_2 + 0x1c) - local_2c) / (int)uVar24;
  iVar13 = (*(int *)(param_2 + 0x20) - iVar20) / (int)uVar24;
  iVar14 = (*(int *)(param_2 + 0x24) - param_1) / (int)uVar24;
  puVar26 = (ushort *)(*(int *)((int)this + 0x10) + iVar22 * 2);
  puVar1 = puVar26 + uVar24;
  if (puVar26 == puVar1) {
    return;
  }
  do {
    if ((ushort)((uint)param_1 >> 0x10) < *puVar26) break;
    puVar26 = puVar26 + 1;
    param_1 = param_1 + iVar14;
    local_30 = local_30 + iVar11;
    local_2c = local_2c + iVar12;
    puVar27 = puVar27 + 1;
    iVar20 = iVar20 + iVar13;
    uVar24 = uVar24 - 1;
  } while (puVar26 != puVar1);
  if (puVar26 == puVar1) {
    return;
  }
  iVar12 = iVar12 * 8;
  iVar13 = iVar13 * 8;
  iVar11 = iVar11 * 8;
  puVar2 = puVar27 + (uVar24 & 0xfffffff8);
  bVar19 = (byte)uVar6;
  iVar22 = local_30 / (iVar20 >> 9) << 0x12;
  iVar23 = local_2c / (iVar20 >> 9) << 0x12;
  while( true ) {
    uVar10 = (ushort)((uint)param_1 >> 0x10);
    if (puVar27 == puVar2) break;
    local_30 = local_30 + iVar11;
    iVar20 = iVar20 + iVar13;
    local_2c = local_2c + iVar12;
    iVar15 = (local_30 / (iVar20 >> 9)) * 0x40000;
    iVar21 = iVar15 - iVar22 >> 3;
    iVar16 = (local_2c / (iVar20 >> 9)) * 0x40000;
    iVar17 = iVar16 - iVar23 >> 3;
    if ((uVar10 < *puVar26) &&
       (uVar8 = *(uint *)((iVar22 >> 0x12 & iVar4 * 4 | (iVar23 >> 0x14 & uVar5) << (bVar19 & 0x1f))
                         + iVar3), uVar8 != uVar7)) {
      uVar9 = *puVar27;
      *puVar27 = (((uVar9 >> 0x10) + (uVar8 >> 0x10) >> 1) << 8 |
                 (uVar9 >> 8 & 0xff) + (uVar8 >> 8 & 0xff) >> 1) << 8 |
                 (uVar9 & 0xff) + (uVar8 & 0xff) >> 1;
      *puVar26 = uVar10;
    }
    uVar10 = (ushort)((uint)(param_1 + iVar14) >> 0x10);
    if ((uVar10 < puVar26[1]) &&
       (uVar8 = *(uint *)((iVar22 + iVar21 >> 0x12 & iVar4 * 4 |
                          (iVar23 + iVar17 >> 0x14 & uVar5) << (bVar19 & 0x1f)) + iVar3),
       uVar8 != uVar7)) {
      uVar9 = puVar27[1];
      puVar27[1] = (((uVar9 >> 0x10) + (uVar8 >> 0x10) >> 1) << 8 |
                   (uVar9 >> 8 & 0xff) + (uVar8 >> 8 & 0xff) >> 1) << 8 |
                   (uVar9 & 0xff) + (uVar8 & 0xff) >> 1;
      puVar26[1] = uVar10;
    }
    iVar18 = param_1 + iVar14 + iVar14;
    iVar25 = iVar22 + iVar21 + iVar21;
    iVar22 = iVar23 + iVar17 + iVar17;
    uVar10 = (ushort)((uint)iVar18 >> 0x10);
    if ((uVar10 < puVar26[2]) &&
       (uVar8 = *(uint *)((iVar25 >> 0x12 & iVar4 * 4 | (iVar22 >> 0x14 & uVar5) << (bVar19 & 0x1f))
                         + iVar3), uVar8 != uVar7)) {
      uVar9 = puVar27[2];
      puVar27[2] = (((uVar9 >> 0x10) + (uVar8 >> 0x10) >> 1) << 8 |
                   (uVar9 >> 8 & 0xff) + (uVar8 >> 8 & 0xff) >> 1) << 8 |
                   (uVar9 & 0xff) + (uVar8 & 0xff) >> 1;
      puVar26[2] = uVar10;
    }
    iVar18 = iVar18 + iVar14;
    iVar25 = iVar25 + iVar21;
    iVar22 = iVar22 + iVar17;
    uVar10 = (ushort)((uint)iVar18 >> 0x10);
    if ((uVar10 < puVar26[3]) &&
       (uVar8 = *(uint *)((iVar25 >> 0x12 & iVar4 * 4 | (iVar22 >> 0x14 & uVar5) << (bVar19 & 0x1f))
                         + iVar3), uVar8 != uVar7)) {
      uVar9 = puVar27[3];
      puVar27[3] = (((uVar9 >> 0x10) + (uVar8 >> 0x10) >> 1) << 8 |
                   (uVar9 >> 8 & 0xff) + (uVar8 >> 8 & 0xff) >> 1) << 8 |
                   (uVar9 & 0xff) + (uVar8 & 0xff) >> 1;
      puVar26[3] = uVar10;
    }
    iVar18 = iVar18 + iVar14;
    iVar25 = iVar25 + iVar21;
    iVar22 = iVar22 + iVar17;
    uVar10 = (ushort)((uint)iVar18 >> 0x10);
    if ((uVar10 < puVar26[4]) &&
       (uVar8 = *(uint *)((iVar25 >> 0x12 & iVar4 * 4 | (iVar22 >> 0x14 & uVar5) << (bVar19 & 0x1f))
                         + iVar3), uVar8 != uVar7)) {
      uVar9 = puVar27[4];
      puVar27[4] = (((uVar9 >> 0x10) + (uVar8 >> 0x10) >> 1) << 8 |
                   (uVar9 >> 8 & 0xff) + (uVar8 >> 8 & 0xff) >> 1) << 8 |
                   (uVar9 & 0xff) + (uVar8 & 0xff) >> 1;
      puVar26[4] = uVar10;
    }
    iVar18 = iVar18 + iVar14;
    iVar25 = iVar25 + iVar21;
    iVar22 = iVar22 + iVar17;
    uVar10 = (ushort)((uint)iVar18 >> 0x10);
    if ((uVar10 < puVar26[5]) &&
       (uVar8 = *(uint *)((iVar25 >> 0x12 & iVar4 * 4 | (iVar22 >> 0x14 & uVar5) << (bVar19 & 0x1f))
                         + iVar3), uVar8 != uVar7)) {
      uVar9 = puVar27[5];
      puVar27[5] = (((uVar9 >> 0x10) + (uVar8 >> 0x10) >> 1) << 8 |
                   (uVar9 >> 8 & 0xff) + (uVar8 >> 8 & 0xff) >> 1) << 8 |
                   (uVar9 & 0xff) + (uVar8 & 0xff) >> 1;
      puVar26[5] = uVar10;
    }
    iVar18 = iVar18 + iVar14;
    iVar25 = iVar25 + iVar21;
    iVar22 = iVar22 + iVar17;
    uVar10 = (ushort)((uint)iVar18 >> 0x10);
    if ((uVar10 < puVar26[6]) &&
       (uVar8 = *(uint *)((iVar25 >> 0x12 & iVar4 * 4 | (iVar22 >> 0x14 & uVar5) << (bVar19 & 0x1f))
                         + iVar3), uVar8 != uVar7)) {
      uVar9 = puVar27[6];
      puVar27[6] = (((uVar9 >> 0x10) + (uVar8 >> 0x10) >> 1) << 8 |
                   (uVar9 >> 8 & 0xff) + (uVar8 >> 8 & 0xff) >> 1) << 8 |
                   (uVar9 & 0xff) + (uVar8 & 0xff) >> 1;
      puVar26[6] = uVar10;
    }
    iVar18 = iVar18 + iVar14;
    uVar10 = (ushort)((uint)iVar18 >> 0x10);
    if ((uVar10 < puVar26[7]) &&
       (uVar8 = *(uint *)((iVar25 + iVar21 >> 0x12 & iVar4 * 4 |
                          (iVar22 + iVar17 >> 0x14 & uVar5) << (bVar19 & 0x1f)) + iVar3),
       uVar8 != uVar7)) {
      uVar9 = puVar27[7];
      puVar27[7] = (((uVar9 >> 0x10) + (uVar8 >> 0x10) >> 1) << 8 |
                   (uVar9 >> 8 & 0xff) + (uVar8 >> 8 & 0xff) >> 1) << 8 |
                   (uVar9 & 0xff) + (uVar8 & 0xff) >> 1;
      puVar26[7] = uVar10;
    }
    puVar27 = puVar27 + 8;
    param_1 = iVar18 + iVar14;
    puVar26 = puVar26 + 8;
    iVar22 = iVar15;
    iVar23 = iVar16;
  }
  uVar24 = uVar24 & 7;
  if (uVar24 == 0) {
    return;
  }
  iVar13 = (int)(iVar20 + (iVar13 >> 3) * uVar24) >> 9;
  iVar20 = (((int)((iVar11 >> 3) * uVar24 + local_30) / iVar13) * 0x40000 - iVar22) / (int)uVar24;
  iVar11 = (((int)((iVar12 >> 3) * uVar24 + local_2c) / iVar13) * 0x40000 - iVar23) / (int)uVar24;
  switch(uVar24) {
  case 1:
    goto LAB_0074d140;
  case 2:
    goto LAB_0074d05a;
  case 3:
    goto LAB_0074cf74;
  case 4:
    goto LAB_0074ce8e;
  case 5:
    goto LAB_0074cda8;
  case 6:
    break;
  case 7:
    if ((uVar10 < *puVar26) &&
       (uVar24 = *(uint *)((iVar22 >> 0x12 & iVar4 * 4 | (iVar23 >> 0x14 & uVar5) << (bVar19 & 0x1f)
                           ) + iVar3), uVar24 != uVar7)) {
      uVar8 = *puVar27;
      *puVar27 = (((uVar8 >> 0x10) + (uVar24 >> 0x10) >> 1) << 8 |
                 (uVar8 >> 8 & 0xff) + (uVar24 >> 8 & 0xff) >> 1) << 8 |
                 (uVar8 & 0xff) + (uVar24 & 0xff) >> 1;
      *puVar26 = uVar10;
    }
    param_1 = param_1 + iVar14;
    puVar26 = puVar26 + 1;
    iVar23 = iVar23 + iVar11;
    puVar27 = puVar27 + 1;
    iVar22 = iVar20 + iVar22;
    break;
  default:
    goto switchD_0074cbdd_default;
  }
  uVar10 = (ushort)((uint)param_1 >> 0x10);
  if ((uVar10 < *puVar26) &&
     (uVar24 = *(uint *)((iVar22 >> 0x12 & iVar4 * 4 | (iVar23 >> 0x14 & uVar5) << (bVar19 & 0x1f))
                        + iVar3), uVar24 != uVar7)) {
    uVar8 = *puVar27;
    *puVar27 = (((uVar8 >> 0x10) + (uVar24 >> 0x10) >> 1) << 8 |
               (uVar8 >> 8 & 0xff) + (uVar24 >> 8 & 0xff) >> 1) << 8 |
               (uVar8 & 0xff) + (uVar24 & 0xff) >> 1;
    *puVar26 = uVar10;
  }
  param_1 = param_1 + iVar14;
  puVar26 = puVar26 + 1;
  iVar22 = iVar22 + iVar20;
  iVar23 = iVar23 + iVar11;
  puVar27 = puVar27 + 1;
LAB_0074cda8:
  uVar10 = (ushort)((uint)param_1 >> 0x10);
  if ((uVar10 < *puVar26) &&
     (uVar24 = *(uint *)((iVar22 >> 0x12 & iVar4 * 4 | (iVar23 >> 0x14 & uVar5) << (bVar19 & 0x1f))
                        + iVar3), uVar24 != uVar7)) {
    uVar8 = *puVar27;
    *puVar27 = (((uVar8 >> 0x10) + (uVar24 >> 0x10) >> 1) << 8 |
               (uVar8 >> 8 & 0xff) + (uVar24 >> 8 & 0xff) >> 1) << 8 |
               (uVar8 & 0xff) + (uVar24 & 0xff) >> 1;
    *puVar26 = uVar10;
  }
  param_1 = param_1 + iVar14;
  puVar26 = puVar26 + 1;
  iVar22 = iVar22 + iVar20;
  iVar23 = iVar23 + iVar11;
  puVar27 = puVar27 + 1;
LAB_0074ce8e:
  uVar10 = (ushort)((uint)param_1 >> 0x10);
  if ((uVar10 < *puVar26) &&
     (uVar24 = *(uint *)((iVar22 >> 0x12 & iVar4 * 4 | (iVar23 >> 0x14 & uVar5) << (bVar19 & 0x1f))
                        + iVar3), uVar24 != uVar7)) {
    uVar8 = *puVar27;
    *puVar27 = (((uVar8 >> 0x10) + (uVar24 >> 0x10) >> 1) << 8 |
               (uVar8 >> 8 & 0xff) + (uVar24 >> 8 & 0xff) >> 1) << 8 |
               (uVar8 & 0xff) + (uVar24 & 0xff) >> 1;
    *puVar26 = uVar10;
  }
  param_1 = param_1 + iVar14;
  puVar26 = puVar26 + 1;
  iVar22 = iVar22 + iVar20;
  iVar23 = iVar23 + iVar11;
  puVar27 = puVar27 + 1;
LAB_0074cf74:
  uVar10 = (ushort)((uint)param_1 >> 0x10);
  if ((uVar10 < *puVar26) &&
     (uVar24 = *(uint *)((iVar22 >> 0x12 & iVar4 * 4 | (iVar23 >> 0x14 & uVar5) << (bVar19 & 0x1f))
                        + iVar3), uVar24 != uVar7)) {
    uVar8 = *puVar27;
    *puVar27 = (((uVar8 >> 0x10) + (uVar24 >> 0x10) >> 1) << 8 |
               (uVar8 >> 8 & 0xff) + (uVar24 >> 8 & 0xff) >> 1) << 8 |
               (uVar8 & 0xff) + (uVar24 & 0xff) >> 1;
    *puVar26 = uVar10;
  }
  param_1 = param_1 + iVar14;
  puVar26 = puVar26 + 1;
  iVar22 = iVar22 + iVar20;
  iVar23 = iVar23 + iVar11;
  puVar27 = puVar27 + 1;
LAB_0074d05a:
  uVar10 = (ushort)((uint)param_1 >> 0x10);
  if ((uVar10 < *puVar26) &&
     (uVar24 = *(uint *)((iVar22 >> 0x12 & iVar4 * 4 | (iVar23 >> 0x14 & uVar5) << (bVar19 & 0x1f))
                        + iVar3), uVar24 != uVar7)) {
    uVar8 = *puVar27;
    *puVar27 = (((uVar8 >> 0x10) + (uVar24 >> 0x10) >> 1) << 8 |
               (uVar8 >> 8 & 0xff) + (uVar24 >> 8 & 0xff) >> 1) << 8 |
               (uVar8 & 0xff) + (uVar24 & 0xff) >> 1;
    *puVar26 = uVar10;
  }
  param_1 = param_1 + iVar14;
  puVar26 = puVar26 + 1;
  iVar22 = iVar22 + iVar20;
  iVar23 = iVar23 + iVar11;
  puVar27 = puVar27 + 1;
LAB_0074d140:
  uVar10 = (ushort)((uint)param_1 >> 0x10);
  if ((uVar10 < *puVar26) &&
     (uVar5 = *(uint *)((iVar22 >> 0x12 & iVar4 * 4 | (iVar23 >> 0x14 & uVar5) << (bVar19 & 0x1f)) +
                       iVar3), uVar5 != uVar7)) {
    uVar24 = *puVar27;
    *puVar27 = (((uVar24 >> 0x10) + (uVar5 >> 0x10) >> 1) << 8 |
               (uVar24 >> 8 & 0xff) + (uVar5 >> 8 & 0xff) >> 1) << 8 |
               (uVar24 & 0xff) + (uVar5 & 0xff) >> 1;
    *puVar26 = uVar10;
  }
switchD_0074cbdd_default:
  return;
}


