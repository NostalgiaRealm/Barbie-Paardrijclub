
/* ==== FUN_004fc250 @ 004fc250 ==== 
 * signature: undefined __thiscall FUN_004fc250(void * this, int param_1, undefined1 * param_2)
 * body: 004fc250-004fd29c
 */

void __thiscall FUN_004fc250(void *this,int param_1,undefined1 *param_2)

{
  byte *pbVar1;
  ushort *puVar2;
  byte bVar3;
  byte bVar4;
  short sVar5;
  short sVar6;
  short sVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  undefined4 uVar11;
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
  int iVar22;
  byte bVar23;
  ushort uVar24;
  uint uVar25;
  ushort uVar26;
  int iVar27;
  ushort *puVar28;
  int iVar29;
  int iVar30;
  longlong lVar31;
  uint local_5c;
  int local_30;
  int local_24;
  int local_20;
  
  iVar8 = *(int *)((int)this + 0x1c);
  uVar9 = *(uint *)((int)this + 0x20);
  uVar10 = *(uint *)((int)this + 0x24);
  uVar11 = *(undefined4 *)((int)this + 0x28);
  lVar31 = __ftol();
  iVar29 = (int)lVar31;
  lVar31 = __ftol();
  uVar25 = (int)lVar31 - iVar29;
  if (uVar25 == 0) {
    return;
  }
  sVar5 = *(short *)((int)this + 0x2c);
  bVar3 = *(byte *)((int)this + 0x18);
  sVar6 = *(short *)((int)this + 0x30);
  sVar7 = *(short *)((int)this + 0x2e);
  local_30 = *(int *)(param_1 + 0x1c);
  local_20 = *(int *)(param_1 + 0x18);
  iVar14 = (*(int *)(param_2 + 0x18) - local_20) / (int)uVar25;
  local_24 = *(int *)(param_1 + 0x20);
  iVar27 = *(int *)(param_1 + 0x24);
  iVar15 = (*(int *)(param_2 + 0x1c) - local_30) / (int)uVar25;
  iVar16 = (*(int *)(param_2 + 0x20) - local_24) / (int)uVar25;
  iVar17 = (*(int *)(param_2 + 0x24) - iVar27) / (int)uVar25;
  puVar28 = (ushort *)(*(int *)((int)this + 0x10) + iVar29 * 2);
  puVar2 = puVar28 + uVar25;
  param_2 = (undefined1 *)(iVar29 + *(int *)this);
  if (puVar28 == puVar2) {
    return;
  }
  do {
    if ((ushort)((uint)iVar27 >> 0x10) < *puVar28) break;
    iVar27 = iVar27 + iVar17;
    local_20 = local_20 + iVar14;
    local_30 = local_30 + iVar15;
    puVar28 = puVar28 + 1;
    local_24 = local_24 + iVar16;
    uVar25 = uVar25 - 1;
    param_2 = param_2 + 1;
  } while (puVar28 != puVar2);
  if (puVar28 == puVar2) {
    return;
  }
  iVar15 = iVar15 * 8;
  puVar18 = param_2 + (uVar25 & 0xfffffff8);
  iVar14 = iVar14 * 8;
  iVar16 = iVar16 * 8;
  bVar23 = (byte)uVar11;
  iVar30 = local_20 / (local_24 >> 9) << 0x12;
  iVar29 = local_30 / (local_24 >> 9) << 0x12;
  while( true ) {
    uVar12 = (ushort)((uint)iVar27 >> 0x10);
    if (param_2 == puVar18) break;
    local_20 = local_20 + iVar14;
    local_30 = local_30 + iVar15;
    local_24 = local_24 + iVar16;
    iVar19 = (local_20 / (local_24 >> 9)) * 0x40000;
    iVar20 = (local_30 / (local_24 >> 9)) * 0x40000;
    iVar21 = iVar19 - iVar30 >> 3;
    iVar22 = iVar20 - iVar29 >> 3;
    if ((uVar12 < *puVar28) &&
       (bVar4 = *(byte *)(((iVar29 >> 0x14 & uVar10) << (bVar23 & 0x1f) | iVar30 >> 0x14 & uVar9) +
                         iVar8), local_5c = (uint)bVar4, bVar4 != bVar3)) {
      pbVar1 = (byte *)(DAT_00825364 + local_5c * 4);
      uVar13 = (ushort)*pbVar1 + sVar5;
      if (0x1f < uVar13) {
        uVar13 = 0x1f;
      }
      uVar26 = (ushort)pbVar1[1] + sVar7;
      if (0x1f < uVar26) {
        uVar26 = 0x1f;
      }
      uVar24 = (ushort)*(byte *)(DAT_00825364 + 2 + local_5c * 4) + sVar6;
      if (0x1f < uVar24) {
        uVar24 = 0x1f;
      }
      *param_2 = *(undefined1 *)
                  ((uint)uVar24 + DAT_0081d358 + ((uint)uVar13 * 0x20 + (uint)uVar26) * 0x20);
      *puVar28 = uVar12;
    }
    uVar12 = (ushort)((uint)(iVar27 + iVar17) >> 0x10);
    if ((uVar12 < puVar28[1]) &&
       (bVar4 = *(byte *)(((iVar29 + iVar22 >> 0x14 & uVar10) << (bVar23 & 0x1f) |
                          iVar30 + iVar21 >> 0x14 & uVar9) + iVar8), local_5c = (uint)bVar4,
       bVar4 != bVar3)) {
      pbVar1 = (byte *)(DAT_00825364 + local_5c * 4);
      uVar13 = (ushort)*pbVar1 + sVar5;
      if (0x1f < uVar13) {
        uVar13 = 0x1f;
      }
      uVar26 = (ushort)*(byte *)(DAT_00825364 + 1 + local_5c * 4) + sVar7;
      if (0x1f < uVar26) {
        uVar26 = 0x1f;
      }
      uVar24 = (ushort)pbVar1[2] + sVar6;
      if (0x1f < uVar24) {
        uVar24 = 0x1f;
      }
      param_2[1] = *(undefined1 *)
                    ((uint)uVar24 + DAT_0081d358 + ((uint)uVar13 * 0x20 + (uint)uVar26) * 0x20);
      puVar28[1] = uVar12;
    }
    iVar27 = iVar27 + iVar17 + iVar17;
    iVar29 = iVar29 + iVar22 + iVar22;
    iVar30 = iVar30 + iVar21 + iVar21;
    uVar12 = (ushort)((uint)iVar27 >> 0x10);
    if ((uVar12 < puVar28[2]) &&
       (bVar4 = *(byte *)(((iVar29 >> 0x14 & uVar10) << (bVar23 & 0x1f) | iVar30 >> 0x14 & uVar9) +
                         iVar8), local_5c = (uint)bVar4, bVar4 != bVar3)) {
      pbVar1 = (byte *)(DAT_00825364 + local_5c * 4);
      uVar13 = (ushort)*pbVar1 + sVar5;
      if (0x1f < uVar13) {
        uVar13 = 0x1f;
      }
      uVar26 = (ushort)pbVar1[1] + sVar7;
      if (0x1f < uVar26) {
        uVar26 = 0x1f;
      }
      uVar24 = (ushort)*(byte *)(DAT_00825364 + 2 + local_5c * 4) + sVar6;
      if (0x1f < uVar24) {
        uVar24 = 0x1f;
      }
      param_2[2] = *(undefined1 *)
                    ((uint)uVar24 + DAT_0081d358 + ((uint)uVar13 * 0x20 + (uint)uVar26) * 0x20);
      puVar28[2] = uVar12;
    }
    iVar27 = iVar27 + iVar17;
    iVar29 = iVar29 + iVar22;
    iVar30 = iVar30 + iVar21;
    uVar12 = (ushort)((uint)iVar27 >> 0x10);
    if ((uVar12 < puVar28[3]) &&
       (bVar4 = *(byte *)(((iVar29 >> 0x14 & uVar10) << (bVar23 & 0x1f) | iVar30 >> 0x14 & uVar9) +
                         iVar8), local_5c = (uint)bVar4, bVar4 != bVar3)) {
      pbVar1 = (byte *)(DAT_00825364 + local_5c * 4);
      uVar13 = (ushort)*pbVar1 + sVar5;
      if (0x1f < uVar13) {
        uVar13 = 0x1f;
      }
      uVar26 = (ushort)pbVar1[1] + sVar7;
      if (0x1f < uVar26) {
        uVar26 = 0x1f;
      }
      uVar24 = (ushort)*(byte *)(DAT_00825364 + 2 + local_5c * 4) + sVar6;
      if (0x1f < uVar24) {
        uVar24 = 0x1f;
      }
      param_2[3] = *(undefined1 *)
                    ((uint)uVar24 + DAT_0081d358 + ((uint)uVar13 * 0x20 + (uint)uVar26) * 0x20);
      puVar28[3] = uVar12;
    }
    iVar27 = iVar27 + iVar17;
    iVar29 = iVar29 + iVar22;
    iVar30 = iVar30 + iVar21;
    uVar12 = (ushort)((uint)iVar27 >> 0x10);
    if ((uVar12 < puVar28[4]) &&
       (bVar4 = *(byte *)(((iVar29 >> 0x14 & uVar10) << (bVar23 & 0x1f) | iVar30 >> 0x14 & uVar9) +
                         iVar8), local_5c = (uint)bVar4, bVar4 != bVar3)) {
      pbVar1 = (byte *)(DAT_00825364 + local_5c * 4);
      uVar13 = (ushort)*pbVar1 + sVar5;
      if (0x1f < uVar13) {
        uVar13 = 0x1f;
      }
      uVar26 = (ushort)pbVar1[1] + sVar7;
      if (0x1f < uVar26) {
        uVar26 = 0x1f;
      }
      uVar24 = (ushort)*(byte *)(DAT_00825364 + 2 + local_5c * 4) + sVar6;
      if (0x1f < uVar24) {
        uVar24 = 0x1f;
      }
      param_2[4] = *(undefined1 *)
                    ((uint)uVar24 + DAT_0081d358 + ((uint)uVar13 * 0x20 + (uint)uVar26) * 0x20);
      puVar28[4] = uVar12;
    }
    iVar27 = iVar27 + iVar17;
    iVar29 = iVar29 + iVar22;
    iVar30 = iVar30 + iVar21;
    uVar12 = (ushort)((uint)iVar27 >> 0x10);
    if ((uVar12 < puVar28[5]) &&
       (bVar4 = *(byte *)(((iVar29 >> 0x14 & uVar10) << (bVar23 & 0x1f) | iVar30 >> 0x14 & uVar9) +
                         iVar8), local_5c = (uint)bVar4, bVar4 != bVar3)) {
      pbVar1 = (byte *)(DAT_00825364 + local_5c * 4);
      uVar13 = (ushort)*pbVar1 + sVar5;
      if (0x1f < uVar13) {
        uVar13 = 0x1f;
      }
      uVar26 = (ushort)pbVar1[1] + sVar7;
      if (0x1f < uVar26) {
        uVar26 = 0x1f;
      }
      uVar24 = (ushort)*(byte *)(DAT_00825364 + 2 + local_5c * 4) + sVar6;
      if (0x1f < uVar24) {
        uVar24 = 0x1f;
      }
      param_2[5] = *(undefined1 *)
                    ((uint)uVar24 + DAT_0081d358 + ((uint)uVar13 * 0x20 + (uint)uVar26) * 0x20);
      puVar28[5] = uVar12;
    }
    iVar27 = iVar27 + iVar17;
    iVar29 = iVar29 + iVar22;
    iVar30 = iVar30 + iVar21;
    uVar12 = (ushort)((uint)iVar27 >> 0x10);
    if ((uVar12 < puVar28[6]) &&
       (bVar4 = *(byte *)(((iVar29 >> 0x14 & uVar10) << (bVar23 & 0x1f) | iVar30 >> 0x14 & uVar9) +
                         iVar8), local_5c = (uint)bVar4, bVar4 != bVar3)) {
      pbVar1 = (byte *)(DAT_00825364 + local_5c * 4);
      uVar13 = (ushort)*pbVar1 + sVar5;
      if (0x1f < uVar13) {
        uVar13 = 0x1f;
      }
      uVar26 = (ushort)*(byte *)(DAT_00825364 + 1 + local_5c * 4) + sVar7;
      if (0x1f < uVar26) {
        uVar26 = 0x1f;
      }
      uVar24 = (ushort)pbVar1[2] + sVar6;
      if (0x1f < uVar24) {
        uVar24 = 0x1f;
      }
      param_2[6] = *(undefined1 *)
                    ((uint)uVar24 + DAT_0081d358 + ((uint)uVar13 * 0x20 + (uint)uVar26) * 0x20);
      puVar28[6] = uVar12;
    }
    iVar27 = iVar27 + iVar17;
    uVar12 = (ushort)((uint)iVar27 >> 0x10);
    if ((uVar12 < puVar28[7]) &&
       (bVar4 = *(byte *)(((iVar29 + iVar22 >> 0x14 & uVar10) << (bVar23 & 0x1f) |
                          iVar30 + iVar21 >> 0x14 & uVar9) + iVar8), local_5c = (uint)bVar4,
       bVar4 != bVar3)) {
      pbVar1 = (byte *)(DAT_00825364 + local_5c * 4);
      uVar13 = (ushort)*pbVar1 + sVar5;
      if (0x1f < uVar13) {
        uVar13 = 0x1f;
      }
      uVar26 = (ushort)*(byte *)(DAT_00825364 + 1 + local_5c * 4) + sVar7;
      if (0x1f < uVar26) {
        uVar26 = 0x1f;
      }
      uVar24 = (ushort)pbVar1[2] + sVar6;
      if (0x1f < uVar24) {
        uVar24 = 0x1f;
      }
      param_2[7] = *(undefined1 *)
                    ((uint)uVar24 + DAT_0081d358 + ((uint)uVar13 * 0x20 + (uint)uVar26) * 0x20);
      puVar28[7] = uVar12;
    }
    param_2 = param_2 + 8;
    iVar27 = iVar27 + iVar17;
    puVar28 = puVar28 + 8;
    iVar30 = iVar19;
    iVar29 = iVar20;
  }
  uVar25 = uVar25 & 7;
  if (uVar25 == 0) {
    return;
  }
  iVar16 = (int)(local_24 + (iVar16 >> 3) * uVar25) >> 9;
  iVar14 = (((int)((iVar14 >> 3) * uVar25 + local_20) / iVar16) * 0x40000 - iVar30) / (int)uVar25;
  iVar15 = (((int)((iVar15 >> 3) * uVar25 + local_30) / iVar16) * 0x40000 - iVar29) / (int)uVar25;
  switch(uVar25) {
  case 1:
    goto LAB_004fd1db;
  case 2:
    goto LAB_004fd0ef;
  case 3:
    goto LAB_004fd003;
  case 4:
    goto LAB_004fcf17;
  case 5:
    goto LAB_004fce2b;
  case 6:
    break;
  case 7:
    if ((uVar12 < *puVar28) &&
       (bVar4 = *(byte *)(((iVar29 >> 0x14 & uVar10) << (bVar23 & 0x1f) | iVar30 >> 0x14 & uVar9) +
                         iVar8), local_5c = (uint)bVar4, bVar4 != bVar3)) {
      pbVar1 = (byte *)(DAT_00825364 + local_5c * 4);
      uVar13 = (ushort)*pbVar1 + sVar5;
      if (0x1f < uVar13) {
        uVar13 = 0x1f;
      }
      uVar26 = (ushort)*(byte *)(DAT_00825364 + 1 + local_5c * 4) + sVar7;
      if (0x1f < uVar26) {
        uVar26 = 0x1f;
      }
      uVar24 = (ushort)pbVar1[2] + sVar6;
      if (0x1f < uVar24) {
        uVar24 = 0x1f;
      }
      *param_2 = *(undefined1 *)
                  ((uint)uVar24 + DAT_0081d358 + ((uint)uVar13 * 0x20 + (uint)uVar26) * 0x20);
      *puVar28 = uVar12;
    }
    iVar27 = iVar27 + iVar17;
    puVar28 = puVar28 + 1;
    iVar30 = iVar30 + iVar14;
    param_2 = param_2 + 1;
    iVar29 = iVar15 + iVar29;
    break;
  default:
    goto switchD_004fcc4f_default;
  }
  uVar12 = (ushort)((uint)iVar27 >> 0x10);
  if ((uVar12 < *puVar28) &&
     (bVar4 = *(byte *)(((iVar29 >> 0x14 & uVar10) << (bVar23 & 0x1f) | iVar30 >> 0x14 & uVar9) +
                       iVar8), local_5c = (uint)bVar4, bVar4 != bVar3)) {
    pbVar1 = (byte *)(DAT_00825364 + local_5c * 4);
    uVar13 = (ushort)*pbVar1 + sVar5;
    if (0x1f < uVar13) {
      uVar13 = 0x1f;
    }
    uVar26 = (ushort)pbVar1[1] + sVar7;
    if (0x1f < uVar26) {
      uVar26 = 0x1f;
    }
    uVar24 = (ushort)*(byte *)(DAT_00825364 + 2 + local_5c * 4) + sVar6;
    if (0x1f < uVar24) {
      uVar24 = 0x1f;
    }
    *param_2 = *(undefined1 *)
                ((uint)uVar24 + DAT_0081d358 + ((uint)uVar13 * 0x20 + (uint)uVar26) * 0x20);
    *puVar28 = uVar12;
  }
  iVar27 = iVar27 + iVar17;
  puVar28 = puVar28 + 1;
  iVar30 = iVar30 + iVar14;
  iVar29 = iVar29 + iVar15;
  param_2 = param_2 + 1;
LAB_004fce2b:
  uVar12 = (ushort)((uint)iVar27 >> 0x10);
  if ((uVar12 < *puVar28) &&
     (bVar4 = *(byte *)(((iVar29 >> 0x14 & uVar10) << (bVar23 & 0x1f) | iVar30 >> 0x14 & uVar9) +
                       iVar8), local_5c = (uint)bVar4, bVar4 != bVar3)) {
    pbVar1 = (byte *)(DAT_00825364 + local_5c * 4);
    uVar13 = (ushort)*pbVar1 + sVar5;
    if (0x1f < uVar13) {
      uVar13 = 0x1f;
    }
    uVar26 = (ushort)pbVar1[1] + sVar7;
    if (0x1f < uVar26) {
      uVar26 = 0x1f;
    }
    uVar24 = (ushort)*(byte *)(DAT_00825364 + 2 + local_5c * 4) + sVar6;
    if (0x1f < uVar24) {
      uVar24 = 0x1f;
    }
    *param_2 = *(undefined1 *)
                ((uint)uVar24 + DAT_0081d358 + ((uint)uVar13 * 0x20 + (uint)uVar26) * 0x20);
    *puVar28 = uVar12;
  }
  iVar27 = iVar27 + iVar17;
  puVar28 = puVar28 + 1;
  iVar30 = iVar30 + iVar14;
  iVar29 = iVar29 + iVar15;
  param_2 = param_2 + 1;
LAB_004fcf17:
  uVar12 = (ushort)((uint)iVar27 >> 0x10);
  if ((uVar12 < *puVar28) &&
     (bVar4 = *(byte *)(((iVar29 >> 0x14 & uVar10) << (bVar23 & 0x1f) | iVar30 >> 0x14 & uVar9) +
                       iVar8), local_5c = (uint)bVar4, bVar4 != bVar3)) {
    pbVar1 = (byte *)(DAT_00825364 + local_5c * 4);
    uVar13 = (ushort)*pbVar1 + sVar5;
    if (0x1f < uVar13) {
      uVar13 = 0x1f;
    }
    uVar26 = (ushort)pbVar1[1] + sVar7;
    if (0x1f < uVar26) {
      uVar26 = 0x1f;
    }
    uVar24 = (ushort)*(byte *)(DAT_00825364 + 2 + local_5c * 4) + sVar6;
    if (0x1f < uVar24) {
      uVar24 = 0x1f;
    }
    *param_2 = *(undefined1 *)
                ((uint)uVar24 + DAT_0081d358 + ((uint)uVar13 * 0x20 + (uint)uVar26) * 0x20);
    *puVar28 = uVar12;
  }
  iVar27 = iVar27 + iVar17;
  puVar28 = puVar28 + 1;
  iVar30 = iVar30 + iVar14;
  iVar29 = iVar29 + iVar15;
  param_2 = param_2 + 1;
LAB_004fd003:
  uVar12 = (ushort)((uint)iVar27 >> 0x10);
  if ((uVar12 < *puVar28) &&
     (bVar4 = *(byte *)(((iVar29 >> 0x14 & uVar10) << (bVar23 & 0x1f) | iVar30 >> 0x14 & uVar9) +
                       iVar8), local_5c = (uint)bVar4, bVar4 != bVar3)) {
    pbVar1 = (byte *)(DAT_00825364 + local_5c * 4);
    uVar13 = (ushort)*pbVar1 + sVar5;
    if (0x1f < uVar13) {
      uVar13 = 0x1f;
    }
    uVar26 = (ushort)pbVar1[1] + sVar7;
    if (0x1f < uVar26) {
      uVar26 = 0x1f;
    }
    uVar24 = (ushort)*(byte *)(DAT_00825364 + 2 + local_5c * 4) + sVar6;
    if (0x1f < uVar24) {
      uVar24 = 0x1f;
    }
    *param_2 = *(undefined1 *)
                ((uint)uVar24 + DAT_0081d358 + ((uint)uVar13 * 0x20 + (uint)uVar26) * 0x20);
    *puVar28 = uVar12;
  }
  iVar27 = iVar27 + iVar17;
  puVar28 = puVar28 + 1;
  iVar30 = iVar30 + iVar14;
  iVar29 = iVar29 + iVar15;
  param_2 = param_2 + 1;
LAB_004fd0ef:
  uVar12 = (ushort)((uint)iVar27 >> 0x10);
  if ((uVar12 < *puVar28) &&
     (bVar4 = *(byte *)(((iVar29 >> 0x14 & uVar10) << (bVar23 & 0x1f) | iVar30 >> 0x14 & uVar9) +
                       iVar8), local_5c = (uint)bVar4, bVar4 != bVar3)) {
    pbVar1 = (byte *)(DAT_00825364 + local_5c * 4);
    uVar13 = (ushort)*pbVar1 + sVar5;
    if (0x1f < uVar13) {
      uVar13 = 0x1f;
    }
    uVar26 = (ushort)pbVar1[1] + sVar7;
    if (0x1f < uVar26) {
      uVar26 = 0x1f;
    }
    uVar24 = (ushort)*(byte *)(DAT_00825364 + 2 + local_5c * 4) + sVar6;
    if (0x1f < uVar24) {
      uVar24 = 0x1f;
    }
    *param_2 = *(undefined1 *)
                ((uint)uVar24 + DAT_0081d358 + ((uint)uVar13 * 0x20 + (uint)uVar26) * 0x20);
    *puVar28 = uVar12;
  }
  iVar27 = iVar27 + iVar17;
  puVar28 = puVar28 + 1;
  iVar30 = iVar30 + iVar14;
  iVar29 = iVar29 + iVar15;
  param_2 = param_2 + 1;
LAB_004fd1db:
  uVar12 = (ushort)((uint)iVar27 >> 0x10);
  if ((uVar12 < *puVar28) &&
     (bVar23 = *(byte *)(((iVar29 >> 0x14 & uVar10) << (bVar23 & 0x1f) | iVar30 >> 0x14 & uVar9) +
                        iVar8), local_5c = (uint)bVar23, bVar23 != bVar3)) {
    pbVar1 = (byte *)(DAT_00825364 + local_5c * 4);
    uVar13 = (ushort)*pbVar1 + sVar5;
    if (0x1f < uVar13) {
      uVar13 = 0x1f;
    }
    uVar26 = (ushort)*(byte *)(DAT_00825364 + 1 + local_5c * 4) + sVar7;
    if (0x1f < uVar26) {
      uVar26 = 0x1f;
    }
    uVar24 = (ushort)pbVar1[2] + sVar6;
    if (0x1f < uVar24) {
      uVar24 = 0x1f;
    }
    *param_2 = *(undefined1 *)
                ((uint)uVar24 + DAT_0081d358 + ((uint)uVar13 * 0x20 + (uint)uVar26) * 0x20);
    *puVar28 = uVar12;
  }
switchD_004fcc4f_default:
  return;
}


