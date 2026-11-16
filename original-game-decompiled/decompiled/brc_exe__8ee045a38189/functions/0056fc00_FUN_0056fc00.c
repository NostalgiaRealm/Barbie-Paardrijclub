
/* ==== FUN_0056fc00 @ 0056fc00 ==== 
 * signature: undefined __thiscall FUN_0056fc00(void * this, int param_1, uint param_2)
 * body: 0056fc00-00570d1f
 */

void __thiscall FUN_0056fc00(void *this,int param_1,uint param_2)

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
  byte *pbVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  byte bVar19;
  ushort uVar20;
  uint uVar21;
  ushort uVar22;
  int iVar23;
  int iVar24;
  int iVar25;
  int iVar26;
  byte *pbVar27;
  ushort uVar28;
  int iVar29;
  int iVar30;
  longlong lVar31;
  longlong lVar32;
  
  iVar8 = *(int *)((int)this + 0x10);
  uVar9 = *(uint *)((int)this + 0x14);
  uVar10 = *(uint *)((int)this + 0x18);
  uVar11 = *(undefined4 *)((int)this + 0x1c);
  lVar31 = __ftol();
  lVar32 = __ftol();
  uVar21 = (int)lVar32 - (int)lVar31;
  if (uVar21 == 0) {
    return;
  }
  sVar5 = *(short *)((int)this + 0x20);
  bVar3 = *(byte *)((int)this + 0xc);
  sVar6 = *(short *)((int)this + 0x24);
  sVar7 = *(short *)((int)this + 0x22);
  iVar15 = *(int *)(param_1 + 0x18);
  pbVar27 = (byte *)((int)lVar31 + *(int *)this);
  iVar23 = *(int *)(param_1 + 0x1c);
  iVar25 = *(int *)(param_1 + 0x20);
  iVar12 = ((*(int *)(param_2 + 0x18) - iVar15) / (int)uVar21) * 8;
  iVar13 = ((*(int *)(param_2 + 0x1c) - iVar23) / (int)uVar21) * 8;
  pbVar14 = pbVar27 + (uVar21 & 0xfffffff8);
  iVar29 = ((*(int *)(param_2 + 0x20) - iVar25) / (int)uVar21) * 8;
  bVar19 = (byte)uVar11;
  iVar30 = iVar15 / (iVar25 >> 9) << 0x12;
  iVar26 = iVar23 / (iVar25 >> 9) << 0x12;
  while( true ) {
    if (pbVar27 == pbVar14) break;
    iVar15 = iVar15 + iVar12;
    iVar23 = iVar23 + iVar13;
    iVar25 = iVar25 + iVar29;
    iVar16 = (iVar15 / (iVar25 >> 9)) * 0x40000;
    iVar24 = iVar16 - iVar30 >> 3;
    iVar17 = (iVar23 / (iVar25 >> 9)) * 0x40000;
    iVar18 = iVar17 - iVar26 >> 3;
    bVar4 = *(byte *)(((iVar26 >> 0x14 & uVar10) << (bVar19 & 0x1f) | iVar30 >> 0x14 & uVar9) +
                     iVar8);
    param_2 = (uint)bVar4;
    if (bVar4 != bVar3) {
      pbVar1 = (byte *)(DAT_00825364 + (uint)*pbVar27 * 4);
      pbVar2 = (byte *)(DAT_00825364 + param_2 * 4);
      uVar20 = (ushort)*pbVar2 + sVar5;
      if (0x1f < uVar20) {
        uVar20 = 0x1f;
      }
      uVar22 = (ushort)pbVar2[1] + sVar7;
      if (0x1f < uVar22) {
        uVar22 = 0x1f;
      }
      uVar28 = (ushort)*(byte *)(DAT_00825364 + 2 + param_2 * 4) + sVar6;
      if (0x1f < uVar28) {
        uVar28 = 0x1f;
      }
      *pbVar27 = *(byte *)(((int)((uint)pbVar1[2] + (uint)uVar28) >> 1) +
                          DAT_0081d358 +
                          (((int)((uint)uVar20 + (uint)*pbVar1) >> 1) * 0x20 +
                          ((int)((uint)pbVar1[1] + (uint)uVar22) >> 1)) * 0x20);
    }
    bVar4 = *(byte *)(((iVar26 + iVar18 >> 0x14 & uVar10) << (bVar19 & 0x1f) |
                      iVar30 + iVar24 >> 0x14 & uVar9) + iVar8);
    param_2 = (uint)bVar4;
    if (bVar4 != bVar3) {
      pbVar1 = (byte *)(DAT_00825364 + (uint)pbVar27[1] * 4);
      pbVar2 = (byte *)(DAT_00825364 + param_2 * 4);
      uVar20 = (ushort)*pbVar2 + sVar5;
      if (0x1f < uVar20) {
        uVar20 = 0x1f;
      }
      uVar22 = (ushort)pbVar2[1] + sVar7;
      if (0x1f < uVar22) {
        uVar22 = 0x1f;
      }
      uVar28 = (ushort)*(byte *)(DAT_00825364 + 2 + param_2 * 4) + sVar6;
      if (0x1f < uVar28) {
        uVar28 = 0x1f;
      }
      pbVar27[1] = *(byte *)(((int)((uint)pbVar1[2] + (uint)uVar28) >> 1) +
                            DAT_0081d358 +
                            (((int)((uint)uVar20 + (uint)*pbVar1) >> 1) * 0x20 +
                            ((int)((uint)pbVar1[1] + (uint)uVar22) >> 1)) * 0x20);
    }
    iVar26 = iVar26 + iVar18 + iVar18;
    iVar30 = iVar30 + iVar24 + iVar24;
    bVar4 = *(byte *)(((iVar26 >> 0x14 & uVar10) << (bVar19 & 0x1f) | iVar30 >> 0x14 & uVar9) +
                     iVar8);
    param_2 = (uint)bVar4;
    if (bVar4 != bVar3) {
      pbVar1 = (byte *)(DAT_00825364 + (uint)pbVar27[2] * 4);
      pbVar2 = (byte *)(DAT_00825364 + param_2 * 4);
      uVar20 = (ushort)*pbVar2 + sVar5;
      if (0x1f < uVar20) {
        uVar20 = 0x1f;
      }
      uVar22 = (ushort)pbVar2[1] + sVar7;
      if (0x1f < uVar22) {
        uVar22 = 0x1f;
      }
      uVar28 = (ushort)*(byte *)(DAT_00825364 + 2 + param_2 * 4) + sVar6;
      if (0x1f < uVar28) {
        uVar28 = 0x1f;
      }
      pbVar27[2] = *(byte *)(((int)((uint)pbVar1[2] + (uint)uVar28) >> 1) +
                            DAT_0081d358 +
                            (((int)((uint)uVar20 + (uint)*pbVar1) >> 1) * 0x20 +
                            ((int)((uint)pbVar1[1] + (uint)uVar22) >> 1)) * 0x20);
    }
    iVar26 = iVar26 + iVar18;
    iVar30 = iVar30 + iVar24;
    bVar4 = *(byte *)(((iVar26 >> 0x14 & uVar10) << (bVar19 & 0x1f) | iVar30 >> 0x14 & uVar9) +
                     iVar8);
    param_2 = (uint)bVar4;
    if (bVar4 != bVar3) {
      pbVar1 = (byte *)(DAT_00825364 + (uint)pbVar27[3] * 4);
      pbVar2 = (byte *)(DAT_00825364 + param_2 * 4);
      uVar20 = (ushort)*pbVar2 + sVar5;
      if (0x1f < uVar20) {
        uVar20 = 0x1f;
      }
      uVar22 = (ushort)pbVar2[1] + sVar7;
      if (0x1f < uVar22) {
        uVar22 = 0x1f;
      }
      uVar28 = (ushort)*(byte *)(DAT_00825364 + 2 + param_2 * 4) + sVar6;
      if (0x1f < uVar28) {
        uVar28 = 0x1f;
      }
      pbVar27[3] = *(byte *)(((int)((uint)pbVar1[2] + (uint)uVar28) >> 1) +
                            DAT_0081d358 +
                            (((int)((uint)uVar20 + (uint)*pbVar1) >> 1) * 0x20 +
                            ((int)((uint)pbVar1[1] + (uint)uVar22) >> 1)) * 0x20);
    }
    iVar26 = iVar26 + iVar18;
    iVar30 = iVar30 + iVar24;
    bVar4 = *(byte *)(((iVar26 >> 0x14 & uVar10) << (bVar19 & 0x1f) | iVar30 >> 0x14 & uVar9) +
                     iVar8);
    param_2 = (uint)bVar4;
    if (bVar4 != bVar3) {
      pbVar1 = (byte *)(DAT_00825364 + (uint)pbVar27[4] * 4);
      pbVar2 = (byte *)(DAT_00825364 + param_2 * 4);
      uVar20 = (ushort)*pbVar2 + sVar5;
      if (0x1f < uVar20) {
        uVar20 = 0x1f;
      }
      uVar22 = (ushort)pbVar2[1] + sVar7;
      if (0x1f < uVar22) {
        uVar22 = 0x1f;
      }
      uVar28 = (ushort)*(byte *)(DAT_00825364 + 2 + param_2 * 4) + sVar6;
      if (0x1f < uVar28) {
        uVar28 = 0x1f;
      }
      pbVar27[4] = *(byte *)(((int)((uint)pbVar1[2] + (uint)uVar28) >> 1) +
                            DAT_0081d358 +
                            (((int)((uint)uVar20 + (uint)*pbVar1) >> 1) * 0x20 +
                            ((int)((uint)pbVar1[1] + (uint)uVar22) >> 1)) * 0x20);
    }
    iVar26 = iVar26 + iVar18;
    iVar30 = iVar30 + iVar24;
    bVar4 = *(byte *)(((iVar26 >> 0x14 & uVar10) << (bVar19 & 0x1f) | iVar30 >> 0x14 & uVar9) +
                     iVar8);
    param_2 = (uint)bVar4;
    if (bVar4 != bVar3) {
      pbVar1 = (byte *)(DAT_00825364 + (uint)pbVar27[5] * 4);
      pbVar2 = (byte *)(DAT_00825364 + param_2 * 4);
      uVar20 = (ushort)*pbVar2 + sVar5;
      if (0x1f < uVar20) {
        uVar20 = 0x1f;
      }
      uVar22 = (ushort)pbVar2[1] + sVar7;
      if (0x1f < uVar22) {
        uVar22 = 0x1f;
      }
      uVar28 = (ushort)pbVar2[2] + sVar6;
      if (0x1f < uVar28) {
        uVar28 = 0x1f;
      }
      pbVar27[5] = *(byte *)(((int)((uint)pbVar1[2] + (uint)uVar28) >> 1) +
                            DAT_0081d358 +
                            (((int)((uint)uVar20 + (uint)*pbVar1) >> 1) * 0x20 +
                            ((int)((uint)pbVar1[1] + (uint)uVar22) >> 1)) * 0x20);
    }
    iVar26 = iVar26 + iVar18;
    iVar30 = iVar30 + iVar24;
    bVar4 = *(byte *)(((iVar26 >> 0x14 & uVar10) << (bVar19 & 0x1f) | iVar30 >> 0x14 & uVar9) +
                     iVar8);
    param_2 = (uint)bVar4;
    if (bVar4 != bVar3) {
      pbVar1 = (byte *)(DAT_00825364 + (uint)pbVar27[6] * 4);
      pbVar2 = (byte *)(DAT_00825364 + param_2 * 4);
      uVar20 = (ushort)*pbVar2 + sVar5;
      if (0x1f < uVar20) {
        uVar20 = 0x1f;
      }
      uVar22 = (ushort)pbVar2[1] + sVar7;
      if (0x1f < uVar22) {
        uVar22 = 0x1f;
      }
      uVar28 = (ushort)pbVar2[2] + sVar6;
      if (0x1f < uVar28) {
        uVar28 = 0x1f;
      }
      pbVar27[6] = *(byte *)(((int)((uint)pbVar1[2] + (uint)uVar28) >> 1) +
                            DAT_0081d358 +
                            (((int)((uint)uVar20 + (uint)*pbVar1) >> 1) * 0x20 +
                            ((int)((uint)pbVar1[1] + (uint)uVar22) >> 1)) * 0x20);
    }
    bVar4 = *(byte *)(((iVar18 + iVar26 >> 0x14 & uVar10) << (bVar19 & 0x1f) |
                      iVar24 + iVar30 >> 0x14 & uVar9) + iVar8);
    param_2 = (uint)bVar4;
    if (bVar4 != bVar3) {
      pbVar1 = (byte *)(DAT_00825364 + (uint)pbVar27[7] * 4);
      pbVar2 = (byte *)(DAT_00825364 + param_2 * 4);
      uVar20 = (ushort)*pbVar2 + sVar5;
      if (0x1f < uVar20) {
        uVar20 = 0x1f;
      }
      uVar22 = (ushort)pbVar2[1] + sVar7;
      if (0x1f < uVar22) {
        uVar22 = 0x1f;
      }
      uVar28 = (ushort)*(byte *)(DAT_00825364 + 2 + param_2 * 4) + sVar6;
      if (0x1f < uVar28) {
        uVar28 = 0x1f;
      }
      pbVar27[7] = *(byte *)(((int)((uint)pbVar1[2] + (uint)uVar28) >> 1) +
                            DAT_0081d358 +
                            (((int)((uint)uVar20 + (uint)*pbVar1) >> 1) * 0x20 +
                            ((int)((uint)pbVar1[1] + (uint)uVar22) >> 1)) * 0x20);
    }
    pbVar27 = pbVar27 + 8;
    iVar30 = iVar16;
    iVar26 = iVar17;
  }
  uVar21 = uVar21 & 7;
  if (uVar21 == 0) {
    return;
  }
  iVar25 = (int)(iVar25 + (iVar29 >> 3) * uVar21) >> 9;
  iVar15 = (((int)((iVar12 >> 3) * uVar21 + iVar15) / iVar25) * 0x40000 - iVar30) / (int)uVar21;
  iVar23 = (((int)((iVar13 >> 3) * uVar21 + iVar23) / iVar25) * 0x40000 - iVar26) / (int)uVar21;
  switch(uVar21) {
  case 1:
    goto LAB_00570c3a;
  case 2:
    goto LAB_00570b45;
  case 3:
    goto LAB_00570a4c;
  case 4:
    goto LAB_00570945;
  case 5:
    goto LAB_00570842;
  case 6:
    break;
  case 7:
    bVar4 = *(byte *)(((iVar26 >> 0x14 & uVar10) << (bVar19 & 0x1f) | iVar30 >> 0x14 & uVar9) +
                     iVar8);
    param_2 = (uint)bVar4;
    if (bVar4 != bVar3) {
      pbVar14 = (byte *)(DAT_00825364 + param_2 * 4);
      pbVar1 = (byte *)(DAT_00825364 + (uint)*pbVar27 * 4);
      uVar20 = (ushort)*pbVar14 + sVar5;
      if (0x1f < uVar20) {
        uVar20 = 0x1f;
      }
      uVar22 = (ushort)pbVar14[1] + sVar7;
      if (0x1f < uVar22) {
        uVar22 = 0x1f;
      }
      uVar28 = (ushort)*(byte *)(DAT_00825364 + 2 + param_2 * 4) + sVar6;
      if (0x1f < uVar28) {
        uVar28 = 0x1f;
      }
      *pbVar27 = *(byte *)(((int)((uint)pbVar1[2] + (uint)uVar28) >> 1) +
                          DAT_0081d358 +
                          (((int)((uint)uVar20 + (uint)*pbVar1) >> 1) * 0x20 +
                          ((int)((uint)pbVar1[1] + (uint)uVar22) >> 1)) * 0x20);
    }
    iVar26 = iVar26 + iVar23;
    iVar30 = iVar15 + iVar30;
    pbVar27 = pbVar27 + 1;
    break;
  default:
    goto switchD_0057063e_default;
  }
  bVar4 = *(byte *)(((iVar26 >> 0x14 & uVar10) << (bVar19 & 0x1f) | iVar30 >> 0x14 & uVar9) + iVar8)
  ;
  param_2 = (uint)bVar4;
  if (bVar4 != bVar3) {
    pbVar14 = (byte *)(DAT_00825364 + (uint)*pbVar27 * 4);
    pbVar1 = (byte *)(DAT_00825364 + param_2 * 4);
    uVar20 = (ushort)*pbVar1 + sVar5;
    if (0x1f < uVar20) {
      uVar20 = 0x1f;
    }
    uVar22 = (ushort)pbVar1[1] + sVar7;
    if (0x1f < uVar22) {
      uVar22 = 0x1f;
    }
    uVar28 = (ushort)pbVar1[2] + sVar6;
    if (0x1f < uVar28) {
      uVar28 = 0x1f;
    }
    *pbVar27 = *(byte *)(((int)((uint)pbVar14[2] + (uint)uVar28) >> 1) +
                        DAT_0081d358 +
                        (((int)((uint)*pbVar14 + (uint)uVar20) >> 1) * 0x20 +
                        ((int)((uint)pbVar14[1] + (uint)uVar22) >> 1)) * 0x20);
  }
  iVar30 = iVar30 + iVar15;
  iVar26 = iVar26 + iVar23;
  pbVar27 = pbVar27 + 1;
