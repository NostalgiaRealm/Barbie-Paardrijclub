
/* ==== FUN_0053fc60 @ 0053fc60 ==== 
 * signature: undefined __thiscall FUN_0053fc60(void * this, int param_1, int param_2)
 * body: 0053fc60-00540995
 */

void __thiscall FUN_0053fc60(void *this,int param_1,int param_2)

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
  byte bVar12;
  int iVar13;
  int iVar14;
  undefined2 uVar15;
  int iVar16;
  uint uVar17;
  int iVar18;
  int iVar19;
  byte *pbVar20;
  byte *pbVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  longlong lVar25;
  longlong lVar26;
  uint local_6c;
  
  iVar3 = *(int *)((int)this + 0xc);
  uVar4 = *(uint *)((int)this + 0x10);
  uVar5 = *(uint *)((int)this + 0x14);
  uVar6 = *(undefined4 *)((int)this + 0x18);
  lVar25 = __ftol();
  lVar26 = __ftol();
  uVar17 = (int)lVar26 - (int)lVar25;
  if (uVar17 != 0) {
    iVar16 = *(int *)(param_1 + 0x1c);
    iVar13 = *(int *)(param_1 + 0x20);
    pbVar20 = (byte *)(*(int *)this + (int)lVar25);
    iVar19 = *(int *)(param_1 + 0x18);
    iVar7 = ((*(int *)(param_2 + 0x18) - iVar19) / (int)uVar17) * 8;
    iVar8 = ((*(int *)(param_2 + 0x1c) - iVar16) / (int)uVar17) * 8;
    iVar22 = ((*(int *)(param_2 + 0x20) - iVar13) / (int)uVar17) * 8;
    bVar12 = (byte)uVar6;
    pbVar21 = pbVar20;
    iVar18 = iVar19 / (iVar13 >> 9) << 0x12;
    iVar24 = iVar16 / (iVar13 >> 9) << 0x12;
    while( true ) {
      if (pbVar21 == pbVar20 + (uVar17 & 0xfffffff8)) break;
      iVar19 = iVar19 + iVar7;
      iVar16 = iVar16 + iVar8;
      iVar13 = iVar13 + iVar22;
      iVar9 = (iVar19 / (iVar13 >> 9)) * 0x40000;
      iVar10 = (iVar16 / (iVar13 >> 9)) * 0x40000;
      iVar14 = iVar10 - iVar24 >> 3;
      pbVar1 = (byte *)(DAT_00825364 + (uint)*pbVar21 * 4);
      iVar11 = iVar9 - iVar18 >> 3;
      pbVar2 = (byte *)(DAT_00825364 +
                       (uint)*(byte *)(((iVar24 >> 0x14 & uVar5) << (bVar12 & 0x1f) |
                                       iVar18 >> 0x14 & uVar4) + iVar3) * 4);
      *pbVar21 = *(byte *)(((int)((uint)pbVar1[2] + (uint)pbVar2[2]) >> 1) +
                          DAT_0081d358 +
                          (((int)((uint)*pbVar1 + (uint)*pbVar2) >> 1) * 0x20 +
                          ((int)((uint)pbVar1[1] + (uint)pbVar2[1]) >> 1)) * 0x20);
      pbVar1 = (byte *)(DAT_00825364 + (uint)pbVar21[1] * 4);
      pbVar2 = (byte *)(DAT_00825364 +
                       (uint)*(byte *)(((iVar24 + iVar14 >> 0x14 & uVar5) << (bVar12 & 0x1f) |
                                       iVar18 + iVar11 >> 0x14 & uVar4) + iVar3) * 4);
      iVar23 = iVar18 + iVar11 + iVar11;
      pbVar21[1] = *(byte *)(((int)((uint)pbVar2[2] + (uint)pbVar1[2]) >> 1) +
                            DAT_0081d358 +
                            (((int)((uint)*pbVar1 + (uint)*pbVar2) >> 1) * 0x20 +
                            ((int)((uint)pbVar1[1] + (uint)pbVar2[1]) >> 1)) * 0x20);
      iVar18 = iVar24 + iVar14 + iVar14;
      pbVar1 = (byte *)(DAT_00825364 + (uint)pbVar21[2] * 4);
      iVar24 = iVar23 + iVar11;
      pbVar2 = (byte *)(DAT_00825364 +
                       (uint)*(byte *)(((iVar18 >> 0x14 & uVar5) << (bVar12 & 0x1f) |
                                       iVar23 >> 0x14 & uVar4) + iVar3) * 4);
      pbVar21[2] = *(byte *)(((int)((uint)pbVar1[2] + (uint)pbVar2[2]) >> 1) +
                            DAT_0081d358 +
                            (((int)((uint)*pbVar1 + (uint)*pbVar2) >> 1) * 0x20 +
                            ((int)((uint)pbVar2[1] + (uint)pbVar1[1]) >> 1)) * 0x20);
      iVar18 = iVar18 + iVar14;
      pbVar1 = (byte *)(DAT_00825364 + (uint)pbVar21[3] * 4);
      iVar23 = iVar24 + iVar11;
      pbVar2 = (byte *)(DAT_00825364 +
                       (uint)*(byte *)(((iVar18 >> 0x14 & uVar5) << (bVar12 & 0x1f) |
                                       iVar24 >> 0x14 & uVar4) + iVar3) * 4);
      pbVar21[3] = *(byte *)(((int)((uint)pbVar2[2] + (uint)pbVar1[2]) >> 1) +
                            DAT_0081d358 +
                            (((int)((uint)*pbVar1 + (uint)*pbVar2) >> 1) * 0x20 +
                            ((int)((uint)pbVar1[1] + (uint)pbVar2[1]) >> 1)) * 0x20);
      iVar18 = iVar18 + iVar14;
      pbVar1 = (byte *)(DAT_00825364 + (uint)pbVar21[4] * 4);
      pbVar2 = (byte *)(DAT_00825364 +
                       (uint)*(byte *)(((iVar18 >> 0x14 & uVar5) << (bVar12 & 0x1f) |
                                       iVar23 >> 0x14 & uVar4) + iVar3) * 4);
      iVar23 = iVar23 + iVar11;
      uVar15 = (undefined2)((uint)pbVar1 >> 0x10);
      pbVar21[4] = *(byte *)(((int)(CONCAT22(uVar15,(ushort)pbVar2[2]) + (uint)pbVar1[2]) >> 1 &
                             0xffffU) +
                            DAT_0081d358 +
                            (((int)((uint)*pbVar2 + (uint)*pbVar1) >> 1) * 0x20 +
                            ((int)(CONCAT22(uVar15,(ushort)pbVar2[1]) + (uint)pbVar1[1]) >> 1 &
                            0xffffU)) * 0x20);
      iVar18 = iVar18 + iVar14;
      pbVar1 = (byte *)(DAT_00825364 + (uint)pbVar21[5] * 4);
      pbVar2 = (byte *)(DAT_00825364 +
                       (uint)*(byte *)(((iVar18 >> 0x14 & uVar5) << (bVar12 & 0x1f) |
                                       iVar23 >> 0x14 & uVar4) + iVar3) * 4);
      iVar23 = iVar23 + iVar11;
      pbVar21[5] = *(byte *)(((int)((uint)pbVar2[2] + (uint)pbVar1[2]) >> 1) +
                            DAT_0081d358 +
                            (((int)((uint)*pbVar1 + (uint)*pbVar2) >> 1) * 0x20 +
                            ((int)((uint)pbVar1[1] + (uint)pbVar2[1]) >> 1)) * 0x20);
      iVar18 = iVar18 + iVar14;
      pbVar1 = (byte *)(DAT_00825364 + (uint)pbVar21[6] * 4);
      pbVar2 = (byte *)(DAT_00825364 +
                       (uint)*(byte *)(((iVar18 >> 0x14 & uVar5) << (bVar12 & 0x1f) |
                                       iVar23 >> 0x14 & uVar4) + iVar3) * 4);
      pbVar21[6] = *(byte *)(((int)((uint)pbVar1[2] + (uint)pbVar2[2]) >> 1) +
                            DAT_0081d358 +
                            (((int)((uint)*pbVar1 + (uint)*pbVar2) >> 1) * 0x20 +
                            ((int)((uint)pbVar2[1] + (uint)pbVar1[1]) >> 1)) * 0x20);
      pbVar1 = (byte *)(DAT_00825364 + (uint)pbVar21[7] * 4);
      pbVar2 = (byte *)(DAT_00825364 +
                       (uint)*(byte *)(((iVar18 + iVar14 >> 0x14 & uVar5) << (bVar12 & 0x1f) |
                                       iVar11 + iVar23 >> 0x14 & uVar4) + iVar3) * 4);
      pbVar21[7] = *(byte *)(((int)((uint)pbVar2[2] + (uint)pbVar1[2]) >> 1) +
                            DAT_0081d358 +
                            (((int)((uint)*pbVar1 + (uint)*pbVar2) >> 1) * 0x20 +
                            ((int)((uint)pbVar1[1] + (uint)pbVar2[1]) >> 1)) * 0x20);
      pbVar21 = pbVar21 + 8;
      iVar18 = iVar9;
      iVar24 = iVar10;
    }
    uVar17 = uVar17 & 7;
    if (uVar17 != 0) {
      iVar22 = (int)(iVar13 + (iVar22 >> 3) * uVar17) >> 9;
      iVar13 = (((int)((iVar7 >> 3) * uVar17 + iVar19) / iVar22) * 0x40000 - iVar18) / (int)uVar17;
      iVar16 = (((int)((iVar8 >> 3) * uVar17 + iVar16) / iVar22) * 0x40000 - iVar24) / (int)uVar17;
      switch(uVar17) {
      case 7:
        local_6c = (uint)*(byte *)(((iVar24 >> 0x14 & uVar5) << (bVar12 & 0x1f) |
                                   iVar18 >> 0x14 & uVar4) + iVar3);
        pbVar20 = (byte *)(DAT_00825364 + (uint)*pbVar21 * 4);
        iVar19 = DAT_00825364 + local_6c * 4;
        iVar18 = iVar13 + iVar18;
        *pbVar21 = *(byte *)(((int)((uint)pbVar20[2] + (uint)*(byte *)(iVar19 + 2)) >> 1) +
                            DAT_0081d358 +
                            (((int)((uint)*pbVar20 + (uint)*(byte *)(DAT_00825364 + local_6c * 4))
                             >> 1) * 0x20 +
                            ((int)((uint)pbVar20[1] + (uint)*(byte *)(iVar19 + 1)) >> 1)) * 0x20);
        iVar24 = iVar24 + iVar16;
        pbVar21 = pbVar21 + 1;
      case 6:
        local_6c = (uint)*(byte *)(((iVar24 >> 0x14 & uVar5) << (bVar12 & 0x1f) |
                                   iVar18 >> 0x14 & uVar4) + iVar3);
        pbVar20 = (byte *)(DAT_00825364 + (uint)*pbVar21 * 4);
        pbVar1 = (byte *)(DAT_00825364 + local_6c * 4);
        *pbVar21 = *(byte *)(((int)((uint)pbVar1[2] + (uint)pbVar20[2]) >> 1) +
                            DAT_0081d358 +
                            (((int)((uint)*pbVar20 + (uint)*pbVar1) >> 1) * 0x20 +
                            ((int)((uint)pbVar20[1] + (uint)pbVar1[1]) >> 1)) * 0x20);
        iVar18 = iVar18 + iVar13;
        iVar24 = iVar24 + iVar16;
        pbVar21 = pbVar21 + 1;
      case 5:
        local_6c = (uint)*(byte *)(((iVar24 >> 0x14 & uVar5) << (bVar12 & 0x1f) |
                                   iVar18 >> 0x14 & uVar4) + iVar3);
        pbVar20 = (byte *)(DAT_00825364 + (uint)*pbVar21 * 4);
        pbVar1 = (byte *)(DAT_00825364 + local_6c * 4);
        *pbVar21 = *(byte *)(((int)((uint)pbVar20[2] + (uint)pbVar1[2]) >> 1) +
                            DAT_0081d358 +
                            (((int)((uint)*pbVar20 + (uint)*pbVar1) >> 1) * 0x20 +
                            ((int)((uint)pbVar1[1] + (uint)pbVar20[1]) >> 1)) * 0x20);
        iVar18 = iVar18 + iVar13;
        iVar24 = iVar24 + iVar16;
        pbVar21 = pbVar21 + 1;
      case 4:
        local_6c = (uint)*(byte *)(((iVar24 >> 0x14 & uVar5) << (bVar12 & 0x1f) |
                                   iVar18 >> 0x14 & uVar4) + iVar3);
        pbVar20 = (byte *)(DAT_00825364 + (uint)*pbVar21 * 4);
        pbVar1 = (byte *)(DAT_00825364 + local_6c * 4);
        *pbVar21 = *(byte *)(((int)((uint)pbVar1[2] + (uint)pbVar20[2]) >> 1) +
                            DAT_0081d358 +
                            (((int)((uint)*pbVar20 + (uint)*pbVar1) >> 1) * 0x20 +
                            ((int)((uint)pbVar20[1] + (uint)pbVar1[1]) >> 1)) * 0x20);
        iVar18 = iVar18 + iVar13;
        iVar24 = iVar24 + iVar16;
        pbVar21 = pbVar21 + 1;
      case 3:
        local_6c = (uint)*(byte *)(((iVar24 >> 0x14 & uVar5) << (bVar12 & 0x1f) |
                                   iVar18 >> 0x14 & uVar4) + iVar3);
        pbVar20 = (byte *)(DAT_00825364 + (uint)*pbVar21 * 4);
        pbVar1 = (byte *)(DAT_00825364 + local_6c * 4);
        *pbVar21 = *(byte *)(((int)((uint)pbVar1[2] + (uint)pbVar20[2]) >> 1) +
                            DAT_0081d358 +
                            (((int)((uint)*pbVar1 + (uint)*pbVar20) >> 1) * 0x20 +
                            ((int)((uint)pbVar1[1] + (uint)pbVar20[1]) >> 1)) * 0x20);
        iVar18 = iVar18 + iVar13;
        iVar24 = iVar24 + iVar16;
        pbVar21 = pbVar21 + 1;
      case 2:
        local_6c = (uint)*(byte *)(((iVar24 >> 0x14 & uVar5) << (bVar12 & 0x1f) |
                                   iVar18 >> 0x14 & uVar4) + iVar3);
        pbVar20 = (byte *)(DAT_00825364 + (uint)*pbVar21 * 4);
        pbVar1 = (byte *)(DAT_00825364 + local_6c * 4);
        *pbVar21 = *(byte *)(((int)((uint)pbVar1[2] + (uint)pbVar20[2]) >> 1) +
                            DAT_0081d358 +
                            (((int)((uint)*pbVar20 + (uint)*pbVar1) >> 1) * 0x20 +
                            ((int)((uint)pbVar20[1] + (uint)pbVar1[1]) >> 1)) * 0x20);
        iVar18 = iVar18 + iVar13;
        iVar24 = iVar24 + iVar16;
        pbVar21 = pbVar21 + 1;
      case 1:
        local_6c = (uint)*(byte *)(((iVar24 >> 0x14 & uVar5) << (bVar12 & 0x1f) |
                                   iVar18 >> 0x14 & uVar4) + iVar3);
        pbVar20 = (byte *)(DAT_00825364 + (uint)*pbVar21 * 4);
        iVar3 = DAT_00825364 + local_6c * 4;
        *pbVar21 = *(byte *)(((int)((uint)pbVar20[2] + (uint)*(byte *)(iVar3 + 2)) >> 1) +
                            DAT_0081d358 +
                            (((int)((uint)*pbVar20 + (uint)*(byte *)(DAT_00825364 + local_6c * 4))
                             >> 1) * 0x20 +
                            ((int)((uint)*(byte *)(iVar3 + 1) + (uint)pbVar20[1]) >> 1)) * 0x20);
      }
    }
  }
  return;
}


