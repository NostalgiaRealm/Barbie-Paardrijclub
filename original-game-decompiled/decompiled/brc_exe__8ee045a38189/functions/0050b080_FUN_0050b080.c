
/* ==== FUN_0050b080 @ 0050b080 ==== 
 * signature: undefined __thiscall FUN_0050b080(void * this, int param_1, int param_2)
 * body: 0050b080-0050c27c
 */

void __thiscall FUN_0050b080(void *this,int param_1,int param_2)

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
  int iVar20;
  int iVar21;
  uint uVar22;
  int iVar23;
  int iVar24;
  byte *pbVar25;
  ushort *puVar26;
  longlong lVar27;
  int local_94;
  uint local_90;
  int local_4c;
  int local_44;
  
  iVar6 = *(int *)((int)this + 0x1c);
  uVar7 = *(uint *)((int)this + 0x20);
  uVar8 = *(uint *)((int)this + 0x24);
  uVar9 = *(undefined4 *)((int)this + 0x28);
  lVar27 = __ftol();
  iVar23 = (int)lVar27;
  lVar27 = __ftol();
  uVar22 = (int)lVar27 - iVar23;
  if (uVar22 == 0) {
    return;
  }
  bVar4 = *(byte *)((int)this + 0x18);
  pbVar25 = (byte *)(iVar23 + *(int *)this);
  local_4c = *(int *)(param_1 + 0x1c);
  local_44 = *(int *)(param_1 + 0x18);
  iVar20 = *(int *)(param_1 + 0x20);
  iVar11 = (*(int *)(param_2 + 0x18) - local_44) / (int)uVar22;
  local_94 = *(int *)(param_1 + 0x24);
  iVar12 = (*(int *)(param_2 + 0x1c) - local_4c) / (int)uVar22;
  iVar13 = (*(int *)(param_2 + 0x20) - iVar20) / (int)uVar22;
  iVar14 = (*(int *)(param_2 + 0x24) - local_94) / (int)uVar22;
  puVar26 = (ushort *)(*(int *)((int)this + 0x10) + iVar23 * 2);
  puVar1 = puVar26 + uVar22;
  if (puVar26 == puVar1) {
    return;
  }
  do {
    if ((ushort)((uint)local_94 >> 0x10) < *puVar26) break;
    local_94 = local_94 + iVar14;
    local_44 = local_44 + iVar11;
    local_4c = local_4c + iVar12;
    puVar26 = puVar26 + 1;
    iVar20 = iVar20 + iVar13;
    uVar22 = uVar22 - 1;
    pbVar25 = pbVar25 + 1;
  } while (puVar26 != puVar1);
  if (puVar26 == puVar1) {
    return;
  }
  iVar13 = iVar13 * 8;
  pbVar15 = pbVar25 + (uVar22 & 0xfffffff8);
  iVar11 = iVar11 * 8;
  iVar12 = iVar12 * 8;
  bVar19 = (byte)uVar9;
  iVar23 = local_44 / (iVar20 >> 9) << 0x12;
  iVar24 = local_4c / (iVar20 >> 9) << 0x12;
  while( true ) {
    uVar10 = (ushort)((uint)local_94 >> 0x10);
    if (pbVar25 == pbVar15) break;
    local_44 = local_44 + iVar11;
    local_4c = local_4c + iVar12;
    iVar20 = iVar20 + iVar13;
    iVar16 = (local_44 / (iVar20 >> 9)) * 0x40000;
    iVar21 = iVar16 - iVar23 >> 3;
    iVar17 = (local_4c / (iVar20 >> 9)) * 0x40000;
    iVar18 = iVar17 - iVar24 >> 3;
    if ((uVar10 < *puVar26) &&
       (bVar5 = *(byte *)(((iVar24 >> 0x14 & uVar8) << (bVar19 & 0x1f) | iVar23 >> 0x14 & uVar7) +
                         iVar6), local_90 = (uint)bVar5, bVar5 != bVar4)) {
      pbVar2 = (byte *)(DAT_00825364 + (uint)*pbVar25 * 4);
      pbVar3 = (byte *)(DAT_00825364 + local_90 * 4);
      *pbVar25 = *(byte *)(((int)((uint)pbVar3[2] + (uint)pbVar2[2]) >> 1) +
                          DAT_0081d358 +
                          (((int)((uint)*pbVar2 + (uint)*pbVar3) >> 1) * 0x20 +
                          ((int)((uint)pbVar2[1] + (uint)pbVar3[1]) >> 1)) * 0x20);
      *puVar26 = uVar10;
    }
    uVar10 = (ushort)((uint)(local_94 + iVar14) >> 0x10);
    if ((uVar10 < puVar26[1]) &&
       (bVar5 = *(byte *)(((iVar24 + iVar18 >> 0x14 & uVar8) << (bVar19 & 0x1f) |
                          iVar23 + iVar21 >> 0x14 & uVar7) + iVar6), local_90 = (uint)bVar5,
       bVar5 != bVar4)) {
      pbVar2 = (byte *)(DAT_00825364 + (uint)pbVar25[1] * 4);
      pbVar3 = (byte *)(DAT_00825364 + local_90 * 4);
      pbVar25[1] = *(byte *)(((int)((uint)pbVar2[2] + (uint)pbVar3[2]) >> 1) +
                            DAT_0081d358 +
                            (((int)((uint)*pbVar2 + (uint)*pbVar3) >> 1) * 0x20 +
                            ((int)((uint)pbVar3[1] + (uint)pbVar2[1]) >> 1)) * 0x20);
      puVar26[1] = uVar10;
    }
    local_94 = local_94 + iVar14 + iVar14;
    iVar23 = iVar23 + iVar21 + iVar21;
    iVar24 = iVar24 + iVar18 + iVar18;
    uVar10 = (ushort)((uint)local_94 >> 0x10);
    if ((uVar10 < puVar26[2]) &&
       (bVar5 = *(byte *)(((iVar24 >> 0x14 & uVar8) << (bVar19 & 0x1f) | iVar23 >> 0x14 & uVar7) +
                         iVar6), local_90 = (uint)bVar5, bVar5 != bVar4)) {
      pbVar2 = (byte *)(DAT_00825364 + (uint)pbVar25[2] * 4);
      pbVar3 = (byte *)(DAT_00825364 + local_90 * 4);
      pbVar25[2] = *(byte *)(((int)((uint)pbVar3[2] + (uint)pbVar2[2]) >> 1) +
                            DAT_0081d358 +
                            (((int)((uint)*pbVar2 + (uint)*pbVar3) >> 1) * 0x20 +
                            ((int)((uint)pbVar2[1] + (uint)pbVar3[1]) >> 1)) * 0x20);
      puVar26[2] = uVar10;
    }
    local_94 = local_94 + iVar14;
    iVar23 = iVar23 + iVar21;
    iVar24 = iVar24 + iVar18;
    uVar10 = (ushort)((uint)local_94 >> 0x10);
    if ((uVar10 < puVar26[3]) &&
       (bVar5 = *(byte *)(((iVar24 >> 0x14 & uVar8) << (bVar19 & 0x1f) | iVar23 >> 0x14 & uVar7) +
                         iVar6), local_90 = (uint)bVar5, bVar5 != bVar4)) {
      pbVar2 = (byte *)(DAT_00825364 + (uint)pbVar25[3] * 4);
      pbVar3 = (byte *)(DAT_00825364 + local_90 * 4);
      pbVar25[3] = *(byte *)(((int)((uint)pbVar3[2] + (uint)pbVar2[2]) >> 1) +
                            DAT_0081d358 +
                            (((int)((uint)*pbVar3 + (uint)*pbVar2) >> 1) * 0x20 +
                            ((int)((uint)pbVar3[1] + (uint)pbVar2[1]) >> 1)) * 0x20);
      puVar26[3] = uVar10;
    }
    local_94 = local_94 + iVar14;
    iVar23 = iVar23 + iVar21;
    iVar24 = iVar24 + iVar18;
    uVar10 = (ushort)((uint)local_94 >> 0x10);
    if ((uVar10 < puVar26[4]) &&
       (bVar5 = *(byte *)(((iVar24 >> 0x14 & uVar8) << (bVar19 & 0x1f) | iVar23 >> 0x14 & uVar7) +
                         iVar6), local_90 = (uint)bVar5, bVar5 != bVar4)) {
      pbVar2 = (byte *)(DAT_00825364 + (uint)pbVar25[4] * 4);
      pbVar3 = (byte *)(DAT_00825364 + local_90 * 4);
      pbVar25[4] = *(byte *)(((int)((uint)pbVar3[2] + (uint)pbVar2[2]) >> 1) +
                            DAT_0081d358 +
                            (((int)((uint)*pbVar2 + (uint)*pbVar3) >> 1) * 0x20 +
                            ((int)((uint)pbVar2[1] + (uint)pbVar3[1]) >> 1)) * 0x20);
      puVar26[4] = uVar10;
    }
    local_94 = local_94 + iVar14;
    iVar23 = iVar23 + iVar21;
    iVar24 = iVar24 + iVar18;
    uVar10 = (ushort)((uint)local_94 >> 0x10);
    if ((uVar10 < puVar26[5]) &&
       (bVar5 = *(byte *)(((iVar24 >> 0x14 & uVar8) << (bVar19 & 0x1f) | iVar23 >> 0x14 & uVar7) +
                         iVar6), local_90 = (uint)bVar5, bVar5 != bVar4)) {
      pbVar2 = (byte *)(DAT_00825364 + (uint)pbVar25[5] * 4);
      pbVar3 = (byte *)(DAT_00825364 + local_90 * 4);
      pbVar25[5] = *(byte *)(((int)((uint)pbVar2[2] + (uint)pbVar3[2]) >> 1) +
                            DAT_0081d358 +
                            (((int)((uint)*pbVar2 + (uint)*pbVar3) >> 1) * 0x20 +
                            ((int)((uint)pbVar3[1] + (uint)pbVar2[1]) >> 1)) * 0x20);
      puVar26[5] = uVar10;
    }
    local_94 = local_94 + iVar14;
    iVar23 = iVar23 + iVar21;
    iVar24 = iVar24 + iVar18;
    uVar10 = (ushort)((uint)local_94 >> 0x10);
    if ((uVar10 < puVar26[6]) &&
       (bVar5 = *(byte *)(((iVar24 >> 0x14 & uVar8) << (bVar19 & 0x1f) | iVar23 >> 0x14 & uVar7) +
                         iVar6), local_90 = (uint)bVar5, bVar5 != bVar4)) {
      pbVar2 = (byte *)(DAT_00825364 + (uint)pbVar25[6] * 4);
      pbVar3 = (byte *)(DAT_00825364 + local_90 * 4);
      pbVar25[6] = *(byte *)(((int)((uint)pbVar3[2] + (uint)pbVar2[2]) >> 1) +
                            DAT_0081d358 +
                            (((int)((uint)*pbVar2 + (uint)*pbVar3) >> 1) * 0x20 +
                            ((int)((uint)pbVar2[1] + (uint)pbVar3[1]) >> 1)) * 0x20);
      puVar26[6] = uVar10;
    }
    local_94 = local_94 + iVar14;
    uVar10 = (ushort)((uint)local_94 >> 0x10);
    if ((uVar10 < puVar26[7]) &&
       (bVar5 = *(byte *)(((iVar24 + iVar18 >> 0x14 & uVar8) << (bVar19 & 0x1f) |
                          iVar23 + iVar21 >> 0x14 & uVar7) + iVar6), local_90 = (uint)bVar5,
       bVar5 != bVar4)) {
      pbVar2 = (byte *)(DAT_00825364 + (uint)pbVar25[7] * 4);
      pbVar3 = (byte *)(DAT_00825364 + local_90 * 4);
      pbVar25[7] = *(byte *)(((int)((uint)pbVar2[2] + (uint)pbVar3[2]) >> 1) +
                            DAT_0081d358 +
                            (((int)((uint)*pbVar2 + (uint)*pbVar3) >> 1) * 0x20 +
                            ((int)((uint)pbVar2[1] +
                                  (uint)*(byte *)(DAT_00825364 + 1 + local_90 * 4)) >> 1)) * 0x20);
      puVar26[7] = uVar10;
    }
    pbVar25 = pbVar25 + 8;
    local_94 = local_94 + iVar14;
    puVar26 = puVar26 + 8;
    iVar23 = iVar16;
    iVar24 = iVar17;
  }
  uVar22 = uVar22 & 7;
  if (uVar22 == 0) {
    return;
  }
  iVar13 = (int)(iVar20 + (iVar13 >> 3) * uVar22) >> 9;
  iVar20 = (((int)((iVar11 >> 3) * uVar22 + local_44) / iVar13) * 0x40000 - iVar23) / (int)uVar22;
  iVar11 = (((int)((iVar12 >> 3) * uVar22 + local_4c) / iVar13) * 0x40000 - iVar24) / (int)uVar22;
  switch(uVar22) {
  case 1:
    goto LAB_0050c1b9;
  case 2:
    goto LAB_0050c0c1;
  case 3:
    goto LAB_0050bfa4;
  case 4:
    goto LAB_0050be8b;
  case 5:
    goto LAB_0050bd72;
  case 6:
    break;
  case 7:
    if ((uVar10 < *puVar26) &&
       (bVar5 = *(byte *)(((iVar24 >> 0x14 & uVar8) << (bVar19 & 0x1f) | iVar23 >> 0x14 & uVar7) +
                         iVar6), local_90 = (uint)bVar5, bVar5 != bVar4)) {
      pbVar15 = (byte *)(DAT_00825364 + local_90 * 4);
      pbVar2 = (byte *)(DAT_00825364 + (uint)*pbVar25 * 4);
      *pbVar25 = *(byte *)(((int)((uint)pbVar15[2] + (uint)pbVar2[2]) >> 1) +
                          DAT_0081d358 +
                          (((int)((uint)*pbVar2 + (uint)*pbVar15) >> 1) * 0x20 +
                          ((int)((uint)pbVar2[1] + (uint)pbVar15[1]) >> 1)) * 0x20);
      *puVar26 = uVar10;
    }
    local_94 = local_94 + iVar14;
    puVar26 = puVar26 + 1;
    iVar23 = iVar23 + iVar20;
    iVar24 = iVar24 + iVar11;
    pbVar25 = pbVar25 + 1;
    break;
  default:
    goto switchD_0050bb58_default;
  }
  uVar10 = (ushort)((uint)local_94 >> 0x10);
  if ((uVar10 < *puVar26) &&
     (bVar5 = *(byte *)(((iVar24 >> 0x14 & uVar8) << (bVar19 & 0x1f) | iVar23 >> 0x14 & uVar7) +
                       iVar6), local_90 = (uint)bVar5, bVar5 != bVar4)) {
    pbVar15 = (byte *)(DAT_00825364 + (uint)*pbVar25 * 4);
    pbVar2 = (byte *)(DAT_00825364 + local_90 * 4);
    *pbVar25 = *(byte *)(((int)((uint)pbVar15[2] + (uint)pbVar2[2]) >> 1) +
                        DAT_0081d358 +
                        (((int)((uint)*pbVar15 + (uint)*pbVar2) >> 1) * 0x20 +
                        ((int)((uint)pbVar2[1] + (uint)pbVar15[1]) >> 1)) * 0x20);
    *puVar26 = uVar10;
  }
  local_94 = local_94 + iVar14;
  puVar26 = puVar26 + 1;
  iVar23 = iVar23 + iVar20;
  iVar24 = iVar24 + iVar11;
  pbVar25 = pbVar25 + 1;
