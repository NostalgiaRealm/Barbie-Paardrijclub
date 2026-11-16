
/* ==== FUN_00505810 @ 00505810 ==== 
 * signature: undefined __thiscall FUN_00505810(void * this, int param_1, int param_2)
 * body: 00505810-0050689f
 */

void __thiscall FUN_00505810(void *this,int param_1,int param_2)

{
  ushort *puVar1;
  byte *pbVar2;
  byte bVar3;
  byte bVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  ushort uVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  undefined1 *puVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  byte bVar24;
  int iVar25;
  int iVar26;
  undefined1 *puVar27;
  uint uVar28;
  int iVar29;
  ushort *puVar30;
  int iVar31;
  longlong lVar32;
  int local_6c;
  uint local_68;
  uint local_30;
  int local_2c;
  int local_20;
  
  iVar5 = *(int *)((int)this + 0x1c);
  uVar6 = *(uint *)((int)this + 0x20);
  uVar7 = *(uint *)((int)this + 0x24);
  uVar8 = *(undefined4 *)((int)this + 0x28);
  lVar32 = __ftol();
  iVar29 = (int)lVar32;
  lVar32 = __ftol();
  uVar28 = (int)lVar32 - iVar29;
  if (uVar28 == 0) {
    return;
  }
  iVar9 = *(int *)((int)this + 0x2c);
  bVar3 = *(byte *)((int)this + 0x18);
  iVar10 = *(int *)((int)this + 0x38);
  iVar11 = *(int *)((int)this + 0x34);
  puVar27 = (undefined1 *)(iVar29 + *(int *)this);
  local_2c = *(int *)(param_1 + 0x1c);
  iVar12 = *(int *)((int)this + 0x40);
  local_20 = *(int *)(param_1 + 0x18);
  iVar13 = *(int *)((int)this + 0x30);
  iVar16 = (*(int *)(param_2 + 0x18) - local_20) / (int)uVar28;
  iVar14 = *(int *)((int)this + 0x3c);
  iVar25 = *(int *)(param_1 + 0x20);
  local_6c = *(int *)(param_1 + 0x24);
  iVar17 = (*(int *)(param_2 + 0x1c) - local_2c) / (int)uVar28;
  iVar18 = (*(int *)(param_2 + 0x20) - iVar25) / (int)uVar28;
  iVar19 = (*(int *)(param_2 + 0x24) - local_6c) / (int)uVar28;
  puVar30 = (ushort *)(*(int *)((int)this + 0x10) + iVar29 * 2);
  puVar1 = puVar30 + uVar28;
  if (puVar30 == puVar1) {
    return;
  }
  do {
    if ((ushort)((uint)local_6c >> 0x10) < *puVar30) break;
    puVar30 = puVar30 + 1;
    local_6c = local_6c + iVar19;
    local_20 = local_20 + iVar16;
    local_2c = local_2c + iVar17;
    iVar25 = iVar25 + iVar18;
    uVar28 = uVar28 - 1;
    puVar27 = puVar27 + 1;
  } while (puVar30 != puVar1);
  if (puVar30 == puVar1) {
    return;
  }
  iVar18 = iVar18 * 8;
  puVar20 = puVar27 + (uVar28 & 0xfffffff8);
  iVar16 = iVar16 * 8;
  iVar17 = iVar17 * 8;
  bVar24 = (byte)uVar8;
  iVar29 = local_20 / (iVar25 >> 9) << 0x12;
  iVar31 = local_2c / (iVar25 >> 9) << 0x12;
  while( true ) {
    uVar15 = (ushort)((uint)local_6c >> 0x10);
    if (puVar27 == puVar20) break;
    local_20 = local_20 + iVar16;
    local_2c = local_2c + iVar17;
    iVar25 = iVar25 + iVar18;
    iVar21 = (local_20 / (iVar25 >> 9)) * 0x40000;
    iVar26 = iVar21 - iVar29 >> 3;
    iVar22 = (local_2c / (iVar25 >> 9)) * 0x40000;
    iVar23 = iVar22 - iVar31 >> 3;
    if ((uVar15 < *puVar30) &&
       (bVar4 = *(byte *)(((iVar31 >> 0x14 & uVar7) << (bVar24 & 0x1f) | iVar29 >> 0x14 & uVar6) +
                         iVar5), local_68 = (uint)bVar4, bVar4 != bVar3)) {
      pbVar2 = (byte *)(DAT_00825364 + local_68 * 4);
      *puVar27 = *(undefined1 *)
                  ((uint)*(byte *)((uint)*(byte *)((uint)pbVar2[2] + iVar11) + iVar12) +
                  DAT_0081d358 +
                  ((uint)*(byte *)((uint)*(byte *)((uint)*(byte *)(DAT_00825364 + 1 + local_68 * 4)
                                                  + iVar13) + iVar14) +
                  (uint)*(byte *)((uint)*(byte *)((uint)*pbVar2 + iVar9) + iVar10) * 0x20) * 0x20);
      *puVar30 = uVar15;
    }
    uVar15 = (ushort)((uint)(local_6c + iVar19) >> 0x10);
    if ((uVar15 < puVar30[1]) &&
       (bVar4 = *(byte *)(((iVar31 + iVar23 >> 0x14 & uVar7) << (bVar24 & 0x1f) |
                          iVar29 + iVar26 >> 0x14 & uVar6) + iVar5), local_68 = (uint)bVar4,
       bVar4 != bVar3)) {
      pbVar2 = (byte *)(DAT_00825364 + local_68 * 4);
      puVar27[1] = *(undefined1 *)
                    ((uint)*(byte *)((uint)*(byte *)((uint)pbVar2[2] + iVar11) + iVar12) +
                    DAT_0081d358 +
                    ((uint)*(byte *)((uint)*(byte *)((uint)*(byte *)(DAT_00825364 + 1 + local_68 * 4
                                                                    ) + iVar13) + iVar14) +
                    (uint)*(byte *)((uint)*(byte *)((uint)*pbVar2 + iVar9) + iVar10) * 0x20) * 0x20)
      ;
      puVar30[1] = uVar15;
    }
    local_6c = local_6c + iVar19 + iVar19;
    iVar29 = iVar29 + iVar26 + iVar26;
    iVar31 = iVar31 + iVar23 + iVar23;
    uVar15 = (ushort)((uint)local_6c >> 0x10);
    if ((uVar15 < puVar30[2]) &&
       (bVar4 = *(byte *)(((iVar31 >> 0x14 & uVar7) << (bVar24 & 0x1f) | iVar29 >> 0x14 & uVar6) +
                         iVar5), local_68 = (uint)bVar4, bVar4 != bVar3)) {
      pbVar2 = (byte *)(DAT_00825364 + local_68 * 4);
      puVar27[2] = *(undefined1 *)
                    ((uint)*(byte *)((uint)*(byte *)((uint)pbVar2[2] + iVar11) + iVar12) +
                    DAT_0081d358 +
                    ((uint)*(byte *)((uint)*(byte *)((uint)*(byte *)(DAT_00825364 + 1 + local_68 * 4
                                                                    ) + iVar13) + iVar14) +
                    (uint)*(byte *)((uint)*(byte *)((uint)*pbVar2 + iVar9) + iVar10) * 0x20) * 0x20)
      ;
      puVar30[2] = uVar15;
    }
    local_6c = local_6c + iVar19;
    iVar29 = iVar29 + iVar26;
    iVar31 = iVar31 + iVar23;
    uVar15 = (ushort)((uint)local_6c >> 0x10);
    if ((uVar15 < puVar30[3]) &&
       (bVar4 = *(byte *)(((iVar31 >> 0x14 & uVar7) << (bVar24 & 0x1f) | iVar29 >> 0x14 & uVar6) +
                         iVar5), local_68 = (uint)bVar4, bVar4 != bVar3)) {
      pbVar2 = (byte *)(DAT_00825364 + local_68 * 4);
      puVar27[3] = *(undefined1 *)
                    ((uint)*(byte *)((uint)*(byte *)((uint)pbVar2[2] + iVar11) + iVar12) +
                    DAT_0081d358 +
                    ((uint)*(byte *)((uint)*(byte *)((uint)*(byte *)(DAT_00825364 + 1 + local_68 * 4
                                                                    ) + iVar13) + iVar14) +
                    (uint)*(byte *)((uint)*(byte *)((uint)*pbVar2 + iVar9) + iVar10) * 0x20) * 0x20)
      ;
      puVar30[3] = uVar15;
    }
    local_6c = local_6c + iVar19;
    iVar29 = iVar29 + iVar26;
    iVar31 = iVar31 + iVar23;
    uVar15 = (ushort)((uint)local_6c >> 0x10);
    if ((uVar15 < puVar30[4]) &&
       (bVar4 = *(byte *)(((iVar31 >> 0x14 & uVar7) << (bVar24 & 0x1f) | iVar29 >> 0x14 & uVar6) +
                         iVar5), local_68 = (uint)bVar4, bVar4 != bVar3)) {
      pbVar2 = (byte *)(DAT_00825364 + local_68 * 4);
      puVar27[4] = *(undefined1 *)
                    ((uint)*(byte *)((uint)*(byte *)((uint)pbVar2[2] + iVar11) + iVar12) +
                    DAT_0081d358 +
                    ((uint)*(byte *)((uint)*(byte *)((uint)*(byte *)(DAT_00825364 + 1 + local_68 * 4
                                                                    ) + iVar13) + iVar14) +
                    (uint)*(byte *)((uint)*(byte *)((uint)*pbVar2 + iVar9) + iVar10) * 0x20) * 0x20)
      ;
      puVar30[4] = uVar15;
    }
    local_6c = local_6c + iVar19;
    iVar29 = iVar29 + iVar26;
    iVar31 = iVar31 + iVar23;
    uVar15 = (ushort)((uint)local_6c >> 0x10);
    if ((uVar15 < puVar30[5]) &&
       (bVar4 = *(byte *)(((iVar31 >> 0x14 & uVar7) << (bVar24 & 0x1f) | iVar29 >> 0x14 & uVar6) +
                         iVar5), local_68 = (uint)bVar4, bVar4 != bVar3)) {
      pbVar2 = (byte *)(DAT_00825364 + local_68 * 4);
      puVar27[5] = *(undefined1 *)
                    ((uint)*(byte *)((uint)*(byte *)((uint)pbVar2[2] + iVar11) + iVar12) +
                    DAT_0081d358 +
                    ((uint)*(byte *)((uint)*(byte *)((uint)*(byte *)(DAT_00825364 + 1 + local_68 * 4
                                                                    ) + iVar13) + iVar14) +
                    (uint)*(byte *)((uint)*(byte *)((uint)*pbVar2 + iVar9) + iVar10) * 0x20) * 0x20)
      ;
      puVar30[5] = uVar15;
    }
    local_6c = local_6c + iVar19;
    iVar29 = iVar29 + iVar26;
    iVar31 = iVar31 + iVar23;
    uVar15 = (ushort)((uint)local_6c >> 0x10);
    if ((uVar15 < puVar30[6]) &&
       (bVar4 = *(byte *)(((iVar31 >> 0x14 & uVar7) << (bVar24 & 0x1f) | iVar29 >> 0x14 & uVar6) +
                         iVar5), local_68 = (uint)bVar4, bVar4 != bVar3)) {
      pbVar2 = (byte *)(DAT_00825364 + local_68 * 4);
      puVar27[6] = *(undefined1 *)
                    ((uint)*(byte *)((uint)*(byte *)((uint)pbVar2[2] + iVar11) + iVar12) +
                    DAT_0081d358 +
                    ((uint)*(byte *)((uint)*(byte *)((uint)*(byte *)(DAT_00825364 + 1 + local_68 * 4
                                                                    ) + iVar13) + iVar14) +
                    (uint)*(byte *)((uint)*(byte *)((uint)*pbVar2 + iVar9) + iVar10) * 0x20) * 0x20)
      ;
      puVar30[6] = uVar15;
    }
    local_6c = local_6c + iVar19;
    uVar15 = (ushort)((uint)local_6c >> 0x10);
    if ((uVar15 < puVar30[7]) &&
       (bVar4 = *(byte *)(((iVar31 + iVar23 >> 0x14 & uVar7) << (bVar24 & 0x1f) |
                          iVar29 + iVar26 >> 0x14 & uVar6) + iVar5), local_68 = (uint)bVar4,
       bVar4 != bVar3)) {
      pbVar2 = (byte *)(DAT_00825364 + local_68 * 4);
      puVar27[7] = *(undefined1 *)
                    ((uint)*(byte *)((uint)*(byte *)((uint)pbVar2[2] + iVar11) + iVar12) +
                    DAT_0081d358 +
                    ((uint)*(byte *)((uint)*(byte *)((uint)*(byte *)(DAT_00825364 + 1 + local_68 * 4
                                                                    ) + iVar13) + iVar14) +
                    (uint)*(byte *)((uint)*(byte *)((uint)*pbVar2 + iVar9) + iVar10) * 0x20) * 0x20)
      ;
      puVar30[7] = uVar15;
    }
    local_6c = local_6c + iVar19;
    puVar27 = puVar27 + 8;
    puVar30 = puVar30 + 8;
    iVar29 = iVar21;
    iVar31 = iVar22;
  }
  uVar28 = uVar28 & 7;
  if (uVar28 == 0) {
    return;
  }
  iVar18 = (int)(iVar25 + (iVar18 >> 3) * uVar28) >> 9;
  iVar25 = (((int)((iVar16 >> 3) * uVar28 + local_20) / iVar18) * 0x40000 - iVar29) / (int)uVar28;
  iVar16 = (((int)((iVar17 >> 3) * uVar28 + local_2c) / iVar18) * 0x40000 - iVar31) / (int)uVar28;
  local_68 = iVar29;
  switch(uVar28) {
  case 1:
    goto LAB_005067d2;
  case 2:
    goto LAB_005066d7;
  case 3:
    goto LAB_005065dc;
  case 4:
    goto LAB_005064e1;
  case 5:
    goto LAB_005063e6;
  case 6:
    break;
  case 7:
    if ((uVar15 < *puVar30) &&
       (bVar4 = *(byte *)(((iVar31 >> 0x14 & uVar7) << (bVar24 & 0x1f) | iVar29 >> 0x14 & uVar6) +
                         iVar5), local_30 = (uint)bVar4, bVar4 != bVar3)) {
      pbVar2 = (byte *)(DAT_00825364 + local_30 * 4);
      *puVar27 = *(undefined1 *)
                  ((uint)*(byte *)((uint)*(byte *)((uint)pbVar2[2] + iVar11) + iVar12) +
                  DAT_0081d358 +
                  ((uint)*(byte *)((uint)*(byte *)((uint)*(byte *)(DAT_00825364 + 1 + local_30 * 4)
                                                  + iVar13) + iVar14) +
                  (uint)*(byte *)((uint)*(byte *)((uint)*pbVar2 + iVar9) + iVar10) * 0x20) * 0x20);
      *puVar30 = uVar15;
    }
    local_6c = local_6c + iVar19;
    puVar30 = puVar30 + 1;
    iVar31 = iVar31 + iVar16;
    puVar27 = puVar27 + 1;
    local_68 = iVar25 + iVar29;
    break;
  default:
    goto switchD_005061e9_default;
  }
  uVar15 = (ushort)((uint)local_6c >> 0x10);
  if ((uVar15 < *puVar30) &&
     (bVar4 = *(byte *)(((iVar31 >> 0x14 & uVar7) << (bVar24 & 0x1f) | (int)local_68 >> 0x14 & uVar6
                        ) + iVar5), local_30 = (uint)bVar4, bVar4 != bVar3)) {
    pbVar2 = (byte *)(DAT_00825364 + local_30 * 4);
    *puVar27 = *(undefined1 *)
                ((uint)*(byte *)((uint)*(byte *)((uint)pbVar2[2] + iVar11) + iVar12) +
                DAT_0081d358 +
                ((uint)*(byte *)((uint)*(byte *)((uint)*(byte *)(DAT_00825364 + 1 + local_30 * 4) +
                                                iVar13) + iVar14) +
                (uint)*(byte *)((uint)*(byte *)((uint)*pbVar2 + iVar9) + iVar10) * 0x20) * 0x20);
    *puVar30 = uVar15;
  }
  local_6c = local_6c + iVar19;
  puVar30 = puVar30 + 1;
  iVar31 = iVar31 + iVar16;
  puVar27 = puVar27 + 1;
  local_68 = local_68 + iVar25;
LAB_005063e6:
  uVar15 = (ushort)((uint)local_6c >> 0x10);
  if ((uVar15 < *puVar30) &&
     (bVar4 = *(byte *)(((iVar31 >> 0x14 & uVar7) << (bVar24 & 0x1f) | (int)local_68 >> 0x14 & uVar6
                        ) + iVar5), local_30 = (uint)bVar4, bVar4 != bVar3)) {
    pbVar2 = (byte *)(DAT_00825364 + local_30 * 4);
    *puVar27 = *(undefined1 *)
                ((uint)*(byte *)((uint)*(byte *)((uint)pbVar2[2] + iVar11) + iVar12) +
                DAT_0081d358 +
                ((uint)*(byte *)((uint)*(byte *)((uint)*(byte *)(DAT_00825364 + 1 + local_30 * 4) +
                                                iVar13) + iVar14) +
                (uint)*(byte *)((uint)*(byte *)((uint)*pbVar2 + iVar9) + iVar10) * 0x20) * 0x20);
    *puVar30 = uVar15;
  }
  local_6c = local_6c + iVar19;
  puVar30 = puVar30 + 1;
  iVar31 = iVar31 + iVar16;
  puVar27 = puVar27 + 1;
  local_68 = local_68 + iVar25;
LAB_005064e1:
  uVar15 = (ushort)((uint)local_6c >> 0x10);
  if ((uVar15 < *puVar30) &&
     (bVar4 = *(byte *)(((iVar31 >> 0x14 & uVar7) << (bVar24 & 0x1f) | (int)local_68 >> 0x14 & uVar6
                        ) + iVar5), local_30 = (uint)bVar4, bVar4 != bVar3)) {
    pbVar2 = (byte *)(DAT_00825364 + local_30 * 4);
    *puVar27 = *(undefined1 *)
                ((uint)*(byte *)((uint)*(byte *)((uint)pbVar2[2] + iVar11) + iVar12) +
                DAT_0081d358 +
                ((uint)*(byte *)((uint)*(byte *)((uint)*(byte *)(DAT_00825364 + 1 + local_30 * 4) +
                                                iVar13) + iVar14) +
                (uint)*(byte *)((uint)*(byte *)((uint)*pbVar2 + iVar9) + iVar10) * 0x20) * 0x20);
    *puVar30 = uVar15;
  }
  local_6c = local_6c + iVar19;
  puVar30 = puVar30 + 1;
  iVar31 = iVar31 + iVar16;
  puVar27 = puVar27 + 1;
  local_68 = local_68 + iVar25;
LAB_005065dc:
  uVar15 = (ushort)((uint)local_6c >> 0x10);
  if ((uVar15 < *puVar30) &&
     (bVar4 = *(byte *)(((iVar31 >> 0x14 & uVar7) << (bVar24 & 0x1f) | (int)local_68 >> 0x14 & uVar6
                        ) + iVar5), local_30 = (uint)bVar4, bVar4 != bVar3)) {
    pbVar2 = (byte *)(DAT_00825364 + local_30 * 4);
    *puVar27 = *(undefined1 *)
                ((uint)*(byte *)((uint)*(byte *)((uint)pbVar2[2] + iVar11) + iVar12) +
                DAT_0081d358 +
                ((uint)*(byte *)((uint)*(byte *)((uint)*(byte *)(DAT_00825364 + 1 + local_30 * 4) +
                                                iVar13) + iVar14) +
                (uint)*(byte *)((uint)*(byte *)((uint)*pbVar2 + iVar9) + iVar10) * 0x20) * 0x20);
    *puVar30 = uVar15;
  }
  local_6c = local_6c + iVar19;
  puVar30 = puVar30 + 1;
  iVar31 = iVar31 + iVar16;
  puVar27 = puVar27 + 1;
  local_68 = local_68 + iVar25;
LAB_005066d7:
  uVar15 = (ushort)((uint)local_6c >> 0x10);
  if ((uVar15 < *puVar30) &&
     (bVar4 = *(byte *)(((iVar31 >> 0x14 & uVar7) << (bVar24 & 0x1f) | (int)local_68 >> 0x14 & uVar6
                        ) + iVar5), local_30 = (uint)bVar4, bVar4 != bVar3)) {
    pbVar2 = (byte *)(DAT_00825364 + local_30 * 4);
    *puVar27 = *(undefined1 *)
                ((uint)*(byte *)((uint)*(byte *)((uint)pbVar2[2] + iVar11) + iVar12) +
                DAT_0081d358 +
                ((uint)*(byte *)((uint)*(byte *)((uint)*(byte *)(DAT_00825364 + 1 + local_30 * 4) +
                                                iVar13) + iVar14) +
                (uint)*(byte *)((uint)*(byte *)((uint)*pbVar2 + iVar9) + iVar10) * 0x20) * 0x20);
    *puVar30 = uVar15;
  }
  local_6c = local_6c + iVar19;
  puVar30 = puVar30 + 1;
  iVar31 = iVar31 + iVar16;
  puVar27 = puVar27 + 1;
  local_68 = local_68 + iVar25;
LAB_005067d2:
  uVar15 = (ushort)((uint)local_6c >> 0x10);
  if ((uVar15 < *puVar30) &&
     (bVar24 = *(byte *)(((iVar31 >> 0x14 & uVar7) << (bVar24 & 0x1f) |
                         (int)local_68 >> 0x14 & uVar6) + iVar5), local_30 = (uint)bVar24,
     bVar24 != bVar3)) {
    pbVar2 = (byte *)(DAT_00825364 + local_30 * 4);
    *puVar27 = *(undefined1 *)
                ((uint)*(byte *)((uint)*(byte *)((uint)pbVar2[2] + iVar11) + iVar12) +
                DAT_0081d358 +
                ((uint)*(byte *)((uint)*(byte *)((uint)*(byte *)(DAT_00825364 + 1 + local_30 * 4) +
                                                iVar13) + iVar14) +
                (uint)*(byte *)((uint)*(byte *)((uint)*pbVar2 + iVar9) + iVar10) * 0x20) * 0x20);
    *puVar30 = uVar15;
  }
switchD_005061e9_default:
  return;
}


