
/* ==== FUN_00548d20 @ 00548d20 ==== 
 * signature: undefined __thiscall FUN_00548d20(void * this, int param_1, int param_2)
 * body: 00548d20-00549e44
 */

void __thiscall FUN_00548d20(void *this,int param_1,int param_2)

{
  byte *pbVar1;
  byte *pbVar2;
  byte bVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  undefined4 uVar10;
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
  byte bVar21;
  ushort uVar22;
  int iVar23;
  uint uVar24;
  undefined3 uVar25;
  int iVar26;
  uint uVar27;
  int iVar28;
  ushort uVar29;
  int iVar30;
  byte *pbVar31;
  byte *pbVar32;
  int iVar33;
  int iVar34;
  int iVar35;
  longlong lVar36;
  longlong lVar37;
  
  iVar7 = *(int *)((int)this + 0xc);
  uVar8 = *(uint *)((int)this + 0x10);
  uVar9 = *(uint *)((int)this + 0x14);
  uVar10 = *(undefined4 *)((int)this + 0x18);
  lVar36 = __ftol();
  lVar37 = __ftol();
  uVar27 = (int)lVar37 - (int)lVar36;
  if (uVar27 == 0) {
    return;
  }
  sVar4 = *(short *)((int)this + 0x1c);
  sVar5 = *(short *)((int)this + 0x1e);
  sVar6 = *(short *)((int)this + 0x20);
  iVar11 = *(int *)((int)this + 0x24);
  iVar12 = *(int *)((int)this + 0x28);
  iVar13 = *(int *)((int)this + 0x2c);
  iVar26 = *(int *)(param_1 + 0x1c);
  iVar23 = *(int *)(param_1 + 0x20);
  pbVar31 = (byte *)(*(int *)this + (int)lVar36);
  iVar30 = *(int *)(param_1 + 0x18);
  iVar15 = ((*(int *)(param_2 + 0x18) - iVar30) / (int)uVar27) * 8;
  iVar16 = ((*(int *)(param_2 + 0x1c) - iVar26) / (int)uVar27) * 8;
  iVar33 = ((*(int *)(param_2 + 0x20) - iVar23) / (int)uVar27) * 8;
  bVar21 = (byte)uVar10;
  pbVar32 = pbVar31;
  iVar28 = iVar30 / (iVar23 >> 9) << 0x12;
  iVar35 = iVar26 / (iVar23 >> 9) << 0x12;
  while( true ) {
    if (pbVar32 == pbVar31 + (uVar27 & 0xfffffff8)) break;
    iVar30 = iVar30 + iVar15;
    iVar26 = iVar26 + iVar16;
    iVar23 = iVar23 + iVar33;
    iVar17 = (iVar30 / (iVar23 >> 9)) * 0x40000;
    iVar18 = (iVar26 / (iVar23 >> 9)) * 0x40000;
    iVar19 = iVar17 - iVar28 >> 3;
    iVar20 = iVar18 - iVar35 >> 3;
    pbVar1 = (byte *)(DAT_00825364 + (uint)*pbVar32 * 4);
    uVar24 = (uint)*(byte *)(((iVar35 >> 0x14 & uVar9) << (bVar21 & 0x1f) | iVar28 >> 0x14 & uVar8)
                            + iVar7);
    pbVar2 = (byte *)(DAT_00825364 + uVar24 * 4);
    uVar14 = (ushort)*pbVar2 + sVar4;
    if (0x1f < uVar14) {
      uVar14 = 0x1f;
    }
    uVar29 = (ushort)*(byte *)(DAT_00825364 + 1 + uVar24 * 4) + sVar5;
    if (0x1f < uVar29) {
      uVar29 = 0x1f;
    }
    uVar22 = (ushort)pbVar2[2] + sVar6;
    if (0x1f < uVar22) {
      uVar22 = 0x1f;
    }
    *pbVar32 = *(byte *)(((int)((uint)*(byte *)((uint)uVar22 + iVar13) + (uint)pbVar1[2]) >> 1) +
                        DAT_0081d358 +
                        (((int)((uint)*(byte *)((uint)uVar14 + iVar11) + (uint)*pbVar1) >> 1) * 0x20
                        + ((int)((uint)*(byte *)((uint)uVar29 + iVar12) + (uint)pbVar1[1]) >> 1)) *
                        0x20);
    pbVar1 = (byte *)(DAT_00825364 + (uint)pbVar32[1] * 4);
    uVar24 = (uint)*(byte *)(((iVar35 + iVar20 >> 0x14 & uVar9) << (bVar21 & 0x1f) |
                             iVar28 + iVar19 >> 0x14 & uVar8) + iVar7);
    pbVar2 = (byte *)(DAT_00825364 + uVar24 * 4);
    uVar14 = (ushort)*pbVar2 + sVar4;
    if (0x1f < uVar14) {
      uVar14 = 0x1f;
    }
    uVar29 = (ushort)*(byte *)(DAT_00825364 + 1 + uVar24 * 4) + sVar5;
    if (0x1f < uVar29) {
      uVar29 = 0x1f;
    }
    uVar22 = (ushort)pbVar2[2] + sVar6;
    if (0x1f < uVar22) {
      uVar22 = 0x1f;
    }
    iVar34 = iVar28 + iVar19 + iVar19;
    pbVar32[1] = *(byte *)(((int)((uint)*(byte *)((uint)uVar22 + iVar13) + (uint)pbVar1[2]) >> 1) +
                          DAT_0081d358 +
                          (((int)((uint)*(byte *)((uint)uVar14 + iVar11) + (uint)*pbVar1) >> 1) *
                           0x20 + ((int)((uint)*(byte *)((uint)uVar29 + iVar12) + (uint)pbVar1[1])
                                  >> 1)) * 0x20);
    iVar28 = iVar35 + iVar20 + iVar20;
    pbVar1 = (byte *)(DAT_00825364 + (uint)pbVar32[2] * 4);
    uVar24 = (uint)*(byte *)(((iVar28 >> 0x14 & uVar9) << (bVar21 & 0x1f) | iVar34 >> 0x14 & uVar8)
                            + iVar7);
    pbVar2 = (byte *)(DAT_00825364 + uVar24 * 4);
    uVar14 = (ushort)*pbVar2 + sVar4;
    if (0x1f < uVar14) {
      uVar14 = 0x1f;
    }
    uVar29 = (ushort)*(byte *)(DAT_00825364 + 1 + uVar24 * 4) + sVar5;
    if (0x1f < uVar29) {
      uVar29 = 0x1f;
    }
    uVar22 = (ushort)pbVar2[2] + sVar6;
    if (0x1f < uVar22) {
      uVar22 = 0x1f;
    }
    iVar34 = iVar34 + iVar19;
    pbVar32[2] = *(byte *)(((int)((uint)*(byte *)((uint)uVar22 + iVar13) + (uint)pbVar1[2]) >> 1) +
                          DAT_0081d358 +
                          (((int)((uint)*(byte *)((uint)uVar14 + iVar11) + (uint)*pbVar1) >> 1) *
                           0x20 + ((int)((uint)*(byte *)((uint)uVar29 + iVar12) + (uint)pbVar1[1])
                                  >> 1)) * 0x20);
    iVar28 = iVar28 + iVar20;
    pbVar1 = (byte *)(DAT_00825364 + (uint)pbVar32[3] * 4);
    uVar24 = (uint)*(byte *)(((iVar28 >> 0x14 & uVar9) << (bVar21 & 0x1f) | iVar34 >> 0x14 & uVar8)
                            + iVar7);
    pbVar2 = (byte *)(DAT_00825364 + uVar24 * 4);
    uVar14 = (ushort)*pbVar2 + sVar4;
    if (0x1f < uVar14) {
      uVar14 = 0x1f;
    }
    uVar29 = (ushort)*(byte *)(DAT_00825364 + 1 + uVar24 * 4) + sVar5;
    if (0x1f < uVar29) {
      uVar29 = 0x1f;
    }
    uVar22 = (ushort)pbVar2[2] + sVar6;
    if (0x1f < uVar22) {
      uVar22 = 0x1f;
    }
    iVar34 = iVar34 + iVar19;
    pbVar32[3] = *(byte *)(((int)((uint)*(byte *)((uint)uVar22 + iVar13) + (uint)pbVar1[2]) >> 1) +
                          DAT_0081d358 +
                          (((int)((uint)*(byte *)((uint)uVar14 + iVar11) + (uint)*pbVar1) >> 1) *
                           0x20 + ((int)((uint)*(byte *)((uint)uVar29 + iVar12) + (uint)pbVar1[1])
                                  >> 1)) * 0x20);
    iVar28 = iVar28 + iVar20;
    pbVar1 = (byte *)(DAT_00825364 + (uint)pbVar32[4] * 4);
    uVar24 = (uint)*(byte *)(((iVar28 >> 0x14 & uVar9) << (bVar21 & 0x1f) | iVar34 >> 0x14 & uVar8)
                            + iVar7);
    pbVar2 = (byte *)(DAT_00825364 + uVar24 * 4);
    uVar14 = (ushort)*pbVar2 + sVar4;
    if (0x1f < uVar14) {
      uVar14 = 0x1f;
    }
    uVar29 = (ushort)*(byte *)(DAT_00825364 + 1 + uVar24 * 4) + sVar5;
    if (0x1f < uVar29) {
      uVar29 = 0x1f;
    }
    uVar22 = (ushort)pbVar2[2] + sVar6;
    if (0x1f < uVar22) {
      uVar22 = 0x1f;
    }
    iVar34 = iVar34 + iVar19;
    pbVar32[4] = *(byte *)(((int)((uint)*(byte *)((uint)uVar22 + iVar13) + (uint)pbVar1[2]) >> 1) +
                          DAT_0081d358 +
                          (((int)((uint)*(byte *)((uint)uVar14 + iVar11) + (uint)*pbVar1) >> 1) *
                           0x20 + ((int)((uint)*(byte *)((uint)uVar29 + iVar12) + (uint)pbVar1[1])
                                  >> 1)) * 0x20);
    iVar28 = iVar28 + iVar20;
    pbVar1 = (byte *)(DAT_00825364 + (uint)pbVar32[5] * 4);
    uVar24 = (uint)*(byte *)(((iVar28 >> 0x14 & uVar9) << (bVar21 & 0x1f) | iVar34 >> 0x14 & uVar8)
                            + iVar7);
    pbVar2 = (byte *)(DAT_00825364 + uVar24 * 4);
    uVar14 = (ushort)*pbVar2 + sVar4;
    if (0x1f < uVar14) {
      uVar14 = 0x1f;
    }
    uVar29 = (ushort)*(byte *)(DAT_00825364 + 1 + uVar24 * 4) + sVar5;
    if (0x1f < uVar29) {
      uVar29 = 0x1f;
    }
    uVar22 = (ushort)pbVar2[2] + sVar6;
    if (0x1f < uVar22) {
      uVar22 = 0x1f;
    }
    iVar34 = iVar34 + iVar19;
    pbVar32[5] = *(byte *)(((int)((uint)*(byte *)((uint)uVar22 + iVar13) + (uint)pbVar1[2]) >> 1) +
                          DAT_0081d358 +
                          (((int)((uint)*(byte *)((uint)uVar14 + iVar11) + (uint)*pbVar1) >> 1) *
                           0x20 + ((int)((uint)*(byte *)((uint)uVar29 + iVar12) + (uint)pbVar1[1])
                                  >> 1)) * 0x20);
    iVar28 = iVar28 + iVar20;
    pbVar1 = (byte *)(DAT_00825364 + (uint)pbVar32[6] * 4);
    uVar24 = (uint)*(byte *)(((iVar28 >> 0x14 & uVar9) << (bVar21 & 0x1f) | iVar34 >> 0x14 & uVar8)
                            + iVar7);
    pbVar2 = (byte *)(DAT_00825364 + uVar24 * 4);
    uVar14 = (ushort)*pbVar2 + sVar4;
    if (0x1f < uVar14) {
      uVar14 = 0x1f;
    }
    uVar29 = (ushort)*(byte *)(DAT_00825364 + 1 + uVar24 * 4) + sVar5;
    if (0x1f < uVar29) {
      uVar29 = 0x1f;
    }
    uVar22 = (ushort)pbVar2[2] + sVar6;
    if (0x1f < uVar22) {
      uVar22 = 0x1f;
    }
    pbVar32[6] = *(byte *)(((int)((uint)*(byte *)((uint)uVar22 + iVar13) + (uint)pbVar1[2]) >> 1) +
                          DAT_0081d358 +
                          (((int)((uint)*(byte *)((uint)uVar14 + iVar11) + (uint)*pbVar1) >> 1) *
                           0x20 + ((int)((uint)*(byte *)((uint)uVar29 + iVar12) + (uint)pbVar1[1])
                                  >> 1)) * 0x20);
    pbVar1 = (byte *)(DAT_00825364 + (uint)pbVar32[7] * 4);
    uVar24 = (uint)*(byte *)(((iVar20 + iVar28 >> 0x14 & uVar9) << (bVar21 & 0x1f) |
                             iVar19 + iVar34 >> 0x14 & uVar8) + iVar7);
    pbVar2 = (byte *)(DAT_00825364 + uVar24 * 4);
    uVar14 = (ushort)*pbVar2 + sVar4;
    if (0x1f < uVar14) {
      uVar14 = 0x1f;
    }
    uVar29 = (ushort)pbVar2[1] + sVar5;
    if (0x1f < uVar29) {
      uVar29 = 0x1f;
    }
    uVar22 = (ushort)*(byte *)(DAT_00825364 + 2 + uVar24 * 4) + sVar6;
    if (0x1f < uVar22) {
      uVar22 = 0x1f;
    }
    pbVar32[7] = *(byte *)(((int)((uint)*(byte *)((uint)uVar22 + iVar13) + (uint)pbVar1[2]) >> 1) +
                          DAT_0081d358 +
                          (((int)((uint)*(byte *)((uint)uVar14 + iVar11) + (uint)*pbVar1) >> 1) *
                           0x20 + ((int)((uint)*(byte *)((uint)uVar29 + iVar12) + (uint)pbVar1[1])
                                  >> 1)) * 0x20);
    pbVar32 = pbVar32 + 8;
    iVar28 = iVar17;
    iVar35 = iVar18;
  }
  uVar27 = uVar27 & 7;
  if (uVar27 == 0) {
    return;
  }
  iVar33 = (int)(iVar23 + (iVar33 >> 3) * uVar27) >> 9;
  iVar23 = (((int)((iVar15 >> 3) * uVar27 + iVar30) / iVar33) * 0x40000 - iVar28) / (int)uVar27;
  iVar26 = (((int)((iVar16 >> 3) * uVar27 + iVar26) / iVar33) * 0x40000 - iVar35) / (int)uVar27;
  uVar25 = (undefined3)((uint)iVar13 >> 8);
  switch(uVar27) {
  case 1:
    param_2 = iVar28;
    goto LAB_00549ddb;
  case 2:
    param_2 = iVar28;
    goto LAB_00549d64;
  case 3:
    param_2 = iVar28;
    goto LAB_00549c41;
  case 4:
    param_2 = iVar28;
    goto LAB_00549b1e;
  case 5:
    param_2 = iVar28;
    goto LAB_005499fb;
  case 6:
    param_2 = iVar28;
    break;
  case 7:
    bVar3 = *(byte *)(((iVar35 >> 0x14 & uVar9) << (bVar21 & 0x1f) | iVar28 >> 0x14 & uVar8) + iVar7
                     );
    param_2._1_3_ = (undefined3)((uint)iVar28 >> 8);
    param_2 = CONCAT31(param_2._1_3_,bVar3);
    pbVar31 = (byte *)(DAT_00825364 + (uint)*pbVar32 * 4);
    uVar27 = (uint)bVar3;
    uVar14 = (ushort)*(byte *)(DAT_00825364 + uVar27 * 4) + sVar4;
    if (0x1f < uVar14) {
      uVar14 = 0x1f;
    }
    uVar29 = (ushort)*(byte *)(DAT_00825364 + 1 + uVar27 * 4) + sVar5;
    if (0x1f < uVar29) {
      uVar29 = 0x1f;
    }
    uVar22 = (ushort)*(byte *)(DAT_00825364 + 2 + uVar27 * 4) + sVar6;
    if (0x1f < uVar22) {
      uVar22 = 0x1f;
    }
    iVar28 = iVar23 + iVar28;
    *pbVar32 = *(byte *)(((int)((uint)*(byte *)((uint)uVar22 + iVar13) + (uint)pbVar31[2]) >> 1) +
                        DAT_0081d358 +
                        (((int)((uint)*(byte *)((uint)uVar14 + iVar11) + (uint)*pbVar31) >> 1) *
                         0x20 + ((int)((uint)*(byte *)((uint)uVar29 + iVar12) + (uint)pbVar31[1]) >>
                                1)) * 0x20);
    iVar35 = iVar26 + iVar35;
    pbVar32 = pbVar32 + 1;
    break;
  default:
    goto switchD_005497ae_default;
  }
  bVar3 = *(byte *)(((iVar35 >> 0x14 & uVar9) << (bVar21 & 0x1f) | iVar28 >> 0x14 & uVar8) + iVar7);
  param_2 = CONCAT31(param_2._1_3_,bVar3);
  pbVar31 = (byte *)(DAT_00825364 + (uint)*pbVar32 * 4);
  pbVar1 = (byte *)(DAT_00825364 + (uint)bVar3 * 4);
  uVar14 = (ushort)*pbVar1 + sVar4;
  if (0x1f < uVar14) {
    uVar14 = 0x1f;
  }
  uVar29 = (ushort)*(byte *)(DAT_00825364 + 1 + (uint)bVar3 * 4) + sVar5;
  if (0x1f < uVar29) {
    uVar29 = 0x1f;
  }
  uVar22 = (ushort)pbVar1[2] + sVar6;
  if (0x1f < uVar22) {
    uVar22 = 0x1f;
  }
  *pbVar32 = *(byte *)(((int)((uint)*(byte *)((uint)uVar22 + iVar13) + (uint)pbVar31[2]) >> 1) +
                      DAT_0081d358 +
                      (((int)((uint)*(byte *)((uint)uVar14 + iVar11) + (uint)*pbVar31) >> 1) * 0x20
                      + ((int)((uint)*(byte *)((uint)uVar29 + iVar12) + (uint)pbVar31[1]) >> 1)) *
                      0x20);
  iVar28 = iVar28 + iVar23;
  iVar35 = iVar35 + iVar26;
  pbVar32 = pbVar32 + 1;
LAB_005499fb:
  bVar3 = *(byte *)(((iVar35 >> 0x14 & uVar9) << (bVar21 & 0x1f) | iVar28 >> 0x14 & uVar8) + iVar7);
  param_2 = CONCAT31(param_2._1_3_,bVar3);
  pbVar31 = (byte *)(DAT_00825364 + (uint)*pbVar32 * 4);
  pbVar1 = (byte *)(DAT_00825364 + (uint)bVar3 * 4);
  uVar14 = (ushort)*pbVar1 + sVar4;
  if (0x1f < uVar14) {
    uVar14 = 0x1f;
  }
  uVar29 = (ushort)*(byte *)(DAT_00825364 + 1 + (uint)bVar3 * 4) + sVar5;
  if (0x1f < uVar29) {
    uVar29 = 0x1f;
  }
  uVar22 = (ushort)pbVar1[2] + sVar6;
  if (0x1f < uVar22) {
    uVar22 = 0x1f;
  }
  *pbVar32 = *(byte *)(((int)((uint)*(byte *)((uint)uVar22 + iVar13) + (uint)pbVar31[2]) >> 1) +
                      DAT_0081d358 +
                      (((int)((uint)*(byte *)((uint)uVar14 + iVar11) + (uint)*pbVar31) >> 1) * 0x20
                      + ((int)((uint)*(byte *)((uint)uVar29 + iVar12) + (uint)pbVar31[1]) >> 1)) *
                      0x20);
  iVar28 = iVar28 + iVar23;
  iVar35 = iVar35 + iVar26;
  pbVar32 = pbVar32 + 1;
LAB_00549b1e:
  bVar3 = *(byte *)(((iVar35 >> 0x14 & uVar9) << (bVar21 & 0x1f) | iVar28 >> 0x14 & uVar8) + iVar7);
  param_2 = CONCAT31(param_2._1_3_,bVar3);
  pbVar31 = (byte *)(DAT_00825364 + (uint)*pbVar32 * 4);
  pbVar1 = (byte *)(DAT_00825364 + (uint)bVar3 * 4);
  uVar14 = (ushort)*pbVar1 + sVar4;
  if (0x1f < uVar14) {
    uVar14 = 0x1f;
  }
  uVar29 = (ushort)*(byte *)(DAT_00825364 + 1 + (uint)bVar3 * 4) + sVar5;
  if (0x1f < uVar29) {
    uVar29 = 0x1f;
  }
  uVar22 = (ushort)pbVar1[2] + sVar6;
  if (0x1f < uVar22) {
    uVar22 = 0x1f;
  }
  *pbVar32 = *(byte *)(((int)((uint)*(byte *)((uint)uVar22 + iVar13) + (uint)pbVar31[2]) >> 1) +
                      DAT_0081d358 +
                      (((int)((uint)*(byte *)((uint)uVar14 + iVar11) + (uint)*pbVar31) >> 1) * 0x20
                      + ((int)((uint)*(byte *)((uint)uVar29 + iVar12) + (uint)pbVar31[1]) >> 1)) *
                      0x20);
  iVar28 = iVar28 + iVar23;
  iVar35 = iVar35 + iVar26;
  pbVar32 = pbVar32 + 1;
LAB_00549c41:
  bVar3 = *(byte *)(((iVar35 >> 0x14 & uVar9) << (bVar21 & 0x1f) | iVar28 >> 0x14 & uVar8) + iVar7);
  param_2 = CONCAT31(param_2._1_3_,bVar3);
  pbVar31 = (byte *)(DAT_00825364 + (uint)*pbVar32 * 4);
  pbVar1 = (byte *)(DAT_00825364 + (uint)bVar3 * 4);
  uVar14 = (ushort)*pbVar1 + sVar4;
  if (0x1f < uVar14) {
    uVar14 = 0x1f;
  }
  uVar29 = (ushort)*(byte *)(DAT_00825364 + 1 + (uint)bVar3 * 4) + sVar5;
  if (0x1f < uVar29) {
    uVar29 = 0x1f;
  }
  uVar22 = (ushort)pbVar1[2] + sVar6;
  if (0x1f < uVar22) {
    uVar22 = 0x1f;
  }
  *pbVar32 = *(byte *)(((int)((uint)*(byte *)((uint)uVar22 + iVar13) + (uint)pbVar31[2]) >> 1) +
                      DAT_0081d358 +
                      (((int)((uint)*(byte *)((uint)uVar14 + iVar11) + (uint)*pbVar31) >> 1) * 0x20
                      + ((int)((uint)*(byte *)((uint)uVar29 + iVar12) + (uint)pbVar31[1]) >> 1)) *
                      0x20);
  iVar28 = iVar28 + iVar23;
  iVar35 = iVar35 + iVar26;
  pbVar32 = pbVar32 + 1;
LAB_00549d64:
  param_2 = CONCAT31(param_2._1_3_,
                     *(undefined1 *)
                      (((iVar35 >> 0x14 & uVar9) << (bVar21 & 0x1f) | iVar28 >> 0x14 & uVar8) +
                      iVar7));
  FUN_00549e70((byte *)&param_2,sVar4,sVar5,sVar6,CONCAT31(uVar25,*pbVar32),iVar11,iVar12,iVar13);
  *pbVar32 = (byte)param_2;
  iVar28 = iVar28 + iVar23;
  iVar35 = iVar35 + iVar26;
  pbVar32 = pbVar32 + 1;
LAB_00549ddb:
  param_2 = CONCAT31(param_2._1_3_,
                     *(undefined1 *)
                      (((iVar35 >> 0x14 & uVar9) << (bVar21 & 0x1f) | iVar28 >> 0x14 & uVar8) +
                      iVar7));
  FUN_00549e70((byte *)&param_2,sVar4,sVar5,sVar6,CONCAT31(uVar25,*pbVar32),iVar11,iVar12,iVar13);
  *pbVar32 = (byte)param_2;
switchD_005497ae_default:
  return;
}


