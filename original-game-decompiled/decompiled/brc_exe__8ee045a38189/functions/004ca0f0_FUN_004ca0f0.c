
/* ==== FUN_004ca0f0 @ 004ca0f0 ==== 
 * signature: undefined __thiscall FUN_004ca0f0(void * this, int param_1, int param_2)
 * body: 004ca0f0-004cb17d
 */

void __thiscall FUN_004ca0f0(void *this,int param_1,int param_2)

{
  ushort *puVar1;
  byte *pbVar2;
  short sVar3;
  short sVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  ushort uVar12;
  ushort uVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  undefined1 *puVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  byte bVar22;
  uint uVar23;
  uint uVar24;
  int iVar25;
  ushort *puVar26;
  int iVar27;
  ushort uVar28;
  int iVar29;
  int iVar30;
  longlong lVar31;
  undefined1 *local_64;
  uint local_3c;
  int local_2c;
  int local_28;
  int local_20;
  uint local_10;
  uint local_4;
  
  iVar5 = *(int *)((int)this + 0x18);
  uVar6 = *(uint *)((int)this + 0x1c);
  uVar7 = *(uint *)((int)this + 0x20);
  uVar8 = *(undefined4 *)((int)this + 0x24);
  lVar31 = __ftol();
  iVar27 = (int)lVar31;
  lVar31 = __ftol();
  uVar23 = (int)lVar31 - iVar27;
  if (uVar23 == 0) {
    return;
  }
  iVar9 = *(int *)((int)this + 0x2c);
  iVar10 = *(int *)((int)this + 0x28);
  sVar3 = *(short *)((int)this + 0x34);
  iVar11 = *(int *)((int)this + 0x30);
  sVar4 = *(short *)((int)this + 0x38);
  local_3c = (uint)*(ushort *)((int)this + 0x36);
  local_20 = *(int *)(param_1 + 0x18);
  local_64 = (undefined1 *)(*(int *)this + iVar27);
  local_28 = *(int *)(param_1 + 0x1c);
  local_2c = *(int *)(param_1 + 0x20);
  param_1 = *(int *)(param_1 + 0x24);
  iVar14 = (*(int *)(param_2 + 0x18) - local_20) / (int)uVar23;
  iVar15 = (*(int *)(param_2 + 0x1c) - local_28) / (int)uVar23;
  iVar16 = (*(int *)(param_2 + 0x20) - local_2c) / (int)uVar23;
  iVar17 = (*(int *)(param_2 + 0x24) - param_1) / (int)uVar23;
  puVar26 = (ushort *)(*(int *)((int)this + 0x10) + iVar27 * 2);
  puVar1 = puVar26 + uVar23;
  if (puVar26 == puVar1) {
    return;
  }
  do {
    if ((ushort)((uint)param_1 >> 0x10) < *puVar26) break;
    puVar26 = puVar26 + 1;
    param_1 = param_1 + iVar17;
    local_20 = local_20 + iVar14;
    local_28 = local_28 + iVar15;
    local_2c = local_2c + iVar16;
    uVar23 = uVar23 - 1;
    local_64 = local_64 + 1;
  } while (puVar26 != puVar1);
  if (puVar26 == puVar1) {
    return;
  }
  puVar18 = local_64 + (uVar23 & 0xfffffff8);
  iVar14 = iVar14 * 8;
  iVar15 = iVar15 * 8;
  iVar16 = iVar16 * 8;
  bVar22 = (byte)uVar8;
  iVar27 = local_20 / (local_2c >> 9) << 0x12;
  iVar29 = local_28 / (local_2c >> 9) << 0x12;
  while( true ) {
    uVar12 = (ushort)((uint)param_1 >> 0x10);
    if (local_64 == puVar18) break;
    local_20 = local_20 + iVar14;
    local_2c = local_2c + iVar16;
    local_28 = local_28 + iVar15;
    iVar19 = (local_20 / (local_2c >> 9)) * 0x40000;
    iVar25 = iVar19 - iVar27 >> 3;
    iVar20 = (local_28 / (local_2c >> 9)) * 0x40000;
    iVar21 = iVar20 - iVar29 >> 3;
    if (uVar12 < *puVar26) {
      pbVar2 = (byte *)(DAT_00825364 +
                       (uint)*(byte *)(((iVar29 >> 0x14 & uVar7) << (bVar22 & 0x1f) |
                                       iVar27 >> 0x14 & uVar6) + iVar5) * 4);
      param_2 = (int)*(byte *)((uint)pbVar2[1] + iVar9);
      uVar13 = (ushort)*(byte *)((uint)*pbVar2 + iVar10) + sVar3;
      if (0x1f < uVar13) {
        uVar13 = 0x1f;
      }
      param_2 = param_2 + local_3c;
      if (0x1f < (ushort)param_2) {
        param_2 = 0x1f;
      }
      uVar28 = (ushort)*(byte *)((uint)pbVar2[2] + iVar11) + sVar4;
      if (0x1f < uVar28) {
        uVar28 = 0x1f;
      }
      *local_64 = *(undefined1 *)
                   ((uint)uVar28 + DAT_0081d358 + ((uint)uVar13 * 0x20 + (param_2 & 0xffffU)) * 0x20
                   );
      *puVar26 = uVar12;
    }
    uVar12 = (ushort)((uint)(param_1 + iVar17) >> 0x10);
    if (uVar12 < puVar26[1]) {
      pbVar2 = (byte *)(DAT_00825364 +
                       (uint)*(byte *)(((iVar29 + iVar21 >> 0x14 & uVar7) << (bVar22 & 0x1f) |
                                       iVar27 + iVar25 >> 0x14 & uVar6) + iVar5) * 4);
      local_10 = (uint)*(byte *)((uint)pbVar2[1] + iVar9);
      uVar13 = (ushort)*(byte *)((uint)*pbVar2 + iVar10) + sVar3;
      if (0x1f < uVar13) {
        uVar13 = 0x1f;
      }
      local_10 = local_10 + local_3c;
      if (0x1f < (ushort)local_10) {
        local_10 = 0x1f;
      }
      uVar28 = (ushort)*(byte *)((uint)pbVar2[2] + iVar11) + sVar4;
      if (0x1f < uVar28) {
        uVar28 = 0x1f;
      }
      local_64[1] = *(undefined1 *)
                     ((uint)uVar28 +
                     DAT_0081d358 + ((uint)uVar13 * 0x20 + (local_10 & 0xffff)) * 0x20);
      puVar26[1] = uVar12;
    }
    iVar30 = iVar27 + iVar25 + iVar25;
    iVar27 = param_1 + iVar17 + iVar17;
    iVar29 = iVar29 + iVar21 + iVar21;
    uVar12 = (ushort)((uint)iVar27 >> 0x10);
    if (uVar12 < puVar26[2]) {
      pbVar2 = (byte *)(DAT_00825364 +
                       (uint)*(byte *)(((iVar29 >> 0x14 & uVar7) << (bVar22 & 0x1f) |
                                       iVar30 >> 0x14 & uVar6) + iVar5) * 4);
      local_10 = (uint)*(byte *)((uint)pbVar2[1] + iVar9);
      uVar13 = (ushort)*(byte *)((uint)*pbVar2 + iVar10) + sVar3;
      if (0x1f < uVar13) {
        uVar13 = 0x1f;
      }
      local_10 = local_10 + local_3c;
      if (0x1f < (ushort)local_10) {
        local_10 = 0x1f;
      }
      uVar28 = (ushort)*(byte *)((uint)pbVar2[2] + iVar11) + sVar4;
      if (0x1f < uVar28) {
        uVar28 = 0x1f;
      }
      local_64[2] = *(undefined1 *)
                     ((uint)uVar28 +
                     DAT_0081d358 + ((uint)uVar13 * 0x20 + (local_10 & 0xffff)) * 0x20);
      puVar26[2] = uVar12;
    }
    iVar30 = iVar30 + iVar25;
    iVar27 = iVar27 + iVar17;
    iVar29 = iVar29 + iVar21;
    uVar12 = (ushort)((uint)iVar27 >> 0x10);
    if (uVar12 < puVar26[3]) {
      pbVar2 = (byte *)(DAT_00825364 +
                       (uint)*(byte *)(((iVar29 >> 0x14 & uVar7) << (bVar22 & 0x1f) |
                                       iVar30 >> 0x14 & uVar6) + iVar5) * 4);
      local_10 = (uint)*(byte *)((uint)pbVar2[1] + iVar9);
      uVar13 = (ushort)*(byte *)((uint)*pbVar2 + iVar10) + sVar3;
      if (0x1f < uVar13) {
        uVar13 = 0x1f;
      }
      local_10 = local_10 + local_3c;
      if (0x1f < (ushort)local_10) {
        local_10 = 0x1f;
      }
      uVar28 = (ushort)*(byte *)((uint)pbVar2[2] + iVar11) + sVar4;
      if (0x1f < uVar28) {
        uVar28 = 0x1f;
      }
      local_64[3] = *(undefined1 *)
                     ((uint)uVar28 +
                     DAT_0081d358 + ((uint)uVar13 * 0x20 + (local_10 & 0xffff)) * 0x20);
      puVar26[3] = uVar12;
    }
    iVar30 = iVar30 + iVar25;
    iVar27 = iVar27 + iVar17;
    iVar29 = iVar29 + iVar21;
    uVar12 = (ushort)((uint)iVar27 >> 0x10);
    if (uVar12 < puVar26[4]) {
      pbVar2 = (byte *)(DAT_00825364 +
                       (uint)*(byte *)(((iVar29 >> 0x14 & uVar7) << (bVar22 & 0x1f) |
                                       iVar30 >> 0x14 & uVar6) + iVar5) * 4);
      uVar13 = (ushort)*(byte *)((uint)*pbVar2 + iVar10) + sVar3;
      if (0x1f < uVar13) {
        uVar13 = 0x1f;
      }
      uVar24 = *(byte *)((uint)pbVar2[1] + iVar9) + local_3c;
      if (0x1f < (ushort)uVar24) {
        uVar24 = 0x1f;
      }
      uVar28 = (ushort)*(byte *)((uint)pbVar2[2] + iVar11) + sVar4;
      if (0x1f < uVar28) {
        uVar28 = 0x1f;
      }
      local_64[4] = *(undefined1 *)
                     ((uint)uVar28 + DAT_0081d358 + ((uint)uVar13 * 0x20 + (uVar24 & 0xffff)) * 0x20
                     );
      puVar26[4] = uVar12;
    }
    iVar30 = iVar30 + iVar25;
    iVar27 = iVar27 + iVar17;
    iVar29 = iVar29 + iVar21;
    uVar12 = (ushort)((uint)iVar27 >> 0x10);
    if (uVar12 < puVar26[5]) {
      pbVar2 = (byte *)(DAT_00825364 +
                       (uint)*(byte *)(((iVar29 >> 0x14 & uVar7) << (bVar22 & 0x1f) |
                                       iVar30 >> 0x14 & uVar6) + iVar5) * 4);
      uVar13 = (ushort)*(byte *)((uint)*pbVar2 + iVar10) + sVar3;
      if (0x1f < uVar13) {
        uVar13 = 0x1f;
      }
      uVar24 = *(byte *)((uint)pbVar2[1] + iVar9) + local_3c;
      if (0x1f < (ushort)uVar24) {
        uVar24 = 0x1f;
      }
      uVar28 = (ushort)*(byte *)((uint)pbVar2[2] + iVar11) + sVar4;
      if (0x1f < uVar28) {
        uVar28 = 0x1f;
      }
      local_64[5] = *(undefined1 *)
                     ((uint)uVar28 + DAT_0081d358 + ((uint)uVar13 * 0x20 + (uVar24 & 0xffff)) * 0x20
                     );
      puVar26[5] = uVar12;
    }
    iVar30 = iVar30 + iVar25;
    iVar27 = iVar27 + iVar17;
    iVar29 = iVar29 + iVar21;
    uVar12 = (ushort)((uint)iVar27 >> 0x10);
    if (uVar12 < puVar26[6]) {
      pbVar2 = (byte *)(DAT_00825364 +
                       (uint)*(byte *)(((iVar29 >> 0x14 & uVar7) << (bVar22 & 0x1f) |
                                       iVar30 >> 0x14 & uVar6) + iVar5) * 4);
      uVar13 = (ushort)*(byte *)((uint)*pbVar2 + iVar10) + sVar3;
      if (0x1f < uVar13) {
        uVar13 = 0x1f;
      }
      uVar24 = *(byte *)((uint)pbVar2[1] + iVar9) + local_3c;
      if (0x1f < (ushort)uVar24) {
        uVar24 = 0x1f;
      }
      uVar28 = (ushort)*(byte *)((uint)pbVar2[2] + iVar11) + sVar4;
      if (0x1f < uVar28) {
        uVar28 = 0x1f;
      }
      local_64[6] = *(undefined1 *)
                     ((uint)uVar28 + DAT_0081d358 + ((uint)uVar13 * 0x20 + (uVar24 & 0xffff)) * 0x20
                     );
      puVar26[6] = uVar12;
    }
    iVar27 = iVar27 + iVar17;
    uVar12 = (ushort)((uint)iVar27 >> 0x10);
    if (uVar12 < puVar26[7]) {
      pbVar2 = (byte *)(DAT_00825364 +
                       (uint)*(byte *)(((iVar29 + iVar21 >> 0x14 & uVar7) << (bVar22 & 0x1f) |
                                       iVar30 + iVar25 >> 0x14 & uVar6) + iVar5) * 4);
      uVar13 = (ushort)*(byte *)((uint)*pbVar2 + iVar10) + sVar3;
      if (0x1f < uVar13) {
        uVar13 = 0x1f;
      }
      uVar24 = *(byte *)((uint)pbVar2[1] + iVar9) + local_3c;
      if (0x1f < (ushort)uVar24) {
        uVar24 = 0x1f;
      }
      uVar28 = (ushort)*(byte *)((uint)pbVar2[2] + iVar11) + sVar4;
      if (0x1f < uVar28) {
        uVar28 = 0x1f;
      }
      local_64[7] = *(undefined1 *)
                     ((uint)uVar28 + DAT_0081d358 + ((uint)uVar13 * 0x20 + (uVar24 & 0xffff)) * 0x20
                     );
      puVar26[7] = uVar12;
    }
    local_64 = local_64 + 8;
    param_1 = iVar27 + iVar17;
    puVar26 = puVar26 + 8;
    iVar27 = iVar19;
    iVar29 = iVar20;
  }
  uVar23 = uVar23 & 7;
  if (uVar23 == 0) {
    return;
  }
  iVar16 = (int)(local_2c + (iVar16 >> 3) * uVar23) >> 9;
  iVar14 = (((int)((iVar14 >> 3) * uVar23 + local_20) / iVar16) * 0x40000 - iVar27) / (int)uVar23;
  iVar15 = (((int)((iVar15 >> 3) * uVar23 + local_28) / iVar16) * 0x40000 - iVar29) / (int)uVar23;
  switch(uVar23) {
  case 1:
    goto LAB_004cb0b8;
  case 2:
    goto LAB_004cafc5;
  case 3:
    goto LAB_004caeca;
  case 4:
    goto LAB_004cadd3;
  case 5:
    goto LAB_004cacdc;
  case 6:
    break;
  case 7:
    if (uVar12 < *puVar26) {
      pbVar2 = (byte *)(DAT_00825364 +
                       (uint)*(byte *)(((iVar29 >> 0x14 & uVar7) << (bVar22 & 0x1f) |
                                       iVar27 >> 0x14 & uVar6) + iVar5) * 4);
      uVar13 = (ushort)*(byte *)((uint)*pbVar2 + iVar10) + sVar3;
      if (0x1f < uVar13) {
        uVar13 = 0x1f;
      }
      uVar23 = *(byte *)((uint)pbVar2[1] + iVar9) + local_3c;
      if (0x1f < (ushort)uVar23) {
        uVar23 = 0x1f;
      }
      uVar28 = (ushort)*(byte *)((uint)pbVar2[2] + iVar11) + sVar4;
      if (0x1f < uVar28) {
        uVar28 = 0x1f;
      }
      *local_64 = *(undefined1 *)
                   ((uint)uVar28 + DAT_0081d358 + ((uint)uVar13 * 0x20 + (uVar23 & 0xffff)) * 0x20);
      *puVar26 = uVar12;
    }
    param_1 = param_1 + iVar17;
    puVar26 = puVar26 + 1;
    local_64 = local_64 + 1;
    iVar27 = iVar14 + iVar27;
    iVar29 = iVar15 + iVar29;
    break;
  default:
    goto switchD_004caae6_default;
  }
  uVar12 = (ushort)((uint)param_1 >> 0x10);
  if (uVar12 < *puVar26) {
    pbVar2 = (byte *)(DAT_00825364 +
                     (uint)*(byte *)(((iVar29 >> 0x14 & uVar7) << (bVar22 & 0x1f) |
                                     iVar27 >> 0x14 & uVar6) + iVar5) * 4);
    local_4 = (uint)*(byte *)((uint)pbVar2[1] + iVar9);
    uVar13 = (ushort)*(byte *)((uint)*pbVar2 + iVar10) + sVar3;
    if (0x1f < uVar13) {
      uVar13 = 0x1f;
    }
    local_4 = local_4 + local_3c;
    if (0x1f < (ushort)local_4) {
      local_4 = 0x1f;
    }
    uVar28 = (ushort)*(byte *)((uint)pbVar2[2] + iVar11) + sVar4;
    if (0x1f < uVar28) {
      uVar28 = 0x1f;
    }
    *local_64 = *(undefined1 *)
                 ((uint)uVar28 + DAT_0081d358 + ((uint)uVar13 * 0x20 + (local_4 & 0xffff)) * 0x20);
    *puVar26 = uVar12;
  }
  param_1 = param_1 + iVar17;
  puVar26 = puVar26 + 1;
  iVar27 = iVar27 + iVar14;
  iVar29 = iVar29 + iVar15;
  local_64 = local_64 + 1;
LAB_004cacdc:
  uVar12 = (ushort)((uint)param_1 >> 0x10);
  if (uVar12 < *puVar26) {
    uVar23 = (uint)*(byte *)(((iVar29 >> 0x14 & uVar7) << (bVar22 & 0x1f) | iVar27 >> 0x14 & uVar6)
                            + iVar5);
    pbVar2 = (byte *)(DAT_00825364 + uVar23 * 4);
    local_4 = (uint)*(byte *)((uint)*(byte *)(DAT_00825364 + 1 + uVar23 * 4) + iVar9);
    uVar13 = (ushort)*(byte *)((uint)*pbVar2 + iVar10) + sVar3;
    if (0x1f < uVar13) {
      uVar13 = 0x1f;
    }
    local_4 = local_4 + local_3c;
    if (0x1f < (ushort)local_4) {
      local_4 = 0x1f;
    }
    uVar28 = (ushort)*(byte *)((uint)pbVar2[2] + iVar11) + sVar4;
    if (0x1f < uVar28) {
      uVar28 = 0x1f;
    }
    *local_64 = *(undefined1 *)
                 ((uint)uVar28 + DAT_0081d358 + ((uint)uVar13 * 0x20 + (local_4 & 0xffff)) * 0x20);
    *puVar26 = uVar12;
  }
  param_1 = param_1 + iVar17;
  puVar26 = puVar26 + 1;
  iVar27 = iVar27 + iVar14;
  iVar29 = iVar29 + iVar15;
  local_64 = local_64 + 1;
LAB_004cadd3:
  uVar12 = (ushort)((uint)param_1 >> 0x10);
  if (uVar12 < *puVar26) {
    uVar23 = (uint)*(byte *)(((iVar29 >> 0x14 & uVar7) << (bVar22 & 0x1f) | iVar27 >> 0x14 & uVar6)
                            + iVar5);
    pbVar2 = (byte *)(DAT_00825364 + uVar23 * 4);
    local_4 = (uint)*(byte *)((uint)*(byte *)(DAT_00825364 + 1 + uVar23 * 4) + iVar9);
    uVar13 = (ushort)*(byte *)((uint)*pbVar2 + iVar10) + sVar3;
    if (0x1f < uVar13) {
      uVar13 = 0x1f;
    }
    local_4 = local_4 + local_3c;
    if (0x1f < (ushort)local_4) {
      local_4 = 0x1f;
    }
    uVar28 = (ushort)*(byte *)((uint)pbVar2[2] + iVar11) + sVar4;
    if (0x1f < uVar28) {
      uVar28 = 0x1f;
    }
    *local_64 = *(undefined1 *)
                 ((uint)uVar28 + DAT_0081d358 + ((uint)uVar13 * 0x20 + (local_4 & 0xffff)) * 0x20);
    *puVar26 = uVar12;
  }
  param_1 = param_1 + iVar17;
  puVar26 = puVar26 + 1;
  iVar27 = iVar27 + iVar14;
  iVar29 = iVar29 + iVar15;
  local_64 = local_64 + 1;
LAB_004caeca:
  uVar12 = (ushort)((uint)param_1 >> 0x10);
  if (uVar12 < *puVar26) {
    uVar23 = (uint)*(byte *)(((iVar29 >> 0x14 & uVar7) << (bVar22 & 0x1f) | iVar27 >> 0x14 & uVar6)
                            + iVar5);
    pbVar2 = (byte *)(DAT_00825364 + uVar23 * 4);
    local_4 = (uint)*(byte *)((uint)*(byte *)(DAT_00825364 + 1 + uVar23 * 4) + iVar9);
    uVar13 = (ushort)*(byte *)((uint)*pbVar2 + iVar10) + sVar3;
    if (0x1f < uVar13) {
      uVar13 = 0x1f;
    }
    local_4 = local_4 + local_3c;
    if (0x1f < (ushort)local_4) {
      local_4 = 0x1f;
    }
    uVar28 = (ushort)*(byte *)((uint)pbVar2[2] + iVar11) + sVar4;
    if (0x1f < uVar28) {
      uVar28 = 0x1f;
    }
    *local_64 = *(undefined1 *)
                 ((uint)uVar28 + DAT_0081d358 + ((uint)uVar13 * 0x20 + (local_4 & 0xffff)) * 0x20);
    *puVar26 = uVar12;
  }
  param_1 = param_1 + iVar17;
  puVar26 = puVar26 + 1;
  iVar27 = iVar27 + iVar14;
  iVar29 = iVar29 + iVar15;
  local_64 = local_64 + 1;
LAB_004cafc5:
  uVar12 = (ushort)((uint)param_1 >> 0x10);
  if (uVar12 < *puVar26) {
    uVar23 = (uint)*(byte *)(((iVar29 >> 0x14 & uVar7) << (bVar22 & 0x1f) | iVar27 >> 0x14 & uVar6)
                            + iVar5);
    pbVar2 = (byte *)(DAT_00825364 + uVar23 * 4);
    uVar13 = (ushort)*(byte *)((uint)*pbVar2 + iVar10) + sVar3;
    if (0x1f < uVar13) {
      uVar13 = 0x1f;
    }
    uVar23 = *(byte *)((uint)*(byte *)(DAT_00825364 + 1 + uVar23 * 4) + iVar9) + local_3c;
    if (0x1f < (ushort)uVar23) {
      uVar23 = 0x1f;
    }
    uVar28 = (ushort)*(byte *)((uint)pbVar2[2] + iVar11) + sVar4;
    if (0x1f < uVar28) {
      uVar28 = 0x1f;
    }
    *local_64 = *(undefined1 *)
                 ((uint)uVar28 + DAT_0081d358 + ((uint)uVar13 * 0x20 + (uVar23 & 0xffff)) * 0x20);
    *puVar26 = uVar12;
  }
  param_1 = param_1 + iVar17;
  puVar26 = puVar26 + 1;
  iVar27 = iVar27 + iVar14;
  iVar29 = iVar29 + iVar15;
  local_64 = local_64 + 1;
LAB_004cb0b8:
  uVar12 = (ushort)((uint)param_1 >> 0x10);
  if (uVar12 < *puVar26) {
    pbVar2 = (byte *)(DAT_00825364 +
                     (uint)*(byte *)(((iVar29 >> 0x14 & uVar7) << (bVar22 & 0x1f) |
                                     iVar27 >> 0x14 & uVar6) + iVar5) * 4);
    uVar13 = (ushort)*(byte *)((uint)*pbVar2 + iVar10) + sVar3;
    if (0x1f < uVar13) {
      uVar13 = 0x1f;
    }
    local_3c = *(byte *)((uint)pbVar2[1] + iVar9) + local_3c;
    if (0x1f < (ushort)local_3c) {
      local_3c = 0x1f;
    }
    uVar28 = (ushort)*(byte *)((uint)pbVar2[2] + iVar11) + sVar4;
    if (0x1f < uVar28) {
      uVar28 = 0x1f;
    }
    *local_64 = *(undefined1 *)
                 ((uint)uVar28 + DAT_0081d358 + ((uint)uVar13 * 0x20 + (local_3c & 0xffff)) * 0x20);
    *puVar26 = uVar12;
  }
switchD_004caae6_default:
  return;
}


