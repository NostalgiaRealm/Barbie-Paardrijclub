
/* ==== FUN_004fd930 @ 004fd930 ==== 
 * signature: undefined __thiscall FUN_004fd930(void * this, int param_1, int param_2)
 * body: 004fd930-004fe76a
 */

void __thiscall FUN_004fd930(void *this,int param_1,int param_2)

{
  ushort *puVar1;
  int iVar2;
  byte *pbVar3;
  byte bVar4;
  byte bVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  undefined4 uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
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
  int iVar23;
  int iVar24;
  undefined1 *puVar25;
  uint uVar26;
  int iVar27;
  ushort *puVar28;
  int iVar29;
  longlong lVar30;
  int local_60;
  uint local_5c;
  uint local_30;
  int local_2c;
  int local_20;
  
  iVar6 = *(int *)((int)this + 0x1c);
  uVar7 = *(uint *)((int)this + 0x20);
  uVar8 = *(uint *)((int)this + 0x24);
  uVar9 = *(undefined4 *)((int)this + 0x28);
  lVar30 = __ftol();
  iVar27 = (int)lVar30;
  lVar30 = __ftol();
  uVar26 = (int)lVar30 - iVar27;
  if (uVar26 == 0) {
    return;
  }
  iVar10 = *(int *)((int)this + 0x2c);
  bVar4 = *(byte *)((int)this + 0x18);
  iVar11 = *(int *)((int)this + 0x34);
  puVar25 = (undefined1 *)(*(int *)this + iVar27);
  local_2c = *(int *)(param_1 + 0x1c);
  local_20 = *(int *)(param_1 + 0x18);
  iVar12 = *(int *)((int)this + 0x30);
  iVar23 = *(int *)(param_1 + 0x20);
  iVar14 = (*(int *)(param_2 + 0x18) - local_20) / (int)uVar26;
  local_60 = *(int *)(param_1 + 0x24);
  iVar15 = (*(int *)(param_2 + 0x1c) - local_2c) / (int)uVar26;
  iVar16 = (*(int *)(param_2 + 0x20) - iVar23) / (int)uVar26;
  iVar17 = (*(int *)(param_2 + 0x24) - local_60) / (int)uVar26;
  puVar28 = (ushort *)(*(int *)((int)this + 0x10) + iVar27 * 2);
  puVar1 = puVar28 + uVar26;
  if (puVar28 == puVar1) {
    return;
  }
  do {
    if ((ushort)((uint)local_60 >> 0x10) < *puVar28) break;
    local_60 = local_60 + iVar17;
    local_20 = local_20 + iVar14;
    local_2c = local_2c + iVar15;
    puVar28 = puVar28 + 1;
    iVar23 = iVar23 + iVar16;
    uVar26 = uVar26 - 1;
    puVar25 = puVar25 + 1;
  } while (puVar28 != puVar1);
  if (puVar28 == puVar1) {
    return;
  }
  iVar16 = iVar16 * 8;
  puVar18 = puVar25 + (uVar26 & 0xfffffff8);
  iVar14 = iVar14 * 8;
  iVar15 = iVar15 * 8;
  bVar22 = (byte)uVar9;
  iVar27 = local_20 / (iVar23 >> 9) << 0x12;
  iVar29 = local_2c / (iVar23 >> 9) << 0x12;
  while( true ) {
    uVar13 = (ushort)((uint)local_60 >> 0x10);
    if (puVar25 == puVar18) break;
    local_20 = local_20 + iVar14;
    local_2c = local_2c + iVar15;
    iVar23 = iVar23 + iVar16;
    iVar19 = (local_20 / (iVar23 >> 9)) * 0x40000;
    iVar24 = iVar19 - iVar27 >> 3;
    iVar20 = (local_2c / (iVar23 >> 9)) * 0x40000;
    iVar21 = iVar20 - iVar29 >> 3;
    if ((uVar13 < *puVar28) &&
       (bVar5 = *(byte *)(((iVar29 >> 0x14 & uVar8) << (bVar22 & 0x1f) | iVar27 >> 0x14 & uVar7) +
                         iVar6), local_5c = (uint)bVar5, bVar5 != bVar4)) {
      iVar2 = DAT_00825364 + local_5c * 4;
      *puVar25 = *(undefined1 *)
                  ((uint)*(byte *)((uint)*(byte *)(iVar2 + 2) + iVar11) +
                  DAT_0081d358 +
                  ((uint)*(byte *)((uint)*(byte *)(DAT_00825364 + local_5c * 4) + iVar10) * 0x20 +
                  (uint)*(byte *)((uint)*(byte *)(iVar2 + 1) + iVar12)) * 0x20);
      *puVar28 = uVar13;
    }
    uVar13 = (ushort)((uint)(local_60 + iVar17) >> 0x10);
    if ((uVar13 < puVar28[1]) &&
       (bVar5 = *(byte *)(((iVar29 + iVar21 >> 0x14 & uVar8) << (bVar22 & 0x1f) |
                          iVar27 + iVar24 >> 0x14 & uVar7) + iVar6), local_5c = (uint)bVar5,
       bVar5 != bVar4)) {
      iVar2 = DAT_00825364 + local_5c * 4;
      puVar25[1] = *(undefined1 *)
                    ((uint)*(byte *)((uint)*(byte *)(iVar2 + 2) + iVar11) +
                    DAT_0081d358 +
                    ((uint)*(byte *)((uint)*(byte *)(DAT_00825364 + local_5c * 4) + iVar10) * 0x20 +
                    (uint)*(byte *)((uint)*(byte *)(iVar2 + 1) + iVar12)) * 0x20);
      puVar28[1] = uVar13;
    }
    local_60 = local_60 + iVar17 + iVar17;
    iVar27 = iVar27 + iVar24 + iVar24;
    iVar29 = iVar29 + iVar21 + iVar21;
    uVar13 = (ushort)((uint)local_60 >> 0x10);
    if ((uVar13 < puVar28[2]) &&
       (bVar5 = *(byte *)(((iVar29 >> 0x14 & uVar8) << (bVar22 & 0x1f) | iVar27 >> 0x14 & uVar7) +
                         iVar6), local_5c = (uint)bVar5, bVar5 != bVar4)) {
      iVar2 = DAT_00825364 + local_5c * 4;
      puVar25[2] = *(undefined1 *)
                    ((uint)*(byte *)((uint)*(byte *)(iVar2 + 2) + iVar11) +
                    DAT_0081d358 +
                    ((uint)*(byte *)((uint)*(byte *)(DAT_00825364 + local_5c * 4) + iVar10) * 0x20 +
                    (uint)*(byte *)((uint)*(byte *)(iVar2 + 1) + iVar12)) * 0x20);
      puVar28[2] = uVar13;
    }
    local_60 = local_60 + iVar17;
    iVar27 = iVar27 + iVar24;
    iVar29 = iVar29 + iVar21;
    uVar13 = (ushort)((uint)local_60 >> 0x10);
    if ((uVar13 < puVar28[3]) &&
       (bVar5 = *(byte *)(((iVar29 >> 0x14 & uVar8) << (bVar22 & 0x1f) | iVar27 >> 0x14 & uVar7) +
                         iVar6), local_5c = (uint)bVar5, bVar5 != bVar4)) {
      iVar2 = DAT_00825364 + local_5c * 4;
      puVar25[3] = *(undefined1 *)
                    ((uint)*(byte *)((uint)*(byte *)(iVar2 + 2) + iVar11) +
                    DAT_0081d358 +
                    ((uint)*(byte *)((uint)*(byte *)(DAT_00825364 + local_5c * 4) + iVar10) * 0x20 +
                    (uint)*(byte *)((uint)*(byte *)(iVar2 + 1) + iVar12)) * 0x20);
      puVar28[3] = uVar13;
    }
    local_60 = local_60 + iVar17;
    iVar27 = iVar27 + iVar24;
    iVar29 = iVar29 + iVar21;
    uVar13 = (ushort)((uint)local_60 >> 0x10);
    if ((uVar13 < puVar28[4]) &&
       (bVar5 = *(byte *)(((iVar29 >> 0x14 & uVar8) << (bVar22 & 0x1f) | iVar27 >> 0x14 & uVar7) +
                         iVar6), local_5c = (uint)bVar5, bVar5 != bVar4)) {
      iVar2 = DAT_00825364 + local_5c * 4;
      puVar25[4] = *(undefined1 *)
                    ((uint)*(byte *)((uint)*(byte *)(iVar2 + 2) + iVar11) +
                    DAT_0081d358 +
                    ((uint)*(byte *)((uint)*(byte *)(DAT_00825364 + local_5c * 4) + iVar10) * 0x20 +
                    (uint)*(byte *)((uint)*(byte *)(iVar2 + 1) + iVar12)) * 0x20);
      puVar28[4] = uVar13;
    }
    local_60 = local_60 + iVar17;
    iVar27 = iVar27 + iVar24;
    iVar29 = iVar29 + iVar21;
    uVar13 = (ushort)((uint)local_60 >> 0x10);
    if ((uVar13 < puVar28[5]) &&
       (bVar5 = *(byte *)(((iVar29 >> 0x14 & uVar8) << (bVar22 & 0x1f) | iVar27 >> 0x14 & uVar7) +
                         iVar6), local_5c = (uint)bVar5, bVar5 != bVar4)) {
      iVar2 = DAT_00825364 + local_5c * 4;
      puVar25[5] = *(undefined1 *)
                    ((uint)*(byte *)((uint)*(byte *)(iVar2 + 2) + iVar11) +
                    DAT_0081d358 +
                    ((uint)*(byte *)((uint)*(byte *)(DAT_00825364 + local_5c * 4) + iVar10) * 0x20 +
                    (uint)*(byte *)((uint)*(byte *)(iVar2 + 1) + iVar12)) * 0x20);
      puVar28[5] = uVar13;
    }
    local_60 = local_60 + iVar17;
    iVar27 = iVar27 + iVar24;
    iVar29 = iVar29 + iVar21;
    uVar13 = (ushort)((uint)local_60 >> 0x10);
    if ((uVar13 < puVar28[6]) &&
       (bVar5 = *(byte *)(((iVar29 >> 0x14 & uVar8) << (bVar22 & 0x1f) | iVar27 >> 0x14 & uVar7) +
                         iVar6), local_5c = (uint)bVar5, bVar5 != bVar4)) {
      iVar2 = DAT_00825364 + local_5c * 4;
      puVar25[6] = *(undefined1 *)
                    ((uint)*(byte *)((uint)*(byte *)(iVar2 + 2) + iVar11) +
                    DAT_0081d358 +
                    ((uint)*(byte *)((uint)*(byte *)(DAT_00825364 + local_5c * 4) + iVar10) * 0x20 +
                    (uint)*(byte *)((uint)*(byte *)(iVar2 + 1) + iVar12)) * 0x20);
      puVar28[6] = uVar13;
    }
    local_60 = local_60 + iVar17;
    uVar13 = (ushort)((uint)local_60 >> 0x10);
    if ((uVar13 < puVar28[7]) &&
       (bVar5 = *(byte *)(((iVar29 + iVar21 >> 0x14 & uVar8) << (bVar22 & 0x1f) |
                          iVar27 + iVar24 >> 0x14 & uVar7) + iVar6), local_5c = (uint)bVar5,
       bVar5 != bVar4)) {
      pbVar3 = (byte *)(DAT_00825364 + local_5c * 4);
      puVar25[7] = *(undefined1 *)
                    ((uint)*(byte *)((uint)pbVar3[2] + iVar11) +
                    DAT_0081d358 +
                    ((uint)*(byte *)((uint)*pbVar3 + iVar10) * 0x20 +
                    (uint)*(byte *)((uint)pbVar3[1] + iVar12)) * 0x20);
      puVar28[7] = uVar13;
    }
    puVar25 = puVar25 + 8;
    local_60 = local_60 + iVar17;
    puVar28 = puVar28 + 8;
    iVar27 = iVar19;
    iVar29 = iVar20;
  }
  uVar26 = uVar26 & 7;
  if (uVar26 == 0) {
    return;
  }
  iVar16 = (int)(iVar23 + (iVar16 >> 3) * uVar26) >> 9;
  iVar23 = (((int)((iVar14 >> 3) * uVar26 + local_20) / iVar16) * 0x40000 - iVar27) / (int)uVar26;
  iVar14 = (((int)((iVar15 >> 3) * uVar26 + local_2c) / iVar16) * 0x40000 - iVar29) / (int)uVar26;
  local_5c = iVar27;
  switch(uVar26) {
  case 1:
    goto LAB_004fe6c1;
  case 2:
    goto LAB_004fe5ed;
  case 3:
    goto LAB_004fe519;
  case 4:
    goto LAB_004fe445;
  case 5:
    goto LAB_004fe371;
  case 6:
    break;
  case 7:
    if ((uVar13 < *puVar28) &&
       (bVar5 = *(byte *)(((iVar29 >> 0x14 & uVar8) << (bVar22 & 0x1f) | iVar27 >> 0x14 & uVar7) +
                         iVar6), local_30 = (uint)bVar5, bVar5 != bVar4)) {
      iVar15 = DAT_00825364 + local_30 * 4;
      *puVar25 = *(undefined1 *)
                  ((uint)*(byte *)((uint)*(byte *)(iVar15 + 2) + iVar11) +
                  DAT_0081d358 +
                  ((uint)*(byte *)((uint)*(byte *)(DAT_00825364 + local_30 * 4) + iVar10) * 0x20 +
                  (uint)*(byte *)((uint)*(byte *)(iVar15 + 1) + iVar12)) * 0x20);
      *puVar28 = uVar13;
    }
    local_60 = local_60 + iVar17;
    puVar28 = puVar28 + 1;
    iVar29 = iVar29 + iVar14;
    puVar25 = puVar25 + 1;
    local_5c = iVar23 + iVar27;
    break;
  default:
    goto switchD_004fe1c2_default;
  }
  uVar13 = (ushort)((uint)local_60 >> 0x10);
  if ((uVar13 < *puVar28) &&
     (bVar5 = *(byte *)(((iVar29 >> 0x14 & uVar8) << (bVar22 & 0x1f) | (int)local_5c >> 0x14 & uVar7
                        ) + iVar6), local_30 = (uint)bVar5, bVar5 != bVar4)) {
    iVar27 = DAT_00825364 + local_30 * 4;
    *puVar25 = *(undefined1 *)
                ((uint)*(byte *)((uint)*(byte *)(iVar27 + 2) + iVar11) +
                DAT_0081d358 +
                ((uint)*(byte *)((uint)*(byte *)(DAT_00825364 + local_30 * 4) + iVar10) * 0x20 +
                (uint)*(byte *)((uint)*(byte *)(iVar27 + 1) + iVar12)) * 0x20);
    *puVar28 = uVar13;
  }
  local_60 = local_60 + iVar17;
  puVar28 = puVar28 + 1;
  iVar29 = iVar29 + iVar14;
  puVar25 = puVar25 + 1;
  local_5c = local_5c + iVar23;
LAB_004fe371:
  uVar13 = (ushort)((uint)local_60 >> 0x10);
  if ((uVar13 < *puVar28) &&
     (bVar5 = *(byte *)(((iVar29 >> 0x14 & uVar8) << (bVar22 & 0x1f) | (int)local_5c >> 0x14 & uVar7
                        ) + iVar6), local_30 = (uint)bVar5, bVar5 != bVar4)) {
    iVar27 = DAT_00825364 + local_30 * 4;
    *puVar25 = *(undefined1 *)
                ((uint)*(byte *)((uint)*(byte *)(iVar27 + 2) + iVar11) +
                DAT_0081d358 +
                ((uint)*(byte *)((uint)*(byte *)(DAT_00825364 + local_30 * 4) + iVar10) * 0x20 +
                (uint)*(byte *)((uint)*(byte *)(iVar27 + 1) + iVar12)) * 0x20);
    *puVar28 = uVar13;
  }
  local_60 = local_60 + iVar17;
  puVar28 = puVar28 + 1;
  iVar29 = iVar29 + iVar14;
  puVar25 = puVar25 + 1;
  local_5c = local_5c + iVar23;
LAB_004fe445:
  uVar13 = (ushort)((uint)local_60 >> 0x10);
  if ((uVar13 < *puVar28) &&
     (bVar5 = *(byte *)(((iVar29 >> 0x14 & uVar8) << (bVar22 & 0x1f) | (int)local_5c >> 0x14 & uVar7
                        ) + iVar6), local_30 = (uint)bVar5, bVar5 != bVar4)) {
    iVar27 = DAT_00825364 + local_30 * 4;
    *puVar25 = *(undefined1 *)
                ((uint)*(byte *)((uint)*(byte *)(iVar27 + 2) + iVar11) +
                DAT_0081d358 +
                ((uint)*(byte *)((uint)*(byte *)(DAT_00825364 + local_30 * 4) + iVar10) * 0x20 +
                (uint)*(byte *)((uint)*(byte *)(iVar27 + 1) + iVar12)) * 0x20);
    *puVar28 = uVar13;
  }
  local_60 = local_60 + iVar17;
  puVar28 = puVar28 + 1;
  iVar29 = iVar29 + iVar14;
  puVar25 = puVar25 + 1;
  local_5c = local_5c + iVar23;
LAB_004fe519:
  uVar13 = (ushort)((uint)local_60 >> 0x10);
  if ((uVar13 < *puVar28) &&
     (bVar5 = *(byte *)(((iVar29 >> 0x14 & uVar8) << (bVar22 & 0x1f) | (int)local_5c >> 0x14 & uVar7
                        ) + iVar6), local_30 = (uint)bVar5, bVar5 != bVar4)) {
    iVar27 = DAT_00825364 + local_30 * 4;
    *puVar25 = *(undefined1 *)
                ((uint)*(byte *)((uint)*(byte *)(iVar27 + 2) + iVar11) +
                DAT_0081d358 +
                ((uint)*(byte *)((uint)*(byte *)(DAT_00825364 + local_30 * 4) + iVar10) * 0x20 +
                (uint)*(byte *)((uint)*(byte *)(iVar27 + 1) + iVar12)) * 0x20);
    *puVar28 = uVar13;
  }
  local_60 = local_60 + iVar17;
  puVar28 = puVar28 + 1;
  iVar29 = iVar29 + iVar14;
  puVar25 = puVar25 + 1;
  local_5c = local_5c + iVar23;
LAB_004fe5ed:
  uVar13 = (ushort)((uint)local_60 >> 0x10);
  if ((uVar13 < *puVar28) &&
     (bVar5 = *(byte *)(((iVar29 >> 0x14 & uVar8) << (bVar22 & 0x1f) | (int)local_5c >> 0x14 & uVar7
                        ) + iVar6), local_30 = (uint)bVar5, bVar5 != bVar4)) {
    iVar27 = DAT_00825364 + local_30 * 4;
    *puVar25 = *(undefined1 *)
                ((uint)*(byte *)((uint)*(byte *)(iVar27 + 2) + iVar11) +
                DAT_0081d358 +
                ((uint)*(byte *)((uint)*(byte *)(DAT_00825364 + local_30 * 4) + iVar10) * 0x20 +
                (uint)*(byte *)((uint)*(byte *)(iVar27 + 1) + iVar12)) * 0x20);
    *puVar28 = uVar13;
  }
  local_60 = local_60 + iVar17;
  puVar28 = puVar28 + 1;
  iVar29 = iVar29 + iVar14;
  puVar25 = puVar25 + 1;
  local_5c = local_5c + iVar23;
LAB_004fe6c1:
  uVar13 = (ushort)((uint)local_60 >> 0x10);
  if ((uVar13 < *puVar28) &&
     (bVar22 = *(byte *)(((iVar29 >> 0x14 & uVar8) << (bVar22 & 0x1f) |
                         (int)local_5c >> 0x14 & uVar7) + iVar6), local_30 = (uint)bVar22,
     bVar22 != bVar4)) {
    pbVar3 = (byte *)(DAT_00825364 + local_30 * 4);
    *puVar25 = *(undefined1 *)
                ((uint)*(byte *)((uint)pbVar3[2] + iVar11) +
                DAT_0081d358 +
                ((uint)*(byte *)((uint)*pbVar3 + iVar10) * 0x20 +
                (uint)*(byte *)((uint)pbVar3[1] + iVar12)) * 0x20);
    *puVar28 = uVar13;
  }
switchD_004fe1c2_default:
  return;
}


