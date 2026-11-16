
/* ==== FUN_0051fc80 @ 0051fc80 ==== 
 * signature: undefined __thiscall FUN_0051fc80(void * this, int param_1, int param_2)
 * body: 0051fc80-0052126d
 */

void __thiscall FUN_0051fc80(void *this,int param_1,int param_2)

{
  byte *pbVar1;
  byte *pbVar2;
  ushort *puVar3;
  byte bVar4;
  byte bVar5;
  short sVar6;
  short sVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  undefined4 uVar11;
  int iVar12;
  ushort uVar13;
  ushort uVar14;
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
  ushort *puVar29;
  byte *pbVar30;
  longlong lVar31;
  int local_68;
  uint local_5c;
  uint local_3c;
  int local_30;
  int local_2c;
  int local_20;
  uint local_c;
  uint local_8;
  uint local_4;
  
  iVar8 = *(int *)((int)this + 0x1c);
  uVar9 = *(uint *)((int)this + 0x20);
  uVar10 = *(uint *)((int)this + 0x24);
  uVar11 = *(undefined4 *)((int)this + 0x28);
  lVar31 = __ftol();
  iVar28 = (int)lVar31;
  lVar31 = __ftol();
  uVar25 = (int)lVar31 - iVar28;
  if (uVar25 == 0) {
    return;
  }
  sVar6 = *(short *)((int)this + 0x2c);
  bVar4 = *(byte *)((int)this + 0x18);
  local_3c = (uint)*(ushort *)((int)this + 0x30);
  pbVar30 = (byte *)(iVar28 + *(int *)this);
  local_30 = *(int *)(param_1 + 0x1c);
  local_2c = *(int *)(param_1 + 0x20);
  sVar7 = *(short *)((int)this + 0x2e);
  local_20 = *(int *)(param_1 + 0x18);
  local_68 = *(int *)(param_1 + 0x24);
  iVar15 = (*(int *)(param_2 + 0x18) - local_20) / (int)uVar25;
  iVar12 = *(int *)((int)this + 0x34);
  iVar16 = (*(int *)(param_2 + 0x1c) - local_30) / (int)uVar25;
  iVar17 = (*(int *)(param_2 + 0x20) - local_2c) / (int)uVar25;
  iVar18 = (*(int *)(param_2 + 0x24) - local_68) / (int)uVar25;
  puVar29 = (ushort *)(*(int *)((int)this + 0x10) + iVar28 * 2);
  puVar3 = puVar29 + uVar25;
  if (puVar29 == puVar3) {
    return;
  }
  do {
    if ((ushort)((uint)local_68 >> 0x10) < *puVar29) break;
    local_68 = local_68 + iVar18;
    local_20 = local_20 + iVar15;
    local_30 = local_30 + iVar16;
    puVar29 = puVar29 + 1;
    local_2c = local_2c + iVar17;
    uVar25 = uVar25 - 1;
    pbVar30 = pbVar30 + 1;
  } while (puVar29 != puVar3);
  if (puVar29 == puVar3) {
    return;
  }
  iVar17 = iVar17 * 8;
  pbVar19 = pbVar30 + (uVar25 & 0xfffffff8);
  iVar15 = iVar15 * 8;
  iVar16 = iVar16 * 8;
  bVar23 = (byte)uVar11;
  param_2 = local_20 / (local_2c >> 9) << 0x12;
  iVar28 = local_30 / (local_2c >> 9) << 0x12;
  while( true ) {
    uVar13 = (ushort)((uint)local_68 >> 0x10);
    if (pbVar30 == pbVar19) break;
    local_30 = local_30 + iVar16;
    local_20 = local_20 + iVar15;
    local_2c = local_2c + iVar17;
    iVar20 = (local_20 / (local_2c >> 9)) * 0x40000;
    iVar26 = iVar20 - param_2 >> 3;
    iVar21 = (local_30 / (local_2c >> 9)) * 0x40000;
    iVar22 = iVar21 - iVar28 >> 3;
    if ((uVar13 < *puVar29) &&
       (bVar5 = *(byte *)(((iVar28 >> 0x14 & uVar10) << (bVar23 & 0x1f) | param_2 >> 0x14 & uVar9) +
                         iVar8), local_5c = (uint)bVar5, bVar5 != bVar4)) {
      pbVar1 = (byte *)(DAT_00825364 + (uint)*pbVar30 * 4);
      pbVar2 = (byte *)(DAT_00825364 + local_5c * 4);
      uVar14 = (ushort)*pbVar2 + sVar6;
      if (0x1f < uVar14) {
        uVar14 = 0x1f;
      }
      uVar24 = (ushort)pbVar2[1] + sVar7;
      if (0x1f < uVar24) {
        uVar24 = 0x1f;
      }
      local_c = *(byte *)(DAT_00825364 + 2 + local_5c * 4) + local_3c;
      if (0x1f < (ushort)local_c) {
        local_c = 0x1f;
      }
      *pbVar30 = *(byte *)((uint)*(byte *)((uint)pbVar1[2] + iVar12 + (local_c & 0xffff) * 0x20) +
                          DAT_0081d358 +
                          ((uint)*(byte *)((uint)pbVar1[1] + iVar12 + (uint)uVar24 * 0x20) +
                          (uint)*(byte *)((uint)*pbVar1 + iVar12 + (uint)uVar14 * 0x20) * 0x20) *
                          0x20);
      *puVar29 = uVar13;
    }
    uVar13 = (ushort)((uint)(local_68 + iVar18) >> 0x10);
    if ((uVar13 < puVar29[1]) &&
       (bVar5 = *(byte *)(((iVar28 + iVar22 >> 0x14 & uVar10) << (bVar23 & 0x1f) |
                          param_2 + iVar26 >> 0x14 & uVar9) + iVar8), local_5c = (uint)bVar5,
       bVar5 != bVar4)) {
      pbVar1 = (byte *)(DAT_00825364 + (uint)pbVar30[1] * 4);
      pbVar2 = (byte *)(DAT_00825364 + local_5c * 4);
      uVar14 = (ushort)*pbVar2 + sVar6;
      if (0x1f < uVar14) {
        uVar14 = 0x1f;
      }
      uVar24 = (ushort)pbVar2[1] + sVar7;
      if (0x1f < uVar24) {
        uVar24 = 0x1f;
      }
      local_c = *(byte *)(DAT_00825364 + 2 + local_5c * 4) + local_3c;
      if (0x1f < (ushort)local_c) {
        local_c = 0x1f;
      }
      pbVar30[1] = *(byte *)((uint)*(byte *)((local_c & 0xffff) * 0x20 + iVar12 + (uint)pbVar1[2]) +
                            DAT_0081d358 +
                            ((uint)*(byte *)((uint)uVar24 * 0x20 + iVar12 + (uint)pbVar1[1]) +
                            (uint)*(byte *)((uint)*pbVar1 + iVar12 + (uint)uVar14 * 0x20) * 0x20) *
                            0x20);
      puVar29[1] = uVar13;
    }
    local_68 = local_68 + iVar18 + iVar18;
    iVar27 = param_2 + iVar26 + iVar26;
    iVar28 = iVar28 + iVar22 + iVar22;
    uVar13 = (ushort)((uint)local_68 >> 0x10);
    if ((uVar13 < puVar29[2]) &&
       (bVar5 = *(byte *)(((iVar28 >> 0x14 & uVar10) << (bVar23 & 0x1f) | iVar27 >> 0x14 & uVar9) +
                         iVar8), local_5c = (uint)bVar5, bVar5 != bVar4)) {
      pbVar1 = (byte *)(DAT_00825364 + (uint)pbVar30[2] * 4);
      pbVar2 = (byte *)(DAT_00825364 + local_5c * 4);
      uVar14 = (ushort)*pbVar2 + sVar6;
      if (0x1f < uVar14) {
        uVar14 = 0x1f;
      }
      uVar24 = (ushort)pbVar2[1] + sVar7;
      if (0x1f < uVar24) {
        uVar24 = 0x1f;
      }
      local_c = *(byte *)(DAT_00825364 + 2 + local_5c * 4) + local_3c;
      if (0x1f < (ushort)local_c) {
        local_c = 0x1f;
      }
      pbVar30[2] = *(byte *)((uint)*(byte *)((local_c & 0xffff) * 0x20 + iVar12 + (uint)pbVar1[2]) +
                            DAT_0081d358 +
                            ((uint)*(byte *)((uint)uVar24 * 0x20 + iVar12 + (uint)pbVar1[1]) +
                            (uint)*(byte *)((uint)*pbVar1 + iVar12 + (uint)uVar14 * 0x20) * 0x20) *
                            0x20);
      puVar29[2] = uVar13;
    }
    local_68 = local_68 + iVar18;
    iVar27 = iVar27 + iVar26;
    iVar28 = iVar28 + iVar22;
    uVar13 = (ushort)((uint)local_68 >> 0x10);
    if ((uVar13 < puVar29[3]) &&
       (bVar5 = *(byte *)(((iVar28 >> 0x14 & uVar10) << (bVar23 & 0x1f) | iVar27 >> 0x14 & uVar9) +
                         iVar8), local_5c = (uint)bVar5, bVar5 != bVar4)) {
      pbVar1 = (byte *)(DAT_00825364 + (uint)pbVar30[3] * 4);
      pbVar2 = (byte *)(DAT_00825364 + local_5c * 4);
      uVar14 = (ushort)*pbVar2 + sVar6;
      if (0x1f < uVar14) {
        uVar14 = 0x1f;
      }
      uVar24 = (ushort)pbVar2[1] + sVar7;
      if (0x1f < uVar24) {
        uVar24 = 0x1f;
      }
      local_c = *(byte *)(DAT_00825364 + 2 + local_5c * 4) + local_3c;
      if (0x1f < (ushort)local_c) {
        local_c = 0x1f;
      }
      pbVar30[3] = *(byte *)((uint)*(byte *)((local_c & 0xffff) * 0x20 + iVar12 + (uint)pbVar1[2]) +
                            DAT_0081d358 +
                            ((uint)*(byte *)((uint)uVar24 * 0x20 + iVar12 + (uint)pbVar1[1]) +
                            (uint)*(byte *)((uint)*pbVar1 + iVar12 + (uint)uVar14 * 0x20) * 0x20) *
                            0x20);
      puVar29[3] = uVar13;
    }
    local_68 = local_68 + iVar18;
    iVar27 = iVar27 + iVar26;
    iVar28 = iVar28 + iVar22;
    uVar13 = (ushort)((uint)local_68 >> 0x10);
    if ((uVar13 < puVar29[4]) &&
       (bVar5 = *(byte *)(((iVar28 >> 0x14 & uVar10) << (bVar23 & 0x1f) | iVar27 >> 0x14 & uVar9) +
                         iVar8), local_5c = (uint)bVar5, bVar5 != bVar4)) {
      pbVar1 = (byte *)(DAT_00825364 + (uint)pbVar30[4] * 4);
      pbVar2 = (byte *)(DAT_00825364 + local_5c * 4);
      uVar14 = (ushort)*pbVar2 + sVar6;
      if (0x1f < uVar14) {
        uVar14 = 0x1f;
      }
      uVar24 = (ushort)pbVar2[1] + sVar7;
      if (0x1f < uVar24) {
        uVar24 = 0x1f;
      }
      local_c = *(byte *)(DAT_00825364 + 2 + local_5c * 4) + local_3c;
      if (0x1f < (ushort)local_c) {
        local_c = 0x1f;
      }
      pbVar30[4] = *(byte *)((uint)*(byte *)((local_c & 0xffff) * 0x20 + iVar12 + (uint)pbVar1[2]) +
                            DAT_0081d358 +
                            ((uint)*(byte *)((uint)uVar24 * 0x20 + iVar12 + (uint)pbVar1[1]) +
                            (uint)*(byte *)((uint)*pbVar1 + iVar12 + (uint)uVar14 * 0x20) * 0x20) *
                            0x20);
      puVar29[4] = uVar13;
    }
    local_68 = local_68 + iVar18;
    iVar27 = iVar27 + iVar26;
    iVar28 = iVar28 + iVar22;
    uVar13 = (ushort)((uint)local_68 >> 0x10);
    if ((uVar13 < puVar29[5]) &&
       (bVar5 = *(byte *)(((iVar28 >> 0x14 & uVar10) << (bVar23 & 0x1f) | iVar27 >> 0x14 & uVar9) +
                         iVar8), local_5c = (uint)bVar5, bVar5 != bVar4)) {
      pbVar1 = (byte *)(DAT_00825364 + (uint)pbVar30[5] * 4);
      pbVar2 = (byte *)(DAT_00825364 + local_5c * 4);
      uVar14 = (ushort)*pbVar2 + sVar6;
      if (0x1f < uVar14) {
        uVar14 = 0x1f;
      }
      uVar24 = (ushort)pbVar2[1] + sVar7;
      if (0x1f < uVar24) {
        uVar24 = 0x1f;
      }
      local_8 = *(byte *)(DAT_00825364 + 2 + local_5c * 4) + local_3c;
      if (0x1f < (ushort)local_8) {
        local_8 = 0x1f;
      }
      pbVar30[5] = *(byte *)((uint)*(byte *)((uint)pbVar1[2] + iVar12 + (local_8 & 0xffff) * 0x20) +
                            DAT_0081d358 +
                            ((uint)*(byte *)((uint)pbVar1[1] + iVar12 + (uint)uVar24 * 0x20) +
                            (uint)*(byte *)((uint)*pbVar1 + iVar12 + (uint)uVar14 * 0x20) * 0x20) *
                            0x20);
      puVar29[5] = uVar13;
    }
    local_68 = local_68 + iVar18;
    iVar27 = iVar27 + iVar26;
    iVar28 = iVar28 + iVar22;
    uVar13 = (ushort)((uint)local_68 >> 0x10);
    if ((uVar13 < puVar29[6]) &&
       (bVar5 = *(byte *)(((iVar28 >> 0x14 & uVar10) << (bVar23 & 0x1f) | iVar27 >> 0x14 & uVar9) +
                         iVar8), local_5c = (uint)bVar5, bVar5 != bVar4)) {
      pbVar1 = (byte *)(DAT_00825364 + (uint)pbVar30[6] * 4);
      pbVar2 = (byte *)(DAT_00825364 + local_5c * 4);
      uVar14 = (ushort)*pbVar2 + sVar6;
      if (0x1f < uVar14) {
        uVar14 = 0x1f;
      }
      uVar24 = (ushort)pbVar2[1] + sVar7;
      if (0x1f < uVar24) {
        uVar24 = 0x1f;
      }
      local_8 = *(byte *)(DAT_00825364 + 2 + local_5c * 4) + local_3c;
      if (0x1f < (ushort)local_8) {
        local_8 = 0x1f;
      }
      pbVar30[6] = *(byte *)((uint)*(byte *)((uint)pbVar1[2] + iVar12 + (local_8 & 0xffff) * 0x20) +
                            DAT_0081d358 +
                            ((uint)*(byte *)((uint)pbVar1[1] + iVar12 + (uint)uVar24 * 0x20) +
                            (uint)*(byte *)((uint)*pbVar1 + iVar12 + (uint)uVar14 * 0x20) * 0x20) *
                            0x20);
      puVar29[6] = uVar13;
    }
    local_68 = local_68 + iVar18;
    uVar13 = (ushort)((uint)local_68 >> 0x10);
    if ((uVar13 < puVar29[7]) &&
       (bVar5 = *(byte *)(((iVar28 + iVar22 >> 0x14 & uVar10) << (bVar23 & 0x1f) |
                          iVar27 + iVar26 >> 0x14 & uVar9) + iVar8), local_5c = (uint)bVar5,
       bVar5 != bVar4)) {
      pbVar1 = (byte *)(DAT_00825364 + (uint)pbVar30[7] * 4);
      pbVar2 = (byte *)(DAT_00825364 + local_5c * 4);
      uVar14 = (ushort)*pbVar2 + sVar6;
      if (0x1f < uVar14) {
        uVar14 = 0x1f;
      }
      uVar24 = (ushort)pbVar2[1] + sVar7;
      if (0x1f < uVar24) {
        uVar24 = 0x1f;
      }
      param_2 = *(byte *)(DAT_00825364 + 2 + local_5c * 4) + local_3c;
      if (0x1f < (ushort)param_2) {
        param_2 = 0x1f;
      }
      pbVar30[7] = *(byte *)((uint)*(byte *)((uint)pbVar1[2] + iVar12 + (param_2 & 0xffffU) * 0x20)
                            + DAT_0081d358 +
                              ((uint)*(byte *)((uint)pbVar1[1] + iVar12 + (uint)uVar24 * 0x20) +
                              (uint)*(byte *)((uint)*pbVar1 + iVar12 + (uint)uVar14 * 0x20) * 0x20)
                              * 0x20);
      puVar29[7] = uVar13;
    }
    pbVar30 = pbVar30 + 8;
    local_68 = local_68 + iVar18;
    puVar29 = puVar29 + 8;
    param_2 = iVar20;
    iVar28 = iVar21;
  }
  uVar25 = uVar25 & 7;
  if (uVar25 == 0) {
    return;
  }
  iVar17 = (int)(local_2c + (iVar17 >> 3) * uVar25) >> 9;
  iVar15 = (((int)((iVar15 >> 3) * uVar25 + local_20) / iVar17) * 0x40000 - param_2) / (int)uVar25;
  iVar16 = (((int)((iVar16 >> 3) * uVar25 + local_30) / iVar17) * 0x40000 - iVar28) / (int)uVar25;
  switch(uVar25) {
  case 1:
    goto LAB_00521146;
  case 2:
    goto LAB_00520ff5;
  case 3:
    goto LAB_00520ea0;
  case 4:
    goto LAB_00520d4b;
  case 5:
    goto LAB_00520bf6;
  case 6:
    break;
  case 7:
    if ((uVar13 < *puVar29) &&
       (bVar5 = *(byte *)(((iVar28 >> 0x14 & uVar10) << (bVar23 & 0x1f) | param_2 >> 0x14 & uVar9) +
                         iVar8), local_5c = (uint)bVar5, bVar5 != bVar4)) {
      pbVar19 = (byte *)(DAT_00825364 + (uint)*pbVar30 * 4);
      pbVar1 = (byte *)(DAT_00825364 + local_5c * 4);
      uVar14 = (ushort)*pbVar1 + sVar6;
      if (0x1f < uVar14) {
        uVar14 = 0x1f;
      }
      uVar24 = (ushort)pbVar1[1] + sVar7;
      if (0x1f < uVar24) {
        uVar24 = 0x1f;
      }
      local_4 = *(byte *)(DAT_00825364 + 2 + local_5c * 4) + local_3c;
      if (0x1f < (ushort)local_4) {
        local_4 = 0x1f;
      }
      *pbVar30 = *(byte *)((uint)*(byte *)((local_4 & 0xffff) * 0x20 + iVar12 + (uint)pbVar19[2]) +
                          DAT_0081d358 +
                          ((uint)*(byte *)((uint)uVar24 * 0x20 + iVar12 + (uint)pbVar19[1]) +
                          (uint)*(byte *)((uint)*pbVar19 + iVar12 + (uint)uVar14 * 0x20) * 0x20) *
                          0x20);
      *puVar29 = uVar13;
    }
    local_68 = local_68 + iVar18;
    puVar29 = puVar29 + 1;
    param_2 = iVar15 + param_2;
    pbVar30 = pbVar30 + 1;
    iVar28 = iVar16 + iVar28;
    break;
  default:
    goto switchD_0052093f_default;
  }
  uVar13 = (ushort)((uint)local_68 >> 0x10);
  if ((uVar13 < *puVar29) &&
     (bVar5 = *(byte *)(((iVar28 >> 0x14 & uVar10) << (bVar23 & 0x1f) | param_2 >> 0x14 & uVar9) +
                       iVar8), local_5c = (uint)bVar5, bVar5 != bVar4)) {
    pbVar19 = (byte *)(DAT_00825364 + (uint)*pbVar30 * 4);
    pbVar1 = (byte *)(DAT_00825364 + local_5c * 4);
    uVar14 = (ushort)*pbVar1 + sVar6;
    if (0x1f < uVar14) {
      uVar14 = 0x1f;
    }
    uVar24 = (ushort)pbVar1[1] + sVar7;
    if (0x1f < uVar24) {
      uVar24 = 0x1f;
    }
    local_8 = *(byte *)(DAT_00825364 + 2 + local_5c * 4) + local_3c;
    if (0x1f < (ushort)local_8) {
      local_8 = 0x1f;
    }
    *pbVar30 = *(byte *)((uint)*(byte *)((local_8 & 0xffff) * 0x20 + iVar12 + (uint)pbVar19[2]) +
                        DAT_0081d358 +
                        ((uint)*(byte *)((uint)uVar24 * 0x20 + iVar12 + (uint)pbVar19[1]) +
                        (uint)*(byte *)((uint)*pbVar19 + iVar12 + (uint)uVar14 * 0x20) * 0x20) *
                        0x20);
    *puVar29 = uVar13;
  }
  local_68 = local_68 + iVar18;
  param_2 = param_2 + iVar15;
  iVar28 = iVar28 + iVar16;
  puVar29 = puVar29 + 1;
  pbVar30 = pbVar30 + 1;
LAB_00520bf6:
  uVar13 = (ushort)((uint)local_68 >> 0x10);
  if ((uVar13 < *puVar29) &&
     (bVar5 = *(byte *)(((iVar28 >> 0x14 & uVar10) << (bVar23 & 0x1f) | param_2 >> 0x14 & uVar9) +
                       iVar8), local_5c = (uint)bVar5, bVar5 != bVar4)) {
    pbVar19 = (byte *)(DAT_00825364 + (uint)*pbVar30 * 4);
    pbVar1 = (byte *)(DAT_00825364 + local_5c * 4);
    uVar14 = (ushort)*pbVar1 + sVar6;
    if (0x1f < uVar14) {
      uVar14 = 0x1f;
    }
    uVar24 = (ushort)pbVar1[1] + sVar7;
    if (0x1f < uVar24) {
      uVar24 = 0x1f;
    }
    local_8 = *(byte *)(DAT_00825364 + 2 + local_5c * 4) + local_3c;
    if (0x1f < (ushort)local_8) {
      local_8 = 0x1f;
    }
    *pbVar30 = *(byte *)((uint)*(byte *)((local_8 & 0xffff) * 0x20 + iVar12 + (uint)pbVar19[2]) +
                        DAT_0081d358 +
                        ((uint)*(byte *)((uint)uVar24 * 0x20 + iVar12 + (uint)pbVar19[1]) +
                        (uint)*(byte *)((uint)*pbVar19 + iVar12 + (uint)uVar14 * 0x20) * 0x20) *
                        0x20);
    *puVar29 = uVar13;
  }
  local_68 = local_68 + iVar18;
  param_2 = param_2 + iVar15;
  iVar28 = iVar28 + iVar16;
  puVar29 = puVar29 + 1;
  pbVar30 = pbVar30 + 1;
LAB_00520d4b:
  uVar13 = (ushort)((uint)local_68 >> 0x10);
  if ((uVar13 < *puVar29) &&
     (bVar5 = *(byte *)(((iVar28 >> 0x14 & uVar10) << (bVar23 & 0x1f) | param_2 >> 0x14 & uVar9) +
                       iVar8), local_5c = (uint)bVar5, bVar5 != bVar4)) {
    pbVar19 = (byte *)(DAT_00825364 + (uint)*pbVar30 * 4);
    pbVar1 = (byte *)(DAT_00825364 + local_5c * 4);
    uVar14 = (ushort)*pbVar1 + sVar6;
    if (0x1f < uVar14) {
      uVar14 = 0x1f;
    }
    uVar24 = (ushort)pbVar1[1] + sVar7;
    if (0x1f < uVar24) {
      uVar24 = 0x1f;
    }
    local_4 = *(byte *)(DAT_00825364 + 2 + local_5c * 4) + local_3c;
    if (0x1f < (ushort)local_4) {
      local_4 = 0x1f;
    }
    *pbVar30 = *(byte *)((uint)*(byte *)((uint)pbVar19[2] + iVar12 + (local_4 & 0xffff) * 0x20) +
                        DAT_0081d358 +
                        ((uint)*(byte *)((uint)pbVar19[1] + iVar12 + (uint)uVar24 * 0x20) +
                        (uint)*(byte *)((uint)*pbVar19 + iVar12 + (uint)uVar14 * 0x20) * 0x20) *
                        0x20);
    *puVar29 = uVar13;
  }
  local_68 = local_68 + iVar18;
  param_2 = param_2 + iVar15;
  iVar28 = iVar28 + iVar16;
  puVar29 = puVar29 + 1;
  pbVar30 = pbVar30 + 1;
LAB_00520ea0:
  uVar13 = (ushort)((uint)local_68 >> 0x10);
  if ((uVar13 < *puVar29) &&
     (bVar5 = *(byte *)(((iVar28 >> 0x14 & uVar10) << (bVar23 & 0x1f) | param_2 >> 0x14 & uVar9) +
                       iVar8), local_5c = (uint)bVar5, bVar5 != bVar4)) {
    pbVar19 = (byte *)(DAT_00825364 + (uint)*pbVar30 * 4);
    pbVar1 = (byte *)(DAT_00825364 + local_5c * 4);
    uVar14 = (ushort)*pbVar1 + sVar6;
    if (0x1f < uVar14) {
      uVar14 = 0x1f;
    }
    uVar24 = (ushort)pbVar1[1] + sVar7;
    if (0x1f < uVar24) {
      uVar24 = 0x1f;
    }
    local_4 = *(byte *)(DAT_00825364 + 2 + local_5c * 4) + local_3c;
    if (0x1f < (ushort)local_4) {
      local_4 = 0x1f;
    }
    *pbVar30 = *(byte *)((uint)*(byte *)((uint)pbVar19[2] + iVar12 + (local_4 & 0xffff) * 0x20) +
                        DAT_0081d358 +
                        ((uint)*(byte *)((uint)pbVar19[1] + iVar12 + (uint)uVar24 * 0x20) +
                        (uint)*(byte *)((uint)*pbVar19 + iVar12 + (uint)uVar14 * 0x20) * 0x20) *
                        0x20);
    *puVar29 = uVar13;
  }
  local_68 = local_68 + iVar18;
  param_2 = param_2 + iVar15;
  iVar28 = iVar28 + iVar16;
  puVar29 = puVar29 + 1;
  pbVar30 = pbVar30 + 1;
LAB_00520ff5:
  uVar13 = (ushort)((uint)local_68 >> 0x10);
  if ((uVar13 < *puVar29) &&
     (bVar5 = *(byte *)(((iVar28 >> 0x14 & uVar10) << (bVar23 & 0x1f) | param_2 >> 0x14 & uVar9) +
                       iVar8), local_5c = (uint)bVar5, bVar5 != bVar4)) {
    pbVar19 = (byte *)(DAT_00825364 + (uint)*pbVar30 * 4);
    pbVar1 = (byte *)(DAT_00825364 + local_5c * 4);
    uVar14 = (ushort)*pbVar1 + sVar6;
    if (0x1f < uVar14) {
      uVar14 = 0x1f;
    }
    uVar24 = (ushort)pbVar1[1] + sVar7;
    if (0x1f < uVar24) {
      uVar24 = 0x1f;
    }
    local_4 = *(byte *)(DAT_00825364 + 2 + local_5c * 4) + local_3c;
    if (0x1f < (ushort)local_4) {
      local_4 = 0x1f;
    }
    *pbVar30 = *(byte *)((uint)*(byte *)((uint)pbVar19[2] + iVar12 + (local_4 & 0xffff) * 0x20) +
                        DAT_0081d358 +
                        ((uint)*(byte *)((uint)pbVar19[1] + iVar12 + (uint)uVar24 * 0x20) +
                        (uint)*(byte *)((uint)*pbVar19 + iVar12 + (uint)uVar14 * 0x20) * 0x20) *
                        0x20);
    *puVar29 = uVar13;
  }
  local_68 = local_68 + iVar18;
  param_2 = param_2 + iVar15;
  puVar29 = puVar29 + 1;
  iVar28 = iVar28 + iVar16;
  pbVar30 = pbVar30 + 1;
LAB_00521146:
  uVar13 = (ushort)((uint)local_68 >> 0x10);
  if ((uVar13 < *puVar29) &&
     (bVar23 = *(byte *)(((iVar28 >> 0x14 & uVar10) << (bVar23 & 0x1f) | param_2 >> 0x14 & uVar9) +
                        iVar8), local_5c = (uint)bVar23, bVar23 != bVar4)) {
    pbVar19 = (byte *)(DAT_00825364 + (uint)*pbVar30 * 4);
    pbVar1 = (byte *)(DAT_00825364 + local_5c * 4);
    uVar14 = (ushort)*pbVar1 + sVar6;
    if (0x1f < uVar14) {
      uVar14 = 0x1f;
    }
    uVar24 = (ushort)pbVar1[1] + sVar7;
    if (0x1f < uVar24) {
      uVar24 = 0x1f;
    }
    param_1 = pbVar1[2] + local_3c;
    if (0x1f < (ushort)param_1) {
      param_1 = 0x1f;
    }
    *pbVar30 = *(byte *)((uint)*(byte *)((param_1 & 0xffffU) * 0x20 + iVar12 + (uint)pbVar19[2]) +
                        DAT_0081d358 +
                        ((uint)*(byte *)((uint)uVar24 * 0x20 + iVar12 + (uint)pbVar19[1]) +
                        (uint)*(byte *)((uint)*pbVar19 + iVar12 + (uint)uVar14 * 0x20) * 0x20) *
                        0x20);
    *puVar29 = uVar13;
  }
switchD_0052093f_default:
  return;
}


