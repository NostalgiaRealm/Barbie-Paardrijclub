
/* ==== FUN_0057f1e0 @ 0057f1e0 ==== 
 * signature: undefined __thiscall FUN_0057f1e0(void * this, uint param_1, int param_2)
 * body: 0057f1e0-0058004c
 */

void __thiscall FUN_0057f1e0(void *this,uint param_1,int param_2)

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
  uint uVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  int iVar16;
  byte bVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  byte *pbVar21;
  int iVar22;
  int iVar23;
  uint uVar24;
  byte *pbVar25;
  int iVar26;
  longlong lVar27;
  longlong lVar28;
  uint local_3c;
  
  iVar5 = *(int *)((int)this + 0x10);
  uVar6 = *(uint *)((int)this + 0x14);
  uVar7 = *(uint *)((int)this + 0x18);
  uVar8 = *(undefined4 *)((int)this + 0x1c);
  lVar27 = __ftol();
  lVar28 = __ftol();
  uVar24 = (int)lVar28 - (int)lVar27;
  if (uVar24 != 0) {
    iVar9 = *(int *)((int)this + 0x20);
    bVar3 = *(byte *)((int)this + 0xc);
    pbVar21 = (byte *)(*(int *)this + (int)lVar27);
    iVar20 = *(int *)(param_1 + 0x1c);
    iVar13 = *(int *)(param_1 + 0x18);
    iVar18 = *(int *)(param_1 + 0x20);
    iVar11 = ((*(int *)(param_2 + 0x18) - iVar13) / (int)uVar24) * 8;
    iVar12 = ((*(int *)(param_2 + 0x1c) - iVar20) / (int)uVar24) * 8;
    pbVar25 = pbVar21 + (uVar24 & 0xfffffff8);
    iVar22 = ((*(int *)(param_2 + 0x20) - iVar18) / (int)uVar24) * 8;
    bVar17 = (byte)uVar8;
    uVar10 = iVar13 / (iVar18 >> 9) << 0x12;
    iVar23 = iVar20 / (iVar18 >> 9) << 0x12;
    while( true ) {
      if (pbVar21 == pbVar25) break;
      iVar13 = iVar13 + iVar11;
      iVar20 = iVar20 + iVar12;
      iVar18 = iVar18 + iVar22;
      uVar14 = (iVar13 / (iVar18 >> 9)) * 0x40000;
      iVar15 = (iVar20 / (iVar18 >> 9)) * 0x40000;
      iVar19 = iVar15 - iVar23 >> 3;
      iVar16 = (int)(uVar14 - uVar10) >> 3;
      bVar4 = *(byte *)(((iVar23 >> 0x14 & uVar7) << (bVar17 & 0x1f) | (int)uVar10 >> 0x14 & uVar6)
                       + iVar5);
      param_1 = (uint)bVar4;
      if (bVar4 != bVar3) {
        pbVar1 = (byte *)(DAT_00825364 + (uint)*pbVar21 * 4);
        pbVar2 = (byte *)(DAT_00825364 + param_1 * 4);
        *pbVar21 = *(byte *)((uint)*(byte *)((uint)pbVar1[2] + iVar9 + (uint)pbVar2[2] * 0x20) +
                            DAT_0081d358 +
                            ((uint)*(byte *)((uint)pbVar1[1] + iVar9 + (uint)pbVar2[1] * 0x20) +
                            (uint)*(byte *)((uint)*pbVar1 + iVar9 + (uint)*pbVar2 * 0x20) * 0x20) *
                            0x20);
      }
      bVar4 = *(byte *)(((iVar23 + iVar19 >> 0x14 & uVar7) << (bVar17 & 0x1f) |
                        (int)(uVar10 + iVar16) >> 0x14 & uVar6) + iVar5);
      param_1 = (uint)bVar4;
      if (bVar4 != bVar3) {
        pbVar1 = (byte *)(DAT_00825364 + (uint)pbVar21[1] * 4);
        pbVar2 = (byte *)(DAT_00825364 + param_1 * 4);
        pbVar21[1] = *(byte *)((uint)*(byte *)((uint)pbVar1[2] + iVar9 + (uint)pbVar2[2] * 0x20) +
                              DAT_0081d358 +
                              ((uint)*(byte *)((uint)pbVar1[1] + iVar9 + (uint)pbVar2[1] * 0x20) +
                              (uint)*(byte *)((uint)*pbVar1 + iVar9 + (uint)*pbVar2 * 0x20) * 0x20)
                              * 0x20);
      }
      iVar26 = iVar23 + iVar19 + iVar19;
      iVar23 = uVar10 + iVar16 + iVar16;
      bVar4 = *(byte *)(((iVar26 >> 0x14 & uVar7) << (bVar17 & 0x1f) | iVar23 >> 0x14 & uVar6) +
                       iVar5);
      param_1 = (uint)bVar4;
      if (bVar4 != bVar3) {
        pbVar1 = (byte *)(DAT_00825364 + (uint)pbVar21[2] * 4);
        pbVar2 = (byte *)(DAT_00825364 + param_1 * 4);
        pbVar21[2] = *(byte *)((uint)*(byte *)((uint)pbVar1[2] + iVar9 + (uint)pbVar2[2] * 0x20) +
                              DAT_0081d358 +
                              ((uint)*(byte *)((uint)pbVar1[1] + iVar9 + (uint)pbVar2[1] * 0x20) +
                              (uint)*(byte *)((uint)*pbVar1 + iVar9 + (uint)*pbVar2 * 0x20) * 0x20)
                              * 0x20);
      }
      iVar26 = iVar26 + iVar19;
      iVar23 = iVar23 + iVar16;
      bVar4 = *(byte *)(((iVar26 >> 0x14 & uVar7) << (bVar17 & 0x1f) | iVar23 >> 0x14 & uVar6) +
                       iVar5);
      param_1 = (uint)bVar4;
      if (bVar4 != bVar3) {
        pbVar1 = (byte *)(DAT_00825364 + (uint)pbVar21[3] * 4);
        pbVar2 = (byte *)(DAT_00825364 + param_1 * 4);
        pbVar21[3] = *(byte *)((uint)*(byte *)((uint)pbVar1[2] + iVar9 + (uint)pbVar2[2] * 0x20) +
                              DAT_0081d358 +
                              ((uint)*(byte *)((uint)pbVar1[1] + iVar9 + (uint)pbVar2[1] * 0x20) +
                              (uint)*(byte *)((uint)*pbVar1 + iVar9 + (uint)*pbVar2 * 0x20) * 0x20)
                              * 0x20);
      }
      iVar26 = iVar26 + iVar19;
      iVar23 = iVar23 + iVar16;
      bVar4 = *(byte *)(((iVar26 >> 0x14 & uVar7) << (bVar17 & 0x1f) | iVar23 >> 0x14 & uVar6) +
                       iVar5);
      param_1 = (uint)bVar4;
      if (bVar4 != bVar3) {
        pbVar1 = (byte *)(DAT_00825364 + (uint)pbVar21[4] * 4);
        pbVar2 = (byte *)(DAT_00825364 + param_1 * 4);
        pbVar21[4] = *(byte *)((uint)*(byte *)((uint)pbVar1[2] + iVar9 + (uint)pbVar2[2] * 0x20) +
                              DAT_0081d358 +
                              ((uint)*(byte *)((uint)pbVar1[1] + iVar9 + (uint)pbVar2[1] * 0x20) +
                              (uint)*(byte *)((uint)*pbVar1 + iVar9 + (uint)*pbVar2 * 0x20) * 0x20)
                              * 0x20);
      }
      iVar26 = iVar26 + iVar19;
      iVar23 = iVar23 + iVar16;
      bVar4 = *(byte *)(((iVar26 >> 0x14 & uVar7) << (bVar17 & 0x1f) | iVar23 >> 0x14 & uVar6) +
                       iVar5);
      param_1 = (uint)bVar4;
      if (bVar4 != bVar3) {
        pbVar1 = (byte *)(DAT_00825364 + (uint)pbVar21[5] * 4);
        pbVar2 = (byte *)(DAT_00825364 + param_1 * 4);
        pbVar21[5] = *(byte *)((uint)*(byte *)((uint)pbVar1[2] + iVar9 + (uint)pbVar2[2] * 0x20) +
                              DAT_0081d358 +
                              ((uint)*(byte *)((uint)pbVar1[1] + iVar9 + (uint)pbVar2[1] * 0x20) +
                              (uint)*(byte *)((uint)*pbVar1 + iVar9 + (uint)*pbVar2 * 0x20) * 0x20)
                              * 0x20);
      }
      iVar26 = iVar26 + iVar19;
      iVar23 = iVar23 + iVar16;
      bVar4 = *(byte *)(((iVar26 >> 0x14 & uVar7) << (bVar17 & 0x1f) | iVar23 >> 0x14 & uVar6) +
                       iVar5);
      param_1 = (uint)bVar4;
      if (bVar4 != bVar3) {
        pbVar1 = (byte *)(DAT_00825364 + (uint)pbVar21[6] * 4);
        pbVar2 = (byte *)(DAT_00825364 + param_1 * 4);
        pbVar21[6] = *(byte *)((uint)*(byte *)((uint)pbVar1[2] + iVar9 + (uint)pbVar2[2] * 0x20) +
                              DAT_0081d358 +
                              ((uint)*(byte *)((uint)pbVar1[1] + iVar9 + (uint)pbVar2[1] * 0x20) +
                              (uint)*(byte *)((uint)*pbVar1 + iVar9 + (uint)*pbVar2 * 0x20) * 0x20)
                              * 0x20);
      }
      bVar4 = *(byte *)(((iVar19 + iVar26 >> 0x14 & uVar7) << (bVar17 & 0x1f) |
                        iVar16 + iVar23 >> 0x14 & uVar6) + iVar5);
      param_1 = (uint)bVar4;
      if (bVar4 != bVar3) {
        pbVar1 = (byte *)(DAT_00825364 + (uint)pbVar21[7] * 4);
        pbVar2 = (byte *)(DAT_00825364 + param_1 * 4);
        pbVar21[7] = *(byte *)((uint)*(byte *)((uint)pbVar1[2] + iVar9 + (uint)pbVar2[2] * 0x20) +
                              DAT_0081d358 +
                              ((uint)*(byte *)((uint)pbVar1[1] + iVar9 + (uint)pbVar2[1] * 0x20) +
                              (uint)*(byte *)((uint)*pbVar1 + iVar9 + (uint)*pbVar2 * 0x20) * 0x20)
                              * 0x20);
      }
      pbVar21 = pbVar21 + 8;
      uVar10 = uVar14;
      iVar23 = iVar15;
    }
    uVar24 = uVar24 & 7;
    if (uVar24 != 0) {
      iVar18 = (int)(iVar18 + (iVar22 >> 3) * uVar24) >> 9;
      iVar13 = (int)(((int)((iVar11 >> 3) * uVar24 + iVar13) / iVar18) * 0x40000 - uVar10) /
               (int)uVar24;
      iVar20 = (((int)((iVar12 >> 3) * uVar24 + iVar20) / iVar18) * 0x40000 - iVar23) / (int)uVar24;
      param_1 = uVar10;
      switch(uVar24) {
      case 7:
        bVar4 = *(byte *)(((iVar23 >> 0x14 & uVar7) << (bVar17 & 0x1f) | (int)uVar10 >> 0x14 & uVar6
                          ) + iVar5);
        local_3c = (uint)bVar4;
        if (bVar4 != bVar3) {
          pbVar25 = (byte *)(DAT_00825364 + (uint)*pbVar21 * 4);
          pbVar1 = (byte *)(DAT_00825364 + local_3c * 4);
          *pbVar21 = *(byte *)((uint)*(byte *)((uint)pbVar25[2] + iVar9 + (uint)pbVar1[2] * 0x20) +
                              DAT_0081d358 +
                              ((uint)*(byte *)((uint)pbVar25[1] + iVar9 + (uint)pbVar1[1] * 0x20) +
                              (uint)*(byte *)((uint)*pbVar25 + iVar9 + (uint)*pbVar1 * 0x20) * 0x20)
                              * 0x20);
        }
        param_1 = iVar13 + uVar10;
        iVar23 = iVar23 + iVar20;
        pbVar21 = pbVar21 + 1;
      case 6:
        bVar4 = *(byte *)(((iVar23 >> 0x14 & uVar7) << (bVar17 & 0x1f) |
                          (int)param_1 >> 0x14 & uVar6) + iVar5);
        local_3c = (uint)bVar4;
        if (bVar4 != bVar3) {
          pbVar25 = (byte *)(DAT_00825364 + local_3c * 4);
          pbVar1 = (byte *)(DAT_00825364 + (uint)*pbVar21 * 4);
          *pbVar21 = *(byte *)((uint)*(byte *)((uint)pbVar1[2] + iVar9 + (uint)pbVar25[2] * 0x20) +
                              DAT_0081d358 +
                              ((uint)*(byte *)((uint)*(byte *)(DAT_00825364 + 1 + (uint)*pbVar21 * 4
                                                              ) + iVar9 + (uint)pbVar25[1] * 0x20) +
                              (uint)*(byte *)((uint)*pbVar1 + iVar9 + (uint)*pbVar25 * 0x20) * 0x20)
                              * 0x20);
        }
        param_1 = param_1 + iVar13;
        iVar23 = iVar23 + iVar20;
        pbVar21 = pbVar21 + 1;
      case 5:
        bVar4 = *(byte *)(((iVar23 >> 0x14 & uVar7) << (bVar17 & 0x1f) |
                          (int)param_1 >> 0x14 & uVar6) + iVar5);
        local_3c = (uint)bVar4;
        if (bVar4 != bVar3) {
          pbVar25 = (byte *)(DAT_00825364 + (uint)*pbVar21 * 4);
          pbVar1 = (byte *)(DAT_00825364 + local_3c * 4);
          *pbVar21 = *(byte *)((uint)*(byte *)((uint)pbVar25[2] + iVar9 + (uint)pbVar1[2] * 0x20) +
                              DAT_0081d358 +
                              ((uint)*(byte *)((uint)pbVar25[1] + iVar9 + (uint)pbVar1[1] * 0x20) +
                              (uint)*(byte *)((uint)*pbVar25 + iVar9 + (uint)*pbVar1 * 0x20) * 0x20)
                              * 0x20);
        }
        param_1 = param_1 + iVar13;
        iVar23 = iVar23 + iVar20;
        pbVar21 = pbVar21 + 1;
      case 4:
        bVar4 = *(byte *)(((iVar23 >> 0x14 & uVar7) << (bVar17 & 0x1f) |
                          (int)param_1 >> 0x14 & uVar6) + iVar5);
        local_3c = (uint)bVar4;
        if (bVar4 != bVar3) {
          pbVar25 = (byte *)(DAT_00825364 + (uint)*pbVar21 * 4);
          pbVar1 = (byte *)(DAT_00825364 + local_3c * 4);
          *pbVar21 = *(byte *)((uint)*(byte *)((uint)pbVar25[2] + iVar9 + (uint)pbVar1[2] * 0x20) +
                              DAT_0081d358 +
                              ((uint)*(byte *)((uint)pbVar25[1] + iVar9 + (uint)pbVar1[1] * 0x20) +
                              (uint)*(byte *)((uint)*pbVar25 + iVar9 + (uint)*pbVar1 * 0x20) * 0x20)
                              * 0x20);
        }
        param_1 = param_1 + iVar13;
        iVar23 = iVar23 + iVar20;
        pbVar21 = pbVar21 + 1;
      case 3:
        bVar4 = *(byte *)(((iVar23 >> 0x14 & uVar7) << (bVar17 & 0x1f) |
                          (int)param_1 >> 0x14 & uVar6) + iVar5);
        local_3c = (uint)bVar4;
        if (bVar4 != bVar3) {
          pbVar25 = (byte *)(DAT_00825364 + (uint)*pbVar21 * 4);
          pbVar1 = (byte *)(DAT_00825364 + local_3c * 4);
          *pbVar21 = *(byte *)((uint)*(byte *)((uint)pbVar25[2] + iVar9 + (uint)pbVar1[2] * 0x20) +
                              DAT_0081d358 +
                              ((uint)*(byte *)((uint)pbVar25[1] + iVar9 + (uint)pbVar1[1] * 0x20) +
                              (uint)*(byte *)((uint)*pbVar25 + iVar9 + (uint)*pbVar1 * 0x20) * 0x20)
                              * 0x20);
        }
        param_1 = param_1 + iVar13;
        iVar23 = iVar23 + iVar20;
        pbVar21 = pbVar21 + 1;
      case 2:
        bVar4 = *(byte *)(((iVar23 >> 0x14 & uVar7) << (bVar17 & 0x1f) |
                          (int)param_1 >> 0x14 & uVar6) + iVar5);
        local_3c = (uint)bVar4;
        if (bVar4 != bVar3) {
          pbVar25 = (byte *)(DAT_00825364 + (uint)*pbVar21 * 4);
          pbVar1 = (byte *)(DAT_00825364 + local_3c * 4);
          *pbVar21 = *(byte *)((uint)*(byte *)((uint)pbVar25[2] + iVar9 + (uint)pbVar1[2] * 0x20) +
                              DAT_0081d358 +
                              ((uint)*(byte *)((uint)pbVar25[1] + iVar9 + (uint)pbVar1[1] * 0x20) +
                              (uint)*(byte *)((uint)*pbVar25 + iVar9 + (uint)*pbVar1 * 0x20) * 0x20)
                              * 0x20);
        }
        param_1 = param_1 + iVar13;
        iVar23 = iVar23 + iVar20;
        pbVar21 = pbVar21 + 1;
      case 1:
        bVar17 = *(byte *)(((iVar23 >> 0x14 & uVar7) << (bVar17 & 0x1f) |
                           (int)param_1 >> 0x14 & uVar6) + iVar5);
        local_3c = (uint)bVar17;
        if (bVar17 != bVar3) {
          pbVar25 = (byte *)(DAT_00825364 + (uint)*pbVar21 * 4);
          pbVar1 = (byte *)(DAT_00825364 + local_3c * 4);
          *pbVar21 = *(byte *)((uint)*(byte *)((uint)pbVar25[2] + iVar9 + (uint)pbVar1[2] * 0x20) +
                              DAT_0081d358 +
                              ((uint)*(byte *)((uint)pbVar25[1] + iVar9 + (uint)pbVar1[1] * 0x20) +
                              (uint)*(byte *)((uint)*pbVar25 + iVar9 + (uint)*pbVar1 * 0x20) * 0x20)
                              * 0x20);
        }
      }
    }
  }
  return;
}


