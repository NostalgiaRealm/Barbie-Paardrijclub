
/* ==== FUN_00553f40 @ 00553f40 ==== 
 * signature: undefined __thiscall FUN_00553f40(void * this, int param_1, uint param_2)
 * body: 00553f40-005551eb
 */

void __thiscall FUN_00553f40(void *this,int param_1,uint param_2)

{
  byte *pbVar1;
  byte *pbVar2;
  byte bVar3;
  ushort uVar4;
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
  ushort uVar15;
  uint uVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  byte bVar23;
  int iVar24;
  uint uVar25;
  int iVar26;
  int iVar27;
  int iVar28;
  int iVar29;
  int iVar30;
  uint uVar31;
  byte *pbVar32;
  byte *pbVar33;
  longlong lVar34;
  longlong lVar35;
  uint local_54;
  uint local_2c;
  uint local_1c;
  uint local_8;
  uint local_4;
  
  iVar27 = param_1;
  iVar7 = *(int *)((int)this + 0xc);
  uVar8 = *(uint *)((int)this + 0x10);
  uVar9 = *(uint *)((int)this + 0x14);
  uVar10 = *(undefined4 *)((int)this + 0x18);
  lVar34 = __ftol();
  lVar35 = __ftol();
  uVar16 = (int)lVar35 - (int)lVar34;
  if (uVar16 != 0) {
    iVar11 = *(int *)((int)this + 0x20);
    iVar12 = *(int *)((int)this + 0x1c);
    iVar13 = *(int *)((int)this + 0x24);
    iVar14 = *(int *)((int)this + 0x30);
    uVar4 = *(ushort *)((int)this + 0x2a);
    local_54 = (uint)uVar4;
    sVar5 = *(short *)((int)this + 0x28);
    uVar6 = *(ushort *)((int)this + 0x2c);
    pbVar32 = (byte *)((int)lVar34 + *(int *)this);
    iVar29 = *(int *)(param_1 + 0x1c);
    iVar28 = *(int *)(param_1 + 0x18);
    param_1 = (int)uVar6;
    iVar24 = *(int *)(iVar27 + 0x20);
    iVar17 = ((*(int *)(param_2 + 0x18) - iVar28) / (int)uVar16) * 8;
    iVar18 = ((*(int *)(param_2 + 0x1c) - iVar29) / (int)uVar16) * 8;
    iVar26 = ((*(int *)(param_2 + 0x20) - iVar24) / (int)uVar16) * 8;
    bVar23 = (byte)uVar10;
    pbVar33 = pbVar32;
    iVar27 = iVar28 / (iVar24 >> 9) << 0x12;
    iVar30 = iVar29 / (iVar24 >> 9) << 0x12;
    while( true ) {
      if (pbVar33 == pbVar32 + (uVar16 & 0xfffffff8)) break;
      iVar28 = iVar28 + iVar17;
      iVar29 = iVar29 + iVar18;
      iVar24 = iVar24 + iVar26;
      iVar19 = (iVar28 / (iVar24 >> 9)) * 0x40000;
      iVar20 = (iVar29 / (iVar24 >> 9)) * 0x40000;
      iVar21 = iVar19 - iVar27 >> 3;
      iVar22 = iVar20 - iVar30 >> 3;
      pbVar1 = (byte *)(DAT_00825364 + (uint)*pbVar33 * 4);
      uVar31 = (uint)*(byte *)(((iVar30 >> 0x14 & uVar9) << (bVar23 & 0x1f) | iVar27 >> 0x14 & uVar8
                               ) + iVar7);
      pbVar2 = (byte *)(DAT_00825364 + uVar31 * 4);
      param_2 = (uint)*(byte *)((uint)*(byte *)(DAT_00825364 + 1 + uVar31 * 4) + iVar11);
      uVar15 = (ushort)*(byte *)((uint)*pbVar2 + iVar12) + sVar5;
      if (0x1f < uVar15) {
        uVar15 = 0x1f;
      }
      param_2 = param_2 + local_54;
      if (0x1f < (ushort)param_2) {
        param_2 = 0x1f;
      }
      local_1c = (uint)*(byte *)((uint)pbVar2[2] + iVar13) + param_1;
      if (0x1f < (ushort)local_1c) {
        local_1c = 0x1f;
      }
      param_2 = (uint)*(byte *)((param_2 & 0xffff) * 0x20 + iVar14 + (uint)pbVar1[1]);
      *pbVar33 = *(byte *)((uint)*(byte *)((local_1c & 0xffff) * 0x20 + iVar14 + (uint)pbVar1[2]) +
                          DAT_0081d358 +
                          ((uint)*(byte *)((uint)*pbVar1 + iVar14 + (uint)uVar15 * 0x20) * 0x20 +
                          param_2) * 0x20);
      pbVar1 = (byte *)(DAT_00825364 + (uint)pbVar33[1] * 4);
      uVar31 = (uint)*(byte *)(((iVar30 + iVar22 >> 0x14 & uVar9) << (bVar23 & 0x1f) |
                               iVar27 + iVar21 >> 0x14 & uVar8) + iVar7);
      pbVar2 = (byte *)(DAT_00825364 + uVar31 * 4);
      param_2 = (uint)*(byte *)((uint)*(byte *)(DAT_00825364 + 1 + uVar31 * 4) + iVar11);
      uVar15 = (ushort)*(byte *)((uint)*pbVar2 + iVar12) + sVar5;
      if (0x1f < uVar15) {
        uVar15 = 0x1f;
      }
      param_2 = param_2 + local_54;
      if (0x1f < (ushort)param_2) {
        param_2 = 0x1f;
      }
      local_1c = (uint)*(byte *)((uint)pbVar2[2] + iVar13) + param_1;
      if (0x1f < (ushort)local_1c) {
        local_1c = 0x1f;
      }
      local_4 = (uint)*(byte *)((uint)*pbVar1 + iVar14 + (uint)uVar15 * 0x20);
      param_2 = (uint)*(byte *)((uint)pbVar1[1] + iVar14 + (param_2 & 0xffff) * 0x20);
      iVar30 = iVar30 + iVar22 + iVar22;
      pbVar33[1] = *(byte *)((uint)*(byte *)((uint)pbVar1[2] + iVar14 + (local_1c & 0xffff) * 0x20)
                            + DAT_0081d358 + (local_4 * 0x20 + param_2) * 0x20);
      iVar27 = iVar27 + iVar21 + iVar21;
      pbVar1 = (byte *)(DAT_00825364 + (uint)pbVar33[2] * 4);
      uVar31 = (uint)*(byte *)(((iVar30 >> 0x14 & uVar9) << (bVar23 & 0x1f) | iVar27 >> 0x14 & uVar8
                               ) + iVar7);
      pbVar2 = (byte *)(DAT_00825364 + uVar31 * 4);
      param_2 = (uint)*(byte *)((uint)*(byte *)(DAT_00825364 + 1 + uVar31 * 4) + iVar11);
      uVar15 = (ushort)*(byte *)((uint)*pbVar2 + iVar12) + sVar5;
      if (0x1f < uVar15) {
        uVar15 = 0x1f;
      }
      param_2 = param_2 + local_54;
      if (0x1f < (ushort)param_2) {
        param_2 = 0x1f;
      }
      local_1c = (uint)*(byte *)((uint)pbVar2[2] + iVar13) + param_1;
      if (0x1f < (ushort)local_1c) {
        local_1c = 0x1f;
      }
      local_4 = (uint)*(byte *)((uint)*pbVar1 + iVar14 + (uint)uVar15 * 0x20);
      param_2 = (uint)*(byte *)((uint)pbVar1[1] + iVar14 + (param_2 & 0xffff) * 0x20);
      iVar30 = iVar30 + iVar22;
      pbVar33[2] = *(byte *)((uint)*(byte *)((uint)pbVar1[2] + iVar14 + (local_1c & 0xffff) * 0x20)
                            + DAT_0081d358 + (local_4 * 0x20 + param_2) * 0x20);
      iVar27 = iVar27 + iVar21;
      pbVar1 = (byte *)(DAT_00825364 + (uint)pbVar33[3] * 4);
      uVar31 = (uint)*(byte *)(((iVar30 >> 0x14 & uVar9) << (bVar23 & 0x1f) | iVar27 >> 0x14 & uVar8
                               ) + iVar7);
      pbVar2 = (byte *)(DAT_00825364 + uVar31 * 4);
      param_2 = (uint)*(byte *)((uint)*(byte *)(DAT_00825364 + 1 + uVar31 * 4) + iVar11);
      uVar15 = (ushort)*(byte *)((uint)*pbVar2 + iVar12) + sVar5;
      if (0x1f < uVar15) {
        uVar15 = 0x1f;
      }
      param_2 = param_2 + local_54;
      if (0x1f < (ushort)param_2) {
        param_2 = 0x1f;
      }
      local_1c = (uint)*(byte *)((uint)pbVar2[2] + iVar13) + param_1;
      if (0x1f < (ushort)local_1c) {
        local_1c = 0x1f;
      }
      local_4 = (uint)*(byte *)((uint)*pbVar1 + iVar14 + (uint)uVar15 * 0x20);
      param_2 = (uint)*(byte *)((uint)pbVar1[1] + iVar14 + (param_2 & 0xffff) * 0x20);
      iVar30 = iVar30 + iVar22;
      pbVar33[3] = *(byte *)((uint)*(byte *)((uint)pbVar1[2] + iVar14 + (local_1c & 0xffff) * 0x20)
                            + DAT_0081d358 + (local_4 * 0x20 + param_2) * 0x20);
      iVar27 = iVar27 + iVar21;
      pbVar1 = (byte *)(DAT_00825364 + (uint)pbVar33[4] * 4);
      uVar31 = (uint)*(byte *)(((iVar30 >> 0x14 & uVar9) << (bVar23 & 0x1f) | iVar27 >> 0x14 & uVar8
                               ) + iVar7);
      pbVar2 = (byte *)(DAT_00825364 + uVar31 * 4);
      param_2 = (uint)*(byte *)((uint)*(byte *)(DAT_00825364 + 1 + uVar31 * 4) + iVar11);
      uVar15 = (ushort)*(byte *)((uint)*pbVar2 + iVar12) + sVar5;
      if (0x1f < uVar15) {
        uVar15 = 0x1f;
      }
      param_2 = param_2 + local_54;
      if (0x1f < (ushort)param_2) {
        param_2 = 0x1f;
      }
      local_1c = (uint)*(byte *)((uint)pbVar2[2] + iVar13) + param_1;
      if (0x1f < (ushort)local_1c) {
        local_1c = 0x1f;
      }
      param_2 = (uint)*(byte *)((param_2 & 0xffff) * 0x20 + iVar14 + (uint)pbVar1[1]);
      iVar30 = iVar30 + iVar22;
      pbVar33[4] = *(byte *)((uint)*(byte *)((local_1c & 0xffff) * 0x20 + iVar14 + (uint)pbVar1[2])
                            + DAT_0081d358 +
                              ((uint)*(byte *)((uint)*pbVar1 + iVar14 + (uint)uVar15 * 0x20) * 0x20
                              + param_2) * 0x20);
      iVar27 = iVar27 + iVar21;
      pbVar1 = (byte *)(DAT_00825364 + (uint)pbVar33[5] * 4);
      uVar31 = (uint)*(byte *)(((iVar30 >> 0x14 & uVar9) << (bVar23 & 0x1f) | iVar27 >> 0x14 & uVar8
                               ) + iVar7);
      pbVar2 = (byte *)(DAT_00825364 + uVar31 * 4);
      param_2 = (uint)*(byte *)((uint)*(byte *)(DAT_00825364 + 1 + uVar31 * 4) + iVar11);
      uVar15 = (ushort)*(byte *)((uint)*pbVar2 + iVar12) + sVar5;
      if (0x1f < uVar15) {
        uVar15 = 0x1f;
      }
      param_2 = param_2 + local_54;
      if (0x1f < (ushort)param_2) {
        param_2 = 0x1f;
      }
      local_1c = (uint)*(byte *)((uint)pbVar2[2] + iVar13) + param_1;
      if (0x1f < (ushort)local_1c) {
        local_1c = 0x1f;
      }
      param_2 = (uint)*(byte *)((param_2 & 0xffff) * 0x20 + iVar14 + (uint)pbVar1[1]);
      iVar30 = iVar30 + iVar22;
      pbVar33[5] = *(byte *)((uint)*(byte *)((local_1c & 0xffff) * 0x20 + iVar14 + (uint)pbVar1[2])
                            + DAT_0081d358 +
                              ((uint)*(byte *)((uint)*pbVar1 + iVar14 + (uint)uVar15 * 0x20) * 0x20
                              + param_2) * 0x20);
      iVar27 = iVar27 + iVar21;
      pbVar1 = (byte *)(DAT_00825364 + (uint)pbVar33[6] * 4);
      uVar31 = (uint)*(byte *)(((iVar30 >> 0x14 & uVar9) << (bVar23 & 0x1f) | iVar27 >> 0x14 & uVar8
                               ) + iVar7);
      pbVar2 = (byte *)(DAT_00825364 + uVar31 * 4);
      param_2 = (uint)*(byte *)((uint)*(byte *)(DAT_00825364 + 1 + uVar31 * 4) + iVar11);
      uVar15 = (ushort)*(byte *)((uint)*pbVar2 + iVar12) + sVar5;
      if (0x1f < uVar15) {
        uVar15 = 0x1f;
      }
      param_2 = param_2 + local_54;
      if (0x1f < (ushort)param_2) {
        param_2 = 0x1f;
      }
      local_1c = (uint)*(byte *)((uint)pbVar2[2] + iVar13) + param_1;
      if (0x1f < (ushort)local_1c) {
        local_1c = 0x1f;
      }
      param_2 = (uint)*(byte *)((param_2 & 0xffff) * 0x20 + iVar14 + (uint)pbVar1[1]);
      pbVar33[6] = *(byte *)((uint)*(byte *)((local_1c & 0xffff) * 0x20 + iVar14 + (uint)pbVar1[2])
                            + DAT_0081d358 +
                              ((uint)*(byte *)((uint)*pbVar1 + iVar14 + (uint)uVar15 * 0x20) * 0x20
                              + param_2) * 0x20);
      pbVar1 = (byte *)(DAT_00825364 + (uint)pbVar33[7] * 4);
      pbVar2 = (byte *)(DAT_00825364 +
                       (uint)*(byte *)(((iVar30 + iVar22 >> 0x14 & uVar9) << (bVar23 & 0x1f) |
                                       iVar21 + iVar27 >> 0x14 & uVar8) + iVar7) * 4);
      uVar15 = (ushort)*(byte *)((uint)*pbVar2 + iVar12) + sVar5;
      if (0x1f < uVar15) {
        uVar15 = 0x1f;
      }
      uVar31 = *(byte *)((uint)pbVar2[1] + iVar11) + local_54;
      if (0x1f < (ushort)uVar31) {
        uVar31 = 0x1f;
      }
      uVar25 = (uint)*(byte *)((uint)pbVar2[2] + iVar13) + param_1;
      if (0x1f < (ushort)uVar25) {
        uVar25 = 0x1f;
      }
      pbVar33[7] = *(byte *)((uint)*(byte *)((uint)pbVar1[2] + iVar14 + (uVar25 & 0xffff) * 0x20) +
                            DAT_0081d358 +
                            ((uint)*(byte *)((uint)*pbVar1 + iVar14 + (uint)uVar15 * 0x20) * 0x20 +
                            (uint)*(byte *)((uint)pbVar1[1] + iVar14 + (uVar31 & 0xffff) * 0x20)) *
                            0x20);
      pbVar33 = pbVar33 + 8;
      iVar27 = iVar19;
      iVar30 = iVar20;
    }
    uVar16 = uVar16 & 7;
    if (uVar16 != 0) {
      iVar24 = iVar24 + (iVar26 >> 3) * uVar16;
      param_2 = iVar24 >> 9;
      iVar28 = (((int)((iVar17 >> 3) * uVar16 + iVar28) / (int)param_2) * 0x40000 - iVar27) /
               (int)uVar16;
      iVar29 = ((int)((iVar18 >> 3) * uVar16 + iVar29) / (int)param_2) * 0x40000 - iVar30;
      iVar17 = iVar29 / (int)uVar16;
      iVar29 = iVar29 % (int)uVar16;
      pbVar32 = pbVar33;
      switch(uVar16) {
      case 7:
        bVar3 = *(byte *)(((iVar30 >> 0x14 & uVar9) << (bVar23 & 0x1f) | iVar27 >> 0x14 & uVar8) +
                         iVar7);
        param_2._1_3_ = (int3)(iVar24 >> 0x11);
        param_2 = CONCAT31(param_2._1_3_,bVar3);
        pbVar1 = (byte *)(DAT_00825364 + (uint)*pbVar33 * 4);
        pbVar32 = (byte *)(DAT_00825364 + (uint)bVar3 * 4);
        uVar15 = (ushort)*(byte *)((uint)*pbVar32 + iVar12) + sVar5;
        if (0x1f < uVar15) {
          uVar15 = 0x1f;
        }
        uVar16 = *(byte *)((uint)pbVar32[1] + iVar11) + local_54;
        if (0x1f < (ushort)uVar16) {
          uVar16 = 0x1f;
        }
        uVar31 = (uint)*(byte *)((uint)pbVar32[2] + iVar13) + param_1;
        if (0x1f < (ushort)uVar31) {
          uVar31 = 0x1f;
        }
        pbVar32 = pbVar33 + 1;
        *pbVar33 = *(byte *)((uint)*(byte *)((uint)pbVar1[2] + iVar14 + (uVar31 & 0xffff) * 0x20) +
                            DAT_0081d358 +
                            ((uint)*(byte *)((uint)*pbVar1 + iVar14 + (uint)uVar15 * 0x20) * 0x20 +
                            (uint)*(byte *)((uint)pbVar1[1] + iVar14 + (uVar16 & 0xffff) * 0x20)) *
                            0x20);
        iVar27 = iVar28 + iVar27;
        iVar30 = iVar17 + iVar30;
      case 6:
        bVar3 = *(byte *)(((iVar30 >> 0x14 & uVar9) << (bVar23 & 0x1f) | iVar27 >> 0x14 & uVar8) +
                         iVar7);
        param_2 = CONCAT31(param_2._1_3_,bVar3);
        pbVar33 = (byte *)(DAT_00825364 + (uint)*pbVar32 * 4);
        pbVar1 = (byte *)(DAT_00825364 + (uint)bVar3 * 4);
        local_2c = (uint)*(byte *)((uint)*(byte *)(DAT_00825364 + 1 + (uint)bVar3 * 4) + iVar11);
        uVar15 = (ushort)*(byte *)((uint)*pbVar1 + iVar12) + sVar5;
        if (0x1f < uVar15) {
          uVar15 = 0x1f;
        }
        local_2c = local_2c + local_54;
        if (0x1f < (ushort)local_2c) {
          local_2c = 0x1f;
        }
        local_8 = (uint)*(byte *)((uint)pbVar1[2] + iVar13) + param_1;
        if (0x1f < (ushort)local_8) {
          local_8 = 0x1f;
        }
        local_4 = (uint)*(byte *)((uint)*pbVar33 + iVar14 + (uint)uVar15 * 0x20);
        *pbVar32 = *(byte *)((uint)*(byte *)((uint)pbVar33[2] + iVar14 + (local_8 & 0xffff) * 0x20)
                            + DAT_0081d358 +
                              (local_4 * 0x20 +
                              (uint)*(byte *)((uint)pbVar33[1] + iVar14 + (local_2c & 0xffff) * 0x20
                                             )) * 0x20);
        iVar27 = iVar27 + iVar28;
        iVar30 = iVar30 + iVar17;
        pbVar33 = pbVar32 + 1;
      case 5:
        bVar3 = *(byte *)(((iVar30 >> 0x14 & uVar9) << (bVar23 & 0x1f) | iVar27 >> 0x14 & uVar8) +
                         iVar7);
        param_2 = CONCAT31(param_2._1_3_,bVar3);
        pbVar32 = (byte *)(DAT_00825364 + (uint)*pbVar33 * 4);
        pbVar1 = (byte *)(DAT_00825364 + (uint)bVar3 * 4);
        local_2c = (uint)*(byte *)((uint)*(byte *)(DAT_00825364 + 1 + (uint)bVar3 * 4) + iVar11);
        uVar15 = (ushort)*(byte *)((uint)*pbVar1 + iVar12) + sVar5;
        if (0x1f < uVar15) {
          uVar15 = 0x1f;
        }
        local_2c = local_2c + local_54;
        if (0x1f < (ushort)local_2c) {
          local_2c = 0x1f;
        }
        local_8 = (uint)*(byte *)((uint)pbVar1[2] + iVar13) + param_1;
        if (0x1f < (ushort)local_8) {
          local_8 = 0x1f;
        }
        local_4 = (uint)*(byte *)((uint)*pbVar32 + iVar14 + (uint)uVar15 * 0x20);
        *pbVar33 = *(byte *)((uint)*(byte *)((uint)pbVar32[2] + iVar14 + (local_8 & 0xffff) * 0x20)
                            + DAT_0081d358 +
                              (local_4 * 0x20 +
                              (uint)*(byte *)((uint)pbVar32[1] + iVar14 + (local_2c & 0xffff) * 0x20
                                             )) * 0x20);
        iVar27 = iVar27 + iVar28;
        iVar30 = iVar30 + iVar17;
        pbVar33 = pbVar33 + 1;
      case 4:
        bVar3 = *(byte *)(((iVar30 >> 0x14 & uVar9) << (bVar23 & 0x1f) | iVar27 >> 0x14 & uVar8) +
                         iVar7);
        param_2 = CONCAT31(param_2._1_3_,bVar3);
        pbVar32 = (byte *)(DAT_00825364 + (uint)*pbVar33 * 4);
        pbVar1 = (byte *)(DAT_00825364 + (uint)bVar3 * 4);
        local_2c = (uint)*(byte *)((uint)*(byte *)(DAT_00825364 + 1 + (uint)bVar3 * 4) + iVar11);
        uVar15 = (ushort)*(byte *)((uint)*pbVar1 + iVar12) + sVar5;
        if (0x1f < uVar15) {
          uVar15 = 0x1f;
        }
        local_2c = local_2c + local_54;
        if (0x1f < (ushort)local_2c) {
          local_2c = 0x1f;
        }
        local_8 = (uint)*(byte *)((uint)pbVar1[2] + iVar13) + param_1;
        if (0x1f < (ushort)local_8) {
          local_8 = 0x1f;
        }
        *pbVar33 = *(byte *)((uint)*(byte *)((local_8 & 0xffff) * 0x20 + iVar14 + (uint)pbVar32[2])
                            + DAT_0081d358 +
                              ((uint)*(byte *)((uint)*pbVar32 + iVar14 + (uint)uVar15 * 0x20) * 0x20
                              + (uint)*(byte *)((local_2c & 0xffff) * 0x20 +
                                               iVar14 + (uint)pbVar32[1])) * 0x20);
        iVar27 = iVar27 + iVar28;
        iVar30 = iVar30 + iVar17;
        pbVar33 = pbVar33 + 1;
      case 3:
        uVar16 = iVar27 >> 0x14 & uVar8;
        param_2 = CONCAT31(param_2._1_3_,
                           *(undefined1 *)
                            (((iVar30 >> 0x14 & uVar9) << (bVar23 & 0x1f) | uVar16) + iVar7));
        FUN_00555210((byte *)&param_2,iVar12,iVar11,iVar13,sVar5,uVar4,uVar6,
                     CONCAT31((int3)(uVar16 >> 8),*pbVar33),iVar14);
        *pbVar33 = (byte)param_2;
        iVar27 = iVar27 + iVar28;
        iVar30 = iVar30 + iVar17;
        pbVar33 = pbVar33 + 1;
      case 2:
        uVar16 = iVar27 >> 0x14 & uVar8;
        param_2 = CONCAT31(param_2._1_3_,
                           *(undefined1 *)
                            (((iVar30 >> 0x14 & uVar9) << (bVar23 & 0x1f) | uVar16) + iVar7));
        FUN_00555210((byte *)&param_2,iVar12,iVar11,iVar13,sVar5,uVar4,uVar6,
                     CONCAT31((int3)(uVar16 >> 8),*pbVar33),iVar14);
        *pbVar33 = (byte)param_2;
        iVar27 = iVar27 + iVar28;
        iVar30 = iVar30 + iVar17;
        pbVar33 = pbVar33 + 1;
        iVar29 = iVar28;
      case 1:
        param_2 = CONCAT31(param_2._1_3_,
                           *(undefined1 *)
                            (((iVar30 >> 0x14 & uVar9) << (bVar23 & 0x1f) | iVar27 >> 0x14 & uVar8)
                            + iVar7));
        FUN_00555210((byte *)&param_2,iVar12,iVar11,iVar13,sVar5,uVar4,uVar6,
                     CONCAT31((int3)((uint)iVar29 >> 8),*pbVar33),iVar14);
        *pbVar33 = (byte)param_2;
      }
    }
  }
  return;
}


