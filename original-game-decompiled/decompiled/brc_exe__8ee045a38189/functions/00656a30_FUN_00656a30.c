
/* ==== FUN_00656a30 @ 00656a30 ==== 
 * signature: undefined __thiscall FUN_00656a30(void * this, int param_1, int param_2)
 * body: 00656a30-006573bd
 */

void __thiscall FUN_00656a30(void *this,int param_1,int param_2)

{
  ushort *puVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  byte bVar14;
  ushort uVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  uint uVar19;
  int iVar20;
  ushort *puVar21;
  ushort *puVar22;
  longlong lVar23;
  longlong lVar24;
  int local_28;
  int local_1c;
  
  iVar2 = *(int *)((int)this + 0x18);
  iVar3 = *(int *)((int)this + 0x1c);
  uVar4 = *(uint *)((int)this + 0x20);
  uVar5 = *(undefined4 *)((int)this + 0x24);
  lVar23 = __ftol();
  lVar24 = __ftol();
  uVar19 = (int)lVar24 - (int)lVar23;
  if (uVar19 == 0) {
    return;
  }
  iVar18 = (int)lVar23 * 2;
  local_1c = *(int *)(param_1 + 0x18);
  puVar22 = (ushort *)(*(int *)this + iVar18);
  local_28 = *(int *)(param_1 + 0x1c);
  iVar16 = *(int *)(param_1 + 0x20);
  param_1 = *(int *)(param_1 + 0x24);
  iVar6 = (*(int *)(param_2 + 0x18) - local_1c) / (int)uVar19;
  iVar7 = (*(int *)(param_2 + 0x1c) - local_28) / (int)uVar19;
  iVar8 = (*(int *)(param_2 + 0x20) - iVar16) / (int)uVar19;
  iVar9 = (*(int *)(param_2 + 0x24) - param_1) / (int)uVar19;
  puVar21 = (ushort *)(*(int *)((int)this + 0x10) + iVar18);
  puVar1 = puVar21 + uVar19;
  if (puVar21 == puVar1) {
    return;
  }
  do {
    if ((ushort)((uint)param_1 >> 0x10) < *puVar21) break;
    param_1 = param_1 + iVar9;
    local_1c = local_1c + iVar6;
    local_28 = local_28 + iVar7;
    puVar21 = puVar21 + 1;
    iVar16 = iVar16 + iVar8;
    uVar19 = uVar19 - 1;
    puVar22 = puVar22 + 1;
  } while (puVar21 != puVar1);
  if (puVar21 == puVar1) {
    return;
  }
  iVar7 = iVar7 * 8;
  iVar6 = iVar6 * 8;
  iVar8 = iVar8 * 8;
  puVar1 = puVar22 + (uVar19 & 0xfffffff8);
  bVar14 = (byte)uVar5;
  iVar13 = local_1c / (iVar16 >> 9) << 0x12;
  iVar18 = local_28 / (iVar16 >> 9) << 0x12;
  while( true ) {
    uVar15 = (ushort)((uint)param_1 >> 0x10);
    if (puVar22 == puVar1) break;
    local_1c = local_1c + iVar6;
    local_28 = local_28 + iVar7;
    iVar16 = iVar16 + iVar8;
    iVar10 = (local_1c / (iVar16 >> 9)) * 0x40000;
    iVar17 = iVar10 - iVar13 >> 3;
    iVar11 = (local_28 / (iVar16 >> 9)) * 0x40000;
    iVar12 = iVar11 - iVar18 >> 3;
    if (uVar15 < *puVar21) {
      *puVar22 = (ushort)((int)((*puVar22 & 0xfffffbde) +
                               (*(ushort *)
                                 ((iVar3 * 2 & iVar13 >> 0x13 |
                                  (iVar18 >> 0x14 & uVar4) << (bVar14 & 0x1f)) + iVar2) & 0xfffffbde
                               )) >> 1);
      *puVar21 = uVar15;
    }
    uVar15 = (ushort)((uint)(param_1 + iVar9) >> 0x10);
    if (uVar15 < puVar21[1]) {
      puVar22[1] = (ushort)((int)((*(ushort *)
                                    ((iVar3 * 2 & iVar13 + iVar17 >> 0x13 |
                                     (iVar18 + iVar12 >> 0x14 & uVar4) << (bVar14 & 0x1f)) + iVar2)
                                  & 0xfffffbde) + (puVar22[1] & 0xfffffbde)) >> 1);
      puVar21[1] = uVar15;
    }
    iVar20 = iVar13 + iVar17 + iVar17;
    iVar13 = param_1 + iVar9 + iVar9;
    iVar18 = iVar18 + iVar12 + iVar12;
    uVar15 = (ushort)((uint)iVar13 >> 0x10);
    if (uVar15 < puVar21[2]) {
      puVar22[2] = (ushort)((int)((*(ushort *)
                                    ((iVar3 * 2 & iVar20 >> 0x13 |
                                     (iVar18 >> 0x14 & uVar4) << (bVar14 & 0x1f)) + iVar2) &
                                  0xfffffbde) + (puVar22[2] & 0xfffffbde)) >> 1);
      puVar21[2] = uVar15;
    }
    iVar20 = iVar20 + iVar17;
    iVar13 = iVar13 + iVar9;
    iVar18 = iVar18 + iVar12;
    uVar15 = (ushort)((uint)iVar13 >> 0x10);
    if (uVar15 < puVar21[3]) {
      puVar22[3] = (ushort)((int)((*(ushort *)
                                    ((iVar3 * 2 & iVar20 >> 0x13 |
                                     (iVar18 >> 0x14 & uVar4) << (bVar14 & 0x1f)) + iVar2) &
                                  0xfffffbde) + (puVar22[3] & 0xfffffbde)) >> 1);
      puVar21[3] = uVar15;
    }
    iVar20 = iVar20 + iVar17;
    iVar13 = iVar13 + iVar9;
    iVar18 = iVar18 + iVar12;
    uVar15 = (ushort)((uint)iVar13 >> 0x10);
    if (uVar15 < puVar21[4]) {
      puVar22[4] = (ushort)((int)((*(ushort *)
                                    ((iVar3 * 2 & iVar20 >> 0x13 |
                                     (iVar18 >> 0x14 & uVar4) << (bVar14 & 0x1f)) + iVar2) &
                                  0xfffffbde) + (puVar22[4] & 0xfffffbde)) >> 1);
      puVar21[4] = uVar15;
    }
    iVar20 = iVar20 + iVar17;
    iVar13 = iVar13 + iVar9;
    iVar18 = iVar18 + iVar12;
    uVar15 = (ushort)((uint)iVar13 >> 0x10);
    if (uVar15 < puVar21[5]) {
      puVar22[5] = (ushort)((int)((*(ushort *)
                                    ((iVar3 * 2 & iVar20 >> 0x13 |
                                     (iVar18 >> 0x14 & uVar4) << (bVar14 & 0x1f)) + iVar2) &
                                  0xfffffbde) + (puVar22[5] & 0xfffffbde)) >> 1);
      puVar21[5] = uVar15;
    }
    iVar20 = iVar20 + iVar17;
    iVar13 = iVar13 + iVar9;
    iVar18 = iVar18 + iVar12;
    uVar15 = (ushort)((uint)iVar13 >> 0x10);
    if (uVar15 < puVar21[6]) {
      puVar22[6] = (ushort)((int)((*(ushort *)
                                    ((iVar3 * 2 & iVar20 >> 0x13 |
                                     (iVar18 >> 0x14 & uVar4) << (bVar14 & 0x1f)) + iVar2) &
                                  0xfffffbde) + (puVar22[6] & 0xfffffbde)) >> 1);
      puVar21[6] = uVar15;
    }
    iVar13 = iVar13 + iVar9;
    uVar15 = (ushort)((uint)iVar13 >> 0x10);
    if (uVar15 < puVar21[7]) {
      puVar22[7] = (ushort)((int)((*(ushort *)
                                    ((iVar3 * 2 & iVar20 + iVar17 >> 0x13 |
                                     (iVar18 + iVar12 >> 0x14 & uVar4) << (bVar14 & 0x1f)) + iVar2)
                                  & 0xfffffbde) + (puVar22[7] & 0xfffffbde)) >> 1);
      puVar21[7] = uVar15;
    }
    param_1 = iVar13 + iVar9;
    puVar22 = puVar22 + 8;
    puVar21 = puVar21 + 8;
    iVar13 = iVar10;
    iVar18 = iVar11;
  }
  uVar19 = uVar19 & 7;
  if (uVar19 == 0) {
    return;
  }
  iVar8 = (int)(iVar16 + (iVar8 >> 3) * uVar19) >> 9;
  iVar16 = (((int)((iVar6 >> 3) * uVar19 + local_1c) / iVar8) * 0x40000 - iVar13) / (int)uVar19;
  iVar6 = (((int)((iVar7 >> 3) * uVar19 + local_28) / iVar8) * 0x40000 - iVar18) / (int)uVar19;
  switch(uVar19) {
  case 1:
    goto LAB_00657364;
  case 2:
    goto LAB_006572e1;
  case 3:
    goto LAB_0065725e;
  case 4:
    goto LAB_006571db;
  case 5:
    goto LAB_00657158;
  case 6:
    break;
  case 7:
    if (uVar15 < *puVar21) {
      *puVar22 = (ushort)((int)((*puVar22 & 0xfffffbde) +
                               (*(ushort *)
                                 ((iVar3 * 2 & iVar13 >> 0x13 |
                                  (iVar18 >> 0x14 & uVar4) << (bVar14 & 0x1f)) + iVar2) & 0xfffffbde
                               )) >> 1);
      *puVar21 = uVar15;
    }
    param_1 = param_1 + iVar9;
    puVar21 = puVar21 + 1;
    iVar13 = iVar13 + iVar16;
    iVar18 = iVar6 + iVar18;
    puVar22 = puVar22 + 1;
    break;
  default:
    goto switchD_0065704c_default;
  }
  uVar15 = (ushort)((uint)param_1 >> 0x10);
  if (uVar15 < *puVar21) {
    *puVar22 = (ushort)((int)((*puVar22 & 0xfffffbde) +
                             (*(ushort *)
                               ((iVar3 * 2 & iVar13 >> 0x13 |
                                (iVar18 >> 0x14 & uVar4) << (bVar14 & 0x1f)) + iVar2) & 0xfffffbde))
                       >> 1);
    *puVar21 = uVar15;
  }
  param_1 = param_1 + iVar9;
  puVar21 = puVar21 + 1;
  iVar13 = iVar13 + iVar16;
  iVar18 = iVar18 + iVar6;
  puVar22 = puVar22 + 1;
LAB_00657158:
  uVar15 = (ushort)((uint)param_1 >> 0x10);
  if (uVar15 < *puVar21) {
    *puVar22 = (ushort)((int)((*puVar22 & 0xfffffbde) +
                             (*(ushort *)
                               ((iVar3 * 2 & iVar13 >> 0x13 |
                                (iVar18 >> 0x14 & uVar4) << (bVar14 & 0x1f)) + iVar2) & 0xfffffbde))
                       >> 1);
    *puVar21 = uVar15;
  }
  param_1 = param_1 + iVar9;
  puVar21 = puVar21 + 1;
  iVar13 = iVar13 + iVar16;
  iVar18 = iVar18 + iVar6;
  puVar22 = puVar22 + 1;
LAB_006571db:
  uVar15 = (ushort)((uint)param_1 >> 0x10);
  if (uVar15 < *puVar21) {
    *puVar22 = (ushort)((int)((*puVar22 & 0xfffffbde) +
                             (*(ushort *)
                               ((iVar3 * 2 & iVar13 >> 0x13 |
                                (iVar18 >> 0x14 & uVar4) << (bVar14 & 0x1f)) + iVar2) & 0xfffffbde))
                       >> 1);
    *puVar21 = uVar15;
  }
  param_1 = param_1 + iVar9;
  puVar21 = puVar21 + 1;
  iVar13 = iVar13 + iVar16;
  iVar18 = iVar18 + iVar6;
  puVar22 = puVar22 + 1;
LAB_0065725e:
  uVar15 = (ushort)((uint)param_1 >> 0x10);
  if (uVar15 < *puVar21) {
    *puVar22 = (ushort)((int)((*puVar22 & 0xfffffbde) +
                             (*(ushort *)
                               ((iVar3 * 2 & iVar13 >> 0x13 |
                                (iVar18 >> 0x14 & uVar4) << (bVar14 & 0x1f)) + iVar2) & 0xfffffbde))
                       >> 1);
    *puVar21 = uVar15;
  }
  param_1 = param_1 + iVar9;
  puVar21 = puVar21 + 1;
  iVar13 = iVar13 + iVar16;
  iVar18 = iVar18 + iVar6;
  puVar22 = puVar22 + 1;
LAB_006572e1:
  uVar15 = (ushort)((uint)param_1 >> 0x10);
  if (uVar15 < *puVar21) {
    *puVar22 = (ushort)((int)((*puVar22 & 0xfffffbde) +
                             (*(ushort *)
                               ((iVar3 * 2 & iVar13 >> 0x13 |
                                (iVar18 >> 0x14 & uVar4) << (bVar14 & 0x1f)) + iVar2) & 0xfffffbde))
                       >> 1);
    *puVar21 = uVar15;
  }
  param_1 = param_1 + iVar9;
  puVar21 = puVar21 + 1;
  iVar13 = iVar13 + iVar16;
  iVar18 = iVar18 + iVar6;
  puVar22 = puVar22 + 1;
LAB_00657364:
  uVar15 = (ushort)((uint)param_1 >> 0x10);
  if (uVar15 < *puVar21) {
    *puVar22 = (ushort)((int)((*puVar22 & 0xfffffbde) +
                             (*(ushort *)
                               ((iVar3 * 2 & iVar13 >> 0x13 |
                                (iVar18 >> 0x14 & uVar4) << (bVar14 & 0x1f)) + iVar2) & 0xfffffbde))
                       >> 1);
    *puVar21 = uVar15;
  }
switchD_0065704c_default:
  return;
}


