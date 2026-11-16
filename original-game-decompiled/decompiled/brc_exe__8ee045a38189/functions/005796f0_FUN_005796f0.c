
/* ==== FUN_005796f0 @ 005796f0 ==== 
 * signature: undefined __thiscall FUN_005796f0(void * this, int param_1, uint param_2)
 * body: 005796f0-0057a803
 */

void __thiscall FUN_005796f0(void *this,int param_1,uint param_2)

{
  byte *pbVar1;
  int iVar2;
  byte bVar3;
  byte bVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  uint uVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  byte bVar23;
  int iVar24;
  int iVar25;
  uint uVar26;
  byte *pbVar27;
  int iVar28;
  byte *pbVar29;
  int iVar30;
  int iVar31;
  longlong lVar32;
  longlong lVar33;
  uint local_38;
  
  iVar5 = *(int *)((int)this + 0x10);
  uVar6 = *(uint *)((int)this + 0x14);
  uVar7 = *(uint *)((int)this + 0x18);
  uVar8 = *(undefined4 *)((int)this + 0x1c);
  lVar32 = __ftol();
  lVar33 = __ftol();
  uVar26 = (int)lVar33 - (int)lVar32;
  if (uVar26 != 0) {
    iVar9 = *(int *)((int)this + 0x24);
    bVar3 = *(byte *)((int)this + 0xc);
    iVar10 = *(int *)((int)this + 0x28);
    iVar11 = *(int *)((int)this + 0x20);
    iVar12 = *(int *)((int)this + 0x30);
    iVar13 = *(int *)((int)this + 0x2c);
    iVar14 = *(int *)((int)this + 0x34);
    iVar18 = *(int *)(param_1 + 0x18);
    iVar24 = *(int *)(param_1 + 0x20);
    pbVar29 = (byte *)(*(int *)this + (int)lVar32);
    iVar25 = *(int *)(param_1 + 0x1c);
    iVar16 = ((*(int *)(param_2 + 0x18) - iVar18) / (int)uVar26) * 8;
    iVar17 = ((*(int *)(param_2 + 0x1c) - iVar25) / (int)uVar26) * 8;
    pbVar27 = pbVar29 + (uVar26 & 0xfffffff8);
    iVar30 = ((*(int *)(param_2 + 0x20) - iVar24) / (int)uVar26) * 8;
    bVar23 = (byte)uVar8;
    uVar15 = iVar18 / (iVar24 >> 9) << 0x12;
    iVar28 = iVar25 / (iVar24 >> 9) << 0x12;
    while( true ) {
      if (pbVar29 == pbVar27) break;
      iVar18 = iVar18 + iVar16;
      iVar25 = iVar25 + iVar17;
      iVar24 = iVar24 + iVar30;
      uVar19 = (iVar18 / (iVar24 >> 9)) * 0x40000;
      iVar20 = (iVar25 / (iVar24 >> 9)) * 0x40000;
      iVar21 = (int)(uVar19 - uVar15) >> 3;
      iVar22 = iVar20 - iVar28 >> 3;
      bVar4 = *(byte *)(((iVar28 >> 0x14 & uVar7) << (bVar23 & 0x1f) | (int)uVar15 >> 0x14 & uVar6)
                       + iVar5);
      param_2 = (uint)bVar4;
      if (bVar4 != bVar3) {
        pbVar1 = (byte *)(DAT_00825364 + (uint)*pbVar29 * 4);
        iVar31 = DAT_00825364 + param_2 * 4;
        *pbVar29 = *(byte *)(((int)((uint)*(byte *)((uint)*(byte *)((uint)*(byte *)(iVar31 + 2) +
                                                                   iVar10) + iVar14) +
                                   (uint)pbVar1[2]) >> 1) +
                            DAT_0081d358 +
                            (((int)((uint)*(byte *)((uint)*(byte *)((uint)*(byte *)(DAT_00825364 +
                                                                                   param_2 * 4) +
                                                                   iVar11) + iVar13) + (uint)*pbVar1
                                   ) >> 1) * 0x20 +
                            ((int)((uint)*(byte *)((uint)*(byte *)((uint)*(byte *)(iVar31 + 1) +
                                                                  iVar9) + iVar12) + (uint)pbVar1[1]
                                  ) >> 1)) * 0x20);
      }
      bVar4 = *(byte *)(((iVar28 + iVar22 >> 0x14 & uVar7) << (bVar23 & 0x1f) |
                        (int)(uVar15 + iVar21) >> 0x14 & uVar6) + iVar5);
      param_2 = (uint)bVar4;
      if (bVar4 != bVar3) {
        pbVar1 = (byte *)(DAT_00825364 + (uint)pbVar29[1] * 4);
        iVar31 = DAT_00825364 + param_2 * 4;
        pbVar29[1] = *(byte *)(((int)((uint)*(byte *)((uint)*(byte *)((uint)*(byte *)(iVar31 + 2) +
                                                                     iVar10) + iVar14) +
                                     (uint)pbVar1[2]) >> 1) +
                              DAT_0081d358 +
                              (((int)((uint)*(byte *)((uint)*(byte *)((uint)*(byte *)(DAT_00825364 +
                                                                                     param_2 * 4) +
                                                                     iVar11) + iVar13) +
                                     (uint)*pbVar1) >> 1) * 0x20 +
                              ((int)((uint)*(byte *)((uint)*(byte *)((uint)*(byte *)(iVar31 + 1) +
                                                                    iVar9) + iVar12) +
                                    (uint)pbVar1[1]) >> 1)) * 0x20);
      }
      iVar28 = iVar28 + iVar22 + iVar22;
      iVar31 = uVar15 + iVar21 + iVar21;
      bVar4 = *(byte *)(((iVar28 >> 0x14 & uVar7) << (bVar23 & 0x1f) | iVar31 >> 0x14 & uVar6) +
                       iVar5);
      param_2 = (uint)bVar4;
      if (bVar4 != bVar3) {
        pbVar1 = (byte *)(DAT_00825364 + (uint)pbVar29[2] * 4);
        iVar2 = DAT_00825364 + param_2 * 4;
        pbVar29[2] = *(byte *)(((int)((uint)*(byte *)((uint)*(byte *)((uint)*(byte *)(iVar2 + 2) +
                                                                     iVar10) + iVar14) +
                                     (uint)pbVar1[2]) >> 1) +
                              DAT_0081d358 +
                              (((int)((uint)*(byte *)((uint)*(byte *)((uint)*(byte *)(DAT_00825364 +
                                                                                     param_2 * 4) +
                                                                     iVar11) + iVar13) +
                                     (uint)*pbVar1) >> 1) * 0x20 +
                              ((int)((uint)*(byte *)((uint)*(byte *)((uint)*(byte *)(iVar2 + 1) +
                                                                    iVar9) + iVar12) +
                                    (uint)pbVar1[1]) >> 1)) * 0x20);
      }
      iVar28 = iVar28 + iVar22;
      iVar31 = iVar31 + iVar21;
      bVar4 = *(byte *)(((iVar28 >> 0x14 & uVar7) << (bVar23 & 0x1f) | iVar31 >> 0x14 & uVar6) +
                       iVar5);
      param_2 = (uint)bVar4;
      if (bVar4 != bVar3) {
        pbVar1 = (byte *)(DAT_00825364 + (uint)pbVar29[3] * 4);
        iVar2 = DAT_00825364 + param_2 * 4;
        pbVar29[3] = *(byte *)(((int)((uint)*(byte *)((uint)*(byte *)((uint)*(byte *)(iVar2 + 2) +
                                                                     iVar10) + iVar14) +
                                     (uint)pbVar1[2]) >> 1) +
                              DAT_0081d358 +
                              (((int)((uint)*(byte *)((uint)*(byte *)((uint)*(byte *)(DAT_00825364 +
                                                                                     param_2 * 4) +
                                                                     iVar11) + iVar13) +
                                     (uint)*pbVar1) >> 1) * 0x20 +
                              ((int)((uint)*(byte *)((uint)*(byte *)((uint)*(byte *)(iVar2 + 1) +
                                                                    iVar9) + iVar12) +
                                    (uint)pbVar1[1]) >> 1)) * 0x20);
      }
      iVar28 = iVar28 + iVar22;
      iVar31 = iVar31 + iVar21;
      bVar4 = *(byte *)(((iVar28 >> 0x14 & uVar7) << (bVar23 & 0x1f) | iVar31 >> 0x14 & uVar6) +
                       iVar5);
      param_2 = (uint)bVar4;
      if (bVar4 != bVar3) {
        pbVar1 = (byte *)(DAT_00825364 + (uint)pbVar29[4] * 4);
        iVar2 = DAT_00825364 + param_2 * 4;
        pbVar29[4] = *(byte *)(((int)((uint)*(byte *)((uint)*(byte *)((uint)*(byte *)(iVar2 + 2) +
                                                                     iVar10) + iVar14) +
                                     (uint)pbVar1[2]) >> 1) +
                              DAT_0081d358 +
                              (((int)((uint)*(byte *)((uint)*(byte *)((uint)*(byte *)(DAT_00825364 +
                                                                                     param_2 * 4) +
                                                                     iVar11) + iVar13) +
                                     (uint)*pbVar1) >> 1) * 0x20 +
                              ((int)((uint)*(byte *)((uint)*(byte *)((uint)*(byte *)(iVar2 + 1) +
                                                                    iVar9) + iVar12) +
                                    (uint)pbVar1[1]) >> 1)) * 0x20);
      }
      iVar28 = iVar28 + iVar22;
      iVar31 = iVar31 + iVar21;
      bVar4 = *(byte *)(((iVar28 >> 0x14 & uVar7) << (bVar23 & 0x1f) | iVar31 >> 0x14 & uVar6) +
                       iVar5);
      param_2 = (uint)bVar4;
      if (bVar4 != bVar3) {
        pbVar1 = (byte *)(DAT_00825364 + (uint)pbVar29[5] * 4);
        iVar2 = DAT_00825364 + param_2 * 4;
        pbVar29[5] = *(byte *)(((int)((uint)*(byte *)((uint)*(byte *)((uint)*(byte *)(iVar2 + 2) +
                                                                     iVar10) + iVar14) +
                                     (uint)pbVar1[2]) >> 1) +
                              DAT_0081d358 +
                              (((int)((uint)*(byte *)((uint)*(byte *)((uint)*(byte *)(DAT_00825364 +
                                                                                     param_2 * 4) +
                                                                     iVar11) + iVar13) +
                                     (uint)*pbVar1) >> 1) * 0x20 +
                              ((int)((uint)*(byte *)((uint)*(byte *)((uint)*(byte *)(iVar2 + 1) +
                                                                    iVar9) + iVar12) +
                                    (uint)pbVar1[1]) >> 1)) * 0x20);
      }
      iVar28 = iVar28 + iVar22;
      iVar31 = iVar31 + iVar21;
      bVar4 = *(byte *)(((iVar28 >> 0x14 & uVar7) << (bVar23 & 0x1f) | iVar31 >> 0x14 & uVar6) +
                       iVar5);
      param_2 = (uint)bVar4;
      if (bVar4 != bVar3) {
        pbVar1 = (byte *)(DAT_00825364 + (uint)pbVar29[6] * 4);
        iVar2 = DAT_00825364 + param_2 * 4;
        pbVar29[6] = *(byte *)(((int)((uint)*(byte *)((uint)*(byte *)((uint)*(byte *)(iVar2 + 2) +
                                                                     iVar10) + iVar14) +
                                     (uint)pbVar1[2]) >> 1) +
                              DAT_0081d358 +
                              (((int)((uint)*(byte *)((uint)*(byte *)((uint)*(byte *)(DAT_00825364 +
                                                                                     param_2 * 4) +
                                                                     iVar11) + iVar13) +
                                     (uint)*pbVar1) >> 1) * 0x20 +
                              ((int)((uint)*(byte *)((uint)*(byte *)((uint)*(byte *)(iVar2 + 1) +
                                                                    iVar9) + iVar12) +
                                    (uint)pbVar1[1]) >> 1)) * 0x20);
      }
      bVar4 = *(byte *)(((iVar22 + iVar28 >> 0x14 & uVar7) << (bVar23 & 0x1f) |
                        iVar21 + iVar31 >> 0x14 & uVar6) + iVar5);
      param_2 = (uint)bVar4;
      if (bVar4 != bVar3) {
        pbVar1 = (byte *)(DAT_00825364 + (uint)pbVar29[7] * 4);
        iVar28 = DAT_00825364 + param_2 * 4;
        pbVar29[7] = *(byte *)(((int)((uint)*(byte *)((uint)*(byte *)((uint)*(byte *)(iVar28 + 2) +
                                                                     iVar10) + iVar14) +
                                     (uint)pbVar1[2]) >> 1) +
                              DAT_0081d358 +
                              (((int)((uint)*(byte *)((uint)*(byte *)((uint)*(byte *)(DAT_00825364 +
                                                                                     param_2 * 4) +
                                                                     iVar11) + iVar13) +
                                     (uint)*pbVar1) >> 1) * 0x20 +
                              ((int)((uint)*(byte *)((uint)*(byte *)((uint)*(byte *)(iVar28 + 1) +
                                                                    iVar9) + iVar12) +
                                    (uint)pbVar1[1]) >> 1)) * 0x20);
      }
      pbVar29 = pbVar29 + 8;
      uVar15 = uVar19;
      iVar28 = iVar20;
    }
    uVar26 = uVar26 & 7;
    if (uVar26 != 0) {
      iVar24 = (int)(iVar24 + (iVar30 >> 3) * uVar26) >> 9;
      iVar18 = (int)(((int)((iVar16 >> 3) * uVar26 + iVar18) / iVar24) * 0x40000 - uVar15) /
               (int)uVar26;
      iVar24 = (((int)((iVar17 >> 3) * uVar26 + iVar25) / iVar24) * 0x40000 - iVar28) / (int)uVar26;
      param_2 = uVar15;
      switch(uVar26) {
      case 7:
        bVar4 = *(byte *)(((iVar28 >> 0x14 & uVar7) << (bVar23 & 0x1f) | (int)uVar15 >> 0x14 & uVar6
                          ) + iVar5);
        local_38 = (uint)bVar4;
        if (bVar4 != bVar3) {
          pbVar27 = (byte *)(DAT_00825364 + (uint)*pbVar29 * 4);
          pbVar1 = (byte *)(DAT_00825364 + local_38 * 4);
          *pbVar29 = *(byte *)(((int)((uint)*(byte *)((uint)*(byte *)((uint)pbVar1[2] + iVar10) +
                                                     iVar14) + (uint)pbVar27[2]) >> 1) +
                              DAT_0081d358 +
                              (((int)((uint)*(byte *)((uint)*(byte *)((uint)*pbVar1 + iVar11) +
                                                     iVar13) + (uint)*pbVar27) >> 1) * 0x20 +
                              ((int)((uint)*(byte *)((uint)*(byte *)((uint)pbVar1[1] + iVar9) +
                                                    iVar12) + (uint)pbVar27[1]) >> 1)) * 0x20);
        }
        param_2 = iVar18 + uVar15;
        iVar28 = iVar24 + iVar28;
        pbVar29 = pbVar29 + 1;
      case 6:
        bVar4 = *(byte *)(((iVar28 >> 0x14 & uVar7) << (bVar23 & 0x1f) |
                          (int)param_2 >> 0x14 & uVar6) + iVar5);
        local_38 = (uint)bVar4;
        if (bVar4 != bVar3) {
          pbVar27 = (byte *)(DAT_00825364 + (uint)*pbVar29 * 4);
          iVar25 = DAT_00825364 + local_38 * 4;
          *pbVar29 = *(byte *)(((int)((uint)*(byte *)((uint)*(byte *)((uint)*(byte *)(iVar25 + 2) +
                                                                     iVar10) + iVar14) +
                                     (uint)pbVar27[2]) >> 1) +
                              DAT_0081d358 +
                              (((int)((uint)*(byte *)((uint)*(byte *)((uint)*(byte *)(DAT_00825364 +
                                                                                     local_38 * 4) +
                                                                     iVar11) + iVar13) +
                                     (uint)*pbVar27) >> 1) * 0x20 +
                              ((int)((uint)*(byte *)((uint)*(byte *)((uint)*(byte *)(iVar25 + 1) +
                                                                    iVar9) + iVar12) +
                                    (uint)pbVar27[1]) >> 1)) * 0x20);
        }
        param_2 = param_2 + iVar18;
        iVar28 = iVar28 + iVar24;
        pbVar29 = pbVar29 + 1;
      case 5:
        bVar4 = *(byte *)(((iVar28 >> 0x14 & uVar7) << (bVar23 & 0x1f) |
                          (int)param_2 >> 0x14 & uVar6) + iVar5);
        local_38 = (uint)bVar4;
        if (bVar4 != bVar3) {
          pbVar27 = (byte *)(DAT_00825364 + (uint)*pbVar29 * 4);
          iVar25 = DAT_00825364 + local_38 * 4;
          *pbVar29 = *(byte *)(((int)((uint)*(byte *)((uint)*(byte *)((uint)*(byte *)(iVar25 + 2) +
                                                                     iVar10) + iVar14) +
                                     (uint)pbVar27[2]) >> 1) +
                              DAT_0081d358 +
                              (((int)((uint)*(byte *)((uint)*(byte *)((uint)*(byte *)(DAT_00825364 +
                                                                                     local_38 * 4) +
                                                                     iVar11) + iVar13) +
                                     (uint)*pbVar27) >> 1) * 0x20 +
                              ((int)((uint)*(byte *)((uint)*(byte *)((uint)*(byte *)(iVar25 + 1) +
                                                                    iVar9) + iVar12) +
                                    (uint)pbVar27[1]) >> 1)) * 0x20);
        }
        param_2 = param_2 + iVar18;
        iVar28 = iVar28 + iVar24;
        pbVar29 = pbVar29 + 1;
      case 4:
        bVar4 = *(byte *)(((iVar28 >> 0x14 & uVar7) << (bVar23 & 0x1f) |
                          (int)param_2 >> 0x14 & uVar6) + iVar5);
        local_38 = (uint)bVar4;
        if (bVar4 != bVar3) {
          pbVar27 = (byte *)(DAT_00825364 + (uint)*pbVar29 * 4);
          iVar25 = DAT_00825364 + local_38 * 4;
          *pbVar29 = *(byte *)(((int)((uint)*(byte *)((uint)*(byte *)((uint)*(byte *)(iVar25 + 2) +
                                                                     iVar10) + iVar14) +
                                     (uint)pbVar27[2]) >> 1) +
                              DAT_0081d358 +
                              (((int)((uint)*(byte *)((uint)*(byte *)((uint)*(byte *)(DAT_00825364 +
                                                                                     local_38 * 4) +
                                                                     iVar11) + iVar13) +
                                     (uint)*pbVar27) >> 1) * 0x20 +
                              ((int)((uint)*(byte *)((uint)*(byte *)((uint)*(byte *)(iVar25 + 1) +
                                                                    iVar9) + iVar12) +
                                    (uint)pbVar27[1]) >> 1)) * 0x20);
        }
        param_2 = param_2 + iVar18;
        iVar28 = iVar28 + iVar24;
        pbVar29 = pbVar29 + 1;
      case 3:
        bVar4 = *(byte *)(((iVar28 >> 0x14 & uVar7) << (bVar23 & 0x1f) |
                          (int)param_2 >> 0x14 & uVar6) + iVar5);
        local_38 = (uint)bVar4;
        if (bVar4 != bVar3) {
          pbVar27 = (byte *)(DAT_00825364 + (uint)*pbVar29 * 4);
          iVar25 = DAT_00825364 + local_38 * 4;
          *pbVar29 = *(byte *)(((int)((uint)*(byte *)((uint)*(byte *)((uint)*(byte *)(iVar25 + 2) +
                                                                     iVar10) + iVar14) +
                                     (uint)pbVar27[2]) >> 1) +
                              DAT_0081d358 +
                              (((int)((uint)*(byte *)((uint)*(byte *)((uint)*(byte *)(DAT_00825364 +
                                                                                     local_38 * 4) +
                                                                     iVar11) + iVar13) +
                                     (uint)*pbVar27) >> 1) * 0x20 +
                              ((int)((uint)*(byte *)((uint)*(byte *)((uint)*(byte *)(iVar25 + 1) +
                                                                    iVar9) + iVar12) +
                                    (uint)pbVar27[1]) >> 1)) * 0x20);
        }
        param_2 = param_2 + iVar18;
        iVar28 = iVar28 + iVar24;
        pbVar29 = pbVar29 + 1;
      case 2:
        bVar4 = *(byte *)(((iVar28 >> 0x14 & uVar7) << (bVar23 & 0x1f) |
                          (int)param_2 >> 0x14 & uVar6) + iVar5);
        local_38 = (uint)bVar4;
        if (bVar4 != bVar3) {
          pbVar27 = (byte *)(DAT_00825364 + (uint)*pbVar29 * 4);
          iVar25 = DAT_00825364 + local_38 * 4;
          *pbVar29 = *(byte *)(((int)((uint)*(byte *)((uint)*(byte *)((uint)*(byte *)(iVar25 + 2) +
                                                                     iVar10) + iVar14) +
                                     (uint)pbVar27[2]) >> 1) +
                              DAT_0081d358 +
                              (((int)((uint)*(byte *)((uint)*(byte *)((uint)*(byte *)(DAT_00825364 +
                                                                                     local_38 * 4) +
                                                                     iVar11) + iVar13) +
                                     (uint)*pbVar27) >> 1) * 0x20 +
                              ((int)((uint)*(byte *)((uint)*(byte *)((uint)*(byte *)(iVar25 + 1) +
                                                                    iVar9) + iVar12) +
                                    (uint)pbVar27[1]) >> 1)) * 0x20);
        }
        param_2 = param_2 + iVar18;
        iVar28 = iVar28 + iVar24;
        pbVar29 = pbVar29 + 1;
      case 1:
        bVar23 = *(byte *)(((iVar28 >> 0x14 & uVar7) << (bVar23 & 0x1f) |
                           (int)param_2 >> 0x14 & uVar6) + iVar5);
        local_38 = (uint)bVar23;
        if (bVar23 != bVar3) {
          pbVar27 = (byte *)(DAT_00825364 + local_38 * 4);
          pbVar1 = (byte *)(DAT_00825364 + (uint)*pbVar29 * 4);
          *pbVar29 = *(byte *)(((int)((uint)*(byte *)((uint)*(byte *)((uint)pbVar27[2] + iVar10) +
                                                     iVar14) + (uint)pbVar1[2]) >> 1) +
                              DAT_0081d358 +
                              (((int)((uint)*(byte *)((uint)*(byte *)((uint)*pbVar27 + iVar11) +
                                                     iVar13) + (uint)*pbVar1) >> 1) * 0x20 +
                              ((int)((uint)*(byte *)((uint)*(byte *)((uint)pbVar27[1] + iVar9) +
                                                    iVar12) + (uint)pbVar1[1]) >> 1)) * 0x20);
        }
      }
    }
  }
  return;
}


