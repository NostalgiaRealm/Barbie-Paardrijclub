
/* ==== FUN_0058ade0 @ 0058ade0 ==== 
 * signature: undefined __thiscall FUN_0058ade0(void * this, uint param_1, int param_2)
 * body: 0058ade0-0058bfcd
 */

void __thiscall FUN_0058ade0(void *this,uint param_1,int param_2)

{
  byte *pbVar1;
  byte *pbVar2;
  byte bVar3;
  byte bVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  byte *pbVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  byte bVar25;
  int iVar26;
  uint uVar27;
  byte *pbVar28;
  int iVar29;
  int iVar30;
  int iVar31;
  longlong lVar32;
  longlong lVar33;
  uint local_34;
  
  uVar5 = *(uint *)((int)this + 0x14);
  iVar6 = *(int *)((int)this + 0x10);
  uVar7 = *(uint *)((int)this + 0x18);
  uVar8 = *(undefined4 *)((int)this + 0x1c);
  lVar32 = __ftol();
  lVar33 = __ftol();
  uVar27 = (int)lVar33 - (int)lVar32;
  if (uVar27 == 0) {
    return;
  }
  bVar3 = *(byte *)((int)this + 0xc);
  iVar9 = *(int *)((int)this + 0x24);
  iVar10 = *(int *)((int)this + 0x28);
  iVar11 = *(int *)((int)this + 0x2c);
  iVar12 = *(int *)((int)this + 0x20);
  iVar13 = *(int *)((int)this + 0x30);
  iVar14 = *(int *)((int)this + 0x34);
  iVar15 = *(int *)((int)this + 0x38);
  pbVar16 = (byte *)((int)lVar32 + *(int *)this);
  iVar30 = *(int *)(param_1 + 0x1c);
  iVar29 = *(int *)(param_1 + 0x18);
  iVar26 = *(int *)(param_1 + 0x20);
  iVar17 = ((*(int *)(param_2 + 0x18) - iVar29) / (int)uVar27) * 8;
  iVar18 = ((*(int *)(param_2 + 0x1c) - iVar30) / (int)uVar27) * 8;
  pbVar28 = pbVar16 + (uVar27 & 0xfffffff8);
  iVar19 = ((*(int *)(param_2 + 0x20) - iVar26) / (int)uVar27) * 8;
  bVar25 = (byte)uVar8;
  iVar31 = iVar29 / (iVar26 >> 9) << 0x12;
  iVar24 = iVar30 / (iVar26 >> 9) << 0x12;
  while( true ) {
    if (pbVar16 == pbVar28) break;
    iVar29 = iVar29 + iVar17;
    iVar30 = iVar30 + iVar18;
    iVar26 = iVar26 + iVar19;
    iVar20 = (iVar29 / (iVar26 >> 9)) * 0x40000;
    iVar21 = (iVar30 / (iVar26 >> 9)) * 0x40000;
    iVar22 = iVar20 - iVar31 >> 3;
    iVar23 = iVar21 - iVar24 >> 3;
    bVar4 = *(byte *)(((iVar24 >> 0x14 & uVar7) << (bVar25 & 0x1f) | iVar31 >> 0x14 & uVar5) + iVar6
                     );
    param_1 = (uint)bVar4;
    if (bVar4 != bVar3) {
      pbVar1 = (byte *)(DAT_00825364 + (uint)*pbVar16 * 4);
      pbVar2 = (byte *)(DAT_00825364 + param_1 * 4);
      *pbVar16 = *(byte *)((uint)*(byte *)((uint)*(byte *)((uint)pbVar1[2] +
                                                          iVar11 + (uint)*(byte *)((uint)pbVar2[2] +
                                                                                  iVar10) * 0x20) +
                                          iVar15) +
                          DAT_0081d358 +
                          ((uint)*(byte *)((uint)*(byte *)((uint)pbVar1[1] +
                                                          iVar11 + (uint)*(byte *)((uint)*(byte *)(
                                                  DAT_00825364 + 1 + param_1 * 4) + iVar9) * 0x20) +
                                          iVar14) +
                          (uint)*(byte *)((uint)*(byte *)((uint)*pbVar1 +
                                                         iVar11 + (uint)*(byte *)((uint)*pbVar2 +
                                                                                 iVar12) * 0x20) +
                                         iVar13) * 0x20) * 0x20);
    }
    bVar4 = *(byte *)(((iVar24 + iVar23 >> 0x14 & uVar7) << (bVar25 & 0x1f) |
                      iVar31 + iVar22 >> 0x14 & uVar5) + iVar6);
    param_1 = (uint)bVar4;
    if (bVar4 != bVar3) {
      pbVar1 = (byte *)(DAT_00825364 + (uint)pbVar16[1] * 4);
      pbVar2 = (byte *)(DAT_00825364 + param_1 * 4);
      pbVar16[1] = *(byte *)((uint)*(byte *)((uint)*(byte *)((uint)pbVar1[2] +
                                                            iVar11 + (uint)*(byte *)((uint)pbVar2[2]
                                                                                    + iVar10) * 0x20
                                                            ) + iVar15) +
                            DAT_0081d358 +
                            ((uint)*(byte *)((uint)*(byte *)((uint)pbVar1[1] +
                                                            iVar11 + (uint)*(byte *)((uint)*(byte *)
                                                  (DAT_00825364 + 1 + param_1 * 4) + iVar9) * 0x20)
                                            + iVar14) +
                            (uint)*(byte *)((uint)*(byte *)((uint)*pbVar1 +
                                                           iVar11 + (uint)*(byte *)((uint)*pbVar2 +
                                                                                   iVar12) * 0x20) +
                                           iVar13) * 0x20) * 0x20);
    }
    iVar24 = iVar24 + iVar23 + iVar23;
    iVar31 = iVar31 + iVar22 + iVar22;
    bVar4 = *(byte *)(((iVar24 >> 0x14 & uVar7) << (bVar25 & 0x1f) | iVar31 >> 0x14 & uVar5) + iVar6
                     );
    param_1 = (uint)bVar4;
    if (bVar4 != bVar3) {
      pbVar1 = (byte *)(DAT_00825364 + (uint)pbVar16[2] * 4);
      pbVar2 = (byte *)(DAT_00825364 + param_1 * 4);
      pbVar16[2] = *(byte *)((uint)*(byte *)((uint)*(byte *)((uint)pbVar1[2] +
                                                            iVar11 + (uint)*(byte *)((uint)pbVar2[2]
                                                                                    + iVar10) * 0x20
                                                            ) + iVar15) +
                            DAT_0081d358 +
                            ((uint)*(byte *)((uint)*(byte *)((uint)pbVar1[1] +
                                                            iVar11 + (uint)*(byte *)((uint)*(byte *)
                                                  (DAT_00825364 + 1 + param_1 * 4) + iVar9) * 0x20)
                                            + iVar14) +
                            (uint)*(byte *)((uint)*(byte *)((uint)*pbVar1 +
                                                           iVar11 + (uint)*(byte *)((uint)*pbVar2 +
                                                                                   iVar12) * 0x20) +
                                           iVar13) * 0x20) * 0x20);
    }
    iVar24 = iVar24 + iVar23;
    iVar31 = iVar31 + iVar22;
    bVar4 = *(byte *)(((iVar24 >> 0x14 & uVar7) << (bVar25 & 0x1f) | iVar31 >> 0x14 & uVar5) + iVar6
                     );
    param_1 = (uint)bVar4;
    if (bVar4 != bVar3) {
      pbVar1 = (byte *)(DAT_00825364 + (uint)pbVar16[3] * 4);
      pbVar2 = (byte *)(DAT_00825364 + param_1 * 4);
      pbVar16[3] = *(byte *)((uint)*(byte *)((uint)*(byte *)((uint)pbVar1[2] +
                                                            iVar11 + (uint)*(byte *)((uint)pbVar2[2]
                                                                                    + iVar10) * 0x20
                                                            ) + iVar15) +
                            DAT_0081d358 +
                            ((uint)*(byte *)((uint)*(byte *)((uint)pbVar1[1] +
                                                            iVar11 + (uint)*(byte *)((uint)*(byte *)
                                                  (DAT_00825364 + 1 + param_1 * 4) + iVar9) * 0x20)
                                            + iVar14) +
                            (uint)*(byte *)((uint)*(byte *)((uint)*pbVar1 +
                                                           iVar11 + (uint)*(byte *)((uint)*pbVar2 +
                                                                                   iVar12) * 0x20) +
                                           iVar13) * 0x20) * 0x20);
    }
    iVar24 = iVar24 + iVar23;
    iVar31 = iVar31 + iVar22;
    bVar4 = *(byte *)(((iVar24 >> 0x14 & uVar7) << (bVar25 & 0x1f) | iVar31 >> 0x14 & uVar5) + iVar6
                     );
    param_1 = (uint)bVar4;
    if (bVar4 != bVar3) {
      pbVar1 = (byte *)(DAT_00825364 + (uint)pbVar16[4] * 4);
      pbVar2 = (byte *)(DAT_00825364 + param_1 * 4);
      pbVar16[4] = *(byte *)((uint)*(byte *)((uint)*(byte *)((uint)pbVar1[2] +
                                                            iVar11 + (uint)*(byte *)((uint)pbVar2[2]
                                                                                    + iVar10) * 0x20
                                                            ) + iVar15) +
                            DAT_0081d358 +
                            ((uint)*(byte *)((uint)*(byte *)((uint)pbVar1[1] +
                                                            iVar11 + (uint)*(byte *)((uint)*(byte *)
                                                  (DAT_00825364 + 1 + param_1 * 4) + iVar9) * 0x20)
                                            + iVar14) +
                            (uint)*(byte *)((uint)*(byte *)((uint)*pbVar1 +
                                                           iVar11 + (uint)*(byte *)((uint)*pbVar2 +
                                                                                   iVar12) * 0x20) +
                                           iVar13) * 0x20) * 0x20);
    }
    iVar24 = iVar24 + iVar23;
    iVar31 = iVar31 + iVar22;
    bVar4 = *(byte *)(((iVar24 >> 0x14 & uVar7) << (bVar25 & 0x1f) | iVar31 >> 0x14 & uVar5) + iVar6
                     );
    param_1 = (uint)bVar4;
    if (bVar4 != bVar3) {
      pbVar1 = (byte *)(DAT_00825364 + (uint)pbVar16[5] * 4);
      pbVar2 = (byte *)(DAT_00825364 + param_1 * 4);
      pbVar16[5] = *(byte *)((uint)*(byte *)((uint)*(byte *)((uint)pbVar1[2] +
                                                            iVar11 + (uint)*(byte *)((uint)pbVar2[2]
                                                                                    + iVar10) * 0x20
                                                            ) + iVar15) +
                            DAT_0081d358 +
                            ((uint)*(byte *)((uint)*(byte *)((uint)pbVar1[1] +
                                                            iVar11 + (uint)*(byte *)((uint)*(byte *)
                                                  (DAT_00825364 + 1 + param_1 * 4) + iVar9) * 0x20)
                                            + iVar14) +
                            (uint)*(byte *)((uint)*(byte *)((uint)*pbVar1 +
                                                           iVar11 + (uint)*(byte *)((uint)*pbVar2 +
                                                                                   iVar12) * 0x20) +
                                           iVar13) * 0x20) * 0x20);
    }
    iVar24 = iVar24 + iVar23;
    iVar31 = iVar31 + iVar22;
    bVar4 = *(byte *)(((iVar24 >> 0x14 & uVar7) << (bVar25 & 0x1f) | iVar31 >> 0x14 & uVar5) + iVar6
                     );
    param_1 = (uint)bVar4;
    if (bVar4 != bVar3) {
      pbVar1 = (byte *)(DAT_00825364 + (uint)pbVar16[6] * 4);
      pbVar2 = (byte *)(DAT_00825364 + param_1 * 4);
      pbVar16[6] = *(byte *)((uint)*(byte *)((uint)*(byte *)((uint)pbVar1[2] +
                                                            iVar11 + (uint)*(byte *)((uint)pbVar2[2]
                                                                                    + iVar10) * 0x20
                                                            ) + iVar15) +
                            DAT_0081d358 +
                            ((uint)*(byte *)((uint)*(byte *)((uint)pbVar1[1] +
                                                            iVar11 + (uint)*(byte *)((uint)*(byte *)
                                                  (DAT_00825364 + 1 + param_1 * 4) + iVar9) * 0x20)
                                            + iVar14) +
                            (uint)*(byte *)((uint)*(byte *)((uint)*pbVar1 +
                                                           iVar11 + (uint)*(byte *)((uint)*pbVar2 +
                                                                                   iVar12) * 0x20) +
                                           iVar13) * 0x20) * 0x20);
    }
    bVar4 = *(byte *)(((iVar23 + iVar24 >> 0x14 & uVar7) << (bVar25 & 0x1f) |
                      iVar22 + iVar31 >> 0x14 & uVar5) + iVar6);
    param_1 = (uint)bVar4;
    if (bVar4 != bVar3) {
      pbVar1 = (byte *)(DAT_00825364 + param_1 * 4);
      pbVar2 = (byte *)(DAT_00825364 + (uint)pbVar16[7] * 4);
      pbVar16[7] = *(byte *)((uint)*(byte *)((uint)*(byte *)((uint)pbVar2[2] +
                                                            iVar11 + (uint)*(byte *)((uint)pbVar1[2]
                                                                                    + iVar10) * 0x20
                                                            ) + iVar15) +
                            DAT_0081d358 +
                            ((uint)*(byte *)((uint)*(byte *)((uint)pbVar2[1] +
                                                            iVar11 + (uint)*(byte *)((uint)pbVar1[1]
                                                                                    + iVar9) * 0x20)
                                            + iVar14) +
                            (uint)*(byte *)((uint)*(byte *)((uint)*pbVar2 +
                                                           iVar11 + (uint)*(byte *)((uint)*pbVar1 +
                                                                                   iVar12) * 0x20) +
                                           iVar13) * 0x20) * 0x20);
    }
    pbVar16 = pbVar16 + 8;
    iVar31 = iVar20;
    iVar24 = iVar21;
  }
  uVar27 = uVar27 & 7;
  if (uVar27 == 0) {
    return;
  }
  iVar26 = (int)(iVar26 + (iVar19 >> 3) * uVar27) >> 9;
  iVar29 = (((int)((iVar17 >> 3) * uVar27 + iVar29) / iVar26) * 0x40000 - iVar31) / (int)uVar27;
  iVar30 = (((int)((iVar18 >> 3) * uVar27 + iVar30) / iVar26) * 0x40000 - iVar24) / (int)uVar27;
  switch(uVar27) {
  case 1:
    goto LAB_0058bee4;
  case 2:
    goto LAB_0058bdd4;
  case 3:
    goto LAB_0058bcbc;
  case 4:
    goto LAB_0058bba4;
  case 5:
    goto LAB_0058ba8c;
  case 6:
    break;
  case 7:
    bVar4 = *(byte *)(((iVar24 >> 0x14 & uVar7) << (bVar25 & 0x1f) | iVar31 >> 0x14 & uVar5) + iVar6
                     );
    local_34 = (uint)bVar4;
    if (bVar4 != bVar3) {
      pbVar28 = (byte *)(DAT_00825364 + local_34 * 4);
      pbVar1 = (byte *)(DAT_00825364 + (uint)*pbVar16 * 4);
      *pbVar16 = *(byte *)((uint)*(byte *)((uint)*(byte *)((uint)pbVar1[2] +
                                                          iVar11 + (uint)*(byte *)((uint)pbVar28[2]
                                                                                  + iVar10) * 0x20)
                                          + iVar15) +
                          DAT_0081d358 +
                          ((uint)*(byte *)((uint)*(byte *)((uint)pbVar1[1] +
                                                          iVar11 + (uint)*(byte *)((uint)pbVar28[1]
                                                                                  + iVar9) * 0x20) +
                                          iVar14) +
                          (uint)*(byte *)((uint)*(byte *)((uint)*pbVar1 +
                                                         iVar11 + (uint)*(byte *)((uint)*pbVar28 +
                                                                                 iVar12) * 0x20) +
                                         iVar13) * 0x20) * 0x20);
    }
    iVar31 = iVar31 + iVar29;
    pbVar16 = pbVar16 + 1;
    iVar24 = iVar30 + iVar24;
    break;
  default:
    goto switchD_0058b84e_default;
  }
  bVar4 = *(byte *)(((iVar24 >> 0x14 & uVar7) << (bVar25 & 0x1f) | iVar31 >> 0x14 & uVar5) + iVar6);
  local_34 = (uint)bVar4;
  if (bVar4 != bVar3) {
    pbVar28 = (byte *)(DAT_00825364 + (uint)*pbVar16 * 4);
    pbVar1 = (byte *)(DAT_00825364 + local_34 * 4);
    *pbVar16 = *(byte *)((uint)*(byte *)((uint)*(byte *)((uint)pbVar28[2] +
                                                        iVar11 + (uint)*(byte *)((uint)pbVar1[2] +
                                                                                iVar10) * 0x20) +
                                        iVar15) +
                        DAT_0081d358 +
                        ((uint)*(byte *)((uint)*(byte *)((uint)pbVar28[1] +
                                                        iVar11 + (uint)*(byte *)((uint)pbVar1[1] +
                                                                                iVar9) * 0x20) +
                                        iVar14) +
                        (uint)*(byte *)((uint)*(byte *)((uint)*pbVar28 +
                                                       iVar11 + (uint)*(byte *)((uint)*pbVar1 +
                                                                               iVar12) * 0x20) +
                                       iVar13) * 0x20) * 0x20);
  }
  iVar31 = iVar31 + iVar29;
  iVar24 = iVar24 + iVar30;
  pbVar16 = pbVar16 + 1;
LAB_0058ba8c:
  bVar4 = *(byte *)(((iVar24 >> 0x14 & uVar7) << (bVar25 & 0x1f) | iVar31 >> 0x14 & uVar5) + iVar6);
  local_34 = (uint)bVar4;
  if (bVar4 != bVar3) {
    pbVar28 = (byte *)(DAT_00825364 + (uint)*pbVar16 * 4);
    pbVar1 = (byte *)(DAT_00825364 + local_34 * 4);
    *pbVar16 = *(byte *)((uint)*(byte *)((uint)*(byte *)((uint)pbVar28[2] +
                                                        iVar11 + (uint)*(byte *)((uint)pbVar1[2] +
                                                                                iVar10) * 0x20) +
                                        iVar15) +
                        DAT_0081d358 +
                        ((uint)*(byte *)((uint)*(byte *)((uint)pbVar28[1] +
                                                        iVar11 + (uint)*(byte *)((uint)pbVar1[1] +
                                                                                iVar9) * 0x20) +
                                        iVar14) +
                        (uint)*(byte *)((uint)*(byte *)((uint)*pbVar28 +
                                                       iVar11 + (uint)*(byte *)((uint)*pbVar1 +
                                                                               iVar12) * 0x20) +
                                       iVar13) * 0x20) * 0x20);
  }
  iVar31 = iVar31 + iVar29;
  iVar24 = iVar24 + iVar30;
  pbVar16 = pbVar16 + 1;
LAB_0058bba4:
  bVar4 = *(byte *)(((iVar24 >> 0x14 & uVar7) << (bVar25 & 0x1f) | iVar31 >> 0x14 & uVar5) + iVar6);
  local_34 = (uint)bVar4;
  if (bVar4 != bVar3) {
    pbVar28 = (byte *)(DAT_00825364 + (uint)*pbVar16 * 4);
    pbVar1 = (byte *)(DAT_00825364 + local_34 * 4);
    *pbVar16 = *(byte *)((uint)*(byte *)((uint)*(byte *)((uint)pbVar28[2] +
                                                        iVar11 + (uint)*(byte *)((uint)pbVar1[2] +
                                                                                iVar10) * 0x20) +
                                        iVar15) +
                        DAT_0081d358 +
                        ((uint)*(byte *)((uint)*(byte *)((uint)pbVar28[1] +
                                                        iVar11 + (uint)*(byte *)((uint)pbVar1[1] +
                                                                                iVar9) * 0x20) +
                                        iVar14) +
                        (uint)*(byte *)((uint)*(byte *)((uint)*pbVar28 +
                                                       iVar11 + (uint)*(byte *)((uint)*pbVar1 +
                                                                               iVar12) * 0x20) +
                                       iVar13) * 0x20) * 0x20);
  }
  iVar31 = iVar31 + iVar29;
  iVar24 = iVar24 + iVar30;
  pbVar16 = pbVar16 + 1;
LAB_0058bcbc:
  bVar4 = *(byte *)(((iVar24 >> 0x14 & uVar7) << (bVar25 & 0x1f) | iVar31 >> 0x14 & uVar5) + iVar6);
  local_34 = (uint)bVar4;
  if (bVar4 != bVar3) {
    pbVar28 = (byte *)(DAT_00825364 + (uint)*pbVar16 * 4);
    pbVar1 = (byte *)(DAT_00825364 + local_34 * 4);
    *pbVar16 = *(byte *)((uint)*(byte *)((uint)*(byte *)((uint)pbVar28[2] +
                                                        iVar11 + (uint)*(byte *)((uint)pbVar1[2] +
                                                                                iVar10) * 0x20) +
                                        iVar15) +
                        DAT_0081d358 +
                        ((uint)*(byte *)((uint)*(byte *)((uint)pbVar28[1] +
                                                        iVar11 + (uint)*(byte *)((uint)pbVar1[1] +
                                                                                iVar9) * 0x20) +
                                        iVar14) +
                        (uint)*(byte *)((uint)*(byte *)((uint)*pbVar28 +
                                                       iVar11 + (uint)*(byte *)((uint)*pbVar1 +
                                                                               iVar12) * 0x20) +
                                       iVar13) * 0x20) * 0x20);
  }
  iVar31 = iVar31 + iVar29;
  iVar24 = iVar24 + iVar30;
  pbVar16 = pbVar16 + 1;
LAB_0058bdd4:
  bVar4 = *(byte *)(((iVar24 >> 0x14 & uVar7) << (bVar25 & 0x1f) | iVar31 >> 0x14 & uVar5) + iVar6);
  local_34 = (uint)bVar4;
  if (bVar4 != bVar3) {
    pbVar28 = (byte *)(DAT_00825364 + (uint)*pbVar16 * 4);
    pbVar1 = (byte *)(DAT_00825364 + local_34 * 4);
    *pbVar16 = *(byte *)((uint)*(byte *)((uint)*(byte *)((uint)pbVar28[2] +
                                                        iVar11 + (uint)*(byte *)((uint)pbVar1[2] +
                                                                                iVar10) * 0x20) +
                                        iVar15) +
                        DAT_0081d358 +
                        ((uint)*(byte *)((uint)*(byte *)((uint)pbVar28[1] +
                                                        iVar11 + (uint)*(byte *)((uint)pbVar1[1] +
                                                                                iVar9) * 0x20) +
                                        iVar14) +
                        (uint)*(byte *)((uint)*(byte *)((uint)*pbVar28 +
                                                       iVar11 + (uint)*(byte *)((uint)*pbVar1 +
                                                                               iVar12) * 0x20) +
                                       iVar13) * 0x20) * 0x20);
  }
  iVar31 = iVar31 + iVar29;
  iVar24 = iVar24 + iVar30;
  pbVar16 = pbVar16 + 1;
LAB_0058bee4:
  bVar25 = *(byte *)(((iVar24 >> 0x14 & uVar7) << (bVar25 & 0x1f) | iVar31 >> 0x14 & uVar5) + iVar6)
  ;
  local_34 = (uint)bVar25;
  if (bVar25 != bVar3) {
    pbVar28 = (byte *)(DAT_00825364 + local_34 * 4);
    pbVar1 = (byte *)(DAT_00825364 + (uint)*pbVar16 * 4);
    *pbVar16 = *(byte *)((uint)*(byte *)((uint)*(byte *)((uint)pbVar1[2] +
                                                        iVar11 + (uint)*(byte *)((uint)pbVar28[2] +
                                                                                iVar10) * 0x20) +
                                        iVar15) +
                        DAT_0081d358 +
                        ((uint)*(byte *)((uint)*(byte *)((uint)pbVar1[1] +
                                                        iVar11 + (uint)*(byte *)((uint)pbVar28[1] +
                                                                                iVar9) * 0x20) +
                                        iVar14) +
                        (uint)*(byte *)((uint)*(byte *)((uint)*pbVar1 +
                                                       iVar11 + (uint)*(byte *)((uint)*pbVar28 +
                                                                               iVar12) * 0x20) +
                                       iVar13) * 0x20) * 0x20);
  }
switchD_0058b84e_default:
  return;
}


