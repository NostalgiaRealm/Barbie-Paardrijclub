
/* ==== FUN_004d8aa0 @ 004d8aa0 ==== 
 * signature: undefined __thiscall FUN_004d8aa0(void * this, int param_1, int param_2)
 * body: 004d8aa0-004d9c91
 */

void __thiscall FUN_004d8aa0(void *this,int param_1,int param_2)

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
  ushort uVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  byte *pbVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  byte bVar19;
  uint uVar20;
  int iVar21;
  uint uVar22;
  int iVar23;
  uint uVar24;
  ushort *puVar25;
  int iVar26;
  byte *pbVar27;
  int iVar28;
  longlong lVar29;
  int local_38;
  int local_34;
  int local_30;
  
  iVar4 = *(int *)((int)this + 0x18);
  uVar24 = *(uint *)((int)this + 0x1c);
  uVar5 = *(uint *)((int)this + 0x20);
  uVar6 = *(undefined4 *)((int)this + 0x24);
  lVar29 = __ftol();
  iVar28 = (int)lVar29;
  lVar29 = __ftol();
  uVar20 = (int)lVar29 - iVar28;
  if (uVar20 == 0) {
    return;
  }
  iVar7 = *(int *)((int)this + 0x2c);
  iVar8 = *(int *)((int)this + 0x28);
  pbVar27 = (byte *)(iVar28 + *(int *)this);
  local_34 = *(int *)(param_1 + 0x1c);
  iVar9 = *(int *)((int)this + 0x30);
  local_38 = *(int *)(param_1 + 0x20);
  local_30 = *(int *)(param_1 + 0x18);
  iVar11 = (*(int *)(param_2 + 0x18) - local_30) / (int)uVar20;
  param_1 = *(int *)(param_1 + 0x24);
  iVar12 = (*(int *)(param_2 + 0x1c) - local_34) / (int)uVar20;
  iVar13 = (*(int *)(param_2 + 0x20) - local_38) / (int)uVar20;
  iVar14 = (*(int *)(param_2 + 0x24) - param_1) / (int)uVar20;
  puVar25 = (ushort *)(*(int *)((int)this + 0x10) + iVar28 * 2);
  puVar1 = puVar25 + uVar20;
  if (puVar25 == puVar1) {
    return;
  }
  do {
    if ((ushort)((uint)param_1 >> 0x10) < *puVar25) break;
    param_1 = param_1 + iVar14;
    local_30 = local_30 + iVar11;
    local_34 = local_34 + iVar12;
    puVar25 = puVar25 + 1;
    local_38 = local_38 + iVar13;
    uVar20 = uVar20 - 1;
    pbVar27 = pbVar27 + 1;
  } while (puVar25 != puVar1);
  if (puVar25 == puVar1) {
    return;
  }
  pbVar15 = pbVar27 + (uVar20 & 0xfffffff8);
  iVar11 = iVar11 * 8;
  iVar12 = iVar12 * 8;
  iVar13 = iVar13 * 8;
  bVar19 = (byte)uVar6;
  iVar23 = local_30 / (local_38 >> 9) << 0x12;
  iVar28 = local_34 / (local_38 >> 9) << 0x12;
  while( true ) {
    uVar10 = (ushort)((uint)param_1 >> 0x10);
    if (pbVar27 == pbVar15) break;
    local_30 = local_30 + iVar11;
    local_38 = local_38 + iVar13;
    local_34 = local_34 + iVar12;
    iVar16 = (local_30 / (local_38 >> 9)) * 0x40000;
    iVar17 = (local_34 / (local_38 >> 9)) * 0x40000;
    iVar18 = iVar16 - iVar23 >> 3;
    iVar21 = iVar17 - iVar28 >> 3;
    if (uVar10 < *puVar25) {
      pbVar2 = (byte *)(DAT_00825364 + (uint)*pbVar27 * 4);
      uVar22 = (uint)*(byte *)(((iVar28 >> 0x14 & uVar5) << (bVar19 & 0x1f) |
                               iVar23 >> 0x14 & uVar24) + iVar4);
      iVar26 = DAT_00825364 + uVar22 * 4;
      *pbVar27 = *(byte *)(((int)((uint)*(byte *)((uint)*(byte *)(iVar26 + 2) + iVar9) +
                                 (uint)pbVar2[2]) >> 1) +
                          DAT_0081d358 +
                          (((int)((uint)*(byte *)((uint)*(byte *)(DAT_00825364 + uVar22 * 4) + iVar8
                                                 ) + (uint)*pbVar2) >> 1) * 0x20 +
                          ((int)((uint)*(byte *)((uint)*(byte *)(iVar26 + 1) + iVar7) +
                                (uint)pbVar2[1]) >> 1)) * 0x20);
      *puVar25 = uVar10;
    }
    uVar10 = (ushort)((uint)(param_1 + iVar14) >> 0x10);
    if (uVar10 < puVar25[1]) {
      pbVar2 = (byte *)(DAT_00825364 + (uint)pbVar27[1] * 4);
      pbVar3 = (byte *)(DAT_00825364 +
                       (uint)*(byte *)(((iVar28 + iVar21 >> 0x14 & uVar5) << (bVar19 & 0x1f) |
                                       iVar23 + iVar18 >> 0x14 & uVar24) + iVar4) * 4);
      pbVar27[1] = *(byte *)(((int)((uint)*(byte *)((uint)pbVar3[2] + iVar9) + (uint)pbVar2[2]) >> 1
                             ) + DAT_0081d358 +
                                 (((int)((uint)*(byte *)((uint)*pbVar3 + iVar8) + (uint)*pbVar2) >>
                                  1) * 0x20 +
                                 ((int)((uint)*(byte *)((uint)pbVar3[1] + iVar7) + (uint)pbVar2[1])
                                 >> 1)) * 0x20);
      puVar25[1] = uVar10;
    }
    iVar26 = iVar23 + iVar18 + iVar18;
    iVar23 = param_1 + iVar14 + iVar14;
    iVar28 = iVar28 + iVar21 + iVar21;
    uVar10 = (ushort)((uint)iVar23 >> 0x10);
    if (uVar10 < puVar25[2]) {
      pbVar2 = (byte *)(DAT_00825364 + (uint)pbVar27[2] * 4);
      pbVar3 = (byte *)(DAT_00825364 +
                       (uint)*(byte *)(((iVar28 >> 0x14 & uVar5) << (bVar19 & 0x1f) |
                                       iVar26 >> 0x14 & uVar24) + iVar4) * 4);
      pbVar27[2] = *(byte *)(((int)((uint)*(byte *)((uint)pbVar3[2] + iVar9) + (uint)pbVar2[2]) >> 1
                             ) + DAT_0081d358 +
                                 (((int)((uint)*(byte *)((uint)*pbVar3 + iVar8) + (uint)*pbVar2) >>
                                  1) * 0x20 +
                                 ((int)((uint)*(byte *)((uint)pbVar3[1] + iVar7) + (uint)pbVar2[1])
                                 >> 1)) * 0x20);
      puVar25[2] = uVar10;
    }
    iVar26 = iVar26 + iVar18;
    iVar23 = iVar23 + iVar14;
    iVar28 = iVar28 + iVar21;
    uVar10 = (ushort)((uint)iVar23 >> 0x10);
    if (uVar10 < puVar25[3]) {
      pbVar2 = (byte *)(DAT_00825364 + (uint)pbVar27[3] * 4);
      pbVar3 = (byte *)(DAT_00825364 +
                       (uint)*(byte *)(((iVar28 >> 0x14 & uVar5) << (bVar19 & 0x1f) |
                                       iVar26 >> 0x14 & uVar24) + iVar4) * 4);
      pbVar27[3] = *(byte *)(((int)((uint)*(byte *)((uint)pbVar3[2] + iVar9) + (uint)pbVar2[2]) >> 1
                             ) + DAT_0081d358 +
                                 (((int)((uint)*(byte *)((uint)*pbVar3 + iVar8) + (uint)*pbVar2) >>
                                  1) * 0x20 +
                                 ((int)((uint)*(byte *)((uint)pbVar3[1] + iVar7) + (uint)pbVar2[1])
                                 >> 1)) * 0x20);
      puVar25[3] = uVar10;
    }
    iVar26 = iVar26 + iVar18;
    iVar23 = iVar23 + iVar14;
    iVar28 = iVar28 + iVar21;
    uVar10 = (ushort)((uint)iVar23 >> 0x10);
    if (uVar10 < puVar25[4]) {
      pbVar2 = (byte *)(DAT_00825364 + (uint)pbVar27[4] * 4);
      pbVar3 = (byte *)(DAT_00825364 +
                       (uint)*(byte *)(((iVar28 >> 0x14 & uVar5) << (bVar19 & 0x1f) |
                                       iVar26 >> 0x14 & uVar24) + iVar4) * 4);
      pbVar27[4] = *(byte *)(((int)((uint)*(byte *)((uint)pbVar3[2] + iVar9) + (uint)pbVar2[2]) >> 1
                             ) + DAT_0081d358 +
                                 (((int)((uint)*(byte *)((uint)*pbVar3 + iVar8) + (uint)*pbVar2) >>
                                  1) * 0x20 +
                                 ((int)((uint)*(byte *)((uint)pbVar3[1] + iVar7) + (uint)pbVar2[1])
                                 >> 1)) * 0x20);
      puVar25[4] = uVar10;
    }
    iVar26 = iVar26 + iVar18;
    iVar23 = iVar23 + iVar14;
    iVar28 = iVar28 + iVar21;
    uVar10 = (ushort)((uint)iVar23 >> 0x10);
    if (uVar10 < puVar25[5]) {
      pbVar2 = (byte *)(DAT_00825364 + (uint)pbVar27[5] * 4);
      pbVar3 = (byte *)(DAT_00825364 +
                       (uint)*(byte *)(((iVar28 >> 0x14 & uVar5) << (bVar19 & 0x1f) |
                                       iVar26 >> 0x14 & uVar24) + iVar4) * 4);
      pbVar27[5] = *(byte *)(((int)((uint)*(byte *)((uint)pbVar3[2] + iVar9) + (uint)pbVar2[2]) >> 1
                             ) + DAT_0081d358 +
                                 (((int)((uint)*(byte *)((uint)*pbVar3 + iVar8) + (uint)*pbVar2) >>
                                  1) * 0x20 +
                                 ((int)((uint)*(byte *)((uint)pbVar3[1] + iVar7) + (uint)pbVar2[1])
                                 >> 1)) * 0x20);
      puVar25[5] = uVar10;
    }
    iVar26 = iVar26 + iVar18;
    iVar23 = iVar23 + iVar14;
    iVar28 = iVar28 + iVar21;
    uVar10 = (ushort)((uint)iVar23 >> 0x10);
    if (uVar10 < puVar25[6]) {
      pbVar2 = (byte *)(DAT_00825364 + (uint)pbVar27[6] * 4);
      pbVar3 = (byte *)(DAT_00825364 +
                       (uint)*(byte *)(((iVar28 >> 0x14 & uVar5) << (bVar19 & 0x1f) |
                                       iVar26 >> 0x14 & uVar24) + iVar4) * 4);
      pbVar27[6] = *(byte *)(((int)((uint)*(byte *)((uint)pbVar3[2] + iVar9) + (uint)pbVar2[2]) >> 1
                             ) + DAT_0081d358 +
                                 (((int)((uint)*(byte *)((uint)*pbVar3 + iVar8) + (uint)*pbVar2) >>
                                  1) * 0x20 +
                                 ((int)((uint)*(byte *)((uint)pbVar3[1] + iVar7) + (uint)pbVar2[1])
                                 >> 1)) * 0x20);
      puVar25[6] = uVar10;
    }
    iVar23 = iVar23 + iVar14;
    uVar10 = (ushort)((uint)iVar23 >> 0x10);
    if (uVar10 < puVar25[7]) {
      pbVar2 = (byte *)(DAT_00825364 + (uint)pbVar27[7] * 4);
      pbVar3 = (byte *)(DAT_00825364 +
                       (uint)*(byte *)(((iVar28 + iVar21 >> 0x14 & uVar5) << (bVar19 & 0x1f) |
                                       iVar26 + iVar18 >> 0x14 & uVar24) + iVar4) * 4);
      pbVar27[7] = *(byte *)(((int)((uint)*(byte *)((uint)pbVar3[2] + iVar9) + (uint)pbVar2[2]) >> 1
                             ) + DAT_0081d358 +
                                 (((int)((uint)*(byte *)((uint)*pbVar3 + iVar8) + (uint)*pbVar2) >>
                                  1) * 0x20 +
                                 ((int)((uint)*(byte *)((uint)pbVar3[1] + iVar7) + (uint)pbVar2[1])
                                 >> 1)) * 0x20);
      puVar25[7] = uVar10;
    }
    pbVar27 = pbVar27 + 8;
    param_1 = iVar23 + iVar14;
    puVar25 = puVar25 + 8;
    iVar23 = iVar16;
    iVar28 = iVar17;
  }
  uVar20 = uVar20 & 7;
  if (uVar20 == 0) {
    return;
  }
  iVar13 = (int)(local_38 + (iVar13 >> 3) * uVar20) >> 9;
  iVar11 = (((int)((iVar11 >> 3) * uVar20 + local_30) / iVar13) * 0x40000 - iVar23) / (int)uVar20;
  iVar12 = (((int)((iVar12 >> 3) * uVar20 + local_34) / iVar13) * 0x40000 - iVar28) / (int)uVar20;
  switch(uVar20) {
  case 1:
    goto LAB_004d9bb7;
  case 2:
    goto LAB_004d9a9e;
  case 3:
    goto LAB_004d9985;
  case 4:
    goto LAB_004d986c;
  case 5:
    goto LAB_004d9753;
  case 6:
    break;
  case 7:
    if (uVar10 < *puVar25) {
      pbVar15 = (byte *)(DAT_00825364 + (uint)*pbVar27 * 4);
      uVar20 = (uint)*(byte *)(((iVar28 >> 0x14 & uVar5) << (bVar19 & 0x1f) |
                               iVar23 >> 0x14 & uVar24) + iVar4);
      iVar13 = DAT_00825364 + uVar20 * 4;
      *pbVar27 = *(byte *)(((int)((uint)*(byte *)((uint)*(byte *)(iVar13 + 2) + iVar9) +
                                 (uint)pbVar15[2]) >> 1) +
                          DAT_0081d358 +
                          (((int)((uint)*(byte *)((uint)*(byte *)(DAT_00825364 + uVar20 * 4) + iVar8
                                                 ) + (uint)*pbVar15) >> 1) * 0x20 +
                          ((int)((uint)*(byte *)((uint)*(byte *)(iVar13 + 1) + iVar7) +
                                (uint)pbVar15[1]) >> 1)) * 0x20);
      *puVar25 = uVar10;
    }
    param_1 = param_1 + iVar14;
    puVar25 = puVar25 + 1;
    iVar23 = iVar23 + iVar11;
    pbVar27 = pbVar27 + 1;
    iVar28 = iVar12 + iVar28;
    break;
  default:
    goto switchD_004d952e_default;
  }
  uVar10 = (ushort)((uint)param_1 >> 0x10);
  if (uVar10 < *puVar25) {
    pbVar15 = (byte *)(DAT_00825364 + (uint)*pbVar27 * 4);
    pbVar2 = (byte *)(DAT_00825364 +
                     (uint)*(byte *)(((iVar28 >> 0x14 & uVar5) << (bVar19 & 0x1f) |
                                     iVar23 >> 0x14 & uVar24) + iVar4) * 4);
    *pbVar27 = *(byte *)(((int)((uint)*(byte *)((uint)pbVar2[2] + iVar9) + (uint)pbVar15[2]) >> 1) +
                        DAT_0081d358 +
                        (((int)((uint)*(byte *)((uint)*pbVar2 + iVar8) + (uint)*pbVar15) >> 1) *
                         0x20 + ((int)((uint)*(byte *)((uint)pbVar2[1] + iVar7) + (uint)pbVar15[1])
                                >> 1)) * 0x20);
    *puVar25 = uVar10;
  }
  param_1 = param_1 + iVar14;
  puVar25 = puVar25 + 1;
  iVar23 = iVar23 + iVar11;
  iVar28 = iVar28 + iVar12;
  pbVar27 = pbVar27 + 1;
