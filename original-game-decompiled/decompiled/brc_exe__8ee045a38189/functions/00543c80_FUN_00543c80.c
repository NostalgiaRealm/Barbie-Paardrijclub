
/* ==== FUN_00543c80 @ 00543c80 ==== 
 * signature: undefined __thiscall FUN_00543c80(void * this, int param_1, int param_2)
 * body: 00543c80-00544d59
 */

void __thiscall FUN_00543c80(void *this,int param_1,int param_2)

{
  byte *pbVar1;
  byte *pbVar2;
  byte bVar3;
  short sVar4;
  ushort uVar5;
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
  int iVar17;
  int iVar18;
  byte bVar19;
  ushort uVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  uint uVar24;
  int iVar25;
  int iVar26;
  int iVar27;
  byte *pbVar28;
  uint uVar29;
  byte *pbVar30;
  int iVar31;
  int iVar32;
  uint uVar33;
  longlong lVar34;
  longlong lVar35;
  uint local_4c;
  uint local_2c;
  uint local_20;
  uint local_8;
  
  iVar23 = param_1;
  iVar7 = *(int *)((int)this + 0xc);
  uVar8 = *(uint *)((int)this + 0x10);
  uVar9 = *(uint *)((int)this + 0x14);
  uVar10 = *(undefined4 *)((int)this + 0x18);
  lVar34 = __ftol();
  lVar35 = __ftol();
  uVar29 = (int)lVar35 - (int)lVar34;
  if (uVar29 != 0) {
    iVar11 = *(int *)((int)this + 0x1c);
    iVar12 = *(int *)((int)this + 0x20);
    iVar13 = *(int *)((int)this + 0x24);
    sVar4 = *(short *)((int)this + 0x28);
    uVar5 = *(ushort *)((int)this + 0x2a);
    uVar6 = *(ushort *)((int)this + 0x2c);
    iVar31 = *(int *)(param_1 + 0x1c);
    param_1 = (int)uVar6;
    iVar21 = *(int *)(iVar23 + 0x20);
    pbVar28 = (byte *)(*(int *)this + (int)lVar34);
    iVar26 = *(int *)(iVar23 + 0x18);
    local_4c = (uint)uVar5;
    iVar14 = ((*(int *)(param_2 + 0x18) - iVar26) / (int)uVar29) * 8;
    iVar15 = ((*(int *)(param_2 + 0x1c) - iVar31) / (int)uVar29) * 8;
    pbVar30 = pbVar28 + (uVar29 & 0xfffffff8);
    iVar22 = ((*(int *)(param_2 + 0x20) - iVar21) / (int)uVar29) * 8;
    bVar19 = (byte)uVar10;
    iVar23 = iVar26 / (iVar21 >> 9) << 0x12;
    iVar25 = iVar31 / (iVar21 >> 9) << 0x12;
    while( true ) {
      if (pbVar28 == pbVar30) break;
      iVar26 = iVar26 + iVar14;
      iVar21 = iVar21 + iVar22;
      iVar31 = iVar31 + iVar15;
      iVar16 = (iVar26 / (iVar21 >> 9)) * 0x40000;
      iVar27 = iVar16 - iVar23 >> 3;
      iVar17 = (iVar31 / (iVar21 >> 9)) * 0x40000;
      iVar18 = iVar17 - iVar25 >> 3;
      pbVar1 = (byte *)(DAT_00825364 + (uint)*pbVar28 * 4);
      uVar24 = (uint)*(byte *)(((iVar25 >> 0x14 & uVar9) << (bVar19 & 0x1f) | iVar23 >> 0x14 & uVar8
                               ) + iVar7);
      pbVar2 = (byte *)(DAT_00825364 + uVar24 * 4);
      param_2 = (int)*(byte *)((uint)*(byte *)(DAT_00825364 + 1 + uVar24 * 4) + iVar12);
      uVar20 = (ushort)*(byte *)((uint)*pbVar2 + iVar11) + sVar4;
      if (0x1f < uVar20) {
        uVar20 = 0x1f;
      }
      param_2 = param_2 + local_4c;
      if (0x1f < (ushort)param_2) {
        param_2 = 0x1f;
      }
      local_20 = (uint)*(byte *)((uint)pbVar2[2] + iVar13) + param_1;
      if (0x1f < (ushort)local_20) {
        local_20 = 0x1f;
      }
      *pbVar28 = *(byte *)(((int)((uint)pbVar1[2] + (local_20 & 0xffff)) >> 1) +
                          DAT_0081d358 +
                          (((int)((uint)*pbVar1 + (uint)uVar20) >> 1) * 0x20 +
                          ((int)((uint)pbVar1[1] + (param_2 & 0xffffU)) >> 1)) * 0x20);
      pbVar1 = (byte *)(DAT_00825364 + (uint)pbVar28[1] * 4);
      uVar24 = (uint)*(byte *)(((iVar25 + iVar18 >> 0x14 & uVar9) << (bVar19 & 0x1f) |
                               iVar23 + iVar27 >> 0x14 & uVar8) + iVar7);
      pbVar2 = (byte *)(DAT_00825364 + uVar24 * 4);
      param_2 = (int)*(byte *)((uint)*(byte *)(DAT_00825364 + 1 + uVar24 * 4) + iVar12);
      uVar20 = (ushort)*(byte *)((uint)*pbVar2 + iVar11) + sVar4;
      if (0x1f < uVar20) {
        uVar20 = 0x1f;
      }
      param_2 = param_2 + local_4c;
      if (0x1f < (ushort)param_2) {
        param_2 = 0x1f;
      }
      local_2c = (uint)*(byte *)((uint)pbVar2[2] + iVar13) + param_1;
      if (0x1f < (ushort)local_2c) {
        local_2c = 0x1f;
      }
      iVar32 = iVar23 + iVar27 + iVar27;
      iVar23 = iVar25 + iVar18 + iVar18;
      pbVar28[1] = *(byte *)(((int)((uint)pbVar1[2] + (local_2c & 0xffff)) >> 1) +
                            DAT_0081d358 +
                            (((int)((uint)*pbVar1 + (uint)uVar20) >> 1) * 0x20 +
                            ((int)((uint)pbVar1[1] + (param_2 & 0xffffU)) >> 1)) * 0x20);
      pbVar1 = (byte *)(DAT_00825364 + (uint)pbVar28[2] * 4);
      uVar24 = (uint)*(byte *)(((iVar23 >> 0x14 & uVar9) << (bVar19 & 0x1f) | iVar32 >> 0x14 & uVar8
                               ) + iVar7);
      pbVar2 = (byte *)(DAT_00825364 + uVar24 * 4);
      param_2 = (int)*(byte *)((uint)*(byte *)(DAT_00825364 + 1 + uVar24 * 4) + iVar12);
      uVar20 = (ushort)*(byte *)((uint)*pbVar2 + iVar11) + sVar4;
      if (0x1f < uVar20) {
        uVar20 = 0x1f;
      }
      param_2 = param_2 + local_4c;
      if (0x1f < (ushort)param_2) {
        param_2 = 0x1f;
      }
      local_2c = (uint)*(byte *)((uint)pbVar2[2] + iVar13) + param_1;
      if (0x1f < (ushort)local_2c) {
        local_2c = 0x1f;
      }
      iVar32 = iVar32 + iVar27;
      iVar23 = iVar23 + iVar18;
      pbVar28[2] = *(byte *)(((int)((uint)pbVar1[2] + (local_2c & 0xffff)) >> 1) +
                            DAT_0081d358 +
                            (((int)((uint)*pbVar1 + (uint)uVar20) >> 1) * 0x20 +
                            ((int)((uint)pbVar1[1] + (param_2 & 0xffffU)) >> 1)) * 0x20);
      pbVar1 = (byte *)(DAT_00825364 + (uint)pbVar28[3] * 4);
      uVar24 = (uint)*(byte *)(((iVar23 >> 0x14 & uVar9) << (bVar19 & 0x1f) | iVar32 >> 0x14 & uVar8
                               ) + iVar7);
      pbVar2 = (byte *)(DAT_00825364 + uVar24 * 4);
      param_2 = (int)*(byte *)((uint)*(byte *)(DAT_00825364 + 1 + uVar24 * 4) + iVar12);
      uVar20 = (ushort)*(byte *)((uint)*pbVar2 + iVar11) + sVar4;
      if (0x1f < uVar20) {
        uVar20 = 0x1f;
      }
      param_2 = param_2 + local_4c;
      if (0x1f < (ushort)param_2) {
        param_2 = 0x1f;
      }
      local_2c = (uint)*(byte *)((uint)pbVar2[2] + iVar13) + param_1;
      if (0x1f < (ushort)local_2c) {
        local_2c = 0x1f;
      }
      iVar32 = iVar32 + iVar27;
      iVar23 = iVar23 + iVar18;
      pbVar28[3] = *(byte *)(((int)((uint)pbVar1[2] + (local_2c & 0xffff)) >> 1) +
                            DAT_0081d358 +
                            (((int)((uint)*pbVar1 + (uint)uVar20) >> 1) * 0x20 +
                            ((int)((uint)pbVar1[1] + (param_2 & 0xffffU)) >> 1)) * 0x20);
      pbVar1 = (byte *)(DAT_00825364 + (uint)pbVar28[4] * 4);
      uVar24 = (uint)*(byte *)(((iVar23 >> 0x14 & uVar9) << (bVar19 & 0x1f) | iVar32 >> 0x14 & uVar8
                               ) + iVar7);
      pbVar2 = (byte *)(DAT_00825364 + uVar24 * 4);
      param_2 = (int)*(byte *)((uint)*(byte *)(DAT_00825364 + 1 + uVar24 * 4) + iVar12);
      uVar20 = (ushort)*(byte *)((uint)*pbVar2 + iVar11) + sVar4;
      if (0x1f < uVar20) {
        uVar20 = 0x1f;
      }
      param_2 = param_2 + local_4c;
      if (0x1f < (ushort)param_2) {
        param_2 = 0x1f;
      }
      local_2c = (uint)*(byte *)((uint)pbVar2[2] + iVar13) + param_1;
      if (0x1f < (ushort)local_2c) {
        local_2c = 0x1f;
      }
      iVar32 = iVar32 + iVar27;
      iVar23 = iVar23 + iVar18;
      pbVar28[4] = *(byte *)(((int)((uint)pbVar1[2] + (local_2c & 0xffff)) >> 1) +
                            DAT_0081d358 +
                            (((int)((uint)*pbVar1 + (uint)uVar20) >> 1) * 0x20 +
                            ((int)((uint)pbVar1[1] + (param_2 & 0xffffU)) >> 1)) * 0x20);
      pbVar1 = (byte *)(DAT_00825364 + (uint)pbVar28[5] * 4);
      uVar24 = (uint)*(byte *)(((iVar23 >> 0x14 & uVar9) << (bVar19 & 0x1f) | iVar32 >> 0x14 & uVar8
                               ) + iVar7);
      pbVar2 = (byte *)(DAT_00825364 + uVar24 * 4);
      param_2 = (int)*(byte *)((uint)*(byte *)(DAT_00825364 + 1 + uVar24 * 4) + iVar12);
      uVar20 = (ushort)*(byte *)((uint)*pbVar2 + iVar11) + sVar4;
      if (0x1f < uVar20) {
        uVar20 = 0x1f;
      }
      param_2 = param_2 + local_4c;
      if (0x1f < (ushort)param_2) {
        param_2 = 0x1f;
      }
      local_2c = (uint)*(byte *)((uint)pbVar2[2] + iVar13) + param_1;
      if (0x1f < (ushort)local_2c) {
        local_2c = 0x1f;
      }
      iVar32 = iVar32 + iVar27;
      iVar23 = iVar23 + iVar18;
      pbVar28[5] = *(byte *)(((int)((uint)pbVar1[2] + (local_2c & 0xffff)) >> 1) +
                            DAT_0081d358 +
                            (((int)((uint)*pbVar1 + (uint)uVar20) >> 1) * 0x20 +
                            ((int)((uint)pbVar1[1] + (param_2 & 0xffffU)) >> 1)) * 0x20);
      pbVar1 = (byte *)(DAT_00825364 + (uint)pbVar28[6] * 4);
      uVar24 = (uint)*(byte *)(((iVar23 >> 0x14 & uVar9) << (bVar19 & 0x1f) | iVar32 >> 0x14 & uVar8
                               ) + iVar7);
      pbVar2 = (byte *)(DAT_00825364 + uVar24 * 4);
      param_2 = (int)*(byte *)((uint)*(byte *)(DAT_00825364 + 1 + uVar24 * 4) + iVar12);
      uVar20 = (ushort)*(byte *)((uint)*pbVar2 + iVar11) + sVar4;
      if (0x1f < uVar20) {
        uVar20 = 0x1f;
      }
      param_2 = param_2 + local_4c;
      if (0x1f < (ushort)param_2) {
        param_2 = 0x1f;
      }
      local_2c = (uint)*(byte *)((uint)pbVar2[2] + iVar13) + param_1;
      if (0x1f < (ushort)local_2c) {
        local_2c = 0x1f;
      }
      param_2 = (int)((uint)pbVar1[1] + (param_2 & 0xffffU)) >> 1;
      pbVar28[6] = *(byte *)(((int)((uint)pbVar1[2] + (local_2c & 0xffff)) >> 1) +
                            DAT_0081d358 +
                            (((int)((uint)*pbVar1 + (uint)uVar20) >> 1) * 0x20 + param_2) * 0x20);
      pbVar1 = (byte *)(DAT_00825364 + (uint)pbVar28[7] * 4);
      pbVar2 = (byte *)(DAT_00825364 +
                       (uint)*(byte *)(((iVar23 + iVar18 >> 0x14 & uVar9) << (bVar19 & 0x1f) |
                                       iVar27 + iVar32 >> 0x14 & uVar8) + iVar7) * 4);
      uVar20 = (ushort)*(byte *)((uint)*pbVar2 + iVar11) + sVar4;
      if (0x1f < uVar20) {
        uVar20 = 0x1f;
      }
      uVar24 = *(byte *)((uint)pbVar2[1] + iVar12) + local_4c;
      if (0x1f < (ushort)uVar24) {
        uVar24 = 0x1f;
      }
      uVar33 = (uint)*(byte *)((uint)pbVar2[2] + iVar13) + param_1;
      if (0x1f < (ushort)uVar33) {
        uVar33 = 0x1f;
      }
      pbVar28[7] = *(byte *)(((int)((uint)pbVar1[2] + (uVar33 & 0xffff)) >> 1) +
                            DAT_0081d358 +
                            (((int)((uint)*pbVar1 + (uint)uVar20) >> 1) * 0x20 +
                            ((int)((uint)pbVar1[1] + (uVar24 & 0xffff)) >> 1)) * 0x20);
      pbVar28 = pbVar28 + 8;
      iVar23 = iVar16;
      iVar25 = iVar17;
    }
    uVar29 = uVar29 & 7;
    if (uVar29 != 0) {
      iVar22 = (int)(iVar21 + (iVar22 >> 3) * uVar29) >> 9;
      iVar21 = (((int)((iVar14 >> 3) * uVar29 + iVar26) / iVar22) * 0x40000 - iVar23) / (int)uVar29;
      iVar31 = (((int)((iVar15 >> 3) * uVar29 + iVar31) / iVar22) * 0x40000 - iVar25) / (int)uVar29;
      pbVar30 = pbVar28;
      switch(uVar29) {
      case 7:
        bVar3 = *(byte *)(((iVar25 >> 0x14 & uVar9) << (bVar19 & 0x1f) | iVar23 >> 0x14 & uVar8) +
                         iVar7);
        param_2._1_3_ = (undefined3)((uint)param_2 >> 8);
        param_2 = CONCAT31(param_2._1_3_,bVar3);
        pbVar1 = (byte *)(DAT_00825364 + (uint)*pbVar28 * 4);
        pbVar30 = (byte *)(DAT_00825364 + (uint)bVar3 * 4);
        uVar20 = (ushort)*(byte *)((uint)*pbVar30 + iVar11) + sVar4;
        if (0x1f < uVar20) {
          uVar20 = 0x1f;
        }
        uVar29 = *(byte *)((uint)*(byte *)(DAT_00825364 + 1 + (uint)bVar3 * 4) + iVar12) + local_4c;
        if (0x1f < (ushort)uVar29) {
          uVar29 = 0x1f;
        }
        uVar24 = (uint)*(byte *)((uint)pbVar30[2] + iVar13) + param_1;
        if (0x1f < (ushort)uVar24) {
          uVar24 = 0x1f;
        }
        pbVar30 = pbVar28 + 1;
        *pbVar28 = *(byte *)(((int)((uint)pbVar1[2] + (uVar24 & 0xffff)) >> 1) +
                            DAT_0081d358 +
                            (((int)((uint)uVar20 + (uint)*pbVar1) >> 1) * 0x20 +
                            ((int)((uint)pbVar1[1] + (uVar29 & 0xffff)) >> 1)) * 0x20);
        iVar23 = iVar21 + iVar23;
        iVar25 = iVar31 + iVar25;
      case 6:
        bVar3 = *(byte *)(((iVar25 >> 0x14 & uVar9) << (bVar19 & 0x1f) | iVar23 >> 0x14 & uVar8) +
                         iVar7);
        param_2 = CONCAT31(param_2._1_3_,bVar3);
        pbVar28 = (byte *)(DAT_00825364 + (uint)*pbVar30 * 4);
        pbVar1 = (byte *)(DAT_00825364 + (uint)bVar3 * 4);
        uVar20 = (ushort)*(byte *)((uint)*pbVar1 + iVar11) + sVar4;
        if (0x1f < uVar20) {
          uVar20 = 0x1f;
        }
        uVar29 = *(byte *)((uint)*(byte *)(DAT_00825364 + 1 + (uint)bVar3 * 4) + iVar12) + local_4c;
        if (0x1f < (ushort)uVar29) {
          uVar29 = 0x1f;
        }
        local_8 = (uint)*(byte *)((uint)pbVar1[2] + iVar13) + param_1;
        if (0x1f < (ushort)local_8) {
          local_8 = 0x1f;
        }
        *pbVar30 = *(byte *)(((int)((uint)pbVar28[2] + (local_8 & 0xffff)) >> 1) +
                            DAT_0081d358 +
                            (((int)((uint)uVar20 + (uint)*pbVar28) >> 1) * 0x20 +
                            ((int)((uint)pbVar28[1] + (uVar29 & 0xffff)) >> 1)) * 0x20);
        iVar23 = iVar23 + iVar21;
        iVar25 = iVar25 + iVar31;
        pbVar28 = pbVar30 + 1;
      case 5:
        bVar3 = *(byte *)(((iVar25 >> 0x14 & uVar9) << (bVar19 & 0x1f) | iVar23 >> 0x14 & uVar8) +
                         iVar7);
        param_2 = CONCAT31(param_2._1_3_,bVar3);
        pbVar30 = (byte *)(DAT_00825364 + (uint)*pbVar28 * 4);
        pbVar1 = (byte *)(DAT_00825364 + (uint)bVar3 * 4);
        uVar20 = (ushort)*(byte *)((uint)*pbVar1 + iVar11) + sVar4;
        if (0x1f < uVar20) {
          uVar20 = 0x1f;
        }
        uVar29 = *(byte *)((uint)*(byte *)(DAT_00825364 + 1 + (uint)bVar3 * 4) + iVar12) + local_4c;
        if (0x1f < (ushort)uVar29) {
          uVar29 = 0x1f;
        }
        local_8 = (uint)*(byte *)((uint)pbVar1[2] + iVar13) + param_1;
        if (0x1f < (ushort)local_8) {
          local_8 = 0x1f;
        }
        *pbVar28 = *(byte *)(((int)((uint)pbVar30[2] + (local_8 & 0xffff)) >> 1) +
                            DAT_0081d358 +
                            (((int)((uint)uVar20 + (uint)*pbVar30) >> 1) * 0x20 +
                            ((int)((uint)pbVar30[1] + (uVar29 & 0xffff)) >> 1)) * 0x20);
        iVar23 = iVar23 + iVar21;
        iVar25 = iVar25 + iVar31;
        pbVar28 = pbVar28 + 1;
      case 4:
        bVar3 = *(byte *)(((iVar25 >> 0x14 & uVar9) << (bVar19 & 0x1f) | iVar23 >> 0x14 & uVar8) +
                         iVar7);
        param_2 = CONCAT31(param_2._1_3_,bVar3);
        pbVar30 = (byte *)(DAT_00825364 + (uint)*pbVar28 * 4);
        pbVar1 = (byte *)(DAT_00825364 + (uint)bVar3 * 4);
        uVar20 = (ushort)*(byte *)((uint)*pbVar1 + iVar11) + sVar4;
        if (0x1f < uVar20) {
          uVar20 = 0x1f;
        }
        uVar29 = *(byte *)((uint)*(byte *)(DAT_00825364 + 1 + (uint)bVar3 * 4) + iVar12) + local_4c;
        if (0x1f < (ushort)uVar29) {
          uVar29 = 0x1f;
        }
        local_8 = (uint)*(byte *)((uint)pbVar1[2] + iVar13) + param_1;
        if (0x1f < (ushort)local_8) {
          local_8 = 0x1f;
        }
        *pbVar28 = *(byte *)(((int)((uint)pbVar30[2] + (local_8 & 0xffff)) >> 1) +
                            DAT_0081d358 +
                            (((int)((uint)uVar20 + (uint)*pbVar30) >> 1) * 0x20 +
                            ((int)((uint)pbVar30[1] + (uVar29 & 0xffff)) >> 1)) * 0x20);
        iVar23 = iVar23 + iVar21;
        iVar25 = iVar25 + iVar31;
        pbVar28 = pbVar28 + 1;
      case 3:
        bVar3 = *(byte *)(((iVar25 >> 0x14 & uVar9) << (bVar19 & 0x1f) | iVar23 >> 0x14 & uVar8) +
                         iVar7);
        param_2 = CONCAT31(param_2._1_3_,bVar3);
        pbVar30 = (byte *)(DAT_00825364 + (uint)*pbVar28 * 4);
        pbVar1 = (byte *)(DAT_00825364 + (uint)bVar3 * 4);
        uVar20 = (ushort)*(byte *)((uint)*pbVar1 + iVar11) + sVar4;
        if (0x1f < uVar20) {
          uVar20 = 0x1f;
        }
        local_4c = *(byte *)((uint)*(byte *)(DAT_00825364 + 1 + (uint)bVar3 * 4) + iVar12) +
                   local_4c;
        if (0x1f < (ushort)local_4c) {
          local_4c = 0x1f;
        }
        local_8 = (uint)*(byte *)((uint)pbVar1[2] + iVar13) + param_1;
        if (0x1f < (ushort)local_8) {
          local_8 = 0x1f;
        }
        *pbVar28 = *(byte *)(((int)((uint)pbVar30[2] + (local_8 & 0xffff)) >> 1) +
                            DAT_0081d358 +
                            (((int)((uint)uVar20 + (uint)*pbVar30) >> 1) * 0x20 +
                            ((int)((uint)pbVar30[1] + (local_4c & 0xffff)) >> 1)) * 0x20);
        iVar23 = iVar23 + iVar21;
        iVar25 = iVar25 + iVar31;
        pbVar28 = pbVar28 + 1;
      case 2:
        uVar29 = iVar23 >> 0x14 & uVar8;
        param_2 = CONCAT31(param_2._1_3_,
                           *(undefined1 *)
                            (((iVar25 >> 0x14 & uVar9) << (bVar19 & 0x1f) | uVar29) + iVar7));
        FUN_00544d80((byte *)&param_2,iVar11,iVar12,iVar13,sVar4,uVar5,uVar6,
                     CONCAT31((int3)(uVar29 >> 8),*pbVar28));
        *pbVar28 = (byte)param_2;
        iVar23 = iVar23 + iVar21;
        iVar25 = iVar25 + iVar31;
        pbVar28 = pbVar28 + 1;
      case 1:
        param_2 = CONCAT31(param_2._1_3_,
                           *(undefined1 *)
                            (((iVar25 >> 0x14 & uVar9) << (bVar19 & 0x1f) | iVar23 >> 0x14 & uVar8)
                            + iVar7));
        FUN_00544d80((byte *)&param_2,iVar11,iVar12,iVar13,sVar4,uVar5,uVar6,
                     CONCAT31((int3)(uVar8 >> 8),*pbVar28));
        *pbVar28 = (byte)param_2;
      }
    }
  }
  return;
}


