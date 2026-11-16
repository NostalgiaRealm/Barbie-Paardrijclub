
/* ==== FUN_00557fa0 @ 00557fa0 ==== 
 * signature: undefined __thiscall FUN_00557fa0(void * this, int param_1, int param_2)
 * body: 00557fa0-00558ecf
 */

void __thiscall FUN_00557fa0(void *this,int param_1,int param_2)

{
  byte *pbVar1;
  byte *pbVar2;
  uint uVar3;
  int iVar4;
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
  int iVar19;
  byte bVar20;
  int iVar21;
  uint uVar22;
  int iVar23;
  int iVar24;
  uint uVar25;
  byte *pbVar26;
  byte *pbVar27;
  longlong lVar28;
  longlong lVar29;
  uint local_34;
  
  uVar3 = *(uint *)((int)this + 0x10);
  iVar4 = *(int *)((int)this + 0xc);
  uVar5 = *(uint *)((int)this + 0x14);
  uVar6 = *(undefined4 *)((int)this + 0x18);
  lVar28 = __ftol();
  lVar29 = __ftol();
  uVar25 = (int)lVar29 - (int)lVar28;
  if (uVar25 != 0) {
    iVar7 = *(int *)((int)this + 0x20);
    iVar8 = *(int *)((int)this + 0x1c);
    iVar9 = *(int *)((int)this + 0x24);
    iVar10 = *(int *)((int)this + 0x28);
    pbVar26 = (byte *)(*(int *)this + (int)lVar28);
    iVar23 = *(int *)(param_1 + 0x1c);
    iVar14 = *(int *)(param_1 + 0x18);
    iVar21 = *(int *)(param_1 + 0x20);
    iVar11 = ((*(int *)(param_2 + 0x18) - iVar14) / (int)uVar25) * 8;
    iVar12 = ((*(int *)(param_2 + 0x1c) - iVar23) / (int)uVar25) * 8;
    iVar13 = ((*(int *)(param_2 + 0x20) - iVar21) / (int)uVar25) * 8;
    bVar20 = (byte)uVar6;
    pbVar27 = pbVar26;
    param_1 = iVar14 / (iVar21 >> 9) << 0x12;
    iVar19 = iVar23 / (iVar21 >> 9) << 0x12;
    while( true ) {
      if (pbVar27 == pbVar26 + (uVar25 & 0xfffffff8)) break;
      iVar14 = iVar14 + iVar11;
      iVar21 = iVar21 + iVar13;
      iVar23 = iVar23 + iVar12;
      iVar15 = (iVar14 / (iVar21 >> 9)) * 0x40000;
      iVar16 = (iVar23 / (iVar21 >> 9)) * 0x40000;
      iVar17 = iVar15 - param_1 >> 3;
      iVar18 = iVar16 - iVar19 >> 3;
      pbVar1 = (byte *)(DAT_00825364 + (uint)*pbVar27 * 4);
      pbVar2 = (byte *)(DAT_00825364 +
                       (uint)*(byte *)(((iVar19 >> 0x14 & uVar5) << (bVar20 & 0x1f) |
                                       param_1 >> 0x14 & uVar3) + iVar4) * 4);
      *pbVar27 = *(byte *)((uint)*(byte *)((uint)*(byte *)((uint)pbVar2[2] * 0x20 +
                                                          iVar8 + (uint)pbVar1[2]) + iVar10) +
                          DAT_0081d358 +
                          ((uint)*(byte *)((uint)*(byte *)((uint)pbVar2[1] * 0x20 +
                                                          iVar8 + (uint)pbVar1[1]) + iVar9) +
                          (uint)*(byte *)((uint)*(byte *)((uint)*pbVar1 +
                                                         iVar8 + (uint)*pbVar2 * 0x20) + iVar7) *
                          0x20) * 0x20);
      pbVar1 = (byte *)(DAT_00825364 + (uint)pbVar27[1] * 4);
      pbVar2 = (byte *)(DAT_00825364 +
                       (uint)*(byte *)(((iVar19 + iVar18 >> 0x14 & uVar5) << (bVar20 & 0x1f) |
                                       param_1 + iVar17 >> 0x14 & uVar3) + iVar4) * 4);
      pbVar27[1] = *(byte *)((uint)*(byte *)((uint)*(byte *)((uint)pbVar2[2] * 0x20 +
                                                            iVar8 + (uint)pbVar1[2]) + iVar10) +
                            DAT_0081d358 +
                            ((uint)*(byte *)((uint)*(byte *)((uint)pbVar2[1] * 0x20 +
                                                            iVar8 + (uint)pbVar1[1]) + iVar9) +
                            (uint)*(byte *)((uint)*(byte *)((uint)*pbVar1 +
                                                           iVar8 + (uint)*pbVar2 * 0x20) + iVar7) *
                            0x20) * 0x20);
      iVar19 = iVar19 + iVar18 + iVar18;
      iVar24 = param_1 + iVar17 + iVar17;
      pbVar1 = (byte *)(DAT_00825364 + (uint)pbVar27[2] * 4);
      pbVar2 = (byte *)(DAT_00825364 +
                       (uint)*(byte *)(((iVar19 >> 0x14 & uVar5) << (bVar20 & 0x1f) |
                                       iVar24 >> 0x14 & uVar3) + iVar4) * 4);
      pbVar27[2] = *(byte *)((uint)*(byte *)((uint)*(byte *)((uint)pbVar2[2] * 0x20 +
                                                            iVar8 + (uint)pbVar1[2]) + iVar10) +
                            DAT_0081d358 +
                            ((uint)*(byte *)((uint)*(byte *)((uint)pbVar2[1] * 0x20 +
                                                            iVar8 + (uint)pbVar1[1]) + iVar9) +
                            (uint)*(byte *)((uint)*(byte *)((uint)*pbVar1 +
                                                           iVar8 + (uint)*pbVar2 * 0x20) + iVar7) *
                            0x20) * 0x20);
      iVar19 = iVar19 + iVar18;
      iVar24 = iVar24 + iVar17;
      pbVar1 = (byte *)(DAT_00825364 + (uint)pbVar27[3] * 4);
      pbVar2 = (byte *)(DAT_00825364 +
                       (uint)*(byte *)(((iVar19 >> 0x14 & uVar5) << (bVar20 & 0x1f) |
                                       iVar24 >> 0x14 & uVar3) + iVar4) * 4);
      pbVar27[3] = *(byte *)((uint)*(byte *)((uint)*(byte *)((uint)pbVar2[2] * 0x20 +
                                                            iVar8 + (uint)pbVar1[2]) + iVar10) +
                            DAT_0081d358 +
                            ((uint)*(byte *)((uint)*(byte *)((uint)pbVar2[1] * 0x20 +
                                                            iVar8 + (uint)pbVar1[1]) + iVar9) +
                            (uint)*(byte *)((uint)*(byte *)((uint)*pbVar1 +
                                                           iVar8 + (uint)*pbVar2 * 0x20) + iVar7) *
                            0x20) * 0x20);
      iVar19 = iVar19 + iVar18;
      iVar24 = iVar24 + iVar17;
      pbVar1 = (byte *)(DAT_00825364 + (uint)pbVar27[4] * 4);
      pbVar2 = (byte *)(DAT_00825364 +
                       (uint)*(byte *)(((iVar19 >> 0x14 & uVar5) << (bVar20 & 0x1f) |
                                       iVar24 >> 0x14 & uVar3) + iVar4) * 4);
      pbVar27[4] = *(byte *)((uint)*(byte *)((uint)*(byte *)((uint)pbVar2[2] * 0x20 +
                                                            iVar8 + (uint)pbVar1[2]) + iVar10) +
                            DAT_0081d358 +
                            ((uint)*(byte *)((uint)*(byte *)((uint)pbVar2[1] * 0x20 +
                                                            iVar8 + (uint)pbVar1[1]) + iVar9) +
                            (uint)*(byte *)((uint)*(byte *)((uint)*pbVar1 +
                                                           iVar8 + (uint)*pbVar2 * 0x20) + iVar7) *
                            0x20) * 0x20);
      iVar19 = iVar19 + iVar18;
      iVar24 = iVar24 + iVar17;
      pbVar1 = (byte *)(DAT_00825364 + (uint)pbVar27[5] * 4);
      pbVar2 = (byte *)(DAT_00825364 +
                       (uint)*(byte *)(((iVar19 >> 0x14 & uVar5) << (bVar20 & 0x1f) |
                                       iVar24 >> 0x14 & uVar3) + iVar4) * 4);
      pbVar27[5] = *(byte *)((uint)*(byte *)((uint)*(byte *)((uint)pbVar2[2] * 0x20 +
                                                            iVar8 + (uint)pbVar1[2]) + iVar10) +
                            DAT_0081d358 +
                            ((uint)*(byte *)((uint)*(byte *)((uint)pbVar2[1] * 0x20 +
                                                            iVar8 + (uint)pbVar1[1]) + iVar9) +
                            (uint)*(byte *)((uint)*(byte *)((uint)*pbVar1 +
                                                           iVar8 + (uint)*pbVar2 * 0x20) + iVar7) *
                            0x20) * 0x20);
      iVar24 = iVar24 + iVar17;
      iVar19 = iVar19 + iVar18;
      pbVar1 = (byte *)(DAT_00825364 + (uint)pbVar27[6] * 4);
      pbVar2 = (byte *)(DAT_00825364 +
                       (uint)*(byte *)(((iVar19 >> 0x14 & uVar5) << (bVar20 & 0x1f) |
                                       iVar24 >> 0x14 & uVar3) + iVar4) * 4);
      pbVar27[6] = *(byte *)((uint)*(byte *)((uint)*(byte *)((uint)pbVar2[2] * 0x20 +
                                                            iVar8 + (uint)pbVar1[2]) + iVar10) +
                            DAT_0081d358 +
                            ((uint)*(byte *)((uint)*(byte *)((uint)pbVar2[1] * 0x20 +
                                                            iVar8 + (uint)pbVar1[1]) + iVar9) +
                            (uint)*(byte *)((uint)*(byte *)((uint)*pbVar1 +
                                                           iVar8 + (uint)*pbVar2 * 0x20) + iVar7) *
                            0x20) * 0x20);
      pbVar1 = (byte *)(DAT_00825364 + (uint)pbVar27[7] * 4);
      uVar22 = (uint)*(byte *)(((iVar19 + iVar18 >> 0x14 & uVar5) << (bVar20 & 0x1f) |
                               iVar17 + iVar24 >> 0x14 & uVar3) + iVar4);
      pbVar2 = (byte *)(DAT_00825364 + uVar22 * 4);
      pbVar27[7] = *(byte *)((uint)*(byte *)((uint)*(byte *)((uint)pbVar2[2] * 0x20 +
                                                            iVar8 + (uint)pbVar1[2]) + iVar10) +
                            DAT_0081d358 +
                            ((uint)*(byte *)((uint)*(byte *)((uint)*(byte *)(DAT_00825364 + 1 +
                                                                            uVar22 * 4) * 0x20 +
                                                            iVar8 + (uint)pbVar1[1]) + iVar9) +
                            (uint)*(byte *)((uint)*(byte *)((uint)*pbVar1 +
                                                           iVar8 + (uint)*pbVar2 * 0x20) + iVar7) *
                            0x20) * 0x20);
      pbVar27 = pbVar27 + 8;
      param_1 = iVar15;
      iVar19 = iVar16;
    }
    uVar25 = uVar25 & 7;
    if (uVar25 != 0) {
      iVar21 = (int)(iVar21 + (iVar13 >> 3) * uVar25) >> 9;
      iVar14 = (((int)((iVar11 >> 3) * uVar25 + iVar14) / iVar21) * 0x40000 - param_1) / (int)uVar25
      ;
      iVar23 = (((int)((iVar12 >> 3) * uVar25 + iVar23) / iVar21) * 0x40000 - iVar19) / (int)uVar25;
      switch(uVar25) {
      case 1:
        break;
      case 7:
        local_34 = (uint)*(byte *)(((iVar19 >> 0x14 & uVar5) << (bVar20 & 0x1f) |
                                   param_1 >> 0x14 & uVar3) + iVar4);
        pbVar26 = (byte *)(DAT_00825364 + (uint)*pbVar27 * 4);
        pbVar1 = (byte *)(DAT_00825364 + local_34 * 4);
        param_1 = iVar14 + param_1;
        *pbVar27 = *(byte *)((uint)*(byte *)((uint)*(byte *)((uint)pbVar1[2] * 0x20 +
                                                            iVar8 + (uint)pbVar26[2]) + iVar10) +
                            DAT_0081d358 +
                            ((uint)*(byte *)((uint)*(byte *)((uint)pbVar1[1] * 0x20 +
                                                            iVar8 + (uint)pbVar26[1]) + iVar9) +
                            (uint)*(byte *)((uint)*(byte *)((uint)*pbVar26 +
                                                           iVar8 + (uint)*pbVar1 * 0x20) + iVar7) *
                            0x20) * 0x20);
        pbVar27 = pbVar27 + 1;
        iVar19 = iVar23 + iVar19;
      case 6:
        local_34 = (uint)*(byte *)(((iVar19 >> 0x14 & uVar5) << (bVar20 & 0x1f) |
                                   param_1 >> 0x14 & uVar3) + iVar4);
        pbVar26 = (byte *)(DAT_00825364 + (uint)*pbVar27 * 4);
        pbVar1 = (byte *)(DAT_00825364 + local_34 * 4);
        param_1 = param_1 + iVar14;
        *pbVar27 = *(byte *)((uint)*(byte *)((uint)*(byte *)((uint)pbVar1[2] * 0x20 +
                                                            iVar8 + (uint)pbVar26[2]) + iVar10) +
                            DAT_0081d358 +
                            ((uint)*(byte *)((uint)*(byte *)((uint)pbVar1[1] * 0x20 +
                                                            iVar8 + (uint)pbVar26[1]) + iVar9) +
                            (uint)*(byte *)((uint)*(byte *)((uint)*pbVar26 +
                                                           iVar8 + (uint)*pbVar1 * 0x20) + iVar7) *
                            0x20) * 0x20);
        iVar19 = iVar19 + iVar23;
        pbVar27 = pbVar27 + 1;
      case 5:
        local_34 = (uint)*(byte *)(((iVar19 >> 0x14 & uVar5) << (bVar20 & 0x1f) |
                                   param_1 >> 0x14 & uVar3) + iVar4);
        pbVar26 = (byte *)(DAT_00825364 + (uint)*pbVar27 * 4);
        pbVar1 = (byte *)(DAT_00825364 + local_34 * 4);
        param_1 = param_1 + iVar14;
        *pbVar27 = *(byte *)((uint)*(byte *)((uint)*(byte *)((uint)pbVar26[2] +
                                                            iVar8 + (uint)pbVar1[2] * 0x20) + iVar10
                                            ) +
                            DAT_0081d358 +
                            ((uint)*(byte *)((uint)*(byte *)((uint)pbVar26[1] +
                                                            iVar8 + (uint)pbVar1[1] * 0x20) + iVar9)
                            + (uint)*(byte *)((uint)*(byte *)((uint)*pbVar26 +
                                                             iVar8 + (uint)*pbVar1 * 0x20) + iVar7)
                              * 0x20) * 0x20);
        iVar19 = iVar19 + iVar23;
        pbVar27 = pbVar27 + 1;
      case 4:
        local_34 = (uint)*(byte *)(((iVar19 >> 0x14 & uVar5) << (bVar20 & 0x1f) |
                                   param_1 >> 0x14 & uVar3) + iVar4);
        pbVar26 = (byte *)(DAT_00825364 + (uint)*pbVar27 * 4);
        pbVar1 = (byte *)(DAT_00825364 + local_34 * 4);
        param_1 = param_1 + iVar14;
        *pbVar27 = *(byte *)((uint)*(byte *)((uint)*(byte *)((uint)pbVar26[2] +
                                                            iVar8 + (uint)pbVar1[2] * 0x20) + iVar10
                                            ) +
                            DAT_0081d358 +
                            ((uint)*(byte *)((uint)*(byte *)((uint)pbVar26[1] +
                                                            iVar8 + (uint)pbVar1[1] * 0x20) + iVar9)
                            + (uint)*(byte *)((uint)*(byte *)((uint)*pbVar26 +
                                                             iVar8 + (uint)*pbVar1 * 0x20) + iVar7)
                              * 0x20) * 0x20);
        iVar19 = iVar19 + iVar23;
        pbVar27 = pbVar27 + 1;
      case 3:
        local_34 = (uint)*(byte *)(((iVar19 >> 0x14 & uVar5) << (bVar20 & 0x1f) |
                                   param_1 >> 0x14 & uVar3) + iVar4);
        pbVar26 = (byte *)(DAT_00825364 + (uint)*pbVar27 * 4);
        pbVar1 = (byte *)(DAT_00825364 + local_34 * 4);
        param_1 = param_1 + iVar14;
        *pbVar27 = *(byte *)((uint)*(byte *)((uint)*(byte *)((uint)pbVar26[2] +
                                                            iVar8 + (uint)pbVar1[2] * 0x20) + iVar10
                                            ) +
                            DAT_0081d358 +
                            ((uint)*(byte *)((uint)*(byte *)((uint)pbVar26[1] +
                                                            iVar8 + (uint)pbVar1[1] * 0x20) + iVar9)
                            + (uint)*(byte *)((uint)*(byte *)((uint)*pbVar26 +
                                                             iVar8 + (uint)*pbVar1 * 0x20) + iVar7)
                              * 0x20) * 0x20);
        iVar19 = iVar19 + iVar23;
        pbVar27 = pbVar27 + 1;
      case 2:
        local_34 = (uint)*(byte *)(((iVar19 >> 0x14 & uVar5) << (bVar20 & 0x1f) |
                                   param_1 >> 0x14 & uVar3) + iVar4);
        pbVar26 = (byte *)(DAT_00825364 + (uint)*pbVar27 * 4);
        pbVar1 = (byte *)(DAT_00825364 + local_34 * 4);
        param_1 = param_1 + iVar14;
        *pbVar27 = *(byte *)((uint)*(byte *)((uint)*(byte *)((uint)pbVar26[2] +
                                                            iVar8 + (uint)pbVar1[2] * 0x20) + iVar10
                                            ) +
                            DAT_0081d358 +
                            ((uint)*(byte *)((uint)*(byte *)((uint)pbVar26[1] +
                                                            iVar8 + (uint)pbVar1[1] * 0x20) + iVar9)
                            + (uint)*(byte *)((uint)*(byte *)((uint)*pbVar26 +
                                                             iVar8 + (uint)*pbVar1 * 0x20) + iVar7)
                              * 0x20) * 0x20);
        iVar19 = iVar19 + iVar23;
        pbVar27 = pbVar27 + 1;
        break;
      default:
        goto switchD_00558871_default;
      }
      local_34 = (uint)*(byte *)(((iVar19 >> 0x14 & uVar5) << (bVar20 & 0x1f) |
                                 param_1 >> 0x14 & uVar3) + iVar4);
      pbVar26 = (byte *)(DAT_00825364 + (uint)*pbVar27 * 4);
      pbVar1 = (byte *)(DAT_00825364 + local_34 * 4);
      *pbVar27 = *(byte *)((uint)*(byte *)((uint)*(byte *)((uint)pbVar26[2] +
                                                          iVar8 + (uint)pbVar1[2] * 0x20) + iVar10)
                          + DAT_0081d358 +
                            ((uint)*(byte *)((uint)*(byte *)((uint)pbVar26[1] +
                                                            iVar8 + (uint)pbVar1[1] * 0x20) + iVar9)
                            + (uint)*(byte *)((uint)*(byte *)((uint)*pbVar26 +
                                                             iVar8 + (uint)*pbVar1 * 0x20) + iVar7)
                              * 0x20) * 0x20);
    }
  }
switchD_00558871_default:
  return;
}


