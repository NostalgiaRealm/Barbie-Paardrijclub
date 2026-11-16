
/* ==== FUN_004fb3c0 @ 004fb3c0 ==== 
 * signature: undefined __thiscall FUN_004fb3c0(void * this, int param_1, int param_2)
 * body: 004fb3c0-004fbbc7
 */

void __thiscall FUN_004fb3c0(void *this,int param_1,int param_2)

{
  ushort *puVar1;
  char cVar2;
  char cVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  undefined4 uVar7;
  ushort uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  char *pcVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  byte bVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  ushort *puVar21;
  char *pcVar22;
  int iVar23;
  uint uVar24;
  int iVar25;
  longlong lVar26;
  int local_28;
  int local_24;
  
  iVar4 = *(int *)((int)this + 0x1c);
  uVar5 = *(uint *)((int)this + 0x20);
  uVar6 = *(uint *)((int)this + 0x24);
  uVar7 = *(undefined4 *)((int)this + 0x28);
  lVar26 = __ftol();
  iVar25 = (int)lVar26;
  lVar26 = __ftol();
  uVar24 = (int)lVar26 - iVar25;
  if (uVar24 == 0) {
    return;
  }
  cVar2 = *(char *)((int)this + 0x18);
  pcVar22 = (char *)(iVar25 + *(int *)this);
  local_28 = *(int *)(param_1 + 0x1c);
  local_24 = *(int *)(param_1 + 0x18);
  iVar18 = *(int *)(param_1 + 0x20);
  iVar9 = (*(int *)(param_2 + 0x18) - local_24) / (int)uVar24;
  iVar20 = *(int *)(param_1 + 0x24);
  iVar10 = (*(int *)(param_2 + 0x1c) - local_28) / (int)uVar24;
  iVar11 = (*(int *)(param_2 + 0x20) - iVar18) / (int)uVar24;
  iVar12 = (*(int *)(param_2 + 0x24) - iVar20) / (int)uVar24;
  puVar21 = (ushort *)(*(int *)((int)this + 0x10) + iVar25 * 2);
  puVar1 = puVar21 + uVar24;
  if (puVar21 == puVar1) {
    return;
  }
  do {
    if ((ushort)((uint)iVar20 >> 0x10) < *puVar21) break;
    iVar20 = iVar20 + iVar12;
    local_24 = local_24 + iVar9;
    local_28 = local_28 + iVar10;
    puVar21 = puVar21 + 1;
    iVar18 = iVar18 + iVar11;
    uVar24 = uVar24 - 1;
    pcVar22 = pcVar22 + 1;
  } while (puVar21 != puVar1);
  if (puVar21 == puVar1) {
    return;
  }
  iVar9 = iVar9 * 8;
  iVar11 = iVar11 * 8;
  pcVar13 = pcVar22 + (uVar24 & 0xfffffff8);
  iVar10 = iVar10 * 8;
  bVar17 = (byte)uVar7;
  iVar25 = local_24 / (iVar18 >> 9) << 0x12;
  iVar23 = local_28 / (iVar18 >> 9) << 0x12;
  while( true ) {
    uVar8 = (ushort)((uint)iVar20 >> 0x10);
    if (pcVar22 == pcVar13) break;
    local_24 = local_24 + iVar9;
    iVar18 = iVar18 + iVar11;
    local_28 = local_28 + iVar10;
    iVar14 = (local_24 / (iVar18 >> 9)) * 0x40000;
    iVar19 = iVar14 - iVar25 >> 3;
    iVar15 = (local_28 / (iVar18 >> 9)) * 0x40000;
    iVar16 = iVar15 - iVar23 >> 3;
    if ((uVar8 < *puVar21) &&
       (cVar3 = *(char *)(((iVar23 >> 0x14 & uVar6) << (bVar17 & 0x1f) | iVar25 >> 0x14 & uVar5) +
                         iVar4), cVar3 != cVar2)) {
      *pcVar22 = cVar3;
      *puVar21 = uVar8;
    }
    uVar8 = (ushort)((uint)(iVar20 + iVar12) >> 0x10);
    if ((uVar8 < puVar21[1]) &&
       (cVar3 = *(char *)(((iVar23 + iVar16 >> 0x14 & uVar6) << (bVar17 & 0x1f) |
                          iVar25 + iVar19 >> 0x14 & uVar5) + iVar4), cVar3 != cVar2)) {
      pcVar22[1] = cVar3;
      puVar21[1] = uVar8;
    }
    iVar20 = iVar20 + iVar12 + iVar12;
    iVar23 = iVar23 + iVar16 + iVar16;
    iVar25 = iVar25 + iVar19 + iVar19;
    uVar8 = (ushort)((uint)iVar20 >> 0x10);
    if ((uVar8 < puVar21[2]) &&
       (cVar3 = *(char *)(((iVar23 >> 0x14 & uVar6) << (bVar17 & 0x1f) | iVar25 >> 0x14 & uVar5) +
                         iVar4), cVar3 != cVar2)) {
      pcVar22[2] = cVar3;
      puVar21[2] = uVar8;
    }
    iVar20 = iVar20 + iVar12;
    iVar23 = iVar23 + iVar16;
    iVar25 = iVar25 + iVar19;
    uVar8 = (ushort)((uint)iVar20 >> 0x10);
    if ((uVar8 < puVar21[3]) &&
       (cVar3 = *(char *)(((iVar23 >> 0x14 & uVar6) << (bVar17 & 0x1f) | iVar25 >> 0x14 & uVar5) +
                         iVar4), cVar3 != cVar2)) {
      pcVar22[3] = cVar3;
      puVar21[3] = uVar8;
    }
    iVar20 = iVar20 + iVar12;
    iVar23 = iVar23 + iVar16;
    iVar25 = iVar25 + iVar19;
    uVar8 = (ushort)((uint)iVar20 >> 0x10);
    if ((uVar8 < puVar21[4]) &&
       (cVar3 = *(char *)(((iVar23 >> 0x14 & uVar6) << (bVar17 & 0x1f) | iVar25 >> 0x14 & uVar5) +
                         iVar4), cVar3 != cVar2)) {
      pcVar22[4] = cVar3;
      puVar21[4] = uVar8;
    }
    iVar20 = iVar20 + iVar12;
    iVar23 = iVar23 + iVar16;
    iVar25 = iVar25 + iVar19;
    uVar8 = (ushort)((uint)iVar20 >> 0x10);
    if ((uVar8 < puVar21[5]) &&
       (cVar3 = *(char *)(((iVar23 >> 0x14 & uVar6) << (bVar17 & 0x1f) | iVar25 >> 0x14 & uVar5) +
                         iVar4), cVar3 != cVar2)) {
      pcVar22[5] = cVar3;
      puVar21[5] = uVar8;
    }
    iVar20 = iVar20 + iVar12;
    iVar23 = iVar23 + iVar16;
    iVar25 = iVar25 + iVar19;
    uVar8 = (ushort)((uint)iVar20 >> 0x10);
    if ((uVar8 < puVar21[6]) &&
       (cVar3 = *(char *)(((iVar23 >> 0x14 & uVar6) << (bVar17 & 0x1f) | iVar25 >> 0x14 & uVar5) +
                         iVar4), cVar3 != cVar2)) {
      pcVar22[6] = cVar3;
      puVar21[6] = uVar8;
    }
    iVar20 = iVar20 + iVar12;
    uVar8 = (ushort)((uint)iVar20 >> 0x10);
    if ((uVar8 < puVar21[7]) &&
       (cVar3 = *(char *)(((iVar23 + iVar16 >> 0x14 & uVar6) << (bVar17 & 0x1f) |
                          iVar25 + iVar19 >> 0x14 & uVar5) + iVar4), cVar3 != cVar2)) {
      pcVar22[7] = cVar3;
      puVar21[7] = uVar8;
    }
    pcVar22 = pcVar22 + 8;
    iVar20 = iVar20 + iVar12;
    puVar21 = puVar21 + 8;
    iVar25 = iVar14;
    iVar23 = iVar15;
  }
  uVar24 = uVar24 & 7;
  if (uVar24 == 0) {
    return;
  }
  iVar11 = (int)(iVar18 + (iVar11 >> 3) * uVar24) >> 9;
  iVar18 = (((int)((iVar9 >> 3) * uVar24 + local_24) / iVar11) * 0x40000 - iVar25) / (int)uVar24;
  iVar10 = (((int)((iVar10 >> 3) * uVar24 + local_28) / iVar11) * 0x40000 - iVar23) / (int)uVar24;
  switch(uVar24) {
  case 1:
    goto LAB_004fbb86;
  case 2:
    goto LAB_004fbb1d;
  case 3:
    goto LAB_004fbab4;
  case 4:
    goto LAB_004fba4b;
  case 5:
    goto LAB_004fb9e2;
  case 6:
    break;
  case 7:
    if ((uVar8 < *puVar21) &&
       (cVar3 = *(char *)(((iVar23 >> 0x14 & uVar6) << (bVar17 & 0x1f) | iVar25 >> 0x14 & uVar5) +
                         iVar4), cVar3 != cVar2)) {
      *pcVar22 = cVar3;
      *puVar21 = uVar8;
    }
    iVar20 = iVar20 + iVar12;
    puVar21 = puVar21 + 1;
    iVar25 = iVar25 + iVar18;
    iVar23 = iVar23 + iVar10;
    pcVar22 = pcVar22 + 1;
    break;
  default:
    goto switchD_004fb900_default;
  }
  uVar8 = (ushort)((uint)iVar20 >> 0x10);
  if ((uVar8 < *puVar21) &&
     (cVar3 = *(char *)(((iVar23 >> 0x14 & uVar6) << (bVar17 & 0x1f) | iVar25 >> 0x14 & uVar5) +
                       iVar4), cVar3 != cVar2)) {
    *pcVar22 = cVar3;
    *puVar21 = uVar8;
  }
  iVar20 = iVar20 + iVar12;
  puVar21 = puVar21 + 1;
  iVar25 = iVar25 + iVar18;
  iVar23 = iVar23 + iVar10;
  pcVar22 = pcVar22 + 1;
LAB_004fb9e2:
  uVar8 = (ushort)((uint)iVar20 >> 0x10);
  if ((uVar8 < *puVar21) &&
     (cVar3 = *(char *)(((iVar23 >> 0x14 & uVar6) << (bVar17 & 0x1f) | iVar25 >> 0x14 & uVar5) +
                       iVar4), cVar3 != cVar2)) {
    *pcVar22 = cVar3;
    *puVar21 = uVar8;
  }
  iVar20 = iVar20 + iVar12;
  puVar21 = puVar21 + 1;
  iVar25 = iVar25 + iVar18;
  iVar23 = iVar23 + iVar10;
  pcVar22 = pcVar22 + 1;
LAB_004fba4b:
  uVar8 = (ushort)((uint)iVar20 >> 0x10);
  if ((uVar8 < *puVar21) &&
     (cVar3 = *(char *)(((iVar23 >> 0x14 & uVar6) << (bVar17 & 0x1f) | iVar25 >> 0x14 & uVar5) +
                       iVar4), cVar3 != cVar2)) {
    *pcVar22 = cVar3;
    *puVar21 = uVar8;
  }
  iVar20 = iVar20 + iVar12;
  puVar21 = puVar21 + 1;
  iVar25 = iVar25 + iVar18;
  iVar23 = iVar23 + iVar10;
  pcVar22 = pcVar22 + 1;
LAB_004fbab4:
  uVar8 = (ushort)((uint)iVar20 >> 0x10);
  if ((uVar8 < *puVar21) &&
     (cVar3 = *(char *)(((iVar23 >> 0x14 & uVar6) << (bVar17 & 0x1f) | iVar25 >> 0x14 & uVar5) +
                       iVar4), cVar3 != cVar2)) {
    *pcVar22 = cVar3;
    *puVar21 = uVar8;
  }
  iVar20 = iVar20 + iVar12;
  puVar21 = puVar21 + 1;
  iVar25 = iVar25 + iVar18;
  iVar23 = iVar23 + iVar10;
  pcVar22 = pcVar22 + 1;
LAB_004fbb1d:
  uVar8 = (ushort)((uint)iVar20 >> 0x10);
  if ((uVar8 < *puVar21) &&
     (cVar3 = *(char *)(((iVar23 >> 0x14 & uVar6) << (bVar17 & 0x1f) | iVar25 >> 0x14 & uVar5) +
                       iVar4), cVar3 != cVar2)) {
    *pcVar22 = cVar3;
    *puVar21 = uVar8;
  }
  iVar20 = iVar20 + iVar12;
  puVar21 = puVar21 + 1;
  iVar25 = iVar25 + iVar18;
  iVar23 = iVar23 + iVar10;
  pcVar22 = pcVar22 + 1;
LAB_004fbb86:
  uVar8 = (ushort)((uint)iVar20 >> 0x10);
  if ((uVar8 < *puVar21) &&
     (cVar3 = *(char *)(((iVar23 >> 0x14 & uVar6) << (bVar17 & 0x1f) | iVar25 >> 0x14 & uVar5) +
                       iVar4), cVar3 != cVar2)) {
    *pcVar22 = cVar3;
    *puVar21 = uVar8;
  }
switchD_004fb900_default:
  return;
}


