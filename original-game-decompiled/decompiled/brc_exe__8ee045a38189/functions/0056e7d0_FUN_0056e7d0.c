
/* ==== FUN_0056e7d0 @ 0056e7d0 ==== 
 * signature: undefined __thiscall FUN_0056e7d0(void * this, int param_1, int param_2)
 * body: 0056e7d0-0056f591
 */

void __thiscall FUN_0056e7d0(void *this,int param_1,int param_2)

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
  int iVar13;
  int iVar14;
  byte bVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  uint uVar19;
  byte *pbVar20;
  int iVar21;
  byte *pbVar22;
  int iVar23;
  int iVar24;
  longlong lVar25;
  longlong lVar26;
  uint local_84;
  
  iVar5 = *(int *)((int)this + 0x10);
  uVar6 = *(uint *)((int)this + 0x14);
  uVar7 = *(uint *)((int)this + 0x18);
  uVar8 = *(undefined4 *)((int)this + 0x1c);
  lVar25 = __ftol();
  lVar26 = __ftol();
  uVar19 = (int)lVar26 - (int)lVar25;
  if (uVar19 != 0) {
    bVar3 = *(byte *)((int)this + 0xc);
    iVar18 = *(int *)(param_1 + 0x18);
    iVar16 = *(int *)(param_1 + 0x20);
    pbVar22 = (byte *)((int)lVar25 + *(int *)this);
    iVar11 = *(int *)(param_1 + 0x1c);
    iVar9 = ((*(int *)(param_2 + 0x18) - iVar18) / (int)uVar19) * 8;
    iVar10 = ((*(int *)(param_2 + 0x1c) - iVar11) / (int)uVar19) * 8;
    pbVar20 = pbVar22 + (uVar19 & 0xfffffff8);
    iVar23 = ((*(int *)(param_2 + 0x20) - iVar16) / (int)uVar19) * 8;
    bVar15 = (byte)uVar8;
    iVar24 = iVar18 / (iVar16 >> 9) << 0x12;
    iVar21 = iVar11 / (iVar16 >> 9) << 0x12;
    while( true ) {
      if (pbVar22 == pbVar20) break;
      iVar18 = iVar18 + iVar9;
      iVar11 = iVar11 + iVar10;
      iVar16 = iVar16 + iVar23;
      iVar12 = (iVar18 / (iVar16 >> 9)) * 0x40000;
      iVar13 = (iVar11 / (iVar16 >> 9)) * 0x40000;
      iVar17 = iVar13 - iVar21 >> 3;
      iVar14 = iVar12 - iVar24 >> 3;
      bVar4 = *(byte *)(((iVar21 >> 0x14 & uVar7) << (bVar15 & 0x1f) | iVar24 >> 0x14 & uVar6) +
                       iVar5);
      local_84 = (uint)bVar4;
      if (bVar4 != bVar3) {
        pbVar1 = (byte *)(DAT_00825364 + (uint)*pbVar22 * 4);
        pbVar2 = (byte *)(DAT_00825364 + local_84 * 4);
        *pbVar22 = *(byte *)(((int)((uint)pbVar2[2] + (uint)pbVar1[2]) >> 1) +
                            DAT_0081d358 +
                            (((int)((uint)*pbVar1 + (uint)*pbVar2) >> 1) * 0x20 +
                            ((int)((uint)pbVar1[1] + (uint)pbVar2[1]) >> 1)) * 0x20);
      }
      bVar4 = *(byte *)(((iVar21 + iVar17 >> 0x14 & uVar7) << (bVar15 & 0x1f) |
                        iVar24 + iVar14 >> 0x14 & uVar6) + iVar5);
      local_84 = (uint)bVar4;
      if (bVar4 != bVar3) {
        pbVar1 = (byte *)(DAT_00825364 + (uint)pbVar22[1] * 4);
        pbVar2 = (byte *)(DAT_00825364 + local_84 * 4);
        pbVar22[1] = *(byte *)(((int)((uint)pbVar1[2] + (uint)pbVar2[2]) >> 1) +
                              DAT_0081d358 +
                              (((int)((uint)*pbVar1 + (uint)*pbVar2) >> 1) * 0x20 +
                              ((int)((uint)pbVar1[1] + (uint)pbVar2[1]) >> 1)) * 0x20);
      }
      iVar21 = iVar21 + iVar17 + iVar17;
      iVar24 = iVar24 + iVar14 + iVar14;
      bVar4 = *(byte *)(((iVar21 >> 0x14 & uVar7) << (bVar15 & 0x1f) | iVar24 >> 0x14 & uVar6) +
                       iVar5);
      local_84 = (uint)bVar4;
      if (bVar4 != bVar3) {
        pbVar1 = (byte *)(DAT_00825364 + (uint)pbVar22[2] * 4);
        pbVar2 = (byte *)(DAT_00825364 + local_84 * 4);
        pbVar22[2] = *(byte *)(((int)((uint)pbVar2[2] + (uint)pbVar1[2]) >> 1) +
                              DAT_0081d358 +
                              (((int)((uint)*pbVar1 + (uint)*pbVar2) >> 1) * 0x20 +
                              ((int)((uint)pbVar1[1] + (uint)pbVar2[1]) >> 1)) * 0x20);
      }
      iVar21 = iVar21 + iVar17;
      iVar24 = iVar24 + iVar14;
      bVar4 = *(byte *)(((iVar21 >> 0x14 & uVar7) << (bVar15 & 0x1f) | iVar24 >> 0x14 & uVar6) +
                       iVar5);
      local_84 = (uint)bVar4;
      if (bVar4 != bVar3) {
        pbVar1 = (byte *)(DAT_00825364 + (uint)pbVar22[3] * 4);
        pbVar2 = (byte *)(DAT_00825364 + local_84 * 4);
        pbVar22[3] = *(byte *)(((int)((uint)pbVar1[2] + (uint)pbVar2[2]) >> 1) +
                              DAT_0081d358 +
                              (((int)((uint)*pbVar1 + (uint)*pbVar2) >> 1) * 0x20 +
                              ((int)((uint)pbVar2[1] + (uint)pbVar1[1]) >> 1)) * 0x20);
      }
      iVar21 = iVar21 + iVar17;
      iVar24 = iVar24 + iVar14;
      bVar4 = *(byte *)(((iVar21 >> 0x14 & uVar7) << (bVar15 & 0x1f) | iVar24 >> 0x14 & uVar6) +
                       iVar5);
      local_84 = (uint)bVar4;
      if (bVar4 != bVar3) {
        pbVar1 = (byte *)(DAT_00825364 + (uint)pbVar22[4] * 4);
        pbVar2 = (byte *)(DAT_00825364 + local_84 * 4);
        pbVar22[4] = *(byte *)(((int)((uint)pbVar2[2] + (uint)pbVar1[2]) >> 1) +
                              DAT_0081d358 +
                              (((int)((uint)*pbVar1 + (uint)*pbVar2) >> 1) * 0x20 +
                              ((int)((uint)pbVar1[1] + (uint)pbVar2[1]) >> 1)) * 0x20);
      }
      iVar21 = iVar21 + iVar17;
      iVar24 = iVar24 + iVar14;
      bVar4 = *(byte *)(((iVar21 >> 0x14 & uVar7) << (bVar15 & 0x1f) | iVar24 >> 0x14 & uVar6) +
                       iVar5);
      local_84 = (uint)bVar4;
      if (bVar4 != bVar3) {
        pbVar1 = (byte *)(DAT_00825364 + (uint)pbVar22[5] * 4);
        pbVar2 = (byte *)(DAT_00825364 + local_84 * 4);
        pbVar22[5] = *(byte *)(((int)((uint)pbVar1[2] + (uint)pbVar2[2]) >> 1) +
                              DAT_0081d358 +
                              (((int)((uint)*pbVar2 + (uint)*pbVar1) >> 1) * 0x20 +
                              ((int)((uint)pbVar1[1] + (uint)pbVar2[1]) >> 1)) * 0x20);
      }
      iVar21 = iVar21 + iVar17;
      iVar24 = iVar24 + iVar14;
      bVar4 = *(byte *)(((iVar21 >> 0x14 & uVar7) << (bVar15 & 0x1f) | iVar24 >> 0x14 & uVar6) +
                       iVar5);
      local_84 = (uint)bVar4;
      if (bVar4 != bVar3) {
        pbVar1 = (byte *)(DAT_00825364 + (uint)pbVar22[6] * 4);
        pbVar2 = (byte *)(DAT_00825364 + local_84 * 4);
        pbVar22[6] = *(byte *)(((int)((uint)pbVar2[2] + (uint)pbVar1[2]) >> 1) +
                              DAT_0081d358 +
                              (((int)((uint)*pbVar1 + (uint)*pbVar2) >> 1) * 0x20 +
                              ((int)((uint)pbVar1[1] + (uint)pbVar2[1]) >> 1)) * 0x20);
      }
      bVar4 = *(byte *)(((iVar17 + iVar21 >> 0x14 & uVar7) << (bVar15 & 0x1f) |
                        iVar14 + iVar24 >> 0x14 & uVar6) + iVar5);
      local_84 = (uint)bVar4;
      if (bVar4 != bVar3) {
        pbVar1 = (byte *)(DAT_00825364 + local_84 * 4);
        pbVar2 = (byte *)(DAT_00825364 + (uint)pbVar22[7] * 4);
        pbVar22[7] = *(byte *)(((int)((uint)pbVar2[2] + (uint)pbVar1[2]) >> 1) +
                              DAT_0081d358 +
                              (((int)((uint)*pbVar2 + (uint)*pbVar1) >> 1) * 0x20 +
                              ((int)((uint)pbVar1[1] + (uint)pbVar2[1]) >> 1)) * 0x20);
      }
      pbVar22 = pbVar22 + 8;
      iVar24 = iVar12;
      iVar21 = iVar13;
    }
    uVar19 = uVar19 & 7;
    if (uVar19 != 0) {
      iVar16 = (int)(iVar16 + (iVar23 >> 3) * uVar19) >> 9;
      iVar18 = (((int)((iVar9 >> 3) * uVar19 + iVar18) / iVar16) * 0x40000 - iVar24) / (int)uVar19;
      iVar16 = (((int)((iVar10 >> 3) * uVar19 + iVar11) / iVar16) * 0x40000 - iVar21) / (int)uVar19;
      switch(uVar19) {
      case 7:
        bVar4 = *(byte *)(((iVar21 >> 0x14 & uVar7) << (bVar15 & 0x1f) | iVar24 >> 0x14 & uVar6) +
                         iVar5);
        local_84 = (uint)bVar4;
        if (bVar4 != bVar3) {
          pbVar20 = (byte *)(DAT_00825364 + (uint)*pbVar22 * 4);
          pbVar1 = (byte *)(DAT_00825364 + local_84 * 4);
          *pbVar22 = *(byte *)(((int)((uint)pbVar1[2] + (uint)pbVar20[2]) >> 1) +
                              DAT_0081d358 +
                              (((int)((uint)*pbVar20 + (uint)*pbVar1) >> 1) * 0x20 +
                              ((int)((uint)pbVar20[1] +
                                    (uint)*(byte *)(DAT_00825364 + 1 + local_84 * 4)) >> 1)) * 0x20)
          ;
        }
        iVar21 = iVar21 + iVar16;
        iVar24 = iVar18 + iVar24;
        pbVar22 = pbVar22 + 1;
      case 6:
        bVar4 = *(byte *)(((iVar21 >> 0x14 & uVar7) << (bVar15 & 0x1f) | iVar24 >> 0x14 & uVar6) +
                         iVar5);
        local_84 = (uint)bVar4;
        if (bVar4 != bVar3) {
          pbVar20 = (byte *)(DAT_00825364 + (uint)*pbVar22 * 4);
          pbVar1 = (byte *)(DAT_00825364 + local_84 * 4);
          *pbVar22 = *(byte *)(((int)((uint)pbVar20[2] + (uint)pbVar1[2]) >> 1) +
                              DAT_0081d358 +
                              (((int)((uint)*pbVar20 + (uint)*pbVar1) >> 1) * 0x20 +
                              ((int)((uint)pbVar20[1] + (uint)pbVar1[1]) >> 1)) * 0x20);
        }
        iVar24 = iVar24 + iVar18;
        iVar21 = iVar21 + iVar16;
        pbVar22 = pbVar22 + 1;
      case 5:
        bVar4 = *(byte *)(((iVar21 >> 0x14 & uVar7) << (bVar15 & 0x1f) | iVar24 >> 0x14 & uVar6) +
                         iVar5);
        local_84 = (uint)bVar4;
        if (bVar4 != bVar3) {
          pbVar20 = (byte *)(DAT_00825364 + (uint)*pbVar22 * 4);
          iVar11 = DAT_00825364 + local_84 * 4;
          *pbVar22 = *(byte *)(((int)((uint)*(byte *)(iVar11 + 2) + (uint)pbVar20[2]) >> 1) +
                              DAT_0081d358 +
                              (((int)((uint)*pbVar20 + (uint)*(byte *)(DAT_00825364 + local_84 * 4))
                               >> 1) * 0x20 +
                              ((int)((uint)pbVar20[1] + (uint)*(byte *)(iVar11 + 1)) >> 1)) * 0x20);
        }
        iVar24 = iVar24 + iVar18;
        iVar21 = iVar21 + iVar16;
        pbVar22 = pbVar22 + 1;
      case 4:
        bVar4 = *(byte *)(((iVar21 >> 0x14 & uVar7) << (bVar15 & 0x1f) | iVar24 >> 0x14 & uVar6) +
                         iVar5);
        local_84 = (uint)bVar4;
        if (bVar4 != bVar3) {
          pbVar20 = (byte *)(DAT_00825364 + (uint)*pbVar22 * 4);
          pbVar1 = (byte *)(DAT_00825364 + local_84 * 4);
          *pbVar22 = *(byte *)(((int)((uint)pbVar20[2] + (uint)pbVar1[2]) >> 1) +
                              DAT_0081d358 +
                              (((int)((uint)*pbVar20 + (uint)*pbVar1) >> 1) * 0x20 +
                              ((int)((uint)pbVar1[1] + (uint)pbVar20[1]) >> 1)) * 0x20);
        }
        iVar24 = iVar24 + iVar18;
        iVar21 = iVar21 + iVar16;
        pbVar22 = pbVar22 + 1;
      case 3:
        bVar4 = *(byte *)(((iVar21 >> 0x14 & uVar7) << (bVar15 & 0x1f) | iVar24 >> 0x14 & uVar6) +
                         iVar5);
        local_84 = (uint)bVar4;
        if (bVar4 != bVar3) {
          pbVar20 = (byte *)(DAT_00825364 + (uint)*pbVar22 * 4);
          iVar11 = DAT_00825364 + local_84 * 4;
          *pbVar22 = *(byte *)(((int)((uint)*(byte *)(iVar11 + 2) + (uint)pbVar20[2]) >> 1) +
                              DAT_0081d358 +
                              (((int)((uint)*pbVar20 + (uint)*(byte *)(DAT_00825364 + local_84 * 4))
                               >> 1) * 0x20 +
                              ((int)((uint)pbVar20[1] + (uint)*(byte *)(iVar11 + 1)) >> 1)) * 0x20);
        }
        iVar24 = iVar24 + iVar18;
        iVar21 = iVar21 + iVar16;
        pbVar22 = pbVar22 + 1;
      case 2:
        bVar4 = *(byte *)(((iVar21 >> 0x14 & uVar7) << (bVar15 & 0x1f) | iVar24 >> 0x14 & uVar6) +
                         iVar5);
        local_84 = (uint)bVar4;
        if (bVar4 != bVar3) {
          iVar11 = DAT_00825364 + (uint)*pbVar22 * 4;
          pbVar20 = (byte *)(DAT_00825364 + local_84 * 4);
          *pbVar22 = *(byte *)(((int)((uint)pbVar20[2] + (uint)*(byte *)(iVar11 + 2)) >> 1) +
                              DAT_0081d358 +
                              (((int)((uint)*pbVar20 +
                                     (uint)*(byte *)(DAT_00825364 + (uint)*pbVar22 * 4)) >> 1) *
                               0x20 + ((int)((uint)pbVar20[1] + (uint)*(byte *)(iVar11 + 1)) >> 1))
                              * 0x20);
        }
        iVar24 = iVar24 + iVar18;
        iVar21 = iVar21 + iVar16;
        pbVar22 = pbVar22 + 1;
      case 1:
        bVar15 = *(byte *)(((iVar21 >> 0x14 & uVar7) << (bVar15 & 0x1f) | iVar24 >> 0x14 & uVar6) +
                          iVar5);
        local_84 = (uint)bVar15;
        if (bVar15 != bVar3) {
          pbVar20 = (byte *)(DAT_00825364 + local_84 * 4);
          pbVar1 = (byte *)(DAT_00825364 + (uint)*pbVar22 * 4);
          *pbVar22 = *(byte *)(((int)((uint)pbVar20[2] + (uint)pbVar1[2]) >> 1) +
                              DAT_0081d358 +
                              (((int)((uint)*pbVar1 + (uint)*pbVar20) >> 1) * 0x20 +
                              ((int)((uint)pbVar1[1] + (uint)pbVar20[1]) >> 1)) * 0x20);
        }
      }
    }
  }
  return;
}


