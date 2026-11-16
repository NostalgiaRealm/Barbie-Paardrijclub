
/* ==== FUN_004d58c0 @ 004d58c0 ==== 
 * signature: undefined __thiscall FUN_004d58c0(void * this, int param_1, int param_2)
 * body: 004d58c0-004d69fd
 */

void __thiscall FUN_004d58c0(void *this,int param_1,int param_2)

{
  ushort *puVar1;
  byte *pbVar2;
  byte *pbVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  ushort uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  byte *pbVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  byte bVar16;
  int iVar17;
  int iVar18;
  uint uVar19;
  ushort *puVar20;
  uint uVar21;
  int iVar22;
  byte *pbVar23;
  int iVar24;
  longlong lVar25;
  int local_94;
  int local_50;
  int local_4c;
  
  iVar4 = *(int *)((int)this + 0x18);
  uVar19 = *(uint *)((int)this + 0x1c);
  uVar5 = *(uint *)((int)this + 0x20);
  uVar6 = *(undefined4 *)((int)this + 0x24);
  lVar25 = __ftol();
  iVar24 = (int)lVar25;
  lVar25 = __ftol();
  uVar21 = (int)lVar25 - iVar24;
  if (uVar21 == 0) {
    return;
  }
  local_4c = *(int *)(param_1 + 0x18);
  pbVar23 = (byte *)(*(int *)this + iVar24);
  local_50 = *(int *)(param_1 + 0x1c);
  iVar17 = *(int *)(param_1 + 0x20);
  local_94 = *(int *)(param_1 + 0x24);
  iVar8 = (*(int *)(param_2 + 0x18) - local_4c) / (int)uVar21;
  iVar9 = (*(int *)(param_2 + 0x1c) - local_50) / (int)uVar21;
  iVar10 = (*(int *)(param_2 + 0x20) - iVar17) / (int)uVar21;
  iVar11 = (*(int *)(param_2 + 0x24) - local_94) / (int)uVar21;
  puVar20 = (ushort *)(*(int *)((int)this + 0x10) + iVar24 * 2);
  puVar1 = puVar20 + uVar21;
  if (puVar20 == puVar1) {
    return;
  }
  do {
    if ((ushort)((uint)local_94 >> 0x10) < *puVar20) break;
    local_94 = local_94 + iVar11;
    local_4c = local_4c + iVar8;
    local_50 = local_50 + iVar9;
    puVar20 = puVar20 + 1;
    iVar17 = iVar17 + iVar10;
    uVar21 = uVar21 - 1;
    pbVar23 = pbVar23 + 1;
  } while (puVar20 != puVar1);
  if (puVar20 == puVar1) {
    return;
  }
  iVar10 = iVar10 * 8;
  pbVar12 = pbVar23 + (uVar21 & 0xfffffff8);
  iVar8 = iVar8 * 8;
  iVar9 = iVar9 * 8;
  bVar16 = (byte)uVar6;
  iVar22 = local_4c / (iVar17 >> 9) << 0x12;
  iVar24 = local_50 / (iVar17 >> 9) << 0x12;
  while( true ) {
    uVar7 = (ushort)((uint)local_94 >> 0x10);
    if (pbVar23 == pbVar12) break;
    local_4c = local_4c + iVar8;
    local_50 = local_50 + iVar9;
    iVar17 = iVar17 + iVar10;
    iVar13 = (local_4c / (iVar17 >> 9)) * 0x40000;
    iVar14 = (local_50 / (iVar17 >> 9)) * 0x40000;
    iVar18 = iVar14 - iVar24 >> 3;
    iVar15 = iVar13 - iVar22 >> 3;
    if (uVar7 < *puVar20) {
      pbVar2 = (byte *)(DAT_00825364 + (uint)*pbVar23 * 4);
      pbVar3 = (byte *)(DAT_00825364 +
                       (uint)*(byte *)(((iVar24 >> 0x14 & uVar5) << (bVar16 & 0x1f) |
                                       iVar22 >> 0x14 & uVar19) + iVar4) * 4);
      *pbVar23 = *(byte *)(((int)((uint)pbVar3[2] + (uint)pbVar2[2]) >> 1) +
                          DAT_0081d358 +
                          (((int)((uint)*pbVar2 + (uint)*pbVar3) >> 1) * 0x20 +
                          ((int)((uint)pbVar2[1] + (uint)pbVar3[1]) >> 1)) * 0x20);
      *puVar20 = uVar7;
    }
    uVar7 = (ushort)((uint)(local_94 + iVar11) >> 0x10);
    if (uVar7 < puVar20[1]) {
      pbVar2 = (byte *)(DAT_00825364 + (uint)pbVar23[1] * 4);
      pbVar3 = (byte *)(DAT_00825364 +
                       (uint)*(byte *)(((iVar24 + iVar18 >> 0x14 & uVar5) << (bVar16 & 0x1f) |
                                       iVar22 + iVar15 >> 0x14 & uVar19) + iVar4) * 4);
      pbVar23[1] = *(byte *)(((int)((uint)pbVar2[2] + (uint)pbVar3[2]) >> 1) +
                            DAT_0081d358 +
                            (((int)((uint)*pbVar2 + (uint)*pbVar3) >> 1) * 0x20 +
                            ((int)((uint)pbVar2[1] + (uint)pbVar3[1]) >> 1)) * 0x20);
      puVar20[1] = uVar7;
    }
    iVar22 = iVar22 + iVar15 + iVar15;
    local_94 = local_94 + iVar11 + iVar11;
    iVar24 = iVar24 + iVar18 + iVar18;
    uVar7 = (ushort)((uint)local_94 >> 0x10);
    if (uVar7 < puVar20[2]) {
      pbVar2 = (byte *)(DAT_00825364 + (uint)pbVar23[2] * 4);
      pbVar3 = (byte *)(DAT_00825364 +
                       (uint)*(byte *)(((iVar24 >> 0x14 & uVar5) << (bVar16 & 0x1f) |
                                       iVar22 >> 0x14 & uVar19) + iVar4) * 4);
      pbVar23[2] = *(byte *)(((int)((uint)pbVar3[2] + (uint)pbVar2[2]) >> 1) +
                            DAT_0081d358 +
                            (((int)((uint)*pbVar2 + (uint)*pbVar3) >> 1) * 0x20 +
                            ((int)((uint)pbVar2[1] + (uint)pbVar3[1]) >> 1)) * 0x20);
      puVar20[2] = uVar7;
    }
    iVar22 = iVar22 + iVar15;
    local_94 = local_94 + iVar11;
    iVar24 = iVar24 + iVar18;
    uVar7 = (ushort)((uint)local_94 >> 0x10);
    if (uVar7 < puVar20[3]) {
      pbVar2 = (byte *)(DAT_00825364 + (uint)pbVar23[3] * 4);
      pbVar3 = (byte *)(DAT_00825364 +
                       (uint)*(byte *)(((iVar24 >> 0x14 & uVar5) << (bVar16 & 0x1f) |
                                       iVar22 >> 0x14 & uVar19) + iVar4) * 4);
      pbVar23[3] = *(byte *)(((int)((uint)pbVar2[2] + (uint)pbVar3[2]) >> 1) +
                            DAT_0081d358 +
                            (((int)((uint)*pbVar2 + (uint)*pbVar3) >> 1) * 0x20 +
                            ((int)((uint)pbVar3[1] + (uint)pbVar2[1]) >> 1)) * 0x20);
      puVar20[3] = uVar7;
    }
    iVar22 = iVar22 + iVar15;
    local_94 = local_94 + iVar11;
    iVar24 = iVar24 + iVar18;
    uVar7 = (ushort)((uint)local_94 >> 0x10);
    if (uVar7 < puVar20[4]) {
      pbVar2 = (byte *)(DAT_00825364 + (uint)pbVar23[4] * 4);
      pbVar3 = (byte *)(DAT_00825364 +
                       (uint)*(byte *)(((iVar24 >> 0x14 & uVar5) << (bVar16 & 0x1f) |
                                       iVar22 >> 0x14 & uVar19) + iVar4) * 4);
      pbVar23[4] = *(byte *)(((int)((uint)pbVar3[2] + (uint)pbVar2[2]) >> 1) +
                            DAT_0081d358 +
                            (((int)((uint)*pbVar2 + (uint)*pbVar3) >> 1) * 0x20 +
                            ((int)((uint)pbVar2[1] + (uint)pbVar3[1]) >> 1)) * 0x20);
      puVar20[4] = uVar7;
    }
    iVar22 = iVar22 + iVar15;
    local_94 = local_94 + iVar11;
    iVar24 = iVar24 + iVar18;
    uVar7 = (ushort)((uint)local_94 >> 0x10);
    if (uVar7 < puVar20[5]) {
      pbVar2 = (byte *)(DAT_00825364 + (uint)pbVar23[5] * 4);
      pbVar3 = (byte *)(DAT_00825364 +
                       (uint)*(byte *)(((iVar24 >> 0x14 & uVar5) << (bVar16 & 0x1f) |
                                       iVar22 >> 0x14 & uVar19) + iVar4) * 4);
      pbVar23[5] = *(byte *)(((int)((uint)pbVar2[2] + (uint)pbVar3[2]) >> 1) +
                            DAT_0081d358 +
                            (((int)((uint)*pbVar2 + (uint)*pbVar3) >> 1) * 0x20 +
                            ((int)((uint)pbVar2[1] + (uint)pbVar3[1]) >> 1)) * 0x20);
      puVar20[5] = uVar7;
    }
    iVar22 = iVar22 + iVar15;
    local_94 = local_94 + iVar11;
    iVar24 = iVar24 + iVar18;
    uVar7 = (ushort)((uint)local_94 >> 0x10);
    if (uVar7 < puVar20[6]) {
      pbVar2 = (byte *)(DAT_00825364 + (uint)pbVar23[6] * 4);
      pbVar3 = (byte *)(DAT_00825364 +
                       (uint)*(byte *)(((iVar24 >> 0x14 & uVar5) << (bVar16 & 0x1f) |
                                       iVar22 >> 0x14 & uVar19) + iVar4) * 4);
      pbVar23[6] = *(byte *)(((int)((uint)pbVar3[2] + (uint)pbVar2[2]) >> 1) +
                            DAT_0081d358 +
                            (((int)((uint)*pbVar2 + (uint)*pbVar3) >> 1) * 0x20 +
                            ((int)((uint)pbVar2[1] + (uint)pbVar3[1]) >> 1)) * 0x20);
      puVar20[6] = uVar7;
    }
    local_94 = local_94 + iVar11;
    uVar7 = (ushort)((uint)local_94 >> 0x10);
    if (uVar7 < puVar20[7]) {
      pbVar2 = (byte *)(DAT_00825364 + (uint)pbVar23[7] * 4);
      pbVar3 = (byte *)(DAT_00825364 +
                       (uint)*(byte *)(((iVar24 + iVar18 >> 0x14 & uVar5) << (bVar16 & 0x1f) |
                                       iVar22 + iVar15 >> 0x14 & uVar19) + iVar4) * 4);
      pbVar23[7] = *(byte *)(((int)(CONCAT22((short)((uint)pbVar3 >> 0x10),(ushort)pbVar2[2]) +
                                   (uint)pbVar3[2]) >> 1 & 0xffffU) +
                            DAT_0081d358 +
                            (((int)((uint)*pbVar2 + (uint)*pbVar3) >> 1) * 0x20 +
                            ((int)((uint)pbVar3[1] + (uint)pbVar2[1]) >> 1)) * 0x20);
      puVar20[7] = uVar7;
    }
    pbVar23 = pbVar23 + 8;
    local_94 = local_94 + iVar11;
    puVar20 = puVar20 + 8;
    iVar22 = iVar13;
    iVar24 = iVar14;
  }
  uVar21 = uVar21 & 7;
  if (uVar21 == 0) {
    return;
  }
  iVar10 = (int)(iVar17 + (iVar10 >> 3) * uVar21) >> 9;
  iVar17 = (((int)((iVar8 >> 3) * uVar21 + local_4c) / iVar10) * 0x40000 - iVar22) / (int)uVar21;
  iVar8 = (((int)((iVar9 >> 3) * uVar21 + local_50) / iVar10) * 0x40000 - iVar24) / (int)uVar21;
  switch(uVar21) {
  case 1:
    goto LAB_004d693d;
  case 2:
    goto LAB_004d6834;
  case 3:
    goto LAB_004d672b;
  case 4:
    goto LAB_004d6626;
  case 5:
    goto LAB_004d651d;
  case 6:
    break;
  case 7:
    if (uVar7 < *puVar20) {
      pbVar12 = (byte *)(DAT_00825364 + (uint)*pbVar23 * 4);
      uVar21 = (uint)*(byte *)(((iVar24 >> 0x14 & uVar5) << (bVar16 & 0x1f) |
                               iVar22 >> 0x14 & uVar19) + iVar4);
      iVar9 = DAT_00825364 + uVar21 * 4;
      *pbVar23 = *(byte *)(((int)((uint)*(byte *)(iVar9 + 2) + (uint)pbVar12[2]) >> 1) +
                          DAT_0081d358 +
                          (((int)((uint)*pbVar12 + (uint)*(byte *)(DAT_00825364 + uVar21 * 4)) >> 1)
                           * 0x20 + ((int)((uint)pbVar12[1] + (uint)*(byte *)(iVar9 + 1)) >> 1)) *
                          0x20);
      *puVar20 = uVar7;
    }
    local_94 = local_94 + iVar11;
    iVar22 = iVar17 + iVar22;
    puVar20 = puVar20 + 1;
    pbVar23 = pbVar23 + 1;
    iVar24 = iVar8 + iVar24;
    break;
  default:
    goto switchD_004d6338_default;
  }
  uVar7 = (ushort)((uint)local_94 >> 0x10);
  if (uVar7 < *puVar20) {
    pbVar12 = (byte *)(DAT_00825364 + (uint)*pbVar23 * 4);
    pbVar2 = (byte *)(DAT_00825364 +
                     (uint)*(byte *)(((iVar24 >> 0x14 & uVar5) << (bVar16 & 0x1f) |
                                     iVar22 >> 0x14 & uVar19) + iVar4) * 4);
    *pbVar23 = *(byte *)(((int)((uint)pbVar2[2] + (uint)pbVar12[2]) >> 1) +
                        DAT_0081d358 +
                        (((int)((uint)*pbVar2 + (uint)*pbVar12) >> 1) * 0x20 +
                        ((int)((uint)pbVar2[1] + (uint)pbVar12[1]) >> 1)) * 0x20);
    *puVar20 = uVar7;
  }
  local_94 = local_94 + iVar11;
  puVar20 = puVar20 + 1;
  iVar22 = iVar22 + iVar17;
  iVar24 = iVar24 + iVar8;
  pbVar23 = pbVar23 + 1;
LAB_004d651d:
  uVar7 = (ushort)((uint)local_94 >> 0x10);
  if (uVar7 < *puVar20) {
    pbVar12 = (byte *)(DAT_00825364 + (uint)*pbVar23 * 4);
    pbVar2 = (byte *)(DAT_00825364 +
                     (uint)*(byte *)(((iVar24 >> 0x14 & uVar5) << (bVar16 & 0x1f) |
                                     iVar22 >> 0x14 & uVar19) + iVar4) * 4);
    *pbVar23 = *(byte *)(((int)((uint)pbVar2[2] + (uint)pbVar12[2]) >> 1) +
                        DAT_0081d358 +
                        (((int)((uint)*pbVar12 + (uint)*pbVar2) >> 1) * 0x20 +
                        ((int)((uint)pbVar12[1] + (uint)pbVar2[1]) >> 1)) * 0x20);
    *puVar20 = uVar7;
  }
  local_94 = local_94 + iVar11;
  puVar20 = puVar20 + 1;
  iVar22 = iVar22 + iVar17;
  iVar24 = iVar24 + iVar8;
  pbVar23 = pbVar23 + 1;
LAB_004d6626:
  uVar7 = (ushort)((uint)local_94 >> 0x10);
  if (uVar7 < *puVar20) {
    pbVar12 = (byte *)(DAT_00825364 + (uint)*pbVar23 * 4);
    pbVar2 = (byte *)(DAT_00825364 +
                     (uint)*(byte *)(((iVar24 >> 0x14 & uVar5) << (bVar16 & 0x1f) |
                                     iVar22 >> 0x14 & uVar19) + iVar4) * 4);
    *pbVar23 = *(byte *)(((int)((uint)pbVar12[2] + (uint)pbVar2[2]) >> 1) +
                        DAT_0081d358 +
                        (((int)((uint)*pbVar12 + (uint)*pbVar2) >> 1) * 0x20 +
                        ((int)((uint)pbVar2[1] + (uint)pbVar12[1]) >> 1)) * 0x20);
    *puVar20 = uVar7;
  }
  local_94 = local_94 + iVar11;
  puVar20 = puVar20 + 1;
  iVar22 = iVar22 + iVar17;
  iVar24 = iVar24 + iVar8;
  pbVar23 = pbVar23 + 1;
LAB_004d672b:
  uVar7 = (ushort)((uint)local_94 >> 0x10);
  if (uVar7 < *puVar20) {
    pbVar12 = (byte *)(DAT_00825364 + (uint)*pbVar23 * 4);
    pbVar2 = (byte *)(DAT_00825364 +
                     (uint)*(byte *)(((iVar24 >> 0x14 & uVar5) << (bVar16 & 0x1f) |
                                     iVar22 >> 0x14 & uVar19) + iVar4) * 4);
    *pbVar23 = *(byte *)(((int)((uint)pbVar2[2] + (uint)pbVar12[2]) >> 1) +
                        DAT_0081d358 +
                        (((int)((uint)*pbVar12 + (uint)*pbVar2) >> 1) * 0x20 +
                        ((int)((uint)pbVar12[1] + (uint)pbVar2[1]) >> 1)) * 0x20);
    *puVar20 = uVar7;
  }
  local_94 = local_94 + iVar11;
  puVar20 = puVar20 + 1;
  iVar22 = iVar22 + iVar17;
  iVar24 = iVar24 + iVar8;
  pbVar23 = pbVar23 + 1;
LAB_004d6834:
  uVar7 = (ushort)((uint)local_94 >> 0x10);
  if (uVar7 < *puVar20) {
    pbVar12 = (byte *)(DAT_00825364 + (uint)*pbVar23 * 4);
    pbVar2 = (byte *)(DAT_00825364 +
                     (uint)*(byte *)(((iVar24 >> 0x14 & uVar5) << (bVar16 & 0x1f) |
                                     iVar22 >> 0x14 & uVar19) + iVar4) * 4);
    *pbVar23 = *(byte *)(((int)((uint)pbVar12[2] + (uint)pbVar2[2]) >> 1) +
                        DAT_0081d358 +
                        (((int)((uint)*pbVar12 + (uint)*pbVar2) >> 1) * 0x20 +
                        ((int)((uint)pbVar12[1] + (uint)pbVar2[1]) >> 1)) * 0x20);
    *puVar20 = uVar7;
  }
  local_94 = local_94 + iVar11;
  puVar20 = puVar20 + 1;
  iVar22 = iVar22 + iVar17;
  iVar24 = iVar24 + iVar8;
  pbVar23 = pbVar23 + 1;
LAB_004d693d:
  uVar7 = (ushort)((uint)local_94 >> 0x10);
  if (uVar7 < *puVar20) {
    pbVar12 = (byte *)(DAT_00825364 + (uint)*pbVar23 * 4);
    uVar19 = (uint)*(byte *)(((iVar24 >> 0x14 & uVar5) << (bVar16 & 0x1f) | iVar22 >> 0x14 & uVar19)
                            + iVar4);
    iVar4 = DAT_00825364 + uVar19 * 4;
    *pbVar23 = *(byte *)(((int)((uint)*(byte *)(iVar4 + 2) + (uint)pbVar12[2]) >> 1) +
                        DAT_0081d358 +
                        (((int)((uint)*pbVar12 + (uint)*(byte *)(DAT_00825364 + uVar19 * 4)) >> 1) *
                         0x20 + ((int)((uint)pbVar12[1] + (uint)*(byte *)(iVar4 + 1)) >> 1)) * 0x20)
    ;
    *puVar20 = uVar7;
  }
switchD_004d6338_default:
  return;
}