LAB_00570842:
  bVar4 = *(byte *)(((iVar26 >> 0x14 & uVar10) << (bVar19 & 0x1f) | iVar30 >> 0x14 & uVar9) + iVar8)
  ;
  param_2 = (uint)bVar4;
  if (bVar4 != bVar3) {
    pbVar14 = (byte *)(DAT_00825364 + (uint)*pbVar27 * 4);
    pbVar1 = (byte *)(DAT_00825364 + param_2 * 4);
    uVar20 = (ushort)*pbVar1 + sVar5;
    if (0x1f < uVar20) {
      uVar20 = 0x1f;
    }
    uVar22 = (ushort)pbVar1[1] + sVar7;
    if (0x1f < uVar22) {
      uVar22 = 0x1f;
    }
    uVar28 = (ushort)pbVar1[2] + sVar6;
    if (0x1f < uVar28) {
      uVar28 = 0x1f;
    }
    *pbVar27 = *(byte *)(((int)((uint)pbVar14[2] + (uint)uVar28) >> 1) +
                        DAT_0081d358 +
                        (((int)((uint)*pbVar14 + (uint)uVar20) >> 1) * 0x20 +
                        ((int)((uint)pbVar14[1] + (uint)uVar22) >> 1)) * 0x20);
  }
  iVar30 = iVar30 + iVar15;
  iVar26 = iVar26 + iVar23;
  pbVar27 = pbVar27 + 1;
