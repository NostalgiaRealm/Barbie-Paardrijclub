
/* ==== FUN_004e1af0 @ 004e1af0 ==== 
 * signature: undefined __thiscall FUN_004e1af0(void * this, int param_1, int param_2)
 * body: 004e1af0-004e2f69
 */

void __thiscall FUN_004e1af0(void *this,int param_1,int param_2)

{
  ushort *puVar1;
  byte *pbVar2;
  byte *pbVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  ushort uVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  byte *pbVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  byte bVar22;
  uint uVar23;
  int iVar24;
  uint uVar25;
  int iVar26;
  uint uVar27;
  ushort *puVar28;
  int iVar29;
  byte *pbVar30;
  int iVar31;
  longlong lVar32;
  int local_38;
  int local_34;
  int local_30;
  
  iVar4 = *(int *)((int)this + 0x18);
  uVar27 = *(uint *)((int)this + 0x1c);
  uVar5 = *(uint *)((int)this + 0x20);
  uVar6 = *(undefined4 *)((int)this + 0x24);
  lVar32 = __ftol();
  iVar26 = (int)lVar32;
  lVar32 = __ftol();
  uVar23 = (int)lVar32 - iVar26;
  if (uVar23 == 0) {
    return;
  }
  iVar7 = *(int *)((int)this + 0x2c);
  iVar8 = *(int *)((int)this + 0x28);
  iVar9 = *(int *)((int)this + 0x34);
  iVar10 = *(int *)((int)this + 0x30);
  iVar11 = *(int *)((int)this + 0x3c);
  iVar12 = *(int *)((int)this + 0x38);
  local_30 = *(int *)(param_1 + 0x18);
  pbVar30 = (byte *)(*(int *)this + iVar26);
  local_34 = *(int *)(param_1 + 0x1c);
  local_38 = *(int *)(param_1 + 0x20);
  param_1 = *(int *)(param_1 + 0x24);
  iVar14 = (*(int *)(param_2 + 0x18) - local_30) / (int)uVar23;
  iVar15 = (*(int *)(param_2 + 0x1c) - local_34) / (int)uVar23;
  iVar16 = (*(int *)(param_2 + 0x20) - local_38) / (int)uVar23;
  iVar17 = (*(int *)(param_2 + 0x24) - param_1) / (int)uVar23;
  puVar28 = (ushort *)(*(int *)((int)this + 0x10) + iVar26 * 2);
  puVar1 = puVar28 + uVar23;
  if (puVar28 == puVar1) {
    return;
  }
  do {
    if ((ushort)((uint)param_1 >> 0x10) < *puVar28) break;
    puVar28 = puVar28 + 1;
    param_1 = param_1 + iVar17;
    local_30 = local_30 + iVar14;
    local_34 = local_34 + iVar15;
    local_38 = local_38 + iVar16;
    uVar23 = uVar23 - 1;
    pbVar30 = pbVar30 + 1;
  } while (puVar28 != puVar1);
  if (puVar28 == puVar1) {
    return;
  }
  pbVar18 = pbVar30 + (uVar23 & 0xfffffff8);
  iVar14 = iVar14 * 8;
  iVar15 = iVar15 * 8;
  iVar16 = iVar16 * 8;
  bVar22 = (byte)uVar6;
  iVar26 = local_30 / (local_38 >> 9) << 0x12;
  iVar31 = local_34 / (local_38 >> 9) << 0x12;
  while( true ) {
    uVar13 = (ushort)((uint)param_1 >> 0x10);
    if (pbVar30 == pbVar18) break;
    local_30 = local_30 + iVar14;
    local_38 = local_38 + iVar16;
    local_34 = local_34 + iVar15;
    iVar19 = (local_30 / (local_38 >> 9)) * 0x40000;
    iVar20 = (local_34 / (local_38 >> 9)) * 0x40000;
    iVar21 = iVar19 - iVar26 >> 3;
    iVar24 = iVar20 - iVar31 >> 3;
    if (uVar13 < *puVar28) {
      pbVar2 = (byte *)(DAT_00825364 + (uint)*pbVar30 * 4);
      uVar25 = (uint)*(byte *)(((iVar31 >> 0x14 & uVar5) << (bVar22 & 0x1f) |
                               iVar26 >> 0x14 & uVar27) + iVar4);
      iVar29 = DAT_00825364 + uVar25 * 4;
      *pbVar30 = *(byte *)(((int)((uint)*(byte *)((uint)*(byte *)((uint)*(byte *)(iVar29 + 2) +
                                                                 iVar10) + iVar11) + (uint)pbVar2[2]
                                 ) >> 1) +
                          DAT_0081d358 +
                          (((int)((uint)*(byte *)((uint)*(byte *)((uint)*(byte *)(DAT_00825364 +
                                                                                 uVar25 * 4) + iVar8
                                                                 ) + iVar9) + (uint)*pbVar2) >> 1) *
                           0x20 + ((int)((uint)*(byte *)((uint)*(byte *)((uint)*(byte *)(iVar29 + 1)
                                                                        + iVar7) + iVar12) +
                                        (uint)pbVar2[1]) >> 1)) * 0x20);
      *puVar28 = uVar13;
    }
    uVar13 = (ushort)((uint)(param_1 + iVar17) >> 0x10);
    if (uVar13 < puVar28[1]) {
      pbVar2 = (byte *)(DAT_00825364 + (uint)pbVar30[1] * 4);
      pbVar3 = (byte *)(DAT_00825364 +
                       (uint)*(byte *)(((iVar31 + iVar24 >> 0x14 & uVar5) << (bVar22 & 0x1f) |
                                       iVar26 + iVar21 >> 0x14 & uVar27) + iVar4) * 4);
      pbVar30[1] = *(byte *)(((int)((uint)*(byte *)((uint)*(byte *)((uint)pbVar3[2] + iVar10) +
                                                   iVar11) + (uint)pbVar2[2]) >> 1) +
                            DAT_0081d358 +
                            (((int)((uint)*(byte *)((uint)*(byte *)((uint)*pbVar3 + iVar8) + iVar9)
                                   + (uint)*pbVar2) >> 1) * 0x20 +
                            ((int)((uint)*(byte *)((uint)*(byte *)((uint)pbVar3[1] + iVar7) + iVar12
                                                  ) + (uint)pbVar2[1]) >> 1)) * 0x20);
      puVar28[1] = uVar13;
    }
    iVar29 = iVar26 + iVar21 + iVar21;
    iVar26 = param_1 + iVar17 + iVar17;
    iVar31 = iVar31 + iVar24 + iVar24;
    uVar13 = (ushort)((uint)iVar26 >> 0x10);
    if (uVar13 < puVar28[2]) {
      pbVar2 = (byte *)(DAT_00825364 + (uint)pbVar30[2] * 4);
      pbVar3 = (byte *)(DAT_00825364 +
                       (uint)*(byte *)(((iVar31 >> 0x14 & uVar5) << (bVar22 & 0x1f) |
                                       iVar29 >> 0x14 & uVar27) + iVar4) * 4);
      pbVar30[2] = *(byte *)(((int)((uint)*(byte *)((uint)*(byte *)((uint)pbVar3[2] + iVar10) +
                                                   iVar11) + (uint)pbVar2[2]) >> 1) +
                            DAT_0081d358 +
                            (((int)((uint)*(byte *)((uint)*(byte *)((uint)*pbVar3 + iVar8) + iVar9)
                                   + (uint)*pbVar2) >> 1) * 0x20 +
                            ((int)((uint)*(byte *)((uint)*(byte *)((uint)pbVar3[1] + iVar7) + iVar12
                                                  ) + (uint)pbVar2[1]) >> 1)) * 0x20);
      puVar28[2] = uVar13;
    }
    iVar29 = iVar29 + iVar21;
    iVar26 = iVar26 + iVar17;
    iVar31 = iVar31 + iVar24;
    uVar13 = (ushort)((uint)iVar26 >> 0x10);
    if (uVar13 < puVar28[3]) {
      pbVar2 = (byte *)(DAT_00825364 + (uint)pbVar30[3] * 4);
      pbVar3 = (byte *)(DAT_00825364 +
                       (uint)*(byte *)(((iVar31 >> 0x14 & uVar5) << (bVar22 & 0x1f) |
                                       iVar29 >> 0x14 & uVar27) + iVar4) * 4);
      pbVar30[3] = *(byte *)(((int)((uint)*(byte *)((uint)*(byte *)((uint)pbVar3[2] + iVar10) +
                                                   iVar11) + (uint)pbVar2[2]) >> 1) +
                            DAT_0081d358 +
                            (((int)((uint)*(byte *)((uint)*(byte *)((uint)*pbVar3 + iVar8) + iVar9)
                                   + (uint)*pbVar2) >> 1) * 0x20 +
                            ((int)((uint)*(byte *)((uint)*(byte *)((uint)pbVar3[1] + iVar7) + iVar12
                                                  ) + (uint)pbVar2[1]) >> 1)) * 0x20);
      puVar28[3] = uVar13;
    }
    iVar29 = iVar29 + iVar21;
    iVar26 = iVar26 + iVar17;
    iVar31 = iVar31 + iVar24;
    uVar13 = (ushort)((uint)iVar26 >> 0x10);
    if (uVar13 < puVar28[4]) {
      pbVar2 = (byte *)(DAT_00825364 + (uint)pbVar30[4] * 4);
      pbVar3 = (byte *)(DAT_00825364 +
                       (uint)*(byte *)(((iVar31 >> 0x14 & uVar5) << (bVar22 & 0x1f) |
                                       iVar29 >> 0x14 & uVar27) + iVar4) * 4);
      pbVar30[4] = *(byte *)(((int)((uint)*(byte *)((uint)*(byte *)((uint)pbVar3[2] + iVar10) +
                                                   iVar11) + (uint)pbVar2[2]) >> 1) +
                            DAT_0081d358 +
                            (((int)((uint)*(byte *)((uint)*(byte *)((uint)*pbVar3 + iVar8) + iVar9)
                                   + (uint)*pbVar2) >> 1) * 0x20 +
                            ((int)((uint)*(byte *)((uint)*(byte *)((uint)pbVar3[1] + iVar7) + iVar12
                                                  ) + (uint)pbVar2[1]) >> 1)) * 0x20);
      puVar28[4] = uVar13;
    }
    iVar29 = iVar29 + iVar21;
    iVar26 = iVar26 + iVar17;
    iVar31 = iVar31 + iVar24;
    uVar13 = (ushort)((uint)iVar26 >> 0x10);
    if (uVar13 < puVar28[5]) {
      pbVar2 = (byte *)(DAT_00825364 + (uint)pbVar30[5] * 4);
      pbVar3 = (byte *)(DAT_00825364 +
                       (uint)*(byte *)(((iVar31 >> 0x14 & uVar5) << (bVar22 & 0x1f) |
                                       iVar29 >> 0x14 & uVar27) + iVar4) * 4);
      pbVar30[5] = *(byte *)(((int)((uint)*(byte *)((uint)*(byte *)((uint)pbVar3[2] + iVar10) +
                                                   iVar11) + (uint)pbVar2[2]) >> 1) +
                            DAT_0081d358 +
                            (((int)((uint)*(byte *)((uint)*(byte *)((uint)*pbVar3 + iVar8) + iVar9)
                                   + (uint)*pbVar2) >> 1) * 0x20 +
                            ((int)((uint)*(byte *)((uint)*(byte *)((uint)pbVar3[1] + iVar7) + iVar12
                                                  ) + (uint)pbVar2[1]) >> 1)) * 0x20);
      puVar28[5] = uVar13;
    }
    iVar29 = iVar29 + iVar21;
    iVar26 = iVar26 + iVar17;
    iVar31 = iVar31 + iVar24;
    uVar13 = (ushort)((uint)iVar26 >> 0x10);
    if (uVar13 < puVar28[6]) {
      pbVar2 = (byte *)(DAT_00825364 + (uint)pbVar30[6] * 4);
      pbVar3 = (byte *)(DAT_00825364 +
                       (uint)*(byte *)(((iVar31 >> 0x14 & uVar5) << (bVar22 & 0x1f) |
                                       iVar29 >> 0x14 & uVar27) + iVar4) * 4);
      pbVar30[6] = *(byte *)(((int)((uint)*(byte *)((uint)*(byte *)((uint)pbVar3[2] + iVar10) +
                                                   iVar11) + (uint)pbVar2[2]) >> 1) +
                            DAT_0081d358 +
                            (((int)((uint)*(byte *)((uint)*(byte *)((uint)*pbVar3 + iVar8) + iVar9)
                                   + (uint)*pbVar2) >> 1) * 0x20 +
                            ((int)((uint)*(byte *)((uint)*(byte *)((uint)pbVar3[1] + iVar7) + iVar12
                                                  ) + (uint)pbVar2[1]) >> 1)) * 0x20);
      puVar28[6] = uVar13;
    }
    iVar26 = iVar26 + iVar17;
    uVar13 = (ushort)((uint)iVar26 >> 0x10);
    if (uVar13 < puVar28[7]) {
      pbVar2 = (byte *)(DAT_00825364 + (uint)pbVar30[7] * 4);
      pbVar3 = (byte *)(DAT_00825364 +
                       (uint)*(byte *)(((iVar31 + iVar24 >> 0x14 & uVar5) << (bVar22 & 0x1f) |
                                       iVar29 + iVar21 >> 0x14 & uVar27) + iVar4) * 4);
      pbVar30[7] = *(byte *)(((int)((uint)*(byte *)((uint)*(byte *)((uint)pbVar3[2] + iVar10) +
                                                   iVar11) + (uint)pbVar2[2]) >> 1) +
                            DAT_0081d358 +
                            (((int)((uint)*(byte *)((uint)*(byte *)((uint)*pbVar3 + iVar8) + iVar9)
                                   + (uint)*pbVar2) >> 1) * 0x20 +
                            ((int)((uint)*(byte *)((uint)*(byte *)((uint)pbVar3[1] + iVar7) + iVar12
                                                  ) + (uint)pbVar2[1]) >> 1)) * 0x20);
      puVar28[7] = uVar13;
    }
    pbVar30 = pbVar30 + 8;
    param_1 = iVar26 + iVar17;
    puVar28 = puVar28 + 8;
    iVar26 = iVar19;
    iVar31 = iVar20;
  }
  uVar23 = uVar23 & 7;
  if (uVar23 == 0) {
    return;
  }
  iVar16 = (int)(local_38 + (iVar16 >> 3) * uVar23) >> 9;
  iVar14 = (((int)((iVar14 >> 3) * uVar23 + local_30) / iVar16) * 0x40000 - iVar26) / (int)uVar23;
  iVar15 = (((int)((iVar15 >> 3) * uVar23 + local_34) / iVar16) * 0x40000 - iVar31) / (int)uVar23;
  switch(uVar23) {
  case 1:
    goto LAB_004e2e5f;
  case 2:
    goto LAB_004e2d19;
  case 3:
    goto LAB_004e2bd3;
  case 4:
    goto LAB_004e2a8d;
  case 5:
    goto LAB_004e2947;
  case 6:
    break;
  case 7:
    if (uVar13 < *puVar28) {
      pbVar18 = (byte *)(DAT_00825364 + (uint)*pbVar30 * 4);
      uVar23 = (uint)*(byte *)(((iVar31 >> 0x14 & uVar5) << (bVar22 & 0x1f) |
                               iVar26 >> 0x14 & uVar27) + iVar4);
      iVar16 = DAT_00825364 + uVar23 * 4;
      *pbVar30 = *(byte *)(((int)((uint)*(byte *)((uint)*(byte *)((uint)*(byte *)(iVar16 + 2) +
                                                                 iVar10) + iVar11) +
                                 (uint)pbVar18[2]) >> 1) +
                          DAT_0081d358 +
                          (((int)((uint)*(byte *)((uint)*(byte *)((uint)*(byte *)(DAT_00825364 +
                                                                                 uVar23 * 4) + iVar8
                                                                 ) + iVar9) + (uint)*pbVar18) >> 1)
                           * 0x20 + ((int)((uint)*(byte *)((uint)*(byte *)((uint)*(byte *)(iVar16 + 
                                                  1) + iVar7) + iVar12) + (uint)pbVar18[1]) >> 1)) *
                          0x20);
      *puVar28 = uVar13;
    }
    param_1 = param_1 + iVar17;
    puVar28 = puVar28 + 1;
    iVar26 = iVar14 + iVar26;
    pbVar30 = pbVar30 + 1;
    iVar31 = iVar15 + iVar31;
    break;
  default:
    goto switchD_004e26c9_default;
  }
  uVar13 = (ushort)((uint)param_1 >> 0x10);
  if (uVar13 < *puVar28) {
    pbVar18 = (byte *)(DAT_00825364 + (uint)*pbVar30 * 4);
    pbVar2 = (byte *)(DAT_00825364 +
                     (uint)*(byte *)(((iVar31 >> 0x14 & uVar5) << (bVar22 & 0x1f) |
                                     iVar26 >> 0x14 & uVar27) + iVar4) * 4);
    *pbVar30 = *(byte *)(((int)((uint)*(byte *)((uint)*(byte *)((uint)pbVar2[2] + iVar10) + iVar11)
                               + (uint)pbVar18[2]) >> 1) +
                        DAT_0081d358 +
                        (((int)((uint)*(byte *)((uint)*(byte *)((uint)*pbVar2 + iVar8) + iVar9) +
                               (uint)*pbVar18) >> 1) * 0x20 +
                        ((int)((uint)*(byte *)((uint)*(byte *)((uint)pbVar2[1] + iVar7) + iVar12) +
                              (uint)pbVar18[1]) >> 1)) * 0x20);
    *puVar28 = uVar13;
  }
  param_1 = param_1 + iVar17;
  puVar28 = puVar28 + 1;
  iVar26 = iVar26 + iVar14;
  iVar31 = iVar31 + iVar15;
  pbVar30 = pbVar30 + 1;
LAB_004e2947:
  uVar13 = (ushort)((uint)param_1 >> 0x10);
  if (uVar13 < *puVar28) {
    pbVar18 = (byte *)(DAT_00825364 + (uint)*pbVar30 * 4);
    pbVar2 = (byte *)(DAT_00825364 +
                     (uint)*(byte *)(((iVar31 >> 0x14 & uVar5) << (bVar22 & 0x1f) |
                                     iVar26 >> 0x14 & uVar27) + iVar4) * 4);
    *pbVar30 = *(byte *)(((int)((uint)*(byte *)((uint)*(byte *)((uint)pbVar2[2] + iVar10) + iVar11)
                               + (uint)pbVar18[2]) >> 1) +
                        DAT_0081d358 +
                        (((int)((uint)*(byte *)((uint)*(byte *)((uint)*pbVar2 + iVar8) + iVar9) +
                               (uint)*pbVar18) >> 1) * 0x20 +
                        ((int)((uint)*(byte *)((uint)*(byte *)((uint)pbVar2[1] + iVar7) + iVar12) +
                              (uint)pbVar18[1]) >> 1)) * 0x20);
    *puVar28 = uVar13;
  }
  param_1 = param_1 + iVar17;
  puVar28 = puVar28 + 1;
  iVar26 = iVar26 + iVar14;
  iVar31 = iVar31 + iVar15;
  pbVar30 = pbVar30 + 1;
LAB_004e2a8d:
  uVar13 = (ushort)((uint)param_1 >> 0x10);
  if (uVar13 < *puVar28) {
    pbVar18 = (byte *)(DAT_00825364 + (uint)*pbVar30 * 4);
    pbVar2 = (byte *)(DAT_00825364 +
                     (uint)*(byte *)(((iVar31 >> 0x14 & uVar5) << (bVar22 & 0x1f) |
                                     iVar26 >> 0x14 & uVar27) + iVar4) * 4);
    *pbVar30 = *(byte *)(((int)((uint)*(byte *)((uint)*(byte *)((uint)pbVar2[2] + iVar10) + iVar11)
                               + (uint)pbVar18[2]) >> 1) +
                        DAT_0081d358 +
                        (((int)((uint)*(byte *)((uint)*(byte *)((uint)*pbVar2 + iVar8) + iVar9) +
                               (uint)*pbVar18) >> 1) * 0x20 +
                        ((int)((uint)*(byte *)((uint)*(byte *)((uint)pbVar2[1] + iVar7) + iVar12) +
                              (uint)pbVar18[1]) >> 1)) * 0x20);
    *puVar28 = uVar13;
  }
  param_1 = param_1 + iVar17;
  puVar28 = puVar28 + 1;
  iVar26 = iVar26 + iVar14;
  iVar31 = iVar31 + iVar15;
  pbVar30 = pbVar30 + 1;
LAB_004e2bd3:
  uVar13 = (ushort)((uint)param_1 >> 0x10);
  if (uVar13 < *puVar28) {
    pbVar18 = (byte *)(DAT_00825364 + (uint)*pbVar30 * 4);
    pbVar2 = (byte *)(DAT_00825364 +
                     (uint)*(byte *)(((iVar31 >> 0x14 & uVar5) << (bVar22 & 0x1f) |
                                     iVar26 >> 0x14 & uVar27) + iVar4) * 4);
    *pbVar30 = *(byte *)(((int)((uint)*(byte *)((uint)*(byte *)((uint)pbVar2[2] + iVar10) + iVar11)
                               + (uint)pbVar18[2]) >> 1) +
                        DAT_0081d358 +
                        (((int)((uint)*(byte *)((uint)*(byte *)((uint)*pbVar2 + iVar8) + iVar9) +
                               (uint)*pbVar18) >> 1) * 0x20 +
                        ((int)((uint)*(byte *)((uint)*(byte *)((uint)pbVar2[1] + iVar7) + iVar12) +
                              (uint)pbVar18[1]) >> 1)) * 0x20);
    *puVar28 = uVar13;
  }
  param_1 = param_1 + iVar17;
  puVar28 = puVar28 + 1;
  iVar26 = iVar26 + iVar14;
  iVar31 = iVar31 + iVar15;
  pbVar30 = pbVar30 + 1;
LAB_004e2d19:
  uVar13 = (ushort)((uint)param_1 >> 0x10);
  if (uVar13 < *puVar28) {
    pbVar18 = (byte *)(DAT_00825364 + (uint)*pbVar30 * 4);
    pbVar2 = (byte *)(DAT_00825364 +
                     (uint)*(byte *)(((iVar31 >> 0x14 & uVar5) << (bVar22 & 0x1f) |
                                     iVar26 >> 0x14 & uVar27) + iVar4) * 4);
    *pbVar30 = *(byte *)(((int)((uint)*(byte *)((uint)*(byte *)((uint)pbVar2[2] + iVar10) + iVar11)
                               + (uint)pbVar18[2]) >> 1) +
                        DAT_0081d358 +
                        (((int)((uint)*(byte *)((uint)*(byte *)((uint)*pbVar2 + iVar8) + iVar9) +
                               (uint)*pbVar18) >> 1) * 0x20 +
                        ((int)((uint)*(byte *)((uint)*(byte *)((uint)pbVar2[1] + iVar7) + iVar12) +
                              (uint)pbVar18[1]) >> 1)) * 0x20);
    *puVar28 = uVar13;
  }
  param_1 = param_1 + iVar17;
  puVar28 = puVar28 + 1;
  iVar26 = iVar26 + iVar14;
  iVar31 = iVar31 + iVar15;
  pbVar30 = pbVar30 + 1;
LAB_004e2e5f:
  uVar13 = (ushort)((uint)param_1 >> 0x10);
  if (uVar13 < *puVar28) {
    pbVar18 = (byte *)(DAT_00825364 + (uint)*pbVar30 * 4);
    uVar27 = (uint)*(byte *)(((iVar31 >> 0x14 & uVar5) << (bVar22 & 0x1f) | iVar26 >> 0x14 & uVar27)
                            + iVar4);
    iVar4 = DAT_00825364 + uVar27 * 4;
    *pbVar30 = *(byte *)(((int)((uint)*(byte *)((uint)*(byte *)((uint)*(byte *)(iVar4 + 2) + iVar10)
                                               + iVar11) + (uint)pbVar18[2]) >> 1) +
                        DAT_0081d358 +
                        (((int)((uint)*(byte *)((uint)*(byte *)((uint)*(byte *)(DAT_00825364 +
                                                                               uVar27 * 4) + iVar8)
                                               + iVar9) + (uint)*pbVar18) >> 1) * 0x20 +
                        ((int)((uint)*(byte *)((uint)*(byte *)((uint)*(byte *)(iVar4 + 1) + iVar7) +
                                              iVar12) + (uint)pbVar18[1]) >> 1)) * 0x20);
    *puVar28 = uVar13;
  }
switchD_004e26c9_default:
  return;
}