LAB_004d9753:
  uVar10 = (ushort)((uint)param_1 >> 0x10);
  if (uVar10 < *puVar25) {
    pbVar15 = (byte *)(DAT_00825364 + (uint)*pbVar27 * 4);
    pbVar2 = (byte *)(DAT_00825364 +
                     (uint)*(byte *)(((iVar28 >> 0x14 & uVar5) << (bVar19 & 0x1f) |
                                     iVar23 >> 0x14 & uVar24) + iVar4) * 4);
    *pbVar27 = *(byte *)(((int)((uint)*(byte *)((uint)pbVar2[2] + iVar9) + (uint)pbVar15[2]) >> 1) +
                        DAT_0081d358 +
                        (((int)((uint)*(byte *)((uint)*pbVar2 + iVar8) + (uint)*pbVar15) >> 1) *
                         0x20 + ((int)((uint)*(byte *)((uint)pbVar2[1] + iVar7) + (uint)pbVar15[1])
                                >> 1)) * 0x20);
    *puVar25 = uVar10;
  }
  param_1 = param_1 + iVar14;
  puVar25 = puVar25 + 1;
  iVar23 = iVar23 + iVar11;
  iVar28 = iVar28 + iVar12;
  pbVar27 = pbVar27 + 1;
LAB_004d986c:
  uVar10 = (ushort)((uint)param_1 >> 0x10);
  if (uVar10 < *puVar25) {
    pbVar15 = (byte *)(DAT_00825364 + (uint)*pbVar27 * 4);
    pbVar2 = (byte *)(DAT_00825364 +
                     (uint)*(byte *)(((iVar28 >> 0x14 & uVar5) << (bVar19 & 0x1f) |
                                     iVar23 >> 0x14 & uVar24) + iVar4) * 4);
    *pbVar27 = *(byte *)(((int)((uint)*(byte *)((uint)pbVar2[2] + iVar9) + (uint)pbVar15[2]) >> 1) +
                        DAT_0081d358 +
                        (((int)((uint)*(byte *)((uint)*pbVar2 + iVar8) + (uint)*pbVar15) >> 1) *
                         0x20 + ((int)((uint)*(byte *)((uint)pbVar2[1] + iVar7) + (uint)pbVar15[1])
                                >> 1)) * 0x20);
    *puVar25 = uVar10;
  }
  param_1 = param_1 + iVar14;
  puVar25 = puVar25 + 1;
  iVar23 = iVar23 + iVar11;
  iVar28 = iVar28 + iVar12;
  pbVar27 = pbVar27 + 1;
