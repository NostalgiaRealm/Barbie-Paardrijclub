
/* ==== FUN_00517bd0 @ 00517bd0 ==== 
 * signature: undefined __thiscall FUN_00517bd0(void * this, int param_1, int param_2)
 * body: 00517bd0-0051916f
 */

void __thiscall FUN_00517bd0(void *this,int param_1,int param_2)

{
  ushort *puVar1;
  byte *pbVar2;
  int iVar3;
  byte *pbVar4;
  byte bVar5;
  byte bVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  undefined4 uVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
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
  uint uVar27;
  int iVar28;
  int iVar29;
  int iVar30;
  byte *pbVar31;
  ushort *puVar32;
  longlong lVar33;
  int local_78;
  int local_74;
  uint local_6c;
  uint local_38;
  int local_30;
  int local_24;
  
  iVar7 = *(int *)((int)this + 0x1c);
  uVar8 = *(uint *)((int)this + 0x20);
  uVar9 = *(uint *)((int)this + 0x24);
  uVar10 = *(undefined4 *)((int)this + 0x28);
  lVar33 = __ftol();
  iVar30 = (int)lVar33;
  lVar33 = __ftol();
  uVar27 = (int)lVar33 - iVar30;
  if (uVar27 == 0) {
    return;
  }
  iVar11 = *(int *)((int)this + 0x30);
  iVar12 = *(int *)((int)this + 0x38);
  bVar5 = *(byte *)((int)this + 0x18);
  iVar13 = *(int *)((int)this + 0x40);
  iVar14 = *(int *)((int)this + 0x34);
  iVar15 = *(int *)((int)this + 0x3c);
  pbVar31 = (byte *)(*(int *)this + iVar30);
  local_38 = *(int *)(param_1 + 0x1c);
  local_24 = *(int *)(param_1 + 0x18);
  local_30 = *(int *)(param_1 + 0x20);
  local_78 = *(int *)(param_1 + 0x24);
  iVar16 = *(int *)((int)this + 0x2c);
  iVar18 = (*(int *)(param_2 + 0x18) - local_24) / (int)uVar27;
  iVar19 = (int)(*(int *)(param_2 + 0x1c) - local_38) / (int)uVar27;
  iVar20 = (*(int *)(param_2 + 0x20) - local_30) / (int)uVar27;
  iVar21 = (*(int *)(param_2 + 0x24) - local_78) / (int)uVar27;
  puVar32 = (ushort *)(*(int *)((int)this + 0x10) + iVar30 * 2);
  puVar1 = puVar32 + uVar27;
  if (puVar32 == puVar1) {
    return;
  }
  do {
    if ((ushort)((uint)local_78 >> 0x10) < *puVar32) break;
    puVar32 = puVar32 + 1;
    local_78 = local_78 + iVar21;
    local_24 = local_24 + iVar18;
    local_38 = local_38 + iVar19;
    local_30 = local_30 + iVar20;
    uVar27 = uVar27 - 1;
    pbVar31 = pbVar31 + 1;
  } while (puVar32 != puVar1);
  if (puVar32 == puVar1) {
    return;
  }
  iVar20 = iVar20 * 8;
  pbVar22 = pbVar31 + (uVar27 & 0xfffffff8);
  iVar18 = iVar18 * 8;
  iVar19 = iVar19 * 8;
  bVar26 = (byte)uVar10;
  local_74 = local_24 / (local_30 >> 9) << 0x12;
  iVar30 = (int)local_38 / (local_30 >> 9) << 0x12;
  while( true ) {
    uVar17 = (ushort)((uint)local_78 >> 0x10);
    if (pbVar31 == pbVar22) break;
    local_24 = local_24 + iVar18;
    local_38 = local_38 + iVar19;
    local_30 = local_30 + iVar20;
    iVar23 = (local_24 / (local_30 >> 9)) * 0x40000;
    iVar28 = iVar23 - local_74 >> 3;
    iVar24 = ((int)local_38 / (local_30 >> 9)) * 0x40000;
    iVar25 = iVar24 - iVar30 >> 3;
    if ((uVar17 < *puVar32) &&
       (bVar6 = *(byte *)(((iVar30 >> 0x14 & uVar9) << (bVar26 & 0x1f) | local_74 >> 0x14 & uVar8) +
                         iVar7), local_6c = (uint)bVar6, bVar6 != bVar5)) {
      pbVar2 = (byte *)(DAT_00825364 + (uint)*pbVar31 * 4);
      iVar29 = DAT_00825364 + local_6c * 4;
      *pbVar31 = *(byte *)(((int)((uint)*(byte *)((uint)*(byte *)((uint)*(byte *)(iVar29 + 2) +
                                                                 iVar14) + iVar13) + (uint)pbVar2[2]
                                 ) >> 1) +
                          DAT_0081d358 +
                          (((int)((uint)*(byte *)((uint)*(byte *)((uint)*(byte *)(DAT_00825364 +
                                                                                 local_6c * 4) +
                                                                 iVar16) + iVar12) + (uint)*pbVar2)
                           >> 1) * 0x20 +
                          ((int)((uint)*(byte *)((uint)*(byte *)((uint)*(byte *)(iVar29 + 1) +
                                                                iVar11) + iVar15) + (uint)pbVar2[1])
                          >> 1)) * 0x20);
      *puVar32 = uVar17;
    }
    uVar17 = (ushort)((uint)(local_78 + iVar21) >> 0x10);
    if ((uVar17 < puVar32[1]) &&
       (bVar6 = *(byte *)(((iVar30 + iVar25 >> 0x14 & uVar9) << (bVar26 & 0x1f) |
                          local_74 + iVar28 >> 0x14 & uVar8) + iVar7), local_6c = (uint)bVar6,
       bVar6 != bVar5)) {
      pbVar2 = (byte *)(DAT_00825364 + (uint)pbVar31[1] * 4);
      iVar29 = DAT_00825364 + local_6c * 4;
      pbVar31[1] = *(byte *)(((int)((uint)*(byte *)((uint)*(byte *)((uint)*(byte *)(iVar29 + 2) +
                                                                   iVar14) + iVar13) +
                                   (uint)pbVar2[2]) >> 1) +
                            DAT_0081d358 +
                            (((int)((uint)*(byte *)((uint)*(byte *)((uint)*(byte *)(DAT_00825364 +
                                                                                   local_6c * 4) +
                                                                   iVar16) + iVar12) + (uint)*pbVar2
                                   ) >> 1) * 0x20 +
                            ((int)((uint)*(byte *)((uint)*(byte *)((uint)*(byte *)(iVar29 + 1) +
                                                                  iVar11) + iVar15) +
                                  (uint)pbVar2[1]) >> 1)) * 0x20);
      puVar32[1] = uVar17;
    }
    local_78 = local_78 + iVar21 + iVar21;
    iVar29 = local_74 + iVar28 + iVar28;
    iVar30 = iVar30 + iVar25 + iVar25;
    uVar17 = (ushort)((uint)local_78 >> 0x10);
    if ((uVar17 < puVar32[2]) &&
       (bVar6 = *(byte *)(((iVar30 >> 0x14 & uVar9) << (bVar26 & 0x1f) | iVar29 >> 0x14 & uVar8) +
                         iVar7), local_6c = (uint)bVar6, bVar6 != bVar5)) {
      pbVar2 = (byte *)(DAT_00825364 + (uint)pbVar31[2] * 4);
      iVar3 = DAT_00825364 + local_6c * 4;
      pbVar31[2] = *(byte *)(((int)((uint)*(byte *)((uint)*(byte *)((uint)*(byte *)(iVar3 + 2) +
                                                                   iVar14) + iVar13) +
                                   (uint)pbVar2[2]) >> 1) +
                            DAT_0081d358 +
                            (((int)((uint)*(byte *)((uint)*(byte *)((uint)*(byte *)(DAT_00825364 +
                                                                                   local_6c * 4) +
                                                                   iVar16) + iVar12) + (uint)*pbVar2
                                   ) >> 1) * 0x20 +
                            ((int)((uint)*(byte *)((uint)*(byte *)((uint)*(byte *)(iVar3 + 1) +
                                                                  iVar11) + iVar15) +
                                  (uint)pbVar2[1]) >> 1)) * 0x20);
      puVar32[2] = uVar17;
    }
    local_78 = local_78 + iVar21;
    iVar29 = iVar29 + iVar28;
    iVar30 = iVar30 + iVar25;
    uVar17 = (ushort)((uint)local_78 >> 0x10);
    if ((uVar17 < puVar32[3]) &&
       (bVar6 = *(byte *)(((iVar30 >> 0x14 & uVar9) << (bVar26 & 0x1f) | iVar29 >> 0x14 & uVar8) +
                         iVar7), local_6c = (uint)bVar6, bVar6 != bVar5)) {
      pbVar2 = (byte *)(DAT_00825364 + (uint)pbVar31[3] * 4);
      iVar3 = DAT_00825364 + local_6c * 4;
      pbVar31[3] = *(byte *)(((int)((uint)*(byte *)((uint)*(byte *)((uint)*(byte *)(iVar3 + 2) +
                                                                   iVar14) + iVar13) +
                                   (uint)pbVar2[2]) >> 1) +
                            DAT_0081d358 +
                            (((int)((uint)*(byte *)((uint)*(byte *)((uint)*(byte *)(DAT_00825364 +
                                                                                   local_6c * 4) +
                                                                   iVar16) + iVar12) + (uint)*pbVar2
                                   ) >> 1) * 0x20 +
                            ((int)((uint)*(byte *)((uint)*(byte *)((uint)*(byte *)(iVar3 + 1) +
                                                                  iVar11) + iVar15) +
                                  (uint)pbVar2[1]) >> 1)) * 0x20);
      puVar32[3] = uVar17;
    }
    local_78 = local_78 + iVar21;
    iVar29 = iVar29 + iVar28;
    iVar30 = iVar30 + iVar25;
    uVar17 = (ushort)((uint)local_78 >> 0x10);
    if ((uVar17 < puVar32[4]) &&
       (bVar6 = *(byte *)(((iVar30 >> 0x14 & uVar9) << (bVar26 & 0x1f) | iVar29 >> 0x14 & uVar8) +
                         iVar7), local_6c = (uint)bVar6, bVar6 != bVar5)) {
      pbVar2 = (byte *)(DAT_00825364 + (uint)pbVar31[4] * 4);
      iVar3 = DAT_00825364 + local_6c * 4;
      pbVar31[4] = *(byte *)(((int)((uint)*(byte *)((uint)*(byte *)((uint)*(byte *)(iVar3 + 2) +
                                                                   iVar14) + iVar13) +
                                   (uint)pbVar2[2]) >> 1) +
                            DAT_0081d358 +
                            (((int)((uint)*(byte *)((uint)*(byte *)((uint)*(byte *)(DAT_00825364 +
                                                                                   local_6c * 4) +
                                                                   iVar16) + iVar12) + (uint)*pbVar2
                                   ) >> 1) * 0x20 +
                            ((int)((uint)*(byte *)((uint)*(byte *)((uint)*(byte *)(iVar3 + 1) +
                                                                  iVar11) + iVar15) +
                                  (uint)pbVar2[1]) >> 1)) * 0x20);
      puVar32[4] = uVar17;
    }
    local_78 = local_78 + iVar21;
    iVar29 = iVar29 + iVar28;
    iVar30 = iVar30 + iVar25;
    uVar17 = (ushort)((uint)local_78 >> 0x10);
    if ((uVar17 < puVar32[5]) &&
       (bVar6 = *(byte *)(((iVar30 >> 0x14 & uVar9) << (bVar26 & 0x1f) | iVar29 >> 0x14 & uVar8) +
                         iVar7), local_6c = (uint)bVar6, bVar6 != bVar5)) {
      pbVar2 = (byte *)(DAT_00825364 + (uint)pbVar31[5] * 4);
      iVar3 = DAT_00825364 + local_6c * 4;
      pbVar31[5] = *(byte *)(((int)((uint)*(byte *)((uint)*(byte *)((uint)*(byte *)(iVar3 + 2) +
                                                                   iVar14) + iVar13) +
                                   (uint)pbVar2[2]) >> 1) +
                            DAT_0081d358 +
                            (((int)((uint)*(byte *)((uint)*(byte *)((uint)*(byte *)(DAT_00825364 +
                                                                                   local_6c * 4) +
                                                                   iVar16) + iVar12) + (uint)*pbVar2
                                   ) >> 1) * 0x20 +
                            ((int)((uint)*(byte *)((uint)*(byte *)((uint)*(byte *)(iVar3 + 1) +
                                                                  iVar11) + iVar15) +
                                  (uint)pbVar2[1]) >> 1)) * 0x20);
      puVar32[5] = uVar17;
    }
    local_78 = local_78 + iVar21;
    iVar29 = iVar29 + iVar28;
    iVar30 = iVar30 + iVar25;
    uVar17 = (ushort)((uint)local_78 >> 0x10);
    if ((uVar17 < puVar32[6]) &&
       (bVar6 = *(byte *)(((iVar30 >> 0x14 & uVar9) << (bVar26 & 0x1f) | iVar29 >> 0x14 & uVar8) +
                         iVar7), local_6c = (uint)bVar6, bVar6 != bVar5)) {
      pbVar2 = (byte *)(DAT_00825364 + (uint)pbVar31[6] * 4);
      iVar3 = DAT_00825364 + local_6c * 4;
      pbVar31[6] = *(byte *)(((int)((uint)*(byte *)((uint)*(byte *)((uint)*(byte *)(iVar3 + 2) +
                                                                   iVar14) + iVar13) +
                                   (uint)pbVar2[2]) >> 1) +
                            DAT_0081d358 +
                            (((int)((uint)*(byte *)((uint)*(byte *)((uint)*(byte *)(DAT_00825364 +
                                                                                   local_6c * 4) +
                                                                   iVar16) + iVar12) + (uint)*pbVar2
                                   ) >> 1) * 0x20 +
                            ((int)((uint)*(byte *)((uint)*(byte *)((uint)*(byte *)(iVar3 + 1) +
                                                                  iVar11) + iVar15) +
                                  (uint)pbVar2[1]) >> 1)) * 0x20);
      puVar32[6] = uVar17;
    }
    local_78 = local_78 + iVar21;
    uVar17 = (ushort)((uint)local_78 >> 0x10);
    if ((uVar17 < puVar32[7]) &&
       (bVar6 = *(byte *)(((iVar30 + iVar25 >> 0x14 & uVar9) << (bVar26 & 0x1f) |
                          iVar29 + iVar28 >> 0x14 & uVar8) + iVar7), local_6c = (uint)bVar6,
       bVar6 != bVar5)) {
      pbVar2 = (byte *)(DAT_00825364 + (uint)pbVar31[7] * 4);
      pbVar4 = (byte *)(DAT_00825364 + local_6c * 4);
      pbVar31[7] = *(byte *)(((int)((uint)*(byte *)((uint)*(byte *)((uint)pbVar4[2] + iVar14) +
                                                   iVar13) + (uint)pbVar2[2]) >> 1) +
                            DAT_0081d358 +
                            (((int)((uint)*(byte *)((uint)*(byte *)((uint)*pbVar4 + iVar16) + iVar12
                                                   ) + (uint)*pbVar2) >> 1) * 0x20 +
                            ((int)((uint)*(byte *)((uint)*(byte *)((uint)pbVar4[1] + iVar11) +
                                                  iVar15) + (uint)pbVar2[1]) >> 1)) * 0x20);
      puVar32[7] = uVar17;
    }
    local_78 = local_78 + iVar21;
    pbVar31 = pbVar31 + 8;
    puVar32 = puVar32 + 8;
    local_74 = iVar23;
    iVar30 = iVar24;
  }
  uVar27 = uVar27 & 7;
  if (uVar27 == 0) {
    return;
  }
  iVar20 = (int)(local_30 + (iVar20 >> 3) * uVar27) >> 9;
  iVar18 = (((int)((iVar18 >> 3) * uVar27 + local_24) / iVar20) * 0x40000 - local_74) / (int)uVar27;
  iVar19 = (((int)((iVar19 >> 3) * uVar27 + local_38) / iVar20) * 0x40000 - iVar30) / (int)uVar27;
  switch(uVar27) {
  case 1:
    goto LAB_00519060;
  case 2:
    goto LAB_00518f10;
  case 3:
    goto LAB_00518dbc;
  case 4:
    goto LAB_00518c68;
  case 5:
    goto LAB_00518b14;
  case 6:
    break;
  case 7:
    if ((uVar17 < *puVar32) &&
       (bVar6 = *(byte *)(((iVar30 >> 0x14 & uVar9) << (bVar26 & 0x1f) | local_74 >> 0x14 & uVar8) +
                         iVar7), local_38 = (uint)bVar6, bVar6 != bVar5)) {
      pbVar22 = (byte *)(DAT_00825364 + (uint)*pbVar31 * 4);
      pbVar2 = (byte *)(DAT_00825364 + local_38 * 4);
      *pbVar31 = *(byte *)(((int)((uint)*(byte *)((uint)*(byte *)((uint)pbVar2[2] + iVar14) + iVar13
                                                 ) + (uint)pbVar22[2]) >> 1) +
                          DAT_0081d358 +
                          (((int)((uint)*(byte *)((uint)*(byte *)((uint)*pbVar2 + iVar16) + iVar12)
                                 + (uint)*pbVar22) >> 1) * 0x20 +
                          ((int)((uint)*(byte *)((uint)*(byte *)((uint)pbVar2[1] + iVar11) + iVar15)
                                + (uint)pbVar22[1]) >> 1)) * 0x20);
      *puVar32 = uVar17;
    }
    local_78 = local_78 + iVar21;
    puVar32 = puVar32 + 1;
    local_74 = iVar18 + local_74;
    iVar30 = iVar19 + iVar30;
    pbVar31 = pbVar31 + 1;
    break;
  default:
    goto switchD_00518864_default;
  }
  uVar17 = (ushort)((uint)local_78 >> 0x10);
  if ((uVar17 < *puVar32) &&
     (bVar6 = *(byte *)(((iVar30 >> 0x14 & uVar9) << (bVar26 & 0x1f) | local_74 >> 0x14 & uVar8) +
                       iVar7), local_38 = (uint)bVar6, bVar6 != bVar5)) {
    pbVar22 = (byte *)(DAT_00825364 + (uint)*pbVar31 * 4);
    pbVar2 = (byte *)(DAT_00825364 + local_38 * 4);
    *pbVar31 = *(byte *)(((int)((uint)*(byte *)((uint)*(byte *)((uint)pbVar2[2] + iVar14) + iVar13)
                               + (uint)pbVar22[2]) >> 1) +
                        DAT_0081d358 +
                        (((int)((uint)*(byte *)((uint)*(byte *)((uint)*pbVar2 + iVar16) + iVar12) +
                               (uint)*pbVar22) >> 1) * 0x20 +
                        ((int)((uint)*(byte *)((uint)*(byte *)((uint)pbVar2[1] + iVar11) + iVar15) +
                              (uint)pbVar22[1]) >> 1)) * 0x20);
    *puVar32 = uVar17;
  }
  local_78 = local_78 + iVar21;
  iVar30 = iVar30 + iVar19;
  local_74 = local_74 + iVar18;
  puVar32 = puVar32 + 1;
  pbVar31 = pbVar31 + 1;
LAB_00518b14:
  uVar17 = (ushort)((uint)local_78 >> 0x10);
  if ((uVar17 < *puVar32) &&
     (bVar6 = *(byte *)(((iVar30 >> 0x14 & uVar9) << (bVar26 & 0x1f) | local_74 >> 0x14 & uVar8) +
                       iVar7), local_38 = (uint)bVar6, bVar6 != bVar5)) {
    pbVar22 = (byte *)(DAT_00825364 + (uint)*pbVar31 * 4);
    pbVar2 = (byte *)(DAT_00825364 + local_38 * 4);
    *pbVar31 = *(byte *)(((int)((uint)*(byte *)((uint)*(byte *)((uint)pbVar2[2] + iVar14) + iVar13)
                               + (uint)pbVar22[2]) >> 1) +
                        DAT_0081d358 +
                        (((int)((uint)*(byte *)((uint)*(byte *)((uint)*pbVar2 + iVar16) + iVar12) +
                               (uint)*pbVar22) >> 1) * 0x20 +
                        ((int)((uint)*(byte *)((uint)*(byte *)((uint)pbVar2[1] + iVar11) + iVar15) +
                              (uint)pbVar22[1]) >> 1)) * 0x20);
    *puVar32 = uVar17;
  }
  local_78 = local_78 + iVar21;
  iVar30 = iVar30 + iVar19;
  local_74 = local_74 + iVar18;
  puVar32 = puVar32 + 1;
  pbVar31 = pbVar31 + 1;
LAB_00518c68:
  uVar17 = (ushort)((uint)local_78 >> 0x10);
  if ((uVar17 < *puVar32) &&
     (bVar6 = *(byte *)(((iVar30 >> 0x14 & uVar9) << (bVar26 & 0x1f) | local_74 >> 0x14 & uVar8) +
                       iVar7), local_38 = (uint)bVar6, bVar6 != bVar5)) {
    pbVar22 = (byte *)(DAT_00825364 + (uint)*pbVar31 * 4);
    pbVar2 = (byte *)(DAT_00825364 + local_38 * 4);
    *pbVar31 = *(byte *)(((int)((uint)*(byte *)((uint)*(byte *)((uint)pbVar2[2] + iVar14) + iVar13)
                               + (uint)pbVar22[2]) >> 1) +
                        DAT_0081d358 +
                        (((int)((uint)*(byte *)((uint)*(byte *)((uint)*pbVar2 + iVar16) + iVar12) +
                               (uint)*pbVar22) >> 1) * 0x20 +
                        ((int)((uint)*(byte *)((uint)*(byte *)((uint)pbVar2[1] + iVar11) + iVar15) +
                              (uint)pbVar22[1]) >> 1)) * 0x20);
    *puVar32 = uVar17;
  }
  local_78 = local_78 + iVar21;
  iVar30 = iVar30 + iVar19;
  local_74 = local_74 + iVar18;
  puVar32 = puVar32 + 1;
  pbVar31 = pbVar31 + 1;
LAB_00518dbc:
  uVar17 = (ushort)((uint)local_78 >> 0x10);
  if ((uVar17 < *puVar32) &&
     (bVar6 = *(byte *)(((iVar30 >> 0x14 & uVar9) << (bVar26 & 0x1f) | local_74 >> 0x14 & uVar8) +
                       iVar7), local_38 = (uint)bVar6, bVar6 != bVar5)) {
    pbVar22 = (byte *)(DAT_00825364 + (uint)*pbVar31 * 4);
    pbVar2 = (byte *)(DAT_00825364 + local_38 * 4);
    *pbVar31 = *(byte *)(((int)((uint)*(byte *)((uint)*(byte *)((uint)pbVar2[2] + iVar14) + iVar13)
                               + (uint)pbVar22[2]) >> 1) +
                        DAT_0081d358 +
                        (((int)((uint)*(byte *)((uint)*(byte *)((uint)*pbVar2 + iVar16) + iVar12) +
                               (uint)*pbVar22) >> 1) * 0x20 +
                        ((int)((uint)*(byte *)((uint)*(byte *)((uint)pbVar2[1] + iVar11) + iVar15) +
                              (uint)pbVar22[1]) >> 1)) * 0x20);
    *puVar32 = uVar17;
  }
  local_78 = local_78 + iVar21;
  iVar30 = iVar30 + iVar19;
  local_74 = local_74 + iVar18;
  puVar32 = puVar32 + 1;
  pbVar31 = pbVar31 + 1;
LAB_00518f10:
  uVar17 = (ushort)((uint)local_78 >> 0x10);
  if ((uVar17 < *puVar32) &&
     (bVar6 = *(byte *)(((iVar30 >> 0x14 & uVar9) << (bVar26 & 0x1f) | local_74 >> 0x14 & uVar8) +
                       iVar7), local_38 = (uint)bVar6, bVar6 != bVar5)) {
    pbVar22 = (byte *)(DAT_00825364 + (uint)*pbVar31 * 4);
    pbVar2 = (byte *)(DAT_00825364 + local_38 * 4);
    *pbVar31 = *(byte *)(((int)((uint)*(byte *)((uint)*(byte *)((uint)pbVar2[2] + iVar14) + iVar13)
                               + (uint)pbVar22[2]) >> 1) +
                        DAT_0081d358 +
                        (((int)((uint)*(byte *)((uint)*(byte *)((uint)*pbVar2 + iVar16) + iVar12) +
                               (uint)*pbVar22) >> 1) * 0x20 +
                        ((int)((uint)*(byte *)((uint)*(byte *)((uint)pbVar2[1] + iVar11) + iVar15) +
                              (uint)pbVar22[1]) >> 1)) * 0x20);
    *puVar32 = uVar17;
  }
  local_78 = local_78 + iVar21;
  puVar32 = puVar32 + 1;
  local_74 = local_74 + iVar18;
  iVar30 = iVar30 + iVar19;
  pbVar31 = pbVar31 + 1;
LAB_00519060:
  uVar17 = (ushort)((uint)local_78 >> 0x10);
  if ((uVar17 < *puVar32) &&
     (bVar26 = *(byte *)(((iVar30 >> 0x14 & uVar9) << (bVar26 & 0x1f) | local_74 >> 0x14 & uVar8) +
                        iVar7), local_38 = (uint)bVar26, bVar26 != bVar5)) {
    pbVar22 = (byte *)(DAT_00825364 + (uint)*pbVar31 * 4);
    pbVar2 = (byte *)(DAT_00825364 + local_38 * 4);
    *pbVar31 = *(byte *)(((int)((uint)*(byte *)((uint)*(byte *)((uint)pbVar2[2] + iVar14) + iVar13)
                               + (uint)pbVar22[2]) >> 1) +
                        DAT_0081d358 +
                        (((int)((uint)*(byte *)((uint)*(byte *)((uint)*pbVar2 + iVar16) + iVar12) +
                               (uint)*pbVar22) >> 1) * 0x20 +
                        ((int)((uint)*(byte *)((uint)*(byte *)((uint)pbVar2[1] + iVar11) + iVar15) +
                              (uint)pbVar22[1]) >> 1)) * 0x20);
    *puVar32 = uVar17;
  }
switchD_00518864_default:
  return;
}


