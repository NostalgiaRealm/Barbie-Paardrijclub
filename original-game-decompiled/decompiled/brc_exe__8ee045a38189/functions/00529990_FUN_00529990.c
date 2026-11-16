
/* ==== FUN_00529990 @ 00529990 ==== 
 * signature: undefined __thiscall FUN_00529990(void * this, int param_1, int param_2)
 * body: 00529990-0052b424
 */

void __thiscall FUN_00529990(void *this,int param_1,int param_2)

{
  byte *pbVar1;
  byte *pbVar2;
  ushort *puVar3;
  byte bVar4;
  byte bVar5;
  short sVar6;
  short sVar7;
  short sVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  undefined4 uVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  ushort uVar17;
  ushort uVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  byte *pbVar23;
  int iVar24;
  int iVar25;
  int iVar26;
  byte bVar27;
  ushort uVar28;
  uint uVar29;
  int iVar30;
  int iVar31;
  ushort uVar32;
  int iVar33;
  ushort *puVar34;
  byte *pbVar35;
  longlong lVar36;
  int local_7c;
  int local_78;
  uint local_70;
  uint local_6c;
  int local_34;
  int local_30;
  uint local_24;
  uint local_14;
  uint local_4;
  
  iVar9 = *(int *)((int)this + 0x1c);
  uVar10 = *(uint *)((int)this + 0x20);
  uVar11 = *(uint *)((int)this + 0x24);
  uVar12 = *(undefined4 *)((int)this + 0x28);
  lVar36 = __ftol();
  iVar33 = (int)lVar36;
  lVar36 = __ftol();
  uVar29 = (int)lVar36 - iVar33;
  if (uVar29 == 0) {
    return;
  }
  sVar6 = *(short *)((int)this + 0x2c);
  bVar4 = *(byte *)((int)this + 0x18);
  sVar7 = *(short *)((int)this + 0x30);
  sVar8 = *(short *)((int)this + 0x2e);
  iVar13 = *(int *)((int)this + 0x3c);
  iVar14 = *(int *)((int)this + 0x38);
  iVar15 = *(int *)((int)this + 0x40);
  pbVar35 = (byte *)(*(int *)this + iVar33);
  local_34 = *(int *)(param_1 + 0x1c);
  local_24 = *(int *)(param_1 + 0x18);
  local_30 = *(int *)(param_1 + 0x20);
  local_7c = *(int *)(param_1 + 0x24);
  iVar16 = *(int *)((int)this + 0x34);
  iVar19 = (int)(*(int *)(param_2 + 0x18) - local_24) / (int)uVar29;
  iVar20 = (*(int *)(param_2 + 0x1c) - local_34) / (int)uVar29;
  iVar21 = (*(int *)(param_2 + 0x20) - local_30) / (int)uVar29;
  iVar22 = (*(int *)(param_2 + 0x24) - local_7c) / (int)uVar29;
  puVar34 = (ushort *)(*(int *)((int)this + 0x10) + iVar33 * 2);
  puVar3 = puVar34 + uVar29;
  if (puVar34 == puVar3) {
    return;
  }
  do {
    if ((ushort)((uint)local_7c >> 0x10) < *puVar34) break;
    local_7c = local_7c + iVar22;
    local_24 = local_24 + iVar19;
    local_34 = local_34 + iVar20;
    puVar34 = puVar34 + 1;
    local_30 = local_30 + iVar21;
    uVar29 = uVar29 - 1;
    pbVar35 = pbVar35 + 1;
  } while (puVar34 != puVar3);
  if (puVar34 == puVar3) {
    return;
  }
  iVar21 = iVar21 * 8;
  pbVar23 = pbVar35 + (uVar29 & 0xfffffff8);
  iVar19 = iVar19 * 8;
  iVar20 = iVar20 * 8;
  bVar27 = (byte)uVar12;
  local_78 = (int)local_24 / (local_30 >> 9) << 0x12;
  iVar33 = local_34 / (local_30 >> 9) << 0x12;
  while( true ) {
    uVar17 = (ushort)((uint)local_7c >> 0x10);
    if (pbVar35 == pbVar23) break;
    local_34 = local_34 + iVar20;
    local_24 = local_24 + iVar19;
    local_30 = local_30 + iVar21;
    iVar24 = ((int)local_24 / (local_30 >> 9)) * 0x40000;
    iVar30 = iVar24 - local_78 >> 3;
    iVar25 = (local_34 / (local_30 >> 9)) * 0x40000;
    iVar26 = iVar25 - iVar33 >> 3;
    if ((uVar17 < *puVar34) &&
       (bVar5 = *(byte *)(((iVar33 >> 0x14 & uVar11) << (bVar27 & 0x1f) | local_78 >> 0x14 & uVar10)
                         + iVar9), local_6c = (uint)bVar5, bVar5 != bVar4)) {
      pbVar1 = (byte *)(DAT_00825364 + (uint)*pbVar35 * 4);
      pbVar2 = (byte *)(DAT_00825364 + local_6c * 4);
      uVar18 = (ushort)*pbVar2 + sVar6;
      if (0x1f < uVar18) {
        uVar18 = 0x1f;
      }
      uVar28 = (ushort)pbVar2[1] + sVar8;
      if (0x1f < uVar28) {
        uVar28 = 0x1f;
      }
      uVar32 = (ushort)pbVar2[2] + sVar7;
      if (0x1f < uVar32) {
        uVar32 = 0x1f;
      }
      local_4 = (uint)*(byte *)((uint)*(byte *)((uint)*pbVar1 + iVar16 + (uint)uVar18 * 0x20) +
                               iVar14);
      local_70 = (uint)*(byte *)((uint)*(byte *)((uint)pbVar1[1] + iVar16 + (uint)uVar28 * 0x20) +
                                iVar13);
      *pbVar35 = *(byte *)((uint)*(byte *)((uint)*(byte *)((uint)pbVar1[2] +
                                                          iVar16 + (uint)uVar32 * 0x20) + iVar15) +
                          DAT_0081d358 + (local_4 * 0x20 + local_70) * 0x20);
      *puVar34 = uVar17;
    }
    uVar17 = (ushort)((uint)(local_7c + iVar22) >> 0x10);
    if ((uVar17 < puVar34[1]) &&
       (bVar5 = *(byte *)(((iVar33 + iVar26 >> 0x14 & uVar11) << (bVar27 & 0x1f) |
                          local_78 + iVar30 >> 0x14 & uVar10) + iVar9), local_6c = (uint)bVar5,
       bVar5 != bVar4)) {
      pbVar1 = (byte *)(DAT_00825364 + (uint)pbVar35[1] * 4);
      pbVar2 = (byte *)(DAT_00825364 + local_6c * 4);
      uVar18 = (ushort)*pbVar2 + sVar6;
      if (0x1f < uVar18) {
        uVar18 = 0x1f;
      }
      uVar28 = (ushort)pbVar2[1] + sVar8;
      if (0x1f < uVar28) {
        uVar28 = 0x1f;
      }
      uVar32 = (ushort)pbVar2[2] + sVar7;
      if (0x1f < uVar32) {
        uVar32 = 0x1f;
      }
      local_4 = (uint)*(byte *)((uint)*(byte *)((uint)*pbVar1 + iVar16 + (uint)uVar18 * 0x20) +
                               iVar14);
      local_70 = (uint)*(byte *)((uint)*(byte *)((uint)pbVar1[1] + iVar16 + (uint)uVar28 * 0x20) +
                                iVar13);
      pbVar35[1] = *(byte *)((uint)*(byte *)((uint)*(byte *)((uint)pbVar1[2] +
                                                            iVar16 + (uint)uVar32 * 0x20) + iVar15)
                            + DAT_0081d358 + (local_4 * 0x20 + local_70) * 0x20);
      puVar34[1] = uVar17;
    }
    local_7c = local_7c + iVar22 + iVar22;
    iVar31 = local_78 + iVar30 + iVar30;
    iVar33 = iVar33 + iVar26 + iVar26;
    uVar17 = (ushort)((uint)local_7c >> 0x10);
    if ((uVar17 < puVar34[2]) &&
       (bVar5 = *(byte *)(((iVar33 >> 0x14 & uVar11) << (bVar27 & 0x1f) | iVar31 >> 0x14 & uVar10) +
                         iVar9), local_6c = (uint)bVar5, bVar5 != bVar4)) {
      pbVar1 = (byte *)(DAT_00825364 + (uint)pbVar35[2] * 4);
      pbVar2 = (byte *)(DAT_00825364 + local_6c * 4);
      uVar18 = (ushort)*pbVar2 + sVar6;
      if (0x1f < uVar18) {
        uVar18 = 0x1f;
      }
      uVar28 = (ushort)pbVar2[1] + sVar8;
      if (0x1f < uVar28) {
        uVar28 = 0x1f;
      }
      uVar32 = (ushort)pbVar2[2] + sVar7;
      if (0x1f < uVar32) {
        uVar32 = 0x1f;
      }
      local_4 = (uint)*(byte *)((uint)*(byte *)((uint)*pbVar1 + iVar16 + (uint)uVar18 * 0x20) +
                               iVar14);
      local_70 = (uint)*(byte *)((uint)*(byte *)((uint)uVar28 * 0x20 + iVar16 + (uint)pbVar1[1]) +
                                iVar13);
      pbVar35[2] = *(byte *)((uint)*(byte *)((uint)*(byte *)((uint)uVar32 * 0x20 +
                                                            iVar16 + (uint)pbVar1[2]) + iVar15) +
                            DAT_0081d358 + (local_4 * 0x20 + local_70) * 0x20);
      puVar34[2] = uVar17;
    }
    local_7c = local_7c + iVar22;
    iVar31 = iVar31 + iVar30;
    iVar33 = iVar33 + iVar26;
    uVar17 = (ushort)((uint)local_7c >> 0x10);
    if ((uVar17 < puVar34[3]) &&
       (bVar5 = *(byte *)(((iVar33 >> 0x14 & uVar11) << (bVar27 & 0x1f) | iVar31 >> 0x14 & uVar10) +
                         iVar9), local_6c = (uint)bVar5, bVar5 != bVar4)) {
      pbVar1 = (byte *)(DAT_00825364 + (uint)pbVar35[3] * 4);
      pbVar2 = (byte *)(DAT_00825364 + local_6c * 4);
      uVar18 = (ushort)*pbVar2 + sVar6;
      if (0x1f < uVar18) {
        uVar18 = 0x1f;
      }
      uVar28 = (ushort)pbVar2[1] + sVar8;
      if (0x1f < uVar28) {
        uVar28 = 0x1f;
      }
      uVar32 = (ushort)pbVar2[2] + sVar7;
      if (0x1f < uVar32) {
        uVar32 = 0x1f;
      }
      local_4 = (uint)*(byte *)((uint)*(byte *)((uint)*pbVar1 + iVar16 + (uint)uVar18 * 0x20) +
                               iVar14);
      local_70 = (uint)*(byte *)((uint)*(byte *)((uint)uVar28 * 0x20 + iVar16 + (uint)pbVar1[1]) +
                                iVar13);
      pbVar35[3] = *(byte *)((uint)*(byte *)((uint)*(byte *)((uint)uVar32 * 0x20 +
                                                            iVar16 + (uint)pbVar1[2]) + iVar15) +
                            DAT_0081d358 + (local_4 * 0x20 + local_70) * 0x20);
      puVar34[3] = uVar17;
    }
    local_7c = local_7c + iVar22;
    iVar31 = iVar31 + iVar30;
    iVar33 = iVar33 + iVar26;
    uVar17 = (ushort)((uint)local_7c >> 0x10);
    if ((uVar17 < puVar34[4]) &&
       (bVar5 = *(byte *)(((iVar33 >> 0x14 & uVar11) << (bVar27 & 0x1f) | iVar31 >> 0x14 & uVar10) +
                         iVar9), local_6c = (uint)bVar5, bVar5 != bVar4)) {
      pbVar1 = (byte *)(DAT_00825364 + (uint)pbVar35[4] * 4);
      pbVar2 = (byte *)(DAT_00825364 + local_6c * 4);
      uVar18 = (ushort)*pbVar2 + sVar6;
      if (0x1f < uVar18) {
        uVar18 = 0x1f;
      }
      uVar28 = (ushort)pbVar2[1] + sVar8;
      if (0x1f < uVar28) {
        uVar28 = 0x1f;
      }
      uVar32 = (ushort)*(byte *)(DAT_00825364 + 2 + local_6c * 4) + sVar7;
      if (0x1f < uVar32) {
        uVar32 = 0x1f;
      }
      local_14 = (uint)*(byte *)((uint)*(byte *)((uint)uVar28 * 0x20 + iVar16 + (uint)pbVar1[1]) +
                                iVar13);
      pbVar35[4] = *(byte *)((uint)*(byte *)((uint)*(byte *)((uint)uVar32 * 0x20 +
                                                            iVar16 + (uint)pbVar1[2]) + iVar15) +
                            DAT_0081d358 +
                            ((uint)*(byte *)((uint)*(byte *)((uint)*pbVar1 +
                                                            iVar16 + (uint)uVar18 * 0x20) + iVar14)
                             * 0x20 + local_14) * 0x20);
      puVar34[4] = uVar17;
    }
    local_7c = local_7c + iVar22;
    iVar31 = iVar31 + iVar30;
    iVar33 = iVar33 + iVar26;
    uVar17 = (ushort)((uint)local_7c >> 0x10);
    if ((uVar17 < puVar34[5]) &&
       (bVar5 = *(byte *)(((iVar33 >> 0x14 & uVar11) << (bVar27 & 0x1f) | iVar31 >> 0x14 & uVar10) +
                         iVar9), local_6c = (uint)bVar5, bVar5 != bVar4)) {
      pbVar1 = (byte *)(DAT_00825364 + (uint)pbVar35[5] * 4);
      pbVar2 = (byte *)(DAT_00825364 + local_6c * 4);
      uVar18 = (ushort)*pbVar2 + sVar6;
      if (0x1f < uVar18) {
        uVar18 = 0x1f;
      }
      uVar28 = (ushort)pbVar2[1] + sVar8;
      if (0x1f < uVar28) {
        uVar28 = 0x1f;
      }
      uVar32 = (ushort)*(byte *)(DAT_00825364 + 2 + local_6c * 4) + sVar7;
      if (0x1f < uVar32) {
        uVar32 = 0x1f;
      }
      local_14 = (uint)*(byte *)((uint)*(byte *)((uint)pbVar1[1] + iVar16 + (uint)uVar28 * 0x20) +
                                iVar13);
      pbVar35[5] = *(byte *)((uint)*(byte *)((uint)*(byte *)((uint)pbVar1[2] +
                                                            iVar16 + (uint)uVar32 * 0x20) + iVar15)
                            + DAT_0081d358 +
                              ((uint)*(byte *)((uint)*(byte *)((uint)*pbVar1 +
                                                              iVar16 + (uint)uVar18 * 0x20) + iVar14
                                              ) * 0x20 + local_14) * 0x20);
      puVar34[5] = uVar17;
    }
    local_7c = local_7c + iVar22;
    iVar31 = iVar31 + iVar30;
    iVar33 = iVar33 + iVar26;
    uVar17 = (ushort)((uint)local_7c >> 0x10);
    if ((uVar17 < puVar34[6]) &&
       (bVar5 = *(byte *)(((iVar33 >> 0x14 & uVar11) << (bVar27 & 0x1f) | iVar31 >> 0x14 & uVar10) +
                         iVar9), local_6c = (uint)bVar5, bVar5 != bVar4)) {
      pbVar1 = (byte *)(DAT_00825364 + (uint)pbVar35[6] * 4);
      pbVar2 = (byte *)(DAT_00825364 + local_6c * 4);
      uVar18 = (ushort)*pbVar2 + sVar6;
      if (0x1f < uVar18) {
        uVar18 = 0x1f;
      }
      uVar28 = (ushort)pbVar2[1] + sVar8;
      if (0x1f < uVar28) {
        uVar28 = 0x1f;
      }
      uVar32 = (ushort)*(byte *)(DAT_00825364 + 2 + local_6c * 4) + sVar7;
      if (0x1f < uVar32) {
        uVar32 = 0x1f;
      }
      local_14 = (uint)*(byte *)((uint)*(byte *)((uint)pbVar1[1] + iVar16 + (uint)uVar28 * 0x20) +
                                iVar13);
      pbVar35[6] = *(byte *)((uint)*(byte *)((uint)*(byte *)((uint)pbVar1[2] +
                                                            iVar16 + (uint)uVar32 * 0x20) + iVar15)
                            + DAT_0081d358 +
                              ((uint)*(byte *)((uint)*(byte *)((uint)*pbVar1 +
                                                              iVar16 + (uint)uVar18 * 0x20) + iVar14
                                              ) * 0x20 + local_14) * 0x20);
      puVar34[6] = uVar17;
    }
    local_7c = local_7c + iVar22;
    uVar17 = (ushort)((uint)local_7c >> 0x10);
    if ((uVar17 < puVar34[7]) &&
       (bVar5 = *(byte *)(((iVar33 + iVar26 >> 0x14 & uVar11) << (bVar27 & 0x1f) |
                          iVar31 + iVar30 >> 0x14 & uVar10) + iVar9), local_6c = (uint)bVar5,
       bVar5 != bVar4)) {
      pbVar1 = (byte *)(DAT_00825364 + (uint)pbVar35[7] * 4);
      pbVar2 = (byte *)(DAT_00825364 + local_6c * 4);
      uVar18 = (ushort)*pbVar2 + sVar6;
      if (0x1f < uVar18) {
        uVar18 = 0x1f;
      }
      uVar28 = (ushort)pbVar2[1] + sVar8;
      if (0x1f < uVar28) {
        uVar28 = 0x1f;
      }
      uVar32 = (ushort)*(byte *)(DAT_00825364 + 2 + local_6c * 4) + sVar7;
      if (0x1f < uVar32) {
        uVar32 = 0x1f;
      }
      local_14 = (uint)*(byte *)((uint)*(byte *)((uint)pbVar1[1] + iVar16 + (uint)uVar28 * 0x20) +
                                iVar13);
      pbVar35[7] = *(byte *)((uint)*(byte *)((uint)*(byte *)((uint)pbVar1[2] +
                                                            iVar16 + (uint)uVar32 * 0x20) + iVar15)
                            + DAT_0081d358 +
                              ((uint)*(byte *)((uint)*(byte *)((uint)*pbVar1 +
                                                              iVar16 + (uint)uVar18 * 0x20) + iVar14
                                              ) * 0x20 + local_14) * 0x20);
      puVar34[7] = uVar17;
    }
    local_7c = local_7c + iVar22;
    pbVar35 = pbVar35 + 8;
    puVar34 = puVar34 + 8;
    local_78 = iVar24;
    iVar33 = iVar25;
  }
  uVar29 = uVar29 & 7;
  if (uVar29 == 0) {
    return;
  }
  iVar21 = (int)(local_30 + (iVar21 >> 3) * uVar29) >> 9;
  iVar19 = (((int)((iVar19 >> 3) * uVar29 + local_24) / iVar21) * 0x40000 - local_78) / (int)uVar29;
  iVar20 = (((int)((iVar20 >> 3) * uVar29 + local_34) / iVar21) * 0x40000 - iVar33) / (int)uVar29;
  switch(uVar29) {
  case 1:
    goto LAB_0052b2b7;
  case 2:
    goto LAB_0052b123;
  case 3:
    goto LAB_0052af8b;
  case 4:
    goto LAB_0052adf3;
  case 5:
    goto LAB_0052ac5b;
  case 6:
    break;
  case 7:
    if ((uVar17 < *puVar34) &&
       (bVar5 = *(byte *)(((iVar33 >> 0x14 & uVar11) << (bVar27 & 0x1f) | local_78 >> 0x14 & uVar10)
                         + iVar9), local_6c = (uint)bVar5, bVar5 != bVar4)) {
      pbVar23 = (byte *)(DAT_00825364 + (uint)*pbVar35 * 4);
      pbVar1 = (byte *)(DAT_00825364 + local_6c * 4);
      uVar18 = (ushort)*pbVar1 + sVar6;
      if (0x1f < uVar18) {
        uVar18 = 0x1f;
      }
      uVar28 = (ushort)pbVar1[1] + sVar8;
      if (0x1f < uVar28) {
        uVar28 = 0x1f;
      }
      uVar32 = (ushort)*(byte *)(DAT_00825364 + 2 + local_6c * 4) + sVar7;
      if (0x1f < uVar32) {
        uVar32 = 0x1f;
      }
      local_4 = (uint)*(byte *)((uint)*(byte *)((uint)uVar28 * 0x20 + iVar16 + (uint)pbVar23[1]) +
                               iVar13);
      *pbVar35 = *(byte *)((uint)*(byte *)((uint)*(byte *)((uint)uVar32 * 0x20 +
                                                          iVar16 + (uint)pbVar23[2]) + iVar15) +
                          DAT_0081d358 +
                          ((uint)*(byte *)((uint)*(byte *)((uint)*pbVar23 +
                                                          iVar16 + (uint)uVar18 * 0x20) + iVar14) *
                           0x20 + local_4) * 0x20);
      *puVar34 = uVar17;
    }
    local_7c = local_7c + iVar22;
    puVar34 = puVar34 + 1;
    local_78 = iVar19 + local_78;
    iVar33 = iVar20 + iVar33;
    pbVar35 = pbVar35 + 1;
    break;
  default:
    goto switchD_0052a908_default;
  }
  uVar17 = (ushort)((uint)local_7c >> 0x10);
  if ((uVar17 < *puVar34) &&
     (bVar5 = *(byte *)(((iVar33 >> 0x14 & uVar11) << (bVar27 & 0x1f) | local_78 >> 0x14 & uVar10) +
                       iVar9), local_6c = (uint)bVar5, bVar5 != bVar4)) {
    pbVar23 = (byte *)(DAT_00825364 + (uint)*pbVar35 * 4);
    pbVar1 = (byte *)(DAT_00825364 + local_6c * 4);
    uVar18 = (ushort)*pbVar1 + sVar6;
    if (0x1f < uVar18) {
      uVar18 = 0x1f;
    }
    uVar28 = (ushort)pbVar1[1] + sVar8;
    if (0x1f < uVar28) {
      uVar28 = 0x1f;
    }
    uVar32 = (ushort)pbVar1[2] + sVar7;
    if (0x1f < uVar32) {
      uVar32 = 0x1f;
    }
    local_4 = (uint)*(byte *)((uint)*(byte *)((uint)*pbVar23 + iVar16 + (uint)uVar18 * 0x20) +
                             iVar14);
    local_24 = (uint)*(byte *)((uint)*(byte *)((uint)uVar28 * 0x20 + iVar16 + (uint)pbVar23[1]) +
                              iVar13);
    *pbVar35 = *(byte *)((uint)*(byte *)((uint)*(byte *)((uint)uVar32 * 0x20 +
                                                        iVar16 + (uint)pbVar23[2]) + iVar15) +
                        DAT_0081d358 + (local_4 * 0x20 + local_24) * 0x20);
    *puVar34 = uVar17;
  }
  local_7c = local_7c + iVar22;
  iVar33 = iVar33 + iVar20;
  local_78 = local_78 + iVar19;
  puVar34 = puVar34 + 1;
  pbVar35 = pbVar35 + 1;
LAB_0052ac5b:
  uVar17 = (ushort)((uint)local_7c >> 0x10);
  if ((uVar17 < *puVar34) &&
     (bVar5 = *(byte *)(((iVar33 >> 0x14 & uVar11) << (bVar27 & 0x1f) | local_78 >> 0x14 & uVar10) +
                       iVar9), local_6c = (uint)bVar5, bVar5 != bVar4)) {
    pbVar23 = (byte *)(DAT_00825364 + (uint)*pbVar35 * 4);
    pbVar1 = (byte *)(DAT_00825364 + local_6c * 4);
    uVar18 = (ushort)*pbVar1 + sVar6;
    if (0x1f < uVar18) {
      uVar18 = 0x1f;
    }
    uVar28 = (ushort)pbVar1[1] + sVar8;
    if (0x1f < uVar28) {
      uVar28 = 0x1f;
    }
    uVar32 = (ushort)*(byte *)(DAT_00825364 + 2 + local_6c * 4) + sVar7;
    if (0x1f < uVar32) {
      uVar32 = 0x1f;
    }
    local_4 = (uint)*(byte *)((uint)*(byte *)((uint)uVar28 * 0x20 + iVar16 + (uint)pbVar23[1]) +
                             iVar13);
    *pbVar35 = *(byte *)((uint)*(byte *)((uint)*(byte *)((uint)uVar32 * 0x20 +
                                                        iVar16 + (uint)pbVar23[2]) + iVar15) +
                        DAT_0081d358 +
                        ((uint)*(byte *)((uint)*(byte *)((uint)*pbVar23 +
                                                        iVar16 + (uint)uVar18 * 0x20) + iVar14) *
                         0x20 + local_4) * 0x20);
    *puVar34 = uVar17;
  }
  local_7c = local_7c + iVar22;
  local_78 = local_78 + iVar19;
  iVar33 = iVar33 + iVar20;
  puVar34 = puVar34 + 1;
  pbVar35 = pbVar35 + 1;
LAB_0052adf3:
  uVar17 = (ushort)((uint)local_7c >> 0x10);
  if ((uVar17 < *puVar34) &&
     (bVar5 = *(byte *)(((iVar33 >> 0x14 & uVar11) << (bVar27 & 0x1f) | local_78 >> 0x14 & uVar10) +
                       iVar9), local_6c = (uint)bVar5, bVar5 != bVar4)) {
    pbVar23 = (byte *)(DAT_00825364 + (uint)*pbVar35 * 4);
    pbVar1 = (byte *)(DAT_00825364 + local_6c * 4);
    uVar18 = (ushort)*pbVar1 + sVar6;
    if (0x1f < uVar18) {
      uVar18 = 0x1f;
    }
    uVar28 = (ushort)pbVar1[1] + sVar8;
    if (0x1f < uVar28) {
      uVar28 = 0x1f;
    }
    uVar32 = (ushort)*(byte *)(DAT_00825364 + 2 + local_6c * 4) + sVar7;
    if (0x1f < uVar32) {
      uVar32 = 0x1f;
    }
    local_4 = (uint)*(byte *)((uint)*(byte *)((uint)pbVar23[1] + iVar16 + (uint)uVar28 * 0x20) +
                             iVar13);
    *pbVar35 = *(byte *)((uint)*(byte *)((uint)*(byte *)((uint)pbVar23[2] +
                                                        iVar16 + (uint)uVar32 * 0x20) + iVar15) +
                        DAT_0081d358 +
                        ((uint)*(byte *)((uint)*(byte *)((uint)*pbVar23 +
                                                        iVar16 + (uint)uVar18 * 0x20) + iVar14) *
                         0x20 + local_4) * 0x20);
    *puVar34 = uVar17;
  }
  local_7c = local_7c + iVar22;
  local_78 = local_78 + iVar19;
  iVar33 = iVar33 + iVar20;
  puVar34 = puVar34 + 1;
  pbVar35 = pbVar35 + 1;
LAB_0052af8b:
  uVar17 = (ushort)((uint)local_7c >> 0x10);
  if ((uVar17 < *puVar34) &&
     (bVar5 = *(byte *)(((iVar33 >> 0x14 & uVar11) << (bVar27 & 0x1f) | local_78 >> 0x14 & uVar10) +
                       iVar9), local_6c = (uint)bVar5, bVar5 != bVar4)) {
    pbVar23 = (byte *)(DAT_00825364 + (uint)*pbVar35 * 4);
    pbVar1 = (byte *)(DAT_00825364 + local_6c * 4);
    uVar18 = (ushort)*pbVar1 + sVar6;
    if (0x1f < uVar18) {
      uVar18 = 0x1f;
    }
    uVar28 = (ushort)pbVar1[1] + sVar8;
    if (0x1f < uVar28) {
      uVar28 = 0x1f;
    }
    uVar32 = (ushort)*(byte *)(DAT_00825364 + 2 + local_6c * 4) + sVar7;
    if (0x1f < uVar32) {
      uVar32 = 0x1f;
    }
    local_4 = (uint)*(byte *)((uint)*(byte *)((uint)pbVar23[1] + iVar16 + (uint)uVar28 * 0x20) +
                             iVar13);
    *pbVar35 = *(byte *)((uint)*(byte *)((uint)*(byte *)((uint)pbVar23[2] +
                                                        iVar16 + (uint)uVar32 * 0x20) + iVar15) +
                        DAT_0081d358 +
                        ((uint)*(byte *)((uint)*(byte *)((uint)*pbVar23 +
                                                        iVar16 + (uint)uVar18 * 0x20) + iVar14) *
                         0x20 + local_4) * 0x20);
    *puVar34 = uVar17;
  }
  local_7c = local_7c + iVar22;
  local_78 = local_78 + iVar19;
  iVar33 = iVar33 + iVar20;
  puVar34 = puVar34 + 1;
  pbVar35 = pbVar35 + 1;
LAB_0052b123:
  uVar17 = (ushort)((uint)local_7c >> 0x10);
  if ((uVar17 < *puVar34) &&
     (bVar5 = *(byte *)(((iVar33 >> 0x14 & uVar11) << (bVar27 & 0x1f) | local_78 >> 0x14 & uVar10) +
                       iVar9), local_6c = (uint)bVar5, bVar5 != bVar4)) {
    pbVar23 = (byte *)(DAT_00825364 + (uint)*pbVar35 * 4);
    pbVar1 = (byte *)(DAT_00825364 + local_6c * 4);
    uVar18 = (ushort)*pbVar1 + sVar6;
    if (0x1f < uVar18) {
      uVar18 = 0x1f;
    }
    uVar28 = (ushort)pbVar1[1] + sVar8;
    if (0x1f < uVar28) {
      uVar28 = 0x1f;
    }
    uVar32 = (ushort)*(byte *)(DAT_00825364 + 2 + local_6c * 4) + sVar7;
    if (0x1f < uVar32) {
      uVar32 = 0x1f;
    }
    local_4 = (uint)*(byte *)((uint)*(byte *)((uint)pbVar23[1] + iVar16 + (uint)uVar28 * 0x20) +
                             iVar13);
    *pbVar35 = *(byte *)((uint)*(byte *)((uint)*(byte *)((uint)pbVar23[2] +
                                                        iVar16 + (uint)uVar32 * 0x20) + iVar15) +
                        DAT_0081d358 +
                        ((uint)*(byte *)((uint)*(byte *)((uint)*pbVar23 +
                                                        iVar16 + (uint)uVar18 * 0x20) + iVar14) *
                         0x20 + local_4) * 0x20);
    *puVar34 = uVar17;
  }
  local_7c = local_7c + iVar22;
  local_78 = local_78 + iVar19;
  puVar34 = puVar34 + 1;
  iVar33 = iVar33 + iVar20;
  pbVar35 = pbVar35 + 1;
LAB_0052b2b7:
  uVar17 = (ushort)((uint)local_7c >> 0x10);
  if ((uVar17 < *puVar34) &&
     (bVar27 = *(byte *)(((iVar33 >> 0x14 & uVar11) << (bVar27 & 0x1f) | local_78 >> 0x14 & uVar10)
                        + iVar9), local_6c = (uint)bVar27, bVar27 != bVar4)) {
    pbVar23 = (byte *)(DAT_00825364 + (uint)*pbVar35 * 4);
    pbVar1 = (byte *)(DAT_00825364 + local_6c * 4);
    uVar18 = (ushort)*pbVar1 + sVar6;
    if (0x1f < uVar18) {
      uVar18 = 0x1f;
    }
    uVar28 = (ushort)pbVar1[1] + sVar8;
    if (0x1f < uVar28) {
      uVar28 = 0x1f;
    }
    uVar32 = (ushort)*(byte *)(DAT_00825364 + 2 + local_6c * 4) + sVar7;
    if (0x1f < uVar32) {
      uVar32 = 0x1f;
    }
    *pbVar35 = *(byte *)((uint)*(byte *)((uint)*(byte *)((uint)pbVar23[2] +
                                                        iVar16 + (uint)uVar32 * 0x20) + iVar15) +
                        DAT_0081d358 +
                        ((uint)*(byte *)((uint)*(byte *)((uint)*pbVar23 +
                                                        iVar16 + (uint)uVar18 * 0x20) + iVar14) *
                         0x20 + (uint)*(byte *)((uint)*(byte *)((uint)pbVar23[1] +
                                                               iVar16 + (uint)uVar28 * 0x20) +
                                               iVar13)) * 0x20);
    *puVar34 = uVar17;
  }
switchD_0052a908_default:
  return;
}