LAB_00570945:
  bVar4 = *(byte *)(((iVar26 >> 0x14 & uVar10) << (bVar19 & 0x1f) | iVar30 >> 0x14 & uVar9) + iVar8)
  ;
  param_2 = (uint)bVar4;
  if (bVar4 != bVar3) {
    pbVar14 = (byte *)(DAT_00825364 + (uint)*pbVar27 * 4);
    pbVar1 = (byte *)(DAT_00825364 + param_2 * 4);
    uVar20 = (ushort)*pbVar1 + sVar5;
    if (0x1f < uVar20) {
      uVar20 = 0x1f;
    }
    uVar22 = (ushort)pbVar1[1] + sVar7;
    if (0x1f < uVar22) {
      uVar22 = 0x1f;
    }
    uVar28 = (ushort)pbVar1[2] + sVar6;
    if (0x1f < uVar28) {
      uVar28 = 0x1f;
    }
    *pbVar27 = *(byte *)(((int)((uint)pbVar14[2] + (uint)uVar28) >> 1) +
                        DAT_0081d358 +
                        (((int)((uint)*pbVar14 + (uint)uVar20) >> 1) * 0x20 +
                        ((int)((uint)pbVar14[1] + (uint)uVar22) >> 1)) * 0x20);
  }
  iVar30 = iVar30 + iVar15;
  iVar26 = iVar26 + iVar23;
  pbVar27 = pbVar27 + 1;
