
/* ==== FUN_00572990 @ 00572990 ==== 
 * signature: undefined __thiscall FUN_00572990(void * this, int param_1, uint param_2)
 * body: 00572990-00573c23
 */

void __thiscall FUN_00572990(void *this,int param_1,uint param_2)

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
  uint uVar15;
  int iVar16;
  int iVar17;
  byte *pbVar18;
  int iVar19;
  uint uVar20;
  int iVar21;
  int iVar22;
  byte bVar23;
  ushort uVar24;
  uint uVar25;
  int iVar26;
  int iVar27;
  ushort uVar28;
  int iVar29;
  int iVar30;
  byte *pbVar31;
  ushort uVar32;
  int iVar33;
  int iVar34;
  longlong lVar35;
  longlong lVar36;
  uint local_34;
  
  iVar8 = *(int *)((int)this + 0x10);
  uVar9 = *(uint *)((int)this + 0x14);
  uVar10 = *(uint *)((int)this + 0x18);
  uVar11 = *(undefined4 *)((int)this + 0x1c);
  lVar35 = __ftol();
  lVar36 = __ftol();
  uVar25 = (int)lVar36 - (int)lVar35;
  if (uVar25 == 0) {
    return;
  }
  iVar12 = *(int *)((int)this + 0x20);
  bVar3 = *(byte *)((int)this + 0xc);
  iVar13 = *(int *)((int)this + 0x28);
  iVar14 = *(int *)((int)this + 0x24);
  sVar5 = *(short *)((int)this + 0x2e);
  sVar6 = *(short *)((int)this + 0x2c);
  sVar7 = *(short *)((int)this + 0x30);
  pbVar31 = (byte *)((int)lVar35 + *(int *)this);
  iVar19 = *(int *)(param_1 + 0x18);
  iVar29 = *(int *)(param_1 + 0x1c);
  iVar26 = *(int *)(param_1 + 0x20);
  iVar16 = ((*(int *)(param_2 + 0x18) - iVar19) / (int)uVar25) * 8;
  iVar17 = ((*(int *)(param_2 + 0x1c) - iVar29) / (int)uVar25) * 8;
  pbVar18 = pbVar31 + (uVar25 & 0xfffffff8);
  iVar33 = ((*(int *)(param_2 + 0x20) - iVar26) / (int)uVar25) * 8;
  bVar23 = (byte)uVar11;
  uVar15 = iVar19 / (iVar26 >> 9) << 0x12;
  iVar30 = iVar29 / (iVar26 >> 9) << 0x12;
  while( true ) {
    if (pbVar31 == pbVar18) break;
    iVar19 = iVar19 + iVar16;
    iVar29 = iVar29 + iVar17;
    iVar26 = iVar26 + iVar33;
    uVar20 = (iVar19 / (iVar26 >> 9)) * 0x40000;
    iVar21 = (iVar29 / (iVar26 >> 9)) * 0x40000;
    iVar27 = iVar21 - iVar30 >> 3;
    iVar22 = (int)(uVar20 - uVar15) >> 3;
    bVar4 = *(byte *)(((iVar30 >> 0x14 & uVar10) << (bVar23 & 0x1f) | (int)uVar15 >> 0x14 & uVar9) +
                     iVar8);
    param_2 = (uint)bVar4;
    if (bVar4 != bVar3) {
      pbVar1 = (byte *)(DAT_00825364 + (uint)*pbVar31 * 4);
      pbVar2 = (byte *)(DAT_00825364 + param_2 * 4);
      uVar24 = (ushort)*(byte *)((uint)*pbVar2 + iVar12) + sVar6;
      if (0x1f < uVar24) {
        uVar24 = 0x1f;
      }
      uVar28 = (ushort)*(byte *)((uint)*(byte *)(DAT_00825364 + 1 + param_2 * 4) + iVar14) + sVar5;
      if (0x1f < uVar28) {
        uVar28 = 0x1f;
      }
      uVar32 = (ushort)*(byte *)((uint)pbVar2[2] + iVar13) + sVar7;
      if (0x1f < uVar32) {
        uVar32 = 0x1f;
      }
      *pbVar31 = *(byte *)(((int)((uint)pbVar1[2] + (uint)uVar32) >> 1) +
                          DAT_0081d358 +
                          (((int)((uint)uVar24 + (uint)*pbVar1) >> 1) * 0x20 +
                          ((int)((uint)pbVar1[1] + (uint)uVar28) >> 1)) * 0x20);
    }
    bVar4 = *(byte *)(((iVar30 + iVar27 >> 0x14 & uVar10) << (bVar23 & 0x1f) |
                      (int)(uVar15 + iVar22) >> 0x14 & uVar9) + iVar8);
    param_2 = (uint)bVar4;
    if (bVar4 != bVar3) {
      pbVar1 = (byte *)(DAT_00825364 + (uint)pbVar31[1] * 4);
      pbVar2 = (byte *)(DAT_00825364 + param_2 * 4);
      uVar24 = (ushort)*(byte *)((uint)*pbVar2 + iVar12) + sVar6;
      if (0x1f < uVar24) {
        uVar24 = 0x1f;
      }
      uVar28 = (ushort)*(byte *)((uint)*(byte *)(DAT_00825364 + 1 + param_2 * 4) + iVar14) + sVar5;
      if (0x1f < uVar28) {
        uVar28 = 0x1f;
      }
      uVar32 = (ushort)*(byte *)((uint)pbVar2[2] + iVar13) + sVar7;
      if (0x1f < uVar32) {
        uVar32 = 0x1f;
      }
      pbVar31[1] = *(byte *)(((int)((uint)pbVar1[2] + (uint)uVar32) >> 1) +
                            DAT_0081d358 +
                            (((int)((uint)uVar24 + (uint)*pbVar1) >> 1) * 0x20 +
                            ((int)((uint)pbVar1[1] + (uint)uVar28) >> 1)) * 0x20);
    }
    iVar30 = iVar30 + iVar27 + iVar27;
    iVar34 = uVar15 + iVar22 + iVar22;
    bVar4 = *(byte *)(((iVar30 >> 0x14 & uVar10) << (bVar23 & 0x1f) | iVar34 >> 0x14 & uVar9) +
                     iVar8);
    param_2 = (uint)bVar4;
    if (bVar4 != bVar3) {
      pbVar1 = (byte *)(DAT_00825364 + (uint)pbVar31[2] * 4);
      pbVar2 = (byte *)(DAT_00825364 + param_2 * 4);
      uVar24 = (ushort)*(byte *)((uint)*pbVar2 + iVar12) + sVar6;
      if (0x1f < uVar24) {
        uVar24 = 0x1f;
      }
      uVar28 = (ushort)*(byte *)((uint)*(byte *)(DAT_00825364 + 1 + param_2 * 4) + iVar14) + sVar5;
      if (0x1f < uVar28) {
        uVar28 = 0x1f;
      }
      uVar32 = (ushort)*(byte *)((uint)pbVar2[2] + iVar13) + sVar7;
      if (0x1f < uVar32) {
        uVar32 = 0x1f;
      }
      pbVar31[2] = *(byte *)(((int)((uint)pbVar1[2] + (uint)uVar32) >> 1) +
                            DAT_0081d358 +
                            (((int)((uint)uVar24 + (uint)*pbVar1) >> 1) * 0x20 +
                            ((int)((uint)pbVar1[1] + (uint)uVar28) >> 1)) * 0x20);
    }
    iVar30 = iVar30 + iVar27;
    iVar34 = iVar34 + iVar22;
    bVar4 = *(byte *)(((iVar30 >> 0x14 & uVar10) << (bVar23 & 0x1f) | iVar34 >> 0x14 & uVar9) +
                     iVar8);
    param_2 = (uint)bVar4;
    if (bVar4 != bVar3) {
      pbVar1 = (byte *)(DAT_00825364 + (uint)pbVar31[3] * 4);
      pbVar2 = (byte *)(DAT_00825364 + param_2 * 4);
      uVar24 = (ushort)*(byte *)((uint)*pbVar2 + iVar12) + sVar6;
      if (0x1f < uVar24) {
        uVar24 = 0x1f;
      }
      uVar28 = (ushort)*(byte *)((uint)*(byte *)(DAT_00825364 + 1 + param_2 * 4) + iVar14) + sVar5;
      if (0x1f < uVar28) {
        uVar28 = 0x1f;
      }
      uVar32 = (ushort)*(byte *)((uint)pbVar2[2] + iVar13) + sVar7;
      if (0x1f < uVar32) {
        uVar32 = 0x1f;
      }
      pbVar31[3] = *(byte *)(((int)((uint)pbVar1[2] + (uint)uVar32) >> 1) +
                            DAT_0081d358 +
                            (((int)((uint)uVar24 + (uint)*pbVar1) >> 1) * 0x20 +
                            ((int)((uint)pbVar1[1] + (uint)uVar28) >> 1)) * 0x20);
    }
    iVar30 = iVar30 + iVar27;
    iVar34 = iVar34 + iVar22;
    bVar4 = *(byte *)(((iVar30 >> 0x14 & uVar10) << (bVar23 & 0x1f) | iVar34 >> 0x14 & uVar9) +
                     iVar8);
    param_2 = (uint)bVar4;
    if (bVar4 != bVar3) {
      pbVar1 = (byte *)(DAT_00825364 + (uint)pbVar31[4] * 4);
      pbVar2 = (byte *)(DAT_00825364 + param_2 * 4);
      uVar24 = (ushort)*(byte *)((uint)*pbVar2 + iVar12) + sVar6;
      if (0x1f < uVar24) {
        uVar24 = 0x1f;
      }
      uVar28 = (ushort)*(byte *)((uint)*(byte *)(DAT_00825364 + 1 + param_2 * 4) + iVar14) + sVar5;
      if (0x1f < uVar28) {
        uVar28 = 0x1f;
      }
      uVar32 = (ushort)*(byte *)((uint)pbVar2[2] + iVar13) + sVar7;
      if (0x1f < uVar32) {
        uVar32 = 0x1f;
      }
      pbVar31[4] = *(byte *)(((int)((uint)pbVar1[2] + (uint)uVar32) >> 1) +
                            DAT_0081d358 +
                            (((int)((uint)uVar24 + (uint)*pbVar1) >> 1) * 0x20 +
                            ((int)((uint)pbVar1[1] + (uint)uVar28) >> 1)) * 0x20);
    }
    iVar30 = iVar30 + iVar27;
    iVar34 = iVar34 + iVar22;
    bVar4 = *(byte *)(((iVar30 >> 0x14 & uVar10) << (bVar23 & 0x1f) | iVar34 >> 0x14 & uVar9) +
                     iVar8);
    param_2 = (uint)bVar4;
    if (bVar4 != bVar3) {
      pbVar1 = (byte *)(DAT_00825364 + (uint)pbVar31[5] * 4);
      pbVar2 = (byte *)(DAT_00825364 + param_2 * 4);
      uVar24 = (ushort)*(byte *)((uint)*pbVar2 + iVar12) + sVar6;
      if (0x1f < uVar24) {
        uVar24 = 0x1f;
      }
      uVar28 = (ushort)*(byte *)((uint)*(byte *)(DAT_00825364 + 1 + param_2 * 4) + iVar14) + sVar5;
      if (0x1f < uVar28) {
        uVar28 = 0x1f;
      }
      uVar32 = (ushort)*(byte *)((uint)pbVar2[2] + iVar13) + sVar7;
      if (0x1f < uVar32) {
        uVar32 = 0x1f;
      }
      pbVar31[5] = *(byte *)(((int)((uint)pbVar1[2] + (uint)uVar32) >> 1) +
                            DAT_0081d358 +
                            (((int)((uint)uVar24 + (uint)*pbVar1) >> 1) * 0x20 +
                            ((int)((uint)pbVar1[1] + (uint)uVar28) >> 1)) * 0x20);
    }
    iVar30 = iVar30 + iVar27;
    iVar34 = iVar34 + iVar22;
    bVar4 = *(byte *)(((iVar30 >> 0x14 & uVar10) << (bVar23 & 0x1f) | iVar34 >> 0x14 & uVar9) +
                     iVar8);
    param_2 = (uint)bVar4;
    if (bVar4 != bVar3) {
      pbVar1 = (byte *)(DAT_00825364 + (uint)pbVar31[6] * 4);
      pbVar2 = (byte *)(DAT_00825364 + param_2 * 4);
      uVar24 = (ushort)*(byte *)((uint)*pbVar2 + iVar12) + sVar6;
      if (0x1f < uVar24) {
        uVar24 = 0x1f;
      }
      uVar28 = (ushort)*(byte *)((uint)*(byte *)(DAT_00825364 + 1 + param_2 * 4) + iVar14) + sVar5;
      if (0x1f < uVar28) {
        uVar28 = 0x1f;
      }
      uVar32 = (ushort)*(byte *)((uint)pbVar2[2] + iVar13) + sVar7;
      if (0x1f < uVar32) {
        uVar32 = 0x1f;
      }
      pbVar31[6] = *(byte *)(((int)((uint)pbVar1[2] + (uint)uVar32) >> 1) +
                            DAT_0081d358 +
                            (((int)((uint)uVar24 + (uint)*pbVar1) >> 1) * 0x20 +
                            ((int)((uint)pbVar1[1] + (uint)uVar28) >> 1)) * 0x20);
    }
    bVar4 = *(byte *)(((iVar27 + iVar30 >> 0x14 & uVar10) << (bVar23 & 0x1f) |
                      iVar22 + iVar34 >> 0x14 & uVar9) + iVar8);
    param_2 = (uint)bVar4;
    if (bVar4 != bVar3) {
      pbVar1 = (byte *)(DAT_00825364 + (uint)pbVar31[7] * 4);
      pbVar2 = (byte *)(DAT_00825364 + param_2 * 4);
      uVar24 = (ushort)*(byte *)((uint)*pbVar2 + iVar12) + sVar6;
      if (0x1f < uVar24) {
        uVar24 = 0x1f;
      }
      uVar28 = (ushort)*(byte *)((uint)pbVar2[1] + iVar14) + sVar5;
      if (0x1f < uVar28) {
        uVar28 = 0x1f;
      }
      uVar32 = (ushort)*(byte *)((uint)pbVar2[2] + iVar13) + sVar7;
      if (0x1f < uVar32) {
        uVar32 = 0x1f;
      }
      pbVar31[7] = *(byte *)(((int)((uint)pbVar1[2] + (uint)uVar32) >> 1) +
                            DAT_0081d358 +
                            (((int)((uint)uVar24 + (uint)*pbVar1) >> 1) * 0x20 +
                            ((int)((uint)pbVar1[1] + (uint)uVar28) >> 1)) * 0x20);
    }
    pbVar31 = pbVar31 + 8;
    uVar15 = uVar20;
    iVar30 = iVar21;
  }
  uVar25 = uVar25 & 7;
  if (uVar25 == 0) {
    return;
  }
  iVar26 = (int)(iVar26 + (iVar33 >> 3) * uVar25) >> 9;
  iVar19 = (int)(((int)((iVar16 >> 3) * uVar25 + iVar19) / iVar26) * 0x40000 - uVar15) / (int)uVar25
  ;
  iVar29 = (((int)((iVar17 >> 3) * uVar25 + iVar29) / iVar26) * 0x40000 - iVar30) / (int)uVar25;
  param_2 = uVar15;
  switch(uVar25) {
  case 1:
    goto LAB_00573b22;
  case 2:
    goto LAB_005739fe;
  case 3:
    goto LAB_005738d2;
  case 4:
    goto LAB_005737aa;
  case 5:
    goto LAB_00573682;
  case 6:
    break;
  case 7:
    bVar4 = *(byte *)(((iVar30 >> 0x14 & uVar10) << (bVar23 & 0x1f) | (int)uVar15 >> 0x14 & uVar9) +
                     iVar8);
    local_34 = (uint)bVar4;
    if (bVar4 != bVar3) {
      pbVar18 = (byte *)(DAT_00825364 + (uint)*pbVar31 * 4);
      pbVar1 = (byte *)(DAT_00825364 + local_34 * 4);
      uVar24 = (ushort)*(byte *)((uint)*pbVar1 + iVar12) + sVar6;
      if (0x1f < uVar24) {
        uVar24 = 0x1f;
      }
      uVar28 = (ushort)*(byte *)((uint)*(byte *)(DAT_00825364 + 1 + local_34 * 4) + iVar14) + sVar5;
      if (0x1f < uVar28) {
        uVar28 = 0x1f;
      }
      uVar32 = (ushort)*(byte *)((uint)pbVar1[2] + iVar13) + sVar7;
      if (0x1f < uVar32) {
        uVar32 = 0x1f;
      }
      *pbVar31 = *(byte *)(((int)((uint)pbVar18[2] + (uint)uVar32) >> 1) +
                          DAT_0081d358 +
                          (((int)((uint)uVar24 + (uint)*pbVar18) >> 1) * 0x20 +
                          ((int)((uint)pbVar18[1] + (uint)uVar28) >> 1)) * 0x20);
    }
    iVar30 = iVar30 + iVar29;
    pbVar31 = pbVar31 + 1;
    param_2 = iVar19 + uVar15;
    break;
  default:
    goto switchD_00573429_default;
  }
  bVar4 = *(byte *)(((iVar30 >> 0x14 & uVar10) << (bVar23 & 0x1f) | (int)param_2 >> 0x14 & uVar9) +
                   iVar8);
  local_34 = (uint)bVar4;
  if (bVar4 != bVar3) {
    pbVar18 = (byte *)(DAT_00825364 + (uint)*pbVar31 * 4);
    pbVar1 = (byte *)(DAT_00825364 + local_34 * 4);
    uVar24 = (ushort)*(byte *)((uint)*pbVar1 + iVar12) + sVar6;
    if (0x1f < uVar24) {
      uVar24 = 0x1f;
    }
    uVar28 = (ushort)*(byte *)((uint)*(byte *)(DAT_00825364 + 1 + local_34 * 4) + iVar14) + sVar5;
    if (0x1f < uVar28) {
      uVar28 = 0x1f;
    }
    uVar32 = (ushort)*(byte *)((uint)pbVar1[2] + iVar13) + sVar7;
    if (0x1f < uVar32) {
      uVar32 = 0x1f;
    }
    *pbVar31 = *(byte *)(((int)((uint)pbVar18[2] + (uint)uVar32) >> 1) +
                        DAT_0081d358 +
                        (((int)((uint)uVar24 + (uint)*pbVar18) >> 1) * 0x20 +
                        ((int)((uint)pbVar18[1] + (uint)uVar28) >> 1)) * 0x20);
  }
  iVar30 = iVar30 + iVar29;
  pbVar31 = pbVar31 + 1;
  param_2 = param_2 + iVar19;
