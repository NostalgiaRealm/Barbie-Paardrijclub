
/* ==== FUN_004e7f20 @ 004e7f20 ==== 
 * signature: undefined __thiscall FUN_004e7f20(void * this, int param_1, int param_2)
 * body: 004e7f20-004e900a
 */

void __thiscall FUN_004e7f20(void *this,int param_1,int param_2)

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
  int iVar13;
  int iVar14;
  byte bVar15;
  ushort uVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  uint uVar20;
  ushort *puVar21;
  uint uVar22;
  byte *pbVar23;
  int iVar24;
  byte *pbVar25;
  longlong lVar26;
  int local_34;
  int local_2c;
  int local_24;
  
  uVar20 = *(uint *)((int)this + 0x1c);
  iVar4 = *(int *)((int)this + 0x18);
  uVar5 = *(uint *)((int)this + 0x20);
  uVar6 = *(undefined4 *)((int)this + 0x24);
  lVar26 = __ftol();
  iVar24 = (int)lVar26;
  lVar26 = __ftol();
  uVar22 = (int)lVar26 - iVar24;
  if (uVar22 == 0) {
    return;
  }
  pbVar25 = (byte *)(*(int *)this + iVar24);
  iVar7 = *(int *)((int)this + 0x28);
  local_34 = *(int *)(param_1 + 0x1c);
  local_24 = *(int *)(param_1 + 0x18);
  local_2c = *(int *)(param_1 + 0x20);
  param_1 = *(int *)(param_1 + 0x24);
  iVar8 = (*(int *)(param_2 + 0x18) - local_24) / (int)uVar22;
  iVar9 = (*(int *)(param_2 + 0x1c) - local_34) / (int)uVar22;
  iVar10 = (*(int *)(param_2 + 0x20) - local_2c) / (int)uVar22;
  iVar11 = (*(int *)(param_2 + 0x24) - param_1) / (int)uVar22;
  puVar21 = (ushort *)(*(int *)((int)this + 0x10) + iVar24 * 2);
  puVar1 = puVar21 + uVar22;
  if (puVar21 == puVar1) {
    return;
  }
  do {
    if ((ushort)((uint)param_1 >> 0x10) < *puVar21) break;
    param_1 = param_1 + iVar11;
    local_24 = local_24 + iVar8;
    local_34 = local_34 + iVar9;
    puVar21 = puVar21 + 1;
    local_2c = local_2c + iVar10;
    uVar22 = uVar22 - 1;
    pbVar25 = pbVar25 + 1;
  } while (puVar21 != puVar1);
  if (puVar21 == puVar1) {
    return;
  }
  iVar8 = iVar8 * 8;
  iVar9 = iVar9 * 8;
  pbVar23 = pbVar25 + (uVar22 & 0xfffffff8);
  iVar10 = iVar10 * 8;
  bVar15 = (byte)uVar6;
  param_2 = local_24 / (local_2c >> 9) << 0x12;
  iVar24 = local_34 / (local_2c >> 9) << 0x12;
  while( true ) {
    uVar16 = (ushort)((uint)param_1 >> 0x10);
    if (pbVar25 == pbVar23) break;
    local_24 = local_24 + iVar8;
    local_34 = local_34 + iVar9;
    local_2c = local_2c + iVar10;
    iVar12 = (local_24 / (local_2c >> 9)) * 0x40000;
    iVar13 = (local_34 / (local_2c >> 9)) * 0x40000;
    iVar17 = iVar12 - param_2 >> 3;
    iVar18 = iVar13 - iVar24 >> 3;
    if (uVar16 < *puVar21) {
      pbVar2 = (byte *)(DAT_00825364 + (uint)*pbVar25 * 4);
      pbVar3 = (byte *)(DAT_00825364 +
                       (uint)*(byte *)(((iVar24 >> 0x14 & uVar5) << (bVar15 & 0x1f) |
                                       param_2 >> 0x14 & uVar20) + iVar4) * 4);
      *pbVar25 = *(byte *)((uint)*(byte *)((uint)pbVar3[2] * 0x20 + iVar7 + (uint)pbVar2[2]) +
                          DAT_0081d358 +
                          ((uint)*(byte *)((uint)pbVar3[1] * 0x20 + iVar7 + (uint)pbVar2[1]) +
                          (uint)*(byte *)((uint)*pbVar2 + iVar7 + (uint)*pbVar3 * 0x20) * 0x20) *
                          0x20);
      *puVar21 = uVar16;
    }
    uVar16 = (ushort)((uint)(param_1 + iVar11) >> 0x10);
    if (uVar16 < puVar21[1]) {
      pbVar2 = (byte *)(DAT_00825364 + (uint)pbVar25[1] * 4);
      pbVar3 = (byte *)(DAT_00825364 +
                       (uint)*(byte *)(((iVar24 + iVar18 >> 0x14 & uVar5) << (bVar15 & 0x1f) |
                                       param_2 + iVar17 >> 0x14 & uVar20) + iVar4) * 4);
      pbVar25[1] = *(byte *)((uint)*(byte *)((uint)pbVar3[2] * 0x20 + iVar7 + (uint)pbVar2[2]) +
                            DAT_0081d358 +
                            ((uint)*(byte *)((uint)pbVar3[1] * 0x20 + iVar7 + (uint)pbVar2[1]) +
                            (uint)*(byte *)((uint)*pbVar2 + iVar7 + (uint)*pbVar3 * 0x20) * 0x20) *
                            0x20);
      puVar21[1] = uVar16;
    }
    iVar19 = param_1 + iVar11 + iVar11;
    iVar14 = param_2 + iVar17 + iVar17;
    iVar24 = iVar24 + iVar18 + iVar18;
    uVar16 = (ushort)((uint)iVar19 >> 0x10);
    if (uVar16 < puVar21[2]) {
      pbVar2 = (byte *)(DAT_00825364 + (uint)pbVar25[2] * 4);
      pbVar3 = (byte *)(DAT_00825364 +
                       (uint)*(byte *)(((iVar24 >> 0x14 & uVar5) << (bVar15 & 0x1f) |
                                       iVar14 >> 0x14 & uVar20) + iVar4) * 4);
      pbVar25[2] = *(byte *)((uint)*(byte *)((uint)pbVar3[2] * 0x20 + iVar7 + (uint)pbVar2[2]) +
                            DAT_0081d358 +
                            ((uint)*(byte *)((uint)pbVar3[1] * 0x20 + iVar7 + (uint)pbVar2[1]) +
                            (uint)*(byte *)((uint)*pbVar2 + iVar7 + (uint)*pbVar3 * 0x20) * 0x20) *
                            0x20);
      puVar21[2] = uVar16;
    }
    iVar19 = iVar19 + iVar11;
    iVar14 = iVar14 + iVar17;
    iVar24 = iVar24 + iVar18;
    uVar16 = (ushort)((uint)iVar19 >> 0x10);
    if (uVar16 < puVar21[3]) {
      pbVar2 = (byte *)(DAT_00825364 + (uint)pbVar25[3] * 4);
      pbVar3 = (byte *)(DAT_00825364 +
                       (uint)*(byte *)(((iVar24 >> 0x14 & uVar5) << (bVar15 & 0x1f) |
                                       iVar14 >> 0x14 & uVar20) + iVar4) * 4);
      pbVar25[3] = *(byte *)((uint)*(byte *)((uint)pbVar3[2] * 0x20 + iVar7 + (uint)pbVar2[2]) +
                            DAT_0081d358 +
                            ((uint)*(byte *)((uint)pbVar3[1] * 0x20 + iVar7 + (uint)pbVar2[1]) +
                            (uint)*(byte *)((uint)*pbVar2 + iVar7 + (uint)*pbVar3 * 0x20) * 0x20) *
                            0x20);
      puVar21[3] = uVar16;
    }
    iVar19 = iVar19 + iVar11;
    iVar14 = iVar14 + iVar17;
    iVar24 = iVar24 + iVar18;
    uVar16 = (ushort)((uint)iVar19 >> 0x10);
    if (uVar16 < puVar21[4]) {
      pbVar2 = (byte *)(DAT_00825364 + (uint)pbVar25[4] * 4);
      pbVar3 = (byte *)(DAT_00825364 +
                       (uint)*(byte *)(((iVar24 >> 0x14 & uVar5) << (bVar15 & 0x1f) |
                                       iVar14 >> 0x14 & uVar20) + iVar4) * 4);
      pbVar25[4] = *(byte *)((uint)*(byte *)((uint)pbVar3[2] * 0x20 + iVar7 + (uint)pbVar2[2]) +
                            DAT_0081d358 +
                            ((uint)*(byte *)((uint)pbVar3[1] * 0x20 + iVar7 + (uint)pbVar2[1]) +
                            (uint)*(byte *)((uint)*pbVar2 + iVar7 + (uint)*pbVar3 * 0x20) * 0x20) *
                            0x20);
      puVar21[4] = uVar16;
    }
    iVar19 = iVar19 + iVar11;
    iVar14 = iVar14 + iVar17;
    iVar24 = iVar24 + iVar18;
    uVar16 = (ushort)((uint)iVar19 >> 0x10);
    if (uVar16 < puVar21[5]) {
      pbVar2 = (byte *)(DAT_00825364 + (uint)pbVar25[5] * 4);
      pbVar3 = (byte *)(DAT_00825364 +
                       (uint)*(byte *)(((iVar24 >> 0x14 & uVar5) << (bVar15 & 0x1f) |
                                       iVar14 >> 0x14 & uVar20) + iVar4) * 4);
      pbVar25[5] = *(byte *)((uint)*(byte *)((uint)pbVar3[2] * 0x20 + iVar7 + (uint)pbVar2[2]) +
                            DAT_0081d358 +
                            ((uint)*(byte *)((uint)pbVar3[1] * 0x20 + iVar7 + (uint)pbVar2[1]) +
                            (uint)*(byte *)((uint)*pbVar2 + iVar7 + (uint)*pbVar3 * 0x20) * 0x20) *
                            0x20);
      puVar21[5] = uVar16;
    }
    iVar19 = iVar19 + iVar11;
    iVar14 = iVar14 + iVar17;
    iVar24 = iVar24 + iVar18;
    uVar16 = (ushort)((uint)iVar19 >> 0x10);
    if (uVar16 < puVar21[6]) {
      pbVar2 = (byte *)(DAT_00825364 + (uint)pbVar25[6] * 4);
      pbVar3 = (byte *)(DAT_00825364 +
                       (uint)*(byte *)(((iVar24 >> 0x14 & uVar5) << (bVar15 & 0x1f) |
                                       iVar14 >> 0x14 & uVar20) + iVar4) * 4);
      pbVar25[6] = *(byte *)((uint)*(byte *)((uint)pbVar3[2] * 0x20 + iVar7 + (uint)pbVar2[2]) +
                            DAT_0081d358 +
                            ((uint)*(byte *)((uint)pbVar3[1] * 0x20 + iVar7 + (uint)pbVar2[1]) +
                            (uint)*(byte *)((uint)*pbVar2 + iVar7 + (uint)*pbVar3 * 0x20) * 0x20) *
                            0x20);
      puVar21[6] = uVar16;
    }
    iVar19 = iVar19 + iVar11;
    uVar16 = (ushort)((uint)iVar19 >> 0x10);
    if (uVar16 < puVar21[7]) {
      pbVar2 = (byte *)(DAT_00825364 + (uint)pbVar25[7] * 4);
      pbVar3 = (byte *)(DAT_00825364 +
                       (uint)*(byte *)(((iVar24 + iVar18 >> 0x14 & uVar5) << (bVar15 & 0x1f) |
                                       iVar14 + iVar17 >> 0x14 & uVar20) + iVar4) * 4);
      pbVar25[7] = *(byte *)((uint)*(byte *)((uint)pbVar3[2] * 0x20 + iVar7 + (uint)pbVar2[2]) +
                            DAT_0081d358 +
                            ((uint)*(byte *)((uint)pbVar3[1] * 0x20 + iVar7 + (uint)pbVar2[1]) +
                            (uint)*(byte *)((uint)*pbVar2 + iVar7 + (uint)*pbVar3 * 0x20) * 0x20) *
                            0x20);
      puVar21[7] = uVar16;
    }
    param_1 = iVar19 + iVar11;
    pbVar25 = pbVar25 + 8;
    puVar21 = puVar21 + 8;
    param_2 = iVar12;
    iVar24 = iVar13;
  }
  uVar22 = uVar22 & 7;
  if (uVar22 == 0) {
    return;
  }
  iVar10 = (int)(local_2c + (iVar10 >> 3) * uVar22) >> 9;
  iVar8 = (((int)((iVar8 >> 3) * uVar22 + local_24) / iVar10) * 0x40000 - param_2) / (int)uVar22;
  iVar10 = (((int)((iVar9 >> 3) * uVar22 + local_34) / iVar10) * 0x40000 - iVar24) / (int)uVar22;
  switch(uVar22) {
  case 1:
    goto LAB_004e8f44;
  case 2:
    goto LAB_004e8e4e;
  case 3:
    goto LAB_004e8d50;
  case 4:
    goto LAB_004e8c52;
  case 5:
    goto LAB_004e8b54;
  case 6:
    break;
  case 7:
    if (uVar16 < *puVar21) {
      pbVar23 = (byte *)(DAT_00825364 + (uint)*pbVar25 * 4);
      pbVar2 = (byte *)(DAT_00825364 +
                       (uint)*(byte *)(((iVar24 >> 0x14 & uVar5) << (bVar15 & 0x1f) |
                                       param_2 >> 0x14 & uVar20) + iVar4) * 4);
      *pbVar25 = *(byte *)((uint)*(byte *)((uint)pbVar2[2] * 0x20 + iVar7 + (uint)pbVar23[2]) +
                          DAT_0081d358 +
                          ((uint)*(byte *)((uint)pbVar2[1] * 0x20 + iVar7 + (uint)pbVar23[1]) +
                          (uint)*(byte *)((uint)*pbVar23 + iVar7 + (uint)*pbVar2 * 0x20) * 0x20) *
                          0x20);
      *puVar21 = uVar16;
    }
    param_1 = param_1 + iVar11;
    param_2 = iVar8 + param_2;
    iVar24 = iVar10 + iVar24;
    puVar21 = puVar21 + 1;
    pbVar25 = pbVar25 + 1;
    break;
  default:
    goto switchD_004e894c_default;
  }
  uVar16 = (ushort)((uint)param_1 >> 0x10);
  if (uVar16 < *puVar21) {
    pbVar23 = (byte *)(DAT_00825364 + (uint)*pbVar25 * 4);
    pbVar2 = (byte *)(DAT_00825364 +
                     (uint)*(byte *)(((iVar24 >> 0x14 & uVar5) << (bVar15 & 0x1f) |
                                     param_2 >> 0x14 & uVar20) + iVar4) * 4);
    *pbVar25 = *(byte *)((uint)*(byte *)((uint)pbVar2[2] * 0x20 + iVar7 + (uint)pbVar23[2]) +
                        DAT_0081d358 +
                        ((uint)*(byte *)((uint)pbVar2[1] * 0x20 + iVar7 + (uint)pbVar23[1]) +
                        (uint)*(byte *)((uint)*pbVar23 + iVar7 + (uint)*pbVar2 * 0x20) * 0x20) *
                        0x20);
    *puVar21 = uVar16;
  }
  param_1 = param_1 + iVar11;
  param_2 = param_2 + iVar8;
  puVar21 = puVar21 + 1;
  iVar24 = iVar24 + iVar10;
  pbVar25 = pbVar25 + 1;