LAB_0050bd72:
  uVar10 = (ushort)((uint)local_94 >> 0x10);
  if ((uVar10 < *puVar26) &&
     (bVar5 = *(byte *)(((iVar24 >> 0x14 & uVar8) << (bVar19 & 0x1f) | iVar23 >> 0x14 & uVar7) +
                       iVar6), local_90 = (uint)bVar5, bVar5 != bVar4)) {
    pbVar15 = (byte *)(DAT_00825364 + local_90 * 4);
    pbVar2 = (byte *)(DAT_00825364 + (uint)*pbVar25 * 4);
    *pbVar25 = *(byte *)(((int)((uint)pbVar15[2] + (uint)pbVar2[2]) >> 1) +
                        DAT_0081d358 +
                        (((int)((uint)*pbVar2 + (uint)*pbVar15) >> 1) * 0x20 +
                        ((int)((uint)pbVar2[1] + (uint)pbVar15[1]) >> 1)) * 0x20);
    *puVar26 = uVar10;
  }
  local_94 = local_94 + iVar14;
  puVar26 = puVar26 + 1;
  iVar23 = iVar23 + iVar20;
  iVar24 = iVar24 + iVar11;
  pbVar25 = pbVar25 + 1;
LAB_0050be8b:
  uVar10 = (ushort)((uint)local_94 >> 0x10);
  if ((uVar10 < *puVar26) &&
     (bVar5 = *(byte *)(((iVar24 >> 0x14 & uVar8) << (bVar19 & 0x1f) | iVar23 >> 0x14 & uVar7) +
                       iVar6), local_90 = (uint)bVar5, bVar5 != bVar4)) {
    pbVar15 = (byte *)(DAT_00825364 + local_90 * 4);
    pbVar2 = (byte *)(DAT_00825364 + (uint)*pbVar25 * 4);
    *pbVar25 = *(byte *)(((int)((uint)pbVar2[2] + (uint)pbVar15[2]) >> 1) +
                        DAT_0081d358 +
                        (((int)((uint)*pbVar2 + (uint)*pbVar15) >> 1) * 0x20 +
                        ((int)((uint)pbVar2[1] + (uint)pbVar15[1]) >> 1)) * 0x20);
    *puVar26 = uVar10;
  }
  local_94 = local_94 + iVar14;
  puVar26 = puVar26 + 1;
  iVar23 = iVar23 + iVar20;
  iVar24 = iVar24 + iVar11;
  pbVar25 = pbVar25 + 1;
