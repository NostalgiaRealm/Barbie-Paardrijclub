
/* ==== FUN_0050c900 @ 0050c900 ==== 
 * signature: undefined __thiscall FUN_0050c900(void * this, int param_1, int param_2)
 * body: 0050c900-0050dd44
 */

void __thiscall FUN_0050c900(void *this,int param_1,int param_2)

{
  ushort *puVar1;
  byte *pbVar2;
  byte *pbVar3;
  byte bVar4;
  byte bVar5;
  short sVar6;
  short sVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  undefined4 uVar11;
  ushort uVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  byte *pbVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  byte bVar22;
  ushort uVar23;
  uint uVar24;
  int iVar25;
  ushort uVar26;
  int iVar27;
  int iVar28;
  int iVar29;
  uint uVar30;
  byte *pbVar31;
  ushort *puVar32;
  longlong lVar33;
  uint local_58;
  uint local_38;
  int local_2c;
  int local_24;
  uint local_14;
  uint local_4;
  
  uVar8 = *(uint *)((int)this + 0x20);
  iVar9 = *(int *)((int)this + 0x1c);
  uVar10 = *(uint *)((int)this + 0x24);
  uVar11 = *(undefined4 *)((int)this + 0x28);
  lVar33 = __ftol();
  iVar28 = (int)lVar33;
  lVar33 = __ftol();
  uVar24 = (int)lVar33 - iVar28;
  if (uVar24 == 0) {
    return;
  }
  bVar4 = *(byte *)((int)this + 0x18);
  sVar6 = *(short *)((int)this + 0x2c);
  sVar7 = *(short *)((int)this + 0x2e);
  pbVar31 = (byte *)(*(int *)this + iVar28);
  local_2c = *(int *)(param_1 + 0x1c);
  local_38 = (uint)*(ushort *)((int)this + 0x30);
  local_24 = *(int *)(param_1 + 0x18);
  iVar27 = *(int *)(param_1 + 0x20);
  iVar13 = (*(int *)(param_2 + 0x18) - local_24) / (int)uVar24;
  iVar14 = (*(int *)(param_2 + 0x1c) - local_2c) / (int)uVar24;
  iVar15 = (*(int *)(param_2 + 0x20) - iVar27) / (int)uVar24;
  param_1 = *(int *)(param_1 + 0x24);
  iVar16 = (*(int *)(param_2 + 0x24) - param_1) / (int)uVar24;
  puVar32 = (ushort *)(*(int *)((int)this + 0x10) + iVar28 * 2);
  puVar1 = puVar32 + uVar24;
  if (puVar32 == puVar1) {
    return;
  }
  do {
    if ((ushort)((uint)param_1 >> 0x10) < *puVar32) break;
    param_1 = param_1 + iVar16;
    local_24 = local_24 + iVar13;
    puVar32 = puVar32 + 1;
    local_2c = local_2c + iVar14;
    iVar27 = iVar27 + iVar15;
    uVar24 = uVar24 - 1;
    pbVar31 = pbVar31 + 1;
  } while (puVar32 != puVar1);
  if (puVar32 == puVar1) {
    return;
  }
  iVar13 = iVar13 * 8;
  pbVar17 = pbVar31 + (uVar24 & 0xfffffff8);
  iVar14 = iVar14 * 8;
  iVar15 = iVar15 * 8;
  bVar22 = (byte)uVar11;
  iVar28 = local_24 / (iVar27 >> 9) << 0x12;
  iVar29 = local_2c / (iVar27 >> 9) << 0x12;
  while( true ) {
    uVar12 = (ushort)((uint)param_1 >> 0x10);
    if (pbVar31 == pbVar17) break;
    local_24 = local_24 + iVar13;
    local_2c = local_2c + iVar14;
    iVar27 = iVar27 + iVar15;
    iVar18 = (local_24 / (iVar27 >> 9)) * 0x40000;
    iVar25 = iVar18 - iVar28 >> 3;
    iVar19 = (local_2c / (iVar27 >> 9)) * 0x40000;
    iVar20 = iVar19 - iVar29 >> 3;
    if ((uVar12 < *puVar32) &&
       (bVar5 = *(byte *)(((iVar29 >> 0x14 & uVar10) << (bVar22 & 0x1f) | iVar28 >> 0x14 & uVar8) +
                         iVar9), local_58 = (uint)bVar5, bVar5 != bVar4)) {
      pbVar2 = (byte *)(DAT_00825364 + (uint)*pbVar31 * 4);
      pbVar3 = (byte *)(DAT_00825364 + local_58 * 4);
      local_14 = (uint)pbVar3[2];
      uVar23 = (ushort)*pbVar3 + sVar6;
      if (0x1f < uVar23) {
        uVar23 = 0x1f;
      }
      uVar26 = (ushort)pbVar3[1] + sVar7;
      if (0x1f < uVar26) {
        uVar26 = 0x1f;
      }
      local_14 = local_14 + local_38;
      if (0x1f < (ushort)local_14) {
        local_14 = 0x1f;
      }
      *pbVar31 = *(byte *)(((int)((uint)pbVar2[2] + (local_14 & 0xffff)) >> 1) +
                          DAT_0081d358 +
                          (((int)((uint)*pbVar2 + (uint)uVar23) >> 1) * 0x20 +
                          ((int)((uint)pbVar2[1] + (uint)uVar26) >> 1)) * 0x20);
      *puVar32 = uVar12;
    }
    uVar12 = (ushort)((uint)(param_1 + iVar16) >> 0x10);
    if ((uVar12 < puVar32[1]) &&
       (bVar5 = *(byte *)(((iVar29 + iVar20 >> 0x14 & uVar10) << (bVar22 & 0x1f) |
                          iVar28 + iVar25 >> 0x14 & uVar8) + iVar9), local_58 = (uint)bVar5,
       bVar5 != bVar4)) {
      pbVar2 = (byte *)(DAT_00825364 + (uint)pbVar31[1] * 4);
      pbVar3 = (byte *)(DAT_00825364 + local_58 * 4);
      local_14 = (uint)pbVar3[2];
      uVar23 = (ushort)*pbVar3 + sVar6;
      if (0x1f < uVar23) {
        uVar23 = 0x1f;
      }
      uVar26 = (ushort)pbVar3[1] + sVar7;
      if (0x1f < uVar26) {
        uVar26 = 0x1f;
      }
      local_14 = local_14 + local_38;
      if (0x1f < (ushort)local_14) {
        local_14 = 0x1f;
      }
      pbVar31[1] = *(byte *)(((int)((uint)pbVar2[2] + (local_14 & 0xffff)) >> 1) +
                            DAT_0081d358 +
                            (((int)((uint)*pbVar2 + (uint)uVar23) >> 1) * 0x20 +
                            ((int)((uint)pbVar2[1] + (uint)uVar26) >> 1)) * 0x20);
      puVar32[1] = uVar12;
    }
    iVar21 = param_1 + iVar16 + iVar16;
    iVar28 = iVar28 + iVar25 + iVar25;
    iVar29 = iVar29 + iVar20 + iVar20;
    uVar12 = (ushort)((uint)iVar21 >> 0x10);
    if ((uVar12 < puVar32[2]) &&
       (bVar5 = *(byte *)(((iVar29 >> 0x14 & uVar10) << (bVar22 & 0x1f) | iVar28 >> 0x14 & uVar8) +
                         iVar9), local_58 = (uint)bVar5, bVar5 != bVar4)) {
      pbVar2 = (byte *)(DAT_00825364 + (uint)pbVar31[2] * 4);
      pbVar3 = (byte *)(DAT_00825364 + local_58 * 4);
      local_14 = (uint)pbVar3[2];
      uVar23 = (ushort)*pbVar3 + sVar6;
      if (0x1f < uVar23) {
        uVar23 = 0x1f;
      }
      uVar26 = (ushort)pbVar3[1] + sVar7;
      if (0x1f < uVar26) {
        uVar26 = 0x1f;
      }
      local_14 = local_14 + local_38;
      if (0x1f < (ushort)local_14) {
        local_14 = 0x1f;
      }
      pbVar31[2] = *(byte *)(((int)((uint)pbVar2[2] + (local_14 & 0xffff)) >> 1) +
                            DAT_0081d358 +
                            (((int)((uint)*pbVar2 + (uint)uVar23) >> 1) * 0x20 +
                            ((int)((uint)pbVar2[1] + (uint)uVar26) >> 1)) * 0x20);
      puVar32[2] = uVar12;
    }
    iVar21 = iVar21 + iVar16;
    iVar28 = iVar28 + iVar25;
    iVar29 = iVar29 + iVar20;
    uVar12 = (ushort)((uint)iVar21 >> 0x10);
    if ((uVar12 < puVar32[3]) &&
       (bVar5 = *(byte *)(((iVar29 >> 0x14 & uVar10) << (bVar22 & 0x1f) | iVar28 >> 0x14 & uVar8) +
                         iVar9), local_58 = (uint)bVar5, bVar5 != bVar4)) {
      pbVar2 = (byte *)(DAT_00825364 + (uint)pbVar31[3] * 4);
      pbVar3 = (byte *)(DAT_00825364 + local_58 * 4);
      local_14 = (uint)pbVar3[2];
      uVar23 = (ushort)*pbVar3 + sVar6;
      if (0x1f < uVar23) {
        uVar23 = 0x1f;
      }
      uVar26 = (ushort)pbVar3[1] + sVar7;
      if (0x1f < uVar26) {
        uVar26 = 0x1f;
      }
      local_14 = local_14 + local_38;
      if (0x1f < (ushort)local_14) {
        local_14 = 0x1f;
      }
      pbVar31[3] = *(byte *)(((int)((uint)pbVar2[2] + (local_14 & 0xffff)) >> 1) +
                            DAT_0081d358 +
                            (((int)((uint)*pbVar2 + (uint)uVar23) >> 1) * 0x20 +
                            ((int)((uint)pbVar2[1] + (uint)uVar26) >> 1)) * 0x20);
      puVar32[3] = uVar12;
    }
    iVar21 = iVar21 + iVar16;
    iVar28 = iVar28 + iVar25;
    iVar29 = iVar29 + iVar20;
    uVar12 = (ushort)((uint)iVar21 >> 0x10);
    if ((uVar12 < puVar32[4]) &&
       (bVar5 = *(byte *)(((iVar29 >> 0x14 & uVar10) << (bVar22 & 0x1f) | iVar28 >> 0x14 & uVar8) +
                         iVar9), local_58 = (uint)bVar5, bVar5 != bVar4)) {
      pbVar2 = (byte *)(DAT_00825364 + (uint)pbVar31[4] * 4);
      pbVar3 = (byte *)(DAT_00825364 + local_58 * 4);
      local_14 = (uint)pbVar3[2];
      uVar23 = (ushort)*pbVar3 + sVar6;
      if (0x1f < uVar23) {
        uVar23 = 0x1f;
      }
      uVar26 = (ushort)pbVar3[1] + sVar7;
      if (0x1f < uVar26) {
        uVar26 = 0x1f;
      }
      local_14 = local_14 + local_38;
      if (0x1f < (ushort)local_14) {
        local_14 = 0x1f;
      }
      pbVar31[4] = *(byte *)(((int)((uint)pbVar2[2] + (local_14 & 0xffff)) >> 1) +
                            DAT_0081d358 +
                            (((int)((uint)*pbVar2 + (uint)uVar23) >> 1) * 0x20 +
                            ((int)((uint)pbVar2[1] + (uint)uVar26) >> 1)) * 0x20);
      puVar32[4] = uVar12;
    }
    iVar21 = iVar21 + iVar16;
    iVar28 = iVar28 + iVar25;
    iVar29 = iVar29 + iVar20;
    uVar12 = (ushort)((uint)iVar21 >> 0x10);
    if ((uVar12 < puVar32[5]) &&
       (bVar5 = *(byte *)(((iVar29 >> 0x14 & uVar10) << (bVar22 & 0x1f) | iVar28 >> 0x14 & uVar8) +
                         iVar9), local_58 = (uint)bVar5, bVar5 != bVar4)) {
      pbVar2 = (byte *)(DAT_00825364 + (uint)pbVar31[5] * 4);
      pbVar3 = (byte *)(DAT_00825364 + local_58 * 4);
      local_14 = (uint)pbVar3[2];
      uVar23 = (ushort)*pbVar3 + sVar6;
      if (0x1f < uVar23) {
        uVar23 = 0x1f;
      }
      uVar26 = (ushort)pbVar3[1] + sVar7;
      if (0x1f < uVar26) {
        uVar26 = 0x1f;
      }
      local_14 = local_14 + local_38;
      if (0x1f < (ushort)local_14) {
        local_14 = 0x1f;
      }
      pbVar31[5] = *(byte *)(((int)((uint)pbVar2[2] + (local_14 & 0xffff)) >> 1) +
                            DAT_0081d358 +
                            (((int)((uint)*pbVar2 + (uint)uVar23) >> 1) * 0x20 +
                            ((int)((uint)pbVar2[1] + (uint)uVar26) >> 1)) * 0x20);
      puVar32[5] = uVar12;
    }
    iVar21 = iVar21 + iVar16;
    iVar28 = iVar28 + iVar25;
    iVar29 = iVar29 + iVar20;
    uVar12 = (ushort)((uint)iVar21 >> 0x10);
    if ((uVar12 < puVar32[6]) &&
       (bVar5 = *(byte *)(((iVar29 >> 0x14 & uVar10) << (bVar22 & 0x1f) | iVar28 >> 0x14 & uVar8) +
                         iVar9), local_58 = (uint)bVar5, bVar5 != bVar4)) {
      pbVar2 = (byte *)(DAT_00825364 + (uint)pbVar31[6] * 4);
      pbVar3 = (byte *)(DAT_00825364 + local_58 * 4);
      local_14 = (uint)pbVar3[2];
      uVar23 = (ushort)*pbVar3 + sVar6;
      if (0x1f < uVar23) {
        uVar23 = 0x1f;
      }
      uVar26 = (ushort)pbVar3[1] + sVar7;
      if (0x1f < uVar26) {
        uVar26 = 0x1f;
      }
      local_14 = local_14 + local_38;
      if (0x1f < (ushort)local_14) {
        local_14 = 0x1f;
      }
      pbVar31[6] = *(byte *)(((int)((uint)pbVar2[2] + (local_14 & 0xffff)) >> 1) +
                            DAT_0081d358 +
                            (((int)((uint)*pbVar2 + (uint)uVar23) >> 1) * 0x20 +
                            ((int)((uint)pbVar2[1] + (uint)uVar26) >> 1)) * 0x20);
      puVar32[6] = uVar12;
    }
    iVar21 = iVar21 + iVar16;
    uVar12 = (ushort)((uint)iVar21 >> 0x10);
    if ((uVar12 < puVar32[7]) &&
       (bVar5 = *(byte *)(((iVar29 + iVar20 >> 0x14 & uVar10) << (bVar22 & 0x1f) |
                          iVar28 + iVar25 >> 0x14 & uVar8) + iVar9), local_58 = (uint)bVar5,
       bVar5 != bVar4)) {
      pbVar2 = (byte *)(DAT_00825364 + (uint)pbVar31[7] * 4);
      pbVar3 = (byte *)(DAT_00825364 + local_58 * 4);
      uVar23 = (ushort)*pbVar3 + sVar6;
      if (0x1f < uVar23) {
        uVar23 = 0x1f;
      }
      uVar26 = (ushort)pbVar3[1] + sVar7;
      if (0x1f < uVar26) {
        uVar26 = 0x1f;
      }
      uVar30 = *(byte *)(DAT_00825364 + 2 + local_58 * 4) + local_38;
      if (0x1f < (ushort)uVar30) {
        uVar30 = 0x1f;
      }
      pbVar31[7] = *(byte *)(((int)((uint)pbVar2[2] + (uVar30 & 0xffff)) >> 1) +
                            DAT_0081d358 +
                            (((int)((uint)*pbVar2 + (uint)uVar23) >> 1) * 0x20 +
                            ((int)((uint)pbVar2[1] + (uint)uVar26) >> 1)) * 0x20);
      puVar32[7] = uVar12;
    }
    pbVar31 = pbVar31 + 8;
    param_1 = iVar21 + iVar16;
    puVar32 = puVar32 + 8;
    iVar28 = iVar18;
    iVar29 = iVar19;
  }
  uVar24 = uVar24 & 7;
  if (uVar24 == 0) {
    return;
  }
  iVar15 = (int)(iVar27 + (iVar15 >> 3) * uVar24) >> 9;
  iVar27 = (((int)((iVar13 >> 3) * uVar24 + local_24) / iVar15) * 0x40000 - iVar28) / (int)uVar24;
  iVar14 = (((int)((iVar14 >> 3) * uVar24 + local_2c) / iVar15) * 0x40000 - iVar29) / (int)uVar24;
  param_2 = iVar28;
  switch(uVar24) {
  case 1:
    goto LAB_0050dc43;
  case 2:
    goto LAB_0050db06;
  case 3:
    goto LAB_0050d9c9;
  case 4:
    goto LAB_0050d88c;
  case 5:
    goto LAB_0050d74f;
  case 6:
    break;
  case 7:
    if ((uVar12 < *puVar32) &&
       (bVar5 = *(byte *)(((iVar29 >> 0x14 & uVar10) << (bVar22 & 0x1f) | iVar28 >> 0x14 & uVar8) +
                         iVar9), local_58 = (uint)bVar5, bVar5 != bVar4)) {
      pbVar17 = (byte *)(DAT_00825364 + (uint)*pbVar31 * 4);
      pbVar2 = (byte *)(DAT_00825364 + local_58 * 4);
      uVar23 = (ushort)*pbVar2 + sVar6;
      if (0x1f < uVar23) {
        uVar23 = 0x1f;
      }
      uVar26 = (ushort)*(byte *)(DAT_00825364 + 1 + local_58 * 4) + sVar7;
      if (0x1f < uVar26) {
        uVar26 = 0x1f;
      }
      param_2 = pbVar2[2] + local_38;
      if (0x1f < (ushort)param_2) {
        param_2 = 0x1f;
      }
      *pbVar31 = *(byte *)(((int)((uint)pbVar17[2] + (param_2 & 0xffffU)) >> 1) +
                          DAT_0081d358 +
                          (((int)((uint)*pbVar17 + (uint)uVar23) >> 1) * 0x20 +
                          ((int)((uint)pbVar17[1] + (uint)uVar26) >> 1)) * 0x20);
      *puVar32 = uVar12;
    }
    param_1 = param_1 + iVar16;
    puVar32 = puVar32 + 1;
    iVar29 = iVar29 + iVar14;
    pbVar31 = pbVar31 + 1;
    param_2 = iVar27 + iVar28;
    break;
  default:
    goto switchD_0050d4cc_default;
  }
  uVar12 = (ushort)((uint)param_1 >> 0x10);
  if ((uVar12 < *puVar32) &&
     (bVar5 = *(byte *)(((iVar29 >> 0x14 & uVar10) << (bVar22 & 0x1f) | param_2 >> 0x14 & uVar8) +
                       iVar9), local_58 = (uint)bVar5, bVar5 != bVar4)) {
    pbVar17 = (byte *)(DAT_00825364 + local_58 * 4);
    pbVar2 = (byte *)(DAT_00825364 + (uint)*pbVar31 * 4);
    uVar23 = (ushort)*pbVar17 + sVar6;
    if (0x1f < uVar23) {
      uVar23 = 0x1f;
    }
    uVar26 = (ushort)*(byte *)(DAT_00825364 + 1 + local_58 * 4) + sVar7;
    if (0x1f < uVar26) {
      uVar26 = 0x1f;
    }
    local_4 = pbVar17[2] + local_38;
    if (0x1f < (ushort)local_4) {
      local_4 = 0x1f;
    }
    *pbVar31 = *(byte *)(((int)((uint)pbVar2[2] + (local_4 & 0xffff)) >> 1) +
                        DAT_0081d358 +
                        (((int)((uint)*pbVar2 + (uint)uVar23) >> 1) * 0x20 +
                        ((int)((uint)pbVar2[1] + (uint)uVar26) >> 1)) * 0x20);
    *puVar32 = uVar12;
  }
  param_1 = param_1 + iVar16;
  puVar32 = puVar32 + 1;
  iVar29 = iVar29 + iVar14;
  pbVar31 = pbVar31 + 1;
  param_2 = param_2 + iVar27;
LAB_0050d74f:
  uVar12 = (ushort)((uint)param_1 >> 0x10);
  if ((uVar12 < *puVar32) &&
     (bVar5 = *(byte *)(((iVar29 >> 0x14 & uVar10) << (bVar22 & 0x1f) | param_2 >> 0x14 & uVar8) +
                       iVar9), local_58 = (uint)bVar5, bVar5 != bVar4)) {
    pbVar17 = (byte *)(DAT_00825364 + (uint)*pbVar31 * 4);
    pbVar2 = (byte *)(DAT_00825364 + local_58 * 4);
    uVar23 = (ushort)*pbVar2 + sVar6;
    if (0x1f < uVar23) {
      uVar23 = 0x1f;
    }
    uVar26 = (ushort)*(byte *)(DAT_00825364 + 1 + local_58 * 4) + sVar7;
    if (0x1f < uVar26) {
      uVar26 = 0x1f;
    }
    local_4 = pbVar2[2] + local_38;
    if (0x1f < (ushort)local_4) {
      local_4 = 0x1f;
    }
    *pbVar31 = *(byte *)(((int)((uint)pbVar17[2] + (local_4 & 0xffff)) >> 1) +
                        DAT_0081d358 +
                        (((int)((uint)*pbVar17 + (uint)uVar23) >> 1) * 0x20 +
                        ((int)((uint)pbVar17[1] + (uint)uVar26) >> 1)) * 0x20);
    *puVar32 = uVar12;
  }
  param_1 = param_1 + iVar16;
  puVar32 = puVar32 + 1;
  iVar29 = iVar29 + iVar14;
  pbVar31 = pbVar31 + 1;
  param_2 = param_2 + iVar27;
LAB_0050d88c:
  uVar12 = (ushort)((uint)param_1 >> 0x10);
  if ((uVar12 < *puVar32) &&
     (bVar5 = *(byte *)(((iVar29 >> 0x14 & uVar10) << (bVar22 & 0x1f) | param_2 >> 0x14 & uVar8) +
                       iVar9), local_58 = (uint)bVar5, bVar5 != bVar4)) {
    pbVar17 = (byte *)(DAT_00825364 + (uint)*pbVar31 * 4);
    pbVar2 = (byte *)(DAT_00825364 + local_58 * 4);
    uVar23 = (ushort)*pbVar2 + sVar6;
    if (0x1f < uVar23) {
      uVar23 = 0x1f;
    }
    uVar26 = (ushort)*(byte *)(DAT_00825364 + 1 + local_58 * 4) + sVar7;
    if (0x1f < uVar26) {
      uVar26 = 0x1f;
    }
    local_4 = pbVar2[2] + local_38;
    if (0x1f < (ushort)local_4) {
      local_4 = 0x1f;
    }
    *pbVar31 = *(byte *)(((int)((uint)pbVar17[2] + (local_4 & 0xffff)) >> 1) +
                        DAT_0081d358 +
                        (((int)((uint)*pbVar17 + (uint)uVar23) >> 1) * 0x20 +
                        ((int)((uint)pbVar17[1] + (uint)uVar26) >> 1)) * 0x20);
    *puVar32 = uVar12;
  }
  param_1 = param_1 + iVar16;
  puVar32 = puVar32 + 1;
  iVar29 = iVar29 + iVar14;
  pbVar31 = pbVar31 + 1;
  param_2 = param_2 + iVar27;
LAB_0050d9c9:
  uVar12 = (ushort)((uint)param_1 >> 0x10);
  if ((uVar12 < *puVar32) &&
     (bVar5 = *(byte *)(((iVar29 >> 0x14 & uVar10) << (bVar22 & 0x1f) | param_2 >> 0x14 & uVar8) +
                       iVar9), local_58 = (uint)bVar5, bVar5 != bVar4)) {
    pbVar17 = (byte *)(DAT_00825364 + (uint)*pbVar31 * 4);
    pbVar2 = (byte *)(DAT_00825364 + local_58 * 4);
    uVar23 = (ushort)*pbVar2 + sVar6;
    if (0x1f < uVar23) {
      uVar23 = 0x1f;
    }
    uVar26 = (ushort)*(byte *)(DAT_00825364 + 1 + local_58 * 4) + sVar7;
    if (0x1f < uVar26) {
      uVar26 = 0x1f;
    }
    local_4 = pbVar2[2] + local_38;
    if (0x1f < (ushort)local_4) {
      local_4 = 0x1f;
    }
    *pbVar31 = *(byte *)(((int)((uint)pbVar17[2] + (local_4 & 0xffff)) >> 1) +
                        DAT_0081d358 +
                        (((int)((uint)*pbVar17 + (uint)uVar23) >> 1) * 0x20 +
                        ((int)((uint)pbVar17[1] + (uint)uVar26) >> 1)) * 0x20);
    *puVar32 = uVar12;
  }
  param_1 = param_1 + iVar16;
  puVar32 = puVar32 + 1;
  iVar29 = iVar29 + iVar14;
  pbVar31 = pbVar31 + 1;
  param_2 = param_2 + iVar27;
LAB_0050db06:
  uVar12 = (ushort)((uint)param_1 >> 0x10);
  if ((uVar12 < *puVar32) &&
     (bVar5 = *(byte *)(((iVar29 >> 0x14 & uVar10) << (bVar22 & 0x1f) | param_2 >> 0x14 & uVar8) +
                       iVar9), local_58 = (uint)bVar5, bVar5 != bVar4)) {
    pbVar17 = (byte *)(DAT_00825364 + (uint)*pbVar31 * 4);
    pbVar2 = (byte *)(DAT_00825364 + local_58 * 4);
    uVar23 = (ushort)*pbVar2 + sVar6;
    if (0x1f < uVar23) {
      uVar23 = 0x1f;
    }
    uVar26 = (ushort)*(byte *)(DAT_00825364 + 1 + local_58 * 4) + sVar7;
    if (0x1f < uVar26) {
      uVar26 = 0x1f;
    }
    local_4 = pbVar2[2] + local_38;
    if (0x1f < (ushort)local_4) {
      local_4 = 0x1f;
    }
    *pbVar31 = *(byte *)(((int)((uint)pbVar17[2] + (local_4 & 0xffff)) >> 1) +
                        DAT_0081d358 +
                        (((int)((uint)*pbVar17 + (uint)uVar23) >> 1) * 0x20 +
                        ((int)((uint)pbVar17[1] + (uint)uVar26) >> 1)) * 0x20);
    *puVar32 = uVar12;
  }
  param_1 = param_1 + iVar16;
  puVar32 = puVar32 + 1;
  iVar29 = iVar29 + iVar14;
  pbVar31 = pbVar31 + 1;
  param_2 = param_2 + iVar27;
LAB_0050dc43:
  uVar12 = (ushort)((uint)param_1 >> 0x10);
  if ((uVar12 < *puVar32) &&
     (bVar22 = *(byte *)(((iVar29 >> 0x14 & uVar10) << (bVar22 & 0x1f) | param_2 >> 0x14 & uVar8) +
                        iVar9), local_58 = (uint)bVar22, bVar22 != bVar4)) {
    pbVar17 = (byte *)(DAT_00825364 + (uint)*pbVar31 * 4);
    pbVar2 = (byte *)(DAT_00825364 + local_58 * 4);
    uVar23 = (ushort)*pbVar2 + sVar6;
    if (0x1f < uVar23) {
      uVar23 = 0x1f;
    }
    uVar26 = (ushort)pbVar2[1] + sVar7;
    if (0x1f < uVar26) {
      uVar26 = 0x1f;
    }
    local_38 = *(byte *)(DAT_00825364 + 2 + local_58 * 4) + local_38;
    if (0x1f < (ushort)local_38) {
      local_38 = 0x1f;
    }
    *pbVar31 = *(byte *)(((int)((uint)pbVar17[2] + (local_38 & 0xffff)) >> 1) +
                        DAT_0081d358 +
                        (((int)((uint)*pbVar17 + (uint)uVar23) >> 1) * 0x20 +
                        ((int)((uint)pbVar17[1] + (uint)uVar26) >> 1)) * 0x20);
    *puVar32 = uVar12;
  }
switchD_0050d4cc_default:
  return;
}