LAB_00573682:
  bVar4 = *(byte *)(((iVar30 >> 0x14 & uVar10) << (bVar23 & 0x1f) | (int)param_2 >> 0x14 & uVar9) +
                   iVar8);
  local_34 = (uint)bVar4;
  if (bVar4 != bVar3) {
    pbVar18 = (byte *)(DAT_00825364 + (uint)*pbVar31 * 4);
    pbVar1 = (byte *)(DAT_00825364 + local_34 * 4);
    uVar24 = (ushort)*(byte *)((uint)*pbVar1 + iVar12) + sVar6;
    if (0x1f < uVar24) {
      uVar24 = 0x1f;
    }
    uVar28 = (ushort)*(byte *)((uint)*(byte *)(DAT_00825364 + 1 + local_34 * 4) + iVar14) + sVar5;
    if (0x1f < uVar28) {
      uVar28 = 0x1f;
    }
    uVar32 = (ushort)*(byte *)((uint)pbVar1[2] + iVar13) + sVar7;
    if (0x1f < uVar32) {
      uVar32 = 0x1f;
    }
    *pbVar31 = *(byte *)(((int)((uint)pbVar18[2] + (uint)uVar32) >> 1) +
                        DAT_0081d358 +
                        (((int)((uint)*pbVar18 + (uint)uVar24) >> 1) * 0x20 +
                        ((int)((uint)pbVar18[1] + (uint)uVar28) >> 1)) * 0x20);
  }
  iVar30 = iVar30 + iVar29;
  pbVar31 = pbVar31 + 1;
  param_2 = param_2 + iVar19;
