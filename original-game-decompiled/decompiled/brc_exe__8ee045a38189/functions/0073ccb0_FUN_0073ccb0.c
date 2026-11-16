
/* ==== FUN_0073ccb0 @ 0073ccb0 ==== 
 * signature: undefined __thiscall FUN_0073ccb0(void * this, int param_1, int param_2)
 * body: 0073ccb0-0073dc26
 */

void __thiscall FUN_0073ccb0(void *this,int param_1,int param_2)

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
  int iVar17;
  byte bVar18;
  int iVar19;
  int iVar20;
  uint uVar21;
  int iVar22;
  uint *puVar23;
  ushort *puVar24;
  int iVar25;
  longlong lVar26;
  int local_5c;
  uint local_40;
  uint local_3c;
  uint local_38;
  int local_2c;
  int local_28;
  
  iVar3 = *(int *)((int)this + 0x1c);
  iVar4 = *(int *)((int)this + 0x20);
  uVar5 = *(uint *)((int)this + 0x24);
  uVar6 = *(undefined4 *)((int)this + 0x28);
  lVar26 = __ftol();
  iVar25 = (int)lVar26;
  lVar26 = __ftol();
  uVar21 = (int)lVar26 - iVar25;
  if (uVar21 == 0) {
    return;
  }
  uVar7 = *(uint *)((int)this + 0x18);
  local_40 = (uint)*(ushort *)((int)this + 0x2c);
  local_3c = (uint)*(ushort *)((int)this + 0x2e);
  local_28 = *(int *)(param_1 + 0x18);
  local_38 = (uint)*(ushort *)((int)this + 0x30);
  local_2c = *(int *)(param_1 + 0x1c);
  puVar23 = (uint *)(*(int *)this + iVar25 * 4);
  iVar19 = *(int *)(param_1 + 0x20);
  param_1 = *(int *)(param_1 + 0x24);
  iVar10 = (*(int *)(param_2 + 0x18) - local_28) / (int)uVar21;
  iVar11 = (*(int *)(param_2 + 0x1c) - local_2c) / (int)uVar21;
  iVar12 = (*(int *)(param_2 + 0x20) - iVar19) / (int)uVar21;
  iVar13 = (*(int *)(param_2 + 0x24) - param_1) / (int)uVar21;
  puVar24 = (ushort *)(*(int *)((int)this + 0x10) + iVar25 * 2);
  puVar1 = puVar24 + uVar21;
  if (puVar24 == puVar1) {
    return;
  }
  do {
    if ((ushort)((uint)param_1 >> 0x10) < *puVar24) break;
    puVar24 = puVar24 + 1;
    param_1 = param_1 + iVar13;
    local_28 = local_28 + iVar10;
    local_2c = local_2c + iVar11;
    puVar23 = puVar23 + 1;
    iVar19 = iVar19 + iVar12;
    uVar21 = uVar21 - 1;
  } while (puVar24 != puVar1);
  if (puVar24 == puVar1) {
    return;
  }
  iVar11 = iVar11 * 8;
  iVar12 = iVar12 * 8;
  iVar10 = iVar10 * 8;
  puVar2 = puVar23 + (uVar21 & 0xfffffff8);
  bVar18 = (byte)uVar6;
  local_5c = local_28 / (iVar19 >> 9) << 0x12;
  iVar25 = local_2c / (iVar19 >> 9) << 0x12;
  while( true ) {
    uVar9 = (ushort)((uint)param_1 >> 0x10);
    if (puVar23 == puVar2) break;
    local_28 = local_28 + iVar10;
    local_2c = local_2c + iVar11;
    iVar19 = iVar19 + iVar12;
    iVar14 = (local_28 / (iVar19 >> 9)) * 0x40000;
    iVar20 = iVar14 - local_5c >> 3;
    iVar15 = (local_2c / (iVar19 >> 9)) * 0x40000;
    iVar16 = iVar15 - iVar25 >> 3;
    if ((uVar9 < *puVar24) &&
       (uVar8 = *(uint *)((iVar4 * 4 & local_5c >> 0x12 |
                          (iVar25 >> 0x14 & uVar5) << (bVar18 & 0x1f)) + iVar3), uVar8 != uVar7)) {
      *puVar23 = (((int)((uVar8 >> 0x10) * local_40) >> 8 & 0xffffU) << 8 |
                 (int)((uVar8 >> 8 & 0xff) * local_3c) >> 8) << 8 |
                 (int)((uVar8 & 0xff) * local_38) >> 8;
      *puVar24 = uVar9;
    }
    uVar9 = (ushort)((uint)(param_1 + iVar13) >> 0x10);
    if ((uVar9 < puVar24[1]) &&
       (uVar8 = *(uint *)((iVar4 * 4 & local_5c + iVar20 >> 0x12 |
                          (iVar25 + iVar16 >> 0x14 & uVar5) << (bVar18 & 0x1f)) + iVar3),
       uVar8 != uVar7)) {
      puVar23[1] = (((int)((uVar8 >> 0x10) * local_40) >> 8 & 0xffffU) << 8 |
                   (int)((uVar8 >> 8 & 0xff) * local_3c) >> 8) << 8 |
                   (int)((uVar8 & 0xff) * local_38) >> 8;
      puVar24[1] = uVar9;
    }
    iVar17 = param_1 + iVar13 + iVar13;
    iVar22 = local_5c + iVar20 + iVar20;
    iVar25 = iVar25 + iVar16 + iVar16;
    uVar9 = (ushort)((uint)iVar17 >> 0x10);
    if ((uVar9 < puVar24[2]) &&
       (uVar8 = *(uint *)((iVar4 * 4 & iVar22 >> 0x12 | (iVar25 >> 0x14 & uVar5) << (bVar18 & 0x1f))
                         + iVar3), uVar8 != uVar7)) {
      puVar23[2] = (((int)((uVar8 >> 0x10) * local_40) >> 8 & 0xffffU) << 8 |
                   (int)((uVar8 >> 8 & 0xff) * local_3c) >> 8) << 8 |
                   (int)((uVar8 & 0xff) * local_38) >> 8;
      puVar24[2] = uVar9;
    }
    iVar17 = iVar17 + iVar13;
    iVar22 = iVar22 + iVar20;
    iVar25 = iVar25 + iVar16;
    uVar9 = (ushort)((uint)iVar17 >> 0x10);
    if ((uVar9 < puVar24[3]) &&
       (uVar8 = *(uint *)((iVar4 * 4 & iVar22 >> 0x12 | (iVar25 >> 0x14 & uVar5) << (bVar18 & 0x1f))
                         + iVar3), uVar8 != uVar7)) {
      puVar23[3] = (((int)((uVar8 >> 0x10) * local_40) >> 8 & 0xffffU) << 8 |
                   (int)((uVar8 >> 8 & 0xff) * local_3c) >> 8) << 8 |
                   (int)((uVar8 & 0xff) * local_38) >> 8;
      puVar24[3] = uVar9;
    }
    iVar17 = iVar17 + iVar13;
    iVar22 = iVar22 + iVar20;
    iVar25 = iVar25 + iVar16;
    uVar9 = (ushort)((uint)iVar17 >> 0x10);
    if ((uVar9 < puVar24[4]) &&
       (uVar8 = *(uint *)((iVar4 * 4 & iVar22 >> 0x12 | (iVar25 >> 0x14 & uVar5) << (bVar18 & 0x1f))
                         + iVar3), uVar8 != uVar7)) {
      puVar23[4] = (((int)((uVar8 >> 0x10) * local_40) >> 8 & 0xffffU) << 8 |
                   (int)((uVar8 >> 8 & 0xff) * local_3c) >> 8) << 8 |
                   (int)((uVar8 & 0xff) * local_38) >> 8;
      puVar24[4] = uVar9;
    }
    iVar17 = iVar17 + iVar13;
    iVar22 = iVar22 + iVar20;
    iVar25 = iVar25 + iVar16;
    uVar9 = (ushort)((uint)iVar17 >> 0x10);
    if ((uVar9 < puVar24[5]) &&
       (uVar8 = *(uint *)((iVar4 * 4 & iVar22 >> 0x12 | (iVar25 >> 0x14 & uVar5) << (bVar18 & 0x1f))
                         + iVar3), uVar8 != uVar7)) {
      puVar23[5] = (((int)((uVar8 >> 0x10) * local_40) >> 8 & 0xffffU) << 8 |
                   (int)((uVar8 >> 8 & 0xff) * local_3c) >> 8) << 8 |
                   (int)((uVar8 & 0xff) * local_38) >> 8;
      puVar24[5] = uVar9;
    }
    iVar17 = iVar17 + iVar13;
    iVar22 = iVar22 + iVar20;
    iVar25 = iVar25 + iVar16;
    uVar9 = (ushort)((uint)iVar17 >> 0x10);
    if ((uVar9 < puVar24[6]) &&
       (uVar8 = *(uint *)((iVar4 * 4 & iVar22 >> 0x12 | (iVar25 >> 0x14 & uVar5) << (bVar18 & 0x1f))
                         + iVar3), uVar8 != uVar7)) {
      puVar23[6] = (((int)((uVar8 >> 0x10) * local_40) >> 8 & 0xffffU) << 8 |
                   (int)((uVar8 >> 8 & 0xff) * local_3c) >> 8) << 8 |
                   (int)((uVar8 & 0xff) * local_38) >> 8;
      puVar24[6] = uVar9;
    }
    iVar17 = iVar17 + iVar13;
    uVar9 = (ushort)((uint)iVar17 >> 0x10);
    if ((uVar9 < puVar24[7]) &&
       (uVar8 = *(uint *)((iVar4 * 4 & iVar22 + iVar20 >> 0x12 |
                          (iVar25 + iVar16 >> 0x14 & uVar5) << (bVar18 & 0x1f)) + iVar3),
       uVar8 != uVar7)) {
      puVar23[7] = (((int)((uVar8 >> 0x10) * local_40) >> 8 & 0xffffU) << 8 |
                   (int)((uVar8 >> 8 & 0xff) * local_3c) >> 8) << 8 |
                   (int)((uVar8 & 0xff) * local_38) >> 8;
      puVar24[7] = uVar9;
    }
    param_1 = iVar17 + iVar13;
    puVar23 = puVar23 + 8;
    puVar24 = puVar24 + 8;
    local_5c = iVar14;
    iVar25 = iVar15;
  }
  uVar21 = uVar21 & 7;
  if (uVar21 == 0) {
    return;
  }
  iVar12 = (int)(iVar19 + (iVar12 >> 3) * uVar21) >> 9;
  iVar19 = (((int)((iVar10 >> 3) * uVar21 + local_28) / iVar12) * 0x40000 - local_5c) / (int)uVar21;
  iVar10 = (((int)((iVar11 >> 3) * uVar21 + local_2c) / iVar12) * 0x40000 - iVar25) / (int)uVar21;
  switch(uVar21) {
  case 1:
    goto LAB_0073db78;
  case 2:
    goto LAB_0073da8c;
  case 3:
    goto LAB_0073d9a2;
  case 4:
    goto LAB_0073d8b8;
  case 5:
    goto LAB_0073d7ce;
  case 6:
    break;
  case 7:
    if ((uVar9 < *puVar24) &&
       (uVar21 = *(uint *)((iVar4 * 4 & local_5c >> 0x12 |
                           (iVar25 >> 0x14 & uVar5) << (bVar18 & 0x1f)) + iVar3), uVar21 != uVar7))
    {
      *puVar23 = (((int)((uVar21 >> 0x10) * local_40) >> 8 & 0xffffU) << 8 |
                 (int)((uVar21 >> 8 & 0xff) * local_3c) >> 8) << 8 |
                 (int)((uVar21 & 0xff) * local_38) >> 8;
      *puVar24 = uVar9;
    }
    param_1 = param_1 + iVar13;
    local_5c = iVar19 + local_5c;
    puVar24 = puVar24 + 1;
    iVar25 = iVar10 + iVar25;
    puVar23 = puVar23 + 1;
    break;
  default:
    goto switchD_0073d5f2_default;
  }
  uVar9 = (ushort)((uint)param_1 >> 0x10);
  if ((uVar9 < *puVar24) &&
     (uVar21 = *(uint *)((iVar4 * 4 & local_5c >> 0x12 | (iVar25 >> 0x14 & uVar5) << (bVar18 & 0x1f)
                         ) + iVar3), uVar21 != uVar7)) {
    *puVar23 = (((int)((uVar21 >> 0x10) * local_40) >> 8 & 0xffffU) << 8 |
               (int)((uVar21 >> 8 & 0xff) * local_3c) >> 8) << 8 |
               (int)((uVar21 & 0xff) * local_38) >> 8;
    *puVar24 = uVar9;
  }
  param_1 = param_1 + iVar13;
  puVar24 = puVar24 + 1;
  local_5c = local_5c + iVar19;
  iVar25 = iVar25 + iVar10;
  puVar23 = puVar23 + 1;
