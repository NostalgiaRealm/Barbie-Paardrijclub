/* Supplemental reconstructed pseudocode for FUN_0055c660 at 0055c660.
 * Unreachable-block elimination is disabled; original assembly is authoritative.
 * Native function body: [[0055c660, 0055dc75]]
 */

/* WARNING: Type propagation algorithm not settling */

void __thiscall FUN_0055c660(void *this,int param_1,int param_2)

{
  byte *pbVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  int iVar5;
  undefined4 uVar6;
  ushort uVar7;
  ushort uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  byte bVar14;
  ushort uVar15;
  int iVar16;
  uint uVar17;
  int iVar18;
  int iVar19;
  uint uVar20;
  byte *pbVar21;
  byte *pbVar22;
  longlong lVar23;
  longlong lVar24;
  uint local_78;
  uint local_74;
  undefined4 local_70;
  uint local_6c;
  int local_68;
  int local_64;
  int local_60;
  int local_5c;
  int local_58;
  int local_54;
  int local_50;
  int local_4c;
  int local_48;
  int local_44;
  int local_40;
  int local_3c;
  undefined4 local_38;
  int local_34;
  byte *local_30;
  int local_2c;
  int local_28;
  uint local_24;
  byte *local_20;
  void *local_1c;
  byte *local_18;
  int local_14;
  int local_10;
  int local_c;
  byte *local_8;
  uint local_4;
  
  local_68 = *(int *)((int)this + 0xc);
  local_6c = *(uint *)((int)this + 0x10);
  local_74 = *(uint *)((int)this + 0x14);
  local_70 = *(undefined4 *)((int)this + 0x18);
  local_1c = this;
  lVar23 = __ftol();
  local_8 = (byte *)(int)lVar23;
  lVar24 = __ftol();
  local_78 = (int)lVar24 - (int)lVar23;
  if (local_78 != 0) {
    local_4c = *(int *)((int)this + 0x24);
    local_44 = *(int *)((int)this + 0x1c);
    local_48 = *(int *)((int)this + 0x20);
    iVar5 = *(int *)((int)this + 0x30);
    sVar2 = *(short *)((int)this + 0x2c);
    sVar3 = *(short *)((int)this + 0x28);
    sVar4 = *(short *)((int)this + 0x2a);
    local_58 = CONCAT22(local_58._2_2_,sVar2);
    local_64 = *(int *)((int)this + 0x3c);
    local_50 = CONCAT22(local_50._2_2_,sVar3);
    local_5c = *(int *)((int)this + 0x34);
    local_54 = CONCAT22(local_54._2_2_,sVar4);
    local_60 = *(int *)((int)this + 0x38);
    local_28 = *(int *)(param_1 + 0x18);
    pbVar21 = (byte *)(*(int *)this + (int)local_8);
    local_30 = *(byte **)(param_1 + 0x1c);
    iVar16 = *(int *)(param_1 + 0x20);
    local_c = ((*(int *)(param_2 + 0x18) - local_28) / (int)local_78) * 8;
    local_8 = (byte *)(((*(int *)(param_2 + 0x1c) - (int)local_30) / (int)local_78) * 8);
    local_18 = pbVar21 + (local_78 & 0xfffffff8);
    local_10 = ((*(int *)(param_2 + 0x20) - iVar16) / (int)local_78) * 8;
    bVar14 = (byte)local_70;
    iVar18 = local_28 / (iVar16 >> 9) << 0x12;
    iVar19 = (int)local_30 / (iVar16 >> 9) << 0x12;
    uVar6 = local_38;
    while( true ) {
      local_38._2_2_ = (undefined2)((uint)uVar6 >> 0x10);
      if (pbVar21 == local_18) break;
      local_28 = local_28 + local_c;
      local_30 = local_30 + (int)local_8;
      iVar16 = iVar16 + local_10;
      iVar9 = (local_28 / (iVar16 >> 9)) * 0x40000;
      iVar10 = ((int)local_30 / (iVar16 >> 9)) * 0x40000;
      iVar11 = iVar9 - iVar18 >> 3;
      iVar12 = iVar10 - iVar19 >> 3;
      pbVar22 = (byte *)(DAT_00825364 + (uint)*pbVar21 * 4);
      uVar13 = (uint)*(byte *)(((iVar19 >> 0x14 & local_74) << (bVar14 & 0x1f) |
                               iVar18 >> 0x14 & local_6c) + local_68);
      pbVar1 = (byte *)(DAT_00825364 + uVar13 * 4);
      local_38 = CONCAT22(local_38._2_2_,
                          (ushort)*(byte *)((uint)*(byte *)(DAT_00825364 + 1 + uVar13 * 4) +
                                           local_48));
      uVar13 = (uint)*(byte *)((uint)*pbVar1 + local_44) + local_50;
      if (0x1f < (ushort)uVar13) {
        uVar13 = 0x1f;
      }
      local_38 = local_38 + local_54;
      if (0x1f < (ushort)local_38) {
        local_38 = 0x1f;
      }
      local_24 = (uint)*(byte *)((uint)pbVar1[2] + local_4c) + local_58;
      if (0x1f < (ushort)local_24) {
        local_24 = 0x1f;
      }
      local_4 = (uint)*(byte *)((uint)*pbVar22 + iVar5 + (uVar13 & 0xffff) * 0x20);
      local_24 = (uint)*(byte *)((uint)pbVar22[2] + iVar5 + (local_24 & 0xffff) * 0x20);
      *pbVar21 = *(byte *)((uint)*(byte *)(local_24 + local_64) +
                          DAT_0081d358 +
                          ((uint)*(byte *)(local_4 + local_5c) * 0x20 +
                          (uint)*(byte *)((uint)*(byte *)((uint)pbVar22[1] +
                                                         iVar5 + (local_38 & 0xffff) * 0x20) +
                                         local_60)) * 0x20);
      pbVar22 = (byte *)(DAT_00825364 + (uint)pbVar21[1] * 4);
      uVar13 = (uint)*(byte *)(((iVar19 + iVar12 >> 0x14 & local_74) << (bVar14 & 0x1f) |
                               iVar18 + iVar11 >> 0x14 & local_6c) + local_68);
      pbVar1 = (byte *)(DAT_00825364 + uVar13 * 4);
      local_38 = CONCAT22(local_38._2_2_,
                          (ushort)*(byte *)((uint)*(byte *)(DAT_00825364 + 1 + uVar13 * 4) +
                                           local_48));
      uVar13 = (uint)*(byte *)((uint)*pbVar1 + local_44) + local_50;
      if (0x1f < (ushort)uVar13) {
        uVar13 = 0x1f;
      }
      local_38 = local_38 + local_54;
      if (0x1f < (ushort)local_38) {
        local_38 = 0x1f;
      }
      local_24 = (uint)*(byte *)((uint)pbVar1[2] + local_4c) + local_58;
      if (0x1f < (ushort)local_24) {
        local_24 = 0x1f;
      }
      local_4 = (uint)*(byte *)((uint)*pbVar22 + iVar5 + (uVar13 & 0xffff) * 0x20);
      local_24 = (uint)*(byte *)((uint)pbVar22[2] + iVar5 + (local_24 & 0xffff) * 0x20);
      iVar19 = iVar19 + iVar12 + iVar12;
      pbVar21[1] = *(byte *)((uint)*(byte *)(local_24 + local_64) +
                            DAT_0081d358 +
                            ((uint)*(byte *)(local_4 + local_5c) * 0x20 +
                            (uint)*(byte *)((uint)*(byte *)((uint)pbVar22[1] +
                                                           iVar5 + (local_38 & 0xffff) * 0x20) +
                                           local_60)) * 0x20);
      iVar18 = iVar18 + iVar11 + iVar11;
      pbVar22 = (byte *)(DAT_00825364 + (uint)pbVar21[2] * 4);
      uVar13 = (uint)*(byte *)(((iVar19 >> 0x14 & local_74) << (bVar14 & 0x1f) |
                               iVar18 >> 0x14 & local_6c) + local_68);
      pbVar1 = (byte *)(DAT_00825364 + uVar13 * 4);
      local_38 = CONCAT22(local_38._2_2_,
                          (ushort)*(byte *)((uint)*(byte *)(DAT_00825364 + 1 + uVar13 * 4) +
                                           local_48));
      uVar13 = (uint)*(byte *)((uint)*pbVar1 + local_44) + local_50;
      if (0x1f < (ushort)uVar13) {
        uVar13 = 0x1f;
      }
      local_38 = local_38 + local_54;
      if (0x1f < (ushort)local_38) {
        local_38 = 0x1f;
      }
      local_24 = (uint)*(byte *)((uint)pbVar1[2] + local_4c) + local_58;
      if (0x1f < (ushort)local_24) {
        local_24 = 0x1f;
      }
      local_24 = (uint)*(byte *)((local_24 & 0xffff) * 0x20 + iVar5 + (uint)pbVar22[2]);
      iVar19 = iVar19 + iVar12;
      pbVar21[2] = *(byte *)((uint)*(byte *)(local_24 + local_64) +
                            DAT_0081d358 +
                            ((uint)*(byte *)((uint)*(byte *)((uint)*pbVar22 +
                                                            iVar5 + (uVar13 & 0xffff) * 0x20) +
                                            local_5c) * 0x20 +
                            (uint)*(byte *)((uint)*(byte *)((local_38 & 0xffff) * 0x20 +
                                                           iVar5 + (uint)pbVar22[1]) + local_60)) *
                            0x20);
      iVar18 = iVar18 + iVar11;
      pbVar22 = (byte *)(DAT_00825364 + (uint)pbVar21[3] * 4);
      pbVar1 = (byte *)(DAT_00825364 +
                       (uint)*(byte *)(((iVar19 >> 0x14 & local_74) << (bVar14 & 0x1f) |
                                       iVar18 >> 0x14 & local_6c) + local_68) * 4);
      local_38 = CONCAT22(local_38._2_2_,(ushort)*(byte *)((uint)pbVar1[1] + local_48));
      uVar13 = (uint)*(byte *)((uint)*pbVar1 + local_44) + local_50;
      if (0x1f < (ushort)uVar13) {
        uVar13 = 0x1f;
      }
      local_38 = local_38 + local_54;
      if (0x1f < (ushort)local_38) {
        local_38 = 0x1f;
      }
      local_24 = (uint)*(byte *)((uint)pbVar1[2] + local_4c) + local_58;
      if (0x1f < (ushort)local_24) {
        local_24 = 0x1f;
      }
      local_24 = (uint)*(byte *)((local_24 & 0xffff) * 0x20 + iVar5 + (uint)pbVar22[2]);
      iVar19 = iVar19 + iVar12;
      pbVar21[3] = *(byte *)((uint)*(byte *)(local_24 + local_64) +
                            DAT_0081d358 +
                            ((uint)*(byte *)((uint)*(byte *)((uint)*pbVar22 +
                                                            iVar5 + (uVar13 & 0xffff) * 0x20) +
                                            local_5c) * 0x20 +
                            (uint)*(byte *)((uint)*(byte *)((local_38 & 0xffff) * 0x20 +
                                                           iVar5 + (uint)pbVar22[1]) + local_60)) *
                            0x20);
      iVar18 = iVar18 + iVar11;
      pbVar22 = (byte *)(DAT_00825364 + (uint)pbVar21[4] * 4);
      pbVar1 = (byte *)(DAT_00825364 +
                       (uint)*(byte *)(((iVar19 >> 0x14 & local_74) << (bVar14 & 0x1f) |
                                       iVar18 >> 0x14 & local_6c) + local_68) * 4);
      local_38 = CONCAT22(local_38._2_2_,(ushort)*(byte *)((uint)pbVar1[1] + local_48));
      uVar13 = (uint)*(byte *)((uint)*pbVar1 + local_44) + local_50;
      if (0x1f < (ushort)uVar13) {
        uVar13 = 0x1f;
      }
      local_38 = local_38 + local_54;
      if (0x1f < (ushort)local_38) {
        local_38 = 0x1f;
      }
      local_24 = (uint)*(byte *)((uint)pbVar1[2] + local_4c) + local_58;
      if (0x1f < (ushort)local_24) {
        local_24 = 0x1f;
      }
      local_4 = (uint)*(byte *)((uint)*pbVar22 + iVar5 + (uVar13 & 0xffff) * 0x20);
      local_24 = (uint)*(byte *)((uint)pbVar22[2] + iVar5 + (local_24 & 0xffff) * 0x20);
      iVar19 = iVar19 + iVar12;
      pbVar21[4] = *(byte *)((uint)*(byte *)(local_24 + local_64) +
                            DAT_0081d358 +
                            ((uint)*(byte *)(local_4 + local_5c) * 0x20 +
                            (uint)*(byte *)((uint)*(byte *)((uint)pbVar22[1] +
                                                           iVar5 + (local_38 & 0xffff) * 0x20) +
                                           local_60)) * 0x20);
      iVar18 = iVar18 + iVar11;
      pbVar22 = (byte *)(DAT_00825364 + (uint)pbVar21[5] * 4);
      uVar13 = (uint)*(byte *)(((iVar19 >> 0x14 & local_74) << (bVar14 & 0x1f) |
                               iVar18 >> 0x14 & local_6c) + local_68);
      pbVar1 = (byte *)(DAT_00825364 + uVar13 * 4);
      local_38 = CONCAT22(local_38._2_2_,
                          (ushort)*(byte *)((uint)*(byte *)(DAT_00825364 + 1 + uVar13 * 4) +
                                           local_48));
      uVar13 = (uint)*(byte *)((uint)*pbVar1 + local_44) + local_50;
      if (0x1f < (ushort)uVar13) {
        uVar13 = 0x1f;
      }
      local_38 = local_38 + local_54;
      if (0x1f < (ushort)local_38) {
        local_38 = 0x1f;
      }
      local_24 = (uint)*(byte *)((uint)pbVar1[2] + local_4c) + local_58;
      if (0x1f < (ushort)local_24) {
        local_24 = 0x1f;
      }
      local_4 = (uint)*(byte *)((uint)*pbVar22 + iVar5 + (uVar13 & 0xffff) * 0x20);
      local_24 = (uint)*(byte *)((uint)pbVar22[2] + iVar5 + (local_24 & 0xffff) * 0x20);
      iVar19 = iVar19 + iVar12;
      pbVar21[5] = *(byte *)((uint)*(byte *)(local_24 + local_64) +
                            DAT_0081d358 +
                            ((uint)*(byte *)(local_4 + local_5c) * 0x20 +
                            (uint)*(byte *)((uint)*(byte *)((uint)pbVar22[1] +
                                                           iVar5 + (local_38 & 0xffff) * 0x20) +
                                           local_60)) * 0x20);
      iVar18 = iVar18 + iVar11;
      pbVar22 = (byte *)(DAT_00825364 + (uint)pbVar21[6] * 4);
      uVar13 = (uint)*(byte *)(((iVar19 >> 0x14 & local_74) << (bVar14 & 0x1f) |
                               iVar18 >> 0x14 & local_6c) + local_68);
      pbVar1 = (byte *)(DAT_00825364 + uVar13 * 4);
      local_38 = CONCAT22(local_38._2_2_,
                          (ushort)*(byte *)((uint)*(byte *)(DAT_00825364 + 1 + uVar13 * 4) +
                                           local_48));
      uVar13 = (uint)*(byte *)((uint)*pbVar1 + local_44) + local_50;
      if (0x1f < (ushort)uVar13) {
        uVar13 = 0x1f;
      }
      local_38 = local_38 + local_54;
      if (0x1f < (ushort)local_38) {
        local_38 = 0x1f;
      }
      local_24 = CONCAT22((short)((uint)local_4c >> 0x10),
                          (ushort)*(byte *)((uint)pbVar1[2] + local_4c)) + local_58;
      if (0x1f < (ushort)local_24) {
        local_24 = 0x1f;
      }
      local_4 = (uint)*(byte *)((uint)*pbVar22 + iVar5 + (uVar13 & 0xffff) * 0x20);
      uVar7 = (ushort)*(byte *)((uint)pbVar22[2] + iVar5 + (local_24 & 0xffff) * 0x20);
      local_24 = CONCAT22(local_24._2_2_,uVar7);
      uVar8 = (ushort)*(byte *)((uint)*(byte *)((uint)pbVar22[1] +
                                               iVar5 + (local_38 & 0xffff) * 0x20) + local_60);
      local_38 = CONCAT22(local_38._2_2_,uVar8);
      pbVar21[6] = *(byte *)((uint)*(byte *)((uint)uVar7 + local_64) +
                            DAT_0081d358 +
                            ((uint)*(byte *)(local_4 + local_5c) * 0x20 + (uint)uVar8) * 0x20);
      local_20 = (byte *)(DAT_00825364 + (uint)pbVar21[7] * 4);
      pbVar22 = (byte *)(DAT_00825364 +
                        (uint)*(byte *)(((iVar19 + iVar12 >> 0x14 & local_74) << (bVar14 & 0x1f) |
                                        iVar11 + iVar18 >> 0x14 & local_6c) + local_68) * 4);
      uVar13 = (uint)*(byte *)((uint)*pbVar22 + local_44) + local_50;
      if (0x1f < (ushort)uVar13) {
        uVar13 = 0x1f;
      }
      uVar20 = (uint)*(byte *)((uint)pbVar22[1] + local_48) + local_54;
      if (0x1f < (ushort)uVar20) {
        uVar20 = 0x1f;
      }
      uVar17 = (uint)*(byte *)((uint)pbVar22[2] + local_4c) + local_58;
      if (0x1f < (ushort)uVar17) {
        uVar17 = 0x1f;
      }
      pbVar21[7] = *(byte *)((uint)*(byte *)((uint)*(byte *)((uint)local_20[2] +
                                                            iVar5 + (uVar17 & 0xffff) * 0x20) +
                                            local_64) +
                            DAT_0081d358 +
                            ((uint)*(byte *)((uint)*(byte *)((uint)*local_20 +
                                                            iVar5 + (uVar13 & 0xffff) * 0x20) +
                                            local_5c) * 0x20 +
                            (uint)*(byte *)((uint)*(byte *)((uint)local_20[1] +
                                                           iVar5 + (uVar20 & 0xffff) * 0x20) +
                                           local_60)) * 0x20);
      pbVar21 = pbVar21 + 8;
      iVar18 = iVar9;
      iVar19 = iVar10;
      uVar6 = local_38;
      local_14 = iVar16;
    }
    local_78 = local_78 & 7;
    if (local_78 != 0) {
      local_4 = (int)(iVar16 + (local_10 >> 3) * local_78) >> 9;
      local_40 = (((int)((local_c >> 3) * local_78 + local_28) / (int)local_4) * 0x40000 - iVar18) /
                 (int)local_78;
      local_3c = (((int)(local_30 + ((int)local_8 >> 3) * local_78) / (int)local_4) * 0x40000 -
                 iVar19) / (int)local_78;
      pbVar22 = pbVar21;
      local_34 = iVar18;
      local_2c = iVar19;
      switch(local_78) {
      case 7:
        local_78 = (uint)*(byte *)(((iVar19 >> 0x14 & local_74) << (bVar14 & 0x1f) |
                                   iVar18 >> 0x14 & local_6c) + local_68);
        local_8 = (byte *)(DAT_00825364 + (uint)*pbVar21 * 4);
        pbVar22 = (byte *)(DAT_00825364 + local_78 * 4);
        uVar13 = (uint)*(byte *)((uint)*pbVar22 + local_44) + local_50;
        if (0x1f < (ushort)uVar13) {
          uVar13 = 0x1f;
        }
        uVar20 = (uint)*(byte *)((uint)pbVar22[1] + local_48) + local_54;
        if (0x1f < (ushort)uVar20) {
          uVar20 = 0x1f;
        }
        uVar17 = (uint)*(byte *)((uint)pbVar22[2] + local_4c) + local_58;
        if (0x1f < (ushort)uVar17) {
          uVar17 = 0x1f;
        }
        pbVar22 = pbVar21 + 1;
        *pbVar21 = *(byte *)((uint)*(byte *)((uint)*(byte *)((uVar17 & 0xffff) * 0x20 +
                                                            iVar5 + (uint)local_8[2]) + local_64) +
                            DAT_0081d358 +
                            ((uint)*(byte *)((uint)*(byte *)((uint)*local_8 +
                                                            iVar5 + (uVar13 & 0xffff) * 0x20) +
                                            local_5c) * 0x20 +
                            (uint)*(byte *)((uint)*(byte *)((uVar20 & 0xffff) * 0x20 +
                                                           iVar5 + (uint)local_8[1]) + local_60)) *
                            0x20);
        iVar18 = local_40 + iVar18;
        iVar19 = local_3c + iVar19;
      case 6:
        local_78 = (uint)*(byte *)(((iVar19 >> 0x14 & local_74) << (bVar14 & 0x1f) |
                                   iVar18 >> 0x14 & local_6c) + local_68);
        pbVar21 = (byte *)(DAT_00825364 + (uint)*pbVar22 * 4);
        pbVar1 = (byte *)(DAT_00825364 + local_78 * 4);
        local_38 = CONCAT22(local_38._2_2_,
                            (ushort)*(byte *)((uint)*(byte *)(DAT_00825364 + 1 + local_78 * 4) +
                                             local_48));
        uVar13 = (uint)*(byte *)((uint)*pbVar1 + local_44) + local_50;
        if (0x1f < (ushort)uVar13) {
          uVar13 = 0x1f;
        }
        local_38 = local_38 + local_54;
        if (0x1f < (ushort)local_38) {
          local_38 = 0x1f;
        }
        local_24 = (uint)*(byte *)((uint)pbVar1[2] + local_4c) + local_58;
        if (0x1f < (ushort)local_24) {
          local_24 = 0x1f;
        }
        local_24 = (uint)*(byte *)((local_24 & 0xffff) * 0x20 + iVar5 + (uint)pbVar21[2]);
        uVar7 = (ushort)*(byte *)((uint)*(byte *)((local_38 & 0xffff) * 0x20 +
                                                 iVar5 + (uint)pbVar21[1]) + local_60);
        local_38 = CONCAT22(local_38._2_2_,uVar7);
        *pbVar22 = *(byte *)((uint)*(byte *)(local_24 + local_64) +
                            DAT_0081d358 +
                            ((uint)*(byte *)((uint)*(byte *)((uint)*pbVar21 +
                                                            iVar5 + (uVar13 & 0xffff) * 0x20) +
                                            local_5c) * 0x20 + (uint)uVar7) * 0x20);
        iVar18 = iVar18 + local_40;
        iVar19 = iVar19 + local_3c;
        pbVar21 = pbVar22 + 1;
        uVar6 = local_38;
      case 5:
        local_38 = uVar6;
        local_78 = (uint)*(byte *)(((iVar19 >> 0x14 & local_74) << (bVar14 & 0x1f) |
                                   iVar18 >> 0x14 & local_6c) + local_68);
        pbVar22 = (byte *)(DAT_00825364 + (uint)*pbVar21 * 4);
        pbVar1 = (byte *)(DAT_00825364 + local_78 * 4);
        local_38 = CONCAT22(local_38._2_2_,
                            (ushort)*(byte *)((uint)*(byte *)(DAT_00825364 + 1 + local_78 * 4) +
                                             local_48));
        uVar13 = (uint)*(byte *)((uint)*pbVar1 + local_44) + local_50;
        if (0x1f < (ushort)uVar13) {
          uVar13 = 0x1f;
        }
        local_38 = local_38 + local_54;
        if (0x1f < (ushort)local_38) {
          local_38 = 0x1f;
        }
        local_24 = (uint)*(byte *)((uint)pbVar1[2] + local_4c) + local_58;
        if (0x1f < (ushort)local_24) {
          local_24 = 0x1f;
        }
        local_4 = (local_24 & 0xffff) * 0x20;
        local_24 = (uint)*(byte *)(local_4 + iVar5 + (uint)pbVar22[2]);
        uVar7 = (ushort)*(byte *)((uint)*(byte *)((local_38 & 0xffff) * 0x20 +
                                                 iVar5 + (uint)pbVar22[1]) + local_60);
        local_38 = CONCAT22(local_38._2_2_,uVar7);
        *pbVar21 = *(byte *)((uint)*(byte *)(local_24 + local_64) +
                            DAT_0081d358 +
                            ((uint)*(byte *)((uint)*(byte *)((uint)*pbVar22 +
                                                            iVar5 + (uVar13 & 0xffff) * 0x20) +
                                            local_5c) * 0x20 + (uint)uVar7) * 0x20);
        iVar18 = iVar18 + local_40;
        iVar19 = iVar19 + local_3c;
        pbVar21 = pbVar21 + 1;
        uVar6 = local_38;
      case 4:
        local_38 = uVar6;
        local_78 = (uint)*(byte *)(((iVar19 >> 0x14 & local_74) << (bVar14 & 0x1f) |
                                   iVar18 >> 0x14 & local_6c) + local_68);
        local_20 = (byte *)(DAT_00825364 + (uint)*pbVar21 * 4);
        pbVar22 = (byte *)(DAT_00825364 + local_78 * 4);
        local_38 = CONCAT22(local_38._2_2_,
                            (ushort)*(byte *)((uint)*(byte *)(DAT_00825364 + 1 + local_78 * 4) +
                                             local_48));
        uVar13 = (uint)*(byte *)((uint)*pbVar22 + local_44) + local_50;
        if (0x1f < (ushort)uVar13) {
          uVar13 = 0x1f;
        }
        local_38 = local_38 + local_54;
        if (0x1f < (ushort)local_38) {
          local_38 = 0x1f;
        }
        local_24 = (uint)*(byte *)((uint)pbVar22[2] + local_4c) + local_58;
        if (0x1f < (ushort)local_24) {
          local_24 = 0x1f;
        }
        uVar7 = (ushort)*(byte *)((uint)*local_20 + iVar5 + (uVar13 & 0xffff) * 0x20);
        local_4 = CONCAT22(local_4._2_2_,uVar7);
        uVar8 = (ushort)*(byte *)((uint)local_20[2] + iVar5 + (local_24 & 0xffff) * 0x20);
        local_24 = CONCAT22(local_24._2_2_,uVar8);
        uVar15 = (ushort)*(byte *)((uint)*(byte *)((uint)local_20[1] +
                                                  iVar5 + (local_38 & 0xffff) * 0x20) + local_60);
        local_38 = CONCAT22(local_38._2_2_,uVar15);
        *pbVar21 = *(byte *)((uint)*(byte *)((uint)uVar8 + local_64) +
                            DAT_0081d358 +
                            ((uint)*(byte *)((uint)uVar7 + local_5c) * 0x20 + (uint)uVar15) * 0x20);
        iVar18 = iVar18 + local_40;
        iVar19 = iVar19 + local_3c;
        pbVar21 = pbVar21 + 1;
        uVar6 = local_38;
      case 3:
        local_38 = uVar6;
        local_78 = (uint)*(byte *)(((iVar19 >> 0x14 & local_74) << (bVar14 & 0x1f) |
                                   iVar18 >> 0x14 & local_6c) + local_68);
        FUN_0055dca0((byte *)&local_78,local_44,local_48,local_4c,sVar3,sVar4,sVar2,
                     CONCAT31((int3)((uint)local_64 >> 8),*pbVar21),iVar5,local_5c,local_60,local_64
                    );
        *pbVar21 = (byte)local_78;
        iVar18 = iVar18 + local_40;
        iVar19 = iVar19 + local_3c;
        pbVar21 = pbVar21 + 1;
        uVar6 = local_38;
      case 2:
        local_38 = uVar6;
        local_78 = CONCAT31(local_78._1_3_,
                            *(undefined1 *)
                             (((iVar19 >> 0x14 & local_74) << ((byte)local_70 & 0x1f) |
                              iVar18 >> 0x14 & local_6c) + local_68));
        FUN_0055dca0((byte *)&local_78,local_44,local_48,local_4c,(short)local_50,(short)local_54,
                     (short)local_58,CONCAT31((int3)((uint)local_64 >> 8),*pbVar21),iVar5,local_5c,
                     local_60,local_64);
        *pbVar21 = (byte)local_78;
        iVar18 = iVar18 + local_40;
        iVar19 = iVar19 + local_3c;
        pbVar21 = pbVar21 + 1;
        uVar6 = local_38;
      case 1:
        local_38 = uVar6;
        local_78 = CONCAT31(local_78._1_3_,
                            *(undefined1 *)
                             (((iVar19 >> 0x14 & local_74) << ((byte)local_70 & 0x1f) |
                              iVar18 >> 0x14 & local_6c) + local_68));
        FUN_0055dca0((byte *)&local_78,local_44,local_48,local_4c,(short)local_50,(short)local_54,
                     (short)local_58,CONCAT31((int3)((uint)local_64 >> 8),*pbVar21),iVar5,local_5c,
                     local_60,local_64);
        *pbVar21 = (byte)local_78;
      }
    }
  }
  return;
}