LAB_005737aa:
  bVar4 = *(byte *)(((iVar30 >> 0x14 & uVar10) << (bVar23 & 0x1f) | (int)param_2 >> 0x14 & uVar9) +
                   iVar8);
  local_34 = (uint)bVar4;
  if (bVar4 != bVar3) {
    pbVar18 = (byte *)(DAT_00825364 + (uint)*pbVar31 * 4);
    pbVar1 = (byte *)(DAT_00825364 + local_34 * 4);
    uVar24 = (ushort)*(byte *)((uint)*pbVar1 + iVar12) + sVar6;
    if (0x1f < uVar24) {
      uVar24 = 0x1f;
    }
    uVar28 = (ushort)*(byte *)((uint)*(byte *)(DAT_00825364 + 1 + local_34 * 4) + iVar14) + sVar5;
    if (0x1f < uVar28) {
      uVar28 = 0x1f;
    }
    uVar32 = (ushort)*(byte *)((uint)pbVar1[2] + iVar13) + sVar7;
    if (0x1f < uVar32) {
      uVar32 = 0x1f;
    }
    *pbVar31 = *(byte *)(((int)((uint)pbVar18[2] + (uint)uVar32) >> 1) +
                        DAT_0081d358 +
                        (((int)((uint)*pbVar18 + (uint)uVar24) >> 1) * 0x20 +
                        ((int)((uint)pbVar18[1] + (uint)uVar28) >> 1)) * 0x20);
  }
  iVar30 = iVar30 + iVar29;
  pbVar31 = pbVar31 + 1;
  param_2 = param_2 + iVar19;