LAB_00570a4c:
  bVar4 = *(byte *)(((iVar26 >> 0x14 & uVar10) << (bVar19 & 0x1f) | iVar30 >> 0x14 & uVar9) + iVar8)
  ;
  param_2 = (uint)bVar4;
  if (bVar4 != bVar3) {
    pbVar14 = (byte *)(DAT_00825364 + (uint)*pbVar27 * 4);
    pbVar1 = (byte *)(DAT_00825364 + param_2 * 4);
    uVar20 = (ushort)*pbVar1 + sVar5;
    if (0x1f < uVar20) {
      uVar20 = 0x1f;
    }
    uVar22 = (ushort)pbVar1[1] + sVar7;
    if (0x1f < uVar22) {
      uVar22 = 0x1f;
    }
    uVar28 = (ushort)*(byte *)(DAT_00825364 + 2 + param_2 * 4) + sVar6;
    if (0x1f < uVar28) {
      uVar28 = 0x1f;
    }
    *pbVar27 = *(byte *)(((int)((uint)pbVar14[2] + (uint)uVar28) >> 1) +
                        DAT_0081d358 +
                        (((int)((uint)*pbVar14 + (uint)uVar20) >> 1) * 0x20 +
                        ((int)((uint)pbVar14[1] + (uint)uVar22) >> 1)) * 0x20);
  }
  iVar30 = iVar30 + iVar15;
  iVar26 = iVar26 + iVar23;
  pbVar27 = pbVar27 + 1;
