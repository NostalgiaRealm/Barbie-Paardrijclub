
/* ==== FUN_0054bd70 @ 0054bd70 ==== 
 * signature: undefined __thiscall FUN_0054bd70(void * this, int param_1, uint param_2)
 * body: 0054bd70-0054d167
 */

void __thiscall FUN_0054bd70(void *this,int param_1,uint param_2)

{
  byte *pbVar1;
  byte *pbVar2;
  byte bVar3;
  short sVar4;
  short sVar5;
  ushort uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  undefined4 uVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  uint uVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  byte bVar23;
  ushort uVar24;
  int iVar25;
  int iVar26;
  uint uVar27;
  undefined3 uVar28;
  ushort uVar29;
  int iVar30;
  int iVar31;
  int iVar32;
  int iVar33;
  byte *pbVar34;
  byte *pbVar35;
  int iVar36;
  int iVar37;
  longlong lVar38;
  longlong lVar39;
  uint local_50;
  uint local_28;
  
  iVar7 = *(int *)((int)this + 0xc);
  uVar8 = *(uint *)((int)this + 0x10);
  uVar9 = *(uint *)((int)this + 0x14);
  uVar10 = *(undefined4 *)((int)this + 0x18);
  lVar38 = __ftol();
  lVar39 = __ftol();
  uVar17 = (int)lVar39 - (int)lVar38;
  if (uVar17 != 0) {
    iVar11 = *(int *)((int)this + 0x1c);
    iVar12 = *(int *)((int)this + 0x20);
    iVar13 = *(int *)((int)this + 0x24);
    sVar4 = *(short *)((int)this + 0x28);
    sVar5 = *(short *)((int)this + 0x2a);
    uVar6 = *(ushort *)((int)this + 0x2c);
    iVar14 = *(int *)((int)this + 0x30);
    iVar15 = *(int *)((int)this + 0x34);
    local_50 = (uint)uVar6;
    iVar16 = *(int *)((int)this + 0x38);
    pbVar34 = (byte *)((int)lVar38 + *(int *)this);
    iVar33 = *(int *)(param_1 + 0x18);
    iVar30 = *(int *)(param_1 + 0x1c);
    iVar25 = *(int *)(param_1 + 0x20);
    iVar18 = ((*(int *)(param_2 + 0x18) - iVar33) / (int)uVar17) * 8;
    iVar19 = ((*(int *)(param_2 + 0x1c) - iVar30) / (int)uVar17) * 8;
    iVar36 = ((*(int *)(param_2 + 0x20) - iVar25) / (int)uVar17) * 8;
    bVar23 = (byte)uVar10;
    pbVar35 = pbVar34;
    iVar31 = iVar33 / (iVar25 >> 9) << 0x12;
    iVar32 = iVar30 / (iVar25 >> 9) << 0x12;
    while( true ) {
      if (pbVar35 == pbVar34 + (uVar17 & 0xfffffff8)) break;
      iVar33 = iVar33 + iVar18;
      iVar30 = iVar30 + iVar19;
      iVar25 = iVar25 + iVar36;
      iVar20 = (iVar33 / (iVar25 >> 9)) * 0x40000;
      iVar21 = (iVar30 / (iVar25 >> 9)) * 0x40000;
      iVar26 = iVar21 - iVar32 >> 3;
      pbVar1 = (byte *)(DAT_00825364 + (uint)*pbVar35 * 4);
      iVar22 = iVar20 - iVar31 >> 3;
      pbVar2 = (byte *)(DAT_00825364 +
                       (uint)*(byte *)(((iVar32 >> 0x14 & uVar9) << (bVar23 & 0x1f) |
                                       iVar31 >> 0x14 & uVar8) + iVar7) * 4);
      param_2 = (uint)*(byte *)((uint)pbVar2[2] + iVar13);
      uVar24 = (ushort)*(byte *)((uint)*pbVar2 + iVar11) + sVar4;
      if (0x1f < uVar24) {
        uVar24 = 0x1f;
      }
      uVar29 = (ushort)*(byte *)((uint)pbVar2[1] + iVar12) + sVar5;
      if (0x1f < uVar29) {
        uVar29 = 0x1f;
      }
      param_2 = param_2 + local_50;
      if (0x1f < (ushort)param_2) {
        param_2 = 0x1f;
      }
      local_28 = (uint)*(byte *)((uint)uVar29 + iVar15);
      param_2 = (uint)*(byte *)((param_2 & 0xffff) + iVar16);
      *pbVar35 = *(byte *)(((int)(pbVar1[2] + param_2) >> 1) +
                          DAT_0081d358 +
                          (((int)((uint)*(byte *)((uint)uVar24 + iVar14) + (uint)*pbVar1) >> 1) *
                           0x20 + ((int)(pbVar1[1] + local_28) >> 1)) * 0x20);
      pbVar1 = (byte *)(DAT_00825364 + (uint)pbVar35[1] * 4);
      pbVar2 = (byte *)(DAT_00825364 +
                       (uint)*(byte *)(((iVar32 + iVar26 >> 0x14 & uVar9) << (bVar23 & 0x1f) |
                                       iVar31 + iVar22 >> 0x14 & uVar8) + iVar7) * 4);
      param_2 = (uint)*(byte *)((uint)pbVar2[2] + iVar13);
      uVar24 = (ushort)*(byte *)((uint)*pbVar2 + iVar11) + sVar4;
      if (0x1f < uVar24) {
        uVar24 = 0x1f;
      }
      uVar29 = (ushort)*(byte *)((uint)pbVar2[1] + iVar12) + sVar5;
      if (0x1f < uVar29) {
        uVar29 = 0x1f;
      }
      param_2 = param_2 + local_50;
      if (0x1f < (ushort)param_2) {
        param_2 = 0x1f;
      }
      iVar37 = iVar31 + iVar22 + iVar22;
      local_28 = (uint)*(byte *)((uint)uVar29 + iVar15);
      param_2 = (uint)*(byte *)((param_2 & 0xffff) + iVar16);
      pbVar35[1] = *(byte *)(((int)(pbVar1[2] + param_2) >> 1) +
                            DAT_0081d358 +
                            (((int)((uint)*(byte *)((uint)uVar24 + iVar14) + (uint)*pbVar1) >> 1) *
                             0x20 + ((int)(pbVar1[1] + local_28) >> 1)) * 0x20);
      iVar31 = iVar32 + iVar26 + iVar26;
      pbVar1 = (byte *)(DAT_00825364 + (uint)pbVar35[2] * 4);
      pbVar2 = (byte *)(DAT_00825364 +
                       (uint)*(byte *)(((iVar31 >> 0x14 & uVar9) << (bVar23 & 0x1f) |
                                       iVar37 >> 0x14 & uVar8) + iVar7) * 4);
      param_2 = (uint)*(byte *)((uint)pbVar2[2] + iVar13);
      uVar24 = (ushort)*(byte *)((uint)*pbVar2 + iVar11) + sVar4;
      if (0x1f < uVar24) {
        uVar24 = 0x1f;
      }
      uVar29 = (ushort)*(byte *)((uint)pbVar2[1] + iVar12) + sVar5;
      if (0x1f < uVar29) {
        uVar29 = 0x1f;
      }
      param_2 = param_2 + local_50;
      if (0x1f < (ushort)param_2) {
        param_2 = 0x1f;
      }
      iVar37 = iVar37 + iVar22;
      local_28 = (uint)*(byte *)((uint)uVar29 + iVar15);
      param_2 = (uint)*(byte *)((param_2 & 0xffff) + iVar16);
      pbVar35[2] = *(byte *)(((int)(pbVar1[2] + param_2) >> 1) +
                            DAT_0081d358 +
                            (((int)((uint)*(byte *)((uint)uVar24 + iVar14) + (uint)*pbVar1) >> 1) *
                             0x20 + ((int)(pbVar1[1] + local_28) >> 1)) * 0x20);
      iVar31 = iVar31 + iVar26;
      pbVar1 = (byte *)(DAT_00825364 + (uint)pbVar35[3] * 4);
      pbVar2 = (byte *)(DAT_00825364 +
                       (uint)*(byte *)(((iVar31 >> 0x14 & uVar9) << (bVar23 & 0x1f) |
                                       iVar37 >> 0x14 & uVar8) + iVar7) * 4);
      param_2 = (uint)*(byte *)((uint)pbVar2[2] + iVar13);
      uVar24 = (ushort)*(byte *)((uint)*pbVar2 + iVar11) + sVar4;
      if (0x1f < uVar24) {
        uVar24 = 0x1f;
      }
      uVar29 = (ushort)*(byte *)((uint)pbVar2[1] + iVar12) + sVar5;
      if (0x1f < uVar29) {
        uVar29 = 0x1f;
      }
      param_2 = param_2 + local_50;
      if (0x1f < (ushort)param_2) {
        param_2 = 0x1f;
      }
      iVar37 = iVar37 + iVar22;
      local_28 = (uint)*(byte *)((uint)uVar29 + iVar15);
      param_2 = (uint)*(byte *)((param_2 & 0xffff) + iVar16);
      pbVar35[3] = *(byte *)(((int)(pbVar1[2] + param_2) >> 1) +
                            DAT_0081d358 +
                            (((int)((uint)*(byte *)((uint)uVar24 + iVar14) + (uint)*pbVar1) >> 1) *
                             0x20 + ((int)(pbVar1[1] + local_28) >> 1)) * 0x20);
      iVar31 = iVar31 + iVar26;
      pbVar1 = (byte *)(DAT_00825364 + (uint)pbVar35[4] * 4);
      pbVar2 = (byte *)(DAT_00825364 +
                       (uint)*(byte *)(((iVar31 >> 0x14 & uVar9) << (bVar23 & 0x1f) |
                                       iVar37 >> 0x14 & uVar8) + iVar7) * 4);
      param_2 = (uint)*(byte *)((uint)pbVar2[2] + iVar13);
      uVar24 = (ushort)*(byte *)((uint)*pbVar2 + iVar11) + sVar4;
      if (0x1f < uVar24) {
        uVar24 = 0x1f;
      }
      uVar29 = (ushort)*(byte *)((uint)pbVar2[1] + iVar12) + sVar5;
      if (0x1f < uVar29) {
        uVar29 = 0x1f;
      }
      param_2 = param_2 + local_50;
      if (0x1f < (ushort)param_2) {
        param_2 = 0x1f;
      }
      iVar37 = iVar37 + iVar22;
      local_28 = (uint)*(byte *)((uint)uVar29 + iVar15);
      param_2 = (uint)*(byte *)((param_2 & 0xffff) + iVar16);
      pbVar35[4] = *(byte *)(((int)(pbVar1[2] + param_2) >> 1) +
                            DAT_0081d358 +
                            (((int)((uint)*(byte *)((uint)uVar24 + iVar14) + (uint)*pbVar1) >> 1) *
                             0x20 + ((int)(pbVar1[1] + local_28) >> 1)) * 0x20);
      iVar31 = iVar31 + iVar26;
      pbVar1 = (byte *)(DAT_00825364 + (uint)pbVar35[5] * 4);
      pbVar2 = (byte *)(DAT_00825364 +
                       (uint)*(byte *)(((iVar31 >> 0x14 & uVar9) << (bVar23 & 0x1f) |
                                       iVar37 >> 0x14 & uVar8) + iVar7) * 4);
      param_2 = (uint)*(byte *)((uint)pbVar2[2] + iVar13);
      uVar24 = (ushort)*(byte *)((uint)*pbVar2 + iVar11) + sVar4;
      if (0x1f < uVar24) {
        uVar24 = 0x1f;
      }
      uVar29 = (ushort)*(byte *)((uint)pbVar2[1] + iVar12) + sVar5;
      if (0x1f < uVar29) {
        uVar29 = 0x1f;
      }
      param_2 = param_2 + local_50;
      if (0x1f < (ushort)param_2) {
        param_2 = 0x1f;
      }
      iVar37 = iVar37 + iVar22;
      local_28 = (uint)*(byte *)((uint)uVar29 + iVar15);
      param_2 = (uint)*(byte *)((param_2 & 0xffff) + iVar16);
      pbVar35[5] = *(byte *)(((int)(pbVar1[2] + param_2) >> 1) +
                            DAT_0081d358 +
                            (((int)((uint)*(byte *)((uint)uVar24 + iVar14) + (uint)*pbVar1) >> 1) *
                             0x20 + ((int)(pbVar1[1] + local_28) >> 1)) * 0x20);
      iVar31 = iVar31 + iVar26;
      pbVar1 = (byte *)(DAT_00825364 + (uint)pbVar35[6] * 4);
      pbVar2 = (byte *)(DAT_00825364 +
                       (uint)*(byte *)(((iVar31 >> 0x14 & uVar9) << (bVar23 & 0x1f) |
                                       iVar37 >> 0x14 & uVar8) + iVar7) * 4);
      param_2 = (uint)*(byte *)((uint)pbVar2[2] + iVar13);
      uVar24 = (ushort)*(byte *)((uint)*pbVar2 + iVar11) + sVar4;
      if (0x1f < uVar24) {
        uVar24 = 0x1f;
      }
      uVar29 = (ushort)*(byte *)((uint)pbVar2[1] + iVar12) + sVar5;
      if (0x1f < uVar29) {
        uVar29 = 0x1f;
      }
      param_2 = param_2 + local_50;
      if (0x1f < (ushort)param_2) {
        param_2 = 0x1f;
      }
      local_28 = (uint)*(byte *)((uint)uVar29 + iVar15);
      param_2 = (uint)*(byte *)((param_2 & 0xffff) + iVar16);
      pbVar35[6] = *(byte *)(((int)(pbVar1[2] + param_2) >> 1) +
                            DAT_0081d358 +
                            (((int)((uint)*(byte *)((uint)uVar24 + iVar14) + (uint)*pbVar1) >> 1) *
                             0x20 + ((int)(pbVar1[1] + local_28) >> 1)) * 0x20);
      pbVar1 = (byte *)(DAT_00825364 + (uint)pbVar35[7] * 4);
      pbVar2 = (byte *)(DAT_00825364 +
                       (uint)*(byte *)(((iVar31 + iVar26 >> 0x14 & uVar9) << (bVar23 & 0x1f) |
                                       iVar22 + iVar37 >> 0x14 & uVar8) + iVar7) * 4);
      uVar24 = (ushort)*(byte *)((uint)*pbVar2 + iVar11) + sVar4;
      if (0x1f < uVar24) {
        uVar24 = 0x1f;
      }
      uVar29 = (ushort)*(byte *)((uint)pbVar2[1] + iVar12) + sVar5;
      if (0x1f < uVar29) {
        uVar29 = 0x1f;
      }
      uVar27 = *(byte *)((uint)pbVar2[2] + iVar13) + local_50;
      if (0x1f < (ushort)uVar27) {
        uVar27 = 0x1f;
      }
      pbVar35[7] = *(byte *)(((int)((uint)pbVar1[2] + (uint)*(byte *)((uVar27 & 0xffff) + iVar16))
                             >> 1) + DAT_0081d358 +
                                     (((int)((uint)*(byte *)((uint)uVar24 + iVar14) + (uint)*pbVar1)
                                      >> 1) * 0x20 +
                                     ((int)((uint)pbVar1[1] + (uint)*(byte *)((uint)uVar29 + iVar15)
                                           ) >> 1)) * 0x20);
      pbVar35 = pbVar35 + 8;
      iVar31 = iVar20;
      iVar32 = iVar21;
    }
    uVar17 = uVar17 & 7;
    if (uVar17 != 0) {
      iVar25 = iVar25 + (iVar36 >> 3) * uVar17;
      param_2 = iVar25 >> 9;
      iVar33 = (((int)((iVar18 >> 3) * uVar17 + iVar33) / (int)param_2) * 0x40000 - iVar31) /
               (int)uVar17;
      iVar30 = (((int)((iVar19 >> 3) * uVar17 + iVar30) / (int)param_2) * 0x40000 - iVar32) /
               (int)uVar17;
      uVar28 = (undefined3)((uint)iVar16 >> 8);
      switch(uVar17) {
      case 7:
        bVar3 = *(byte *)(((iVar32 >> 0x14 & uVar9) << (bVar23 & 0x1f) | iVar31 >> 0x14 & uVar8) +
                         iVar7);
        param_2._1_3_ = (int3)(iVar25 >> 0x11);
        param_2 = CONCAT31(param_2._1_3_,bVar3);
        pbVar34 = (byte *)(DAT_00825364 + (uint)*pbVar35 * 4);
        pbVar1 = (byte *)(DAT_00825364 + (uint)bVar3 * 4);
        uVar24 = (ushort)*(byte *)((uint)*pbVar1 + iVar11) + sVar4;
        if (0x1f < uVar24) {
          uVar24 = 0x1f;
        }
        uVar29 = (ushort)*(byte *)((uint)*(byte *)(DAT_00825364 + 1 + (uint)bVar3 * 4) + iVar12) +
                 sVar5;
        if (0x1f < uVar29) {
          uVar29 = 0x1f;
        }
        uVar17 = *(byte *)((uint)pbVar1[2] + iVar13) + local_50;
        if (0x1f < (ushort)uVar17) {
          uVar17 = 0x1f;
        }
        *pbVar35 = *(byte *)(((int)((uint)pbVar34[2] + (uint)*(byte *)((uVar17 & 0xffff) + iVar16))
                             >> 1) + DAT_0081d358 +
                                     (((int)((uint)*(byte *)((uint)uVar24 + iVar14) + (uint)*pbVar34
                                            ) >> 1) * 0x20 +
                                     ((int)((uint)pbVar34[1] +
                                           (uint)*(byte *)((uint)uVar29 + iVar15)) >> 1)) * 0x20);
        iVar32 = iVar32 + iVar30;
        pbVar35 = pbVar35 + 1;
        iVar31 = iVar33 + iVar31;
      case 6:
        bVar3 = *(byte *)(((iVar32 >> 0x14 & uVar9) << (bVar23 & 0x1f) | iVar31 >> 0x14 & uVar8) +
                         iVar7);
        param_2 = CONCAT31(param_2._1_3_,bVar3);
        pbVar34 = (byte *)(DAT_00825364 + (uint)*pbVar35 * 4);
        pbVar1 = (byte *)(DAT_00825364 + (uint)bVar3 * 4);
        uVar24 = (ushort)*(byte *)((uint)*pbVar1 + iVar11) + sVar4;
        if (0x1f < uVar24) {
          uVar24 = 0x1f;
        }
        uVar29 = (ushort)*(byte *)((uint)*(byte *)(DAT_00825364 + 1 + (uint)bVar3 * 4) + iVar12) +
                 sVar5;
        if (0x1f < uVar29) {
          uVar29 = 0x1f;
        }
        uVar17 = *(byte *)((uint)pbVar1[2] + iVar13) + local_50;
        if (0x1f < (ushort)uVar17) {
          uVar17 = 0x1f;
        }
        *pbVar35 = *(byte *)(((int)((uint)pbVar34[2] + (uint)*(byte *)((uVar17 & 0xffff) + iVar16))
                             >> 1) + DAT_0081d358 +
                                     (((int)((uint)*pbVar34 + (uint)*(byte *)((uint)uVar24 + iVar14)
                                            ) >> 1) * 0x20 +
                                     ((int)((uint)pbVar34[1] +
                                           (uint)*(byte *)((uint)uVar29 + iVar15)) >> 1)) * 0x20);
        iVar31 = iVar31 + iVar33;
        iVar32 = iVar32 + iVar30;
        pbVar35 = pbVar35 + 1;
      case 5:
        bVar3 = *(byte *)(((iVar32 >> 0x14 & uVar9) << (bVar23 & 0x1f) | iVar31 >> 0x14 & uVar8) +
                         iVar7);
        param_2 = CONCAT31(param_2._1_3_,bVar3);
        pbVar34 = (byte *)(DAT_00825364 + (uint)*pbVar35 * 4);
        pbVar1 = (byte *)(DAT_00825364 + (uint)bVar3 * 4);
        uVar24 = (ushort)*(byte *)((uint)*pbVar1 + iVar11) + sVar4;
        if (0x1f < uVar24) {
          uVar24 = 0x1f;
        }
        uVar29 = (ushort)*(byte *)((uint)*(byte *)(DAT_00825364 + 1 + (uint)bVar3 * 4) + iVar12) +
                 sVar5;
        if (0x1f < uVar29) {
          uVar29 = 0x1f;
        }
        uVar17 = *(byte *)((uint)pbVar1[2] + iVar13) + local_50;
        if (0x1f < (ushort)uVar17) {
          uVar17 = 0x1f;
        }
        *pbVar35 = *(byte *)(((int)((uint)pbVar34[2] + (uint)*(byte *)((uVar17 & 0xffff) + iVar16))
                             >> 1) + DAT_0081d358 +
                                     (((int)((uint)*pbVar34 + (uint)*(byte *)((uint)uVar24 + iVar14)
                                            ) >> 1) * 0x20 +
                                     ((int)((uint)pbVar34[1] +
                                           (uint)*(byte *)((uint)uVar29 + iVar15)) >> 1)) * 0x20);
        iVar31 = iVar31 + iVar33;
        iVar32 = iVar32 + iVar30;
        pbVar35 = pbVar35 + 1;
      case 4:
        bVar3 = *(byte *)(((iVar32 >> 0x14 & uVar9) << (bVar23 & 0x1f) | iVar31 >> 0x14 & uVar8) +
                         iVar7);
        param_2 = CONCAT31(param_2._1_3_,bVar3);
        pbVar34 = (byte *)(DAT_00825364 + (uint)*pbVar35 * 4);
        pbVar1 = (byte *)(DAT_00825364 + (uint)bVar3 * 4);
        uVar24 = (ushort)*(byte *)((uint)*pbVar1 + iVar11) + sVar4;
        if (0x1f < uVar24) {
          uVar24 = 0x1f;
        }
        uVar29 = (ushort)*(byte *)((uint)*(byte *)(DAT_00825364 + 1 + (uint)bVar3 * 4) + iVar12) +
                 sVar5;
        if (0x1f < uVar29) {
          uVar29 = 0x1f;
        }
        local_50 = *(byte *)((uint)pbVar1[2] + iVar13) + local_50;
        if (0x1f < (ushort)local_50) {
          local_50 = 0x1f;
        }
        *pbVar35 = *(byte *)(((int)((uint)pbVar34[2] + (uint)*(byte *)((local_50 & 0xffff) + iVar16)
                                   ) >> 1) +
                            DAT_0081d358 +
                            (((int)((uint)*pbVar34 + (uint)*(byte *)((uint)uVar24 + iVar14)) >> 1) *
                             0x20 + ((int)((uint)pbVar34[1] + (uint)*(byte *)((uint)uVar29 + iVar15)
                                          ) >> 1)) * 0x20);
        iVar31 = iVar31 + iVar33;
        iVar32 = iVar32 + iVar30;
        pbVar35 = pbVar35 + 1;
      case 3:
        param_2 = CONCAT31(param_2._1_3_,
                           *(undefined1 *)
                            (((iVar32 >> 0x14 & uVar9) << (bVar23 & 0x1f) | iVar31 >> 0x14 & uVar8)
                            + iVar7));
        FUN_0054d190((byte *)&param_2,iVar11,iVar12,iVar13,sVar4,sVar5,uVar6,
                     CONCAT31(uVar28,*pbVar35),iVar14,iVar15,iVar16);
        *pbVar35 = (byte)param_2;
        iVar31 = iVar31 + iVar33;
        iVar32 = iVar32 + iVar30;
        pbVar35 = pbVar35 + 1;
      case 2:
        param_2 = CONCAT31(param_2._1_3_,
                           *(undefined1 *)
                            (((iVar32 >> 0x14 & uVar9) << (bVar23 & 0x1f) | iVar31 >> 0x14 & uVar8)
                            + iVar7));
        FUN_0054d190((byte *)&param_2,iVar11,iVar12,iVar13,sVar4,sVar5,uVar6,
                     CONCAT31(uVar28,*pbVar35),iVar14,iVar15,iVar16);
        iVar32 = iVar32 + iVar30;
        *pbVar35 = (byte)param_2;
        iVar31 = iVar31 + iVar33;
        pbVar35 = pbVar35 + 1;
      case 1:
        param_2 = CONCAT31(param_2._1_3_,
                           *(undefined1 *)
                            (((iVar32 >> 0x14 & uVar9) << (bVar23 & 0x1f) | iVar31 >> 0x14 & uVar8)
                            + iVar7));
        FUN_0054d190((byte *)&param_2,iVar11,iVar12,iVar13,sVar4,sVar5,uVar6,
                     CONCAT31(uVar28,*pbVar35),iVar14,iVar15,iVar16);
        *pbVar35 = (byte)param_2;
      }
    }
  }
  return;
}


