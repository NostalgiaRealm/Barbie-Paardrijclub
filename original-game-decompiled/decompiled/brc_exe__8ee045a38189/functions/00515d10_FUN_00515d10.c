
/* ==== FUN_00515d10 @ 00515d10 ==== 
 * signature: undefined __thiscall FUN_00515d10(void * this, int param_1, int param_2)
 * body: 00515d10-0051752a
 */

void __thiscall FUN_00515d10(void *this,int param_1,int param_2)

{
  ushort *puVar1;
  byte *pbVar2;
  byte *pbVar3;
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
  ushort uVar16;
  ushort uVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  byte *pbVar22;
  int iVar23;
  int iVar24;
  int iVar25;
  byte bVar26;
  ushort uVar27;
  uint uVar28;
  int iVar29;
  int iVar30;
  ushort uVar31;
  int iVar32;
  byte *pbVar33;
  ushort *puVar34;
  longlong lVar35;
  int local_88;
  int local_84;
  uint local_78;
  int local_34;
  int local_2c;
  int local_20;
  
  iVar9 = *(int *)((int)this + 0x1c);
  uVar10 = *(uint *)((int)this + 0x20);
  uVar11 = *(uint *)((int)this + 0x24);
  uVar12 = *(undefined4 *)((int)this + 0x28);
  lVar35 = __ftol();
  iVar32 = (int)lVar35;
  lVar35 = __ftol();
  uVar28 = (int)lVar35 - iVar32;
  if (uVar28 == 0) {
    return;
  }
  sVar6 = *(short *)((int)this + 0x2c);
  bVar4 = *(byte *)((int)this + 0x18);
  sVar7 = *(short *)((int)this + 0x30);
  iVar13 = *(int *)((int)this + 0x38);
  pbVar33 = (byte *)(iVar32 + *(int *)this);
  local_34 = *(int *)(param_1 + 0x1c);
  sVar8 = *(short *)((int)this + 0x2e);
  local_2c = *(int *)(param_1 + 0x20);
  iVar14 = *(int *)((int)this + 0x34);
  local_20 = *(int *)(param_1 + 0x18);
  local_88 = *(int *)(param_1 + 0x24);
  iVar18 = (*(int *)(param_2 + 0x18) - local_20) / (int)uVar28;
  iVar15 = *(int *)((int)this + 0x3c);
  iVar19 = (*(int *)(param_2 + 0x1c) - local_34) / (int)uVar28;
  iVar20 = (*(int *)(param_2 + 0x20) - local_2c) / (int)uVar28;
  iVar21 = (*(int *)(param_2 + 0x24) - local_88) / (int)uVar28;
  puVar34 = (ushort *)(*(int *)((int)this + 0x10) + iVar32 * 2);
  puVar1 = puVar34 + uVar28;
  if (puVar34 == puVar1) {
    return;
  }
  do {
    if ((ushort)((uint)local_88 >> 0x10) < *puVar34) break;
    local_88 = local_88 + iVar21;
    local_20 = local_20 + iVar18;
    local_34 = local_34 + iVar19;
    puVar34 = puVar34 + 1;
    local_2c = local_2c + iVar20;
    uVar28 = uVar28 - 1;
    pbVar33 = pbVar33 + 1;
  } while (puVar34 != puVar1);
  if (puVar34 == puVar1) {
    return;
  }
  iVar20 = iVar20 * 8;
  pbVar22 = pbVar33 + (uVar28 & 0xfffffff8);
  iVar18 = iVar18 * 8;
  iVar19 = iVar19 * 8;
  bVar26 = (byte)uVar12;
  local_84 = local_20 / (local_2c >> 9) << 0x12;
  iVar32 = local_34 / (local_2c >> 9) << 0x12;
  while( true ) {
    uVar16 = (ushort)((uint)local_88 >> 0x10);
    if (pbVar33 == pbVar22) break;
    local_34 = local_34 + iVar19;
    local_20 = local_20 + iVar18;
    local_2c = local_2c + iVar20;
    iVar23 = (local_20 / (local_2c >> 9)) * 0x40000;
    iVar29 = iVar23 - local_84 >> 3;
    iVar24 = (local_34 / (local_2c >> 9)) * 0x40000;
    iVar25 = iVar24 - iVar32 >> 3;
    if ((uVar16 < *puVar34) &&
       (bVar5 = *(byte *)(((iVar32 >> 0x14 & uVar11) << (bVar26 & 0x1f) | local_84 >> 0x14 & uVar10)
                         + iVar9), local_78 = (uint)bVar5, bVar5 != bVar4)) {
      pbVar2 = (byte *)(DAT_00825364 + (uint)*pbVar33 * 4);
      pbVar3 = (byte *)(DAT_00825364 + local_78 * 4);
      uVar17 = (ushort)*pbVar3 + sVar6;
      if (0x1f < uVar17) {
        uVar17 = 0x1f;
      }
      uVar31 = (ushort)pbVar3[1] + sVar8;
      if (0x1f < uVar31) {
        uVar31 = 0x1f;
      }
      uVar27 = (ushort)*(byte *)(DAT_00825364 + 2 + local_78 * 4) + sVar7;
      if (0x1f < uVar27) {
        uVar27 = 0x1f;
      }
      *pbVar33 = *(byte *)(((int)((uint)*(byte *)((uint)uVar27 + iVar15) + (uint)pbVar2[2]) >> 1) +
                          DAT_0081d358 +
                          (((int)((uint)*(byte *)((uint)uVar17 + iVar14) + (uint)*pbVar2) >> 1) *
                           0x20 + ((int)((uint)*(byte *)((uint)uVar31 + iVar13) + (uint)pbVar2[1])
                                  >> 1)) * 0x20);
      *puVar34 = uVar16;
    }
    uVar16 = (ushort)((uint)(local_88 + iVar21) >> 0x10);
    if ((uVar16 < puVar34[1]) &&
       (bVar5 = *(byte *)(((iVar32 + iVar25 >> 0x14 & uVar11) << (bVar26 & 0x1f) |
                          local_84 + iVar29 >> 0x14 & uVar10) + iVar9), local_78 = (uint)bVar5,
       bVar5 != bVar4)) {
      pbVar2 = (byte *)(DAT_00825364 + (uint)pbVar33[1] * 4);
      pbVar3 = (byte *)(DAT_00825364 + local_78 * 4);
      uVar17 = (ushort)*pbVar3 + sVar6;
      if (0x1f < uVar17) {
        uVar17 = 0x1f;
      }
      uVar31 = (ushort)*(byte *)(DAT_00825364 + 1 + local_78 * 4) + sVar8;
      if (0x1f < uVar31) {
        uVar31 = 0x1f;
      }
      uVar27 = (ushort)pbVar3[2] + sVar7;
      if (0x1f < uVar27) {
        uVar27 = 0x1f;
      }
      pbVar33[1] = *(byte *)(((int)((uint)*(byte *)((uint)uVar27 + iVar15) + (uint)pbVar2[2]) >> 1)
                            + DAT_0081d358 +
                              (((int)((uint)*(byte *)((uint)uVar17 + iVar14) + (uint)*pbVar2) >> 1)
                               * 0x20 + ((int)((uint)*(byte *)((uint)uVar31 + iVar13) +
                                              (uint)pbVar2[1]) >> 1)) * 0x20);
      puVar34[1] = uVar16;
    }
    local_88 = local_88 + iVar21 + iVar21;
    iVar30 = local_84 + iVar29 + iVar29;
    iVar32 = iVar32 + iVar25 + iVar25;
    uVar16 = (ushort)((uint)local_88 >> 0x10);
    if ((uVar16 < puVar34[2]) &&
       (bVar5 = *(byte *)(((iVar32 >> 0x14 & uVar11) << (bVar26 & 0x1f) | iVar30 >> 0x14 & uVar10) +
                         iVar9), local_78 = (uint)bVar5, bVar5 != bVar4)) {
      pbVar2 = (byte *)(DAT_00825364 + (uint)pbVar33[2] * 4);
      pbVar3 = (byte *)(DAT_00825364 + local_78 * 4);
      uVar17 = (ushort)*pbVar3 + sVar6;
      if (0x1f < uVar17) {
        uVar17 = 0x1f;
      }
      uVar31 = (ushort)*(byte *)(DAT_00825364 + 1 + local_78 * 4) + sVar8;
      if (0x1f < uVar31) {
        uVar31 = 0x1f;
      }
      uVar27 = (ushort)pbVar3[2] + sVar7;
      if (0x1f < uVar27) {
        uVar27 = 0x1f;
      }
      pbVar33[2] = *(byte *)(((int)((uint)*(byte *)((uint)uVar27 + iVar15) + (uint)pbVar2[2]) >> 1)
                            + DAT_0081d358 +
                              (((int)((uint)*(byte *)((uint)uVar17 + iVar14) + (uint)*pbVar2) >> 1)
                               * 0x20 + ((int)((uint)*(byte *)((uint)uVar31 + iVar13) +
                                              (uint)pbVar2[1]) >> 1)) * 0x20);
      puVar34[2] = uVar16;
    }
    local_88 = local_88 + iVar21;
    iVar30 = iVar30 + iVar29;
    iVar32 = iVar32 + iVar25;
    uVar16 = (ushort)((uint)local_88 >> 0x10);
    if ((uVar16 < puVar34[3]) &&
       (bVar5 = *(byte *)(((iVar32 >> 0x14 & uVar11) << (bVar26 & 0x1f) | iVar30 >> 0x14 & uVar10) +
                         iVar9), local_78 = (uint)bVar5, bVar5 != bVar4)) {
      pbVar2 = (byte *)(DAT_00825364 + (uint)pbVar33[3] * 4);
      pbVar3 = (byte *)(DAT_00825364 + local_78 * 4);
      uVar17 = (ushort)*pbVar3 + sVar6;
      if (0x1f < uVar17) {
        uVar17 = 0x1f;
      }
      uVar31 = (ushort)*(byte *)(DAT_00825364 + 1 + local_78 * 4) + sVar8;
      if (0x1f < uVar31) {
        uVar31 = 0x1f;
      }
      uVar27 = (ushort)pbVar3[2] + sVar7;
      if (0x1f < uVar27) {
        uVar27 = 0x1f;
      }
      pbVar33[3] = *(byte *)(((int)((uint)*(byte *)((uint)uVar27 + iVar15) + (uint)pbVar2[2]) >> 1)
                            + DAT_0081d358 +
                              (((int)((uint)*(byte *)((uint)uVar17 + iVar14) + (uint)*pbVar2) >> 1)
                               * 0x20 + ((int)((uint)*(byte *)((uint)uVar31 + iVar13) +
                                              (uint)pbVar2[1]) >> 1)) * 0x20);
      puVar34[3] = uVar16;
    }
    local_88 = local_88 + iVar21;
    iVar30 = iVar30 + iVar29;
    iVar32 = iVar32 + iVar25;
    uVar16 = (ushort)((uint)local_88 >> 0x10);
    if ((uVar16 < puVar34[4]) &&
       (bVar5 = *(byte *)(((iVar32 >> 0x14 & uVar11) << (bVar26 & 0x1f) | iVar30 >> 0x14 & uVar10) +
                         iVar9), local_78 = (uint)bVar5, bVar5 != bVar4)) {
      pbVar2 = (byte *)(DAT_00825364 + (uint)pbVar33[4] * 4);
      uVar17 = (ushort)*(byte *)(DAT_00825364 + local_78 * 4) + sVar6;
      if (0x1f < uVar17) {
        uVar17 = 0x1f;
      }
      uVar31 = (ushort)*(byte *)(DAT_00825364 + 1 + local_78 * 4) + sVar8;
      if (0x1f < uVar31) {
        uVar31 = 0x1f;
      }
      uVar27 = (ushort)*(byte *)(DAT_00825364 + 2 + local_78 * 4) + sVar7;
      if (0x1f < uVar27) {
        uVar27 = 0x1f;
      }
      pbVar33[4] = *(byte *)(((int)((uint)*(byte *)((uint)uVar27 + iVar15) + (uint)pbVar2[2]) >> 1)
                            + DAT_0081d358 +
                              (((int)((uint)*(byte *)((uint)uVar17 + iVar14) + (uint)*pbVar2) >> 1)
                               * 0x20 + ((int)((uint)*(byte *)((uint)uVar31 + iVar13) +
                                              (uint)pbVar2[1]) >> 1)) * 0x20);
      puVar34[4] = uVar16;
    }
    local_88 = local_88 + iVar21;
    iVar30 = iVar30 + iVar29;
    iVar32 = iVar32 + iVar25;
    uVar16 = (ushort)((uint)local_88 >> 0x10);
    if ((uVar16 < puVar34[5]) &&
       (bVar5 = *(byte *)(((iVar32 >> 0x14 & uVar11) << (bVar26 & 0x1f) | iVar30 >> 0x14 & uVar10) +
                         iVar9), local_78 = (uint)bVar5, bVar5 != bVar4)) {
      pbVar2 = (byte *)(DAT_00825364 + (uint)pbVar33[5] * 4);
      uVar17 = (ushort)*(byte *)(DAT_00825364 + local_78 * 4) + sVar6;
      if (0x1f < uVar17) {
        uVar17 = 0x1f;
      }
      uVar31 = (ushort)*(byte *)(DAT_00825364 + 1 + local_78 * 4) + sVar8;
      if (0x1f < uVar31) {
        uVar31 = 0x1f;
      }
      uVar27 = (ushort)*(byte *)(DAT_00825364 + 2 + local_78 * 4) + sVar7;
      if (0x1f < uVar27) {
        uVar27 = 0x1f;
      }
      pbVar33[5] = *(byte *)(((int)((uint)*(byte *)((uint)uVar27 + iVar15) + (uint)pbVar2[2]) >> 1)
                            + DAT_0081d358 +
                              (((int)((uint)*(byte *)((uint)uVar17 + iVar14) + (uint)*pbVar2) >> 1)
                               * 0x20 + ((int)((uint)*(byte *)((uint)uVar31 + iVar13) +
                                              (uint)pbVar2[1]) >> 1)) * 0x20);
      puVar34[5] = uVar16;
    }
    local_88 = local_88 + iVar21;
    iVar30 = iVar30 + iVar29;
    iVar32 = iVar32 + iVar25;
    uVar16 = (ushort)((uint)local_88 >> 0x10);
    if ((uVar16 < puVar34[6]) &&
       (bVar5 = *(byte *)(((iVar32 >> 0x14 & uVar11) << (bVar26 & 0x1f) | iVar30 >> 0x14 & uVar10) +
                         iVar9), local_78 = (uint)bVar5, bVar5 != bVar4)) {
      pbVar2 = (byte *)(DAT_00825364 + (uint)pbVar33[6] * 4);
      uVar17 = (ushort)*(byte *)(DAT_00825364 + local_78 * 4) + sVar6;
      if (0x1f < uVar17) {
        uVar17 = 0x1f;
      }
      uVar31 = (ushort)*(byte *)(DAT_00825364 + 1 + local_78 * 4) + sVar8;
      if (0x1f < uVar31) {
        uVar31 = 0x1f;
      }
      uVar27 = (ushort)*(byte *)(DAT_00825364 + 2 + local_78 * 4) + sVar7;
      if (0x1f < uVar27) {
        uVar27 = 0x1f;
      }
      pbVar33[6] = *(byte *)(((int)((uint)*(byte *)((uint)uVar27 + iVar15) + (uint)pbVar2[2]) >> 1)
                            + DAT_0081d358 +
                              (((int)((uint)*(byte *)((uint)uVar17 + iVar14) + (uint)*pbVar2) >> 1)
                               * 0x20 + ((int)((uint)*(byte *)((uint)uVar31 + iVar13) +
                                              (uint)pbVar2[1]) >> 1)) * 0x20);
      puVar34[6] = uVar16;
    }
    local_88 = local_88 + iVar21;
    uVar16 = (ushort)((uint)local_88 >> 0x10);
    if ((uVar16 < puVar34[7]) &&
       (bVar5 = *(byte *)(((iVar32 + iVar25 >> 0x14 & uVar11) << (bVar26 & 0x1f) |
                          iVar30 + iVar29 >> 0x14 & uVar10) + iVar9), local_78 = (uint)bVar5,
       bVar5 != bVar4)) {
      pbVar2 = (byte *)(DAT_00825364 + (uint)pbVar33[7] * 4);
      pbVar3 = (byte *)(DAT_00825364 + local_78 * 4);
      uVar17 = (ushort)*pbVar3 + sVar6;
      if (0x1f < uVar17) {
        uVar17 = 0x1f;
      }
      uVar31 = (ushort)*(byte *)(DAT_00825364 + 1 + local_78 * 4) + sVar8;
      if (0x1f < uVar31) {
        uVar31 = 0x1f;
      }
      uVar27 = (ushort)pbVar3[2] + sVar7;
      if (0x1f < uVar27) {
        uVar27 = 0x1f;
      }
      pbVar33[7] = *(byte *)(((int)((uint)*(byte *)((uint)uVar27 + iVar15) + (uint)pbVar2[2]) >> 1)
                            + DAT_0081d358 +
                              (((int)((uint)*(byte *)((uint)uVar17 + iVar14) + (uint)*pbVar2) >> 1)
                               * 0x20 + ((int)((uint)*(byte *)((uint)uVar31 + iVar13) +
                                              (uint)pbVar2[1]) >> 1)) * 0x20);
      puVar34[7] = uVar16;
    }
    local_88 = local_88 + iVar21;
    pbVar33 = pbVar33 + 8;
    puVar34 = puVar34 + 8;
    local_84 = iVar23;
    iVar32 = iVar24;
  }
  uVar28 = uVar28 & 7;
  if (uVar28 == 0) {
    return;
  }
  iVar20 = (int)(local_2c + (iVar20 >> 3) * uVar28) >> 9;
  iVar18 = (((int)((iVar18 >> 3) * uVar28 + local_20) / iVar20) * 0x40000 - local_84) / (int)uVar28;
  iVar19 = (((int)((iVar19 >> 3) * uVar28 + local_34) / iVar20) * 0x40000 - iVar32) / (int)uVar28;
  switch(uVar28) {
  case 1:
    goto LAB_005173eb;
  case 2:
    goto LAB_0051727f;
  case 3:
    goto LAB_0051710f;
  case 4:
    goto LAB_00516f9f;
  case 5:
    goto LAB_00516e2f;
  case 6:
    break;
  case 7:
    if ((uVar16 < *puVar34) &&
       (bVar5 = *(byte *)(((iVar32 >> 0x14 & uVar11) << (bVar26 & 0x1f) | local_84 >> 0x14 & uVar10)
                         + iVar9), local_78 = (uint)bVar5, bVar5 != bVar4)) {
      pbVar22 = (byte *)(DAT_00825364 + (uint)*pbVar33 * 4);
      pbVar2 = (byte *)(DAT_00825364 + local_78 * 4);
      uVar17 = (ushort)*pbVar2 + sVar6;
      if (0x1f < uVar17) {
        uVar17 = 0x1f;
      }
      uVar31 = (ushort)*(byte *)(DAT_00825364 + 1 + local_78 * 4) + sVar8;
      if (0x1f < uVar31) {
        uVar31 = 0x1f;
      }
      uVar27 = (ushort)pbVar2[2] + sVar7;
      if (0x1f < uVar27) {
        uVar27 = 0x1f;
      }
      *pbVar33 = *(byte *)(((int)((uint)*(byte *)((uint)uVar27 + iVar15) + (uint)pbVar22[2]) >> 1) +
                          DAT_0081d358 +
                          (((int)((uint)*(byte *)((uint)uVar17 + iVar14) + (uint)*pbVar22) >> 1) *
                           0x20 + ((int)((uint)*(byte *)((uint)uVar31 + iVar13) + (uint)pbVar22[1])
                                  >> 1)) * 0x20);
      *puVar34 = uVar16;
    }
    local_88 = local_88 + iVar21;
    puVar34 = puVar34 + 1;
    local_84 = iVar18 + local_84;
    pbVar33 = pbVar33 + 1;
    iVar32 = iVar19 + iVar32;
    break;
  default:
    goto switchD_00516b43_default;
  }
  uVar16 = (ushort)((uint)local_88 >> 0x10);
  if ((uVar16 < *puVar34) &&
     (bVar5 = *(byte *)(((iVar32 >> 0x14 & uVar11) << (bVar26 & 0x1f) | local_84 >> 0x14 & uVar10) +
                       iVar9), local_78 = (uint)bVar5, bVar5 != bVar4)) {
    pbVar22 = (byte *)(DAT_00825364 + (uint)*pbVar33 * 4);
    uVar17 = (ushort)*(byte *)(DAT_00825364 + local_78 * 4) + sVar6;
    if (0x1f < uVar17) {
      uVar17 = 0x1f;
    }
    uVar31 = (ushort)*(byte *)(DAT_00825364 + 1 + local_78 * 4) + sVar8;
    if (0x1f < uVar31) {
      uVar31 = 0x1f;
    }
    uVar27 = (ushort)*(byte *)(DAT_00825364 + 2 + local_78 * 4) + sVar7;
    if (0x1f < uVar27) {
      uVar27 = 0x1f;
    }
    *pbVar33 = *(byte *)(((int)((uint)*(byte *)((uint)uVar27 + iVar15) + (uint)pbVar22[2]) >> 1) +
                        DAT_0081d358 +
                        (((int)((uint)*(byte *)((uint)uVar17 + iVar14) + (uint)*pbVar22) >> 1) *
                         0x20 + ((int)((uint)*(byte *)((uint)uVar31 + iVar13) + (uint)pbVar22[1]) >>
                                1)) * 0x20);
    *puVar34 = uVar16;
  }
  local_88 = local_88 + iVar21;
  local_84 = local_84 + iVar18;
  iVar32 = iVar32 + iVar19;
  puVar34 = puVar34 + 1;
  pbVar33 = pbVar33 + 1;
LAB_00516e2f:
  uVar16 = (ushort)((uint)local_88 >> 0x10);
  if ((uVar16 < *puVar34) &&
     (bVar5 = *(byte *)(((iVar32 >> 0x14 & uVar11) << (bVar26 & 0x1f) | local_84 >> 0x14 & uVar10) +
                       iVar9), local_78 = (uint)bVar5, bVar5 != bVar4)) {
    pbVar22 = (byte *)(DAT_00825364 + (uint)*pbVar33 * 4);
    uVar17 = (ushort)*(byte *)(DAT_00825364 + local_78 * 4) + sVar6;
    if (0x1f < uVar17) {
      uVar17 = 0x1f;
    }
    uVar31 = (ushort)*(byte *)(DAT_00825364 + 1 + local_78 * 4) + sVar8;
    if (0x1f < uVar31) {
      uVar31 = 0x1f;
    }
    uVar27 = (ushort)*(byte *)(DAT_00825364 + 2 + local_78 * 4) + sVar7;
    if (0x1f < uVar27) {
      uVar27 = 0x1f;
    }
    *pbVar33 = *(byte *)(((int)((uint)*(byte *)((uint)uVar27 + iVar15) + (uint)pbVar22[2]) >> 1) +
                        DAT_0081d358 +
                        (((int)((uint)*(byte *)((uint)uVar17 + iVar14) + (uint)*pbVar22) >> 1) *
                         0x20 + ((int)((uint)*(byte *)((uint)uVar31 + iVar13) + (uint)pbVar22[1]) >>
                                1)) * 0x20);
    *puVar34 = uVar16;
  }
  local_88 = local_88 + iVar21;
  local_84 = local_84 + iVar18;
  iVar32 = iVar32 + iVar19;
  puVar34 = puVar34 + 1;
  pbVar33 = pbVar33 + 1;
LAB_00516f9f:
  uVar16 = (ushort)((uint)local_88 >> 0x10);
  if ((uVar16 < *puVar34) &&
     (bVar5 = *(byte *)(((iVar32 >> 0x14 & uVar11) << (bVar26 & 0x1f) | local_84 >> 0x14 & uVar10) +
                       iVar9), local_78 = (uint)bVar5, bVar5 != bVar4)) {
    pbVar22 = (byte *)(DAT_00825364 + (uint)*pbVar33 * 4);
    uVar17 = (ushort)*(byte *)(DAT_00825364 + local_78 * 4) + sVar6;
    if (0x1f < uVar17) {
      uVar17 = 0x1f;
    }
    uVar31 = (ushort)*(byte *)(DAT_00825364 + 1 + local_78 * 4) + sVar8;
    if (0x1f < uVar31) {
      uVar31 = 0x1f;
    }
    uVar27 = (ushort)*(byte *)(DAT_00825364 + 2 + local_78 * 4) + sVar7;
    if (0x1f < uVar27) {
      uVar27 = 0x1f;
    }
    *pbVar33 = *(byte *)(((int)((uint)*(byte *)((uint)uVar27 + iVar15) + (uint)pbVar22[2]) >> 1) +
                        DAT_0081d358 +
                        (((int)((uint)*(byte *)((uint)uVar17 + iVar14) + (uint)*pbVar22) >> 1) *
                         0x20 + ((int)((uint)*(byte *)((uint)uVar31 + iVar13) + (uint)pbVar22[1]) >>
                                1)) * 0x20);
    *puVar34 = uVar16;
  }
  local_88 = local_88 + iVar21;
  local_84 = local_84 + iVar18;
  iVar32 = iVar32 + iVar19;
  puVar34 = puVar34 + 1;
  pbVar33 = pbVar33 + 1;
LAB_0051710f:
  uVar16 = (ushort)((uint)local_88 >> 0x10);
  if ((uVar16 < *puVar34) &&
     (bVar5 = *(byte *)(((iVar32 >> 0x14 & uVar11) << (bVar26 & 0x1f) | local_84 >> 0x14 & uVar10) +
                       iVar9), local_78 = (uint)bVar5, bVar5 != bVar4)) {
    pbVar22 = (byte *)(DAT_00825364 + (uint)*pbVar33 * 4);
    uVar17 = (ushort)*(byte *)(DAT_00825364 + local_78 * 4) + sVar6;
    if (0x1f < uVar17) {
      uVar17 = 0x1f;
    }
    uVar31 = (ushort)*(byte *)(DAT_00825364 + 1 + local_78 * 4) + sVar8;
    if (0x1f < uVar31) {
      uVar31 = 0x1f;
    }
    uVar27 = (ushort)*(byte *)(DAT_00825364 + 2 + local_78 * 4) + sVar7;
    if (0x1f < uVar27) {
      uVar27 = 0x1f;
    }
    *pbVar33 = *(byte *)(((int)((uint)*(byte *)((uint)uVar27 + iVar15) + (uint)pbVar22[2]) >> 1) +
                        DAT_0081d358 +
                        (((int)((uint)*(byte *)((uint)uVar17 + iVar14) + (uint)*pbVar22) >> 1) *
                         0x20 + ((int)((uint)*(byte *)((uint)uVar31 + iVar13) + (uint)pbVar22[1]) >>
                                1)) * 0x20);
    *puVar34 = uVar16;
  }
  local_88 = local_88 + iVar21;
  local_84 = local_84 + iVar18;
  iVar32 = iVar32 + iVar19;
  puVar34 = puVar34 + 1;
  pbVar33 = pbVar33 + 1;
LAB_0051727f:
  uVar16 = (ushort)((uint)local_88 >> 0x10);
  if ((uVar16 < *puVar34) &&
     (bVar5 = *(byte *)(((iVar32 >> 0x14 & uVar11) << (bVar26 & 0x1f) | local_84 >> 0x14 & uVar10) +
                       iVar9), local_78 = (uint)bVar5, bVar5 != bVar4)) {
    pbVar22 = (byte *)(DAT_00825364 + (uint)*pbVar33 * 4);
    uVar17 = (ushort)*(byte *)(DAT_00825364 + local_78 * 4) + sVar6;
    if (0x1f < uVar17) {
      uVar17 = 0x1f;
    }
    uVar31 = (ushort)*(byte *)(DAT_00825364 + 1 + local_78 * 4) + sVar8;
    if (0x1f < uVar31) {
      uVar31 = 0x1f;
    }
    uVar27 = (ushort)*(byte *)(DAT_00825364 + 2 + local_78 * 4) + sVar7;
    if (0x1f < uVar27) {
      uVar27 = 0x1f;
    }
    *pbVar33 = *(byte *)(((int)((uint)*(byte *)((uint)uVar27 + iVar15) + (uint)pbVar22[2]) >> 1) +
                        DAT_0081d358 +
                        (((int)((uint)*(byte *)((uint)uVar17 + iVar14) + (uint)*pbVar22) >> 1) *
                         0x20 + ((int)((uint)*(byte *)((uint)uVar31 + iVar13) + (uint)pbVar22[1]) >>
                                1)) * 0x20);
    *puVar34 = uVar16;
  }
  local_88 = local_88 + iVar21;
  local_84 = local_84 + iVar18;
  puVar34 = puVar34 + 1;
  iVar32 = iVar32 + iVar19;
  pbVar33 = pbVar33 + 1;
LAB_005173eb:
  uVar16 = (ushort)((uint)local_88 >> 0x10);
  if ((uVar16 < *puVar34) &&
     (bVar26 = *(byte *)(((iVar32 >> 0x14 & uVar11) << (bVar26 & 0x1f) | local_84 >> 0x14 & uVar10)
                        + iVar9), local_78 = (uint)bVar26, bVar26 != bVar4)) {
    pbVar22 = (byte *)(DAT_00825364 + (uint)*pbVar33 * 4);
    uVar17 = (ushort)*(byte *)(DAT_00825364 + local_78 * 4) + sVar6;
    if (0x1f < uVar17) {
      uVar17 = 0x1f;
    }
    uVar31 = (ushort)*(byte *)(DAT_00825364 + 1 + local_78 * 4) + sVar8;
    if (0x1f < uVar31) {
      uVar31 = 0x1f;
    }
    uVar27 = (ushort)*(byte *)(DAT_00825364 + 2 + local_78 * 4) + sVar7;
    if (0x1f < uVar27) {
      uVar27 = 0x1f;
    }
    *pbVar33 = *(byte *)(((int)((uint)*(byte *)((uint)uVar27 + iVar15) + (uint)pbVar22[2]) >> 1) +
                        DAT_0081d358 +
                        (((int)((uint)*(byte *)((uint)uVar17 + iVar14) + (uint)*pbVar22) >> 1) *
                         0x20 + ((int)((uint)*(byte *)((uint)uVar31 + iVar13) + (uint)pbVar22[1]) >>
                                1)) * 0x20);
    *puVar34 = uVar16;
  }
switchD_00516b43_default:
  return;
}


