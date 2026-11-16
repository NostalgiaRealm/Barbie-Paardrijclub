
/* ==== FUN_005218f0 @ 005218f0 ==== 
 * signature: undefined __thiscall FUN_005218f0(void * this, int param_1, int param_2)
 * body: 005218f0-00522ce5
 */

void __thiscall FUN_005218f0(void *this,int param_1,int param_2)

{
  ushort *puVar1;
  byte *pbVar2;
  byte *pbVar3;
  byte bVar4;
  byte bVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  undefined4 uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  ushort uVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  byte bVar23;
  int iVar24;
  int iVar25;
  int iVar26;
  uint uVar27;
  byte *pbVar28;
  int iVar29;
  byte *pbVar30;
  ushort *puVar31;
  longlong lVar32;
  uint local_5c;
  int local_30;
  int local_24;
  
  uVar6 = *(uint *)((int)this + 0x20);
  iVar7 = *(int *)((int)this + 0x1c);
  uVar8 = *(uint *)((int)this + 0x24);
  uVar9 = *(undefined4 *)((int)this + 0x28);
  lVar32 = __ftol();
  iVar29 = (int)lVar32;
  lVar32 = __ftol();
  uVar27 = (int)lVar32 - iVar29;
  if (uVar27 == 0) {
    return;
  }
  bVar4 = *(byte *)((int)this + 0x18);
  iVar10 = *(int *)((int)this + 0x2c);
  iVar11 = *(int *)((int)this + 0x34);
  iVar12 = *(int *)((int)this + 0x30);
  pbVar30 = (byte *)(*(int *)this + iVar29);
  local_30 = *(int *)(param_1 + 0x1c);
  local_24 = *(int *)(param_1 + 0x18);
  iVar24 = *(int *)(param_1 + 0x20);
  iVar13 = *(int *)((int)this + 0x38);
  iVar15 = (*(int *)(param_2 + 0x18) - local_24) / (int)uVar27;
  iVar16 = (*(int *)(param_2 + 0x1c) - local_30) / (int)uVar27;
  iVar17 = (*(int *)(param_2 + 0x20) - iVar24) / (int)uVar27;
  param_1 = *(int *)(param_1 + 0x24);
  iVar18 = (*(int *)(param_2 + 0x24) - param_1) / (int)uVar27;
  puVar31 = (ushort *)(*(int *)((int)this + 0x10) + iVar29 * 2);
  puVar1 = puVar31 + uVar27;
  if (puVar31 == puVar1) {
    return;
  }
  do {
    if ((ushort)((uint)param_1 >> 0x10) < *puVar31) break;
    param_1 = param_1 + iVar18;
    local_24 = local_24 + iVar15;
    local_30 = local_30 + iVar16;
    puVar31 = puVar31 + 1;
    iVar24 = iVar24 + iVar17;
    uVar27 = uVar27 - 1;
    pbVar30 = pbVar30 + 1;
  } while (puVar31 != puVar1);
  if (puVar31 == puVar1) {
    return;
  }
  iVar15 = iVar15 * 8;
  iVar16 = iVar16 * 8;
  pbVar28 = pbVar30 + (uVar27 & 0xfffffff8);
  iVar17 = iVar17 * 8;
  bVar23 = (byte)uVar9;
  param_2 = local_24 / (iVar24 >> 9) << 0x12;
  iVar29 = local_30 / (iVar24 >> 9) << 0x12;
  while( true ) {
    uVar14 = (ushort)((uint)param_1 >> 0x10);
    if (pbVar30 == pbVar28) break;
    local_24 = local_24 + iVar15;
    local_30 = local_30 + iVar16;
    iVar24 = iVar24 + iVar17;
    iVar19 = (local_24 / (iVar24 >> 9)) * 0x40000;
    iVar25 = iVar19 - param_2 >> 3;
    iVar20 = (local_30 / (iVar24 >> 9)) * 0x40000;
    iVar21 = iVar20 - iVar29 >> 3;
    if ((uVar14 < *puVar31) &&
       (bVar5 = *(byte *)(((iVar29 >> 0x14 & uVar8) << (bVar23 & 0x1f) | param_2 >> 0x14 & uVar6) +
                         iVar7), local_5c = (uint)bVar5, bVar5 != bVar4)) {
      pbVar2 = (byte *)(DAT_00825364 + (uint)*pbVar30 * 4);
      pbVar3 = (byte *)(DAT_00825364 + local_5c * 4);
      *pbVar30 = *(byte *)((uint)*(byte *)((uint)pbVar2[2] +
                                          iVar13 + (uint)*(byte *)((uint)pbVar3[2] + iVar11) * 0x20)
                          + DAT_0081d358 +
                            ((uint)*(byte *)((uint)pbVar2[1] +
                                            iVar13 + (uint)*(byte *)((uint)*(byte *)(DAT_00825364 +
                                                                                     1 + local_5c *
                                                                                         4) + iVar12
                                                                    ) * 0x20) +
                            (uint)*(byte *)((uint)*pbVar2 +
                                           iVar13 + (uint)*(byte *)((uint)*pbVar3 + iVar10) * 0x20)
                            * 0x20) * 0x20);
      *puVar31 = uVar14;
    }
    uVar14 = (ushort)((uint)(param_1 + iVar18) >> 0x10);
    if ((uVar14 < puVar31[1]) &&
       (bVar5 = *(byte *)(((iVar29 + iVar21 >> 0x14 & uVar8) << (bVar23 & 0x1f) |
                          param_2 + iVar25 >> 0x14 & uVar6) + iVar7), local_5c = (uint)bVar5,
       bVar5 != bVar4)) {
      pbVar2 = (byte *)(DAT_00825364 + (uint)pbVar30[1] * 4);
      pbVar3 = (byte *)(DAT_00825364 + local_5c * 4);
      pbVar30[1] = *(byte *)((uint)*(byte *)((uint)pbVar2[2] +
                                            iVar13 + (uint)*(byte *)((uint)pbVar3[2] + iVar11) *
                                                     0x20) +
                            DAT_0081d358 +
                            ((uint)*(byte *)((uint)pbVar2[1] +
                                            iVar13 + (uint)*(byte *)((uint)*(byte *)(DAT_00825364 +
                                                                                     1 + local_5c *
                                                                                         4) + iVar12
                                                                    ) * 0x20) +
                            (uint)*(byte *)((uint)*pbVar2 +
                                           iVar13 + (uint)*(byte *)((uint)*pbVar3 + iVar10) * 0x20)
                            * 0x20) * 0x20);
      puVar31[1] = uVar14;
    }
    iVar22 = param_1 + iVar18 + iVar18;
    iVar26 = param_2 + iVar25 + iVar25;
    iVar29 = iVar29 + iVar21 + iVar21;
    uVar14 = (ushort)((uint)iVar22 >> 0x10);
    if ((uVar14 < puVar31[2]) &&
       (bVar5 = *(byte *)(((iVar29 >> 0x14 & uVar8) << (bVar23 & 0x1f) | iVar26 >> 0x14 & uVar6) +
                         iVar7), local_5c = (uint)bVar5, bVar5 != bVar4)) {
      pbVar2 = (byte *)(DAT_00825364 + (uint)pbVar30[2] * 4);
      pbVar3 = (byte *)(DAT_00825364 + local_5c * 4);
      pbVar30[2] = *(byte *)((uint)*(byte *)((uint)pbVar2[2] +
                                            iVar13 + (uint)*(byte *)((uint)pbVar3[2] + iVar11) *
                                                     0x20) +
                            DAT_0081d358 +
                            ((uint)*(byte *)((uint)pbVar2[1] +
                                            iVar13 + (uint)*(byte *)((uint)*(byte *)(DAT_00825364 +
                                                                                     1 + local_5c *
                                                                                         4) + iVar12
                                                                    ) * 0x20) +
                            (uint)*(byte *)((uint)*pbVar2 +
                                           iVar13 + (uint)*(byte *)((uint)*pbVar3 + iVar10) * 0x20)
                            * 0x20) * 0x20);
      puVar31[2] = uVar14;
    }
    iVar22 = iVar22 + iVar18;
    iVar26 = iVar26 + iVar25;
    iVar29 = iVar29 + iVar21;
    uVar14 = (ushort)((uint)iVar22 >> 0x10);
    if ((uVar14 < puVar31[3]) &&
       (bVar5 = *(byte *)(((iVar29 >> 0x14 & uVar8) << (bVar23 & 0x1f) | iVar26 >> 0x14 & uVar6) +
                         iVar7), local_5c = (uint)bVar5, bVar5 != bVar4)) {
      pbVar2 = (byte *)(DAT_00825364 + (uint)pbVar30[3] * 4);
      pbVar3 = (byte *)(DAT_00825364 + local_5c * 4);
      pbVar30[3] = *(byte *)((uint)*(byte *)((uint)pbVar2[2] +
                                            iVar13 + (uint)*(byte *)((uint)pbVar3[2] + iVar11) *
                                                     0x20) +
                            DAT_0081d358 +
                            ((uint)*(byte *)((uint)pbVar2[1] +
                                            iVar13 + (uint)*(byte *)((uint)*(byte *)(DAT_00825364 +
                                                                                     1 + local_5c *
                                                                                         4) + iVar12
                                                                    ) * 0x20) +
                            (uint)*(byte *)((uint)*pbVar2 +
                                           iVar13 + (uint)*(byte *)((uint)*pbVar3 + iVar10) * 0x20)
                            * 0x20) * 0x20);
      puVar31[3] = uVar14;
    }
    iVar22 = iVar22 + iVar18;
    iVar26 = iVar26 + iVar25;
    iVar29 = iVar29 + iVar21;
    uVar14 = (ushort)((uint)iVar22 >> 0x10);
    if ((uVar14 < puVar31[4]) &&
       (bVar5 = *(byte *)(((iVar29 >> 0x14 & uVar8) << (bVar23 & 0x1f) | iVar26 >> 0x14 & uVar6) +
                         iVar7), local_5c = (uint)bVar5, bVar5 != bVar4)) {
      pbVar2 = (byte *)(DAT_00825364 + (uint)pbVar30[4] * 4);
      pbVar3 = (byte *)(DAT_00825364 + local_5c * 4);
      pbVar30[4] = *(byte *)((uint)*(byte *)((uint)pbVar2[2] +
                                            iVar13 + (uint)*(byte *)((uint)pbVar3[2] + iVar11) *
                                                     0x20) +
                            DAT_0081d358 +
                            ((uint)*(byte *)((uint)pbVar2[1] +
                                            iVar13 + (uint)*(byte *)((uint)*(byte *)(DAT_00825364 +
                                                                                     1 + local_5c *
                                                                                         4) + iVar12
                                                                    ) * 0x20) +
                            (uint)*(byte *)((uint)*pbVar2 +
                                           iVar13 + (uint)*(byte *)((uint)*pbVar3 + iVar10) * 0x20)
                            * 0x20) * 0x20);
      puVar31[4] = uVar14;
    }
    iVar22 = iVar22 + iVar18;
    iVar26 = iVar26 + iVar25;
    iVar29 = iVar29 + iVar21;
    uVar14 = (ushort)((uint)iVar22 >> 0x10);
    if ((uVar14 < puVar31[5]) &&
       (bVar5 = *(byte *)(((iVar29 >> 0x14 & uVar8) << (bVar23 & 0x1f) | iVar26 >> 0x14 & uVar6) +
                         iVar7), local_5c = (uint)bVar5, bVar5 != bVar4)) {
      pbVar2 = (byte *)(DAT_00825364 + (uint)pbVar30[5] * 4);
      pbVar3 = (byte *)(DAT_00825364 + local_5c * 4);
      pbVar30[5] = *(byte *)((uint)*(byte *)((uint)pbVar2[2] +
                                            iVar13 + (uint)*(byte *)((uint)pbVar3[2] + iVar11) *
                                                     0x20) +
                            DAT_0081d358 +
                            ((uint)*(byte *)((uint)pbVar2[1] +
                                            iVar13 + (uint)*(byte *)((uint)*(byte *)(DAT_00825364 +
                                                                                     1 + local_5c *
                                                                                         4) + iVar12
                                                                    ) * 0x20) +
                            (uint)*(byte *)((uint)*pbVar2 +
                                           iVar13 + (uint)*(byte *)((uint)*pbVar3 + iVar10) * 0x20)
                            * 0x20) * 0x20);
      puVar31[5] = uVar14;
    }
    iVar22 = iVar22 + iVar18;
    iVar26 = iVar26 + iVar25;
    iVar29 = iVar29 + iVar21;
    uVar14 = (ushort)((uint)iVar22 >> 0x10);
    if ((uVar14 < puVar31[6]) &&
       (bVar5 = *(byte *)(((iVar29 >> 0x14 & uVar8) << (bVar23 & 0x1f) | iVar26 >> 0x14 & uVar6) +
                         iVar7), local_5c = (uint)bVar5, bVar5 != bVar4)) {
      pbVar2 = (byte *)(DAT_00825364 + (uint)pbVar30[6] * 4);
      pbVar3 = (byte *)(DAT_00825364 + local_5c * 4);
      pbVar30[6] = *(byte *)((uint)*(byte *)((uint)pbVar2[2] +
                                            iVar13 + (uint)*(byte *)((uint)pbVar3[2] + iVar11) *
                                                     0x20) +
                            DAT_0081d358 +
                            ((uint)*(byte *)((uint)pbVar2[1] +
                                            iVar13 + (uint)*(byte *)((uint)*(byte *)(DAT_00825364 +
                                                                                     1 + local_5c *
                                                                                         4) + iVar12
                                                                    ) * 0x20) +
                            (uint)*(byte *)((uint)*pbVar2 +
                                           iVar13 + (uint)*(byte *)((uint)*pbVar3 + iVar10) * 0x20)
                            * 0x20) * 0x20);
      puVar31[6] = uVar14;
    }
    iVar22 = iVar22 + iVar18;
    uVar14 = (ushort)((uint)iVar22 >> 0x10);
    if ((uVar14 < puVar31[7]) &&
       (bVar5 = *(byte *)(((iVar29 + iVar21 >> 0x14 & uVar8) << (bVar23 & 0x1f) |
                          iVar26 + iVar25 >> 0x14 & uVar6) + iVar7), local_5c = (uint)bVar5,
       bVar5 != bVar4)) {
      pbVar2 = (byte *)(DAT_00825364 + (uint)pbVar30[7] * 4);
      pbVar3 = (byte *)(DAT_00825364 + local_5c * 4);
      pbVar30[7] = *(byte *)((uint)*(byte *)((uint)pbVar2[2] +
                                            iVar13 + (uint)*(byte *)((uint)pbVar3[2] + iVar11) *
                                                     0x20) +
                            DAT_0081d358 +
                            ((uint)*(byte *)((uint)pbVar2[1] +
                                            iVar13 + (uint)*(byte *)((uint)*(byte *)(DAT_00825364 +
                                                                                     1 + local_5c *
                                                                                         4) + iVar12
                                                                    ) * 0x20) +
                            (uint)*(byte *)((uint)*pbVar2 +
                                           iVar13 + (uint)*(byte *)((uint)*pbVar3 + iVar10) * 0x20)
                            * 0x20) * 0x20);
      puVar31[7] = uVar14;
    }
    param_1 = iVar22 + iVar18;
    pbVar30 = pbVar30 + 8;
    puVar31 = puVar31 + 8;
    param_2 = iVar19;
    iVar29 = iVar20;
  }
  uVar27 = uVar27 & 7;
  if (uVar27 == 0) {
    return;
  }
  iVar17 = (int)(iVar24 + (iVar17 >> 3) * uVar27) >> 9;
  iVar24 = (((int)((iVar15 >> 3) * uVar27 + local_24) / iVar17) * 0x40000 - param_2) / (int)uVar27;
  iVar15 = (((int)((iVar16 >> 3) * uVar27 + local_30) / iVar17) * 0x40000 - iVar29) / (int)uVar27;
  switch(uVar27) {
  case 1:
    goto LAB_00522bda;
  case 2:
    goto LAB_00522aaa;
  case 3:
    goto LAB_00522974;
  case 4:
    goto LAB_00522840;
  case 5:
    goto LAB_0052270a;
  case 6:
    break;
  case 7:
    if ((uVar14 < *puVar31) &&
       (bVar5 = *(byte *)(((iVar29 >> 0x14 & uVar8) << (bVar23 & 0x1f) | param_2 >> 0x14 & uVar6) +
                         iVar7), local_5c = (uint)bVar5, bVar5 != bVar4)) {
      pbVar28 = (byte *)(DAT_00825364 + (uint)*pbVar30 * 4);
      pbVar2 = (byte *)(DAT_00825364 + local_5c * 4);
      *pbVar30 = *(byte *)((uint)*(byte *)((uint)pbVar28[2] +
                                          iVar13 + (uint)*(byte *)((uint)pbVar2[2] + iVar11) * 0x20)
                          + DAT_0081d358 +
                            ((uint)*(byte *)((uint)pbVar28[1] +
                                            iVar13 + (uint)*(byte *)((uint)*(byte *)(DAT_00825364 +
                                                                                     1 + local_5c *
                                                                                         4) + iVar12
                                                                    ) * 0x20) +
                            (uint)*(byte *)((uint)*pbVar28 +
                                           iVar13 + (uint)*(byte *)((uint)*pbVar2 + iVar10) * 0x20)
                            * 0x20) * 0x20);
      *puVar31 = uVar14;
    }
    param_1 = param_1 + iVar18;
    iVar29 = iVar29 + iVar15;
    param_2 = iVar24 + param_2;
    puVar31 = puVar31 + 1;
    pbVar30 = pbVar30 + 1;
    break;
  default:
    goto switchD_00522495_default;
  }
  uVar14 = (ushort)((uint)param_1 >> 0x10);
  if ((uVar14 < *puVar31) &&
     (bVar5 = *(byte *)(((iVar29 >> 0x14 & uVar8) << (bVar23 & 0x1f) | param_2 >> 0x14 & uVar6) +
                       iVar7), local_5c = (uint)bVar5, bVar5 != bVar4)) {
    pbVar28 = (byte *)(DAT_00825364 + (uint)*pbVar30 * 4);
    pbVar2 = (byte *)(DAT_00825364 + local_5c * 4);
    *pbVar30 = *(byte *)((uint)*(byte *)((uint)pbVar28[2] +
                                        iVar13 + (uint)*(byte *)((uint)pbVar2[2] + iVar11) * 0x20) +
                        DAT_0081d358 +
                        ((uint)*(byte *)((uint)pbVar28[1] +
                                        iVar13 + (uint)*(byte *)((uint)*(byte *)(DAT_00825364 + 1 +
                                                                                local_5c * 4) +
                                                                iVar12) * 0x20) +
                        (uint)*(byte *)((uint)*pbVar28 +
                                       iVar13 + (uint)*(byte *)((uint)*pbVar2 + iVar10) * 0x20) *
                        0x20) * 0x20);
    *puVar31 = uVar14;
  }
  param_1 = param_1 + iVar18;
  iVar29 = iVar29 + iVar15;
  param_2 = param_2 + iVar24;
  puVar31 = puVar31 + 1;
  pbVar30 = pbVar30 + 1;
LAB_0052270a:
  uVar14 = (ushort)((uint)param_1 >> 0x10);
  if ((uVar14 < *puVar31) &&
     (bVar5 = *(byte *)(((iVar29 >> 0x14 & uVar8) << (bVar23 & 0x1f) | param_2 >> 0x14 & uVar6) +
                       iVar7), local_5c = (uint)bVar5, bVar5 != bVar4)) {
    pbVar28 = (byte *)(DAT_00825364 + (uint)*pbVar30 * 4);
    pbVar2 = (byte *)(DAT_00825364 + local_5c * 4);
    *pbVar30 = *(byte *)((uint)*(byte *)((uint)pbVar28[2] +
                                        iVar13 + (uint)*(byte *)((uint)pbVar2[2] + iVar11) * 0x20) +
                        DAT_0081d358 +
                        ((uint)*(byte *)((uint)pbVar28[1] +
                                        iVar13 + (uint)*(byte *)((uint)*(byte *)(DAT_00825364 + 1 +
                                                                                local_5c * 4) +
                                                                iVar12) * 0x20) +
                        (uint)*(byte *)((uint)*pbVar28 +
                                       iVar13 + (uint)*(byte *)((uint)*pbVar2 + iVar10) * 0x20) *
                        0x20) * 0x20);
    *puVar31 = uVar14;
  }
  param_1 = param_1 + iVar18;
  param_2 = param_2 + iVar24;
  iVar29 = iVar29 + iVar15;
  puVar31 = puVar31 + 1;
  pbVar30 = pbVar30 + 1;
LAB_00522840:
  uVar14 = (ushort)((uint)param_1 >> 0x10);
  if ((uVar14 < *puVar31) &&
     (bVar5 = *(byte *)(((iVar29 >> 0x14 & uVar8) << (bVar23 & 0x1f) | param_2 >> 0x14 & uVar6) +
                       iVar7), local_5c = (uint)bVar5, bVar5 != bVar4)) {
    pbVar28 = (byte *)(DAT_00825364 + (uint)*pbVar30 * 4);
    pbVar2 = (byte *)(DAT_00825364 + local_5c * 4);
    *pbVar30 = *(byte *)((uint)*(byte *)((uint)pbVar28[2] +
                                        iVar13 + (uint)*(byte *)((uint)pbVar2[2] + iVar11) * 0x20) +
                        DAT_0081d358 +
                        ((uint)*(byte *)((uint)pbVar28[1] +
                                        iVar13 + (uint)*(byte *)((uint)*(byte *)(DAT_00825364 + 1 +
                                                                                local_5c * 4) +
                                                                iVar12) * 0x20) +
                        (uint)*(byte *)((uint)*pbVar28 +
                                       iVar13 + (uint)*(byte *)((uint)*pbVar2 + iVar10) * 0x20) *
                        0x20) * 0x20);
    *puVar31 = uVar14;
  }
  param_1 = param_1 + iVar18;
  iVar29 = iVar29 + iVar15;
  param_2 = param_2 + iVar24;
  puVar31 = puVar31 + 1;
  pbVar30 = pbVar30 + 1;
LAB_00522974:
  uVar14 = (ushort)((uint)param_1 >> 0x10);
  if ((uVar14 < *puVar31) &&
     (bVar5 = *(byte *)(((iVar29 >> 0x14 & uVar8) << (bVar23 & 0x1f) | param_2 >> 0x14 & uVar6) +
                       iVar7), local_5c = (uint)bVar5, bVar5 != bVar4)) {
    pbVar28 = (byte *)(DAT_00825364 + (uint)*pbVar30 * 4);
    pbVar2 = (byte *)(DAT_00825364 + local_5c * 4);
    *pbVar30 = *(byte *)((uint)*(byte *)((uint)pbVar28[2] +
                                        iVar13 + (uint)*(byte *)((uint)pbVar2[2] + iVar11) * 0x20) +
                        DAT_0081d358 +
                        ((uint)*(byte *)((uint)pbVar28[1] +
                                        iVar13 + (uint)*(byte *)((uint)*(byte *)(DAT_00825364 + 1 +
                                                                                local_5c * 4) +
                                                                iVar12) * 0x20) +
                        (uint)*(byte *)((uint)*pbVar28 +
                                       iVar13 + (uint)*(byte *)((uint)*pbVar2 + iVar10) * 0x20) *
                        0x20) * 0x20);
    *puVar31 = uVar14;
  }
  param_1 = param_1 + iVar18;
  param_2 = param_2 + iVar24;
  iVar29 = iVar29 + iVar15;
  puVar31 = puVar31 + 1;
  pbVar30 = pbVar30 + 1;
LAB_00522aaa:
  uVar14 = (ushort)((uint)param_1 >> 0x10);
  if ((uVar14 < *puVar31) &&
     (bVar5 = *(byte *)(((iVar29 >> 0x14 & uVar8) << (bVar23 & 0x1f) | param_2 >> 0x14 & uVar6) +
                       iVar7), local_5c = (uint)bVar5, bVar5 != bVar4)) {
    pbVar28 = (byte *)(DAT_00825364 + (uint)*pbVar30 * 4);
    pbVar2 = (byte *)(DAT_00825364 + local_5c * 4);
    *pbVar30 = *(byte *)((uint)*(byte *)((uint)pbVar28[2] +
                                        iVar13 + (uint)*(byte *)((uint)pbVar2[2] + iVar11) * 0x20) +
                        DAT_0081d358 +
                        ((uint)*(byte *)((uint)pbVar28[1] +
                                        iVar13 + (uint)*(byte *)((uint)*(byte *)(DAT_00825364 + 1 +
                                                                                local_5c * 4) +
                                                                iVar12) * 0x20) +
                        (uint)*(byte *)((uint)*pbVar28 +
                                       iVar13 + (uint)*(byte *)((uint)*pbVar2 + iVar10) * 0x20) *
                        0x20) * 0x20);
    *puVar31 = uVar14;
  }
  param_1 = param_1 + iVar18;
  puVar31 = puVar31 + 1;
  param_2 = param_2 + iVar24;
  iVar29 = iVar29 + iVar15;
  pbVar30 = pbVar30 + 1;
LAB_00522bda:
  uVar14 = (ushort)((uint)param_1 >> 0x10);
  if ((uVar14 < *puVar31) &&
     (bVar23 = *(byte *)(((iVar29 >> 0x14 & uVar8) << (bVar23 & 0x1f) | param_2 >> 0x14 & uVar6) +
                        iVar7), local_5c = (uint)bVar23, bVar23 != bVar4)) {
    pbVar28 = (byte *)(DAT_00825364 + (uint)*pbVar30 * 4);
    pbVar2 = (byte *)(DAT_00825364 + local_5c * 4);
    *pbVar30 = *(byte *)((uint)*(byte *)((uint)pbVar28[2] +
                                        iVar13 + (uint)*(byte *)((uint)pbVar2[2] + iVar11) * 0x20) +
                        DAT_0081d358 +
                        ((uint)*(byte *)((uint)pbVar28[1] +
                                        iVar13 + (uint)*(byte *)((uint)*(byte *)(DAT_00825364 + 1 +
                                                                                local_5c * 4) +
                                                                iVar12) * 0x20) +
                        (uint)*(byte *)((uint)*pbVar28 +
                                       iVar13 + (uint)*(byte *)((uint)*pbVar2 + iVar10) * 0x20) *
                        0x20) * 0x20);
    *puVar31 = uVar14;
  }
switchD_00522495_default:
  return;
}


