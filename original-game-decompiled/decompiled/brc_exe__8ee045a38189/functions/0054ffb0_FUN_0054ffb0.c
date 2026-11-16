
/* ==== FUN_0054ffb0 @ 0054ffb0 ==== 
 * signature: undefined __thiscall FUN_0054ffb0(void * this, int param_1, int param_2)
 * body: 0054ffb0-00550cb5
 */

void __thiscall FUN_0054ffb0(void *this,int param_1,int param_2)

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
  byte bVar16;
  int iVar17;
  uint uVar18;
  int iVar19;
  byte *pbVar20;
  int iVar21;
  int iVar22;
  uint uVar23;
  byte *pbVar24;
  longlong lVar25;
  longlong lVar26;
  uint local_34;
  
  uVar3 = *(uint *)((int)this + 0x10);
  iVar4 = *(int *)((int)this + 0xc);
  uVar5 = *(uint *)((int)this + 0x14);
  uVar6 = *(undefined4 *)((int)this + 0x18);
  lVar25 = __ftol();
  lVar26 = __ftol();
  uVar23 = (int)lVar26 - (int)lVar25;
  if (uVar23 != 0) {
    iVar7 = *(int *)((int)this + 0x1c);
    pbVar20 = (byte *)((int)lVar25 + *(int *)this);
    iVar19 = *(int *)(param_1 + 0x1c);
    iVar10 = *(int *)(param_1 + 0x18);
    iVar17 = *(int *)(param_1 + 0x20);
    iVar8 = ((*(int *)(param_2 + 0x18) - iVar10) / (int)uVar23) * 8;
    iVar9 = ((*(int *)(param_2 + 0x1c) - iVar19) / (int)uVar23) * 8;
    iVar21 = ((*(int *)(param_2 + 0x20) - iVar17) / (int)uVar23) * 8;
    bVar16 = (byte)uVar6;
    pbVar24 = pbVar20;
    param_1 = iVar10 / (iVar17 >> 9) << 0x12;
    iVar15 = iVar19 / (iVar17 >> 9) << 0x12;
    while( true ) {
      if (pbVar24 == pbVar20 + (uVar23 & 0xfffffff8)) break;
      iVar10 = iVar10 + iVar8;
      iVar19 = iVar19 + iVar9;
      iVar17 = iVar17 + iVar21;
      iVar11 = (iVar10 / (iVar17 >> 9)) * 0x40000;
      iVar12 = (iVar19 / (iVar17 >> 9)) * 0x40000;
      iVar13 = iVar11 - param_1 >> 3;
      iVar14 = iVar12 - iVar15 >> 3;
      pbVar1 = (byte *)(DAT_00825364 + (uint)*pbVar24 * 4);
      pbVar2 = (byte *)(DAT_00825364 +
                       (uint)*(byte *)(((iVar15 >> 0x14 & uVar5) << (bVar16 & 0x1f) |
                                       param_1 >> 0x14 & uVar3) + iVar4) * 4);
      *pbVar24 = *(byte *)((uint)*(byte *)((uint)pbVar1[2] + iVar7 + (uint)pbVar2[2] * 0x20) +
                          DAT_0081d358 +
                          ((uint)*(byte *)((uint)pbVar1[1] + iVar7 + (uint)pbVar2[1] * 0x20) +
                          (uint)*(byte *)((uint)*pbVar1 + iVar7 + (uint)*pbVar2 * 0x20) * 0x20) *
                          0x20);
      pbVar1 = (byte *)(DAT_00825364 + (uint)pbVar24[1] * 4);
      pbVar2 = (byte *)(DAT_00825364 +
                       (uint)*(byte *)(((iVar15 + iVar14 >> 0x14 & uVar5) << (bVar16 & 0x1f) |
                                       param_1 + iVar13 >> 0x14 & uVar3) + iVar4) * 4);
      pbVar24[1] = *(byte *)((uint)*(byte *)((uint)pbVar1[2] + iVar7 + (uint)pbVar2[2] * 0x20) +
                            DAT_0081d358 +
                            ((uint)*(byte *)((uint)pbVar1[1] + iVar7 + (uint)pbVar2[1] * 0x20) +
                            (uint)*(byte *)((uint)*pbVar1 + iVar7 + (uint)*pbVar2 * 0x20) * 0x20) *
                            0x20);
      iVar22 = param_1 + iVar13 + iVar13;
      iVar15 = iVar15 + iVar14 + iVar14;
      pbVar1 = (byte *)(DAT_00825364 + (uint)pbVar24[2] * 4);
      pbVar2 = (byte *)(DAT_00825364 +
                       (uint)*(byte *)(((iVar15 >> 0x14 & uVar5) << (bVar16 & 0x1f) |
                                       iVar22 >> 0x14 & uVar3) + iVar4) * 4);
      pbVar24[2] = *(byte *)((uint)*(byte *)((uint)pbVar1[2] + iVar7 + (uint)pbVar2[2] * 0x20) +
                            DAT_0081d358 +
                            ((uint)*(byte *)((uint)pbVar1[1] + iVar7 + (uint)pbVar2[1] * 0x20) +
                            (uint)*(byte *)((uint)*pbVar1 + iVar7 + (uint)*pbVar2 * 0x20) * 0x20) *
                            0x20);
      iVar22 = iVar22 + iVar13;
      iVar15 = iVar15 + iVar14;
      pbVar1 = (byte *)(DAT_00825364 + (uint)pbVar24[3] * 4);
      pbVar2 = (byte *)(DAT_00825364 +
                       (uint)*(byte *)(((iVar15 >> 0x14 & uVar5) << (bVar16 & 0x1f) |
                                       iVar22 >> 0x14 & uVar3) + iVar4) * 4);
      pbVar24[3] = *(byte *)((uint)*(byte *)((uint)pbVar1[2] + iVar7 + (uint)pbVar2[2] * 0x20) +
                            DAT_0081d358 +
                            ((uint)*(byte *)((uint)pbVar1[1] + iVar7 + (uint)pbVar2[1] * 0x20) +
                            (uint)*(byte *)((uint)*pbVar1 + iVar7 + (uint)*pbVar2 * 0x20) * 0x20) *
                            0x20);
      iVar22 = iVar22 + iVar13;
      iVar15 = iVar15 + iVar14;
      pbVar1 = (byte *)(DAT_00825364 + (uint)pbVar24[4] * 4);
      pbVar2 = (byte *)(DAT_00825364 +
                       (uint)*(byte *)(((iVar15 >> 0x14 & uVar5) << (bVar16 & 0x1f) |
                                       iVar22 >> 0x14 & uVar3) + iVar4) * 4);
      pbVar24[4] = *(byte *)((uint)*(byte *)((uint)pbVar1[2] + iVar7 + (uint)pbVar2[2] * 0x20) +
                            DAT_0081d358 +
                            ((uint)*(byte *)((uint)pbVar1[1] + iVar7 + (uint)pbVar2[1] * 0x20) +
                            (uint)*(byte *)((uint)*pbVar1 + iVar7 + (uint)*pbVar2 * 0x20) * 0x20) *
                            0x20);
      iVar22 = iVar22 + iVar13;
      iVar15 = iVar15 + iVar14;
      pbVar1 = (byte *)(DAT_00825364 + (uint)pbVar24[5] * 4);
      pbVar2 = (byte *)(DAT_00825364 +
                       (uint)*(byte *)(((iVar15 >> 0x14 & uVar5) << (bVar16 & 0x1f) |
                                       iVar22 >> 0x14 & uVar3) + iVar4) * 4);
      pbVar24[5] = *(byte *)((uint)*(byte *)((uint)pbVar1[2] + iVar7 + (uint)pbVar2[2] * 0x20) +
                            DAT_0081d358 +
                            ((uint)*(byte *)((uint)pbVar1[1] + iVar7 + (uint)pbVar2[1] * 0x20) +
                            (uint)*(byte *)((uint)*pbVar1 + iVar7 + (uint)*pbVar2 * 0x20) * 0x20) *
                            0x20);
      iVar22 = iVar22 + iVar13;
      iVar15 = iVar15 + iVar14;
      pbVar1 = (byte *)(DAT_00825364 + (uint)pbVar24[6] * 4);
      pbVar2 = (byte *)(DAT_00825364 +
                       (uint)*(byte *)(((iVar15 >> 0x14 & uVar5) << (bVar16 & 0x1f) |
                                       iVar22 >> 0x14 & uVar3) + iVar4) * 4);
      pbVar24[6] = *(byte *)((uint)*(byte *)((uint)pbVar1[2] + iVar7 + (uint)pbVar2[2] * 0x20) +
                            DAT_0081d358 +
                            ((uint)*(byte *)((uint)pbVar1[1] + iVar7 + (uint)pbVar2[1] * 0x20) +
                            (uint)*(byte *)((uint)*pbVar1 + iVar7 + (uint)*pbVar2 * 0x20) * 0x20) *
                            0x20);
      pbVar1 = (byte *)(DAT_00825364 + (uint)pbVar24[7] * 4);
      uVar18 = (uint)*(byte *)(((iVar15 + iVar14 >> 0x14 & uVar5) << (bVar16 & 0x1f) |
                               iVar13 + iVar22 >> 0x14 & uVar3) + iVar4);
      pbVar2 = (byte *)(DAT_00825364 + uVar18 * 4);
      pbVar24[7] = *(byte *)((uint)*(byte *)((uint)pbVar2[2] * 0x20 + iVar7 + (uint)pbVar1[2]) +
                            DAT_0081d358 +
                            ((uint)*(byte *)((uint)*(byte *)(DAT_00825364 + 1 + uVar18 * 4) * 0x20 +
                                            iVar7 + (uint)pbVar1[1]) +
                            (uint)*(byte *)((uint)*pbVar1 + iVar7 + (uint)*pbVar2 * 0x20) * 0x20) *
                            0x20);
      pbVar24 = pbVar24 + 8;
      param_1 = iVar11;
      iVar15 = iVar12;
    }
    uVar23 = uVar23 & 7;
    if (uVar23 != 0) {
      iVar17 = (int)(iVar17 + (iVar21 >> 3) * uVar23) >> 9;
      iVar10 = (((int)((iVar8 >> 3) * uVar23 + iVar10) / iVar17) * 0x40000 - param_1) / (int)uVar23;
      iVar19 = (((int)((iVar9 >> 3) * uVar23 + iVar19) / iVar17) * 0x40000 - iVar15) / (int)uVar23;
      switch(uVar23) {
      case 1:
        break;
      case 7:
        local_34 = (uint)*(byte *)(((iVar15 >> 0x14 & uVar5) << (bVar16 & 0x1f) |
                                   param_1 >> 0x14 & uVar3) + iVar4);
        pbVar20 = (byte *)(DAT_00825364 + (uint)*pbVar24 * 4);
        pbVar1 = (byte *)(DAT_00825364 + local_34 * 4);
        *pbVar24 = *(byte *)((uint)*(byte *)((uint)pbVar1[2] * 0x20 + iVar7 + (uint)pbVar20[2]) +
                            DAT_0081d358 +
                            ((uint)*(byte *)((uint)*(byte *)(DAT_00825364 + 1 + local_34 * 4) * 0x20
                                            + iVar7 + (uint)pbVar20[1]) +
                            (uint)*(byte *)((uint)*pbVar20 + iVar7 + (uint)*pbVar1 * 0x20) * 0x20) *
                            0x20);
        param_1 = iVar10 + param_1;
        iVar15 = iVar15 + iVar19;
        pbVar24 = pbVar24 + 1;
      case 6:
        local_34 = (uint)*(byte *)(((iVar15 >> 0x14 & uVar5) << (bVar16 & 0x1f) |
                                   param_1 >> 0x14 & uVar3) + iVar4);
        pbVar20 = (byte *)(DAT_00825364 + (uint)*pbVar24 * 4);
        pbVar1 = (byte *)(DAT_00825364 + local_34 * 4);
        *pbVar24 = *(byte *)((uint)*(byte *)((uint)pbVar1[2] * 0x20 + iVar7 + (uint)pbVar20[2]) +
                            DAT_0081d358 +
                            ((uint)*(byte *)((uint)*(byte *)(DAT_00825364 + 1 + local_34 * 4) * 0x20
                                            + iVar7 + (uint)pbVar20[1]) +
                            (uint)*(byte *)((uint)*pbVar20 + iVar7 + (uint)*pbVar1 * 0x20) * 0x20) *
                            0x20);
        iVar15 = iVar15 + iVar19;
        param_1 = param_1 + iVar10;
        pbVar24 = pbVar24 + 1;
      case 5:
        local_34 = (uint)*(byte *)(((iVar15 >> 0x14 & uVar5) << (bVar16 & 0x1f) |
                                   param_1 >> 0x14 & uVar3) + iVar4);
        pbVar20 = (byte *)(DAT_00825364 + (uint)*pbVar24 * 4);
        pbVar1 = (byte *)(DAT_00825364 + local_34 * 4);
        *pbVar24 = *(byte *)((uint)*(byte *)((uint)pbVar1[2] * 0x20 + iVar7 + (uint)pbVar20[2]) +
                            DAT_0081d358 +
                            ((uint)*(byte *)((uint)*(byte *)(DAT_00825364 + 1 + local_34 * 4) * 0x20
                                            + iVar7 + (uint)pbVar20[1]) +
                            (uint)*(byte *)((uint)*pbVar20 + iVar7 + (uint)*pbVar1 * 0x20) * 0x20) *
                            0x20);
        iVar15 = iVar15 + iVar19;
        param_1 = param_1 + iVar10;
        pbVar24 = pbVar24 + 1;
      case 4:
        local_34 = (uint)*(byte *)(((iVar15 >> 0x14 & uVar5) << (bVar16 & 0x1f) |
                                   param_1 >> 0x14 & uVar3) + iVar4);
        pbVar20 = (byte *)(DAT_00825364 + (uint)*pbVar24 * 4);
        pbVar1 = (byte *)(DAT_00825364 + local_34 * 4);
        *pbVar24 = *(byte *)((uint)*(byte *)((uint)pbVar1[2] * 0x20 + iVar7 + (uint)pbVar20[2]) +
                            DAT_0081d358 +
                            ((uint)*(byte *)((uint)*(byte *)(DAT_00825364 + 1 + local_34 * 4) * 0x20
                                            + iVar7 + (uint)pbVar20[1]) +
                            (uint)*(byte *)((uint)*pbVar20 + iVar7 + (uint)*pbVar1 * 0x20) * 0x20) *
                            0x20);
        iVar15 = iVar15 + iVar19;
        param_1 = param_1 + iVar10;
        pbVar24 = pbVar24 + 1;
      case 3:
        local_34 = (uint)*(byte *)(((iVar15 >> 0x14 & uVar5) << (bVar16 & 0x1f) |
                                   param_1 >> 0x14 & uVar3) + iVar4);
        pbVar20 = (byte *)(DAT_00825364 + (uint)*pbVar24 * 4);
        pbVar1 = (byte *)(DAT_00825364 + local_34 * 4);
        *pbVar24 = *(byte *)((uint)*(byte *)((uint)pbVar1[2] * 0x20 + iVar7 + (uint)pbVar20[2]) +
                            DAT_0081d358 +
                            ((uint)*(byte *)((uint)*(byte *)(DAT_00825364 + 1 + local_34 * 4) * 0x20
                                            + iVar7 + (uint)pbVar20[1]) +
                            (uint)*(byte *)((uint)*pbVar20 + iVar7 + (uint)*pbVar1 * 0x20) * 0x20) *
                            0x20);
        iVar15 = iVar15 + iVar19;
        param_1 = param_1 + iVar10;
        pbVar24 = pbVar24 + 1;
      case 2:
        local_34 = (uint)*(byte *)(((iVar15 >> 0x14 & uVar5) << (bVar16 & 0x1f) |
                                   param_1 >> 0x14 & uVar3) + iVar4);
        pbVar20 = (byte *)(DAT_00825364 + (uint)*pbVar24 * 4);
        pbVar1 = (byte *)(DAT_00825364 + local_34 * 4);
        *pbVar24 = *(byte *)((uint)*(byte *)((uint)pbVar1[2] * 0x20 + iVar7 + (uint)pbVar20[2]) +
                            DAT_0081d358 +
                            ((uint)*(byte *)((uint)*(byte *)(DAT_00825364 + 1 + local_34 * 4) * 0x20
                                            + iVar7 + (uint)pbVar20[1]) +
                            (uint)*(byte *)((uint)*pbVar20 + iVar7 + (uint)*pbVar1 * 0x20) * 0x20) *
                            0x20);
        param_1 = param_1 + iVar10;
        iVar15 = iVar15 + iVar19;
        pbVar24 = pbVar24 + 1;
        break;
      default:
        goto switchD_0055076e_default;
      }
      local_34 = (uint)*(byte *)(((iVar15 >> 0x14 & uVar5) << (bVar16 & 0x1f) |
                                 param_1 >> 0x14 & uVar3) + iVar4);
      pbVar20 = (byte *)(DAT_00825364 + (uint)*pbVar24 * 4);
      pbVar1 = (byte *)(DAT_00825364 + local_34 * 4);
      *pbVar24 = *(byte *)((uint)*(byte *)((uint)pbVar1[2] * 0x20 + iVar7 + (uint)pbVar20[2]) +
                          DAT_0081d358 +
                          ((uint)*(byte *)((uint)*(byte *)(DAT_00825364 + 1 + local_34 * 4) * 0x20 +
                                          iVar7 + (uint)pbVar20[1]) +
                          (uint)*(byte *)((uint)*pbVar20 + iVar7 + (uint)*pbVar1 * 0x20) * 0x20) *
                          0x20);
    }
  }
switchD_0055076e_default:
  return;
}


