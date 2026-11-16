
/* ==== FUN_00541000 @ 00541000 ==== 
 * signature: undefined __thiscall FUN_00541000(void * this, int param_1, int param_2)
 * body: 00541000-00541fda
 */

void __thiscall FUN_00541000(void *this,int param_1,int param_2)

{
  byte *pbVar1;
  byte bVar2;
  short sVar3;
  ushort uVar4;
  short sVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  undefined4 uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  byte bVar13;
  ushort uVar14;
  int iVar15;
  uint uVar16;
  int iVar17;
  byte *pbVar18;
  byte *pbVar19;
  int iVar20;
  uint uVar21;
  longlong lVar22;
  longlong lVar23;
  uint local_38;
  int local_34;
  uint local_30;
  int local_2c;
  int local_28;
  int local_24;
  byte *local_20;
  byte *local_1c;
  int local_18;
  int local_14;
  uint local_10;
  byte *local_c;
  uint local_8;
  void *local_4;
  
  iVar11 = param_2;
  iVar10 = param_1;
  iVar6 = *(int *)((int)this + 0xc);
  uVar7 = *(uint *)((int)this + 0x10);
  uVar8 = *(uint *)((int)this + 0x14);
  uVar9 = *(undefined4 *)((int)this + 0x18);
  local_4 = this;
  lVar22 = __ftol();
  lVar23 = __ftol();
  local_8 = (int)lVar23 - (int)lVar22;
  if (local_8 != 0) {
    sVar3 = *(short *)((int)this + 0x1c);
    uVar4 = *(ushort *)((int)this + 0x1e);
    sVar5 = *(short *)((int)this + 0x20);
    param_2 = (int)uVar4;
    param_1 = CONCAT22(param_1._2_2_,sVar5);
    local_24 = *(int *)(iVar10 + 0x18);
    pbVar18 = (byte *)((int)lVar22 + *(int *)this);
    local_20 = *(byte **)(iVar10 + 0x1c);
    local_28 = *(int *)(iVar10 + 0x20);
    local_14 = ((*(int *)(iVar11 + 0x18) - local_24) / (int)local_8) * 8;
    local_10 = ((*(int *)(iVar11 + 0x1c) - (int)local_20) / (int)local_8) * 8;
    local_c = pbVar18 + (local_8 & 0xfffffff8);
    local_18 = ((*(int *)(iVar11 + 0x20) - local_28) / (int)local_8) * 8;
    bVar13 = (byte)uVar9;
    local_34 = local_24 / (local_28 >> 9) << 0x12;
    local_2c = (int)local_20 / (local_28 >> 9) << 0x12;
    while( true ) {
      if (pbVar18 == local_c) break;
      local_24 = local_24 + local_14;
      local_28 = local_28 + local_18;
      local_20 = local_20 + local_10;
      iVar10 = (local_24 / (local_28 >> 9)) * 0x40000;
      iVar17 = iVar10 - local_34 >> 3;
      iVar11 = ((int)local_20 / (local_28 >> 9)) * 0x40000;
      iVar12 = iVar11 - local_2c >> 3;
      pbVar19 = (byte *)(DAT_00825364 + (uint)*pbVar18 * 4);
      uVar21 = (uint)*(byte *)(((local_2c >> 0x14 & uVar8) << (bVar13 & 0x1f) |
                               local_34 >> 0x14 & uVar7) + iVar6);
      pbVar1 = (byte *)(DAT_00825364 + uVar21 * 4);
      local_30 = (uint)*(byte *)(DAT_00825364 + 2 + uVar21 * 4);
      uVar14 = (ushort)*pbVar1 + sVar3;
      if (0x1f < uVar14) {
        uVar14 = 0x1f;
      }
      local_38 = (uint)pbVar1[1] + param_2;
      if (0x1f < (ushort)local_38) {
        local_38 = 0x1f;
      }
      local_30 = local_30 + param_1;
      if (0x1f < (ushort)local_30) {
        local_30 = 0x1f;
      }
      *pbVar18 = *(byte *)(((int)((uint)pbVar19[2] + (local_30 & 0xffff)) >> 1) +
                          DAT_0081d358 +
                          (((int)((uint)*pbVar19 + (uint)uVar14) >> 1) * 0x20 +
                          ((int)((uint)pbVar19[1] + (local_38 & 0xffff)) >> 1)) * 0x20);
      pbVar19 = (byte *)(DAT_00825364 + (uint)pbVar18[1] * 4);
      uVar21 = (uint)*(byte *)(((local_2c + iVar12 >> 0x14 & uVar8) << (bVar13 & 0x1f) |
                               local_34 + iVar17 >> 0x14 & uVar7) + iVar6);
      pbVar1 = (byte *)(DAT_00825364 + uVar21 * 4);
      local_30 = (uint)*(byte *)(DAT_00825364 + 2 + uVar21 * 4);
      uVar14 = (ushort)*pbVar1 + sVar3;
      if (0x1f < uVar14) {
        uVar14 = 0x1f;
      }
      local_38 = (uint)pbVar1[1] + param_2;
      if (0x1f < (ushort)local_38) {
        local_38 = 0x1f;
      }
      local_30 = local_30 + param_1;
      if (0x1f < (ushort)local_30) {
        local_30 = 0x1f;
      }
      iVar20 = local_34 + iVar17 + iVar17;
      iVar15 = local_2c + iVar12 + iVar12;
      pbVar18[1] = *(byte *)(((int)((uint)pbVar19[2] + (local_30 & 0xffff)) >> 1) +
                            DAT_0081d358 +
                            (((int)((uint)*pbVar19 + (uint)uVar14) >> 1) * 0x20 +
                            ((int)((uint)pbVar19[1] + (local_38 & 0xffff)) >> 1)) * 0x20);
      pbVar19 = (byte *)(DAT_00825364 + (uint)pbVar18[2] * 4);
      uVar21 = (uint)*(byte *)(((iVar15 >> 0x14 & uVar8) << (bVar13 & 0x1f) | iVar20 >> 0x14 & uVar7
                               ) + iVar6);
      pbVar1 = (byte *)(DAT_00825364 + uVar21 * 4);
      local_30 = (uint)*(byte *)(DAT_00825364 + 2 + uVar21 * 4);
      uVar14 = (ushort)*pbVar1 + sVar3;
      if (0x1f < uVar14) {
        uVar14 = 0x1f;
      }
      local_38 = (uint)pbVar1[1] + param_2;
      if (0x1f < (ushort)local_38) {
        local_38 = 0x1f;
      }
      local_30 = local_30 + param_1;
      if (0x1f < (ushort)local_30) {
        local_30 = 0x1f;
      }
      iVar20 = iVar20 + iVar17;
      iVar15 = iVar15 + iVar12;
      pbVar18[2] = *(byte *)(((int)((uint)pbVar19[2] + (local_30 & 0xffff)) >> 1) +
                            DAT_0081d358 +
                            (((int)((uint)*pbVar19 + (uint)uVar14) >> 1) * 0x20 +
                            ((int)((uint)pbVar19[1] + (local_38 & 0xffff)) >> 1)) * 0x20);
      pbVar19 = (byte *)(DAT_00825364 + (uint)pbVar18[3] * 4);
      uVar21 = (uint)*(byte *)(((iVar15 >> 0x14 & uVar8) << (bVar13 & 0x1f) | iVar20 >> 0x14 & uVar7
                               ) + iVar6);
      pbVar1 = (byte *)(DAT_00825364 + uVar21 * 4);
      local_30 = (uint)*(byte *)(DAT_00825364 + 2 + uVar21 * 4);
      uVar14 = (ushort)*pbVar1 + sVar3;
      if (0x1f < uVar14) {
        uVar14 = 0x1f;
      }
      local_38 = (uint)pbVar1[1] + param_2;
      if (0x1f < (ushort)local_38) {
        local_38 = 0x1f;
      }
      local_30 = local_30 + param_1;
      if (0x1f < (ushort)local_30) {
        local_30 = 0x1f;
      }
      iVar20 = iVar20 + iVar17;
      iVar15 = iVar15 + iVar12;
      pbVar18[3] = *(byte *)(((int)((uint)pbVar19[2] + (local_30 & 0xffff)) >> 1) +
                            DAT_0081d358 +
                            (((int)((uint)*pbVar19 + (uint)uVar14) >> 1) * 0x20 +
                            ((int)((uint)pbVar19[1] + (local_38 & 0xffff)) >> 1)) * 0x20);
      pbVar19 = (byte *)(DAT_00825364 + (uint)pbVar18[4] * 4);
      uVar21 = (uint)*(byte *)(((iVar15 >> 0x14 & uVar8) << (bVar13 & 0x1f) | iVar20 >> 0x14 & uVar7
                               ) + iVar6);
      pbVar1 = (byte *)(DAT_00825364 + uVar21 * 4);
      local_30 = (uint)*(byte *)(DAT_00825364 + 2 + uVar21 * 4);
      uVar14 = (ushort)*pbVar1 + sVar3;
      if (0x1f < uVar14) {
        uVar14 = 0x1f;
      }
      local_38 = (uint)pbVar1[1] + param_2;
      if (0x1f < (ushort)local_38) {
        local_38 = 0x1f;
      }
      local_30 = local_30 + param_1;
      if (0x1f < (ushort)local_30) {
        local_30 = 0x1f;
      }
      iVar20 = iVar20 + iVar17;
      iVar15 = iVar15 + iVar12;
      pbVar18[4] = *(byte *)(((int)((uint)pbVar19[2] + (local_30 & 0xffff)) >> 1) +
                            DAT_0081d358 +
                            (((int)((uint)*pbVar19 + (uint)uVar14) >> 1) * 0x20 +
                            ((int)((uint)pbVar19[1] + (local_38 & 0xffff)) >> 1)) * 0x20);
      pbVar19 = (byte *)(DAT_00825364 + (uint)pbVar18[5] * 4);
      uVar21 = (uint)*(byte *)(((iVar15 >> 0x14 & uVar8) << (bVar13 & 0x1f) | iVar20 >> 0x14 & uVar7
                               ) + iVar6);
      pbVar1 = (byte *)(DAT_00825364 + uVar21 * 4);
      local_30 = (uint)*(byte *)(DAT_00825364 + 2 + uVar21 * 4);
      uVar14 = (ushort)*pbVar1 + sVar3;
      if (0x1f < uVar14) {
        uVar14 = 0x1f;
      }
      local_38 = (uint)pbVar1[1] + param_2;
      if (0x1f < (ushort)local_38) {
        local_38 = 0x1f;
      }
      local_30 = local_30 + param_1;
      if (0x1f < (ushort)local_30) {
        local_30 = 0x1f;
      }
      iVar20 = iVar20 + iVar17;
      iVar15 = iVar15 + iVar12;
      pbVar18[5] = *(byte *)(((int)((uint)pbVar19[2] + (local_30 & 0xffff)) >> 1) +
                            DAT_0081d358 +
                            (((int)((uint)*pbVar19 + (uint)uVar14) >> 1) * 0x20 +
                            ((int)((uint)pbVar19[1] + (local_38 & 0xffff)) >> 1)) * 0x20);
      local_1c = (byte *)(DAT_00825364 + (uint)pbVar18[6] * 4);
      uVar21 = (uint)*(byte *)(((iVar15 >> 0x14 & uVar8) << (bVar13 & 0x1f) | iVar20 >> 0x14 & uVar7
                               ) + iVar6);
      pbVar19 = (byte *)(DAT_00825364 + uVar21 * 4);
      local_30 = (uint)*(byte *)(DAT_00825364 + 2 + uVar21 * 4);
      uVar14 = (ushort)*pbVar19 + sVar3;
      if (0x1f < uVar14) {
        uVar14 = 0x1f;
      }
      local_38 = (uint)pbVar19[1] + param_2;
      if (0x1f < (ushort)local_38) {
        local_38 = 0x1f;
      }
      local_30 = local_30 + param_1;
      if (0x1f < (ushort)local_30) {
        local_30 = 0x1f;
      }
      local_38 = (int)((uint)local_1c[1] + (local_38 & 0xffff)) >> 1;
      pbVar18[6] = *(byte *)(((int)((uint)local_1c[2] + (local_30 & 0xffff)) >> 1) +
                            DAT_0081d358 +
                            (((int)((uint)uVar14 + (uint)*local_1c) >> 1) * 0x20 + local_38) * 0x20)
      ;
      pbVar19 = (byte *)(DAT_00825364 + (uint)pbVar18[7] * 4);
      uVar21 = (uint)*(byte *)(((iVar15 + iVar12 >> 0x14 & uVar8) << (bVar13 & 0x1f) |
                               iVar17 + iVar20 >> 0x14 & uVar7) + iVar6);
      uVar14 = (ushort)*(byte *)(DAT_00825364 + uVar21 * 4) + sVar3;
      if (0x1f < uVar14) {
        uVar14 = 0x1f;
      }
      uVar16 = (uint)*(byte *)(DAT_00825364 + 1 + uVar21 * 4) + param_2;
      if (0x1f < (ushort)uVar16) {
        uVar16 = 0x1f;
      }
      uVar21 = (uint)*(byte *)(DAT_00825364 + 2 + uVar21 * 4) + param_1;
      if (0x1f < (ushort)uVar21) {
        uVar21 = 0x1f;
      }
      pbVar18[7] = *(byte *)(((int)((uint)pbVar19[2] + (uVar21 & 0xffff)) >> 1) +
                            DAT_0081d358 +
                            (((int)((uint)uVar14 + (uint)*pbVar19) >> 1) * 0x20 +
                            ((int)((uint)pbVar19[1] + (uVar16 & 0xffff)) >> 1)) * 0x20);
      pbVar18 = pbVar18 + 8;
      local_34 = iVar10;
      local_2c = iVar11;
    }
    uVar21 = local_8 & 7;
    if (uVar21 != 0) {
      iVar10 = (int)(local_28 + (local_18 >> 3) * uVar21) >> 9;
      local_30 = (((int)((local_14 >> 3) * uVar21 + local_24) / iVar10) * 0x40000 - local_34) /
                 (int)uVar21;
      iVar17 = (((int)(local_20 + ((int)local_10 >> 3) * uVar21) / iVar10) * 0x40000 - local_2c) /
               (int)uVar21;
      iVar10 = local_34;
      iVar12 = local_2c;
      pbVar19 = pbVar18;
      iVar11 = local_2c;
      switch(uVar21) {
      case 7:
        bVar2 = *(byte *)(((local_2c >> 0x14 & uVar8) << (bVar13 & 0x1f) | local_34 >> 0x14 & uVar7)
                         + iVar6);
        local_38._1_3_ = (undefined3)(local_38 >> 8);
        local_38 = CONCAT31(local_38._1_3_,bVar2);
        uVar21 = (uint)bVar2;
        pbVar1 = (byte *)(DAT_00825364 + (uint)*pbVar18 * 4);
        uVar14 = (ushort)*(byte *)(DAT_00825364 + uVar21 * 4) + sVar3;
        if (0x1f < uVar14) {
          uVar14 = 0x1f;
        }
        uVar16 = (uint)*(byte *)(DAT_00825364 + 1 + uVar21 * 4) + param_2;
        if (0x1f < (ushort)uVar16) {
          uVar16 = 0x1f;
        }
        uVar21 = (uint)*(byte *)(DAT_00825364 + 2 + uVar21 * 4) + param_1;
        if (0x1f < (ushort)uVar21) {
          uVar21 = 0x1f;
        }
        pbVar19 = pbVar18 + 1;
        *pbVar18 = *(byte *)(((int)((uint)pbVar1[2] + (uVar21 & 0xffff)) >> 1) +
                            DAT_0081d358 +
                            (((int)((uint)uVar14 + (uint)*pbVar1) >> 1) * 0x20 +
                            ((int)((uint)pbVar1[1] + (uVar16 & 0xffff)) >> 1)) * 0x20);
        iVar10 = local_30 + local_34;
        iVar11 = iVar17 + local_2c;
      case 6:
        bVar2 = *(byte *)(((iVar11 >> 0x14 & uVar8) << (bVar13 & 0x1f) | iVar10 >> 0x14 & uVar7) +
                         iVar6);
        local_38 = CONCAT31(local_38._1_3_,bVar2);
        pbVar18 = (byte *)(DAT_00825364 + (uint)*pbVar19 * 4);
        uVar21 = (uint)bVar2;
        uVar14 = (ushort)*(byte *)(DAT_00825364 + uVar21 * 4) + sVar3;
        if (0x1f < uVar14) {
          uVar14 = 0x1f;
        }
        uVar16 = (uint)*(byte *)(DAT_00825364 + 1 + uVar21 * 4) + param_2;
        if (0x1f < (ushort)uVar16) {
          uVar16 = 0x1f;
        }
        local_10 = (uint)*(byte *)(DAT_00825364 + 2 + uVar21 * 4) + param_1;
        if (0x1f < (ushort)local_10) {
          local_10 = 0x1f;
        }
        *pbVar19 = *(byte *)(((int)((uint)pbVar18[2] + (local_10 & 0xffff)) >> 1) +
                            DAT_0081d358 +
                            (((int)((uint)uVar14 + (uint)*pbVar18) >> 1) * 0x20 +
                            ((int)((uint)pbVar18[1] + (uVar16 & 0xffff)) >> 1)) * 0x20);
        iVar10 = iVar10 + local_30;
        iVar11 = iVar11 + iVar17;
        pbVar18 = pbVar19 + 1;
      case 5:
        bVar2 = *(byte *)(((iVar11 >> 0x14 & uVar8) << (bVar13 & 0x1f) | iVar10 >> 0x14 & uVar7) +
                         iVar6);
        local_38 = CONCAT31(local_38._1_3_,bVar2);
        pbVar19 = (byte *)(DAT_00825364 + (uint)*pbVar18 * 4);
        uVar21 = (uint)bVar2;
        uVar14 = (ushort)*(byte *)(DAT_00825364 + uVar21 * 4) + sVar3;
        if (0x1f < uVar14) {
          uVar14 = 0x1f;
        }
        uVar16 = (uint)*(byte *)(DAT_00825364 + 1 + uVar21 * 4) + param_2;
        if (0x1f < (ushort)uVar16) {
          uVar16 = 0x1f;
        }
        local_10 = (uint)*(byte *)(DAT_00825364 + 2 + uVar21 * 4) + param_1;
        if (0x1f < (ushort)local_10) {
          local_10 = 0x1f;
        }
        *pbVar18 = *(byte *)(((int)((uint)pbVar19[2] + (local_10 & 0xffff)) >> 1) +
                            DAT_0081d358 +
                            (((int)((uint)uVar14 + (uint)*pbVar19) >> 1) * 0x20 +
                            ((int)((uint)pbVar19[1] + (uVar16 & 0xffff)) >> 1)) * 0x20);
        iVar10 = iVar10 + local_30;
        iVar11 = iVar11 + iVar17;
        pbVar18 = pbVar18 + 1;
      case 4:
        bVar2 = *(byte *)(((iVar11 >> 0x14 & uVar8) << (bVar13 & 0x1f) | iVar10 >> 0x14 & uVar7) +
                         iVar6);
        local_38 = CONCAT31(local_38._1_3_,bVar2);
        pbVar19 = (byte *)(DAT_00825364 + (uint)*pbVar18 * 4);
        uVar21 = (uint)bVar2;
        uVar14 = (ushort)*(byte *)(DAT_00825364 + uVar21 * 4) + sVar3;
        if (0x1f < uVar14) {
          uVar14 = 0x1f;
        }
        uVar16 = (uint)*(byte *)(DAT_00825364 + 1 + uVar21 * 4) + param_2;
        if (0x1f < (ushort)uVar16) {
          uVar16 = 0x1f;
        }
        local_10 = (uint)*(byte *)(DAT_00825364 + 2 + uVar21 * 4) + param_1;
        if (0x1f < (ushort)local_10) {
          local_10 = 0x1f;
        }
        *pbVar18 = *(byte *)(((int)((uint)pbVar19[2] + (local_10 & 0xffff)) >> 1) +
                            DAT_0081d358 +
                            (((int)((uint)uVar14 + (uint)*pbVar19) >> 1) * 0x20 +
                            ((int)((uint)pbVar19[1] + (uVar16 & 0xffff)) >> 1)) * 0x20);
        iVar10 = iVar10 + local_30;
        iVar11 = iVar11 + iVar17;
        pbVar18 = pbVar18 + 1;
      case 3:
        bVar2 = *(byte *)(((iVar11 >> 0x14 & uVar8) << (bVar13 & 0x1f) | iVar10 >> 0x14 & uVar7) +
                         iVar6);
        local_38 = CONCAT31(local_38._1_3_,bVar2);
        pbVar19 = (byte *)(DAT_00825364 + (uint)*pbVar18 * 4);
        uVar21 = (uint)bVar2;
        uVar14 = (ushort)*(byte *)(DAT_00825364 + uVar21 * 4) + sVar3;
        if (0x1f < uVar14) {
          uVar14 = 0x1f;
        }
        uVar16 = (uint)*(byte *)(DAT_00825364 + 1 + uVar21 * 4) + param_2;
        if (0x1f < (ushort)uVar16) {
          uVar16 = 0x1f;
        }
        local_10 = (uint)*(byte *)(DAT_00825364 + 2 + uVar21 * 4) + param_1;
        if (0x1f < (ushort)local_10) {
          local_10 = 0x1f;
        }
        iVar12 = (int)((uint)pbVar19[1] + (uVar16 & 0xffff)) >> 1;
        *pbVar18 = *(byte *)(((int)((uint)pbVar19[2] + (local_10 & 0xffff)) >> 1) +
                            DAT_0081d358 +
                            (((int)((uint)uVar14 + (uint)*pbVar19) >> 1) * 0x20 + iVar12) * 0x20);
        iVar10 = iVar10 + local_30;
        iVar11 = iVar11 + iVar17;
        pbVar18 = pbVar18 + 1;
      case 2:
        bVar2 = *(byte *)(((iVar11 >> 0x14 & uVar8) << (bVar13 & 0x1f) | iVar10 >> 0x14 & uVar7) +
                         iVar6);
        local_38 = CONCAT31(local_38._1_3_,bVar2);
        local_20 = (byte *)(DAT_00825364 + (uint)*pbVar18 * 4);
        uVar21 = (uint)bVar2;
        uVar14 = (ushort)*(byte *)(DAT_00825364 + uVar21 * 4) + sVar3;
        if (0x1f < uVar14) {
          uVar14 = 0x1f;
        }
        uVar16 = (uint)*(byte *)(DAT_00825364 + 1 + uVar21 * 4) + param_2;
        if (0x1f < (ushort)uVar16) {
          uVar16 = 0x1f;
        }
        local_10 = CONCAT22((short)((uint)iVar12 >> 0x10),
                            (ushort)*(byte *)(DAT_00825364 + 2 + uVar21 * 4)) + param_1;
        if (0x1f < (ushort)local_10) {
          local_10 = 0x1f;
        }
        *pbVar18 = *(byte *)(((int)((uint)local_20[2] + (local_10 & 0xffff)) >> 1) +
                            DAT_0081d358 +
                            (((int)((uint)uVar14 + (uint)*local_20) >> 1) * 0x20 +
                            ((int)((uint)local_20[1] + (uVar16 & 0xffff)) >> 1)) * 0x20);
        iVar10 = iVar10 + local_30;
        iVar11 = iVar11 + iVar17;
        pbVar18 = pbVar18 + 1;
      case 1:
        local_38 = CONCAT31(local_38._1_3_,
                            *(undefined1 *)
                             (((iVar11 >> 0x14 & uVar8) << (bVar13 & 0x1f) | iVar10 >> 0x14 & uVar7)
                             + iVar6));
        FUN_00542000((byte *)&local_38,sVar3,uVar4,sVar5,CONCAT31((int3)(uVar8 >> 8),*pbVar18));
        *pbVar18 = (byte)local_38;
      }
    }
  }
  return;
}


