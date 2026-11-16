
/* ==== FUN_0054a5c0 @ 0054a5c0 ==== 
 * signature: undefined __thiscall FUN_0054a5c0(void * this, int param_1, int param_2)
 * body: 0054a5c0-0054b5e9
 */

void __thiscall FUN_0054a5c0(void *this,int param_1,int param_2)

{
  byte *pbVar1;
  byte *pbVar2;
  byte bVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  byte bVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  uint uVar24;
  int iVar25;
  int iVar26;
  int iVar27;
  byte *pbVar28;
  byte *pbVar29;
  int iVar30;
  longlong lVar31;
  longlong lVar32;
  
  iVar4 = *(int *)((int)this + 0xc);
  uVar5 = *(uint *)((int)this + 0x10);
  uVar6 = *(uint *)((int)this + 0x14);
  uVar7 = *(undefined4 *)((int)this + 0x18);
  lVar31 = __ftol();
  lVar32 = __ftol();
  uVar24 = (int)lVar32 - (int)lVar31;
  if (uVar24 == 0) {
    return;
  }
  iVar8 = *(int *)((int)this + 0x20);
  iVar9 = *(int *)((int)this + 0x1c);
  iVar10 = *(int *)((int)this + 0x24);
  iVar11 = *(int *)((int)this + 0x2c);
  iVar27 = *(int *)(param_1 + 0x18);
  iVar12 = *(int *)((int)this + 0x28);
  iVar13 = *(int *)((int)this + 0x30);
  pbVar28 = (byte *)((int)lVar31 + *(int *)this);
  iVar23 = *(int *)(param_1 + 0x1c);
  iVar21 = *(int *)(param_1 + 0x20);
  iVar14 = ((*(int *)(param_2 + 0x18) - iVar27) / (int)uVar24) * 8;
  iVar15 = ((*(int *)(param_2 + 0x1c) - iVar23) / (int)uVar24) * 8;
  iVar16 = ((*(int *)(param_2 + 0x20) - iVar21) / (int)uVar24) * 8;
  bVar20 = (byte)uVar7;
  pbVar29 = pbVar28;
  iVar25 = iVar27 / (iVar21 >> 9) << 0x12;
  iVar26 = iVar23 / (iVar21 >> 9) << 0x12;
  while( true ) {
    if (pbVar29 == pbVar28 + (uVar24 & 0xfffffff8)) break;
    iVar27 = iVar27 + iVar14;
    iVar23 = iVar23 + iVar15;
    iVar21 = iVar21 + iVar16;
    iVar17 = (iVar27 / (iVar21 >> 9)) * 0x40000;
    iVar18 = (iVar23 / (iVar21 >> 9)) * 0x40000;
    iVar22 = iVar18 - iVar26 >> 3;
    pbVar1 = (byte *)(DAT_00825364 + (uint)*pbVar29 * 4);
    iVar19 = iVar17 - iVar25 >> 3;
    pbVar2 = (byte *)(DAT_00825364 +
                     (uint)*(byte *)(((iVar26 >> 0x14 & uVar6) << (bVar20 & 0x1f) |
                                     iVar25 >> 0x14 & uVar5) + iVar4) * 4);
    *pbVar29 = *(byte *)(((int)((uint)*(byte *)((uint)*(byte *)((uint)pbVar2[2] + iVar10) + iVar13)
                               + (uint)pbVar1[2]) >> 1) +
                        DAT_0081d358 +
                        (((int)((uint)*(byte *)((uint)*(byte *)((uint)*pbVar2 + iVar9) + iVar12) +
                               (uint)*pbVar1) >> 1) * 0x20 +
                        ((int)((uint)*(byte *)((uint)*(byte *)((uint)pbVar2[1] + iVar8) + iVar11) +
                              (uint)pbVar1[1]) >> 1)) * 0x20);
    pbVar1 = (byte *)(DAT_00825364 + (uint)pbVar29[1] * 4);
    pbVar2 = (byte *)(DAT_00825364 +
                     (uint)*(byte *)(((iVar26 + iVar22 >> 0x14 & uVar6) << (bVar20 & 0x1f) |
                                     iVar25 + iVar19 >> 0x14 & uVar5) + iVar4) * 4);
    iVar30 = iVar25 + iVar19 + iVar19;
    pbVar29[1] = *(byte *)(((int)((uint)*(byte *)((uint)*(byte *)((uint)pbVar2[2] + iVar10) + iVar13
                                                 ) + (uint)pbVar1[2]) >> 1) +
                          DAT_0081d358 +
                          (((int)((uint)*(byte *)((uint)*(byte *)((uint)*pbVar2 + iVar9) + iVar12) +
                                 (uint)*pbVar1) >> 1) * 0x20 +
                          ((int)((uint)*(byte *)((uint)*(byte *)((uint)pbVar2[1] + iVar8) + iVar11)
                                + (uint)pbVar1[1]) >> 1)) * 0x20);
    iVar25 = iVar26 + iVar22 + iVar22;
    pbVar1 = (byte *)(DAT_00825364 + (uint)pbVar29[2] * 4);
    pbVar2 = (byte *)(DAT_00825364 +
                     (uint)*(byte *)(((iVar25 >> 0x14 & uVar6) << (bVar20 & 0x1f) |
                                     iVar30 >> 0x14 & uVar5) + iVar4) * 4);
    iVar30 = iVar30 + iVar19;
    pbVar29[2] = *(byte *)(((int)((uint)*(byte *)((uint)*(byte *)((uint)pbVar2[2] + iVar10) + iVar13
                                                 ) + (uint)pbVar1[2]) >> 1) +
                          DAT_0081d358 +
                          (((int)((uint)*(byte *)((uint)*(byte *)((uint)*pbVar2 + iVar9) + iVar12) +
                                 (uint)*pbVar1) >> 1) * 0x20 +
                          ((int)((uint)*(byte *)((uint)*(byte *)((uint)pbVar2[1] + iVar8) + iVar11)
                                + (uint)pbVar1[1]) >> 1)) * 0x20);
    iVar25 = iVar25 + iVar22;
    pbVar1 = (byte *)(DAT_00825364 + (uint)pbVar29[3] * 4);
    pbVar2 = (byte *)(DAT_00825364 +
                     (uint)*(byte *)(((iVar25 >> 0x14 & uVar6) << (bVar20 & 0x1f) |
                                     iVar30 >> 0x14 & uVar5) + iVar4) * 4);
    iVar30 = iVar30 + iVar19;
    pbVar29[3] = *(byte *)(((int)((uint)*(byte *)((uint)*(byte *)((uint)pbVar2[2] + iVar10) + iVar13
                                                 ) + (uint)pbVar1[2]) >> 1) +
                          DAT_0081d358 +
                          (((int)((uint)*(byte *)((uint)*(byte *)((uint)*pbVar2 + iVar9) + iVar12) +
                                 (uint)*pbVar1) >> 1) * 0x20 +
                          ((int)((uint)*(byte *)((uint)*(byte *)((uint)pbVar2[1] + iVar8) + iVar11)
                                + (uint)pbVar1[1]) >> 1)) * 0x20);
    iVar25 = iVar25 + iVar22;
    pbVar1 = (byte *)(DAT_00825364 + (uint)pbVar29[4] * 4);
    pbVar2 = (byte *)(DAT_00825364 +
                     (uint)*(byte *)(((iVar25 >> 0x14 & uVar6) << (bVar20 & 0x1f) |
                                     iVar30 >> 0x14 & uVar5) + iVar4) * 4);
    iVar30 = iVar30 + iVar19;
    pbVar29[4] = *(byte *)(((int)((uint)*(byte *)((uint)*(byte *)((uint)pbVar2[2] + iVar10) + iVar13
                                                 ) + (uint)pbVar1[2]) >> 1) +
                          DAT_0081d358 +
                          (((int)((uint)*(byte *)((uint)*(byte *)((uint)*pbVar2 + iVar9) + iVar12) +
                                 (uint)*pbVar1) >> 1) * 0x20 +
                          ((int)((uint)*(byte *)((uint)*(byte *)((uint)pbVar2[1] + iVar8) + iVar11)
                                + (uint)pbVar1[1]) >> 1)) * 0x20);
    iVar25 = iVar25 + iVar22;
    pbVar1 = (byte *)(DAT_00825364 + (uint)pbVar29[5] * 4);
    pbVar2 = (byte *)(DAT_00825364 +
                     (uint)*(byte *)(((iVar25 >> 0x14 & uVar6) << (bVar20 & 0x1f) |
                                     iVar30 >> 0x14 & uVar5) + iVar4) * 4);
    iVar30 = iVar30 + iVar19;
    pbVar29[5] = *(byte *)(((int)((uint)*(byte *)((uint)*(byte *)((uint)pbVar2[2] + iVar10) + iVar13
                                                 ) + (uint)pbVar1[2]) >> 1) +
                          DAT_0081d358 +
                          (((int)((uint)*(byte *)((uint)*(byte *)((uint)*pbVar2 + iVar9) + iVar12) +
                                 (uint)*pbVar1) >> 1) * 0x20 +
                          ((int)((uint)*(byte *)((uint)*(byte *)((uint)pbVar2[1] + iVar8) + iVar11)
                                + (uint)pbVar1[1]) >> 1)) * 0x20);
    iVar25 = iVar25 + iVar22;
    pbVar1 = (byte *)(DAT_00825364 + (uint)pbVar29[6] * 4);
    pbVar2 = (byte *)(DAT_00825364 +
                     (uint)*(byte *)(((iVar25 >> 0x14 & uVar6) << (bVar20 & 0x1f) |
                                     iVar30 >> 0x14 & uVar5) + iVar4) * 4);
    pbVar29[6] = *(byte *)(((int)((uint)*(byte *)((uint)*(byte *)((uint)pbVar2[2] + iVar10) + iVar13
                                                 ) + (uint)pbVar1[2]) >> 1) +
                          DAT_0081d358 +
                          (((int)((uint)*(byte *)((uint)*(byte *)((uint)*pbVar2 + iVar9) + iVar12) +
                                 (uint)*pbVar1) >> 1) * 0x20 +
                          ((int)((uint)*(byte *)((uint)*(byte *)((uint)pbVar2[1] + iVar8) + iVar11)
                                + (uint)pbVar1[1]) >> 1)) * 0x20);
    pbVar1 = (byte *)(DAT_00825364 + (uint)pbVar29[7] * 4);
    pbVar2 = (byte *)(DAT_00825364 +
                     (uint)*(byte *)(((iVar25 + iVar22 >> 0x14 & uVar6) << (bVar20 & 0x1f) |
                                     iVar19 + iVar30 >> 0x14 & uVar5) + iVar4) * 4);
    pbVar29[7] = *(byte *)(((int)((uint)*(byte *)((uint)*(byte *)((uint)pbVar2[2] + iVar10) + iVar13
                                                 ) + (uint)pbVar1[2]) >> 1) +
                          DAT_0081d358 +
                          (((int)((uint)*(byte *)((uint)*(byte *)((uint)*pbVar2 + iVar9) + iVar12) +
                                 (uint)*pbVar1) >> 1) * 0x20 +
                          ((int)((uint)*(byte *)((uint)*(byte *)((uint)pbVar2[1] + iVar8) + iVar11)
                                + (uint)pbVar1[1]) >> 1)) * 0x20);
    pbVar29 = pbVar29 + 8;
    iVar25 = iVar17;
    iVar26 = iVar18;
  }
  uVar24 = uVar24 & 7;
  if (uVar24 == 0) {
    return;
  }
  iVar21 = (int)(iVar21 + (iVar16 >> 3) * uVar24) >> 9;
  iVar27 = (((int)((iVar14 >> 3) * uVar24 + iVar27) / iVar21) * 0x40000 - iVar25) / (int)uVar24;
  iVar23 = (((int)((iVar15 >> 3) * uVar24 + iVar23) / iVar21) * 0x40000 - iVar26) / (int)uVar24;
  switch(uVar24) {
  case 1:
    param_2 = iVar25;
    goto LAB_0054b580;
  case 2:
    param_2 = iVar25;
    goto LAB_0054b47e;
  case 3:
    param_2 = iVar25;
    goto LAB_0054b37c;
  case 4:
    param_2 = iVar25;
    goto LAB_0054b27a;
  case 5:
    param_2 = iVar25;
    goto LAB_0054b178;
  case 6:
    param_2 = iVar25;
    break;
  case 7:
    bVar3 = *(byte *)(((iVar26 >> 0x14 & uVar6) << (bVar20 & 0x1f) | iVar25 >> 0x14 & uVar5) + iVar4
                     );
    param_2._1_3_ = (undefined3)((uint)iVar25 >> 8);
    param_2 = CONCAT31(param_2._1_3_,bVar3);
    pbVar28 = (byte *)(DAT_00825364 + (uint)*pbVar29 * 4);
    iVar21 = DAT_00825364 + (uint)bVar3 * 4;
    iVar25 = iVar25 + iVar27;
    *pbVar29 = *(byte *)(((int)((uint)*(byte *)((uint)*(byte *)((uint)*(byte *)(iVar21 + 2) + iVar10
                                                               ) + iVar13) + (uint)pbVar28[2]) >> 1)
                        + DAT_0081d358 +
                          (((int)((uint)*(byte *)((uint)*(byte *)((uint)*(byte *)(DAT_00825364 +
                                                                                 (uint)bVar3 * 4) +
                                                                 iVar9) + iVar12) + (uint)*pbVar28)
                           >> 1) * 0x20 +
                          ((int)((uint)*(byte *)((uint)*(byte *)((uint)*(byte *)(iVar21 + 1) + iVar8
                                                                ) + iVar11) + (uint)pbVar28[1]) >> 1
                          )) * 0x20);
    iVar26 = iVar26 + iVar23;
    pbVar29 = pbVar29 + 1;
    break;
  default:
    goto switchD_0054af6b_default;
  }
  bVar3 = *(byte *)(((iVar26 >> 0x14 & uVar6) << (bVar20 & 0x1f) | iVar25 >> 0x14 & uVar5) + iVar4);
  param_2 = CONCAT31(param_2._1_3_,bVar3);
  pbVar28 = (byte *)(DAT_00825364 + (uint)*pbVar29 * 4);
  iVar21 = DAT_00825364 + (uint)bVar3 * 4;
  iVar25 = iVar25 + iVar27;
  *pbVar29 = *(byte *)(((int)((uint)*(byte *)((uint)*(byte *)((uint)*(byte *)(iVar21 + 2) + iVar10)
                                             + iVar13) + (uint)pbVar28[2]) >> 1) +
                      DAT_0081d358 +
                      (((int)((uint)*(byte *)((uint)*(byte *)((uint)*(byte *)(DAT_00825364 +
                                                                             (uint)bVar3 * 4) +
                                                             iVar9) + iVar12) + (uint)*pbVar28) >> 1
                       ) * 0x20 +
                      ((int)((uint)*(byte *)((uint)*(byte *)((uint)*(byte *)(iVar21 + 1) + iVar8) +
                                            iVar11) + (uint)pbVar28[1]) >> 1)) * 0x20);
  iVar26 = iVar26 + iVar23;
  pbVar29 = pbVar29 + 1;
LAB_0054b178:
  bVar3 = *(byte *)(((iVar26 >> 0x14 & uVar6) << (bVar20 & 0x1f) | iVar25 >> 0x14 & uVar5) + iVar4);
  param_2 = CONCAT31(param_2._1_3_,bVar3);
  pbVar28 = (byte *)(DAT_00825364 + (uint)*pbVar29 * 4);
  iVar21 = DAT_00825364 + (uint)bVar3 * 4;
  iVar25 = iVar25 + iVar27;
  *pbVar29 = *(byte *)(((int)((uint)*(byte *)((uint)*(byte *)((uint)*(byte *)(iVar21 + 2) + iVar10)
                                             + iVar13) + (uint)pbVar28[2]) >> 1) +
                      DAT_0081d358 +
                      (((int)((uint)*(byte *)((uint)*(byte *)((uint)*(byte *)(DAT_00825364 +
                                                                             (uint)bVar3 * 4) +
                                                             iVar9) + iVar12) + (uint)*pbVar28) >> 1
                       ) * 0x20 +
                      ((int)((uint)*(byte *)((uint)*(byte *)((uint)*(byte *)(iVar21 + 1) + iVar8) +
                                            iVar11) + (uint)pbVar28[1]) >> 1)) * 0x20);
  iVar26 = iVar26 + iVar23;
  pbVar29 = pbVar29 + 1;
LAB_0054b27a:
  bVar3 = *(byte *)(((iVar26 >> 0x14 & uVar6) << (bVar20 & 0x1f) | iVar25 >> 0x14 & uVar5) + iVar4);
  param_2 = CONCAT31(param_2._1_3_,bVar3);
  pbVar28 = (byte *)(DAT_00825364 + (uint)*pbVar29 * 4);
  iVar21 = DAT_00825364 + (uint)bVar3 * 4;
  iVar25 = iVar25 + iVar27;
  *pbVar29 = *(byte *)(((int)((uint)*(byte *)((uint)*(byte *)((uint)*(byte *)(iVar21 + 2) + iVar10)
                                             + iVar13) + (uint)pbVar28[2]) >> 1) +
                      DAT_0081d358 +
                      (((int)((uint)*(byte *)((uint)*(byte *)((uint)*(byte *)(DAT_00825364 +
                                                                             (uint)bVar3 * 4) +
                                                             iVar9) + iVar12) + (uint)*pbVar28) >> 1
                       ) * 0x20 +
                      ((int)((uint)*(byte *)((uint)*(byte *)((uint)*(byte *)(iVar21 + 1) + iVar8) +
                                            iVar11) + (uint)pbVar28[1]) >> 1)) * 0x20);
  iVar26 = iVar26 + iVar23;
  pbVar29 = pbVar29 + 1;
LAB_0054b37c:
  bVar3 = *(byte *)(((iVar26 >> 0x14 & uVar6) << (bVar20 & 0x1f) | iVar25 >> 0x14 & uVar5) + iVar4);
  param_2 = CONCAT31(param_2._1_3_,bVar3);
  pbVar28 = (byte *)(DAT_00825364 + (uint)*pbVar29 * 4);
  iVar21 = DAT_00825364 + (uint)bVar3 * 4;
  iVar25 = iVar25 + iVar27;
  *pbVar29 = *(byte *)(((int)((uint)*(byte *)((uint)*(byte *)((uint)*(byte *)(iVar21 + 2) + iVar10)
                                             + iVar13) + (uint)pbVar28[2]) >> 1) +
                      DAT_0081d358 +
                      (((int)((uint)*(byte *)((uint)*(byte *)((uint)*(byte *)(DAT_00825364 +
                                                                             (uint)bVar3 * 4) +
                                                             iVar9) + iVar12) + (uint)*pbVar28) >> 1
                       ) * 0x20 +
                      ((int)((uint)*(byte *)((uint)*(byte *)((uint)*(byte *)(iVar21 + 1) + iVar8) +
                                            iVar11) + (uint)pbVar28[1]) >> 1)) * 0x20);
  iVar26 = iVar26 + iVar23;
  pbVar29 = pbVar29 + 1;
LAB_0054b47e:
  bVar3 = *(byte *)(((iVar26 >> 0x14 & uVar6) << (bVar20 & 0x1f) | iVar25 >> 0x14 & uVar5) + iVar4);
  param_2 = CONCAT31(param_2._1_3_,bVar3);
  pbVar28 = (byte *)(DAT_00825364 + (uint)*pbVar29 * 4);
  iVar21 = DAT_00825364 + (uint)bVar3 * 4;
  iVar25 = iVar25 + iVar27;
  *pbVar29 = *(byte *)(((int)((uint)*(byte *)((uint)*(byte *)((uint)*(byte *)(iVar21 + 2) + iVar10)
                                             + iVar13) + (uint)pbVar28[2]) >> 1) +
                      DAT_0081d358 +
                      (((int)((uint)*(byte *)((uint)*(byte *)((uint)*(byte *)(DAT_00825364 +
                                                                             (uint)bVar3 * 4) +
                                                             iVar9) + iVar12) + (uint)*pbVar28) >> 1
                       ) * 0x20 +
                      ((int)((uint)*(byte *)((uint)*(byte *)((uint)*(byte *)(iVar21 + 1) + iVar8) +
                                            iVar11) + (uint)pbVar28[1]) >> 1)) * 0x20);
  iVar26 = iVar26 + iVar23;
  pbVar29 = pbVar29 + 1;
LAB_0054b580:
  param_2 = CONCAT31(param_2._1_3_,
                     *(undefined1 *)
                      (((iVar26 >> 0x14 & uVar6) << (bVar20 & 0x1f) | iVar25 >> 0x14 & uVar5) +
                      iVar4));
  FUN_0054b610((byte *)&param_2,iVar9,iVar8,iVar10,CONCAT31((int3)((uint)iVar13 >> 8),*pbVar29),
               iVar12,iVar11,iVar13);
  *pbVar29 = (byte)param_2;
switchD_0054af6b_default:
  return;
}


