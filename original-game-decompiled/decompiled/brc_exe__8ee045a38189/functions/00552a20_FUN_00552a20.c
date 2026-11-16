
/* ==== FUN_00552a20 @ 00552a20 ==== 
 * signature: undefined __thiscall FUN_00552a20(void * this, int param_1, int param_2)
 * body: 00552a20-0055389f
 */

void __thiscall FUN_00552a20(void *this,int param_1,int param_2)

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
  int iVar16;
  int iVar17;
  int iVar18;
  byte bVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  uint uVar24;
  byte *pbVar25;
  byte *pbVar26;
  longlong lVar27;
  longlong lVar28;
  uint local_30;
  
  iVar3 = *(int *)((int)this + 0xc);
  uVar4 = *(uint *)((int)this + 0x10);
  uVar5 = *(uint *)((int)this + 0x14);
  uVar6 = *(undefined4 *)((int)this + 0x18);
  lVar27 = __ftol();
  lVar28 = __ftol();
  uVar24 = (int)lVar28 - (int)lVar27;
  if (uVar24 != 0) {
    iVar7 = *(int *)((int)this + 0x20);
    iVar8 = *(int *)((int)this + 0x28);
    iVar9 = *(int *)((int)this + 0x1c);
    iVar10 = *(int *)((int)this + 0x24);
    iVar13 = *(int *)(param_1 + 0x18);
    iVar20 = *(int *)(param_1 + 0x20);
    pbVar25 = (byte *)(*(int *)this + (int)lVar27);
    iVar21 = *(int *)(param_1 + 0x1c);
    iVar11 = ((*(int *)(param_2 + 0x18) - iVar13) / (int)uVar24) * 8;
    iVar12 = ((*(int *)(param_2 + 0x1c) - iVar21) / (int)uVar24) * 8;
    iVar22 = ((*(int *)(param_2 + 0x20) - iVar20) / (int)uVar24) * 8;
    bVar19 = (byte)uVar6;
    pbVar26 = pbVar25;
    param_2 = iVar13 / (iVar20 >> 9) << 0x12;
    iVar18 = iVar21 / (iVar20 >> 9) << 0x12;
    while( true ) {
      if (pbVar26 == pbVar25 + (uVar24 & 0xfffffff8)) break;
      iVar13 = iVar13 + iVar11;
      iVar21 = iVar21 + iVar12;
      iVar20 = iVar20 + iVar22;
      iVar14 = (iVar13 / (iVar20 >> 9)) * 0x40000;
      iVar15 = (iVar21 / (iVar20 >> 9)) * 0x40000;
      iVar16 = iVar14 - param_2 >> 3;
      iVar17 = iVar15 - iVar18 >> 3;
      pbVar1 = (byte *)(DAT_00825364 + (uint)*pbVar26 * 4);
      pbVar2 = (byte *)(DAT_00825364 +
                       (uint)*(byte *)(((iVar18 >> 0x14 & uVar5) << (bVar19 & 0x1f) |
                                       param_2 >> 0x14 & uVar4) + iVar3) * 4);
      *pbVar26 = *(byte *)((uint)*(byte *)((uint)pbVar1[2] +
                                          iVar8 + (uint)*(byte *)((uint)pbVar2[2] + iVar10) * 0x20)
                          + DAT_0081d358 +
                            ((uint)*(byte *)((uint)pbVar1[1] +
                                            iVar8 + (uint)*(byte *)((uint)pbVar2[1] + iVar7) * 0x20)
                            + (uint)*(byte *)((uint)*pbVar1 +
                                             iVar8 + (uint)*(byte *)((uint)*pbVar2 + iVar9) * 0x20)
                              * 0x20) * 0x20);
      pbVar1 = (byte *)(DAT_00825364 + (uint)pbVar26[1] * 4);
      pbVar2 = (byte *)(DAT_00825364 +
                       (uint)*(byte *)(((iVar18 + iVar17 >> 0x14 & uVar5) << (bVar19 & 0x1f) |
                                       param_2 + iVar16 >> 0x14 & uVar4) + iVar3) * 4);
      pbVar26[1] = *(byte *)((uint)*(byte *)((uint)pbVar1[2] +
                                            iVar8 + (uint)*(byte *)((uint)pbVar2[2] + iVar10) * 0x20
                                            ) +
                            DAT_0081d358 +
                            ((uint)*(byte *)((uint)pbVar1[1] +
                                            iVar8 + (uint)*(byte *)((uint)pbVar2[1] + iVar7) * 0x20)
                            + (uint)*(byte *)((uint)*pbVar1 +
                                             iVar8 + (uint)*(byte *)((uint)*pbVar2 + iVar9) * 0x20)
                              * 0x20) * 0x20);
      iVar18 = iVar18 + iVar17 + iVar17;
      iVar23 = param_2 + iVar16 + iVar16;
      pbVar1 = (byte *)(DAT_00825364 + (uint)pbVar26[2] * 4);
      pbVar2 = (byte *)(DAT_00825364 +
                       (uint)*(byte *)(((iVar18 >> 0x14 & uVar5) << (bVar19 & 0x1f) |
                                       iVar23 >> 0x14 & uVar4) + iVar3) * 4);
      pbVar26[2] = *(byte *)((uint)*(byte *)((uint)pbVar1[2] +
                                            iVar8 + (uint)*(byte *)((uint)pbVar2[2] + iVar10) * 0x20
                                            ) +
                            DAT_0081d358 +
                            ((uint)*(byte *)((uint)pbVar1[1] +
                                            iVar8 + (uint)*(byte *)((uint)pbVar2[1] + iVar7) * 0x20)
                            + (uint)*(byte *)((uint)*pbVar1 +
                                             iVar8 + (uint)*(byte *)((uint)*pbVar2 + iVar9) * 0x20)
                              * 0x20) * 0x20);
      iVar23 = iVar23 + iVar16;
      iVar18 = iVar18 + iVar17;
      pbVar1 = (byte *)(DAT_00825364 + (uint)pbVar26[3] * 4);
      pbVar2 = (byte *)(DAT_00825364 +
                       (uint)*(byte *)(((iVar18 >> 0x14 & uVar5) << (bVar19 & 0x1f) |
                                       iVar23 >> 0x14 & uVar4) + iVar3) * 4);
      pbVar26[3] = *(byte *)((uint)*(byte *)((uint)pbVar1[2] +
                                            iVar8 + (uint)*(byte *)((uint)pbVar2[2] + iVar10) * 0x20
                                            ) +
                            DAT_0081d358 +
                            ((uint)*(byte *)((uint)pbVar1[1] +
                                            iVar8 + (uint)*(byte *)((uint)pbVar2[1] + iVar7) * 0x20)
                            + (uint)*(byte *)((uint)*pbVar1 +
                                             iVar8 + (uint)*(byte *)((uint)*pbVar2 + iVar9) * 0x20)
                              * 0x20) * 0x20);
      iVar23 = iVar23 + iVar16;
      iVar18 = iVar18 + iVar17;
      pbVar1 = (byte *)(DAT_00825364 + (uint)pbVar26[4] * 4);
      pbVar2 = (byte *)(DAT_00825364 +
                       (uint)*(byte *)(((iVar18 >> 0x14 & uVar5) << (bVar19 & 0x1f) |
                                       iVar23 >> 0x14 & uVar4) + iVar3) * 4);
      pbVar26[4] = *(byte *)((uint)*(byte *)((uint)pbVar1[2] +
                                            iVar8 + (uint)*(byte *)((uint)pbVar2[2] + iVar10) * 0x20
                                            ) +
                            DAT_0081d358 +
                            ((uint)*(byte *)((uint)pbVar1[1] +
                                            iVar8 + (uint)*(byte *)((uint)pbVar2[1] + iVar7) * 0x20)
                            + (uint)*(byte *)((uint)*pbVar1 +
                                             iVar8 + (uint)*(byte *)((uint)*pbVar2 + iVar9) * 0x20)
                              * 0x20) * 0x20);
      iVar18 = iVar18 + iVar17;
      iVar23 = iVar23 + iVar16;
      pbVar1 = (byte *)(DAT_00825364 + (uint)pbVar26[5] * 4);
      pbVar2 = (byte *)(DAT_00825364 +
                       (uint)*(byte *)(((iVar18 >> 0x14 & uVar5) << (bVar19 & 0x1f) |
                                       iVar23 >> 0x14 & uVar4) + iVar3) * 4);
      pbVar26[5] = *(byte *)((uint)*(byte *)((uint)pbVar1[2] +
                                            iVar8 + (uint)*(byte *)((uint)pbVar2[2] + iVar10) * 0x20
                                            ) +
                            DAT_0081d358 +
                            ((uint)*(byte *)((uint)pbVar1[1] +
                                            iVar8 + (uint)*(byte *)((uint)pbVar2[1] + iVar7) * 0x20)
                            + (uint)*(byte *)((uint)*pbVar1 +
                                             iVar8 + (uint)*(byte *)((uint)*pbVar2 + iVar9) * 0x20)
                              * 0x20) * 0x20);
      iVar18 = iVar18 + iVar17;
      iVar23 = iVar23 + iVar16;
      pbVar1 = (byte *)(DAT_00825364 + (uint)pbVar26[6] * 4);
      pbVar2 = (byte *)(DAT_00825364 +
                       (uint)*(byte *)(((iVar18 >> 0x14 & uVar5) << (bVar19 & 0x1f) |
                                       iVar23 >> 0x14 & uVar4) + iVar3) * 4);
      pbVar26[6] = *(byte *)((uint)*(byte *)((uint)pbVar1[2] +
                                            iVar8 + (uint)*(byte *)((uint)pbVar2[2] + iVar10) * 0x20
                                            ) +
                            DAT_0081d358 +
                            ((uint)*(byte *)((uint)pbVar1[1] +
                                            iVar8 + (uint)*(byte *)((uint)pbVar2[1] + iVar7) * 0x20)
                            + (uint)*(byte *)((uint)*pbVar1 +
                                             iVar8 + (uint)*(byte *)((uint)*pbVar2 + iVar9) * 0x20)
                              * 0x20) * 0x20);
      pbVar1 = (byte *)(DAT_00825364 + (uint)pbVar26[7] * 4);
      pbVar2 = (byte *)(DAT_00825364 +
                       (uint)*(byte *)(((iVar18 + iVar17 >> 0x14 & uVar5) << (bVar19 & 0x1f) |
                                       iVar16 + iVar23 >> 0x14 & uVar4) + iVar3) * 4);
      pbVar26[7] = *(byte *)((uint)*(byte *)((uint)pbVar1[2] +
                                            iVar8 + (uint)*(byte *)((uint)pbVar2[2] + iVar10) * 0x20
                                            ) +
                            DAT_0081d358 +
                            ((uint)*(byte *)((uint)pbVar1[1] +
                                            iVar8 + (uint)*(byte *)((uint)pbVar2[1] + iVar7) * 0x20)
                            + (uint)*(byte *)((uint)*pbVar1 +
                                             iVar8 + (uint)*(byte *)((uint)*pbVar2 + iVar9) * 0x20)
                              * 0x20) * 0x20);
      pbVar26 = pbVar26 + 8;
      param_2 = iVar14;
      iVar18 = iVar15;
    }
    uVar24 = uVar24 & 7;
    if (uVar24 != 0) {
      iVar20 = (int)(iVar20 + (iVar22 >> 3) * uVar24) >> 9;
      iVar13 = (((int)((iVar11 >> 3) * uVar24 + iVar13) / iVar20) * 0x40000 - param_2) / (int)uVar24
      ;
      iVar20 = (((int)((iVar12 >> 3) * uVar24 + iVar21) / iVar20) * 0x40000 - iVar18) / (int)uVar24;
      switch(uVar24) {
      case 1:
        break;
      case 7:
        local_30 = (uint)*(byte *)(((iVar18 >> 0x14 & uVar5) << (bVar19 & 0x1f) |
                                   param_2 >> 0x14 & uVar4) + iVar3);
        pbVar25 = (byte *)(DAT_00825364 + (uint)*pbVar26 * 4);
        pbVar1 = (byte *)(DAT_00825364 + local_30 * 4);
        *pbVar26 = *(byte *)((uint)*(byte *)((uint)pbVar25[2] +
                                            iVar8 + (uint)*(byte *)((uint)pbVar1[2] + iVar10) * 0x20
                                            ) +
                            DAT_0081d358 +
                            ((uint)*(byte *)((uint)pbVar25[1] +
                                            iVar8 + (uint)*(byte *)((uint)*(byte *)(DAT_00825364 + 1
                                                                                   + local_30 * 4) +
                                                                   iVar7) * 0x20) +
                            (uint)*(byte *)((uint)*pbVar25 +
                                           iVar8 + (uint)*(byte *)((uint)*pbVar1 + iVar9) * 0x20) *
                            0x20) * 0x20);
        param_2 = iVar13 + param_2;
        iVar18 = iVar18 + iVar20;
        pbVar26 = pbVar26 + 1;
      case 6:
        local_30 = (uint)*(byte *)(((iVar18 >> 0x14 & uVar5) << (bVar19 & 0x1f) |
                                   param_2 >> 0x14 & uVar4) + iVar3);
        pbVar25 = (byte *)(DAT_00825364 + (uint)*pbVar26 * 4);
        pbVar1 = (byte *)(DAT_00825364 + local_30 * 4);
        param_2 = param_2 + iVar13;
        *pbVar26 = *(byte *)((uint)*(byte *)((uint)pbVar25[2] +
                                            iVar8 + (uint)*(byte *)((uint)pbVar1[2] + iVar10) * 0x20
                                            ) +
                            DAT_0081d358 +
                            ((uint)*(byte *)((uint)pbVar25[1] +
                                            iVar8 + (uint)*(byte *)((uint)*(byte *)(DAT_00825364 + 1
                                                                                   + local_30 * 4) +
                                                                   iVar7) * 0x20) +
                            (uint)*(byte *)((uint)*pbVar25 +
                                           iVar8 + (uint)*(byte *)((uint)*pbVar1 + iVar9) * 0x20) *
                            0x20) * 0x20);
        iVar18 = iVar18 + iVar20;
        pbVar26 = pbVar26 + 1;
      case 5:
        local_30 = (uint)*(byte *)(((iVar18 >> 0x14 & uVar5) << (bVar19 & 0x1f) |
                                   param_2 >> 0x14 & uVar4) + iVar3);
        pbVar25 = (byte *)(DAT_00825364 + (uint)*pbVar26 * 4);
        pbVar1 = (byte *)(DAT_00825364 + local_30 * 4);
        param_2 = param_2 + iVar13;
        *pbVar26 = *(byte *)((uint)*(byte *)((uint)pbVar25[2] +
                                            iVar8 + (uint)*(byte *)((uint)pbVar1[2] + iVar10) * 0x20
                                            ) +
                            DAT_0081d358 +
                            ((uint)*(byte *)((uint)pbVar25[1] +
                                            iVar8 + (uint)*(byte *)((uint)*(byte *)(DAT_00825364 + 1
                                                                                   + local_30 * 4) +
                                                                   iVar7) * 0x20) +
                            (uint)*(byte *)((uint)*pbVar25 +
                                           iVar8 + (uint)*(byte *)((uint)*pbVar1 + iVar9) * 0x20) *
                            0x20) * 0x20);
        iVar18 = iVar18 + iVar20;
        pbVar26 = pbVar26 + 1;
      case 4:
        local_30 = (uint)*(byte *)(((iVar18 >> 0x14 & uVar5) << (bVar19 & 0x1f) |
                                   param_2 >> 0x14 & uVar4) + iVar3);
        pbVar25 = (byte *)(DAT_00825364 + (uint)*pbVar26 * 4);
        pbVar1 = (byte *)(DAT_00825364 + local_30 * 4);
        param_2 = param_2 + iVar13;
        *pbVar26 = *(byte *)((uint)*(byte *)((uint)pbVar25[2] +
                                            iVar8 + (uint)*(byte *)((uint)pbVar1[2] + iVar10) * 0x20
                                            ) +
                            DAT_0081d358 +
                            ((uint)*(byte *)((uint)pbVar25[1] +
                                            iVar8 + (uint)*(byte *)((uint)*(byte *)(DAT_00825364 + 1
                                                                                   + local_30 * 4) +
                                                                   iVar7) * 0x20) +
                            (uint)*(byte *)((uint)*pbVar25 +
                                           iVar8 + (uint)*(byte *)((uint)*pbVar1 + iVar9) * 0x20) *
                            0x20) * 0x20);
        iVar18 = iVar18 + iVar20;
        pbVar26 = pbVar26 + 1;
      case 3:
        local_30 = (uint)*(byte *)(((iVar18 >> 0x14 & uVar5) << (bVar19 & 0x1f) |
                                   param_2 >> 0x14 & uVar4) + iVar3);
        pbVar25 = (byte *)(DAT_00825364 + (uint)*pbVar26 * 4);
        pbVar1 = (byte *)(DAT_00825364 + local_30 * 4);
        param_2 = param_2 + iVar13;
        *pbVar26 = *(byte *)((uint)*(byte *)((uint)pbVar25[2] +
                                            iVar8 + (uint)*(byte *)((uint)pbVar1[2] + iVar10) * 0x20
                                            ) +
                            DAT_0081d358 +
                            ((uint)*(byte *)((uint)pbVar25[1] +
                                            iVar8 + (uint)*(byte *)((uint)*(byte *)(DAT_00825364 + 1
                                                                                   + local_30 * 4) +
                                                                   iVar7) * 0x20) +
                            (uint)*(byte *)((uint)*pbVar25 +
                                           iVar8 + (uint)*(byte *)((uint)*pbVar1 + iVar9) * 0x20) *
                            0x20) * 0x20);
        iVar18 = iVar18 + iVar20;
        pbVar26 = pbVar26 + 1;
      case 2:
        local_30 = (uint)*(byte *)(((iVar18 >> 0x14 & uVar5) << (bVar19 & 0x1f) |
                                   param_2 >> 0x14 & uVar4) + iVar3);
        pbVar25 = (byte *)(DAT_00825364 + (uint)*pbVar26 * 4);
        pbVar1 = (byte *)(DAT_00825364 + local_30 * 4);
        *pbVar26 = *(byte *)((uint)*(byte *)((uint)pbVar25[2] +
                                            iVar8 + (uint)*(byte *)((uint)pbVar1[2] + iVar10) * 0x20
                                            ) +
                            DAT_0081d358 +
                            ((uint)*(byte *)((uint)pbVar25[1] +
                                            iVar8 + (uint)*(byte *)((uint)*(byte *)(DAT_00825364 + 1
                                                                                   + local_30 * 4) +
                                                                   iVar7) * 0x20) +
                            (uint)*(byte *)((uint)*pbVar25 +
                                           iVar8 + (uint)*(byte *)((uint)*pbVar1 + iVar9) * 0x20) *
                            0x20) * 0x20);
        param_2 = param_2 + iVar13;
        iVar18 = iVar18 + iVar20;
        pbVar26 = pbVar26 + 1;
        break;
      default:
        goto switchD_0055327f_default;
      }
      local_30 = (uint)*(byte *)(((iVar18 >> 0x14 & uVar5) << (bVar19 & 0x1f) |
                                 param_2 >> 0x14 & uVar4) + iVar3);
      pbVar25 = (byte *)(DAT_00825364 + (uint)*pbVar26 * 4);
      pbVar1 = (byte *)(DAT_00825364 + local_30 * 4);
      *pbVar26 = *(byte *)((uint)*(byte *)((uint)pbVar25[2] +
                                          iVar8 + (uint)*(byte *)((uint)pbVar1[2] + iVar10) * 0x20)
                          + DAT_0081d358 +
                            ((uint)*(byte *)((uint)pbVar25[1] +
                                            iVar8 + (uint)*(byte *)((uint)pbVar1[1] + iVar7) * 0x20)
                            + (uint)*(byte *)((uint)*pbVar25 +
                                             iVar8 + (uint)*(byte *)((uint)*pbVar1 + iVar9) * 0x20)
                              * 0x20) * 0x20);
    }
  }
switchD_0055327f_default:
  return;
}


