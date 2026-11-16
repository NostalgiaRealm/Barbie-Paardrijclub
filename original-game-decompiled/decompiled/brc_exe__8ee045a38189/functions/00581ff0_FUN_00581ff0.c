
/* ==== FUN_00581ff0 @ 00581ff0 ==== 
 * signature: undefined __thiscall FUN_00581ff0(void * this, uint param_1, int param_2)
 * body: 00581ff0-00582f96
 */

void __thiscall FUN_00581ff0(void *this,uint param_1,int param_2)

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
  byte *pbVar24;
  uint uVar25;
  byte *pbVar26;
  int iVar27;
  int iVar28;
  int iVar29;
  longlong lVar30;
  longlong lVar31;
  uint local_34;
  
  uVar5 = *(uint *)((int)this + 0x14);
  iVar6 = *(int *)((int)this + 0x10);
  uVar7 = *(uint *)((int)this + 0x18);
  uVar8 = *(undefined4 *)((int)this + 0x1c);
  lVar30 = __ftol();
  lVar31 = __ftol();
  uVar25 = (int)lVar31 - (int)lVar30;
  if (uVar25 != 0) {
    bVar3 = *(byte *)((int)this + 0xc);
    iVar9 = *(int *)((int)this + 0x20);
    iVar10 = *(int *)((int)this + 0x28);
    iVar11 = *(int *)((int)this + 0x2c);
    iVar12 = *(int *)((int)this + 0x24);
    pbVar24 = (byte *)((int)lVar30 + *(int *)this);
    iVar23 = *(int *)(param_1 + 0x1c);
    iVar16 = *(int *)(param_1 + 0x18);
    iVar22 = *(int *)(param_1 + 0x20);
    iVar14 = ((*(int *)(param_2 + 0x18) - iVar16) / (int)uVar25) * 8;
    iVar15 = ((*(int *)(param_2 + 0x1c) - iVar23) / (int)uVar25) * 8;
    pbVar26 = pbVar24 + (uVar25 & 0xfffffff8);
    iVar28 = ((*(int *)(param_2 + 0x20) - iVar22) / (int)uVar25) * 8;
    bVar21 = (byte)uVar8;
    uVar13 = iVar16 / (iVar22 >> 9) << 0x12;
    iVar27 = iVar23 / (iVar22 >> 9) << 0x12;
    while( true ) {
      if (pbVar24 == pbVar26) break;
      iVar16 = iVar16 + iVar14;
      iVar23 = iVar23 + iVar15;
      iVar22 = iVar22 + iVar28;
      uVar17 = (iVar16 / (iVar22 >> 9)) * 0x40000;
      iVar18 = (iVar23 / (iVar22 >> 9)) * 0x40000;
      iVar19 = (int)(uVar17 - uVar13) >> 3;
      iVar20 = iVar18 - iVar27 >> 3;
      bVar4 = *(byte *)(((iVar27 >> 0x14 & uVar7) << (bVar21 & 0x1f) | (int)uVar13 >> 0x14 & uVar5)
                       + iVar6);
      param_1 = (uint)bVar4;
      if (bVar4 != bVar3) {
        pbVar1 = (byte *)(DAT_00825364 + (uint)*pbVar24 * 4);
        pbVar2 = (byte *)(DAT_00825364 + param_1 * 4);
        *pbVar24 = *(byte *)((uint)*(byte *)((uint)pbVar1[2] +
                                            iVar11 + (uint)*(byte *)((uint)pbVar2[2] + iVar10) *
                                                     0x20) +
                            DAT_0081d358 +
                            ((uint)*(byte *)((uint)pbVar1[1] +
                                            iVar11 + (uint)*(byte *)((uint)*(byte *)(DAT_00825364 +
                                                                                     1 + param_1 * 4
                                                                                    ) + iVar12) *
                                                     0x20) +
                            (uint)*(byte *)((uint)*pbVar1 +
                                           iVar11 + (uint)*(byte *)((uint)*pbVar2 + iVar9) * 0x20) *
                            0x20) * 0x20);
      }
      bVar4 = *(byte *)(((iVar27 + iVar20 >> 0x14 & uVar7) << (bVar21 & 0x1f) |
                        (int)(uVar13 + iVar19) >> 0x14 & uVar5) + iVar6);
      param_1 = (uint)bVar4;
      if (bVar4 != bVar3) {
        pbVar1 = (byte *)(DAT_00825364 + (uint)pbVar24[1] * 4);
        pbVar2 = (byte *)(DAT_00825364 + param_1 * 4);
        pbVar24[1] = *(byte *)((uint)*(byte *)((uint)pbVar1[2] +
                                              iVar11 + (uint)*(byte *)((uint)pbVar2[2] + iVar10) *
                                                       0x20) +
                              DAT_0081d358 +
                              ((uint)*(byte *)((uint)pbVar1[1] +
                                              iVar11 + (uint)*(byte *)((uint)*(byte *)(DAT_00825364
                                                                                       + 1 + param_1
                                                                                             * 4) +
                                                                      iVar12) * 0x20) +
                              (uint)*(byte *)((uint)*pbVar1 +
                                             iVar11 + (uint)*(byte *)((uint)*pbVar2 + iVar9) * 0x20)
                              * 0x20) * 0x20);
      }
      iVar27 = iVar27 + iVar20 + iVar20;
      iVar29 = uVar13 + iVar19 + iVar19;
      bVar4 = *(byte *)(((iVar27 >> 0x14 & uVar7) << (bVar21 & 0x1f) | iVar29 >> 0x14 & uVar5) +
                       iVar6);
      param_1 = (uint)bVar4;
      if (bVar4 != bVar3) {
        pbVar1 = (byte *)(DAT_00825364 + (uint)pbVar24[2] * 4);
        pbVar2 = (byte *)(DAT_00825364 + param_1 * 4);
        pbVar24[2] = *(byte *)((uint)*(byte *)((uint)pbVar1[2] +
                                              iVar11 + (uint)*(byte *)((uint)pbVar2[2] + iVar10) *
                                                       0x20) +
                              DAT_0081d358 +
                              ((uint)*(byte *)((uint)pbVar1[1] +
                                              iVar11 + (uint)*(byte *)((uint)*(byte *)(DAT_00825364
                                                                                       + 1 + param_1
                                                                                             * 4) +
                                                                      iVar12) * 0x20) +
                              (uint)*(byte *)((uint)*pbVar1 +
                                             iVar11 + (uint)*(byte *)((uint)*pbVar2 + iVar9) * 0x20)
                              * 0x20) * 0x20);
      }
      iVar27 = iVar27 + iVar20;
      iVar29 = iVar29 + iVar19;
      bVar4 = *(byte *)(((iVar27 >> 0x14 & uVar7) << (bVar21 & 0x1f) | iVar29 >> 0x14 & uVar5) +
                       iVar6);
      param_1 = (uint)bVar4;
      if (bVar4 != bVar3) {
        pbVar1 = (byte *)(DAT_00825364 + (uint)pbVar24[3] * 4);
        pbVar2 = (byte *)(DAT_00825364 + param_1 * 4);
        pbVar24[3] = *(byte *)((uint)*(byte *)((uint)pbVar1[2] +
                                              iVar11 + (uint)*(byte *)((uint)pbVar2[2] + iVar10) *
                                                       0x20) +
                              DAT_0081d358 +
                              ((uint)*(byte *)((uint)pbVar1[1] +
                                              iVar11 + (uint)*(byte *)((uint)*(byte *)(DAT_00825364
                                                                                       + 1 + param_1
                                                                                             * 4) +
                                                                      iVar12) * 0x20) +
                              (uint)*(byte *)((uint)*pbVar1 +
                                             iVar11 + (uint)*(byte *)((uint)*pbVar2 + iVar9) * 0x20)
                              * 0x20) * 0x20);
      }
      iVar27 = iVar27 + iVar20;
      iVar29 = iVar29 + iVar19;
      bVar4 = *(byte *)(((iVar27 >> 0x14 & uVar7) << (bVar21 & 0x1f) | iVar29 >> 0x14 & uVar5) +
                       iVar6);
      param_1 = (uint)bVar4;
      if (bVar4 != bVar3) {
        pbVar1 = (byte *)(DAT_00825364 + (uint)pbVar24[4] * 4);
        pbVar2 = (byte *)(DAT_00825364 + param_1 * 4);
        pbVar24[4] = *(byte *)((uint)*(byte *)((uint)pbVar1[2] +
                                              iVar11 + (uint)*(byte *)((uint)pbVar2[2] + iVar10) *
                                                       0x20) +
                              DAT_0081d358 +
                              ((uint)*(byte *)((uint)pbVar1[1] +
                                              iVar11 + (uint)*(byte *)((uint)*(byte *)(DAT_00825364
                                                                                       + 1 + param_1
                                                                                             * 4) +
                                                                      iVar12) * 0x20) +
                              (uint)*(byte *)((uint)*pbVar1 +
                                             iVar11 + (uint)*(byte *)((uint)*pbVar2 + iVar9) * 0x20)
                              * 0x20) * 0x20);
      }
      iVar27 = iVar27 + iVar20;
      iVar29 = iVar29 + iVar19;
      bVar4 = *(byte *)(((iVar27 >> 0x14 & uVar7) << (bVar21 & 0x1f) | iVar29 >> 0x14 & uVar5) +
                       iVar6);
      param_1 = (uint)bVar4;
      if (bVar4 != bVar3) {
        pbVar1 = (byte *)(DAT_00825364 + (uint)pbVar24[5] * 4);
        pbVar2 = (byte *)(DAT_00825364 + param_1 * 4);
        pbVar24[5] = *(byte *)((uint)*(byte *)((uint)pbVar1[2] +
                                              iVar11 + (uint)*(byte *)((uint)pbVar2[2] + iVar10) *
                                                       0x20) +
                              DAT_0081d358 +
                              ((uint)*(byte *)((uint)pbVar1[1] +
                                              iVar11 + (uint)*(byte *)((uint)*(byte *)(DAT_00825364
                                                                                       + 1 + param_1
                                                                                             * 4) +
                                                                      iVar12) * 0x20) +
                              (uint)*(byte *)((uint)*pbVar1 +
                                             iVar11 + (uint)*(byte *)((uint)*pbVar2 + iVar9) * 0x20)
                              * 0x20) * 0x20);
      }
      iVar27 = iVar27 + iVar20;
      iVar29 = iVar29 + iVar19;
      bVar4 = *(byte *)(((iVar27 >> 0x14 & uVar7) << (bVar21 & 0x1f) | iVar29 >> 0x14 & uVar5) +
                       iVar6);
      param_1 = (uint)bVar4;
      if (bVar4 != bVar3) {
        pbVar1 = (byte *)(DAT_00825364 + (uint)pbVar24[6] * 4);
        pbVar2 = (byte *)(DAT_00825364 + param_1 * 4);
        pbVar24[6] = *(byte *)((uint)*(byte *)((uint)pbVar1[2] +
                                              iVar11 + (uint)*(byte *)((uint)pbVar2[2] + iVar10) *
                                                       0x20) +
                              DAT_0081d358 +
                              ((uint)*(byte *)((uint)pbVar1[1] +
                                              iVar11 + (uint)*(byte *)((uint)*(byte *)(DAT_00825364
                                                                                       + 1 + param_1
                                                                                             * 4) +
                                                                      iVar12) * 0x20) +
                              (uint)*(byte *)((uint)*pbVar1 +
                                             iVar11 + (uint)*(byte *)((uint)*pbVar2 + iVar9) * 0x20)
                              * 0x20) * 0x20);
      }
      bVar4 = *(byte *)(((iVar20 + iVar27 >> 0x14 & uVar7) << (bVar21 & 0x1f) |
                        iVar19 + iVar29 >> 0x14 & uVar5) + iVar6);
      param_1 = (uint)bVar4;
      if (bVar4 != bVar3) {
        pbVar1 = (byte *)(DAT_00825364 + param_1 * 4);
        pbVar2 = (byte *)(DAT_00825364 + (uint)pbVar24[7] * 4);
        pbVar24[7] = *(byte *)((uint)*(byte *)((uint)pbVar2[2] +
                                              iVar11 + (uint)*(byte *)((uint)pbVar1[2] + iVar10) *
                                                       0x20) +
                              DAT_0081d358 +
                              ((uint)*(byte *)((uint)pbVar2[1] +
                                              iVar11 + (uint)*(byte *)((uint)pbVar1[1] + iVar12) *
                                                       0x20) +
                              (uint)*(byte *)((uint)*pbVar2 +
                                             iVar11 + (uint)*(byte *)((uint)*pbVar1 + iVar9) * 0x20)
                              * 0x20) * 0x20);
      }
      pbVar24 = pbVar24 + 8;
      uVar13 = uVar17;
      iVar27 = iVar18;
    }
    uVar25 = uVar25 & 7;
    if (uVar25 != 0) {
      iVar22 = (int)(iVar22 + (iVar28 >> 3) * uVar25) >> 9;
      iVar16 = (int)(((int)((iVar14 >> 3) * uVar25 + iVar16) / iVar22) * 0x40000 - uVar13) /
               (int)uVar25;
      iVar23 = (((int)((iVar15 >> 3) * uVar25 + iVar23) / iVar22) * 0x40000 - iVar27) / (int)uVar25;
      param_1 = uVar13;
      switch(uVar25) {
      case 7:
        bVar4 = *(byte *)(((iVar27 >> 0x14 & uVar7) << (bVar21 & 0x1f) | (int)uVar13 >> 0x14 & uVar5
                          ) + iVar6);
        local_34 = (uint)bVar4;
        if (bVar4 != bVar3) {
          pbVar26 = (byte *)(DAT_00825364 + (uint)*pbVar24 * 4);
          pbVar1 = (byte *)(DAT_00825364 + local_34 * 4);
          *pbVar24 = *(byte *)((uint)*(byte *)((uint)pbVar26[2] +
                                              iVar11 + (uint)*(byte *)((uint)pbVar1[2] + iVar10) *
                                                       0x20) +
                              DAT_0081d358 +
                              ((uint)*(byte *)((uint)pbVar26[1] +
                                              iVar11 + (uint)*(byte *)((uint)*(byte *)(DAT_00825364
                                                                                       + 1 + 
                                                  local_34 * 4) + iVar12) * 0x20) +
                              (uint)*(byte *)((uint)*pbVar26 +
                                             iVar11 + (uint)*(byte *)((uint)*pbVar1 + iVar9) * 0x20)
                              * 0x20) * 0x20);
        }
        param_1 = iVar16 + uVar13;
        iVar27 = iVar27 + iVar23;
        pbVar24 = pbVar24 + 1;
      case 6:
        bVar4 = *(byte *)(((iVar27 >> 0x14 & uVar7) << (bVar21 & 0x1f) |
                          (int)param_1 >> 0x14 & uVar5) + iVar6);
        local_34 = (uint)bVar4;
        if (bVar4 != bVar3) {
          pbVar26 = (byte *)(DAT_00825364 + (uint)*pbVar24 * 4);
          pbVar1 = (byte *)(DAT_00825364 + local_34 * 4);
          *pbVar24 = *(byte *)((uint)*(byte *)((uint)pbVar26[2] +
                                              iVar11 + (uint)*(byte *)((uint)pbVar1[2] + iVar10) *
                                                       0x20) +
                              DAT_0081d358 +
                              ((uint)*(byte *)((uint)pbVar26[1] +
                                              iVar11 + (uint)*(byte *)((uint)*(byte *)(DAT_00825364
                                                                                       + 1 + 
                                                  local_34 * 4) + iVar12) * 0x20) +
                              (uint)*(byte *)((uint)*pbVar26 +
                                             iVar11 + (uint)*(byte *)((uint)*pbVar1 + iVar9) * 0x20)
                              * 0x20) * 0x20);
        }
        param_1 = param_1 + iVar16;
        iVar27 = iVar27 + iVar23;
        pbVar24 = pbVar24 + 1;
      case 5:
        bVar4 = *(byte *)(((iVar27 >> 0x14 & uVar7) << (bVar21 & 0x1f) |
                          (int)param_1 >> 0x14 & uVar5) + iVar6);
        local_34 = (uint)bVar4;
        if (bVar4 != bVar3) {
          pbVar26 = (byte *)(DAT_00825364 + (uint)*pbVar24 * 4);
          pbVar1 = (byte *)(DAT_00825364 + local_34 * 4);
          *pbVar24 = *(byte *)((uint)*(byte *)((uint)pbVar26[2] +
                                              iVar11 + (uint)*(byte *)((uint)pbVar1[2] + iVar10) *
                                                       0x20) +
                              DAT_0081d358 +
                              ((uint)*(byte *)((uint)pbVar26[1] +
                                              iVar11 + (uint)*(byte *)((uint)*(byte *)(DAT_00825364
                                                                                       + 1 + 
                                                  local_34 * 4) + iVar12) * 0x20) +
                              (uint)*(byte *)((uint)*pbVar26 +
                                             iVar11 + (uint)*(byte *)((uint)*pbVar1 + iVar9) * 0x20)
                              * 0x20) * 0x20);
        }
        param_1 = param_1 + iVar16;
        iVar27 = iVar27 + iVar23;
        pbVar24 = pbVar24 + 1;
      case 4:
        bVar4 = *(byte *)(((iVar27 >> 0x14 & uVar7) << (bVar21 & 0x1f) |
                          (int)param_1 >> 0x14 & uVar5) + iVar6);
        local_34 = (uint)bVar4;
        if (bVar4 != bVar3) {
          pbVar26 = (byte *)(DAT_00825364 + (uint)*pbVar24 * 4);
          pbVar1 = (byte *)(DAT_00825364 + local_34 * 4);
          *pbVar24 = *(byte *)((uint)*(byte *)((uint)pbVar26[2] +
                                              iVar11 + (uint)*(byte *)((uint)pbVar1[2] + iVar10) *
                                                       0x20) +
                              DAT_0081d358 +
                              ((uint)*(byte *)((uint)pbVar26[1] +
                                              iVar11 + (uint)*(byte *)((uint)*(byte *)(DAT_00825364
                                                                                       + 1 + 
                                                  local_34 * 4) + iVar12) * 0x20) +
                              (uint)*(byte *)((uint)*pbVar26 +
                                             iVar11 + (uint)*(byte *)((uint)*pbVar1 + iVar9) * 0x20)
                              * 0x20) * 0x20);
        }
        param_1 = param_1 + iVar16;
        iVar27 = iVar27 + iVar23;
        pbVar24 = pbVar24 + 1;
      case 3:
        bVar4 = *(byte *)(((iVar27 >> 0x14 & uVar7) << (bVar21 & 0x1f) |
                          (int)param_1 >> 0x14 & uVar5) + iVar6);
        local_34 = (uint)bVar4;
        if (bVar4 != bVar3) {
          pbVar26 = (byte *)(DAT_00825364 + (uint)*pbVar24 * 4);
          pbVar1 = (byte *)(DAT_00825364 + local_34 * 4);
          *pbVar24 = *(byte *)((uint)*(byte *)((uint)pbVar26[2] +
                                              iVar11 + (uint)*(byte *)((uint)pbVar1[2] + iVar10) *
                                                       0x20) +
                              DAT_0081d358 +
                              ((uint)*(byte *)((uint)pbVar26[1] +
                                              iVar11 + (uint)*(byte *)((uint)*(byte *)(DAT_00825364
                                                                                       + 1 + 
                                                  local_34 * 4) + iVar12) * 0x20) +
                              (uint)*(byte *)((uint)*pbVar26 +
                                             iVar11 + (uint)*(byte *)((uint)*pbVar1 + iVar9) * 0x20)
                              * 0x20) * 0x20);
        }
        param_1 = param_1 + iVar16;
        iVar27 = iVar27 + iVar23;
        pbVar24 = pbVar24 + 1;
      case 2:
        bVar4 = *(byte *)(((iVar27 >> 0x14 & uVar7) << (bVar21 & 0x1f) |
                          (int)param_1 >> 0x14 & uVar5) + iVar6);
        local_34 = (uint)bVar4;
        if (bVar4 != bVar3) {
          pbVar26 = (byte *)(DAT_00825364 + (uint)*pbVar24 * 4);
          pbVar1 = (byte *)(DAT_00825364 + local_34 * 4);
          *pbVar24 = *(byte *)((uint)*(byte *)((uint)pbVar26[2] +
                                              iVar11 + (uint)*(byte *)((uint)pbVar1[2] + iVar10) *
                                                       0x20) +
                              DAT_0081d358 +
                              ((uint)*(byte *)((uint)pbVar26[1] +
                                              iVar11 + (uint)*(byte *)((uint)*(byte *)(DAT_00825364
                                                                                       + 1 + 
                                                  local_34 * 4) + iVar12) * 0x20) +
                              (uint)*(byte *)((uint)*pbVar26 +
                                             iVar11 + (uint)*(byte *)((uint)*pbVar1 + iVar9) * 0x20)
                              * 0x20) * 0x20);
        }
        param_1 = param_1 + iVar16;
        iVar27 = iVar27 + iVar23;
        pbVar24 = pbVar24 + 1;
      case 1:
        bVar21 = *(byte *)(((iVar27 >> 0x14 & uVar7) << (bVar21 & 0x1f) |
                           (int)param_1 >> 0x14 & uVar5) + iVar6);
        local_34 = (uint)bVar21;
        if (bVar21 != bVar3) {
          pbVar26 = (byte *)(DAT_00825364 + (uint)*pbVar24 * 4);
          pbVar1 = (byte *)(DAT_00825364 + local_34 * 4);
          *pbVar24 = *(byte *)((uint)*(byte *)((uint)pbVar26[2] +
                                              iVar11 + (uint)*(byte *)((uint)pbVar1[2] + iVar10) *
                                                       0x20) +
                              DAT_0081d358 +
                              ((uint)*(byte *)((uint)pbVar26[1] +
                                              iVar11 + (uint)*(byte *)((uint)pbVar1[1] + iVar12) *
                                                       0x20) +
                              (uint)*(byte *)((uint)*pbVar26 +
                                             iVar11 + (uint)*(byte *)((uint)*pbVar1 + iVar9) * 0x20)
                              * 0x20) * 0x20);
        }
      }
    }
  }
  return;
}


