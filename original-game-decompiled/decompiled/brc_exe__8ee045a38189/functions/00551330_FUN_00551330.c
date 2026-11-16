
/* ==== FUN_00551330 @ 00551330 ==== 
 * signature: undefined __thiscall FUN_00551330(void * this, int param_1, int param_2)
 * body: 00551330-005522dd
 */

void __thiscall FUN_00551330(void *this,int param_1,int param_2)

{
  byte *pbVar1;
  byte *pbVar2;
  byte bVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  undefined4 uVar10;
  int iVar11;
  ushort uVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  byte bVar21;
  ushort uVar22;
  int iVar23;
  uint uVar24;
  int iVar25;
  int iVar26;
  int iVar27;
  ushort uVar28;
  uint uVar29;
  byte *pbVar30;
  byte *pbVar31;
  longlong lVar32;
  longlong lVar33;
  int local_38;
  
  uVar7 = *(uint *)((int)this + 0x10);
  iVar8 = *(int *)((int)this + 0xc);
  uVar9 = *(uint *)((int)this + 0x14);
  uVar10 = *(undefined4 *)((int)this + 0x18);
  lVar32 = __ftol();
  lVar33 = __ftol();
  uVar29 = (int)lVar33 - (int)lVar32;
  if (uVar29 == 0) {
    return;
  }
  sVar4 = *(short *)((int)this + 0x1c);
  sVar5 = *(short *)((int)this + 0x1e);
  iVar11 = *(int *)((int)this + 0x24);
  sVar6 = *(short *)((int)this + 0x20);
  pbVar30 = (byte *)((int)lVar32 + *(int *)this);
  iVar25 = *(int *)(param_1 + 0x1c);
  iVar15 = *(int *)(param_1 + 0x18);
  iVar23 = *(int *)(param_1 + 0x20);
  iVar13 = ((*(int *)(param_2 + 0x18) - iVar15) / (int)uVar29) * 8;
  iVar14 = ((*(int *)(param_2 + 0x1c) - iVar25) / (int)uVar29) * 8;
  iVar26 = ((*(int *)(param_2 + 0x20) - iVar23) / (int)uVar29) * 8;
  bVar21 = (byte)uVar10;
  pbVar31 = pbVar30;
  local_38 = iVar15 / (iVar23 >> 9) << 0x12;
  iVar20 = iVar25 / (iVar23 >> 9) << 0x12;
  while( true ) {
    if (pbVar31 == pbVar30 + (uVar29 & 0xfffffff8)) break;
    iVar15 = iVar15 + iVar13;
    iVar25 = iVar25 + iVar14;
    iVar23 = iVar23 + iVar26;
    iVar16 = (iVar15 / (iVar23 >> 9)) * 0x40000;
    iVar17 = (iVar25 / (iVar23 >> 9)) * 0x40000;
    iVar18 = iVar16 - local_38 >> 3;
    iVar19 = iVar17 - iVar20 >> 3;
    pbVar1 = (byte *)(DAT_00825364 + (uint)*pbVar31 * 4);
    uVar24 = (uint)*(byte *)(((iVar20 >> 0x14 & uVar9) << (bVar21 & 0x1f) | local_38 >> 0x14 & uVar7
                             ) + iVar8);
    uVar12 = (ushort)*(byte *)(DAT_00825364 + uVar24 * 4) + sVar4;
    if (0x1f < uVar12) {
      uVar12 = 0x1f;
    }
    uVar28 = (ushort)*(byte *)(DAT_00825364 + 1 + uVar24 * 4) + sVar5;
    if (0x1f < uVar28) {
      uVar28 = 0x1f;
    }
    uVar22 = (ushort)*(byte *)(DAT_00825364 + 2 + uVar24 * 4) + sVar6;
    if (0x1f < uVar22) {
      uVar22 = 0x1f;
    }
    *pbVar31 = *(byte *)((uint)*(byte *)((uint)pbVar1[2] + iVar11 + (uint)uVar22 * 0x20) +
                        DAT_0081d358 +
                        ((uint)*(byte *)((uint)pbVar1[1] + iVar11 + (uint)uVar28 * 0x20) +
                        (uint)*(byte *)((uint)*pbVar1 + iVar11 + (uint)uVar12 * 0x20) * 0x20) * 0x20
                        );
    pbVar1 = (byte *)(DAT_00825364 + (uint)pbVar31[1] * 4);
    uVar24 = (uint)*(byte *)(((iVar20 + iVar19 >> 0x14 & uVar9) << (bVar21 & 0x1f) |
                             local_38 + iVar18 >> 0x14 & uVar7) + iVar8);
    pbVar2 = (byte *)(DAT_00825364 + uVar24 * 4);
    uVar12 = (ushort)*pbVar2 + sVar4;
    if (0x1f < uVar12) {
      uVar12 = 0x1f;
    }
    uVar28 = (ushort)*(byte *)(DAT_00825364 + 1 + uVar24 * 4) + sVar5;
    if (0x1f < uVar28) {
      uVar28 = 0x1f;
    }
    uVar22 = (ushort)pbVar2[2] + sVar6;
    if (0x1f < uVar22) {
      uVar22 = 0x1f;
    }
    pbVar31[1] = *(byte *)((uint)*(byte *)((uint)uVar22 * 0x20 + iVar11 + (uint)pbVar1[2]) +
                          DAT_0081d358 +
                          ((uint)*(byte *)((uint)uVar28 * 0x20 + iVar11 + (uint)pbVar1[1]) +
                          (uint)*(byte *)((uint)*pbVar1 + iVar11 + (uint)uVar12 * 0x20) * 0x20) *
                          0x20);
    iVar27 = local_38 + iVar18 + iVar18;
    iVar20 = iVar20 + iVar19 + iVar19;
    pbVar1 = (byte *)(DAT_00825364 + (uint)pbVar31[2] * 4);
    uVar24 = (uint)*(byte *)(((iVar20 >> 0x14 & uVar9) << (bVar21 & 0x1f) | iVar27 >> 0x14 & uVar7)
                            + iVar8);
    pbVar2 = (byte *)(DAT_00825364 + uVar24 * 4);
    uVar12 = (ushort)*pbVar2 + sVar4;
    if (0x1f < uVar12) {
      uVar12 = 0x1f;
    }
    uVar28 = (ushort)pbVar2[1] + sVar5;
    if (0x1f < uVar28) {
      uVar28 = 0x1f;
    }
    uVar22 = (ushort)*(byte *)(DAT_00825364 + 2 + uVar24 * 4) + sVar6;
    if (0x1f < uVar22) {
      uVar22 = 0x1f;
    }
    pbVar31[2] = *(byte *)((uint)*(byte *)((uint)uVar22 * 0x20 + iVar11 + (uint)pbVar1[2]) +
                          DAT_0081d358 +
                          ((uint)*(byte *)((uint)uVar28 * 0x20 + iVar11 + (uint)pbVar1[1]) +
                          (uint)*(byte *)((uint)*pbVar1 + iVar11 + (uint)uVar12 * 0x20) * 0x20) *
                          0x20);
    iVar27 = iVar27 + iVar18;
    iVar20 = iVar20 + iVar19;
    pbVar1 = (byte *)(DAT_00825364 + (uint)pbVar31[3] * 4);
    uVar24 = (uint)*(byte *)(((iVar20 >> 0x14 & uVar9) << (bVar21 & 0x1f) | iVar27 >> 0x14 & uVar7)
                            + iVar8);
    pbVar2 = (byte *)(DAT_00825364 + uVar24 * 4);
    uVar12 = (ushort)*pbVar2 + sVar4;
    if (0x1f < uVar12) {
      uVar12 = 0x1f;
    }
    uVar28 = (ushort)pbVar2[1] + sVar5;
    if (0x1f < uVar28) {
      uVar28 = 0x1f;
    }
    uVar22 = (ushort)*(byte *)(DAT_00825364 + 2 + uVar24 * 4) + sVar6;
    if (0x1f < uVar22) {
      uVar22 = 0x1f;
    }
    pbVar31[3] = *(byte *)((uint)*(byte *)((uint)uVar22 * 0x20 + iVar11 + (uint)pbVar1[2]) +
                          DAT_0081d358 +
                          ((uint)*(byte *)((uint)uVar28 * 0x20 + iVar11 + (uint)pbVar1[1]) +
                          (uint)*(byte *)((uint)*pbVar1 + iVar11 + (uint)uVar12 * 0x20) * 0x20) *
                          0x20);
    iVar27 = iVar27 + iVar18;
    iVar20 = iVar20 + iVar19;
    pbVar1 = (byte *)(DAT_00825364 + (uint)pbVar31[4] * 4);
    uVar24 = (uint)*(byte *)(((iVar20 >> 0x14 & uVar9) << (bVar21 & 0x1f) | iVar27 >> 0x14 & uVar7)
                            + iVar8);
    pbVar2 = (byte *)(DAT_00825364 + uVar24 * 4);
    uVar12 = (ushort)*pbVar2 + sVar4;
    if (0x1f < uVar12) {
      uVar12 = 0x1f;
    }
    uVar28 = (ushort)pbVar2[1] + sVar5;
    if (0x1f < uVar28) {
      uVar28 = 0x1f;
    }
    uVar22 = (ushort)*(byte *)(DAT_00825364 + 2 + uVar24 * 4) + sVar6;
    if (0x1f < uVar22) {
      uVar22 = 0x1f;
    }
    pbVar31[4] = *(byte *)((uint)*(byte *)((uint)uVar22 * 0x20 + iVar11 + (uint)pbVar1[2]) +
                          DAT_0081d358 +
                          ((uint)*(byte *)((uint)uVar28 * 0x20 + iVar11 + (uint)pbVar1[1]) +
                          (uint)*(byte *)((uint)*pbVar1 + iVar11 + (uint)uVar12 * 0x20) * 0x20) *
                          0x20);
    iVar27 = iVar27 + iVar18;
    iVar20 = iVar20 + iVar19;
    pbVar1 = (byte *)(DAT_00825364 + (uint)pbVar31[5] * 4);
    uVar24 = (uint)*(byte *)(((iVar20 >> 0x14 & uVar9) << (bVar21 & 0x1f) | iVar27 >> 0x14 & uVar7)
                            + iVar8);
    pbVar2 = (byte *)(DAT_00825364 + uVar24 * 4);
    uVar12 = (ushort)*pbVar2 + sVar4;
    if (0x1f < uVar12) {
      uVar12 = 0x1f;
    }
    uVar28 = (ushort)pbVar2[1] + sVar5;
    if (0x1f < uVar28) {
      uVar28 = 0x1f;
    }
    uVar22 = (ushort)*(byte *)(DAT_00825364 + 2 + uVar24 * 4) + sVar6;
    if (0x1f < uVar22) {
      uVar22 = 0x1f;
    }
    pbVar31[5] = *(byte *)((uint)*(byte *)((uint)pbVar1[2] + iVar11 + (uint)uVar22 * 0x20) +
                          DAT_0081d358 +
                          ((uint)*(byte *)((uint)pbVar1[1] + iVar11 + (uint)uVar28 * 0x20) +
                          (uint)*(byte *)((uint)*pbVar1 + iVar11 + (uint)uVar12 * 0x20) * 0x20) *
                          0x20);
    iVar27 = iVar27 + iVar18;
    iVar20 = iVar20 + iVar19;
    pbVar1 = (byte *)(DAT_00825364 + (uint)pbVar31[6] * 4);
    uVar24 = (uint)*(byte *)(((iVar20 >> 0x14 & uVar9) << (bVar21 & 0x1f) | iVar27 >> 0x14 & uVar7)
                            + iVar8);
    pbVar2 = (byte *)(DAT_00825364 + uVar24 * 4);
    uVar12 = (ushort)*pbVar2 + sVar4;
    if (0x1f < uVar12) {
      uVar12 = 0x1f;
    }
    uVar28 = (ushort)*(byte *)(DAT_00825364 + 1 + uVar24 * 4) + sVar5;
    if (0x1f < uVar28) {
      uVar28 = 0x1f;
    }
    uVar22 = (ushort)pbVar2[2] + sVar6;
    if (0x1f < uVar22) {
      uVar22 = 0x1f;
    }
    pbVar31[6] = *(byte *)((uint)*(byte *)((uint)pbVar1[2] + iVar11 + (uint)uVar22 * 0x20) +
                          DAT_0081d358 +
                          ((uint)*(byte *)((uint)pbVar1[1] + iVar11 + (uint)uVar28 * 0x20) +
                          (uint)*(byte *)((uint)*pbVar1 + iVar11 + (uint)uVar12 * 0x20) * 0x20) *
                          0x20);
    uVar24 = (uint)*(byte *)(((iVar20 + iVar19 >> 0x14 & uVar9) << (bVar21 & 0x1f) |
                             iVar18 + iVar27 >> 0x14 & uVar7) + iVar8);
    pbVar1 = (byte *)(DAT_00825364 + (uint)pbVar31[7] * 4);
    pbVar2 = (byte *)(DAT_00825364 + uVar24 * 4);
    uVar12 = (ushort)*pbVar2 + sVar4;
    if (0x1f < uVar12) {
      uVar12 = 0x1f;
    }
    uVar28 = (ushort)*(byte *)(DAT_00825364 + 1 + uVar24 * 4) + sVar5;
    if (0x1f < uVar28) {
      uVar28 = 0x1f;
    }
    uVar22 = (ushort)pbVar2[2] + sVar6;
    if (0x1f < uVar22) {
      uVar22 = 0x1f;
    }
    pbVar31[7] = *(byte *)((uint)*(byte *)((uint)pbVar1[2] + iVar11 + (uint)uVar22 * 0x20) +
                          DAT_0081d358 +
                          ((uint)*(byte *)((uint)pbVar1[1] + iVar11 + (uint)uVar28 * 0x20) +
                          (uint)*(byte *)((uint)*pbVar1 + iVar11 + (uint)uVar12 * 0x20) * 0x20) *
                          0x20);
    pbVar31 = pbVar31 + 8;
    local_38 = iVar16;
    iVar20 = iVar17;
  }
  uVar29 = uVar29 & 7;
  if (uVar29 == 0) {
    return;
  }
  iVar23 = iVar23 + (iVar26 >> 3) * uVar29;
  param_1 = iVar23 >> 9;
  param_2 = (((int)((iVar13 >> 3) * uVar29 + iVar15) / param_1) * 0x40000 - local_38) / (int)uVar29;
  iVar25 = (((int)((iVar14 >> 3) * uVar29 + iVar25) / param_1) * 0x40000 - iVar20) / (int)uVar29;
  switch(uVar29) {
  case 1:
    goto LAB_00552287;
  case 2:
    break;
  case 7:
    bVar3 = *(byte *)(((iVar20 >> 0x14 & uVar9) << (bVar21 & 0x1f) | local_38 >> 0x14 & uVar7) +
                     iVar8);
    param_1._1_3_ = (int3)(iVar23 >> 0x11);
    param_1 = CONCAT31(param_1._1_3_,bVar3);
    pbVar30 = (byte *)(DAT_00825364 + (uint)*pbVar31 * 4);
    pbVar1 = (byte *)(DAT_00825364 + (uint)bVar3 * 4);
    uVar12 = (ushort)*pbVar1 + sVar4;
    if (0x1f < uVar12) {
      uVar12 = 0x1f;
    }
    uVar28 = (ushort)pbVar1[1] + sVar5;
    if (0x1f < uVar28) {
      uVar28 = 0x1f;
    }
    uVar22 = (ushort)*(byte *)(DAT_00825364 + 2 + (uint)bVar3 * 4) + sVar6;
    if (0x1f < uVar22) {
      uVar22 = 0x1f;
    }
    *pbVar31 = *(byte *)((uint)*(byte *)((uint)uVar22 * 0x20 + iVar11 + (uint)pbVar30[2]) +
                        DAT_0081d358 +
                        ((uint)*(byte *)((uint)uVar28 * 0x20 + iVar11 + (uint)pbVar30[1]) +
                        (uint)*(byte *)((uint)*pbVar30 + iVar11 + (uint)uVar12 * 0x20) * 0x20) *
                        0x20);
    iVar20 = iVar20 + iVar25;
    local_38 = param_2 + local_38;
    pbVar31 = pbVar31 + 1;
  case 6:
    bVar3 = *(byte *)(((iVar20 >> 0x14 & uVar9) << (bVar21 & 0x1f) | local_38 >> 0x14 & uVar7) +
                     iVar8);
    param_1 = CONCAT31(param_1._1_3_,bVar3);
    pbVar30 = (byte *)(DAT_00825364 + (uint)*pbVar31 * 4);
    pbVar1 = (byte *)(DAT_00825364 + (uint)bVar3 * 4);
    uVar12 = (ushort)*pbVar1 + sVar4;
    if (0x1f < uVar12) {
      uVar12 = 0x1f;
    }
    uVar28 = (ushort)pbVar1[1] + sVar5;
    if (0x1f < uVar28) {
      uVar28 = 0x1f;
    }
    uVar22 = (ushort)pbVar1[2] + sVar6;
    if (0x1f < uVar22) {
      uVar22 = 0x1f;
    }
    local_38 = local_38 + param_2;
    *pbVar31 = *(byte *)((uint)*(byte *)((uint)uVar22 * 0x20 + iVar11 + (uint)pbVar30[2]) +
                        DAT_0081d358 +
                        ((uint)*(byte *)((uint)uVar28 * 0x20 + iVar11 + (uint)pbVar30[1]) +
                        (uint)*(byte *)((uint)*pbVar30 + iVar11 + (uint)uVar12 * 0x20) * 0x20) *
                        0x20);
    iVar20 = iVar20 + iVar25;
    pbVar31 = pbVar31 + 1;
  case 5:
    bVar3 = *(byte *)(((iVar20 >> 0x14 & uVar9) << (bVar21 & 0x1f) | local_38 >> 0x14 & uVar7) +
                     iVar8);
    param_1 = CONCAT31(param_1._1_3_,bVar3);
    pbVar30 = (byte *)(DAT_00825364 + (uint)*pbVar31 * 4);
    pbVar1 = (byte *)(DAT_00825364 + (uint)bVar3 * 4);
    uVar12 = (ushort)*pbVar1 + sVar4;
    if (0x1f < uVar12) {
      uVar12 = 0x1f;
    }
    uVar28 = (ushort)*(byte *)(DAT_00825364 + 1 + (uint)bVar3 * 4) + sVar5;
    if (0x1f < uVar28) {
      uVar28 = 0x1f;
    }
    uVar22 = (ushort)pbVar1[2] + sVar6;
    if (0x1f < uVar22) {
      uVar22 = 0x1f;
    }
    local_38 = local_38 + param_2;
    *pbVar31 = *(byte *)((uint)*(byte *)((uint)uVar22 * 0x20 + iVar11 + (uint)pbVar30[2]) +
                        DAT_0081d358 +
                        ((uint)*(byte *)((uint)uVar28 * 0x20 + iVar11 + (uint)pbVar30[1]) +
                        (uint)*(byte *)((uint)*pbVar30 + iVar11 + (uint)uVar12 * 0x20) * 0x20) *
                        0x20);
    iVar20 = iVar20 + iVar25;
    pbVar31 = pbVar31 + 1;
  case 4:
    bVar3 = *(byte *)(((iVar20 >> 0x14 & uVar9) << (bVar21 & 0x1f) | local_38 >> 0x14 & uVar7) +
                     iVar8);
    param_1 = CONCAT31(param_1._1_3_,bVar3);
    pbVar30 = (byte *)(DAT_00825364 + (uint)*pbVar31 * 4);
    pbVar1 = (byte *)(DAT_00825364 + (uint)bVar3 * 4);
    uVar12 = (ushort)*pbVar1 + sVar4;
    if (0x1f < uVar12) {
      uVar12 = 0x1f;
    }
    uVar28 = (ushort)*(byte *)(DAT_00825364 + 1 + (uint)bVar3 * 4) + sVar5;
    if (0x1f < uVar28) {
      uVar28 = 0x1f;
    }
    uVar22 = (ushort)pbVar1[2] + sVar6;
    if (0x1f < uVar22) {
      uVar22 = 0x1f;
    }
    iVar20 = iVar20 + iVar25;
    *pbVar31 = *(byte *)((uint)*(byte *)((uint)pbVar30[2] + iVar11 + (uint)uVar22 * 0x20) +
                        DAT_0081d358 +
                        ((uint)*(byte *)((uint)pbVar30[1] + iVar11 + (uint)uVar28 * 0x20) +
                        (uint)*(byte *)((uint)*pbVar30 + iVar11 + (uint)uVar12 * 0x20) * 0x20) *
                        0x20);
    local_38 = local_38 + param_2;
    pbVar31 = pbVar31 + 1;
  case 3:
    bVar3 = *(byte *)(((iVar20 >> 0x14 & uVar9) << (bVar21 & 0x1f) | local_38 >> 0x14 & uVar7) +
                     iVar8);
    param_1 = CONCAT31(param_1._1_3_,bVar3);
    pbVar30 = (byte *)(DAT_00825364 + (uint)*pbVar31 * 4);
    pbVar1 = (byte *)(DAT_00825364 + (uint)bVar3 * 4);
    uVar12 = (ushort)*pbVar1 + sVar4;
    if (0x1f < uVar12) {
      uVar12 = 0x1f;
    }
    uVar28 = (ushort)pbVar1[1] + sVar5;
    if (0x1f < uVar28) {
      uVar28 = 0x1f;
    }
    uVar22 = (ushort)*(byte *)(DAT_00825364 + 2 + (uint)bVar3 * 4) + sVar6;
    if (0x1f < uVar22) {
      uVar22 = 0x1f;
    }
    *pbVar31 = *(byte *)((uint)*(byte *)((uint)pbVar30[2] + iVar11 + (uint)uVar22 * 0x20) +
                        DAT_0081d358 +
                        ((uint)*(byte *)((uint)pbVar30[1] + iVar11 + (uint)uVar28 * 0x20) +
                        (uint)*(byte *)((uint)*pbVar30 + iVar11 + (uint)uVar12 * 0x20) * 0x20) *
                        0x20);
    local_38 = local_38 + param_2;
    iVar20 = iVar20 + iVar25;
    pbVar31 = pbVar31 + 1;
    break;
  default:
    goto switchD_00551d07_default;
  }
  uVar29 = local_38 >> 0x14 & uVar7;
  param_1 = CONCAT31(param_1._1_3_,
                     *(undefined1 *)(((iVar20 >> 0x14 & uVar9) << (bVar21 & 0x1f) | uVar29) + iVar8)
                    );
  FUN_00552300((byte *)&param_1,sVar4,sVar5,sVar6,CONCAT31((int3)(uVar29 >> 8),*pbVar31),iVar11);
  *pbVar31 = (byte)param_1;
  local_38 = local_38 + param_2;
  iVar20 = iVar20 + iVar25;
  pbVar31 = pbVar31 + 1;
LAB_00552287:
  param_1 = CONCAT31(param_1._1_3_,
                     *(undefined1 *)
                      (((iVar20 >> 0x14 & uVar9) << (bVar21 & 0x1f) | local_38 >> 0x14 & uVar7) +
                      iVar8));
  FUN_00552300((byte *)&param_1,sVar4,sVar5,sVar6,CONCAT31((int3)(uVar9 >> 8),*pbVar31),iVar11);
  *pbVar31 = (byte)param_1;
switchD_00551d07_default:
  return;
}


