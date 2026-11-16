
/* ==== FUN_00587a50 @ 00587a50 ==== 
 * signature: undefined __thiscall FUN_00587a50(void * this, int param_1, uint param_2)
 * body: 00587a50-005889f9
 */

void __thiscall FUN_00587a50(void *this,int param_1,uint param_2)

{
  byte *pbVar1;
  byte *pbVar2;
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
  int iVar27;
  int iVar28;
  byte *pbVar29;
  longlong lVar30;
  longlong lVar31;
  uint local_34;
  
  iVar5 = *(int *)((int)this + 0x10);
  uVar6 = *(uint *)((int)this + 0x14);
  uVar7 = *(uint *)((int)this + 0x18);
  uVar8 = *(undefined4 *)((int)this + 0x1c);
  lVar30 = __ftol();
  lVar31 = __ftol();
  uVar24 = (int)lVar31 - (int)lVar30;
  if (uVar24 != 0) {
    bVar3 = *(byte *)((int)this + 0xc);
    iVar9 = *(int *)((int)this + 0x24);
    iVar10 = *(int *)((int)this + 0x20);
    iVar11 = *(int *)((int)this + 0x28);
    iVar12 = *(int *)((int)this + 0x2c);
    iVar22 = *(int *)(param_1 + 0x20);
    iVar16 = *(int *)(param_1 + 0x18);
    pbVar29 = (byte *)(*(int *)this + (int)lVar30);
    iVar23 = *(int *)(param_1 + 0x1c);
    iVar14 = ((*(int *)(param_2 + 0x18) - iVar16) / (int)uVar24) * 8;
    iVar15 = ((*(int *)(param_2 + 0x1c) - iVar23) / (int)uVar24) * 8;
    pbVar25 = pbVar29 + (uVar24 & 0xfffffff8);
    iVar27 = ((*(int *)(param_2 + 0x20) - iVar22) / (int)uVar24) * 8;
    bVar21 = (byte)uVar8;
    uVar13 = iVar16 / (iVar22 >> 9) << 0x12;
    iVar26 = iVar23 / (iVar22 >> 9) << 0x12;
    while( true ) {
      if (pbVar29 == pbVar25) break;
      iVar16 = iVar16 + iVar14;
      iVar23 = iVar23 + iVar15;
      iVar22 = iVar22 + iVar27;
      uVar17 = (iVar16 / (iVar22 >> 9)) * 0x40000;
      iVar18 = (iVar23 / (iVar22 >> 9)) * 0x40000;
      iVar19 = (int)(uVar17 - uVar13) >> 3;
      iVar20 = iVar18 - iVar26 >> 3;
      bVar4 = *(byte *)(((iVar26 >> 0x14 & uVar7) << (bVar21 & 0x1f) | (int)uVar13 >> 0x14 & uVar6)
                       + iVar5);
      param_2 = (uint)bVar4;
      if (bVar4 != bVar3) {
        pbVar1 = (byte *)(DAT_00825364 + (uint)*pbVar29 * 4);
        pbVar2 = (byte *)(DAT_00825364 + param_2 * 4);
        *pbVar29 = *(byte *)((uint)*(byte *)((uint)*(byte *)((uint)pbVar2[2] * 0x20 +
                                                            iVar10 + (uint)pbVar1[2]) + iVar12) +
                            DAT_0081d358 +
                            ((uint)*(byte *)((uint)*(byte *)((uint)*(byte *)(DAT_00825364 + 1 +
                                                                            param_2 * 4) * 0x20 +
                                                            iVar10 + (uint)pbVar1[1]) + iVar11) +
                            (uint)*(byte *)((uint)*(byte *)((uint)*pbVar1 +
                                                           iVar10 + (uint)*pbVar2 * 0x20) + iVar9) *
                            0x20) * 0x20);
      }
      bVar4 = *(byte *)(((iVar26 + iVar20 >> 0x14 & uVar7) << (bVar21 & 0x1f) |
                        (int)(uVar13 + iVar19) >> 0x14 & uVar6) + iVar5);
      param_2 = (uint)bVar4;
      if (bVar4 != bVar3) {
        pbVar1 = (byte *)(DAT_00825364 + (uint)pbVar29[1] * 4);
        pbVar2 = (byte *)(DAT_00825364 + param_2 * 4);
        pbVar29[1] = *(byte *)((uint)*(byte *)((uint)*(byte *)((uint)pbVar2[2] * 0x20 +
                                                              iVar10 + (uint)pbVar1[2]) + iVar12) +
                              DAT_0081d358 +
                              ((uint)*(byte *)((uint)*(byte *)((uint)*(byte *)(DAT_00825364 + 1 +
                                                                              param_2 * 4) * 0x20 +
                                                              iVar10 + (uint)pbVar1[1]) + iVar11) +
                              (uint)*(byte *)((uint)*(byte *)((uint)*pbVar1 +
                                                             iVar10 + (uint)*pbVar2 * 0x20) + iVar9)
                              * 0x20) * 0x20);
      }
      iVar26 = iVar26 + iVar20 + iVar20;
      iVar28 = uVar13 + iVar19 + iVar19;
      bVar4 = *(byte *)(((iVar26 >> 0x14 & uVar7) << (bVar21 & 0x1f) | iVar28 >> 0x14 & uVar6) +
                       iVar5);
      param_2 = (uint)bVar4;
      if (bVar4 != bVar3) {
        pbVar1 = (byte *)(DAT_00825364 + (uint)pbVar29[2] * 4);
        pbVar2 = (byte *)(DAT_00825364 + param_2 * 4);
        pbVar29[2] = *(byte *)((uint)*(byte *)((uint)*(byte *)((uint)pbVar2[2] * 0x20 +
                                                              iVar10 + (uint)pbVar1[2]) + iVar12) +
                              DAT_0081d358 +
                              ((uint)*(byte *)((uint)*(byte *)((uint)*(byte *)(DAT_00825364 + 1 +
                                                                              param_2 * 4) * 0x20 +
                                                              iVar10 + (uint)pbVar1[1]) + iVar11) +
                              (uint)*(byte *)((uint)*(byte *)((uint)*pbVar1 +
                                                             iVar10 + (uint)*pbVar2 * 0x20) + iVar9)
                              * 0x20) * 0x20);
      }
      iVar26 = iVar26 + iVar20;
      iVar28 = iVar28 + iVar19;
      bVar4 = *(byte *)(((iVar26 >> 0x14 & uVar7) << (bVar21 & 0x1f) | iVar28 >> 0x14 & uVar6) +
                       iVar5);
      param_2 = (uint)bVar4;
      if (bVar4 != bVar3) {
        pbVar1 = (byte *)(DAT_00825364 + (uint)pbVar29[3] * 4);
        pbVar2 = (byte *)(DAT_00825364 + param_2 * 4);
        pbVar29[3] = *(byte *)((uint)*(byte *)((uint)*(byte *)((uint)pbVar2[2] * 0x20 +
                                                              iVar10 + (uint)pbVar1[2]) + iVar12) +
                              DAT_0081d358 +
                              ((uint)*(byte *)((uint)*(byte *)((uint)*(byte *)(DAT_00825364 + 1 +
                                                                              param_2 * 4) * 0x20 +
                                                              iVar10 + (uint)pbVar1[1]) + iVar11) +
                              (uint)*(byte *)((uint)*(byte *)((uint)*pbVar1 +
                                                             iVar10 + (uint)*pbVar2 * 0x20) + iVar9)
                              * 0x20) * 0x20);
      }
      iVar26 = iVar26 + iVar20;
      iVar28 = iVar28 + iVar19;
      bVar4 = *(byte *)(((iVar26 >> 0x14 & uVar7) << (bVar21 & 0x1f) | iVar28 >> 0x14 & uVar6) +
                       iVar5);
      param_2 = (uint)bVar4;
      if (bVar4 != bVar3) {
        pbVar1 = (byte *)(DAT_00825364 + (uint)pbVar29[4] * 4);
        pbVar2 = (byte *)(DAT_00825364 + param_2 * 4);
        pbVar29[4] = *(byte *)((uint)*(byte *)((uint)*(byte *)((uint)pbVar2[2] * 0x20 +
                                                              iVar10 + (uint)pbVar1[2]) + iVar12) +
                              DAT_0081d358 +
                              ((uint)*(byte *)((uint)*(byte *)((uint)*(byte *)(DAT_00825364 + 1 +
                                                                              param_2 * 4) * 0x20 +
                                                              iVar10 + (uint)pbVar1[1]) + iVar11) +
                              (uint)*(byte *)((uint)*(byte *)((uint)*pbVar1 +
                                                             iVar10 + (uint)*pbVar2 * 0x20) + iVar9)
                              * 0x20) * 0x20);
      }
      iVar26 = iVar26 + iVar20;
      iVar28 = iVar28 + iVar19;
      bVar4 = *(byte *)(((iVar26 >> 0x14 & uVar7) << (bVar21 & 0x1f) | iVar28 >> 0x14 & uVar6) +
                       iVar5);
      param_2 = (uint)bVar4;
      if (bVar4 != bVar3) {
        pbVar1 = (byte *)(DAT_00825364 + (uint)pbVar29[5] * 4);
        pbVar2 = (byte *)(DAT_00825364 + param_2 * 4);
        pbVar29[5] = *(byte *)((uint)*(byte *)((uint)*(byte *)((uint)pbVar2[2] * 0x20 +
                                                              iVar10 + (uint)pbVar1[2]) + iVar12) +
                              DAT_0081d358 +
                              ((uint)*(byte *)((uint)*(byte *)((uint)*(byte *)(DAT_00825364 + 1 +
                                                                              param_2 * 4) * 0x20 +
                                                              iVar10 + (uint)pbVar1[1]) + iVar11) +
                              (uint)*(byte *)((uint)*(byte *)((uint)*pbVar1 +
                                                             iVar10 + (uint)*pbVar2 * 0x20) + iVar9)
                              * 0x20) * 0x20);
      }
      iVar26 = iVar26 + iVar20;
      iVar28 = iVar28 + iVar19;
      bVar4 = *(byte *)(((iVar26 >> 0x14 & uVar7) << (bVar21 & 0x1f) | iVar28 >> 0x14 & uVar6) +
                       iVar5);
      param_2 = (uint)bVar4;
      if (bVar4 != bVar3) {
        pbVar1 = (byte *)(DAT_00825364 + (uint)pbVar29[6] * 4);
        pbVar2 = (byte *)(DAT_00825364 + param_2 * 4);
        pbVar29[6] = *(byte *)((uint)*(byte *)((uint)*(byte *)((uint)pbVar2[2] * 0x20 +
                                                              iVar10 + (uint)pbVar1[2]) + iVar12) +
                              DAT_0081d358 +
                              ((uint)*(byte *)((uint)*(byte *)((uint)*(byte *)(DAT_00825364 + 1 +
                                                                              param_2 * 4) * 0x20 +
                                                              iVar10 + (uint)pbVar1[1]) + iVar11) +
                              (uint)*(byte *)((uint)*(byte *)((uint)*pbVar1 +
                                                             iVar10 + (uint)*pbVar2 * 0x20) + iVar9)
                              * 0x20) * 0x20);
      }
      bVar4 = *(byte *)(((iVar20 + iVar26 >> 0x14 & uVar7) << (bVar21 & 0x1f) |
                        iVar19 + iVar28 >> 0x14 & uVar6) + iVar5);
      param_2 = (uint)bVar4;
      if (bVar4 != bVar3) {
        pbVar1 = (byte *)(DAT_00825364 + (uint)pbVar29[7] * 4);
        pbVar2 = (byte *)(DAT_00825364 + param_2 * 4);
        pbVar29[7] = *(byte *)((uint)*(byte *)((uint)*(byte *)((uint)pbVar2[2] * 0x20 +
                                                              iVar10 + (uint)pbVar1[2]) + iVar12) +
                              DAT_0081d358 +
                              ((uint)*(byte *)((uint)*(byte *)((uint)*(byte *)(DAT_00825364 + 1 +
                                                                              param_2 * 4) * 0x20 +
                                                              iVar10 + (uint)pbVar1[1]) + iVar11) +
                              (uint)*(byte *)((uint)*(byte *)((uint)*pbVar1 +
                                                             iVar10 + (uint)*pbVar2 * 0x20) + iVar9)
                              * 0x20) * 0x20);
      }
      pbVar29 = pbVar29 + 8;
      uVar13 = uVar17;
      iVar26 = iVar18;
    }
    uVar24 = uVar24 & 7;
    if (uVar24 != 0) {
      iVar27 = (int)(iVar22 + (iVar27 >> 3) * uVar24) >> 9;
      iVar22 = (int)(((int)((iVar14 >> 3) * uVar24 + iVar16) / iVar27) * 0x40000 - uVar13) /
               (int)uVar24;
      iVar16 = (((int)((iVar15 >> 3) * uVar24 + iVar23) / iVar27) * 0x40000 - iVar26) / (int)uVar24;
      param_2 = uVar13;
      switch(uVar24) {
      case 7:
        bVar4 = *(byte *)(((iVar26 >> 0x14 & uVar7) << (bVar21 & 0x1f) | (int)uVar13 >> 0x14 & uVar6
                          ) + iVar5);
        local_34 = (uint)bVar4;
        if (bVar4 != bVar3) {
          pbVar25 = (byte *)(DAT_00825364 + (uint)*pbVar29 * 4);
          pbVar1 = (byte *)(DAT_00825364 + local_34 * 4);
          *pbVar29 = *(byte *)((uint)*(byte *)((uint)*(byte *)((uint)pbVar1[2] * 0x20 +
                                                              iVar10 + (uint)pbVar25[2]) + iVar12) +
                              DAT_0081d358 +
                              ((uint)*(byte *)((uint)*(byte *)((uint)pbVar1[1] * 0x20 +
                                                              iVar10 + (uint)pbVar25[1]) + iVar11) +
                              (uint)*(byte *)((uint)*(byte *)((uint)*pbVar25 +
                                                             iVar10 + (uint)*pbVar1 * 0x20) + iVar9)
                              * 0x20) * 0x20);
        }
        param_2 = iVar22 + uVar13;
        iVar26 = iVar26 + iVar16;
        pbVar29 = pbVar29 + 1;
      case 6:
        bVar4 = *(byte *)(((iVar26 >> 0x14 & uVar7) << (bVar21 & 0x1f) |
                          (int)param_2 >> 0x14 & uVar6) + iVar5);
        local_34 = (uint)bVar4;
        if (bVar4 != bVar3) {
          pbVar25 = (byte *)(DAT_00825364 + (uint)*pbVar29 * 4);
          pbVar1 = (byte *)(DAT_00825364 + local_34 * 4);
          *pbVar29 = *(byte *)((uint)*(byte *)((uint)*(byte *)((uint)pbVar1[2] * 0x20 +
                                                              iVar10 + (uint)pbVar25[2]) + iVar12) +
                              DAT_0081d358 +
                              ((uint)*(byte *)((uint)*(byte *)((uint)pbVar1[1] * 0x20 +
                                                              iVar10 + (uint)pbVar25[1]) + iVar11) +
                              (uint)*(byte *)((uint)*(byte *)((uint)*pbVar25 +
                                                             iVar10 + (uint)*pbVar1 * 0x20) + iVar9)
                              * 0x20) * 0x20);
        }
        param_2 = param_2 + iVar22;
        iVar26 = iVar26 + iVar16;
        pbVar29 = pbVar29 + 1;
      case 5:
        bVar4 = *(byte *)(((iVar26 >> 0x14 & uVar7) << (bVar21 & 0x1f) |
                          (int)param_2 >> 0x14 & uVar6) + iVar5);
        local_34 = (uint)bVar4;
        if (bVar4 != bVar3) {
          pbVar25 = (byte *)(DAT_00825364 + local_34 * 4);
          pbVar1 = (byte *)(DAT_00825364 + (uint)*pbVar29 * 4);
          *pbVar29 = *(byte *)((uint)*(byte *)((uint)*(byte *)((uint)pbVar25[2] * 0x20 +
                                                              iVar10 + (uint)pbVar1[2]) + iVar12) +
                              DAT_0081d358 +
                              ((uint)*(byte *)((uint)*(byte *)((uint)pbVar25[1] * 0x20 +
                                                              iVar10 + (uint)pbVar1[1]) + iVar11) +
                              (uint)*(byte *)((uint)*(byte *)((uint)*pbVar1 +
                                                             iVar10 + (uint)*pbVar25 * 0x20) + iVar9
                                             ) * 0x20) * 0x20);
        }
        param_2 = param_2 + iVar22;
        iVar26 = iVar26 + iVar16;
        pbVar29 = pbVar29 + 1;
      case 4:
        bVar4 = *(byte *)(((iVar26 >> 0x14 & uVar7) << (bVar21 & 0x1f) |
                          (int)param_2 >> 0x14 & uVar6) + iVar5);
        local_34 = (uint)bVar4;
        if (bVar4 != bVar3) {
          pbVar25 = (byte *)(DAT_00825364 + local_34 * 4);
          pbVar1 = (byte *)(DAT_00825364 + (uint)*pbVar29 * 4);
          *pbVar29 = *(byte *)((uint)*(byte *)((uint)*(byte *)((uint)pbVar25[2] * 0x20 +
                                                              iVar10 + (uint)pbVar1[2]) + iVar12) +
                              DAT_0081d358 +
                              ((uint)*(byte *)((uint)*(byte *)((uint)pbVar25[1] * 0x20 +
                                                              iVar10 + (uint)pbVar1[1]) + iVar11) +
                              (uint)*(byte *)((uint)*(byte *)((uint)*pbVar1 +
                                                             iVar10 + (uint)*pbVar25 * 0x20) + iVar9
                                             ) * 0x20) * 0x20);
        }
        param_2 = param_2 + iVar22;
        iVar26 = iVar26 + iVar16;
        pbVar29 = pbVar29 + 1;
      case 3:
        bVar4 = *(byte *)(((iVar26 >> 0x14 & uVar7) << (bVar21 & 0x1f) |
                          (int)param_2 >> 0x14 & uVar6) + iVar5);
        local_34 = (uint)bVar4;
        if (bVar4 != bVar3) {
          pbVar25 = (byte *)(DAT_00825364 + local_34 * 4);
          pbVar1 = (byte *)(DAT_00825364 + (uint)*pbVar29 * 4);
          *pbVar29 = *(byte *)((uint)*(byte *)((uint)*(byte *)((uint)pbVar25[2] * 0x20 +
                                                              iVar10 + (uint)pbVar1[2]) + iVar12) +
                              DAT_0081d358 +
                              ((uint)*(byte *)((uint)*(byte *)((uint)pbVar25[1] * 0x20 +
                                                              iVar10 + (uint)pbVar1[1]) + iVar11) +
                              (uint)*(byte *)((uint)*(byte *)((uint)*pbVar1 +
                                                             iVar10 + (uint)*pbVar25 * 0x20) + iVar9
                                             ) * 0x20) * 0x20);
        }
        param_2 = param_2 + iVar22;
        iVar26 = iVar26 + iVar16;
        pbVar29 = pbVar29 + 1;
      case 2:
        bVar4 = *(byte *)(((iVar26 >> 0x14 & uVar7) << (bVar21 & 0x1f) |
                          (int)param_2 >> 0x14 & uVar6) + iVar5);
        local_34 = (uint)bVar4;
        if (bVar4 != bVar3) {
          pbVar25 = (byte *)(DAT_00825364 + local_34 * 4);
          pbVar1 = (byte *)(DAT_00825364 + (uint)*pbVar29 * 4);
          *pbVar29 = *(byte *)((uint)*(byte *)((uint)*(byte *)((uint)pbVar25[2] * 0x20 +
                                                              iVar10 + (uint)pbVar1[2]) + iVar12) +
                              DAT_0081d358 +
                              ((uint)*(byte *)((uint)*(byte *)((uint)pbVar25[1] * 0x20 +
                                                              iVar10 + (uint)pbVar1[1]) + iVar11) +
                              (uint)*(byte *)((uint)*(byte *)((uint)*pbVar1 +
                                                             iVar10 + (uint)*pbVar25 * 0x20) + iVar9
                                             ) * 0x20) * 0x20);
        }
        param_2 = param_2 + iVar22;
        iVar26 = iVar26 + iVar16;
        pbVar29 = pbVar29 + 1;
      case 1:
        bVar21 = *(byte *)(((iVar26 >> 0x14 & uVar7) << (bVar21 & 0x1f) |
                           (int)param_2 >> 0x14 & uVar6) + iVar5);
        local_34 = (uint)bVar21;
        if (bVar21 != bVar3) {
          pbVar25 = (byte *)(DAT_00825364 + (uint)*pbVar29 * 4);
          pbVar1 = (byte *)(DAT_00825364 + local_34 * 4);
          *pbVar29 = *(byte *)((uint)*(byte *)((uint)*(byte *)((uint)pbVar1[2] * 0x20 +
                                                              iVar10 + (uint)pbVar25[2]) + iVar12) +
                              DAT_0081d358 +
                              ((uint)*(byte *)((uint)*(byte *)((uint)*(byte *)(DAT_00825364 + 1 +
                                                                              local_34 * 4) * 0x20 +
                                                              iVar10 + (uint)pbVar25[1]) + iVar11) +
                              (uint)*(byte *)((uint)*(byte *)((uint)*pbVar25 +
                                                             iVar10 + (uint)*pbVar1 * 0x20) + iVar9)
                              * 0x20) * 0x20);
        }
      }
    }
  }
  return;
}


