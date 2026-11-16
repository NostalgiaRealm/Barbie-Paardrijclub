
/* ==== FUN_00577cf0 @ 00577cf0 ==== 
 * signature: undefined __thiscall FUN_00577cf0(void * this, int param_1, int param_2)
 * body: 00577cf0-00579048
 */

void __thiscall FUN_00577cf0(void *this,int param_1,int param_2)

{
  byte *pbVar1;
  byte *pbVar2;
  byte bVar3;
  byte bVar4;
  short sVar5;
  short sVar6;
  short sVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  undefined4 uVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  ushort uVar15;
  int iVar16;
  int iVar17;
  byte *pbVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  byte bVar23;
  ushort uVar24;
  uint uVar25;
  int iVar26;
  int iVar27;
  int iVar28;
  int iVar29;
  byte *pbVar30;
  ushort uVar31;
  int iVar32;
  int iVar33;
  longlong lVar34;
  longlong lVar35;
  uint local_64;
  uint local_34;
  
  iVar8 = *(int *)((int)this + 0x10);
  uVar9 = *(uint *)((int)this + 0x14);
  uVar10 = *(uint *)((int)this + 0x18);
  uVar11 = *(undefined4 *)((int)this + 0x1c);
  lVar34 = __ftol();
  lVar35 = __ftol();
  uVar25 = (int)lVar35 - (int)lVar34;
  if (uVar25 == 0) {
    return;
  }
  sVar5 = *(short *)((int)this + 0x20);
  bVar3 = *(byte *)((int)this + 0xc);
  sVar6 = *(short *)((int)this + 0x24);
  sVar7 = *(short *)((int)this + 0x22);
  iVar12 = *(int *)((int)this + 0x2c);
  iVar13 = *(int *)((int)this + 0x28);
  iVar14 = *(int *)((int)this + 0x30);
  pbVar30 = (byte *)((int)lVar34 + *(int *)this);
  iVar19 = *(int *)(param_1 + 0x18);
  iVar28 = *(int *)(param_1 + 0x1c);
  iVar26 = *(int *)(param_1 + 0x20);
  iVar16 = ((*(int *)(param_2 + 0x18) - iVar19) / (int)uVar25) * 8;
  iVar17 = ((*(int *)(param_2 + 0x1c) - iVar28) / (int)uVar25) * 8;
  pbVar18 = pbVar30 + (uVar25 & 0xfffffff8);
  iVar32 = ((*(int *)(param_2 + 0x20) - iVar26) / (int)uVar25) * 8;
  bVar23 = (byte)uVar11;
  iVar29 = iVar19 / (iVar26 >> 9) << 0x12;
  iVar33 = iVar28 / (iVar26 >> 9) << 0x12;
  while( true ) {
    if (pbVar30 == pbVar18) break;
    iVar19 = iVar19 + iVar16;
    iVar28 = iVar28 + iVar17;
    iVar26 = iVar26 + iVar32;
    iVar20 = (iVar19 / (iVar26 >> 9)) * 0x40000;
    iVar21 = (iVar28 / (iVar26 >> 9)) * 0x40000;
    iVar27 = iVar21 - iVar33 >> 3;
    iVar22 = iVar20 - iVar29 >> 3;
    bVar4 = *(byte *)(((iVar33 >> 0x14 & uVar10) << (bVar23 & 0x1f) | iVar29 >> 0x14 & uVar9) +
                     iVar8);
    local_64 = (uint)bVar4;
    if (bVar4 != bVar3) {
      pbVar1 = (byte *)(DAT_00825364 + (uint)*pbVar30 * 4);
      pbVar2 = (byte *)(DAT_00825364 + local_64 * 4);
      uVar15 = (ushort)*pbVar2 + sVar5;
      if (0x1f < uVar15) {
        uVar15 = 0x1f;
      }
      uVar24 = (ushort)pbVar2[1] + sVar7;
      if (0x1f < uVar24) {
        uVar24 = 0x1f;
      }
      uVar31 = (ushort)pbVar2[2] + sVar6;
      if (0x1f < uVar31) {
        uVar31 = 0x1f;
      }
      *pbVar30 = *(byte *)(((int)((uint)*(byte *)((uint)uVar31 + iVar14) + (uint)pbVar1[2]) >> 1) +
                          DAT_0081d358 +
                          (((int)((uint)*(byte *)((uint)uVar15 + iVar13) + (uint)*pbVar1) >> 1) *
                           0x20 + ((int)((uint)*(byte *)((uint)uVar24 + iVar12) + (uint)pbVar1[1])
                                  >> 1)) * 0x20);
    }
    bVar4 = *(byte *)(((iVar33 + iVar27 >> 0x14 & uVar10) << (bVar23 & 0x1f) |
                      iVar29 + iVar22 >> 0x14 & uVar9) + iVar8);
    local_64 = (uint)bVar4;
    if (bVar4 != bVar3) {
      pbVar1 = (byte *)(DAT_00825364 + (uint)pbVar30[1] * 4);
      pbVar2 = (byte *)(DAT_00825364 + local_64 * 4);
      uVar15 = (ushort)*pbVar2 + sVar5;
      if (0x1f < uVar15) {
        uVar15 = 0x1f;
      }
      uVar24 = (ushort)pbVar2[1] + sVar7;
      if (0x1f < uVar24) {
        uVar24 = 0x1f;
      }
      uVar31 = (ushort)pbVar2[2] + sVar6;
      if (0x1f < uVar31) {
        uVar31 = 0x1f;
      }
      pbVar30[1] = *(byte *)(((int)((uint)*(byte *)((uint)uVar31 + iVar14) + (uint)pbVar1[2]) >> 1)
                            + DAT_0081d358 +
                              (((int)((uint)*(byte *)((uint)uVar15 + iVar13) + (uint)*pbVar1) >> 1)
                               * 0x20 + ((int)((uint)*(byte *)((uint)uVar24 + iVar12) +
                                              (uint)pbVar1[1]) >> 1)) * 0x20);
    }
    iVar33 = iVar33 + iVar27 + iVar27;
    iVar29 = iVar29 + iVar22 + iVar22;
    bVar4 = *(byte *)(((iVar33 >> 0x14 & uVar10) << (bVar23 & 0x1f) | iVar29 >> 0x14 & uVar9) +
                     iVar8);
    local_64 = (uint)bVar4;
    if (bVar4 != bVar3) {
      pbVar1 = (byte *)(DAT_00825364 + (uint)pbVar30[2] * 4);
      pbVar2 = (byte *)(DAT_00825364 + local_64 * 4);
      uVar15 = (ushort)*pbVar2 + sVar5;
      if (0x1f < uVar15) {
        uVar15 = 0x1f;
      }
      uVar24 = (ushort)pbVar2[1] + sVar7;
      if (0x1f < uVar24) {
        uVar24 = 0x1f;
      }
      uVar31 = (ushort)pbVar2[2] + sVar6;
      if (0x1f < uVar31) {
        uVar31 = 0x1f;
      }
      pbVar30[2] = *(byte *)(((int)((uint)*(byte *)((uint)uVar31 + iVar14) + (uint)pbVar1[2]) >> 1)
                            + DAT_0081d358 +
                              (((int)((uint)*(byte *)((uint)uVar15 + iVar13) + (uint)*pbVar1) >> 1)
                               * 0x20 + ((int)((uint)*(byte *)((uint)uVar24 + iVar12) +
                                              (uint)pbVar1[1]) >> 1)) * 0x20);
    }
    iVar33 = iVar33 + iVar27;
    iVar29 = iVar29 + iVar22;
    bVar4 = *(byte *)(((iVar33 >> 0x14 & uVar10) << (bVar23 & 0x1f) | iVar29 >> 0x14 & uVar9) +
                     iVar8);
    local_64 = (uint)bVar4;
    if (bVar4 != bVar3) {
      pbVar1 = (byte *)(DAT_00825364 + (uint)pbVar30[3] * 4);
      pbVar2 = (byte *)(DAT_00825364 + local_64 * 4);
      uVar15 = (ushort)*pbVar2 + sVar5;
      if (0x1f < uVar15) {
        uVar15 = 0x1f;
      }
      uVar24 = (ushort)pbVar2[1] + sVar7;
      if (0x1f < uVar24) {
        uVar24 = 0x1f;
      }
      uVar31 = (ushort)pbVar2[2] + sVar6;
      if (0x1f < uVar31) {
        uVar31 = 0x1f;
      }
      pbVar30[3] = *(byte *)(((int)((uint)*(byte *)((uint)uVar31 + iVar14) + (uint)pbVar1[2]) >> 1)
                            + DAT_0081d358 +
                              (((int)((uint)*(byte *)((uint)uVar15 + iVar13) + (uint)*pbVar1) >> 1)
                               * 0x20 + ((int)((uint)*(byte *)((uint)uVar24 + iVar12) +
                                              (uint)pbVar1[1]) >> 1)) * 0x20);
    }
    iVar33 = iVar33 + iVar27;
    iVar29 = iVar29 + iVar22;
    bVar4 = *(byte *)(((iVar33 >> 0x14 & uVar10) << (bVar23 & 0x1f) | iVar29 >> 0x14 & uVar9) +
                     iVar8);
    local_64 = (uint)bVar4;
    if (bVar4 != bVar3) {
      pbVar1 = (byte *)(DAT_00825364 + (uint)pbVar30[4] * 4);
      pbVar2 = (byte *)(DAT_00825364 + local_64 * 4);
      uVar15 = (ushort)*pbVar2 + sVar5;
      if (0x1f < uVar15) {
        uVar15 = 0x1f;
      }
      uVar24 = (ushort)pbVar2[1] + sVar7;
      if (0x1f < uVar24) {
        uVar24 = 0x1f;
      }
      uVar31 = (ushort)pbVar2[2] + sVar6;
      if (0x1f < uVar31) {
        uVar31 = 0x1f;
      }
      pbVar30[4] = *(byte *)(((int)((uint)*(byte *)((uint)uVar31 + iVar14) + (uint)pbVar1[2]) >> 1)
                            + DAT_0081d358 +
                              (((int)((uint)*(byte *)((uint)uVar15 + iVar13) + (uint)*pbVar1) >> 1)
                               * 0x20 + ((int)((uint)*(byte *)((uint)uVar24 + iVar12) +
                                              (uint)pbVar1[1]) >> 1)) * 0x20);
    }
    iVar33 = iVar33 + iVar27;
    iVar29 = iVar29 + iVar22;
    bVar4 = *(byte *)(((iVar33 >> 0x14 & uVar10) << (bVar23 & 0x1f) | iVar29 >> 0x14 & uVar9) +
                     iVar8);
    local_64 = (uint)bVar4;
    if (bVar4 != bVar3) {
      pbVar1 = (byte *)(DAT_00825364 + (uint)pbVar30[5] * 4);
      pbVar2 = (byte *)(DAT_00825364 + local_64 * 4);
      uVar15 = (ushort)*pbVar2 + sVar5;
      if (0x1f < uVar15) {
        uVar15 = 0x1f;
      }
      uVar24 = (ushort)pbVar2[1] + sVar7;
      if (0x1f < uVar24) {
        uVar24 = 0x1f;
      }
      uVar31 = (ushort)pbVar2[2] + sVar6;
      if (0x1f < uVar31) {
        uVar31 = 0x1f;
      }
      pbVar30[5] = *(byte *)(((int)((uint)*(byte *)((uint)uVar31 + iVar14) + (uint)pbVar1[2]) >> 1)
                            + DAT_0081d358 +
                              (((int)((uint)*(byte *)((uint)uVar15 + iVar13) + (uint)*pbVar1) >> 1)
                               * 0x20 + ((int)((uint)*(byte *)((uint)uVar24 + iVar12) +
                                              (uint)pbVar1[1]) >> 1)) * 0x20);
    }
    iVar33 = iVar33 + iVar27;
    iVar29 = iVar29 + iVar22;
    bVar4 = *(byte *)(((iVar33 >> 0x14 & uVar10) << (bVar23 & 0x1f) | iVar29 >> 0x14 & uVar9) +
                     iVar8);
    local_64 = (uint)bVar4;
    if (bVar4 != bVar3) {
      pbVar1 = (byte *)(DAT_00825364 + (uint)pbVar30[6] * 4);
      pbVar2 = (byte *)(DAT_00825364 + local_64 * 4);
      uVar15 = (ushort)*pbVar2 + sVar5;
      if (0x1f < uVar15) {
        uVar15 = 0x1f;
      }
      uVar24 = (ushort)pbVar2[1] + sVar7;
      if (0x1f < uVar24) {
        uVar24 = 0x1f;
      }
      uVar31 = (ushort)pbVar2[2] + sVar6;
      if (0x1f < uVar31) {
        uVar31 = 0x1f;
      }
      pbVar30[6] = *(byte *)(((int)((uint)*(byte *)((uint)uVar31 + iVar14) + (uint)pbVar1[2]) >> 1)
                            + DAT_0081d358 +
                              (((int)((uint)*(byte *)((uint)uVar15 + iVar13) + (uint)*pbVar1) >> 1)
                               * 0x20 + ((int)((uint)*(byte *)((uint)uVar24 + iVar12) +
                                              (uint)pbVar1[1]) >> 1)) * 0x20);
    }
    bVar4 = *(byte *)(((iVar27 + iVar33 >> 0x14 & uVar10) << (bVar23 & 0x1f) |
                      iVar22 + iVar29 >> 0x14 & uVar9) + iVar8);
    local_64 = (uint)bVar4;
    if (bVar4 != bVar3) {
      pbVar1 = (byte *)(DAT_00825364 + (uint)pbVar30[7] * 4);
      pbVar2 = (byte *)(DAT_00825364 + local_64 * 4);
      uVar15 = (ushort)*pbVar2 + sVar5;
      if (0x1f < uVar15) {
        uVar15 = 0x1f;
      }
      uVar24 = (ushort)pbVar2[1] + sVar7;
      if (0x1f < uVar24) {
        uVar24 = 0x1f;
      }
      uVar31 = (ushort)*(byte *)(DAT_00825364 + 2 + local_64 * 4) + sVar6;
      if (0x1f < uVar31) {
        uVar31 = 0x1f;
      }
      pbVar30[7] = *(byte *)(((int)((uint)*(byte *)((uint)uVar31 + iVar14) + (uint)pbVar1[2]) >> 1)
                            + DAT_0081d358 +
                              (((int)((uint)*(byte *)((uint)uVar15 + iVar13) + (uint)*pbVar1) >> 1)
                               * 0x20 + ((int)((uint)*(byte *)((uint)uVar24 + iVar12) +
                                              (uint)pbVar1[1]) >> 1)) * 0x20);
    }
    pbVar30 = pbVar30 + 8;
    iVar29 = iVar20;
    iVar33 = iVar21;
  }
  uVar25 = uVar25 & 7;
  if (uVar25 == 0) {
    return;
  }
  iVar26 = (int)(iVar26 + (iVar32 >> 3) * uVar25) >> 9;
  iVar19 = (((int)((iVar16 >> 3) * uVar25 + iVar19) / iVar26) * 0x40000 - iVar29) / (int)uVar25;
  iVar28 = (((int)((iVar17 >> 3) * uVar25 + iVar28) / iVar26) * 0x40000 - iVar33) / (int)uVar25;
  local_64 = iVar29;
  switch(uVar25) {
  case 1:
    goto LAB_00578f41;
  case 2:
    goto LAB_00578e12;
  case 3:
    goto LAB_00578cdf;
  case 4:
    goto LAB_00578bac;
  case 5:
    goto LAB_00578a79;
  case 6:
    break;
  case 7:
    bVar4 = *(byte *)(((iVar33 >> 0x14 & uVar10) << (bVar23 & 0x1f) | iVar29 >> 0x14 & uVar9) +
                     iVar8);
    local_34 = (uint)bVar4;
    if (bVar4 != bVar3) {
      pbVar18 = (byte *)(DAT_00825364 + (uint)*pbVar30 * 4);
      pbVar1 = (byte *)(DAT_00825364 + local_34 * 4);
      uVar15 = (ushort)*pbVar1 + sVar5;
      if (0x1f < uVar15) {
        uVar15 = 0x1f;
      }
      uVar24 = (ushort)*(byte *)(DAT_00825364 + 1 + local_34 * 4) + sVar7;
      if (0x1f < uVar24) {
        uVar24 = 0x1f;
      }
      uVar31 = (ushort)pbVar1[2] + sVar6;
      if (0x1f < uVar31) {
        uVar31 = 0x1f;
      }
      *pbVar30 = *(byte *)(((int)((uint)*(byte *)((uint)uVar31 + iVar14) + (uint)pbVar18[2]) >> 1) +
                          DAT_0081d358 +
                          (((int)((uint)*(byte *)((uint)uVar15 + iVar13) + (uint)*pbVar18) >> 1) *
                           0x20 + ((int)((uint)*(byte *)((uint)uVar24 + iVar12) + (uint)pbVar18[1])
                                  >> 1)) * 0x20);
    }
    iVar33 = iVar33 + iVar28;
    pbVar30 = pbVar30 + 1;
    local_64 = iVar19 + iVar29;
    break;
  default:
    goto switchD_00578802_default;
  }
  bVar4 = *(byte *)(((iVar33 >> 0x14 & uVar10) << (bVar23 & 0x1f) | (int)local_64 >> 0x14 & uVar9) +
                   iVar8);
  local_34 = (uint)bVar4;
  if (bVar4 != bVar3) {
    pbVar18 = (byte *)(DAT_00825364 + (uint)*pbVar30 * 4);
    pbVar1 = (byte *)(DAT_00825364 + local_34 * 4);
    uVar15 = (ushort)*pbVar1 + sVar5;
    if (0x1f < uVar15) {
      uVar15 = 0x1f;
    }
    uVar24 = (ushort)*(byte *)(DAT_00825364 + 1 + local_34 * 4) + sVar7;
    if (0x1f < uVar24) {
      uVar24 = 0x1f;
    }
    uVar31 = (ushort)pbVar1[2] + sVar6;
    if (0x1f < uVar31) {
      uVar31 = 0x1f;
    }
    *pbVar30 = *(byte *)(((int)((uint)*(byte *)((uint)uVar31 + iVar14) + (uint)pbVar18[2]) >> 1) +
                        DAT_0081d358 +
                        (((int)((uint)*(byte *)((uint)uVar15 + iVar13) + (uint)*pbVar18) >> 1) *
                         0x20 + ((int)((uint)*(byte *)((uint)uVar24 + iVar12) + (uint)pbVar18[1]) >>
                                1)) * 0x20);
  }
  iVar33 = iVar33 + iVar28;
  pbVar30 = pbVar30 + 1;
  local_64 = local_64 + iVar19;
LAB_00578a79:
  bVar4 = *(byte *)(((iVar33 >> 0x14 & uVar10) << (bVar23 & 0x1f) | (int)local_64 >> 0x14 & uVar9) +
                   iVar8);
  local_34 = (uint)bVar4;
  if (bVar4 != bVar3) {
    pbVar18 = (byte *)(DAT_00825364 + (uint)*pbVar30 * 4);
    pbVar1 = (byte *)(DAT_00825364 + local_34 * 4);
    uVar15 = (ushort)*pbVar1 + sVar5;
    if (0x1f < uVar15) {
      uVar15 = 0x1f;
    }
    uVar24 = (ushort)*(byte *)(DAT_00825364 + 1 + local_34 * 4) + sVar7;
    if (0x1f < uVar24) {
      uVar24 = 0x1f;
    }
    uVar31 = (ushort)pbVar1[2] + sVar6;
    if (0x1f < uVar31) {
      uVar31 = 0x1f;
    }
    *pbVar30 = *(byte *)(((int)((uint)*(byte *)((uint)uVar31 + iVar14) + (uint)pbVar18[2]) >> 1) +
                        DAT_0081d358 +
                        (((int)((uint)*(byte *)((uint)uVar15 + iVar13) + (uint)*pbVar18) >> 1) *
                         0x20 + ((int)((uint)*(byte *)((uint)uVar24 + iVar12) + (uint)pbVar18[1]) >>
                                1)) * 0x20);
  }
  iVar33 = iVar33 + iVar28;
  pbVar30 = pbVar30 + 1;
  local_64 = local_64 + iVar19;
LAB_00578bac:
  bVar4 = *(byte *)(((iVar33 >> 0x14 & uVar10) << (bVar23 & 0x1f) | (int)local_64 >> 0x14 & uVar9) +
                   iVar8);
  local_34 = (uint)bVar4;
  if (bVar4 != bVar3) {
    pbVar18 = (byte *)(DAT_00825364 + (uint)*pbVar30 * 4);
    pbVar1 = (byte *)(DAT_00825364 + local_34 * 4);
    uVar15 = (ushort)*pbVar1 + sVar5;
    if (0x1f < uVar15) {
      uVar15 = 0x1f;
    }
    uVar24 = (ushort)*(byte *)(DAT_00825364 + 1 + local_34 * 4) + sVar7;
    if (0x1f < uVar24) {
      uVar24 = 0x1f;
    }
    uVar31 = (ushort)pbVar1[2] + sVar6;
    if (0x1f < uVar31) {
      uVar31 = 0x1f;
    }
    *pbVar30 = *(byte *)(((int)((uint)*(byte *)((uint)uVar31 + iVar14) + (uint)pbVar18[2]) >> 1) +
                        DAT_0081d358 +
                        (((int)((uint)*(byte *)((uint)uVar15 + iVar13) + (uint)*pbVar18) >> 1) *
                         0x20 + ((int)((uint)*(byte *)((uint)uVar24 + iVar12) + (uint)pbVar18[1]) >>
                                1)) * 0x20);
  }
  iVar33 = iVar33 + iVar28;
  pbVar30 = pbVar30 + 1;
  local_64 = local_64 + iVar19;
LAB_00578cdf:
  bVar4 = *(byte *)(((iVar33 >> 0x14 & uVar10) << (bVar23 & 0x1f) | (int)local_64 >> 0x14 & uVar9) +
                   iVar8);
  local_34 = (uint)bVar4;
  if (bVar4 != bVar3) {
    pbVar18 = (byte *)(DAT_00825364 + (uint)*pbVar30 * 4);
    pbVar1 = (byte *)(DAT_00825364 + local_34 * 4);
    uVar15 = (ushort)*pbVar1 + sVar5;
    if (0x1f < uVar15) {
      uVar15 = 0x1f;
    }
    uVar24 = (ushort)*(byte *)(DAT_00825364 + 1 + local_34 * 4) + sVar7;
    if (0x1f < uVar24) {
      uVar24 = 0x1f;
    }
    uVar31 = (ushort)pbVar1[2] + sVar6;
    if (0x1f < uVar31) {
      uVar31 = 0x1f;
    }
    *pbVar30 = *(byte *)(((int)((uint)*(byte *)((uint)uVar31 + iVar14) + (uint)pbVar18[2]) >> 1) +
                        DAT_0081d358 +
                        (((int)((uint)*(byte *)((uint)uVar15 + iVar13) + (uint)*pbVar18) >> 1) *
                         0x20 + ((int)((uint)*(byte *)((uint)uVar24 + iVar12) + (uint)pbVar18[1]) >>
                                1)) * 0x20);
  }
  iVar33 = iVar33 + iVar28;
  pbVar30 = pbVar30 + 1;
  local_64 = local_64 + iVar19;
LAB_00578e12:
  bVar4 = *(byte *)(((iVar33 >> 0x14 & uVar10) << (bVar23 & 0x1f) | (int)local_64 >> 0x14 & uVar9) +
                   iVar8);
  local_34 = (uint)bVar4;
  if (bVar4 != bVar3) {
    pbVar18 = (byte *)(DAT_00825364 + (uint)*pbVar30 * 4);
    pbVar1 = (byte *)(DAT_00825364 + local_34 * 4);
    uVar15 = (ushort)*pbVar1 + sVar5;
    if (0x1f < uVar15) {
      uVar15 = 0x1f;
    }
    uVar24 = (ushort)*(byte *)(DAT_00825364 + 1 + local_34 * 4) + sVar7;
    if (0x1f < uVar24) {
      uVar24 = 0x1f;
    }
    uVar31 = (ushort)pbVar1[2] + sVar6;
    if (0x1f < uVar31) {
      uVar31 = 0x1f;
    }
    *pbVar30 = *(byte *)(((int)((uint)*(byte *)((uint)uVar31 + iVar14) + (uint)pbVar18[2]) >> 1) +
                        DAT_0081d358 +
                        (((int)((uint)*(byte *)((uint)uVar15 + iVar13) + (uint)*pbVar18) >> 1) *
                         0x20 + ((int)((uint)*(byte *)((uint)uVar24 + iVar12) + (uint)pbVar18[1]) >>
                                1)) * 0x20);
  }
  iVar33 = iVar33 + iVar28;
  pbVar30 = pbVar30 + 1;
  local_64 = local_64 + iVar19;
LAB_00578f41:
  bVar23 = *(byte *)(((iVar33 >> 0x14 & uVar10) << (bVar23 & 0x1f) | (int)local_64 >> 0x14 & uVar9)
                    + iVar8);
  local_34 = (uint)bVar23;
  if (bVar23 != bVar3) {
    pbVar18 = (byte *)(DAT_00825364 + (uint)*pbVar30 * 4);
    pbVar1 = (byte *)(DAT_00825364 + local_34 * 4);
    uVar15 = (ushort)*pbVar1 + sVar5;
    if (0x1f < uVar15) {
      uVar15 = 0x1f;
    }
    uVar24 = (ushort)pbVar1[1] + sVar7;
    if (0x1f < uVar24) {
      uVar24 = 0x1f;
    }
    uVar31 = (ushort)*(byte *)(DAT_00825364 + 2 + local_34 * 4) + sVar6;
    if (0x1f < uVar31) {
      uVar31 = 0x1f;
    }
    *pbVar30 = *(byte *)(((int)((uint)*(byte *)((uint)uVar31 + iVar14) + (uint)pbVar18[2]) >> 1) +
                        DAT_0081d358 +
                        (((int)((uint)*(byte *)((uint)uVar15 + iVar13) + (uint)*pbVar18) >> 1) *
                         0x20 + ((int)((uint)*(byte *)((uint)uVar24 + iVar12) + (uint)pbVar18[1]) >>
                                1)) * 0x20);
  }
switchD_00578802_default:
  return;
}