LAB_004d9985:
  uVar10 = (ushort)((uint)param_1 >> 0x10);
  if (uVar10 < *puVar25) {
    pbVar15 = (byte *)(DAT_00825364 + (uint)*pbVar27 * 4);
    pbVar2 = (byte *)(DAT_00825364 +
                     (uint)*(byte *)(((iVar28 >> 0x14 & uVar5) << (bVar19 & 0x1f) |
                                     iVar23 >> 0x14 & uVar24) + iVar4) * 4);
    *pbVar27 = *(byte *)(((int)((uint)*(byte *)((uint)pbVar2[2] + iVar9) + (uint)pbVar15[2]) >> 1) +
                        DAT_0081d358 +
                        (((int)((uint)*(byte *)((uint)*pbVar2 + iVar8) + (uint)*pbVar15) >> 1) *
                         0x20 + ((int)((uint)*(byte *)((uint)pbVar2[1] + iVar7) + (uint)pbVar15[1])
                                >> 1)) * 0x20);
    *puVar25 = uVar10;
  }
  param_1 = param_1 + iVar14;
  puVar25 = puVar25 + 1;
  iVar23 = iVar23 + iVar11;
  iVar28 = iVar28 + iVar12;
  pbVar27 = pbVar27 + 1;
LAB_004d9a9e:
  uVar10 = (ushort)((uint)param_1 >> 0x10);
  if (uVar10 < *puVar25) {
    pbVar15 = (byte *)(DAT_00825364 + (uint)*pbVar27 * 4);
    pbVar2 = (byte *)(DAT_00825364 +
                     (uint)*(byte *)(((iVar28 >> 0x14 & uVar5) << (bVar19 & 0x1f) |
                                     iVar23 >> 0x14 & uVar24) + iVar4) * 4);
    *pbVar27 = *(byte *)(((int)((uint)*(byte *)((uint)pbVar2[2] + iVar9) + (uint)pbVar15[2]) >> 1) +
                        DAT_0081d358 +
                        (((int)((uint)*(byte *)((uint)*pbVar2 + iVar8) + (uint)*pbVar15) >> 1) *
                         0x20 + ((int)((uint)*(byte *)((uint)pbVar2[1] + iVar7) + (uint)pbVar15[1])
                                >> 1)) * 0x20);
    *puVar25 = uVar10;
  }
  param_1 = param_1 + iVar14;
  puVar25 = puVar25 + 1;
  iVar23 = iVar23 + iVar11;
  iVar28 = iVar28 + iVar12;
  pbVar27 = pbVar27 + 1;
LAB_004d9bb7:
  uVar10 = (ushort)((uint)param_1 >> 0x10);
  if (uVar10 < *puVar25) {
    pbVar15 = (byte *)(DAT_00825364 + (uint)*pbVar27 * 4);
    uVar24 = (uint)*(byte *)(((iVar28 >> 0x14 & uVar5) << (bVar19 & 0x1f) | iVar23 >> 0x14 & uVar24)
                            + iVar4);
    iVar4 = DAT_00825364 + uVar24 * 4;
    *pbVar27 = *(byte *)(((int)((uint)*(byte *)((uint)*(byte *)(iVar4 + 2) + iVar9) +
                               (uint)pbVar15[2]) >> 1) +
                        DAT_0081d358 +
                        (((int)((uint)*(byte *)((uint)*(byte *)(DAT_00825364 + uVar24 * 4) + iVar8)
                               + (uint)*pbVar15) >> 1) * 0x20 +
                        ((int)((uint)*(byte *)((uint)*(byte *)(iVar4 + 1) + iVar7) +
                              (uint)pbVar15[1]) >> 1)) * 0x20);
    *puVar25 = uVar10;
  }
switchD_004d952e_default:
  return;
}


