
/* ==== FUN_005c1360 @ 005c1360 ==== 
 * signature: undefined __thiscall FUN_005c1360(void * this, short * param_1, int param_2)
 * body: 005c1360-005c1bde
 */

void __thiscall FUN_005c1360(void *this,short *param_1,int param_2)

{
  ushort *puVar1;
  short sVar2;
  short sVar3;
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
  byte bVar16;
  int iVar17;
  int iVar18;
  ushort *puVar19;
  int iVar20;
  uint uVar21;
  int iVar22;
  short *psVar23;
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
  uVar21 = (int)lVar26 - (int)lVar25;
  if (uVar21 == 0) {
    return;
  }
  sVar2 = *(short *)((int)this + 0x18);
  iVar22 = (int)lVar25 * 2;
  psVar23 = (short *)(*(int *)this + iVar22);
  local_28 = *(int *)(param_1 + 0xe);
  local_1c = *(int *)(param_1 + 0xc);
  iVar17 = *(int *)(param_1 + 0x10);
  iVar9 = (*(int *)(param_2 + 0x18) - local_1c) / (int)uVar21;
  iVar20 = *(int *)(param_1 + 0x12);
  iVar10 = (*(int *)(param_2 + 0x1c) - local_28) / (int)uVar21;
  iVar11 = (*(int *)(param_2 + 0x20) - iVar17) / (int)uVar21;
  iVar12 = (*(int *)(param_2 + 0x24) - iVar20) / (int)uVar21;
  puVar19 = (ushort *)(*(int *)((int)this + 0x10) + iVar22);
  puVar1 = puVar19 + uVar21;
  if (puVar19 == puVar1) {
    return;
  }
  do {
    if ((ushort)((uint)iVar20 >> 0x10) < *puVar19) break;
    iVar20 = iVar20 + iVar12;
    local_1c = local_1c + iVar9;
    local_28 = local_28 + iVar10;
    puVar19 = puVar19 + 1;
    iVar17 = iVar17 + iVar11;
    uVar21 = uVar21 - 1;
    psVar23 = psVar23 + 1;
  } while (puVar19 != puVar1);
  if (puVar19 == puVar1) {
    return;
  }
  iVar9 = iVar9 * 8;
  iVar11 = iVar11 * 8;
  iVar10 = iVar10 * 8;
  bVar16 = (byte)uVar7;
  iVar22 = local_1c / (iVar17 >> 9) << 0x12;
  iVar24 = local_28 / (iVar17 >> 9) << 0x12;
  param_1 = psVar23;
  while( true ) {
    uVar8 = (ushort)((uint)iVar20 >> 0x10);
    if (param_1 == psVar23 + (uVar21 & 0xfffffff8)) break;
    local_1c = local_1c + iVar9;
    local_28 = local_28 + iVar10;
    iVar17 = iVar17 + iVar11;
    iVar13 = (local_1c / (iVar17 >> 9)) * 0x40000;
    iVar18 = iVar13 - iVar22 >> 3;
    iVar14 = (local_28 / (iVar17 >> 9)) * 0x40000;
    iVar15 = iVar14 - iVar24 >> 3;
    if ((uVar8 < *puVar19) &&
       (sVar3 = *(short *)((iVar22 >> 0x13 & iVar5 * 2 | (iVar24 >> 0x14 & uVar6) << (bVar16 & 0x1f)
                           ) + iVar4), sVar3 != sVar2)) {
      *param_1 = sVar3;
      *puVar19 = uVar8;
    }
    uVar8 = (ushort)((uint)(iVar20 + iVar12) >> 0x10);
    if ((uVar8 < puVar19[1]) &&
       (sVar3 = *(short *)((iVar22 + iVar18 >> 0x13 & iVar5 * 2 |
                           (iVar24 + iVar15 >> 0x14 & uVar6) << (bVar16 & 0x1f)) + iVar4),
       sVar3 != sVar2)) {
      param_1[1] = sVar3;
      puVar19[1] = uVar8;
    }
    iVar20 = iVar20 + iVar12 + iVar12;
    iVar24 = iVar24 + iVar15 + iVar15;
    iVar22 = iVar22 + iVar18 + iVar18;
    uVar8 = (ushort)((uint)iVar20 >> 0x10);
    if ((uVar8 < puVar19[2]) &&
       (sVar3 = *(short *)((iVar22 >> 0x13 & iVar5 * 2 | (iVar24 >> 0x14 & uVar6) << (bVar16 & 0x1f)
                           ) + iVar4), sVar3 != sVar2)) {
      param_1[2] = sVar3;
      puVar19[2] = uVar8;
    }
    iVar20 = iVar20 + iVar12;
    iVar24 = iVar24 + iVar15;
    iVar22 = iVar22 + iVar18;
    uVar8 = (ushort)((uint)iVar20 >> 0x10);
    if ((uVar8 < puVar19[3]) &&
       (sVar3 = *(short *)((iVar22 >> 0x13 & iVar5 * 2 | (iVar24 >> 0x14 & uVar6) << (bVar16 & 0x1f)
                           ) + iVar4), sVar3 != sVar2)) {
      param_1[3] = sVar3;
      puVar19[3] = uVar8;
    }
    iVar20 = iVar20 + iVar12;
    iVar24 = iVar24 + iVar15;
    iVar22 = iVar22 + iVar18;
    uVar8 = (ushort)((uint)iVar20 >> 0x10);
    if ((uVar8 < puVar19[4]) &&
       (sVar3 = *(short *)((iVar22 >> 0x13 & iVar5 * 2 | (iVar24 >> 0x14 & uVar6) << (bVar16 & 0x1f)
                           ) + iVar4), sVar3 != sVar2)) {
      param_1[4] = sVar3;
      puVar19[4] = uVar8;
    }
    iVar20 = iVar20 + iVar12;
    iVar24 = iVar24 + iVar15;
    iVar22 = iVar22 + iVar18;
    uVar8 = (ushort)((uint)iVar20 >> 0x10);
    if ((uVar8 < puVar19[5]) &&
       (sVar3 = *(short *)((iVar22 >> 0x13 & iVar5 * 2 | (iVar24 >> 0x14 & uVar6) << (bVar16 & 0x1f)
                           ) + iVar4), sVar3 != sVar2)) {
      param_1[5] = sVar3;
      puVar19[5] = uVar8;
    }
    iVar20 = iVar20 + iVar12;
    iVar24 = iVar24 + iVar15;
    iVar22 = iVar22 + iVar18;
    uVar8 = (ushort)((uint)iVar20 >> 0x10);
    if ((uVar8 < puVar19[6]) &&
       (sVar3 = *(short *)((iVar22 >> 0x13 & iVar5 * 2 | (iVar24 >> 0x14 & uVar6) << (bVar16 & 0x1f)
                           ) + iVar4), sVar3 != sVar2)) {
      param_1[6] = sVar3;
      puVar19[6] = uVar8;
    }
    iVar20 = iVar20 + iVar12;
    uVar8 = (ushort)((uint)iVar20 >> 0x10);
    if ((uVar8 < puVar19[7]) &&
       (sVar3 = *(short *)((iVar22 + iVar18 >> 0x13 & iVar5 * 2 |
                           (iVar24 + iVar15 >> 0x14 & uVar6) << (bVar16 & 0x1f)) + iVar4),
       sVar3 != sVar2)) {
      param_1[7] = sVar3;
      puVar19[7] = uVar8;
    }
    param_1 = param_1 + 8;
    iVar20 = iVar20 + iVar12;
    puVar19 = puVar19 + 8;
    iVar22 = iVar13;
    iVar24 = iVar14;
  }
  uVar21 = uVar21 & 7;
  if (uVar21 == 0) {
    return;
  }
  iVar11 = (int)(iVar17 + (iVar11 >> 3) * uVar21) >> 9;
  iVar17 = (((int)((iVar9 >> 3) * uVar21 + local_1c) / iVar11) * 0x40000 - iVar22) / (int)uVar21;
  iVar10 = (((int)((iVar10 >> 3) * uVar21 + local_28) / iVar11) * 0x40000 - iVar24) / (int)uVar21;
  switch(uVar21) {
  case 1:
    goto LAB_005c1b97;
  case 2:
    goto LAB_005c1b21;
  case 3:
    goto LAB_005c1aab;
  case 4:
    goto LAB_005c1a35;
  case 5:
    goto LAB_005c19bf;
  case 6:
    break;
  case 7:
    if ((uVar8 < *puVar19) &&
       (sVar3 = *(short *)((iVar22 >> 0x13 & iVar5 * 2 | (iVar24 >> 0x14 & uVar6) << (bVar16 & 0x1f)
                           ) + iVar4), sVar3 != sVar2)) {
      *param_1 = sVar3;
      *puVar19 = uVar8;
    }
    iVar20 = iVar20 + iVar12;
    puVar19 = puVar19 + 1;
    iVar22 = iVar22 + iVar17;
    iVar24 = iVar24 + iVar10;
    param_1 = param_1 + 1;
    break;
  default:
    goto switchD_005c18cf_default;
  }
  uVar8 = (ushort)((uint)iVar20 >> 0x10);
  if ((uVar8 < *puVar19) &&
     (sVar3 = *(short *)((iVar22 >> 0x13 & iVar5 * 2 | (iVar24 >> 0x14 & uVar6) << (bVar16 & 0x1f))
                        + iVar4), sVar3 != sVar2)) {
    *param_1 = sVar3;
    *puVar19 = uVar8;
  }
  iVar20 = iVar20 + iVar12;
  puVar19 = puVar19 + 1;
  iVar22 = iVar22 + iVar17;
  iVar24 = iVar24 + iVar10;
  param_1 = param_1 + 1;
LAB_005c19bf:
  uVar8 = (ushort)((uint)iVar20 >> 0x10);
  if ((uVar8 < *puVar19) &&
     (sVar3 = *(short *)((iVar22 >> 0x13 & iVar5 * 2 | (iVar24 >> 0x14 & uVar6) << (bVar16 & 0x1f))
                        + iVar4), sVar3 != sVar2)) {
    *param_1 = sVar3;
    *puVar19 = uVar8;
  }
  iVar20 = iVar20 + iVar12;
  puVar19 = puVar19 + 1;
  iVar22 = iVar22 + iVar17;
  iVar24 = iVar24 + iVar10;
  param_1 = param_1 + 1;
LAB_005c1a35:
  uVar8 = (ushort)((uint)iVar20 >> 0x10);
  if ((uVar8 < *puVar19) &&
     (sVar3 = *(short *)((iVar22 >> 0x13 & iVar5 * 2 | (iVar24 >> 0x14 & uVar6) << (bVar16 & 0x1f))
                        + iVar4), sVar3 != sVar2)) {
    *param_1 = sVar3;
    *puVar19 = uVar8;
  }
  iVar20 = iVar20 + iVar12;
  puVar19 = puVar19 + 1;
  iVar22 = iVar22 + iVar17;
  iVar24 = iVar24 + iVar10;
  param_1 = param_1 + 1;
LAB_005c1aab:
  uVar8 = (ushort)((uint)iVar20 >> 0x10);
  if ((uVar8 < *puVar19) &&
     (sVar3 = *(short *)((iVar22 >> 0x13 & iVar5 * 2 | (iVar24 >> 0x14 & uVar6) << (bVar16 & 0x1f))
                        + iVar4), sVar3 != sVar2)) {
    *param_1 = sVar3;
    *puVar19 = uVar8;
  }
  iVar20 = iVar20 + iVar12;
  puVar19 = puVar19 + 1;
  iVar22 = iVar22 + iVar17;
  iVar24 = iVar24 + iVar10;
  param_1 = param_1 + 1;
LAB_005c1b21:
  uVar8 = (ushort)((uint)iVar20 >> 0x10);
  if ((uVar8 < *puVar19) &&
     (sVar3 = *(short *)((iVar22 >> 0x13 & iVar5 * 2 | (iVar24 >> 0x14 & uVar6) << (bVar16 & 0x1f))
                        + iVar4), sVar3 != sVar2)) {
    *param_1 = sVar3;
    *puVar19 = uVar8;
  }
  iVar20 = iVar20 + iVar12;
  puVar19 = puVar19 + 1;
  iVar22 = iVar22 + iVar17;
  iVar24 = iVar24 + iVar10;
  param_1 = param_1 + 1;
LAB_005c1b97:
  uVar8 = (ushort)((uint)iVar20 >> 0x10);
  if ((uVar8 < *puVar19) &&
     (sVar3 = *(short *)((iVar22 >> 0x13 & iVar5 * 2 | (iVar24 >> 0x14 & uVar6) << (bVar16 & 0x1f))
                        + iVar4), sVar3 != sVar2)) {
    *param_1 = sVar3;
    *puVar19 = uVar8;
  }
switchD_005c18cf_default:
  return;
}


