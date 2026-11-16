
/* ==== FUN_00571390 @ 00571390 ==== 
 * signature: undefined __thiscall FUN_00571390(void * this, int param_1, uint param_2)
 * body: 00571390-005722ee
 */

void __thiscall FUN_00571390(void *this,int param_1,uint param_2)

{
  byte *pbVar1;
  byte *pbVar2;
  int iVar3;
  byte bVar4;
  byte bVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  undefined4 uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  uint uVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  byte bVar21;
  int iVar22;
  int iVar23;
  uint uVar24;
  byte *pbVar25;
  int iVar26;
  byte *pbVar27;
  int iVar28;
  int iVar29;
  longlong lVar30;
  longlong lVar31;
  uint local_3c;
  
  iVar6 = *(int *)((int)this + 0x10);
  uVar7 = *(uint *)((int)this + 0x14);
  uVar8 = *(uint *)((int)this + 0x18);
  uVar9 = *(undefined4 *)((int)this + 0x1c);
  lVar30 = __ftol();
  lVar31 = __ftol();
  uVar24 = (int)lVar31 - (int)lVar30;
  if (uVar24 != 0) {
    iVar10 = *(int *)((int)this + 0x24);
    bVar4 = *(byte *)((int)this + 0xc);
    iVar11 = *(int *)((int)this + 0x20);
    iVar12 = *(int *)((int)this + 0x28);
    iVar16 = *(int *)(param_1 + 0x18);
    iVar22 = *(int *)(param_1 + 0x20);
    pbVar27 = (byte *)(*(int *)this + (int)lVar30);
    iVar23 = *(int *)(param_1 + 0x1c);
    iVar14 = ((*(int *)(param_2 + 0x18) - iVar16) / (int)uVar24) * 8;
    iVar15 = ((*(int *)(param_2 + 0x1c) - iVar23) / (int)uVar24) * 8;
    pbVar25 = pbVar27 + (uVar24 & 0xfffffff8);
    iVar28 = ((*(int *)(param_2 + 0x20) - iVar22) / (int)uVar24) * 8;
    bVar21 = (byte)uVar9;
    uVar13 = iVar16 / (iVar22 >> 9) << 0x12;
    iVar26 = iVar23 / (iVar22 >> 9) << 0x12;
    while( true ) {
      if (pbVar27 == pbVar25) break;
      iVar16 = iVar16 + iVar14;
      iVar23 = iVar23 + iVar15;
      iVar22 = iVar22 + iVar28;
      uVar17 = (iVar16 / (iVar22 >> 9)) * 0x40000;
      iVar18 = (iVar23 / (iVar22 >> 9)) * 0x40000;
      iVar19 = (int)(uVar17 - uVar13) >> 3;
      iVar20 = iVar18 - iVar26 >> 3;
      bVar5 = *(byte *)(((iVar26 >> 0x14 & uVar8) << (bVar21 & 0x1f) | (int)uVar13 >> 0x14 & uVar7)
                       + iVar6);
      param_2 = (uint)bVar5;
      if (bVar5 != bVar4) {
        pbVar1 = (byte *)(DAT_00825364 + (uint)*pbVar27 * 4);
        pbVar2 = (byte *)(DAT_00825364 + param_2 * 4);
        *pbVar27 = *(byte *)(((int)((uint)*(byte *)((uint)pbVar2[2] + iVar12) + (uint)pbVar1[2]) >>
                             1) + DAT_0081d358 +
                                  (((int)((uint)*(byte *)((uint)*pbVar2 + iVar11) + (uint)*pbVar1)
                                   >> 1) * 0x20 +
                                  ((int)((uint)*(byte *)((uint)pbVar2[1] + iVar10) + (uint)pbVar1[1]
                                        ) >> 1)) * 0x20);
      }
      bVar5 = *(byte *)(((iVar26 + iVar20 >> 0x14 & uVar8) << (bVar21 & 0x1f) |
                        (int)(uVar13 + iVar19) >> 0x14 & uVar7) + iVar6);
      param_2 = (uint)bVar5;
      if (bVar5 != bVar4) {
        pbVar1 = (byte *)(DAT_00825364 + (uint)pbVar27[1] * 4);
        pbVar2 = (byte *)(DAT_00825364 + param_2 * 4);
        pbVar27[1] = *(byte *)(((int)((uint)*(byte *)((uint)pbVar2[2] + iVar12) + (uint)pbVar1[2])
                               >> 1) + DAT_0081d358 +
                                       (((int)((uint)*(byte *)((uint)*pbVar2 + iVar11) +
                                              (uint)*pbVar1) >> 1) * 0x20 +
                                       ((int)((uint)*(byte *)((uint)pbVar2[1] + iVar10) +
                                             (uint)pbVar1[1]) >> 1)) * 0x20);
      }
      iVar26 = iVar26 + iVar20 + iVar20;
      iVar29 = uVar13 + iVar19 + iVar19;
      bVar5 = *(byte *)(((iVar26 >> 0x14 & uVar8) << (bVar21 & 0x1f) | iVar29 >> 0x14 & uVar7) +
                       iVar6);
      param_2 = (uint)bVar5;
      if (bVar5 != bVar4) {
        pbVar1 = (byte *)(DAT_00825364 + (uint)pbVar27[2] * 4);
        pbVar2 = (byte *)(DAT_00825364 + param_2 * 4);
        pbVar27[2] = *(byte *)(((int)((uint)*(byte *)((uint)pbVar2[2] + iVar12) + (uint)pbVar1[2])
                               >> 1) + DAT_0081d358 +
                                       (((int)((uint)*(byte *)((uint)*pbVar2 + iVar11) +
                                              (uint)*pbVar1) >> 1) * 0x20 +
                                       ((int)((uint)*(byte *)((uint)pbVar2[1] + iVar10) +
                                             (uint)pbVar1[1]) >> 1)) * 0x20);
      }
      iVar26 = iVar26 + iVar20;
      iVar29 = iVar29 + iVar19;
      bVar5 = *(byte *)(((iVar26 >> 0x14 & uVar8) << (bVar21 & 0x1f) | iVar29 >> 0x14 & uVar7) +
                       iVar6);
      param_2 = (uint)bVar5;
      if (bVar5 != bVar4) {
        pbVar1 = (byte *)(DAT_00825364 + (uint)pbVar27[3] * 4);
        iVar3 = DAT_00825364 + param_2 * 4;
        pbVar27[3] = *(byte *)(((int)((uint)*(byte *)((uint)*(byte *)(iVar3 + 2) + iVar12) +
                                     (uint)pbVar1[2]) >> 1) +
                              DAT_0081d358 +
                              (((int)((uint)*(byte *)((uint)*(byte *)(DAT_00825364 + param_2 * 4) +
                                                     iVar11) + (uint)*pbVar1) >> 1) * 0x20 +
                              ((int)((uint)*(byte *)((uint)*(byte *)(iVar3 + 1) + iVar10) +
                                    (uint)pbVar1[1]) >> 1)) * 0x20);
      }
      iVar26 = iVar26 + iVar20;
      iVar29 = iVar29 + iVar19;
      bVar5 = *(byte *)(((iVar26 >> 0x14 & uVar8) << (bVar21 & 0x1f) | iVar29 >> 0x14 & uVar7) +
                       iVar6);
      param_2 = (uint)bVar5;
      if (bVar5 != bVar4) {
        pbVar1 = (byte *)(DAT_00825364 + (uint)pbVar27[4] * 4);
        iVar3 = DAT_00825364 + param_2 * 4;
        pbVar27[4] = *(byte *)(((int)((uint)*(byte *)((uint)*(byte *)(iVar3 + 2) + iVar12) +
                                     (uint)pbVar1[2]) >> 1) +
                              DAT_0081d358 +
                              (((int)((uint)*(byte *)((uint)*(byte *)(DAT_00825364 + param_2 * 4) +
                                                     iVar11) + (uint)*pbVar1) >> 1) * 0x20 +
                              ((int)((uint)*(byte *)((uint)*(byte *)(iVar3 + 1) + iVar10) +
                                    (uint)pbVar1[1]) >> 1)) * 0x20);
      }
      iVar26 = iVar26 + iVar20;
      iVar29 = iVar29 + iVar19;
      bVar5 = *(byte *)(((iVar26 >> 0x14 & uVar8) << (bVar21 & 0x1f) | iVar29 >> 0x14 & uVar7) +
                       iVar6);
      param_2 = (uint)bVar5;
      if (bVar5 != bVar4) {
        pbVar1 = (byte *)(DAT_00825364 + (uint)pbVar27[5] * 4);
        iVar3 = DAT_00825364 + param_2 * 4;
        pbVar27[5] = *(byte *)(((int)((uint)*(byte *)((uint)*(byte *)(iVar3 + 2) + iVar12) +
                                     (uint)pbVar1[2]) >> 1) +
                              DAT_0081d358 +
                              (((int)((uint)*(byte *)((uint)*(byte *)(DAT_00825364 + param_2 * 4) +
                                                     iVar11) + (uint)*pbVar1) >> 1) * 0x20 +
                              ((int)((uint)*(byte *)((uint)*(byte *)(iVar3 + 1) + iVar10) +
                                    (uint)pbVar1[1]) >> 1)) * 0x20);
      }
      iVar26 = iVar26 + iVar20;
      iVar29 = iVar29 + iVar19;
      bVar5 = *(byte *)(((iVar26 >> 0x14 & uVar8) << (bVar21 & 0x1f) | iVar29 >> 0x14 & uVar7) +
                       iVar6);
      param_2 = (uint)bVar5;
      if (bVar5 != bVar4) {
        pbVar1 = (byte *)(DAT_00825364 + (uint)pbVar27[6] * 4);
        iVar3 = DAT_00825364 + param_2 * 4;
        pbVar27[6] = *(byte *)(((int)((uint)*(byte *)((uint)*(byte *)(iVar3 + 2) + iVar12) +
                                     (uint)pbVar1[2]) >> 1) +
                              DAT_0081d358 +
                              (((int)((uint)*(byte *)((uint)*(byte *)(DAT_00825364 + param_2 * 4) +
                                                     iVar11) + (uint)*pbVar1) >> 1) * 0x20 +
                              ((int)((uint)*(byte *)((uint)*(byte *)(iVar3 + 1) + iVar10) +
                                    (uint)pbVar1[1]) >> 1)) * 0x20);
      }
      bVar5 = *(byte *)(((iVar20 + iVar26 >> 0x14 & uVar8) << (bVar21 & 0x1f) |
                        iVar19 + iVar29 >> 0x14 & uVar7) + iVar6);
      param_2 = (uint)bVar5;
      if (bVar5 != bVar4) {
        pbVar1 = (byte *)(DAT_00825364 + (uint)pbVar27[7] * 4);
        iVar26 = DAT_00825364 + param_2 * 4;
        pbVar27[7] = *(byte *)(((int)((uint)*(byte *)((uint)*(byte *)(iVar26 + 2) + iVar12) +
                                     (uint)pbVar1[2]) >> 1) +
                              DAT_0081d358 +
                              (((int)((uint)*(byte *)((uint)*(byte *)(DAT_00825364 + param_2 * 4) +
                                                     iVar11) + (uint)*pbVar1) >> 1) * 0x20 +
                              ((int)((uint)*(byte *)((uint)*(byte *)(iVar26 + 1) + iVar10) +
                                    (uint)pbVar1[1]) >> 1)) * 0x20);
      }
      pbVar27 = pbVar27 + 8;
      uVar13 = uVar17;
      iVar26 = iVar18;
    }
    uVar24 = uVar24 & 7;
    if (uVar24 != 0) {
      iVar22 = (int)(iVar22 + (iVar28 >> 3) * uVar24) >> 9;
      iVar16 = (int)(((int)((iVar14 >> 3) * uVar24 + iVar16) / iVar22) * 0x40000 - uVar13) /
               (int)uVar24;
      iVar22 = (((int)((iVar15 >> 3) * uVar24 + iVar23) / iVar22) * 0x40000 - iVar26) / (int)uVar24;
      param_2 = uVar13;
      switch(uVar24) {
      case 7:
        bVar5 = *(byte *)(((iVar26 >> 0x14 & uVar8) << (bVar21 & 0x1f) | (int)uVar13 >> 0x14 & uVar7
                          ) + iVar6);
        local_3c = (uint)bVar5;
        if (bVar5 != bVar4) {
          pbVar25 = (byte *)(DAT_00825364 + (uint)*pbVar27 * 4);
          pbVar1 = (byte *)(DAT_00825364 + local_3c * 4);
          *pbVar27 = *(byte *)(((int)((uint)*(byte *)((uint)pbVar1[2] + iVar12) + (uint)pbVar25[2])
                               >> 1) + DAT_0081d358 +
                                       (((int)((uint)*(byte *)((uint)*pbVar1 + iVar11) +
                                              (uint)*pbVar25) >> 1) * 0x20 +
                                       ((int)((uint)*(byte *)((uint)pbVar1[1] + iVar10) +
                                             (uint)pbVar25[1]) >> 1)) * 0x20);
        }
        param_2 = iVar16 + uVar13;
        iVar26 = iVar26 + iVar22;
        pbVar27 = pbVar27 + 1;
      case 6:
        bVar5 = *(byte *)(((iVar26 >> 0x14 & uVar8) << (bVar21 & 0x1f) |
                          (int)param_2 >> 0x14 & uVar7) + iVar6);
        local_3c = (uint)bVar5;
        if (bVar5 != bVar4) {
          pbVar25 = (byte *)(DAT_00825364 + (uint)*pbVar27 * 4);
          pbVar1 = (byte *)(DAT_00825364 + local_3c * 4);
          *pbVar27 = *(byte *)(((int)((uint)*(byte *)((uint)pbVar1[2] + iVar12) + (uint)pbVar25[2])
                               >> 1) + DAT_0081d358 +
                                       (((int)((uint)*(byte *)((uint)*pbVar1 + iVar11) +
                                              (uint)*pbVar25) >> 1) * 0x20 +
                                       ((int)((uint)*(byte *)((uint)pbVar1[1] + iVar10) +
                                             (uint)pbVar25[1]) >> 1)) * 0x20);
        }
        param_2 = param_2 + iVar16;
        iVar26 = iVar26 + iVar22;
        pbVar27 = pbVar27 + 1;
      case 5:
        bVar5 = *(byte *)(((iVar26 >> 0x14 & uVar8) << (bVar21 & 0x1f) |
                          (int)param_2 >> 0x14 & uVar7) + iVar6);
        local_3c = (uint)bVar5;
        if (bVar5 != bVar4) {
          pbVar25 = (byte *)(DAT_00825364 + (uint)*pbVar27 * 4);
          pbVar1 = (byte *)(DAT_00825364 + local_3c * 4);
          *pbVar27 = *(byte *)(((int)((uint)*(byte *)((uint)pbVar1[2] + iVar12) + (uint)pbVar25[2])
                               >> 1) + DAT_0081d358 +
                                       (((int)((uint)*(byte *)((uint)*pbVar1 + iVar11) +
                                              (uint)*pbVar25) >> 1) * 0x20 +
                                       ((int)((uint)*(byte *)((uint)pbVar1[1] + iVar10) +
                                             (uint)pbVar25[1]) >> 1)) * 0x20);
        }
        param_2 = param_2 + iVar16;
        iVar26 = iVar26 + iVar22;
        pbVar27 = pbVar27 + 1;
      case 4:
        bVar5 = *(byte *)(((iVar26 >> 0x14 & uVar8) << (bVar21 & 0x1f) |
                          (int)param_2 >> 0x14 & uVar7) + iVar6);
        local_3c = (uint)bVar5;
        if (bVar5 != bVar4) {
          pbVar25 = (byte *)(DAT_00825364 + (uint)*pbVar27 * 4);
          pbVar1 = (byte *)(DAT_00825364 + local_3c * 4);
          *pbVar27 = *(byte *)(((int)((uint)*(byte *)((uint)pbVar1[2] + iVar12) + (uint)pbVar25[2])
                               >> 1) + DAT_0081d358 +
                                       (((int)((uint)*(byte *)((uint)*pbVar1 + iVar11) +
                                              (uint)*pbVar25) >> 1) * 0x20 +
                                       ((int)((uint)*(byte *)((uint)pbVar1[1] + iVar10) +
                                             (uint)pbVar25[1]) >> 1)) * 0x20);
        }
        param_2 = param_2 + iVar16;
        iVar26 = iVar26 + iVar22;
        pbVar27 = pbVar27 + 1;
      case 3:
        bVar5 = *(byte *)(((iVar26 >> 0x14 & uVar8) << (bVar21 & 0x1f) |
                          (int)param_2 >> 0x14 & uVar7) + iVar6);
        local_3c = (uint)bVar5;
        if (bVar5 != bVar4) {
          pbVar25 = (byte *)(DAT_00825364 + (uint)*pbVar27 * 4);
          pbVar1 = (byte *)(DAT_00825364 + local_3c * 4);
          *pbVar27 = *(byte *)(((int)((uint)*(byte *)((uint)pbVar1[2] + iVar12) + (uint)pbVar25[2])
                               >> 1) + DAT_0081d358 +
                                       (((int)((uint)*(byte *)((uint)*pbVar1 + iVar11) +
                                              (uint)*pbVar25) >> 1) * 0x20 +
                                       ((int)((uint)*(byte *)((uint)pbVar1[1] + iVar10) +
                                             (uint)pbVar25[1]) >> 1)) * 0x20);
        }
        param_2 = param_2 + iVar16;
        iVar26 = iVar26 + iVar22;
        pbVar27 = pbVar27 + 1;
      case 2:
        bVar5 = *(byte *)(((iVar26 >> 0x14 & uVar8) << (bVar21 & 0x1f) |
                          (int)param_2 >> 0x14 & uVar7) + iVar6);
        local_3c = (uint)bVar5;
        if (bVar5 != bVar4) {
          pbVar25 = (byte *)(DAT_00825364 + (uint)*pbVar27 * 4);
          pbVar1 = (byte *)(DAT_00825364 + local_3c * 4);
          *pbVar27 = *(byte *)(((int)((uint)*(byte *)((uint)pbVar1[2] + iVar12) + (uint)pbVar25[2])
                               >> 1) + DAT_0081d358 +
                                       (((int)((uint)*(byte *)((uint)*pbVar1 + iVar11) +
                                              (uint)*pbVar25) >> 1) * 0x20 +
                                       ((int)((uint)*(byte *)((uint)pbVar1[1] + iVar10) +
                                             (uint)pbVar25[1]) >> 1)) * 0x20);
        }
        param_2 = param_2 + iVar16;
        iVar26 = iVar26 + iVar22;
        pbVar27 = pbVar27 + 1;
      case 1:
        bVar21 = *(byte *)(((iVar26 >> 0x14 & uVar8) << (bVar21 & 0x1f) |
                           (int)param_2 >> 0x14 & uVar7) + iVar6);
        local_3c = (uint)bVar21;
        if (bVar21 != bVar4) {
          pbVar25 = (byte *)(DAT_00825364 + (uint)*pbVar27 * 4);
          pbVar1 = (byte *)(DAT_00825364 + local_3c * 4);
          *pbVar27 = *(byte *)(((int)((uint)*(byte *)((uint)pbVar1[2] + iVar12) + (uint)pbVar25[2])
                               >> 1) + DAT_0081d358 +
                                       (((int)((uint)*(byte *)((uint)*pbVar1 + iVar11) +
                                              (uint)*pbVar25) >> 1) * 0x20 +
                                       ((int)((uint)*(byte *)((uint)pbVar1[1] + iVar10) +
                                             (uint)pbVar25[1]) >> 1)) * 0x20);
        }
      }
    }
  }
  return;
}