LAB_005738d2:
  bVar4 = *(byte *)(((iVar30 >> 0x14 & uVar10) << (bVar23 & 0x1f) | (int)param_2 >> 0x14 & uVar9) +
                   iVar8);
  local_34 = (uint)bVar4;
  if (bVar4 != bVar3) {
    pbVar18 = (byte *)(DAT_00825364 + (uint)*pbVar31 * 4);
    pbVar1 = (byte *)(DAT_00825364 + local_34 * 4);
    uVar24 = (ushort)*(byte *)((uint)*pbVar1 + iVar12) + sVar6;
    if (0x1f < uVar24) {
      uVar24 = 0x1f;
    }
    uVar28 = (ushort)*(byte *)((uint)*(byte *)(DAT_00825364 + 1 + local_34 * 4) + iVar14) + sVar5;
    if (0x1f < uVar28) {
      uVar28 = 0x1f;
    }
    uVar32 = (ushort)*(byte *)((uint)pbVar1[2] + iVar13) + sVar7;
    if (0x1f < uVar32) {
      uVar32 = 0x1f;
    }
    *pbVar31 = *(byte *)(((int)((uint)pbVar18[2] + (uint)uVar32) >> 1) +
                        DAT_0081d358 +
                        (((int)((uint)*pbVar18 + (uint)uVar24) >> 1) * 0x20 +
                        ((int)((uint)pbVar18[1] + (uint)uVar28) >> 1)) * 0x20);
  }
  iVar30 = iVar30 + iVar29;
  pbVar31 = pbVar31 + 1;
  param_2 = param_2 + iVar19;