LAB_00570b45:
  bVar4 = *(byte *)(((iVar26 >> 0x14 & uVar10) << (bVar19 & 0x1f) | iVar30 >> 0x14 & uVar9) + iVar8)
  ;
  param_2 = (uint)bVar4;
  if (bVar4 != bVar3) {
    pbVar14 = (byte *)(DAT_00825364 + (uint)*pbVar27 * 4);
    pbVar1 = (byte *)(DAT_00825364 + param_2 * 4);
    uVar20 = (ushort)*pbVar1 + sVar5;
    if (0x1f < uVar20) {
      uVar20 = 0x1f;
    }
    uVar22 = (ushort)pbVar1[1] + sVar7;
    if (0x1f < uVar22) {
      uVar22 = 0x1f;
    }
    uVar28 = (ushort)*(byte *)(DAT_00825364 + 2 + param_2 * 4) + sVar6;
    if (0x1f < uVar28) {
      uVar28 = 0x1f;
    }
    *pbVar27 = *(byte *)(((int)((uint)pbVar14[2] + (uint)uVar28) >> 1) +
                        DAT_0081d358 +
                        (((int)((uint)*pbVar14 + (uint)uVar20) >> 1) * 0x20 +
                        ((int)((uint)pbVar14[1] + (uint)uVar22) >> 1)) * 0x20);
  }
  iVar30 = iVar30 + iVar15;
  iVar26 = iVar26 + iVar23;
  pbVar27 = pbVar27 + 1;