LAB_004e8b54:
  uVar16 = (ushort)((uint)param_1 >> 0x10);
  if (uVar16 < *puVar21) {
    pbVar23 = (byte *)(DAT_00825364 + (uint)*pbVar25 * 4);
    pbVar2 = (byte *)(DAT_00825364 +
                     (uint)*(byte *)(((iVar24 >> 0x14 & uVar5) << (bVar15 & 0x1f) |
                                     param_2 >> 0x14 & uVar20) + iVar4) * 4);
    *pbVar25 = *(byte *)((uint)*(byte *)((uint)pbVar2[2] * 0x20 + iVar7 + (uint)pbVar23[2]) +
                        DAT_0081d358 +
                        ((uint)*(byte *)((uint)pbVar2[1] * 0x20 + iVar7 + (uint)pbVar23[1]) +
                        (uint)*(byte *)((uint)*pbVar23 + iVar7 + (uint)*pbVar2 * 0x20) * 0x20) *
                        0x20);
    *puVar21 = uVar16;
  }
  param_1 = param_1 + iVar11;
  param_2 = param_2 + iVar8;
  puVar21 = puVar21 + 1;
  iVar24 = iVar24 + iVar10;
  pbVar25 = pbVar25 + 1;
LAB_004e8c52:
  uVar16 = (ushort)((uint)param_1 >> 0x10);
  if (uVar16 < *puVar21) {
    pbVar23 = (byte *)(DAT_00825364 + (uint)*pbVar25 * 4);
    pbVar2 = (byte *)(DAT_00825364 +
                     (uint)*(byte *)(((iVar24 >> 0x14 & uVar5) << (bVar15 & 0x1f) |
                                     param_2 >> 0x14 & uVar20) + iVar4) * 4);
    *pbVar25 = *(byte *)((uint)*(byte *)((uint)pbVar2[2] * 0x20 + iVar7 + (uint)pbVar23[2]) +
                        DAT_0081d358 +
                        ((uint)*(byte *)((uint)pbVar2[1] * 0x20 + iVar7 + (uint)pbVar23[1]) +
                        (uint)*(byte *)((uint)*pbVar23 + iVar7 + (uint)*pbVar2 * 0x20) * 0x20) *
                        0x20);
    *puVar21 = uVar16;
  }
  param_1 = param_1 + iVar11;
  param_2 = param_2 + iVar8;
  puVar21 = puVar21 + 1;
  iVar24 = iVar24 + iVar10;
  pbVar25 = pbVar25 + 1;