LAB_0073d7ce:
  uVar9 = (ushort)((uint)param_1 >> 0x10);
  if ((uVar9 < *puVar24) &&
     (uVar21 = *(uint *)((iVar4 * 4 & local_5c >> 0x12 | (iVar25 >> 0x14 & uVar5) << (bVar18 & 0x1f)
                         ) + iVar3), uVar21 != uVar7)) {
    *puVar23 = (((int)((uVar21 >> 0x10) * local_40) >> 8 & 0xffffU) << 8 |
               (int)((uVar21 >> 8 & 0xff) * local_3c) >> 8) << 8 |
               (int)((uVar21 & 0xff) * local_38) >> 8;
    *puVar24 = uVar9;
  }
  param_1 = param_1 + iVar13;
  puVar24 = puVar24 + 1;
  local_5c = local_5c + iVar19;
  iVar25 = iVar25 + iVar10;
  puVar23 = puVar23 + 1;
LAB_0073d8b8:
  uVar9 = (ushort)((uint)param_1 >> 0x10);
  if ((uVar9 < *puVar24) &&
     (uVar21 = *(uint *)((iVar4 * 4 & local_5c >> 0x12 | (iVar25 >> 0x14 & uVar5) << (bVar18 & 0x1f)
                         ) + iVar3), uVar21 != uVar7)) {
    *puVar23 = (((int)((uVar21 >> 0x10) * local_40) >> 8 & 0xffffU) << 8 |
               (int)((uVar21 >> 8 & 0xff) * local_3c) >> 8) << 8 |
               (int)((uVar21 & 0xff) * local_38) >> 8;
    *puVar24 = uVar9;
  }
  param_1 = param_1 + iVar13;
  puVar24 = puVar24 + 1;
  local_5c = local_5c + iVar19;
  iVar25 = iVar25 + iVar10;
  puVar23 = puVar23 + 1;
