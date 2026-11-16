
/* ==== FUN_0051e3f0 @ 0051e3f0 ==== 
 * signature: undefined __thiscall FUN_0051e3f0(void * this, int param_1, int param_2)
 * body: 0051e3f0-0051f5f1
 */

void __thiscall FUN_0051e3f0(void *this,int param_1,int param_2)

{
  ushort *puVar1;
  byte *pbVar2;
  byte *pbVar3;
  byte bVar4;
  byte bVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  undefined4 uVar9;
  int iVar10;
  ushort uVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  byte *pbVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  byte bVar20;
  int iVar21;
  int iVar22;
  byte *pbVar23;
  uint uVar24;
  int iVar25;
  ushort *puVar26;
  int iVar27;
  longlong lVar28;
  int local_5c;
  int local_54;
  uint local_50;
  uint local_30;
  int local_2c;
  int local_28;
  
  iVar6 = *(int *)((int)this + 0x1c);
  uVar7 = *(uint *)((int)this + 0x20);
  uVar8 = *(uint *)((int)this + 0x24);
  uVar9 = *(undefined4 *)((int)this + 0x28);
  lVar28 = __ftol();
  iVar27 = (int)lVar28;
  lVar28 = __ftol();
  uVar24 = (int)lVar28 - iVar27;
  if (uVar24 == 0) {
    return;
  }
  iVar10 = *(int *)((int)this + 0x2c);
  bVar4 = *(byte *)((int)this + 0x18);
  local_28 = *(int *)(param_1 + 0x18);
  pbVar23 = (byte *)(*(int *)this + iVar27);
  local_2c = *(int *)(param_1 + 0x1c);
  iVar21 = *(int *)(param_1 + 0x20);
  iVar12 = (*(int *)(param_2 + 0x18) - local_28) / (int)uVar24;
  local_5c = *(int *)(param_1 + 0x24);
  iVar13 = (*(int *)(param_2 + 0x1c) - local_2c) / (int)uVar24;
  iVar14 = (*(int *)(param_2 + 0x20) - iVar21) / (int)uVar24;
  iVar15 = (*(int *)(param_2 + 0x24) - local_5c) / (int)uVar24;
  puVar26 = (ushort *)(*(int *)((int)this + 0x10) + iVar27 * 2);
  puVar1 = puVar26 + uVar24;
  if (puVar26 == puVar1) {
    return;
  }
  do {
    if ((ushort)((uint)local_5c >> 0x10) < *puVar26) break;
    local_5c = local_5c + iVar15;
    local_28 = local_28 + iVar12;
    local_2c = local_2c + iVar13;
    puVar26 = puVar26 + 1;
    iVar21 = iVar21 + iVar14;
    uVar24 = uVar24 - 1;
    pbVar23 = pbVar23 + 1;
  } while (puVar26 != puVar1);
  if (puVar26 == puVar1) {
    return;
  }
  iVar14 = iVar14 * 8;
  pbVar16 = pbVar23 + (uVar24 & 0xfffffff8);
  iVar12 = iVar12 * 8;
  iVar13 = iVar13 * 8;
  bVar20 = (byte)uVar9;
  local_54 = local_28 / (iVar21 >> 9) << 0x12;
  iVar27 = local_2c / (iVar21 >> 9) << 0x12;
  while( true ) {
    uVar11 = (ushort)((uint)local_5c >> 0x10);
    if (pbVar23 == pbVar16) break;
    local_28 = local_28 + iVar12;
    local_2c = local_2c + iVar13;
    iVar21 = iVar21 + iVar14;
    iVar17 = (local_28 / (iVar21 >> 9)) * 0x40000;
    iVar22 = iVar17 - local_54 >> 3;
    iVar18 = (local_2c / (iVar21 >> 9)) * 0x40000;
    iVar19 = iVar18 - iVar27 >> 3;
    if ((uVar11 < *puVar26) &&
       (bVar5 = *(byte *)(((iVar27 >> 0x14 & uVar8) << (bVar20 & 0x1f) | local_54 >> 0x14 & uVar7) +
                         iVar6), local_50 = (uint)bVar5, bVar5 != bVar4)) {
      pbVar2 = (byte *)(DAT_00825364 + (uint)*pbVar23 * 4);
      pbVar3 = (byte *)(DAT_00825364 + local_50 * 4);
      *pbVar23 = *(byte *)((uint)*(byte *)((uint)pbVar3[2] * 0x20 + iVar10 + (uint)pbVar2[2]) +
                          DAT_0081d358 +
                          ((uint)*(byte *)((uint)*(byte *)(DAT_00825364 + 1 + local_50 * 4) * 0x20 +
                                          iVar10 + (uint)pbVar2[1]) +
                          (uint)*(byte *)((uint)*pbVar2 + iVar10 + (uint)*pbVar3 * 0x20) * 0x20) *
                          0x20);
      *puVar26 = uVar11;
    }
    uVar11 = (ushort)((uint)(local_5c + iVar15) >> 0x10);
    if ((uVar11 < puVar26[1]) &&
       (bVar5 = *(byte *)(((iVar27 + iVar19 >> 0x14 & uVar8) << (bVar20 & 0x1f) |
                          local_54 + iVar22 >> 0x14 & uVar7) + iVar6), local_50 = (uint)bVar5,
       bVar5 != bVar4)) {
      pbVar2 = (byte *)(DAT_00825364 + (uint)pbVar23[1] * 4);
      pbVar3 = (byte *)(DAT_00825364 + local_50 * 4);
      pbVar23[1] = *(byte *)((uint)*(byte *)((uint)pbVar3[2] * 0x20 + iVar10 + (uint)pbVar2[2]) +
                            DAT_0081d358 +
                            ((uint)*(byte *)((uint)*(byte *)(DAT_00825364 + 1 + local_50 * 4) * 0x20
                                            + iVar10 + (uint)pbVar2[1]) +
                            (uint)*(byte *)((uint)*pbVar2 + iVar10 + (uint)*pbVar3 * 0x20) * 0x20) *
                            0x20);
      puVar26[1] = uVar11;
    }
    local_5c = local_5c + iVar15 + iVar15;
    iVar25 = local_54 + iVar22 + iVar22;
    iVar27 = iVar27 + iVar19 + iVar19;
    uVar11 = (ushort)((uint)local_5c >> 0x10);
    if ((uVar11 < puVar26[2]) &&
       (bVar5 = *(byte *)(((iVar27 >> 0x14 & uVar8) << (bVar20 & 0x1f) | iVar25 >> 0x14 & uVar7) +
                         iVar6), local_50 = (uint)bVar5, bVar5 != bVar4)) {
      pbVar2 = (byte *)(DAT_00825364 + (uint)pbVar23[2] * 4);
      pbVar3 = (byte *)(DAT_00825364 + local_50 * 4);
      pbVar23[2] = *(byte *)((uint)*(byte *)((uint)pbVar3[2] * 0x20 + iVar10 + (uint)pbVar2[2]) +
                            DAT_0081d358 +
                            ((uint)*(byte *)((uint)*(byte *)(DAT_00825364 + 1 + local_50 * 4) * 0x20
                                            + iVar10 + (uint)pbVar2[1]) +
                            (uint)*(byte *)((uint)*pbVar2 + iVar10 + (uint)*pbVar3 * 0x20) * 0x20) *
                            0x20);
      puVar26[2] = uVar11;
    }
    local_5c = local_5c + iVar15;
    iVar25 = iVar25 + iVar22;
    iVar27 = iVar27 + iVar19;
    uVar11 = (ushort)((uint)local_5c >> 0x10);
    if ((uVar11 < puVar26[3]) &&
       (bVar5 = *(byte *)(((iVar27 >> 0x14 & uVar8) << (bVar20 & 0x1f) | iVar25 >> 0x14 & uVar7) +
                         iVar6), local_50 = (uint)bVar5, bVar5 != bVar4)) {
      pbVar2 = (byte *)(DAT_00825364 + (uint)pbVar23[3] * 4);
      pbVar3 = (byte *)(DAT_00825364 + local_50 * 4);
      pbVar23[3] = *(byte *)((uint)*(byte *)((uint)pbVar3[2] * 0x20 + iVar10 + (uint)pbVar2[2]) +
                            DAT_0081d358 +
                            ((uint)*(byte *)((uint)*(byte *)(DAT_00825364 + 1 + local_50 * 4) * 0x20
                                            + iVar10 + (uint)pbVar2[1]) +
                            (uint)*(byte *)((uint)*pbVar2 + iVar10 + (uint)*pbVar3 * 0x20) * 0x20) *
                            0x20);
      puVar26[3] = uVar11;
    }
    local_5c = local_5c + iVar15;
    iVar25 = iVar25 + iVar22;
    iVar27 = iVar27 + iVar19;
    uVar11 = (ushort)((uint)local_5c >> 0x10);
    if ((uVar11 < puVar26[4]) &&
       (bVar5 = *(byte *)(((iVar27 >> 0x14 & uVar8) << (bVar20 & 0x1f) | iVar25 >> 0x14 & uVar7) +
                         iVar6), local_50 = (uint)bVar5, bVar5 != bVar4)) {
      pbVar2 = (byte *)(DAT_00825364 + (uint)pbVar23[4] * 4);
      pbVar3 = (byte *)(DAT_00825364 + local_50 * 4);
      pbVar23[4] = *(byte *)((uint)*(byte *)((uint)pbVar3[2] * 0x20 + iVar10 + (uint)pbVar2[2]) +
                            DAT_0081d358 +
                            ((uint)*(byte *)((uint)*(byte *)(DAT_00825364 + 1 + local_50 * 4) * 0x20
                                            + iVar10 + (uint)pbVar2[1]) +
                            (uint)*(byte *)((uint)*pbVar2 + iVar10 + (uint)*pbVar3 * 0x20) * 0x20) *
                            0x20);
      puVar26[4] = uVar11;
    }
    local_5c = local_5c + iVar15;
    iVar25 = iVar25 + iVar22;
    iVar27 = iVar27 + iVar19;
    uVar11 = (ushort)((uint)local_5c >> 0x10);
    if ((uVar11 < puVar26[5]) &&
       (bVar5 = *(byte *)(((iVar27 >> 0x14 & uVar8) << (bVar20 & 0x1f) | iVar25 >> 0x14 & uVar7) +
                         iVar6), local_50 = (uint)bVar5, bVar5 != bVar4)) {
      pbVar2 = (byte *)(DAT_00825364 + (uint)pbVar23[5] * 4);
      pbVar3 = (byte *)(DAT_00825364 + local_50 * 4);
      pbVar23[5] = *(byte *)((uint)*(byte *)((uint)pbVar3[2] * 0x20 + iVar10 + (uint)pbVar2[2]) +
                            DAT_0081d358 +
                            ((uint)*(byte *)((uint)*(byte *)(DAT_00825364 + 1 + local_50 * 4) * 0x20
                                            + iVar10 + (uint)pbVar2[1]) +
                            (uint)*(byte *)((uint)*pbVar2 + iVar10 + (uint)*pbVar3 * 0x20) * 0x20) *
                            0x20);
      puVar26[5] = uVar11;
    }
    local_5c = local_5c + iVar15;
    iVar25 = iVar25 + iVar22;
    iVar27 = iVar27 + iVar19;
    uVar11 = (ushort)((uint)local_5c >> 0x10);
    if ((uVar11 < puVar26[6]) &&
       (bVar5 = *(byte *)(((iVar27 >> 0x14 & uVar8) << (bVar20 & 0x1f) | iVar25 >> 0x14 & uVar7) +
                         iVar6), local_50 = (uint)bVar5, bVar5 != bVar4)) {
      pbVar2 = (byte *)(DAT_00825364 + (uint)pbVar23[6] * 4);
      pbVar3 = (byte *)(DAT_00825364 + local_50 * 4);
      pbVar23[6] = *(byte *)((uint)*(byte *)((uint)pbVar3[2] * 0x20 + iVar10 + (uint)pbVar2[2]) +
                            DAT_0081d358 +
                            ((uint)*(byte *)((uint)*(byte *)(DAT_00825364 + 1 + local_50 * 4) * 0x20
                                            + iVar10 + (uint)pbVar2[1]) +
                            (uint)*(byte *)((uint)*pbVar2 + iVar10 + (uint)*pbVar3 * 0x20) * 0x20) *
                            0x20);
      puVar26[6] = uVar11;
    }
    local_5c = local_5c + iVar15;
    uVar11 = (ushort)((uint)local_5c >> 0x10);
    if ((uVar11 < puVar26[7]) &&
       (bVar5 = *(byte *)(((iVar27 + iVar19 >> 0x14 & uVar8) << (bVar20 & 0x1f) |
                          iVar25 + iVar22 >> 0x14 & uVar7) + iVar6), local_50 = (uint)bVar5,
       bVar5 != bVar4)) {
      pbVar2 = (byte *)(DAT_00825364 + (uint)pbVar23[7] * 4);
      pbVar3 = (byte *)(DAT_00825364 + local_50 * 4);
      pbVar23[7] = *(byte *)((uint)*(byte *)((uint)pbVar3[2] * 0x20 + iVar10 + (uint)pbVar2[2]) +
                            DAT_0081d358 +
                            ((uint)*(byte *)((uint)pbVar3[1] * 0x20 + iVar10 + (uint)pbVar2[1]) +
                            (uint)*(byte *)((uint)*pbVar2 + iVar10 + (uint)*pbVar3 * 0x20) * 0x20) *
                            0x20);
      puVar26[7] = uVar11;
    }
    local_5c = local_5c + iVar15;
    pbVar23 = pbVar23 + 8;
    puVar26 = puVar26 + 8;
    local_54 = iVar17;
    iVar27 = iVar18;
  }
  uVar24 = uVar24 & 7;
  if (uVar24 == 0) {
    return;
  }
  iVar14 = (int)(iVar21 + (iVar14 >> 3) * uVar24) >> 9;
  iVar21 = (((int)((iVar12 >> 3) * uVar24 + local_28) / iVar14) * 0x40000 - local_54) / (int)uVar24;
  iVar12 = (((int)((iVar13 >> 3) * uVar24 + local_2c) / iVar14) * 0x40000 - iVar27) / (int)uVar24;
  switch(uVar24) {
  case 1:
    goto LAB_0051f505;
  case 2:
    goto LAB_0051f3e6;
  case 3:
    goto LAB_0051f2c3;
  case 4:
    goto LAB_0051f1a0;
  case 5:
    goto LAB_0051f07d;
  case 6:
    break;
  case 7:
    if ((uVar11 < *puVar26) &&
       (bVar5 = *(byte *)(((iVar27 >> 0x14 & uVar8) << (bVar20 & 0x1f) | local_54 >> 0x14 & uVar7) +
                         iVar6), local_30 = (uint)bVar5, bVar5 != bVar4)) {
      pbVar16 = (byte *)(DAT_00825364 + (uint)*pbVar23 * 4);
      pbVar2 = (byte *)(DAT_00825364 + local_30 * 4);
      *pbVar23 = *(byte *)((uint)*(byte *)((uint)pbVar2[2] * 0x20 + iVar10 + (uint)pbVar16[2]) +
                          DAT_0081d358 +
                          ((uint)*(byte *)((uint)pbVar2[1] * 0x20 +
                                          iVar10 + (uint)*(byte *)(DAT_00825364 + 1 +
                                                                  (uint)*pbVar23 * 4)) +
                          (uint)*(byte *)((uint)*pbVar16 + iVar10 + (uint)*pbVar2 * 0x20) * 0x20) *
                          0x20);
      *puVar26 = uVar11;
    }
    local_5c = local_5c + iVar15;
    iVar27 = iVar27 + iVar12;
    local_54 = iVar21 + local_54;
    puVar26 = puVar26 + 1;
    pbVar23 = pbVar23 + 1;
    break;
  default:
    goto switchD_0051ee2d_default;
  }
  uVar11 = (ushort)((uint)local_5c >> 0x10);
  if ((uVar11 < *puVar26) &&
     (bVar5 = *(byte *)(((iVar27 >> 0x14 & uVar8) << (bVar20 & 0x1f) | local_54 >> 0x14 & uVar7) +
                       iVar6), local_30 = (uint)bVar5, bVar5 != bVar4)) {
    pbVar16 = (byte *)(DAT_00825364 + (uint)*pbVar23 * 4);
    pbVar2 = (byte *)(DAT_00825364 + local_30 * 4);
    *pbVar23 = *(byte *)((uint)*(byte *)((uint)pbVar2[2] * 0x20 + iVar10 + (uint)pbVar16[2]) +
                        DAT_0081d358 +
                        ((uint)*(byte *)((uint)pbVar2[1] * 0x20 + iVar10 + (uint)pbVar16[1]) +
                        (uint)*(byte *)((uint)*pbVar16 + iVar10 + (uint)*pbVar2 * 0x20) * 0x20) *
                        0x20);
    *puVar26 = uVar11;
  }
  local_5c = local_5c + iVar15;
  local_54 = local_54 + iVar21;
  iVar27 = iVar27 + iVar12;
  puVar26 = puVar26 + 1;
  pbVar23 = pbVar23 + 1;
LAB_0051f07d:
  uVar11 = (ushort)((uint)local_5c >> 0x10);
  if ((uVar11 < *puVar26) &&
     (bVar5 = *(byte *)(((iVar27 >> 0x14 & uVar8) << (bVar20 & 0x1f) | local_54 >> 0x14 & uVar7) +
                       iVar6), local_30 = (uint)bVar5, bVar5 != bVar4)) {
    pbVar16 = (byte *)(DAT_00825364 + (uint)*pbVar23 * 4);
    pbVar2 = (byte *)(DAT_00825364 + local_30 * 4);
    *pbVar23 = *(byte *)((uint)*(byte *)((uint)pbVar2[2] * 0x20 + iVar10 + (uint)pbVar16[2]) +
                        DAT_0081d358 +
                        ((uint)*(byte *)((uint)pbVar2[1] * 0x20 + iVar10 + (uint)pbVar16[1]) +
                        (uint)*(byte *)((uint)*pbVar16 + iVar10 + (uint)*pbVar2 * 0x20) * 0x20) *
                        0x20);
    *puVar26 = uVar11;
  }
  local_5c = local_5c + iVar15;
  iVar27 = iVar27 + iVar12;
  local_54 = local_54 + iVar21;
  puVar26 = puVar26 + 1;
  pbVar23 = pbVar23 + 1;
LAB_0051f1a0:
  uVar11 = (ushort)((uint)local_5c >> 0x10);
  if ((uVar11 < *puVar26) &&
     (bVar5 = *(byte *)(((iVar27 >> 0x14 & uVar8) << (bVar20 & 0x1f) | local_54 >> 0x14 & uVar7) +
                       iVar6), local_30 = (uint)bVar5, bVar5 != bVar4)) {
    pbVar16 = (byte *)(DAT_00825364 + (uint)*pbVar23 * 4);
    pbVar2 = (byte *)(DAT_00825364 + local_30 * 4);
    *pbVar23 = *(byte *)((uint)*(byte *)((uint)pbVar2[2] * 0x20 + iVar10 + (uint)pbVar16[2]) +
                        DAT_0081d358 +
                        ((uint)*(byte *)((uint)pbVar2[1] * 0x20 + iVar10 + (uint)pbVar16[1]) +
                        (uint)*(byte *)((uint)*pbVar16 + iVar10 + (uint)*pbVar2 * 0x20) * 0x20) *
                        0x20);
    *puVar26 = uVar11;
  }
  local_5c = local_5c + iVar15;
  iVar27 = iVar27 + iVar12;
  local_54 = local_54 + iVar21;
  puVar26 = puVar26 + 1;
  pbVar23 = pbVar23 + 1;
LAB_0051f2c3:
  uVar11 = (ushort)((uint)local_5c >> 0x10);
  if ((uVar11 < *puVar26) &&
     (bVar5 = *(byte *)(((iVar27 >> 0x14 & uVar8) << (bVar20 & 0x1f) | local_54 >> 0x14 & uVar7) +
                       iVar6), local_30 = (uint)bVar5, bVar5 != bVar4)) {
    pbVar16 = (byte *)(DAT_00825364 + (uint)*pbVar23 * 4);
    pbVar2 = (byte *)(DAT_00825364 + local_30 * 4);
    *pbVar23 = *(byte *)((uint)*(byte *)((uint)pbVar2[2] * 0x20 + iVar10 + (uint)pbVar16[2]) +
                        DAT_0081d358 +
                        ((uint)*(byte *)((uint)pbVar2[1] * 0x20 + iVar10 + (uint)pbVar16[1]) +
                        (uint)*(byte *)((uint)*pbVar16 + iVar10 + (uint)*pbVar2 * 0x20) * 0x20) *
                        0x20);
    *puVar26 = uVar11;
  }
  local_5c = local_5c + iVar15;
  iVar27 = iVar27 + iVar12;
  local_54 = local_54 + iVar21;
  puVar26 = puVar26 + 1;
  pbVar23 = pbVar23 + 1;
LAB_0051f3e6:
  uVar11 = (ushort)((uint)local_5c >> 0x10);
  if ((uVar11 < *puVar26) &&
     (bVar5 = *(byte *)(((iVar27 >> 0x14 & uVar8) << (bVar20 & 0x1f) | local_54 >> 0x14 & uVar7) +
                       iVar6), local_30 = (uint)bVar5, bVar5 != bVar4)) {
    pbVar16 = (byte *)(DAT_00825364 + (uint)*pbVar23 * 4);
    pbVar2 = (byte *)(DAT_00825364 + local_30 * 4);
    *pbVar23 = *(byte *)((uint)*(byte *)((uint)pbVar16[2] + iVar10 + (uint)pbVar2[2] * 0x20) +
                        DAT_0081d358 +
                        ((uint)*(byte *)((uint)pbVar16[1] + iVar10 + (uint)pbVar2[1] * 0x20) +
                        (uint)*(byte *)((uint)*pbVar16 + iVar10 + (uint)*pbVar2 * 0x20) * 0x20) *
                        0x20);
    *puVar26 = uVar11;
  }
  local_5c = local_5c + iVar15;
  puVar26 = puVar26 + 1;
  local_54 = local_54 + iVar21;
  iVar27 = iVar27 + iVar12;
  pbVar23 = pbVar23 + 1;
LAB_0051f505:
  uVar11 = (ushort)((uint)local_5c >> 0x10);
  if ((uVar11 < *puVar26) &&
     (bVar20 = *(byte *)(((iVar27 >> 0x14 & uVar8) << (bVar20 & 0x1f) | local_54 >> 0x14 & uVar7) +
                        iVar6), local_30 = (uint)bVar20, bVar20 != bVar4)) {
    pbVar16 = (byte *)(DAT_00825364 + (uint)*pbVar23 * 4);
    pbVar2 = (byte *)(DAT_00825364 + local_30 * 4);
    *pbVar23 = *(byte *)((uint)*(byte *)((uint)pbVar16[2] + iVar10 + (uint)pbVar2[2] * 0x20) +
                        DAT_0081d358 +
                        ((uint)*(byte *)((uint)pbVar16[1] + iVar10 + (uint)pbVar2[1] * 0x20) +
                        (uint)*(byte *)((uint)*pbVar16 + iVar10 + (uint)*pbVar2 * 0x20) * 0x20) *
                        0x20);
    *puVar26 = uVar11;
  }
switchD_0051ee2d_default:
  return;
}