LAB_005739fe:
  bVar4 = *(byte *)(((iVar30 >> 0x14 & uVar10) << (bVar23 & 0x1f) | (int)param_2 >> 0x14 & uVar9) +
                   iVar8);
  local_34 = (uint)bVar4;
  if (bVar4 != bVar3) {
    pbVar18 = (byte *)(DAT_00825364 + (uint)*pbVar31 * 4);
    pbVar1 = (byte *)(DAT_00825364 + local_34 * 4);
    uVar24 = (ushort)*(byte *)((uint)*pbVar1 + iVar12) + sVar6;
    if (0x1f < uVar24) {
      uVar24 = 0x1f;
    }
    uVar28 = (ushort)*(byte *)((uint)*(byte *)(DAT_00825364 + 1 + local_34 * 4) + iVar14) + sVar5;
    if (0x1f < uVar28) {
      uVar28 = 0x1f;
    }
    uVar32 = (ushort)*(byte *)((uint)pbVar1[2] + iVar13) + sVar7;
    if (0x1f < uVar32) {
      uVar32 = 0x1f;
    }
    *pbVar31 = *(byte *)(((int)((uint)pbVar18[2] + (uint)uVar32) >> 1) +
                        DAT_0081d358 +
                        (((int)((uint)*pbVar18 + (uint)uVar24) >> 1) * 0x20 +
                        ((int)((uint)pbVar18[1] + (uint)uVar28) >> 1)) * 0x20);
  }
  iVar30 = iVar30 + iVar29;
  pbVar31 = pbVar31 + 1;
  param_2 = param_2 + iVar19;