LAB_004e8d50:
  uVar16 = (ushort)((uint)param_1 >> 0x10);
  if (uVar16 < *puVar21) {
    pbVar23 = (byte *)(DAT_00825364 + (uint)*pbVar25 * 4);
    pbVar2 = (byte *)(DAT_00825364 +
                     (uint)*(byte *)(((iVar24 >> 0x14 & uVar5) << (bVar15 & 0x1f) |
                                     param_2 >> 0x14 & uVar20) + iVar4) * 4);
    *pbVar25 = *(byte *)((uint)*(byte *)((uint)pbVar2[2] * 0x20 + iVar7 + (uint)pbVar23[2]) +
                        DAT_0081d358 +
                        ((uint)*(byte *)((uint)pbVar2[1] * 0x20 + iVar7 + (uint)pbVar23[1]) +
                        (uint)*(byte *)((uint)*pbVar23 + iVar7 + (uint)*pbVar2 * 0x20) * 0x20) *
                        0x20);
    *puVar21 = uVar16;
  }
  param_1 = param_1 + iVar11;
  param_2 = param_2 + iVar8;
  puVar21 = puVar21 + 1;
  iVar24 = iVar24 + iVar10;
  pbVar25 = pbVar25 + 1;
LAB_004e8e4e:
  uVar16 = (ushort)((uint)param_1 >> 0x10);
  if (uVar16 < *puVar21) {
    pbVar23 = (byte *)(DAT_00825364 + (uint)*pbVar25 * 4);
    pbVar2 = (byte *)(DAT_00825364 +
                     (uint)*(byte *)(((iVar24 >> 0x14 & uVar5) << (bVar15 & 0x1f) |
                                     param_2 >> 0x14 & uVar20) + iVar4) * 4);
    *pbVar25 = *(byte *)((uint)*(byte *)((uint)pbVar2[2] * 0x20 + iVar7 + (uint)pbVar23[2]) +
                        DAT_0081d358 +
                        ((uint)*(byte *)((uint)pbVar2[1] * 0x20 + iVar7 + (uint)pbVar23[1]) +
                        (uint)*(byte *)((uint)*pbVar23 + iVar7 + (uint)*pbVar2 * 0x20) * 0x20) *
                        0x20);
    *puVar21 = uVar16;
  }
  param_1 = param_1 + iVar11;
  param_2 = param_2 + iVar8;
  puVar21 = puVar21 + 1;
  iVar24 = iVar24 + iVar10;
  pbVar25 = pbVar25 + 1;
LAB_004e8f44:
  uVar16 = (ushort)((uint)param_1 >> 0x10);
  if (uVar16 < *puVar21) {
    pbVar23 = (byte *)(DAT_00825364 + (uint)*pbVar25 * 4);
    uVar20 = (uint)*(byte *)(((iVar24 >> 0x14 & uVar5) << (bVar15 & 0x1f) | param_2 >> 0x14 & uVar20
                             ) + iVar4);
    pbVar2 = (byte *)(DAT_00825364 + uVar20 * 4);
    *pbVar25 = *(byte *)((uint)*(byte *)((uint)pbVar2[2] * 0x20 + iVar7 + (uint)pbVar23[2]) +
                        DAT_0081d358 +
                        ((uint)*(byte *)((uint)*(byte *)(DAT_00825364 + 1 + uVar20 * 4) * 0x20 +
                                        iVar7 + (uint)pbVar23[1]) +
                        (uint)*(byte *)((uint)*pbVar23 + iVar7 + (uint)*pbVar2 * 0x20) * 0x20) *
                        0x20);
    *puVar21 = uVar16;
  }
switchD_004e894c_default:
  return;
}


