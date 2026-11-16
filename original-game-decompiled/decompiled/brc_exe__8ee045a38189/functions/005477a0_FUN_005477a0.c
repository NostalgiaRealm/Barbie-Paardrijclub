
/* ==== FUN_005477a0 @ 005477a0 ==== 
 * signature: undefined __thiscall FUN_005477a0(void * this, int param_1, uint param_2)
 * body: 005477a0-0054868b
 */

void __thiscall FUN_005477a0(void *this,int param_1,uint param_2)

{
  byte *pbVar1;
  byte *pbVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  byte bVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  uint uVar20;
  int iVar21;
  int iVar22;
  byte *pbVar23;
  byte *pbVar24;
  int iVar25;
  int iVar26;
  longlong lVar27;
  longlong lVar28;
  
  iVar3 = *(int *)((int)this + 0xc);
  uVar4 = *(uint *)((int)this + 0x10);
  uVar5 = *(uint *)((int)this + 0x14);
  uVar6 = *(undefined4 *)((int)this + 0x18);
  lVar27 = __ftol();
  lVar28 = __ftol();
  uVar20 = (int)lVar28 - (int)lVar27;
  if (uVar20 == 0) {
    return;
  }
  iVar7 = *(int *)((int)this + 0x20);
  iVar8 = *(int *)((int)this + 0x1c);
  iVar9 = *(int *)((int)this + 0x24);
  iVar22 = *(int *)(param_1 + 0x18);
  pbVar23 = (byte *)((int)lVar27 + *(int *)this);
  iVar19 = *(int *)(param_1 + 0x1c);
  iVar17 = *(int *)(param_1 + 0x20);
  iVar10 = ((*(int *)(param_2 + 0x18) - iVar22) / (int)uVar20) * 8;
  iVar11 = ((*(int *)(param_2 + 0x1c) - iVar19) / (int)uVar20) * 8;
  iVar12 = ((*(int *)(param_2 + 0x20) - iVar17) / (int)uVar20) * 8;
  bVar16 = (byte)uVar6;
  pbVar24 = pbVar23;
  iVar21 = iVar22 / (iVar17 >> 9) << 0x12;
  iVar26 = iVar19 / (iVar17 >> 9) << 0x12;
  while( true ) {
    if (pbVar24 == pbVar23 + (uVar20 & 0xfffffff8)) break;
    iVar22 = iVar22 + iVar10;
    iVar19 = iVar19 + iVar11;
    iVar17 = iVar17 + iVar12;
    iVar13 = (iVar22 / (iVar17 >> 9)) * 0x40000;
    iVar14 = (iVar19 / (iVar17 >> 9)) * 0x40000;
    iVar18 = iVar14 - iVar26 >> 3;
    pbVar1 = (byte *)(DAT_00825364 + (uint)*pbVar24 * 4);
    iVar15 = iVar13 - iVar21 >> 3;
    pbVar2 = (byte *)(DAT_00825364 +
                     (uint)*(byte *)(((iVar26 >> 0x14 & uVar5) << (bVar16 & 0x1f) |
                                     iVar21 >> 0x14 & uVar4) + iVar3) * 4);
    *pbVar24 = *(byte *)(((int)((uint)*(byte *)((uint)pbVar2[2] + iVar9) + (uint)pbVar1[2]) >> 1) +
                        DAT_0081d358 +
                        (((int)((uint)*(byte *)((uint)*pbVar2 + iVar8) + (uint)*pbVar1) >> 1) * 0x20
                        + ((int)((uint)*(byte *)((uint)pbVar2[1] + iVar7) + (uint)pbVar1[1]) >> 1))
                        * 0x20);
    pbVar1 = (byte *)(DAT_00825364 + (uint)pbVar24[1] * 4);
    pbVar2 = (byte *)(DAT_00825364 +
                     (uint)*(byte *)(((iVar26 + iVar18 >> 0x14 & uVar5) << (bVar16 & 0x1f) |
                                     iVar21 + iVar15 >> 0x14 & uVar4) + iVar3) * 4);
    iVar25 = iVar21 + iVar15 + iVar15;
    pbVar24[1] = *(byte *)(((int)((uint)*(byte *)((uint)pbVar2[2] + iVar9) + (uint)pbVar1[2]) >> 1)
                          + DAT_0081d358 +
                            (((int)((uint)*(byte *)((uint)*pbVar2 + iVar8) + (uint)*pbVar1) >> 1) *
                             0x20 + ((int)((uint)*(byte *)((uint)pbVar2[1] + iVar7) +
                                          (uint)pbVar1[1]) >> 1)) * 0x20);
    iVar21 = iVar26 + iVar18 + iVar18;
    pbVar1 = (byte *)(DAT_00825364 + (uint)pbVar24[2] * 4);
    pbVar2 = (byte *)(DAT_00825364 +
                     (uint)*(byte *)(((iVar21 >> 0x14 & uVar5) << (bVar16 & 0x1f) |
                                     iVar25 >> 0x14 & uVar4) + iVar3) * 4);
    iVar25 = iVar25 + iVar15;
    pbVar24[2] = *(byte *)(((int)((uint)*(byte *)((uint)pbVar2[2] + iVar9) + (uint)pbVar1[2]) >> 1)
                          + DAT_0081d358 +
                            (((int)((uint)*(byte *)((uint)*pbVar2 + iVar8) + (uint)*pbVar1) >> 1) *
                             0x20 + ((int)((uint)*(byte *)((uint)pbVar2[1] + iVar7) +
                                          (uint)pbVar1[1]) >> 1)) * 0x20);
    iVar21 = iVar21 + iVar18;
    pbVar1 = (byte *)(DAT_00825364 + (uint)pbVar24[3] * 4);
    pbVar2 = (byte *)(DAT_00825364 +
                     (uint)*(byte *)(((iVar21 >> 0x14 & uVar5) << (bVar16 & 0x1f) |
                                     iVar25 >> 0x14 & uVar4) + iVar3) * 4);
    iVar25 = iVar25 + iVar15;
    pbVar24[3] = *(byte *)(((int)((uint)*(byte *)((uint)pbVar2[2] + iVar9) + (uint)pbVar1[2]) >> 1)
                          + DAT_0081d358 +
                            (((int)((uint)*(byte *)((uint)*pbVar2 + iVar8) + (uint)*pbVar1) >> 1) *
                             0x20 + ((int)((uint)*(byte *)((uint)pbVar2[1] + iVar7) +
                                          (uint)pbVar1[1]) >> 1)) * 0x20);
    iVar21 = iVar21 + iVar18;
    pbVar1 = (byte *)(DAT_00825364 + (uint)pbVar24[4] * 4);
    iVar26 = iVar25 + iVar15;
    pbVar2 = (byte *)(DAT_00825364 +
                     (uint)*(byte *)(((iVar21 >> 0x14 & uVar5) << (bVar16 & 0x1f) |
                                     iVar25 >> 0x14 & uVar4) + iVar3) * 4);
    pbVar24[4] = *(byte *)(((int)((uint)*(byte *)((uint)pbVar2[2] + iVar9) + (uint)pbVar1[2]) >> 1)
                          + DAT_0081d358 +
                            (((int)((uint)*(byte *)((uint)*pbVar2 + iVar8) + (uint)*pbVar1) >> 1) *
                             0x20 + ((int)((uint)*(byte *)((uint)pbVar2[1] + iVar7) +
                                          (uint)pbVar1[1]) >> 1)) * 0x20);
    iVar21 = iVar21 + iVar18;
    pbVar1 = (byte *)(DAT_00825364 + (uint)pbVar24[5] * 4);
    iVar25 = iVar26 + iVar15;
    pbVar2 = (byte *)(DAT_00825364 +
                     (uint)*(byte *)(((iVar21 >> 0x14 & uVar5) << (bVar16 & 0x1f) |
                                     iVar26 >> 0x14 & uVar4) + iVar3) * 4);
    pbVar24[5] = *(byte *)(((int)((uint)*(byte *)((uint)pbVar2[2] + iVar9) + (uint)pbVar1[2]) >> 1)
                          + DAT_0081d358 +
                            (((int)((uint)*(byte *)((uint)*pbVar2 + iVar8) + (uint)*pbVar1) >> 1) *
                             0x20 + ((int)((uint)*(byte *)((uint)pbVar2[1] + iVar7) +
                                          (uint)pbVar1[1]) >> 1)) * 0x20);
    iVar21 = iVar21 + iVar18;
    pbVar1 = (byte *)(DAT_00825364 + (uint)pbVar24[6] * 4);
    pbVar2 = (byte *)(DAT_00825364 +
                     (uint)*(byte *)(((iVar21 >> 0x14 & uVar5) << (bVar16 & 0x1f) |
                                     iVar25 >> 0x14 & uVar4) + iVar3) * 4);
    pbVar24[6] = *(byte *)(((int)((uint)*(byte *)((uint)pbVar2[2] + iVar9) + (uint)pbVar1[2]) >> 1)
                          + DAT_0081d358 +
                            (((int)((uint)*(byte *)((uint)*pbVar2 + iVar8) + (uint)*pbVar1) >> 1) *
                             0x20 + ((int)((uint)*(byte *)((uint)pbVar2[1] + iVar7) +
                                          (uint)pbVar1[1]) >> 1)) * 0x20);
    pbVar1 = (byte *)(DAT_00825364 + (uint)pbVar24[7] * 4);
    pbVar2 = (byte *)(DAT_00825364 +
                     (uint)*(byte *)(((iVar21 + iVar18 >> 0x14 & uVar5) << (bVar16 & 0x1f) |
                                     iVar15 + iVar25 >> 0x14 & uVar4) + iVar3) * 4);
    pbVar24[7] = *(byte *)(((int)((uint)*(byte *)((uint)pbVar2[2] + iVar9) + (uint)pbVar1[2]) >> 1)
                          + DAT_0081d358 +
                            (((int)((uint)*(byte *)((uint)*pbVar2 + iVar8) + (uint)*pbVar1) >> 1) *
                             0x20 + ((int)((uint)*(byte *)((uint)pbVar2[1] + iVar7) +
                                          (uint)pbVar1[1]) >> 1)) * 0x20);
    pbVar24 = pbVar24 + 8;
    iVar21 = iVar13;
    iVar26 = iVar14;
  }
  uVar20 = uVar20 & 7;
  if (uVar20 == 0) {
    return;
  }
  iVar17 = (int)(iVar17 + (iVar12 >> 3) * uVar20) >> 9;
  iVar22 = (((int)((iVar10 >> 3) * uVar20 + iVar22) / iVar17) * 0x40000 - iVar21) / (int)uVar20;
  iVar19 = (((int)((iVar11 >> 3) * uVar20 + iVar19) / iVar17) * 0x40000 - iVar26) / (int)uVar20;
  switch(uVar20) {
  case 1:
    goto LAB_005485d5;
  case 2:
    goto LAB_005484ec;
  case 3:
    goto LAB_00548403;
  case 4:
    goto LAB_0054831a;
  case 5:
    goto LAB_00548231;
  case 6:
    break;
  case 7:
    param_2 = (uint)*(byte *)(((iVar26 >> 0x14 & uVar5) << (bVar16 & 0x1f) | iVar21 >> 0x14 & uVar4)
                             + iVar3);
    pbVar23 = (byte *)(DAT_00825364 + (uint)*pbVar24 * 4);
    iVar17 = DAT_00825364 + param_2 * 4;
    iVar26 = iVar26 + iVar19;
    iVar21 = iVar21 + iVar22;
    *pbVar24 = *(byte *)(((int)((uint)*(byte *)((uint)*(byte *)(iVar17 + 2) + iVar9) +
                               (uint)pbVar23[2]) >> 1) +
                        DAT_0081d358 +
                        (((int)((uint)*(byte *)((uint)*(byte *)(DAT_00825364 + param_2 * 4) + iVar8)
                               + (uint)*pbVar23) >> 1) * 0x20 +
                        ((int)((uint)*(byte *)((uint)*(byte *)(iVar17 + 1) + iVar7) +
                              (uint)pbVar23[1]) >> 1)) * 0x20);
    pbVar24 = pbVar24 + 1;
    break;
  default:
    goto switchD_0054805a_default;
  }
  param_2 = (uint)*(byte *)(((iVar26 >> 0x14 & uVar5) << (bVar16 & 0x1f) | iVar21 >> 0x14 & uVar4) +
                           iVar3);
  pbVar23 = (byte *)(DAT_00825364 + (uint)*pbVar24 * 4);
  iVar17 = DAT_00825364 + param_2 * 4;
  *pbVar24 = *(byte *)(((int)((uint)*(byte *)((uint)*(byte *)(iVar17 + 2) + iVar9) +
                             (uint)pbVar23[2]) >> 1) +
                      DAT_0081d358 +
                      (((int)((uint)*(byte *)((uint)*(byte *)(DAT_00825364 + param_2 * 4) + iVar8) +
                             (uint)*pbVar23) >> 1) * 0x20 +
                      ((int)((uint)*(byte *)((uint)*(byte *)(iVar17 + 1) + iVar7) + (uint)pbVar23[1]
                            ) >> 1)) * 0x20);
  iVar21 = iVar21 + iVar22;
  iVar26 = iVar26 + iVar19;
  pbVar24 = pbVar24 + 1;
LAB_00548231:
  param_2 = (uint)*(byte *)(((iVar26 >> 0x14 & uVar5) << (bVar16 & 0x1f) | iVar21 >> 0x14 & uVar4) +
                           iVar3);
  pbVar23 = (byte *)(DAT_00825364 + (uint)*pbVar24 * 4);
  iVar17 = DAT_00825364 + param_2 * 4;
  *pbVar24 = *(byte *)(((int)((uint)*(byte *)((uint)*(byte *)(iVar17 + 2) + iVar9) +
                             (uint)pbVar23[2]) >> 1) +
                      DAT_0081d358 +
                      (((int)((uint)*(byte *)((uint)*(byte *)(DAT_00825364 + param_2 * 4) + iVar8) +
                             (uint)*pbVar23) >> 1) * 0x20 +
                      ((int)((uint)*(byte *)((uint)*(byte *)(iVar17 + 1) + iVar7) + (uint)pbVar23[1]
                            ) >> 1)) * 0x20);
  iVar21 = iVar21 + iVar22;
  iVar26 = iVar26 + iVar19;
  pbVar24 = pbVar24 + 1;
LAB_0054831a:
  param_2 = (uint)*(byte *)(((iVar26 >> 0x14 & uVar5) << (bVar16 & 0x1f) | iVar21 >> 0x14 & uVar4) +
                           iVar3);
  pbVar23 = (byte *)(DAT_00825364 + (uint)*pbVar24 * 4);
  iVar17 = DAT_00825364 + param_2 * 4;
  *pbVar24 = *(byte *)(((int)((uint)*(byte *)((uint)*(byte *)(iVar17 + 2) + iVar9) +
                             (uint)pbVar23[2]) >> 1) +
                      DAT_0081d358 +
                      (((int)((uint)*(byte *)((uint)*(byte *)(DAT_00825364 + param_2 * 4) + iVar8) +
                             (uint)*pbVar23) >> 1) * 0x20 +
                      ((int)((uint)*(byte *)((uint)*(byte *)(iVar17 + 1) + iVar7) + (uint)pbVar23[1]
                            ) >> 1)) * 0x20);
  iVar21 = iVar21 + iVar22;
  iVar26 = iVar26 + iVar19;
  pbVar24 = pbVar24 + 1;
LAB_00548403:
  param_2 = (uint)*(byte *)(((iVar26 >> 0x14 & uVar5) << (bVar16 & 0x1f) | iVar21 >> 0x14 & uVar4) +
                           iVar3);
  pbVar23 = (byte *)(DAT_00825364 + (uint)*pbVar24 * 4);
  iVar17 = DAT_00825364 + param_2 * 4;
  *pbVar24 = *(byte *)(((int)((uint)*(byte *)((uint)*(byte *)(iVar17 + 2) + iVar9) +
                             (uint)pbVar23[2]) >> 1) +
                      DAT_0081d358 +
                      (((int)((uint)*(byte *)((uint)*(byte *)(DAT_00825364 + param_2 * 4) + iVar8) +
                             (uint)*pbVar23) >> 1) * 0x20 +
                      ((int)((uint)*(byte *)((uint)*(byte *)(iVar17 + 1) + iVar7) + (uint)pbVar23[1]
                            ) >> 1)) * 0x20);
  iVar21 = iVar21 + iVar22;
  iVar26 = iVar26 + iVar19;
  pbVar24 = pbVar24 + 1;
LAB_005484ec:
  param_2 = (uint)*(byte *)(((iVar26 >> 0x14 & uVar5) << (bVar16 & 0x1f) | iVar21 >> 0x14 & uVar4) +
                           iVar3);
  pbVar23 = (byte *)(DAT_00825364 + (uint)*pbVar24 * 4);
  iVar17 = DAT_00825364 + param_2 * 4;
  *pbVar24 = *(byte *)(((int)((uint)*(byte *)((uint)*(byte *)(iVar17 + 2) + iVar9) +
                             (uint)pbVar23[2]) >> 1) +
                      DAT_0081d358 +
                      (((int)((uint)*(byte *)((uint)*(byte *)(DAT_00825364 + param_2 * 4) + iVar8) +
                             (uint)*pbVar23) >> 1) * 0x20 +
                      ((int)((uint)*(byte *)((uint)*(byte *)(iVar17 + 1) + iVar7) + (uint)pbVar23[1]
                            ) >> 1)) * 0x20);
  iVar21 = iVar21 + iVar22;
  iVar26 = iVar26 + iVar19;
  pbVar24 = pbVar24 + 1;
LAB_005485d5:
  param_2 = (uint)*(byte *)(((iVar26 >> 0x14 & uVar5) << (bVar16 & 0x1f) | iVar21 >> 0x14 & uVar4) +
                           iVar3);
  pbVar23 = (byte *)(DAT_00825364 + (uint)*pbVar24 * 4);
  iVar3 = DAT_00825364 + param_2 * 4;
  *pbVar24 = *(byte *)(((int)((uint)*(byte *)((uint)*(byte *)(iVar3 + 2) + iVar9) + (uint)pbVar23[2]
                             ) >> 1) +
                      DAT_0081d358 +
                      (((int)((uint)*(byte *)((uint)*(byte *)(DAT_00825364 + param_2 * 4) + iVar8) +
                             (uint)*pbVar23) >> 1) * 0x20 +
                      ((int)((uint)*(byte *)((uint)*(byte *)(iVar3 + 1) + iVar7) + (uint)pbVar23[1])
                      >> 1)) * 0x20);
switchD_0054805a_default:
  return;
}