LAB_00570c3a:
  bVar19 = *(byte *)(((iVar26 >> 0x14 & uVar10) << (bVar19 & 0x1f) | iVar30 >> 0x14 & uVar9) + iVar8
                    );
  param_2 = (uint)bVar19;
  if (bVar19 != bVar3) {
    pbVar14 = (byte *)(DAT_00825364 + (uint)*pbVar27 * 4);
    pbVar1 = (byte *)(DAT_00825364 + param_2 * 4);
    uVar20 = (ushort)*pbVar1 + sVar5;
    if (0x1f < uVar20) {
      uVar20 = 0x1f;
    }
    uVar22 = (ushort)pbVar1[1] + sVar7;
    if (0x1f < uVar22) {
      uVar22 = 0x1f;
    }
    uVar28 = (ushort)*(byte *)(DAT_00825364 + 2 + param_2 * 4) + sVar6;
    if (0x1f < uVar28) {
      uVar28 = 0x1f;
    }
    *pbVar27 = *(byte *)(((int)((uint)pbVar14[2] + (uint)uVar28) >> 1) +
                        DAT_0081d358 +
                        (((int)((uint)*pbVar14 + (uint)uVar20) >> 1) * 0x20 +
                        ((int)((uint)pbVar14[1] + (uint)uVar22) >> 1)) * 0x20);
  }
switchD_0057063e_default:
  return;
}