LAB_0073d9a2:
  uVar9 = (ushort)((uint)param_1 >> 0x10);
  if ((uVar9 < *puVar24) &&
     (uVar21 = *(uint *)((iVar4 * 4 & local_5c >> 0x12 | (iVar25 >> 0x14 & uVar5) << (bVar18 & 0x1f)
                         ) + iVar3), uVar21 != uVar7)) {
    *puVar23 = (((int)((uVar21 >> 0x10) * local_40) >> 8 & 0xffffU) << 8 |
               (int)((uVar21 >> 8 & 0xff) * local_3c) >> 8) << 8 |
               (int)((uVar21 & 0xff) * local_38) >> 8;
    *puVar24 = uVar9;
  }
  param_1 = param_1 + iVar13;
  puVar24 = puVar24 + 1;
  local_5c = local_5c + iVar19;
  iVar25 = iVar25 + iVar10;
  puVar23 = puVar23 + 1;
LAB_0073da8c:
  uVar9 = (ushort)((uint)param_1 >> 0x10);
  if ((uVar9 < *puVar24) &&
     (uVar21 = *(uint *)((iVar4 * 4 & local_5c >> 0x12 | (iVar25 >> 0x14 & uVar5) << (bVar18 & 0x1f)
                         ) + iVar3), uVar21 != uVar7)) {
    *puVar23 = (((int)((uVar21 >> 0x10) * local_40) >> 8 & 0xffffU) << 8 |
               (int)((uVar21 >> 8 & 0xff) * local_3c) >> 8) << 8 |
               (int)((uVar21 & 0xff) * local_38) >> 8;
    *puVar24 = uVar9;
  }
  param_1 = param_1 + iVar13;
  puVar24 = puVar24 + 1;
  local_5c = local_5c + iVar19;
  iVar25 = iVar25 + iVar10;
  puVar23 = puVar23 + 1;
LAB_0073db78:
  uVar9 = (ushort)((uint)param_1 >> 0x10);
  if ((uVar9 < *puVar24) &&
     (uVar5 = *(uint *)((iVar4 << 2 & local_5c >> 0x12 | (iVar25 >> 0x14 & uVar5) << (bVar18 & 0x1f)
                        ) + iVar3), uVar5 != uVar7)) {
    *puVar23 = (((int)((uVar5 >> 0x10) * local_40) >> 8 & 0xffffU) << 8 |
               (int)((uVar5 >> 8 & 0xff) * local_3c) >> 8) << 8 |
               (int)((uVar5 & 0xff) * local_38) >> 8;
    *puVar24 = uVar9;
  }
switchD_0073d5f2_default:
  return;
}


