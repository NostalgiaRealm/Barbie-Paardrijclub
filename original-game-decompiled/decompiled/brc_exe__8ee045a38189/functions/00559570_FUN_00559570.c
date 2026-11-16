
/* ==== FUN_00559570 @ 00559570 ==== 
 * signature: undefined __thiscall FUN_00559570(void * this, int param_1, uint param_2)
 * body: 00559570-0055a7cc
 */

void __thiscall FUN_00559570(void *this,int param_1,uint param_2)

{
  byte *pbVar1;
  byte *pbVar2;
  byte bVar3;
  ushort uVar4;
  short sVar5;
  short sVar6;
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
  undefined3 uVar25;
  ushort uVar26;
  int iVar27;
  int iVar28;
  int iVar29;
  int iVar30;
  int iVar31;
  uint uVar32;
  byte *pbVar33;
  byte *pbVar34;
  longlong lVar35;
  longlong lVar36;
  uint local_48;
  uint local_2c;
  uint local_4;
  
  iVar7 = *(int *)((int)this + 0xc);
  uVar8 = *(uint *)((int)this + 0x10);
  uVar9 = *(uint *)((int)this + 0x14);
  uVar10 = *(undefined4 *)((int)this + 0x18);
  lVar35 = __ftol();
  lVar36 = __ftol();
  uVar16 = (int)lVar36 - (int)lVar35;
  if (uVar16 != 0) {
    uVar4 = *(ushort *)((int)this + 0x1e);
    sVar5 = *(short *)((int)this + 0x1c);
    sVar6 = *(short *)((int)this + 0x20);
    iVar11 = *(int *)((int)this + 0x24);
    local_48 = (uint)uVar4;
    iVar12 = *(int *)((int)this + 0x2c);
    iVar13 = *(int *)((int)this + 0x28);
    iVar14 = *(int *)((int)this + 0x30);
    pbVar33 = (byte *)((int)lVar35 + *(int *)this);
    iVar30 = *(int *)(param_1 + 0x1c);
    iVar29 = *(int *)(param_1 + 0x18);
    iVar24 = *(int *)(param_1 + 0x20);
    iVar17 = ((*(int *)(param_2 + 0x18) - iVar29) / (int)uVar16) * 8;
    iVar18 = ((*(int *)(param_2 + 0x1c) - iVar30) / (int)uVar16) * 8;
    iVar27 = ((*(int *)(param_2 + 0x20) - iVar24) / (int)uVar16) * 8;
    bVar23 = (byte)uVar10;
    pbVar34 = pbVar33;
    iVar28 = iVar29 / (iVar24 >> 9) << 0x12;
    iVar31 = iVar30 / (iVar24 >> 9) << 0x12;
    while( true ) {
      if (pbVar34 == pbVar33 + (uVar16 & 0xfffffff8)) break;
      iVar29 = iVar29 + iVar17;
      iVar30 = iVar30 + iVar18;
      iVar24 = iVar24 + iVar27;
      iVar19 = (iVar29 / (iVar24 >> 9)) * 0x40000;
      iVar20 = (iVar30 / (iVar24 >> 9)) * 0x40000;
      iVar21 = iVar19 - iVar28 >> 3;
      iVar22 = iVar20 - iVar31 >> 3;
      pbVar1 = (byte *)(DAT_00825364 + (uint)*pbVar34 * 4);
      uVar32 = (uint)*(byte *)(((iVar31 >> 0x14 & uVar9) << (bVar23 & 0x1f) | iVar28 >> 0x14 & uVar8
                               ) + iVar7);
      pbVar2 = (byte *)(DAT_00825364 + uVar32 * 4);
      uVar15 = (ushort)*pbVar2 + sVar5;
      if (0x1f < uVar15) {
        uVar15 = 0x1f;
      }
      param_2 = *(byte *)(DAT_00825364 + 1 + uVar32 * 4) + local_48;
      if (0x1f < (ushort)param_2) {
        param_2 = 0x1f;
      }
      uVar26 = (ushort)pbVar2[2] + sVar6;
      if (0x1f < uVar26) {
        uVar26 = 0x1f;
      }
      local_4 = (uint)*(byte *)((uint)*(byte *)((uint)*pbVar1 + iVar11 + (uint)uVar15 * 0x20) +
                               iVar13);
      param_2 = (uint)*(byte *)((uint)*(byte *)((uint)pbVar1[1] + iVar11 + (param_2 & 0xffff) * 0x20
                                               ) + iVar12);
      *pbVar34 = *(byte *)((uint)*(byte *)((uint)*(byte *)((uint)pbVar1[2] +
                                                          iVar11 + (uint)uVar26 * 0x20) + iVar14) +
                          DAT_0081d358 + (local_4 * 0x20 + param_2) * 0x20);
      pbVar1 = (byte *)(DAT_00825364 + (uint)pbVar34[1] * 4);
      uVar32 = (uint)*(byte *)(((iVar31 + iVar22 >> 0x14 & uVar9) << (bVar23 & 0x1f) |
                               iVar28 + iVar21 >> 0x14 & uVar8) + iVar7);
      pbVar2 = (byte *)(DAT_00825364 + uVar32 * 4);
      uVar15 = (ushort)*pbVar2 + sVar5;
      if (0x1f < uVar15) {
        uVar15 = 0x1f;
      }
      param_2 = *(byte *)(DAT_00825364 + 1 + uVar32 * 4) + local_48;
      if (0x1f < (ushort)param_2) {
        param_2 = 0x1f;
      }
      uVar26 = (ushort)pbVar2[2] + sVar6;
      if (0x1f < uVar26) {
        uVar26 = 0x1f;
      }
      local_4 = (uint)*(byte *)((uint)*(byte *)((uint)*pbVar1 + iVar11 + (uint)uVar15 * 0x20) +
                               iVar13);
      param_2 = (uint)*(byte *)((uint)*(byte *)((uint)pbVar1[1] + iVar11 + (param_2 & 0xffff) * 0x20
                                               ) + iVar12);
      iVar31 = iVar31 + iVar22 + iVar22;
      pbVar34[1] = *(byte *)((uint)*(byte *)((uint)*(byte *)((uint)pbVar1[2] +
                                                            iVar11 + (uint)uVar26 * 0x20) + iVar14)
                            + DAT_0081d358 + (local_4 * 0x20 + param_2) * 0x20);
      iVar28 = iVar28 + iVar21 + iVar21;
      pbVar1 = (byte *)(DAT_00825364 + (uint)pbVar34[2] * 4);
      uVar32 = (uint)*(byte *)(((iVar31 >> 0x14 & uVar9) << (bVar23 & 0x1f) | iVar28 >> 0x14 & uVar8
                               ) + iVar7);
      pbVar2 = (byte *)(DAT_00825364 + uVar32 * 4);
      uVar15 = (ushort)*pbVar2 + sVar5;
      if (0x1f < uVar15) {
        uVar15 = 0x1f;
      }
      param_2 = *(byte *)(DAT_00825364 + 1 + uVar32 * 4) + local_48;
      if (0x1f < (ushort)param_2) {
        param_2 = 0x1f;
      }
      uVar26 = (ushort)pbVar2[2] + sVar6;
      if (0x1f < uVar26) {
        uVar26 = 0x1f;
      }
      local_4 = (uint)*(byte *)((uint)*(byte *)((uint)*pbVar1 + iVar11 + (uint)uVar15 * 0x20) +
                               iVar13);
      param_2 = (uint)*(byte *)((uint)*(byte *)((uint)pbVar1[1] + iVar11 + (param_2 & 0xffff) * 0x20
                                               ) + iVar12);
      iVar31 = iVar31 + iVar22;
      pbVar34[2] = *(byte *)((uint)*(byte *)((uint)*(byte *)((uint)pbVar1[2] +
                                                            iVar11 + (uint)uVar26 * 0x20) + iVar14)
                            + DAT_0081d358 + (local_4 * 0x20 + param_2) * 0x20);
      iVar28 = iVar28 + iVar21;
      pbVar1 = (byte *)(DAT_00825364 + (uint)pbVar34[3] * 4);
      uVar32 = (uint)*(byte *)(((iVar31 >> 0x14 & uVar9) << (bVar23 & 0x1f) | iVar28 >> 0x14 & uVar8
                               ) + iVar7);
      pbVar2 = (byte *)(DAT_00825364 + uVar32 * 4);
      uVar15 = (ushort)*pbVar2 + sVar5;
      if (0x1f < uVar15) {
        uVar15 = 0x1f;
      }
      param_2 = *(byte *)(DAT_00825364 + 1 + uVar32 * 4) + local_48;
      if (0x1f < (ushort)param_2) {
        param_2 = 0x1f;
      }
      uVar26 = (ushort)pbVar2[2] + sVar6;
      if (0x1f < uVar26) {
        uVar26 = 0x1f;
      }
      local_4 = (uint)*(byte *)((uint)*(byte *)((uint)*pbVar1 + iVar11 + (uint)uVar15 * 0x20) +
                               iVar13);
      param_2 = (uint)*(byte *)((uint)*(byte *)((param_2 & 0xffff) * 0x20 + iVar11 + (uint)pbVar1[1]
                                               ) + iVar12);
      iVar31 = iVar31 + iVar22;
      pbVar34[3] = *(byte *)((uint)*(byte *)((uint)*(byte *)((uint)uVar26 * 0x20 +
                                                            iVar11 + (uint)pbVar1[2]) + iVar14) +
                            DAT_0081d358 + (local_4 * 0x20 + param_2) * 0x20);
      iVar28 = iVar28 + iVar21;
      pbVar1 = (byte *)(DAT_00825364 + (uint)pbVar34[4] * 4);
      uVar32 = (uint)*(byte *)(((iVar31 >> 0x14 & uVar9) << (bVar23 & 0x1f) | iVar28 >> 0x14 & uVar8
                               ) + iVar7);
      pbVar2 = (byte *)(DAT_00825364 + uVar32 * 4);
      uVar15 = (ushort)*pbVar2 + sVar5;
      if (0x1f < uVar15) {
        uVar15 = 0x1f;
      }
      param_2 = *(byte *)(DAT_00825364 + 1 + uVar32 * 4) + local_48;
      if (0x1f < (ushort)param_2) {
        param_2 = 0x1f;
      }
      uVar26 = (ushort)pbVar2[2] + sVar6;
      if (0x1f < uVar26) {
        uVar26 = 0x1f;
      }
      local_4 = (uint)*(byte *)((uint)*(byte *)((uint)*pbVar1 + iVar11 + (uint)uVar15 * 0x20) +
                               iVar13);
      param_2 = (uint)*(byte *)((uint)*(byte *)((param_2 & 0xffff) * 0x20 + iVar11 + (uint)pbVar1[1]
                                               ) + iVar12);
      iVar31 = iVar31 + iVar22;
      pbVar34[4] = *(byte *)((uint)*(byte *)((uint)*(byte *)((uint)uVar26 * 0x20 +
                                                            iVar11 + (uint)pbVar1[2]) + iVar14) +
                            DAT_0081d358 + (local_4 * 0x20 + param_2) * 0x20);
      iVar28 = iVar28 + iVar21;
      pbVar1 = (byte *)(DAT_00825364 + (uint)pbVar34[5] * 4);
      uVar32 = (uint)*(byte *)(((iVar31 >> 0x14 & uVar9) << (bVar23 & 0x1f) | iVar28 >> 0x14 & uVar8
                               ) + iVar7);
      pbVar2 = (byte *)(DAT_00825364 + uVar32 * 4);
      uVar15 = (ushort)*pbVar2 + sVar5;
      if (0x1f < uVar15) {
        uVar15 = 0x1f;
      }
      param_2 = *(byte *)(DAT_00825364 + 1 + uVar32 * 4) + local_48;
      if (0x1f < (ushort)param_2) {
        param_2 = 0x1f;
      }
      uVar26 = (ushort)pbVar2[2] + sVar6;
      if (0x1f < uVar26) {
        uVar26 = 0x1f;
      }
      local_4 = (uint)*(byte *)((uint)*(byte *)((uint)*pbVar1 + iVar11 + (uint)uVar15 * 0x20) +
                               iVar13);
      param_2 = (uint)*(byte *)((uint)*(byte *)((param_2 & 0xffff) * 0x20 + iVar11 + (uint)pbVar1[1]
                                               ) + iVar12);
      iVar31 = iVar31 + iVar22;
      pbVar34[5] = *(byte *)((uint)*(byte *)((uint)*(byte *)((uint)uVar26 * 0x20 +
                                                            iVar11 + (uint)pbVar1[2]) + iVar14) +
                            DAT_0081d358 + (local_4 * 0x20 + param_2) * 0x20);
      iVar28 = iVar28 + iVar21;
      pbVar1 = (byte *)(DAT_00825364 + (uint)pbVar34[6] * 4);
      uVar32 = (uint)*(byte *)(((iVar31 >> 0x14 & uVar9) << (bVar23 & 0x1f) | iVar28 >> 0x14 & uVar8
                               ) + iVar7);
      pbVar2 = (byte *)(DAT_00825364 + uVar32 * 4);
      uVar15 = (ushort)*pbVar2 + sVar5;
      if (0x1f < uVar15) {
        uVar15 = 0x1f;
      }
      param_2 = *(byte *)(DAT_00825364 + 1 + uVar32 * 4) + local_48;
      if (0x1f < (ushort)param_2) {
        param_2 = 0x1f;
      }
      uVar26 = (ushort)pbVar2[2] + sVar6;
      if (0x1f < uVar26) {
        uVar26 = 0x1f;
      }
      local_4 = (uint)*(byte *)((uint)*(byte *)((uint)*pbVar1 + iVar11 + (uint)uVar15 * 0x20) +
                               iVar13);
      param_2 = (uint)*(byte *)((uint)*(byte *)((uint)pbVar1[1] + iVar11 + (param_2 & 0xffff) * 0x20
                                               ) + iVar12);
      pbVar34[6] = *(byte *)((uint)*(byte *)((uint)*(byte *)((uint)pbVar1[2] +
                                                            iVar11 + (uint)uVar26 * 0x20) + iVar14)
                            + DAT_0081d358 + (local_4 * 0x20 + param_2) * 0x20);
      pbVar1 = (byte *)(DAT_00825364 + (uint)pbVar34[7] * 4);
      uVar32 = (uint)*(byte *)(((iVar31 + iVar22 >> 0x14 & uVar9) << (bVar23 & 0x1f) |
                               iVar21 + iVar28 >> 0x14 & uVar8) + iVar7);
      pbVar2 = (byte *)(DAT_00825364 + uVar32 * 4);
      uVar15 = (ushort)*pbVar2 + sVar5;
      if (0x1f < uVar15) {
        uVar15 = 0x1f;
      }
      uVar32 = *(byte *)(DAT_00825364 + 1 + uVar32 * 4) + local_48;
      if (0x1f < (ushort)uVar32) {
        uVar32 = 0x1f;
      }
      uVar26 = (ushort)pbVar2[2] + sVar6;
      if (0x1f < uVar26) {
        uVar26 = 0x1f;
      }
      pbVar34[7] = *(byte *)((uint)*(byte *)((uint)*(byte *)((uint)pbVar1[2] +
                                                            iVar11 + (uint)uVar26 * 0x20) + iVar14)
                            + DAT_0081d358 +
                              ((uint)*(byte *)((uint)*(byte *)((uint)*pbVar1 +
                                                              iVar11 + (uint)uVar15 * 0x20) + iVar13
                                              ) * 0x20 +
                              (uint)*(byte *)((uint)*(byte *)((uint)pbVar1[1] +
                                                             iVar11 + (uVar32 & 0xffff) * 0x20) +
                                             iVar12)) * 0x20);
      pbVar34 = pbVar34 + 8;
      iVar28 = iVar19;
      iVar31 = iVar20;
    }
    uVar16 = uVar16 & 7;
    if (uVar16 != 0) {
      iVar24 = iVar24 + (iVar27 >> 3) * uVar16;
      param_2 = iVar24 >> 9;
      iVar29 = (((int)((iVar17 >> 3) * uVar16 + iVar29) / (int)param_2) * 0x40000 - iVar28) /
               (int)uVar16;
      iVar30 = (((int)((iVar18 >> 3) * uVar16 + iVar30) / (int)param_2) * 0x40000 - iVar31) /
               (int)uVar16;
      uVar25 = (undefined3)((uint)iVar14 >> 8);
      pbVar33 = pbVar34;
      switch(uVar16) {
      case 7:
        bVar3 = *(byte *)(((iVar31 >> 0x14 & uVar9) << (bVar23 & 0x1f) | iVar28 >> 0x14 & uVar8) +
                         iVar7);
        param_2._1_3_ = (int3)(iVar24 >> 0x11);
        param_2 = CONCAT31(param_2._1_3_,bVar3);
        pbVar1 = (byte *)(DAT_00825364 + (uint)*pbVar34 * 4);
        pbVar33 = (byte *)(DAT_00825364 + (uint)bVar3 * 4);
        uVar15 = (ushort)*pbVar33 + sVar5;
        if (0x1f < uVar15) {
          uVar15 = 0x1f;
        }
        uVar16 = *(byte *)(DAT_00825364 + 1 + (uint)bVar3 * 4) + local_48;
        if (0x1f < (ushort)uVar16) {
          uVar16 = 0x1f;
        }
        uVar26 = (ushort)pbVar33[2] + sVar6;
        if (0x1f < uVar26) {
          uVar26 = 0x1f;
        }
        pbVar33 = pbVar34 + 1;
        *pbVar34 = *(byte *)((uint)*(byte *)((uint)*(byte *)((uint)pbVar1[2] +
                                                            iVar11 + (uint)uVar26 * 0x20) + iVar14)
                            + DAT_0081d358 +
                              ((uint)*(byte *)((uint)*(byte *)((uint)*pbVar1 +
                                                              iVar11 + (uint)uVar15 * 0x20) + iVar13
                                              ) * 0x20 +
                              (uint)*(byte *)((uint)*(byte *)((uint)pbVar1[1] +
                                                             iVar11 + (uVar16 & 0xffff) * 0x20) +
                                             iVar12)) * 0x20);
        iVar28 = iVar29 + iVar28;
        iVar31 = iVar30 + iVar31;
      case 6:
        bVar3 = *(byte *)(((iVar31 >> 0x14 & uVar9) << (bVar23 & 0x1f) | iVar28 >> 0x14 & uVar8) +
                         iVar7);
        param_2 = CONCAT31(param_2._1_3_,bVar3);
        pbVar34 = (byte *)(DAT_00825364 + (uint)*pbVar33 * 4);
        pbVar1 = (byte *)(DAT_00825364 + (uint)bVar3 * 4);
        local_2c = (uint)pbVar1[1];
        uVar15 = (ushort)*pbVar1 + sVar5;
        if (0x1f < uVar15) {
          uVar15 = 0x1f;
        }
        local_2c = local_2c + local_48;
        if (0x1f < (ushort)local_2c) {
          local_2c = 0x1f;
        }
        uVar26 = (ushort)pbVar1[2] + sVar6;
        if (0x1f < uVar26) {
          uVar26 = 0x1f;
        }
        *pbVar33 = *(byte *)((uint)*(byte *)((uint)*(byte *)((uint)pbVar34[2] +
                                                            iVar11 + (uint)uVar26 * 0x20) + iVar14)
                            + DAT_0081d358 +
                              ((uint)*(byte *)((uint)*(byte *)((uint)*pbVar34 +
                                                              iVar11 + (uint)uVar15 * 0x20) + iVar13
                                              ) * 0x20 +
                              (uint)*(byte *)((uint)*(byte *)((uint)pbVar34[1] +
                                                             iVar11 + (local_2c & 0xffff) * 0x20) +
                                             iVar12)) * 0x20);
        iVar28 = iVar28 + iVar29;
        iVar31 = iVar31 + iVar30;
        pbVar34 = pbVar33 + 1;
      case 5:
        bVar3 = *(byte *)(((iVar31 >> 0x14 & uVar9) << (bVar23 & 0x1f) | iVar28 >> 0x14 & uVar8) +
                         iVar7);
        param_2 = CONCAT31(param_2._1_3_,bVar3);
        pbVar33 = (byte *)(DAT_00825364 + (uint)*pbVar34 * 4);
        pbVar1 = (byte *)(DAT_00825364 + (uint)bVar3 * 4);
        local_2c = (uint)pbVar1[1];
        uVar15 = (ushort)*pbVar1 + sVar5;
        if (0x1f < uVar15) {
          uVar15 = 0x1f;
        }
        local_2c = local_2c + local_48;
        if (0x1f < (ushort)local_2c) {
          local_2c = 0x1f;
        }
        uVar26 = (ushort)pbVar1[2] + sVar6;
        if (0x1f < uVar26) {
          uVar26 = 0x1f;
        }
        *pbVar34 = *(byte *)((uint)*(byte *)((uint)*(byte *)((uint)uVar26 * 0x20 +
                                                            iVar11 + (uint)pbVar33[2]) + iVar14) +
                            DAT_0081d358 +
                            ((uint)*(byte *)((uint)*(byte *)((uint)*pbVar33 +
                                                            iVar11 + (uint)uVar15 * 0x20) + iVar13)
                             * 0x20 + (uint)*(byte *)((uint)*(byte *)((local_2c & 0xffff) * 0x20 +
                                                                     iVar11 + (uint)pbVar33[1]) +
                                                     iVar12)) * 0x20);
        iVar28 = iVar28 + iVar29;
        iVar31 = iVar31 + iVar30;
        pbVar34 = pbVar34 + 1;
      case 4:
        bVar3 = *(byte *)(((iVar31 >> 0x14 & uVar9) << (bVar23 & 0x1f) | iVar28 >> 0x14 & uVar8) +
                         iVar7);
        param_2 = CONCAT31(param_2._1_3_,bVar3);
        pbVar33 = (byte *)(DAT_00825364 + (uint)*pbVar34 * 4);
        pbVar1 = (byte *)(DAT_00825364 + (uint)bVar3 * 4);
        local_2c = (uint)pbVar1[1];
        uVar15 = (ushort)*pbVar1 + sVar5;
        if (0x1f < uVar15) {
          uVar15 = 0x1f;
        }
        local_2c = local_2c + local_48;
        if (0x1f < (ushort)local_2c) {
          local_2c = 0x1f;
        }
        uVar26 = (ushort)pbVar1[2] + sVar6;
        if (0x1f < uVar26) {
          uVar26 = 0x1f;
        }
        *pbVar34 = *(byte *)((uint)*(byte *)((uint)*(byte *)((uint)uVar26 * 0x20 +
                                                            iVar11 + (uint)pbVar33[2]) + iVar14) +
                            DAT_0081d358 +
                            ((uint)*(byte *)((uint)*(byte *)((uint)*pbVar33 +
                                                            iVar11 + (uint)uVar15 * 0x20) + iVar13)
                             * 0x20 + (uint)*(byte *)((uint)*(byte *)((local_2c & 0xffff) * 0x20 +
                                                                     iVar11 + (uint)pbVar33[1]) +
                                                     iVar12)) * 0x20);
        iVar28 = iVar28 + iVar29;
        iVar31 = iVar31 + iVar30;
        pbVar34 = pbVar34 + 1;
      case 3:
        param_2 = CONCAT31(param_2._1_3_,
                           *(undefined1 *)
                            (((iVar31 >> 0x14 & uVar9) << (bVar23 & 0x1f) | iVar28 >> 0x14 & uVar8)
                            + iVar7));
        FUN_0055a7f0((byte *)&param_2,sVar5,uVar4,sVar6,CONCAT31(uVar25,*pbVar34),iVar11,iVar13,
                     iVar12,iVar14);
        *pbVar34 = (byte)param_2;
        iVar28 = iVar28 + iVar29;
        iVar31 = iVar31 + iVar30;
        pbVar34 = pbVar34 + 1;
      case 2:
        param_2 = CONCAT31(param_2._1_3_,
                           *(undefined1 *)
                            (((iVar31 >> 0x14 & uVar9) << (bVar23 & 0x1f) | iVar28 >> 0x14 & uVar8)
                            + iVar7));
        FUN_0055a7f0((byte *)&param_2,sVar5,uVar4,sVar6,CONCAT31(uVar25,*pbVar34),iVar11,iVar13,
                     iVar12,iVar14);
        *pbVar34 = (byte)param_2;
        iVar28 = iVar28 + iVar29;
        iVar31 = iVar31 + iVar30;
        pbVar34 = pbVar34 + 1;
      case 1:
        param_2 = CONCAT31(param_2._1_3_,
                           *(undefined1 *)
                            (((iVar31 >> 0x14 & uVar9) << (bVar23 & 0x1f) | iVar28 >> 0x14 & uVar8)
                            + iVar7));
        FUN_0055a7f0((byte *)&param_2,sVar5,uVar4,sVar6,CONCAT31(uVar25,*pbVar34),iVar11,iVar13,
                     iVar12,iVar14);
        *pbVar34 = (byte)param_2;
      }
    }
  }
  return;
}