LAB_0050bfa4:
  uVar10 = (ushort)((uint)local_94 >> 0x10);
  if ((uVar10 < *puVar26) &&
     (bVar5 = *(byte *)(((iVar24 >> 0x14 & uVar8) << (bVar19 & 0x1f) | iVar23 >> 0x14 & uVar7) +
                       iVar6), local_90 = (uint)bVar5, bVar5 != bVar4)) {
    pbVar15 = (byte *)(DAT_00825364 + local_90 * 4);
    pbVar2 = (byte *)(DAT_00825364 + (uint)*pbVar25 * 4);
    *pbVar25 = *(byte *)(((int)((uint)pbVar15[2] + (uint)pbVar2[2]) >> 1) +
                        DAT_0081d358 +
                        (((int)((uint)*pbVar2 + (uint)*pbVar15) >> 1) * 0x20 +
                        ((int)((uint)pbVar2[1] + (uint)pbVar15[1]) >> 1)) * 0x20);
    *puVar26 = uVar10;
  }
  local_94 = local_94 + iVar14;
  iVar23 = iVar23 + iVar20;
  puVar26 = puVar26 + 1;
  iVar24 = iVar24 + iVar11;
  pbVar25 = pbVar25 + 1;
LAB_0050c0c1:
  uVar10 = (ushort)((uint)local_94 >> 0x10);
  if ((uVar10 < *puVar26) &&
     (bVar5 = *(byte *)(((iVar24 >> 0x14 & uVar8) << (bVar19 & 0x1f) | iVar23 >> 0x14 & uVar7) +
                       iVar6), local_90 = (uint)bVar5, bVar5 != bVar4)) {
    pbVar15 = (byte *)(DAT_00825364 + (uint)*pbVar25 * 4);
    pbVar2 = (byte *)(DAT_00825364 + local_90 * 4);
    *pbVar25 = *(byte *)(((int)((uint)pbVar15[2] + (uint)pbVar2[2]) >> 1) +
                        DAT_0081d358 +
                        (((int)((uint)*pbVar15 + (uint)*pbVar2) >> 1) * 0x20 +
                        ((int)((uint)pbVar2[1] + (uint)pbVar15[1]) >> 1)) * 0x20);
    *puVar26 = uVar10;
  }
  local_94 = local_94 + iVar14;
  puVar26 = puVar26 + 1;
  iVar23 = iVar23 + iVar20;
  iVar24 = iVar24 + iVar11;
  pbVar25 = pbVar25 + 1;
LAB_0050c1b9:
  uVar10 = (ushort)((uint)local_94 >> 0x10);
  if ((uVar10 < *puVar26) &&
     (bVar19 = *(byte *)(((iVar24 >> 0x14 & uVar8) << (bVar19 & 0x1f) | iVar23 >> 0x14 & uVar7) +
                        iVar6), local_90 = (uint)bVar19, bVar19 != bVar4)) {
    pbVar15 = (byte *)(DAT_00825364 + (uint)*pbVar25 * 4);
    pbVar2 = (byte *)(DAT_00825364 + local_90 * 4);
    *pbVar25 = *(byte *)(((int)((uint)pbVar2[2] + (uint)pbVar15[2]) >> 1) +
                        DAT_0081d358 +
                        (((int)((uint)*pbVar15 + (uint)*pbVar2) >> 1) * 0x20 +
                        ((int)((uint)pbVar15[1] + (uint)pbVar2[1]) >> 1)) * 0x20);
    *puVar26 = uVar10;
  }
switchD_0050bb58_default:
  return;
}


