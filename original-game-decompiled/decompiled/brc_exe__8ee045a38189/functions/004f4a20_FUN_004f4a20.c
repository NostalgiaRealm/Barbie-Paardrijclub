
/* ==== FUN_004f4a20 @ 004f4a20 ==== 
 * signature: undefined __thiscall FUN_004f4a20(void * this, int param_1, int param_2)
 * body: 004f4a20-004f5e9c
 */

void __thiscall FUN_004f4a20(void *this,int param_1,int param_2)

{
  byte *pbVar1;
  byte *pbVar2;
  ushort *puVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  byte *pbVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  byte bVar23;
  ushort uVar24;
  uint uVar25;
  int iVar26;
  int iVar27;
  int iVar28;
  int iVar29;
  ushort *puVar30;
  byte *pbVar31;
  longlong lVar32;
  int local_30;
  int local_2c;
  int local_20;
  
  iVar4 = *(int *)((int)this + 0x18);
  uVar5 = *(uint *)((int)this + 0x1c);
  uVar6 = *(uint *)((int)this + 0x20);
  uVar7 = *(undefined4 *)((int)this + 0x24);
  lVar32 = __ftol();
  iVar29 = (int)lVar32;
  lVar32 = __ftol();
  uVar25 = (int)lVar32 - iVar29;
  if (uVar25 == 0) {
    return;
  }
  iVar8 = *(int *)((int)this + 0x2c);
  iVar9 = *(int *)((int)this + 0x38);
  iVar10 = *(int *)((int)this + 0x28);
  iVar11 = *(int *)((int)this + 0x40);
  iVar12 = *(int *)((int)this + 0x30);
  iVar13 = *(int *)((int)this + 0x3c);
  pbVar31 = (byte *)(*(int *)this + iVar29);
  local_30 = *(int *)(param_1 + 0x1c);
  local_20 = *(int *)(param_1 + 0x18);
  local_2c = *(int *)(param_1 + 0x20);
  param_1 = *(int *)(param_1 + 0x24);
  iVar14 = *(int *)((int)this + 0x34);
  iVar15 = (*(int *)(param_2 + 0x18) - local_20) / (int)uVar25;
  iVar16 = (*(int *)(param_2 + 0x1c) - local_30) / (int)uVar25;
  iVar17 = (*(int *)(param_2 + 0x20) - local_2c) / (int)uVar25;
  iVar18 = (*(int *)(param_2 + 0x24) - param_1) / (int)uVar25;
  puVar30 = (ushort *)(*(int *)((int)this + 0x10) + iVar29 * 2);
  puVar3 = puVar30 + uVar25;
  if (puVar30 == puVar3) {
    return;
  }
  do {
    if ((ushort)((uint)param_1 >> 0x10) < *puVar30) break;
    puVar30 = puVar30 + 1;
    param_1 = param_1 + iVar18;
    local_20 = local_20 + iVar15;
    local_30 = local_30 + iVar16;
    local_2c = local_2c + iVar17;
    uVar25 = uVar25 - 1;
    pbVar31 = pbVar31 + 1;
  } while (puVar30 != puVar3);
  if (puVar30 == puVar3) {
    return;
  }
  iVar17 = iVar17 * 8;
  pbVar19 = pbVar31 + (uVar25 & 0xfffffff8);
  iVar15 = iVar15 * 8;
  iVar16 = iVar16 * 8;
  bVar23 = (byte)uVar7;
  param_2 = local_20 / (local_2c >> 9) << 0x12;
  iVar29 = local_30 / (local_2c >> 9) << 0x12;
  while( true ) {
    uVar24 = (ushort)((uint)param_1 >> 0x10);
    if (pbVar31 == pbVar19) break;
    local_20 = local_20 + iVar15;
    local_30 = local_30 + iVar16;
    local_2c = local_2c + iVar17;
    iVar20 = (local_20 / (local_2c >> 9)) * 0x40000;
    iVar21 = (local_30 / (local_2c >> 9)) * 0x40000;
    iVar27 = iVar21 - iVar29 >> 3;
    iVar26 = iVar20 - param_2 >> 3;
    if (uVar24 < *puVar30) {
      pbVar1 = (byte *)(DAT_00825364 + (uint)*pbVar31 * 4);
      pbVar2 = (byte *)(DAT_00825364 +
                       (uint)*(byte *)(((iVar29 >> 0x14 & uVar6) << (bVar23 & 0x1f) |
                                       param_2 >> 0x14 & uVar5) + iVar4) * 4);
      *pbVar31 = *(byte *)((uint)*(byte *)((uint)*(byte *)((uint)pbVar1[2] +
                                                          iVar14 + (uint)*(byte *)((uint)pbVar2[2] +
                                                                                  iVar12) * 0x20) +
                                          iVar11) +
                          DAT_0081d358 +
                          ((uint)*(byte *)((uint)*(byte *)((uint)pbVar1[1] +
                                                          iVar14 + (uint)*(byte *)((uint)pbVar2[1] +
                                                                                  iVar8) * 0x20) +
                                          iVar13) +
                          (uint)*(byte *)((uint)*(byte *)((uint)*pbVar1 +
                                                         iVar14 + (uint)*(byte *)((uint)*pbVar2 +
                                                                                 iVar10) * 0x20) +
                                         iVar9) * 0x20) * 0x20);
      *puVar30 = uVar24;
    }
    uVar24 = (ushort)((uint)(param_1 + iVar18) >> 0x10);
    if (uVar24 < puVar30[1]) {
      pbVar1 = (byte *)(DAT_00825364 + (uint)pbVar31[1] * 4);
      pbVar2 = (byte *)(DAT_00825364 +
                       (uint)*(byte *)(((iVar29 + iVar27 >> 0x14 & uVar6) << (bVar23 & 0x1f) |
                                       param_2 + iVar26 >> 0x14 & uVar5) + iVar4) * 4);
      pbVar31[1] = *(byte *)((uint)*(byte *)((uint)*(byte *)((uint)pbVar1[2] +
                                                            iVar14 + (uint)*(byte *)((uint)pbVar2[2]
                                                                                    + iVar12) * 0x20
                                                            ) + iVar11) +
                            DAT_0081d358 +
                            ((uint)*(byte *)((uint)*(byte *)((uint)pbVar1[1] +
                                                            iVar14 + (uint)*(byte *)((uint)pbVar2[1]
                                                                                    + iVar8) * 0x20)
                                            + iVar13) +
                            (uint)*(byte *)((uint)*(byte *)((uint)*pbVar1 +
                                                           iVar14 + (uint)*(byte *)((uint)*pbVar2 +
                                                                                   iVar10) * 0x20) +
                                           iVar9) * 0x20) * 0x20);
      puVar30[1] = uVar24;
    }
    iVar22 = param_2 + iVar26 + iVar26;
    iVar28 = param_1 + iVar18 + iVar18;
    iVar29 = iVar29 + iVar27 + iVar27;
    uVar24 = (ushort)((uint)iVar28 >> 0x10);
    if (uVar24 < puVar30[2]) {
      pbVar1 = (byte *)(DAT_00825364 + (uint)pbVar31[2] * 4);
      pbVar2 = (byte *)(DAT_00825364 +
                       (uint)*(byte *)(((iVar29 >> 0x14 & uVar6) << (bVar23 & 0x1f) |
                                       iVar22 >> 0x14 & uVar5) + iVar4) * 4);
      pbVar31[2] = *(byte *)((uint)*(byte *)((uint)*(byte *)((uint)pbVar1[2] +
                                                            iVar14 + (uint)*(byte *)((uint)pbVar2[2]
                                                                                    + iVar12) * 0x20
                                                            ) + iVar11) +
                            DAT_0081d358 +
                            ((uint)*(byte *)((uint)*(byte *)((uint)pbVar1[1] +
                                                            iVar14 + (uint)*(byte *)((uint)pbVar2[1]
                                                                                    + iVar8) * 0x20)
                                            + iVar13) +
                            (uint)*(byte *)((uint)*(byte *)((uint)*pbVar1 +
                                                           iVar14 + (uint)*(byte *)((uint)*pbVar2 +
                                                                                   iVar10) * 0x20) +
                                           iVar9) * 0x20) * 0x20);
      puVar30[2] = uVar24;
    }
    iVar22 = iVar22 + iVar26;
    iVar28 = iVar28 + iVar18;
    iVar29 = iVar29 + iVar27;
    uVar24 = (ushort)((uint)iVar28 >> 0x10);
    if (uVar24 < puVar30[3]) {
      pbVar1 = (byte *)(DAT_00825364 + (uint)pbVar31[3] * 4);
      pbVar2 = (byte *)(DAT_00825364 +
                       (uint)*(byte *)(((iVar29 >> 0x14 & uVar6) << (bVar23 & 0x1f) |
                                       iVar22 >> 0x14 & uVar5) + iVar4) * 4);
      pbVar31[3] = *(byte *)((uint)*(byte *)((uint)*(byte *)((uint)pbVar1[2] +
                                                            iVar14 + (uint)*(byte *)((uint)pbVar2[2]
                                                                                    + iVar12) * 0x20
                                                            ) + iVar11) +
                            DAT_0081d358 +
                            ((uint)*(byte *)((uint)*(byte *)((uint)pbVar1[1] +
                                                            iVar14 + (uint)*(byte *)((uint)pbVar2[1]
                                                                                    + iVar8) * 0x20)
                                            + iVar13) +
                            (uint)*(byte *)((uint)*(byte *)((uint)*pbVar1 +
                                                           iVar14 + (uint)*(byte *)((uint)*pbVar2 +
                                                                                   iVar10) * 0x20) +
                                           iVar9) * 0x20) * 0x20);
      puVar30[3] = uVar24;
    }
    iVar22 = iVar22 + iVar26;
    iVar28 = iVar28 + iVar18;
    iVar29 = iVar29 + iVar27;
    uVar24 = (ushort)((uint)iVar28 >> 0x10);
    if (uVar24 < puVar30[4]) {
      pbVar1 = (byte *)(DAT_00825364 + (uint)pbVar31[4] * 4);
      pbVar2 = (byte *)(DAT_00825364 +
                       (uint)*(byte *)(((iVar29 >> 0x14 & uVar6) << (bVar23 & 0x1f) |
                                       iVar22 >> 0x14 & uVar5) + iVar4) * 4);
      pbVar31[4] = *(byte *)((uint)*(byte *)((uint)*(byte *)((uint)pbVar1[2] +
                                                            iVar14 + (uint)*(byte *)((uint)pbVar2[2]
                                                                                    + iVar12) * 0x20
                                                            ) + iVar11) +
                            DAT_0081d358 +
                            ((uint)*(byte *)((uint)*(byte *)((uint)pbVar1[1] +
                                                            iVar14 + (uint)*(byte *)((uint)pbVar2[1]
                                                                                    + iVar8) * 0x20)
                                            + iVar13) +
                            (uint)*(byte *)((uint)*(byte *)((uint)*pbVar1 +
                                                           iVar14 + (uint)*(byte *)((uint)*pbVar2 +
                                                                                   iVar10) * 0x20) +
                                           iVar9) * 0x20) * 0x20);
      puVar30[4] = uVar24;
    }
    iVar22 = iVar22 + iVar26;
    iVar28 = iVar28 + iVar18;
    iVar29 = iVar29 + iVar27;
    uVar24 = (ushort)((uint)iVar28 >> 0x10);
    if (uVar24 < puVar30[5]) {
      pbVar1 = (byte *)(DAT_00825364 + (uint)pbVar31[5] * 4);
      pbVar2 = (byte *)(DAT_00825364 +
                       (uint)*(byte *)(((iVar29 >> 0x14 & uVar6) << (bVar23 & 0x1f) |
                                       iVar22 >> 0x14 & uVar5) + iVar4) * 4);
      pbVar31[5] = *(byte *)((uint)*(byte *)((uint)*(byte *)((uint)pbVar1[2] +
                                                            iVar14 + (uint)*(byte *)((uint)pbVar2[2]
                                                                                    + iVar12) * 0x20
                                                            ) + iVar11) +
                            DAT_0081d358 +
                            ((uint)*(byte *)((uint)*(byte *)((uint)pbVar1[1] +
                                                            iVar14 + (uint)*(byte *)((uint)pbVar2[1]
                                                                                    + iVar8) * 0x20)
                                            + iVar13) +
                            (uint)*(byte *)((uint)*(byte *)((uint)*pbVar1 +
                                                           iVar14 + (uint)*(byte *)((uint)*pbVar2 +
                                                                                   iVar10) * 0x20) +
                                           iVar9) * 0x20) * 0x20);
      puVar30[5] = uVar24;
    }
    iVar22 = iVar22 + iVar26;
    iVar28 = iVar28 + iVar18;
    iVar29 = iVar29 + iVar27;
    uVar24 = (ushort)((uint)iVar28 >> 0x10);
    if (uVar24 < puVar30[6]) {
      pbVar1 = (byte *)(DAT_00825364 + (uint)pbVar31[6] * 4);
      pbVar2 = (byte *)(DAT_00825364 +
                       (uint)*(byte *)(((iVar29 >> 0x14 & uVar6) << (bVar23 & 0x1f) |
                                       iVar22 >> 0x14 & uVar5) + iVar4) * 4);
      pbVar31[6] = *(byte *)((uint)*(byte *)((uint)*(byte *)((uint)pbVar1[2] +
                                                            iVar14 + (uint)*(byte *)((uint)pbVar2[2]
                                                                                    + iVar12) * 0x20
                                                            ) + iVar11) +
                            DAT_0081d358 +
                            ((uint)*(byte *)((uint)*(byte *)((uint)pbVar1[1] +
                                                            iVar14 + (uint)*(byte *)((uint)pbVar2[1]
                                                                                    + iVar8) * 0x20)
                                            + iVar13) +
                            (uint)*(byte *)((uint)*(byte *)((uint)*pbVar1 +
                                                           iVar14 + (uint)*(byte *)((uint)*pbVar2 +
                                                                                   iVar10) * 0x20) +
                                           iVar9) * 0x20) * 0x20);
      puVar30[6] = uVar24;
    }
    iVar28 = iVar28 + iVar18;
    uVar24 = (ushort)((uint)iVar28 >> 0x10);
    if (uVar24 < puVar30[7]) {
      pbVar1 = (byte *)(DAT_00825364 + (uint)pbVar31[7] * 4);
      pbVar2 = (byte *)(DAT_00825364 +
                       (uint)*(byte *)(((iVar29 + iVar27 >> 0x14 & uVar6) << (bVar23 & 0x1f) |
                                       iVar22 + iVar26 >> 0x14 & uVar5) + iVar4) * 4);
      pbVar31[7] = *(byte *)((uint)*(byte *)((uint)*(byte *)((uint)pbVar1[2] +
                                                            iVar14 + (uint)*(byte *)((uint)pbVar2[2]
                                                                                    + iVar12) * 0x20
                                                            ) + iVar11) +
                            DAT_0081d358 +
                            ((uint)*(byte *)((uint)*(byte *)((uint)pbVar1[1] +
                                                            iVar14 + (uint)*(byte *)((uint)pbVar2[1]
                                                                                    + iVar8) * 0x20)
                                            + iVar13) +
                            (uint)*(byte *)((uint)*(byte *)((uint)*pbVar1 +
                                                           iVar14 + (uint)*(byte *)((uint)*pbVar2 +
                                                                                   iVar10) * 0x20) +
                                           iVar9) * 0x20) * 0x20);
      puVar30[7] = uVar24;
    }
    param_1 = iVar28 + iVar18;
    pbVar31 = pbVar31 + 8;
    puVar30 = puVar30 + 8;
    param_2 = iVar20;
    iVar29 = iVar21;
  }
  uVar25 = uVar25 & 7;
  if (uVar25 == 0) {
    return;
  }
  iVar17 = (int)(local_2c + (iVar17 >> 3) * uVar25) >> 9;
  iVar15 = (((int)((iVar15 >> 3) * uVar25 + local_20) / iVar17) * 0x40000 - param_2) / (int)uVar25;
  iVar16 = (((int)((iVar16 >> 3) * uVar25 + local_30) / iVar17) * 0x40000 - iVar29) / (int)uVar25;
  switch(uVar25) {
  case 1:
    goto LAB_004f5d85;
  case 2:
    goto LAB_004f5c4b;
  case 3:
    goto LAB_004f5b0d;
  case 4:
    goto LAB_004f59cf;
  case 5:
    goto LAB_004f5891;
  case 6:
    break;
  case 7:
    if (uVar24 < *puVar30) {
      pbVar19 = (byte *)(DAT_00825364 + (uint)*pbVar31 * 4);
      pbVar1 = (byte *)(DAT_00825364 +
                       (uint)*(byte *)(((iVar29 >> 0x14 & uVar6) << (bVar23 & 0x1f) |
                                       param_2 >> 0x14 & uVar5) + iVar4) * 4);
      *pbVar31 = *(byte *)((uint)*(byte *)((uint)*(byte *)((uint)pbVar19[2] +
                                                          iVar14 + (uint)*(byte *)((uint)pbVar1[2] +
                                                                                  iVar12) * 0x20) +
                                          iVar11) +
                          DAT_0081d358 +
                          ((uint)*(byte *)((uint)*(byte *)((uint)pbVar19[1] +
                                                          iVar14 + (uint)*(byte *)((uint)pbVar1[1] +
                                                                                  iVar8) * 0x20) +
                                          iVar13) +
                          (uint)*(byte *)((uint)*(byte *)((uint)*pbVar19 +
                                                         iVar14 + (uint)*(byte *)((uint)*pbVar1 +
                                                                                 iVar10) * 0x20) +
                                         iVar9) * 0x20) * 0x20);
      *puVar30 = uVar24;
    }
    param_1 = param_1 + iVar18;
    puVar30 = puVar30 + 1;
    param_2 = iVar15 + param_2;
    pbVar31 = pbVar31 + 1;
    iVar29 = iVar16 + iVar29;
    break;
  default:
    goto switchD_004f5606_default;
  }
  uVar24 = (ushort)((uint)param_1 >> 0x10);
  if (uVar24 < *puVar30) {
    pbVar19 = (byte *)(DAT_00825364 + (uint)*pbVar31 * 4);
    pbVar1 = (byte *)(DAT_00825364 +
                     (uint)*(byte *)(((iVar29 >> 0x14 & uVar6) << (bVar23 & 0x1f) |
                                     param_2 >> 0x14 & uVar5) + iVar4) * 4);
    *pbVar31 = *(byte *)((uint)*(byte *)((uint)*(byte *)((uint)pbVar19[2] +
                                                        iVar14 + (uint)*(byte *)((uint)pbVar1[2] +
                                                                                iVar12) * 0x20) +
                                        iVar11) +
                        DAT_0081d358 +
                        ((uint)*(byte *)((uint)*(byte *)((uint)pbVar19[1] +
                                                        iVar14 + (uint)*(byte *)((uint)pbVar1[1] +
                                                                                iVar8) * 0x20) +
                                        iVar13) +
                        (uint)*(byte *)((uint)*(byte *)((uint)*pbVar19 +
                                                       iVar14 + (uint)*(byte *)((uint)*pbVar1 +
                                                                               iVar10) * 0x20) +
                                       iVar9) * 0x20) * 0x20);
    *puVar30 = uVar24;
  }
  param_1 = param_1 + iVar18;
  param_2 = param_2 + iVar15;
  iVar29 = iVar29 + iVar16;
  puVar30 = puVar30 + 1;
  pbVar31 = pbVar31 + 1;
LAB_004f5891:
  uVar24 = (ushort)((uint)param_1 >> 0x10);
  if (uVar24 < *puVar30) {
    pbVar19 = (byte *)(DAT_00825364 + (uint)*pbVar31 * 4);
    pbVar1 = (byte *)(DAT_00825364 +
                     (uint)*(byte *)(((iVar29 >> 0x14 & uVar6) << (bVar23 & 0x1f) |
                                     param_2 >> 0x14 & uVar5) + iVar4) * 4);
    *pbVar31 = *(byte *)((uint)*(byte *)((uint)*(byte *)((uint)pbVar19[2] +
                                                        iVar14 + (uint)*(byte *)((uint)pbVar1[2] +
                                                                                iVar12) * 0x20) +
                                        iVar11) +
                        DAT_0081d358 +
                        ((uint)*(byte *)((uint)*(byte *)((uint)pbVar19[1] +
                                                        iVar14 + (uint)*(byte *)((uint)pbVar1[1] +
                                                                                iVar8) * 0x20) +
                                        iVar13) +
                        (uint)*(byte *)((uint)*(byte *)((uint)*pbVar19 +
                                                       iVar14 + (uint)*(byte *)((uint)*pbVar1 +
                                                                               iVar10) * 0x20) +
                                       iVar9) * 0x20) * 0x20);
    *puVar30 = uVar24;
  }
  param_1 = param_1 + iVar18;
  param_2 = param_2 + iVar15;
  iVar29 = iVar29 + iVar16;
  puVar30 = puVar30 + 1;
  pbVar31 = pbVar31 + 1;
LAB_004f59cf:
  uVar24 = (ushort)((uint)param_1 >> 0x10);
  if (uVar24 < *puVar30) {
    pbVar19 = (byte *)(DAT_00825364 + (uint)*pbVar31 * 4);
    pbVar1 = (byte *)(DAT_00825364 +
                     (uint)*(byte *)(((iVar29 >> 0x14 & uVar6) << (bVar23 & 0x1f) |
                                     param_2 >> 0x14 & uVar5) + iVar4) * 4);
    *pbVar31 = *(byte *)((uint)*(byte *)((uint)*(byte *)((uint)pbVar19[2] +
                                                        iVar14 + (uint)*(byte *)((uint)pbVar1[2] +
                                                                                iVar12) * 0x20) +
                                        iVar11) +
                        DAT_0081d358 +
                        ((uint)*(byte *)((uint)*(byte *)((uint)pbVar19[1] +
                                                        iVar14 + (uint)*(byte *)((uint)pbVar1[1] +
                                                                                iVar8) * 0x20) +
                                        iVar13) +
                        (uint)*(byte *)((uint)*(byte *)((uint)*pbVar19 +
                                                       iVar14 + (uint)*(byte *)((uint)*pbVar1 +
                                                                               iVar10) * 0x20) +
                                       iVar9) * 0x20) * 0x20);
    *puVar30 = uVar24;
  }
  param_1 = param_1 + iVar18;
  param_2 = param_2 + iVar15;
  iVar29 = iVar29 + iVar16;
  puVar30 = puVar30 + 1;
  pbVar31 = pbVar31 + 1;
LAB_004f5b0d:
  uVar24 = (ushort)((uint)param_1 >> 0x10);
  if (uVar24 < *puVar30) {
    pbVar19 = (byte *)(DAT_00825364 + (uint)*pbVar31 * 4);
    pbVar1 = (byte *)(DAT_00825364 +
                     (uint)*(byte *)(((iVar29 >> 0x14 & uVar6) << (bVar23 & 0x1f) |
                                     param_2 >> 0x14 & uVar5) + iVar4) * 4);
    *pbVar31 = *(byte *)((uint)*(byte *)((uint)*(byte *)((uint)pbVar19[2] +
                                                        iVar14 + (uint)*(byte *)((uint)pbVar1[2] +
                                                                                iVar12) * 0x20) +
                                        iVar11) +
                        DAT_0081d358 +
                        ((uint)*(byte *)((uint)*(byte *)((uint)pbVar19[1] +
                                                        iVar14 + (uint)*(byte *)((uint)pbVar1[1] +
                                                                                iVar8) * 0x20) +
                                        iVar13) +
                        (uint)*(byte *)((uint)*(byte *)((uint)*pbVar19 +
                                                       iVar14 + (uint)*(byte *)((uint)*pbVar1 +
                                                                               iVar10) * 0x20) +
                                       iVar9) * 0x20) * 0x20);
    *puVar30 = uVar24;
  }
  param_1 = param_1 + iVar18;
  param_2 = param_2 + iVar15;
  iVar29 = iVar29 + iVar16;
  puVar30 = puVar30 + 1;
  pbVar31 = pbVar31 + 1;
LAB_004f5c4b:
  uVar24 = (ushort)((uint)param_1 >> 0x10);
  if (uVar24 < *puVar30) {
    pbVar19 = (byte *)(DAT_00825364 + (uint)*pbVar31 * 4);
    pbVar1 = (byte *)(DAT_00825364 +
                     (uint)*(byte *)(((iVar29 >> 0x14 & uVar6) << (bVar23 & 0x1f) |
                                     param_2 >> 0x14 & uVar5) + iVar4) * 4);
    *pbVar31 = *(byte *)((uint)*(byte *)((uint)*(byte *)((uint)pbVar19[2] +
                                                        iVar14 + (uint)*(byte *)((uint)pbVar1[2] +
                                                                                iVar12) * 0x20) +
                                        iVar11) +
                        DAT_0081d358 +
                        ((uint)*(byte *)((uint)*(byte *)((uint)pbVar19[1] +
                                                        iVar14 + (uint)*(byte *)((uint)pbVar1[1] +
                                                                                iVar8) * 0x20) +
                                        iVar13) +
                        (uint)*(byte *)((uint)*(byte *)((uint)*pbVar19 +
                                                       iVar14 + (uint)*(byte *)((uint)*pbVar1 +
                                                                               iVar10) * 0x20) +
                                       iVar9) * 0x20) * 0x20);
    *puVar30 = uVar24;
  }
  param_1 = param_1 + iVar18;
  param_2 = param_2 + iVar15;
  puVar30 = puVar30 + 1;
  iVar29 = iVar29 + iVar16;
  pbVar31 = pbVar31 + 1;
LAB_004f5d85:
  uVar24 = (ushort)((uint)param_1 >> 0x10);
  if (uVar24 < *puVar30) {
    pbVar19 = (byte *)(DAT_00825364 + (uint)*pbVar31 * 4);
    pbVar1 = (byte *)(DAT_00825364 +
                     (uint)*(byte *)(((iVar29 >> 0x14 & uVar6) << (bVar23 & 0x1f) |
                                     param_2 >> 0x14 & uVar5) + iVar4) * 4);
    *pbVar31 = *(byte *)((uint)*(byte *)((uint)*(byte *)((uint)pbVar19[2] +
                                                        iVar14 + (uint)*(byte *)((uint)pbVar1[2] +
                                                                                iVar12) * 0x20) +
                                        iVar11) +
                        DAT_0081d358 +
                        ((uint)*(byte *)((uint)*(byte *)((uint)pbVar19[1] +
                                                        iVar14 + (uint)*(byte *)((uint)pbVar1[1] +
                                                                                iVar8) * 0x20) +
                                        iVar13) +
                        (uint)*(byte *)((uint)*(byte *)((uint)*pbVar19 +
                                                       iVar14 + (uint)*(byte *)((uint)*pbVar1 +
                                                                               iVar10) * 0x20) +
                                       iVar9) * 0x20) * 0x20);
    *puVar30 = uVar24;
  }
switchD_004f5606_default:
  return;
}