LAB_00573b22:
  bVar23 = *(byte *)(((iVar30 >> 0x14 & uVar10) << (bVar23 & 0x1f) | (int)param_2 >> 0x14 & uVar9) +
                    iVar8);
  local_34 = (uint)bVar23;
  if (bVar23 != bVar3) {
    pbVar18 = (byte *)(DAT_00825364 + (uint)*pbVar31 * 4);
    pbVar1 = (byte *)(DAT_00825364 + local_34 * 4);
    uVar24 = (ushort)*(byte *)((uint)*pbVar1 + iVar12) + sVar6;
    if (0x1f < uVar24) {
      uVar24 = 0x1f;
    }
    uVar28 = (ushort)*(byte *)((uint)pbVar1[1] + iVar14) + sVar5;
    if (0x1f < uVar28) {
      uVar28 = 0x1f;
    }
    uVar32 = (ushort)*(byte *)((uint)pbVar1[2] + iVar13) + sVar7;
    if (0x1f < uVar32) {
      uVar32 = 0x1f;
    }
    *pbVar31 = *(byte *)(((int)((uint)pbVar18[2] + (uint)uVar32) >> 1) +
                        DAT_0081d358 +
                        (((int)((uint)*pbVar18 + (uint)uVar24) >> 1) * 0x20 +
                        ((int)((uint)pbVar18[1] + (uint)uVar28) >> 1)) * 0x20);
  }
switchD_00573429_default:
  return;
}


