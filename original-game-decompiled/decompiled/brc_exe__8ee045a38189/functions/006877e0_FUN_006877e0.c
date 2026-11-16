
/* ==== FUN_006877e0 @ 006877e0 ==== 
 * signature: undefined __thiscall FUN_006877e0(void * this, int param_1, int param_2)
 * body: 006877e0-006881ed
 */

void __thiscall FUN_006877e0(void *this,int param_1,int param_2)

{
  ushort *puVar1;
  ushort uVar2;
  ushort uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  ushort uVar8;
  int iVar9;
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
  uint uVar20;
  int iVar21;
  ushort *puVar22;
  ushort *puVar23;
  int iVar24;
  longlong lVar25;
  longlong lVar26;
  int local_28;
  int local_1c;
  
  iVar4 = *(int *)((int)this + 0x1c);
  iVar5 = *(int *)((int)this + 0x20);
  uVar6 = *(uint *)((int)this + 0x24);
  uVar7 = *(undefined4 *)((int)this + 0x28);
  lVar25 = __ftol();
  lVar26 = __ftol();
  uVar20 = (int)lVar26 - (int)lVar25;
  if (uVar20 == 0) {
    return;
  }
  uVar2 = *(ushort *)((int)this + 0x18);
  iVar21 = (int)lVar25 * 2;
  puVar22 = (ushort *)(*(int *)this + iVar21);
  local_28 = *(int *)(param_1 + 0x1c);
  local_1c = *(int *)(param_1 + 0x18);
  iVar18 = *(int *)(param_1 + 0x20);
  iVar9 = (*(int *)(param_2 + 0x18) - local_1c) / (int)uVar20;
  param_1 = *(int *)(param_1 + 0x24);
  iVar10 = (*(int *)(param_2 + 0x1c) - local_28) / (int)uVar20;
  iVar11 = (*(int *)(param_2 + 0x20) - iVar18) / (int)uVar20;
  iVar12 = (*(int *)(param_2 + 0x24) - param_1) / (int)uVar20;
  puVar23 = (ushort *)(*(int *)((int)this + 0x10) + iVar21);
  puVar1 = puVar23 + uVar20;
  if (puVar23 == puVar1) {
    return;
  }
  do {
    if ((ushort)((uint)param_1 >> 0x10) < *puVar23) break;
    param_1 = param_1 + iVar12;
    local_1c = local_1c + iVar9;
    local_28 = local_28 + iVar10;
    puVar23 = puVar23 + 1;
    iVar18 = iVar18 + iVar11;
    uVar20 = uVar20 - 1;
    puVar22 = puVar22 + 1;
  } while (puVar23 != puVar1);
  if (puVar23 == puVar1) {
    return;
  }
  iVar10 = iVar10 * 8;
  iVar9 = iVar9 * 8;
  iVar11 = iVar11 * 8;
  puVar1 = puVar22 + (uVar20 & 0xfffffff8);
  bVar17 = (byte)uVar7;
  iVar21 = local_1c / (iVar18 >> 9) << 0x12;
  iVar24 = local_28 / (iVar18 >> 9) << 0x12;
  while( true ) {
    uVar8 = (ushort)((uint)param_1 >> 0x10);
    if (puVar22 == puVar1) break;
    local_1c = local_1c + iVar9;
    local_28 = local_28 + iVar10;
    iVar18 = iVar18 + iVar11;
    iVar13 = (local_1c / (iVar18 >> 9)) * 0x40000;
    iVar19 = iVar13 - iVar21 >> 3;
    iVar14 = (local_28 / (iVar18 >> 9)) * 0x40000;
    iVar15 = iVar14 - iVar24 >> 3;
    if ((uVar8 < *puVar23) &&
       (uVar3 = *(ushort *)
                 ((iVar5 * 2 & iVar21 >> 0x13 | (iVar24 >> 0x14 & uVar6) << (bVar17 & 0x1f)) + iVar4
                 ), uVar3 != uVar2)) {
      *puVar22 = (ushort)((int)((uVar3 & 0xfffffbde) + (*puVar22 & 0xfffffbde)) >> 1);
      *puVar23 = uVar8;
    }
    uVar8 = (ushort)((uint)(param_1 + iVar12) >> 0x10);
    if ((uVar8 < puVar23[1]) &&
       (uVar3 = *(ushort *)
                 ((iVar5 * 2 & iVar21 + iVar19 >> 0x13 |
                  (iVar24 + iVar15 >> 0x14 & uVar6) << (bVar17 & 0x1f)) + iVar4), uVar3 != uVar2)) {
      puVar22[1] = (ushort)((int)((uVar3 & 0xfffffbde) + (puVar22[1] & 0xfffffbde)) >> 1);
      puVar23[1] = uVar8;
    }
    iVar16 = param_1 + iVar12 + iVar12;
    iVar21 = iVar21 + iVar19 + iVar19;
    iVar24 = iVar24 + iVar15 + iVar15;
    uVar8 = (ushort)((uint)iVar16 >> 0x10);
    if ((uVar8 < puVar23[2]) &&
       (uVar3 = *(ushort *)
                 ((iVar5 * 2 & iVar21 >> 0x13 | (iVar24 >> 0x14 & uVar6) << (bVar17 & 0x1f)) + iVar4
                 ), uVar3 != uVar2)) {
      puVar22[2] = (ushort)((int)((uVar3 & 0xfffffbde) + (puVar22[2] & 0xfffffbde)) >> 1);
      puVar23[2] = uVar8;
    }
    iVar16 = iVar16 + iVar12;
    iVar21 = iVar21 + iVar19;
    iVar24 = iVar24 + iVar15;
    uVar8 = (ushort)((uint)iVar16 >> 0x10);
    if ((uVar8 < puVar23[3]) &&
       (uVar3 = *(ushort *)
                 ((iVar5 * 2 & iVar21 >> 0x13 | (iVar24 >> 0x14 & uVar6) << (bVar17 & 0x1f)) + iVar4
                 ), uVar3 != uVar2)) {
      puVar22[3] = (ushort)((int)((uVar3 & 0xfffffbde) + (puVar22[3] & 0xfffffbde)) >> 1);
      puVar23[3] = uVar8;
    }
    iVar16 = iVar16 + iVar12;
    iVar21 = iVar21 + iVar19;
    iVar24 = iVar24 + iVar15;
    uVar8 = (ushort)((uint)iVar16 >> 0x10);
    if ((uVar8 < puVar23[4]) &&
       (uVar3 = *(ushort *)
                 ((iVar5 * 2 & iVar21 >> 0x13 | (iVar24 >> 0x14 & uVar6) << (bVar17 & 0x1f)) + iVar4
                 ), uVar3 != uVar2)) {
      puVar22[4] = (ushort)((int)((uVar3 & 0xfffffbde) + (puVar22[4] & 0xfffffbde)) >> 1);
      puVar23[4] = uVar8;
    }
    iVar16 = iVar16 + iVar12;
    iVar21 = iVar21 + iVar19;
    iVar24 = iVar24 + iVar15;
    uVar8 = (ushort)((uint)iVar16 >> 0x10);
    if ((uVar8 < puVar23[5]) &&
       (uVar3 = *(ushort *)
                 ((iVar5 * 2 & iVar21 >> 0x13 | (iVar24 >> 0x14 & uVar6) << (bVar17 & 0x1f)) + iVar4
                 ), uVar3 != uVar2)) {
      puVar22[5] = (ushort)((int)((uVar3 & 0xfffffbde) + (puVar22[5] & 0xfffffbde)) >> 1);
      puVar23[5] = uVar8;
    }
    iVar16 = iVar16 + iVar12;
    iVar21 = iVar21 + iVar19;
    iVar24 = iVar24 + iVar15;
    uVar8 = (ushort)((uint)iVar16 >> 0x10);
    if ((uVar8 < puVar23[6]) &&
       (uVar3 = *(ushort *)
                 ((iVar5 * 2 & iVar21 >> 0x13 | (iVar24 >> 0x14 & uVar6) << (bVar17 & 0x1f)) + iVar4
                 ), uVar3 != uVar2)) {
      puVar22[6] = (ushort)((int)((uVar3 & 0xfffffbde) + (puVar22[6] & 0xfffffbde)) >> 1);
      puVar23[6] = uVar8;
    }
    iVar16 = iVar16 + iVar12;
    uVar8 = (ushort)((uint)iVar16 >> 0x10);
    if ((uVar8 < puVar23[7]) &&
       (uVar3 = *(ushort *)
                 ((iVar5 * 2 & iVar21 + iVar19 >> 0x13 |
                  (iVar24 + iVar15 >> 0x14 & uVar6) << (bVar17 & 0x1f)) + iVar4), uVar3 != uVar2)) {
      puVar22[7] = (ushort)((int)((uVar3 & 0xfffffbde) + (puVar22[7] & 0xfffffbde)) >> 1);
      puVar23[7] = uVar8;
    }
    puVar22 = puVar22 + 8;
    param_1 = iVar16 + iVar12;
    puVar23 = puVar23 + 8;
    iVar21 = iVar13;
    iVar24 = iVar14;
  }
  uVar20 = uVar20 & 7;
  if (uVar20 == 0) {
    return;
  }
  iVar11 = (int)(iVar18 + (iVar11 >> 3) * uVar20) >> 9;
  iVar18 = (((int)((iVar9 >> 3) * uVar20 + local_1c) / iVar11) * 0x40000 - iVar21) / (int)uVar20;
  iVar9 = (((int)((iVar10 >> 3) * uVar20 + local_28) / iVar11) * 0x40000 - iVar24) / (int)uVar20;
  switch(uVar20) {
  case 1:
    goto LAB_0068818c;
  case 2:
    goto LAB_006880fd;
  case 3:
    goto LAB_0068806e;
  case 4:
    goto LAB_00687fdf;
  case 5:
    goto LAB_00687f50;
  case 6:
    break;
  case 7:
    if ((uVar8 < *puVar23) &&
       (uVar3 = *(ushort *)
                 ((iVar5 * 2 & iVar21 >> 0x13 | (iVar24 >> 0x14 & uVar6) << (bVar17 & 0x1f)) + iVar4
                 ), uVar3 != uVar2)) {
      *puVar22 = (ushort)((int)((uVar3 & 0xfffffbde) + (*puVar22 & 0xfffffbde)) >> 1);
      *puVar23 = uVar8;
    }
    param_1 = param_1 + iVar12;
    puVar23 = puVar23 + 1;
    iVar21 = iVar18 + iVar21;
    iVar24 = iVar24 + iVar9;
    puVar22 = puVar22 + 1;
    break;
  default:
    goto switchD_00687e2b_default;
  }
  uVar8 = (ushort)((uint)param_1 >> 0x10);
  if ((uVar8 < *puVar23) &&
     (uVar3 = *(ushort *)
               ((iVar5 * 2 & iVar21 >> 0x13 | (iVar24 >> 0x14 & uVar6) << (bVar17 & 0x1f)) + iVar4),
     uVar3 != uVar2)) {
    *puVar22 = (ushort)((int)((uVar3 & 0xfffffbde) + (*puVar22 & 0xfffffbde)) >> 1);
    *puVar23 = uVar8;
  }
  param_1 = param_1 + iVar12;
  puVar23 = puVar23 + 1;
  iVar21 = iVar21 + iVar18;
  iVar24 = iVar24 + iVar9;
  puVar22 = puVar22 + 1;
LAB_00687f50:
  uVar8 = (ushort)((uint)param_1 >> 0x10);
  if ((uVar8 < *puVar23) &&
     (uVar3 = *(ushort *)
               ((iVar5 * 2 & iVar21 >> 0x13 | (iVar24 >> 0x14 & uVar6) << (bVar17 & 0x1f)) + iVar4),
     uVar3 != uVar2)) {
    *puVar22 = (ushort)((int)((uVar3 & 0xfffffbde) + (*puVar22 & 0xfffffbde)) >> 1);
    *puVar23 = uVar8;
  }
  param_1 = param_1 + iVar12;
  puVar23 = puVar23 + 1;
  iVar21 = iVar21 + iVar18;
  iVar24 = iVar24 + iVar9;
  puVar22 = puVar22 + 1;
LAB_00687fdf:
  uVar8 = (ushort)((uint)param_1 >> 0x10);
  if ((uVar8 < *puVar23) &&
     (uVar3 = *(ushort *)
               ((iVar5 * 2 & iVar21 >> 0x13 | (iVar24 >> 0x14 & uVar6) << (bVar17 & 0x1f)) + iVar4),
     uVar3 != uVar2)) {
    *puVar22 = (ushort)((int)((uVar3 & 0xfffffbde) + (*puVar22 & 0xfffffbde)) >> 1);
    *puVar23 = uVar8;
  }
  param_1 = param_1 + iVar12;
  puVar23 = puVar23 + 1;
  iVar21 = iVar21 + iVar18;
  iVar24 = iVar24 + iVar9;
  puVar22 = puVar22 + 1;
LAB_0068806e:
  uVar8 = (ushort)((uint)param_1 >> 0x10);
  if ((uVar8 < *puVar23) &&
     (uVar3 = *(ushort *)
               ((iVar5 * 2 & iVar21 >> 0x13 | (iVar24 >> 0x14 & uVar6) << (bVar17 & 0x1f)) + iVar4),
     uVar3 != uVar2)) {
    *puVar22 = (ushort)((int)((uVar3 & 0xfffffbde) + (*puVar22 & 0xfffffbde)) >> 1);
    *puVar23 = uVar8;
  }
  param_1 = param_1 + iVar12;
  puVar23 = puVar23 + 1;
  iVar21 = iVar21 + iVar18;
  iVar24 = iVar24 + iVar9;
  puVar22 = puVar22 + 1;
LAB_006880fd:
  uVar8 = (ushort)((uint)param_1 >> 0x10);
  if ((uVar8 < *puVar23) &&
     (uVar3 = *(ushort *)
               ((iVar5 * 2 & iVar21 >> 0x13 | (iVar24 >> 0x14 & uVar6) << (bVar17 & 0x1f)) + iVar4),
     uVar3 != uVar2)) {
    *puVar22 = (ushort)((int)((uVar3 & 0xfffffbde) + (*puVar22 & 0xfffffbde)) >> 1);
    *puVar23 = uVar8;
  }
  param_1 = param_1 + iVar12;
  puVar23 = puVar23 + 1;
  iVar21 = iVar21 + iVar18;
  iVar24 = iVar24 + iVar9;
  puVar22 = puVar22 + 1;
LAB_0068818c:
  uVar8 = (ushort)((uint)param_1 >> 0x10);
  if ((uVar8 < *puVar23) &&
     (uVar3 = *(ushort *)
               ((iVar5 * 2 & iVar21 >> 0x13 | (iVar24 >> 0x14 & uVar6) << (bVar17 & 0x1f)) + iVar4),
     uVar3 != uVar2)) {
    *puVar22 = (ushort)((int)((uVar3 & 0xfffffbde) + (*puVar22 & 0xfffffbde)) >> 1);
    *puVar23 = uVar8;
  }
switchD_00687e2b_default:
  return;
}


