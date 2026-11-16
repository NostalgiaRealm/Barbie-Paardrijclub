
/* ==== FUN_0057aed0 @ 0057aed0 ==== 
 * signature: undefined __thiscall FUN_0057aed0(void * this, int param_1, int param_2)
 * body: 0057aed0-0057c2df
 */

void __thiscall FUN_0057aed0(void *this,int param_1,int param_2)

{
  byte *pbVar1;
  byte *pbVar2;
  byte bVar3;
  byte bVar4;
  short sVar5;
  short sVar6;
  short sVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  byte bVar13;
  uint uVar14;
  uint uVar15;
  int iVar16;
  int iVar17;
  byte *pbVar18;
  int iVar19;
  longlong lVar20;
  longlong lVar21;
  undefined4 local_70;
  uint local_6c;
  undefined4 local_68;
  uint local_64;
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
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  uint local_1c;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  byte *local_8;
  void *local_4;
  
  local_60 = *(int *)((int)this + 0x10);
  local_64 = *(uint *)((int)this + 0x14);
  local_6c = *(uint *)((int)this + 0x18);
  local_68 = *(undefined4 *)((int)this + 0x1c);
  local_4 = this;
  lVar20 = __ftol();
  lVar21 = __ftol();
  local_1c = (int)lVar21 - (int)lVar20;
  if (local_1c != 0) {
    local_3c = *(int *)((int)this + 0x20);
    bVar3 = *(byte *)((int)this + 0xc);
    local_44 = *(int *)((int)this + 0x28);
    local_40 = *(int *)((int)this + 0x24);
    sVar5 = *(short *)((int)this + 0x2e);
    sVar6 = *(short *)((int)this + 0x2c);
    local_4c = CONCAT22(local_4c._2_2_,sVar5);
    local_54 = *(int *)((int)this + 0x34);
    local_48 = CONCAT22(local_48._2_2_,sVar6);
    sVar7 = *(short *)((int)this + 0x30);
    local_5c = *(int *)((int)this + 0x3c);
    local_50 = CONCAT22(local_50._2_2_,sVar7);
    local_58 = *(int *)((int)this + 0x38);
    local_24 = *(int *)(param_1 + 0x18);
    pbVar18 = (byte *)((int)lVar20 + *(int *)this);
    local_20 = *(int *)(param_1 + 0x1c);
    local_18 = *(int *)(param_1 + 0x20);
    local_10 = ((*(int *)(param_2 + 0x18) - local_24) / (int)local_1c) * 8;
    local_c = ((*(int *)(param_2 + 0x1c) - local_20) / (int)local_1c) * 8;
    local_8 = pbVar18 + (local_1c & 0xfffffff8);
    local_14 = ((*(int *)(param_2 + 0x20) - local_18) / (int)local_1c) * 8;
    bVar13 = (byte)local_68;
    local_2c = local_24 / (local_18 >> 9) << 0x12;
    local_28 = local_20 / (local_18 >> 9) << 0x12;
    uVar8 = local_70;
    while( true ) {
      local_70._1_3_ = (undefined3)((uint)uVar8 >> 8);
      if (pbVar18 == local_8) break;
      local_24 = local_24 + local_10;
      local_18 = local_18 + local_14;
      local_20 = local_20 + local_c;
      iVar9 = (local_24 / (local_18 >> 9)) * 0x40000;
      iVar19 = iVar9 - local_2c >> 3;
      iVar10 = (local_20 / (local_18 >> 9)) * 0x40000;
      iVar11 = iVar10 - local_28 >> 3;
      bVar4 = *(byte *)(((local_28 >> 0x14 & local_6c) << (bVar13 & 0x1f) |
                        local_2c >> 0x14 & local_64) + local_60);
      if (bVar4 != bVar3) {
        pbVar1 = (byte *)(DAT_00825364 + (uint)*pbVar18 * 4);
        pbVar2 = (byte *)(DAT_00825364 + (uint)bVar4 * 4);
        uVar12 = (uint)*(byte *)((uint)*pbVar2 + local_3c) + local_48;
        if (0x1f < (ushort)uVar12) {
          uVar12 = 0x1f;
        }
        uVar15 = (uint)*(byte *)((uint)pbVar2[1] + local_40) + local_4c;
        if (0x1f < (ushort)uVar15) {
          uVar15 = 0x1f;
        }
        uVar14 = (uint)*(byte *)((uint)pbVar2[2] + local_44) + local_50;
        if (0x1f < (ushort)uVar14) {
          uVar14 = 0x1f;
        }
        *pbVar18 = *(byte *)(((int)((uint)pbVar1[2] + (uint)*(byte *)((uVar14 & 0xffff) + local_5c))
                             >> 1) + DAT_0081d358 +
                                     (((int)((uint)*pbVar1 +
                                            (uint)*(byte *)((uVar12 & 0xffff) + local_54)) >> 1) *
                                      0x20 + ((int)((uint)pbVar1[1] +
                                                   (uint)*(byte *)((uVar15 & 0xffff) + local_58)) >>
                                             1)) * 0x20);
      }
      bVar4 = *(byte *)(((local_28 + iVar11 >> 0x14 & local_6c) << (bVar13 & 0x1f) |
                        local_2c + iVar19 >> 0x14 & local_64) + local_60);
      if (bVar4 != bVar3) {
        pbVar1 = (byte *)(DAT_00825364 + (uint)pbVar18[1] * 4);
        pbVar2 = (byte *)(DAT_00825364 + (uint)bVar4 * 4);
        uVar12 = (uint)*(byte *)((uint)*pbVar2 + local_3c) + local_48;
        if (0x1f < (ushort)uVar12) {
          uVar12 = 0x1f;
        }
        uVar15 = (uint)*(byte *)((uint)pbVar2[1] + local_40) + local_4c;
        if (0x1f < (ushort)uVar15) {
          uVar15 = 0x1f;
        }
        uVar14 = (uint)*(byte *)((uint)pbVar2[2] + local_44) + local_50;
        if (0x1f < (ushort)uVar14) {
          uVar14 = 0x1f;
        }
        pbVar18[1] = *(byte *)(((int)((uint)pbVar1[2] +
                                     (uint)*(byte *)((uVar14 & 0xffff) + local_5c)) >> 1) +
                              DAT_0081d358 +
                              (((int)((uint)*pbVar1 + (uint)*(byte *)((uVar12 & 0xffff) + local_54))
                               >> 1) * 0x20 +
                              ((int)((uint)pbVar1[1] + (uint)*(byte *)((uVar15 & 0xffff) + local_58)
                                    ) >> 1)) * 0x20);
      }
      iVar16 = local_2c + iVar19 + iVar19;
      iVar17 = local_28 + iVar11 + iVar11;
      bVar4 = *(byte *)(((iVar17 >> 0x14 & local_6c) << (bVar13 & 0x1f) | iVar16 >> 0x14 & local_64)
                       + local_60);
      if (bVar4 != bVar3) {
        pbVar1 = (byte *)(DAT_00825364 + (uint)bVar4 * 4);
        pbVar2 = (byte *)(DAT_00825364 + (uint)pbVar18[2] * 4);
        uVar12 = (uint)*(byte *)((uint)*pbVar1 + local_3c) + local_48;
        if (0x1f < (ushort)uVar12) {
          uVar12 = 0x1f;
        }
        uVar15 = (uint)*(byte *)((uint)pbVar1[1] + local_40) + local_4c;
        if (0x1f < (ushort)uVar15) {
          uVar15 = 0x1f;
        }
        uVar14 = (uint)*(byte *)((uint)pbVar1[2] + local_44) + local_50;
        if (0x1f < (ushort)uVar14) {
          uVar14 = 0x1f;
        }
        pbVar18[2] = *(byte *)(((int)((uint)pbVar2[2] +
                                     (uint)*(byte *)((uVar14 & 0xffff) + local_5c)) >> 1) +
                              DAT_0081d358 +
                              (((int)((uint)*pbVar2 + (uint)*(byte *)((uVar12 & 0xffff) + local_54))
                               >> 1) * 0x20 +
                              ((int)((uint)pbVar2[1] + (uint)*(byte *)((uVar15 & 0xffff) + local_58)
                                    ) >> 1)) * 0x20);
      }
      iVar16 = iVar16 + iVar19;
      iVar17 = iVar17 + iVar11;
      bVar4 = *(byte *)(((iVar17 >> 0x14 & local_6c) << (bVar13 & 0x1f) | iVar16 >> 0x14 & local_64)
                       + local_60);
      if (bVar4 != bVar3) {
        pbVar1 = (byte *)(DAT_00825364 + (uint)bVar4 * 4);
        pbVar2 = (byte *)(DAT_00825364 + (uint)pbVar18[3] * 4);
        uVar12 = (uint)*(byte *)((uint)*pbVar1 + local_3c) + local_48;
        if (0x1f < (ushort)uVar12) {
          uVar12 = 0x1f;
        }
        uVar15 = (uint)*(byte *)((uint)pbVar1[1] + local_40) + local_4c;
        if (0x1f < (ushort)uVar15) {
          uVar15 = 0x1f;
        }
        uVar14 = (uint)*(byte *)((uint)pbVar1[2] + local_44) + local_50;
        if (0x1f < (ushort)uVar14) {
          uVar14 = 0x1f;
        }
        pbVar18[3] = *(byte *)(((int)((uint)pbVar2[2] +
                                     (uint)*(byte *)((uVar14 & 0xffff) + local_5c)) >> 1) +
                              DAT_0081d358 +
                              (((int)((uint)*(byte *)((uVar12 & 0xffff) + local_54) + (uint)*pbVar2)
                               >> 1) * 0x20 +
                              ((int)((uint)pbVar2[1] + (uint)*(byte *)((uVar15 & 0xffff) + local_58)
                                    ) >> 1)) * 0x20);
      }
      iVar16 = iVar16 + iVar19;
      iVar17 = iVar17 + iVar11;
      bVar4 = *(byte *)(((iVar17 >> 0x14 & local_6c) << (bVar13 & 0x1f) | iVar16 >> 0x14 & local_64)
                       + local_60);
      if (bVar4 != bVar3) {
        pbVar1 = (byte *)(DAT_00825364 + (uint)bVar4 * 4);
        pbVar2 = (byte *)(DAT_00825364 + (uint)pbVar18[4] * 4);
        uVar12 = (uint)*(byte *)((uint)*pbVar1 + local_3c) + local_48;
        if (0x1f < (ushort)uVar12) {
          uVar12 = 0x1f;
        }
        uVar15 = (uint)*(byte *)((uint)pbVar1[1] + local_40) + local_4c;
        if (0x1f < (ushort)uVar15) {
          uVar15 = 0x1f;
        }
        uVar14 = (uint)*(byte *)((uint)pbVar1[2] + local_44) + local_50;
        if (0x1f < (ushort)uVar14) {
          uVar14 = 0x1f;
        }
        pbVar18[4] = *(byte *)(((int)((uint)pbVar2[2] +
                                     (uint)*(byte *)((uVar14 & 0xffff) + local_5c)) >> 1) +
                              DAT_0081d358 +
                              (((int)((uint)*(byte *)((uVar12 & 0xffff) + local_54) + (uint)*pbVar2)
                               >> 1) * 0x20 +
                              ((int)((uint)pbVar2[1] + (uint)*(byte *)((uVar15 & 0xffff) + local_58)
                                    ) >> 1)) * 0x20);
      }
      iVar16 = iVar16 + iVar19;
      iVar17 = iVar17 + iVar11;
      bVar4 = *(byte *)(((iVar17 >> 0x14 & local_6c) << (bVar13 & 0x1f) | iVar16 >> 0x14 & local_64)
                       + local_60);
      if (bVar4 != bVar3) {
        pbVar1 = (byte *)(DAT_00825364 + (uint)bVar4 * 4);
        pbVar2 = (byte *)(DAT_00825364 + (uint)pbVar18[5] * 4);
        uVar12 = (uint)*(byte *)((uint)*pbVar1 + local_3c) + local_48;
        if (0x1f < (ushort)uVar12) {
          uVar12 = 0x1f;
        }
        uVar15 = (uint)*(byte *)((uint)pbVar1[1] + local_40) + local_4c;
        if (0x1f < (ushort)uVar15) {
          uVar15 = 0x1f;
        }
        uVar14 = (uint)*(byte *)((uint)pbVar1[2] + local_44) + local_50;
        if (0x1f < (ushort)uVar14) {
          uVar14 = 0x1f;
        }
        pbVar18[5] = *(byte *)(((int)((uint)pbVar2[2] +
                                     (uint)*(byte *)((uVar14 & 0xffff) + local_5c)) >> 1) +
                              DAT_0081d358 +
                              (((int)((uint)*(byte *)((uVar12 & 0xffff) + local_54) + (uint)*pbVar2)
                               >> 1) * 0x20 +
                              ((int)((uint)pbVar2[1] + (uint)*(byte *)((uVar15 & 0xffff) + local_58)
                                    ) >> 1)) * 0x20);
      }
      iVar16 = iVar16 + iVar19;
      iVar17 = iVar17 + iVar11;
      bVar4 = *(byte *)(((iVar17 >> 0x14 & local_6c) << (bVar13 & 0x1f) | iVar16 >> 0x14 & local_64)
                       + local_60);
      if (bVar4 != bVar3) {
        pbVar1 = (byte *)(DAT_00825364 + (uint)bVar4 * 4);
        pbVar2 = (byte *)(DAT_00825364 + (uint)pbVar18[6] * 4);
        uVar12 = (uint)*(byte *)((uint)*pbVar1 + local_3c) + local_48;
        if (0x1f < (ushort)uVar12) {
          uVar12 = 0x1f;
        }
        uVar15 = (uint)*(byte *)((uint)pbVar1[1] + local_40) + local_4c;
        if (0x1f < (ushort)uVar15) {
          uVar15 = 0x1f;
        }
        uVar14 = (uint)*(byte *)((uint)pbVar1[2] + local_44) + local_50;
        if (0x1f < (ushort)uVar14) {
          uVar14 = 0x1f;
        }
        pbVar18[6] = *(byte *)(((int)((uint)pbVar2[2] +
                                     (uint)*(byte *)((uVar14 & 0xffff) + local_5c)) >> 1) +
                              DAT_0081d358 +
                              (((int)((uint)*(byte *)((uVar12 & 0xffff) + local_54) + (uint)*pbVar2)
                               >> 1) * 0x20 +
                              ((int)((uint)pbVar2[1] + (uint)*(byte *)((uVar15 & 0xffff) + local_58)
                                    ) >> 1)) * 0x20);
      }
      bVar4 = *(byte *)(((iVar11 + iVar17 >> 0x14 & local_6c) << (bVar13 & 0x1f) |
                        iVar19 + iVar16 >> 0x14 & local_64) + local_60);
      local_70 = CONCAT31(local_70._1_3_,bVar4);
      if (bVar4 != bVar3) {
        pbVar1 = (byte *)(DAT_00825364 + (uint)bVar4 * 4);
        pbVar2 = (byte *)(DAT_00825364 + (uint)pbVar18[7] * 4);
        uVar12 = (uint)*(byte *)((uint)*pbVar1 + local_3c) + local_48;
        if (0x1f < (ushort)uVar12) {
          uVar12 = 0x1f;
        }
        uVar15 = (uint)*(byte *)((uint)pbVar1[1] + local_40) + local_4c;
        if (0x1f < (ushort)uVar15) {
          uVar15 = 0x1f;
        }
        uVar14 = (uint)*(byte *)((uint)pbVar1[2] + local_44) + local_50;
        if (0x1f < (ushort)uVar14) {
          uVar14 = 0x1f;
        }
        pbVar18[7] = *(byte *)(((int)((uint)pbVar2[2] +
                                     (uint)*(byte *)((uVar14 & 0xffff) + local_5c)) >> 1) +
                              DAT_0081d358 +
                              (((int)((uint)*(byte *)((uVar12 & 0xffff) + local_54) + (uint)*pbVar2)
                               >> 1) * 0x20 +
                              ((int)((uint)pbVar2[1] + (uint)*(byte *)((uVar15 & 0xffff) + local_58)
                                    ) >> 1)) * 0x20);
      }
      pbVar18 = pbVar18 + 8;
      local_2c = iVar9;
      local_28 = iVar10;
      uVar8 = local_70;
    }
    local_1c = local_1c & 7;
    if (local_1c != 0) {
      iVar9 = (int)(local_18 + (local_14 >> 3) * local_1c) >> 9;
      local_38 = (((int)((local_10 >> 3) * local_1c + local_24) / iVar9) * 0x40000 - local_2c) /
                 (int)local_1c;
      local_34 = (((int)((local_c >> 3) * local_1c + local_20) / iVar9) * 0x40000 - local_28) /
                 (int)local_1c;
      iVar9 = local_28;
      iVar10 = local_2c;
      local_30 = local_2c;
      switch(local_1c) {
      case 7:
        bVar4 = *(byte *)(((local_28 >> 0x14 & local_6c) << (bVar13 & 0x1f) |
                          local_2c >> 0x14 & local_64) + local_60);
        local_70 = CONCAT31(local_70._1_3_,bVar4);
        if (bVar4 != bVar3) {
          pbVar1 = (byte *)(DAT_00825364 + (uint)bVar4 * 4);
          pbVar2 = (byte *)(DAT_00825364 + (uint)*pbVar18 * 4);
          uVar12 = (uint)*(byte *)((uint)*pbVar1 + local_3c) + local_48;
          if (0x1f < (ushort)uVar12) {
            uVar12 = 0x1f;
          }
          uVar15 = (uint)*(byte *)((uint)pbVar1[1] + local_40) + local_4c;
          if (0x1f < (ushort)uVar15) {
            uVar15 = 0x1f;
          }
          uVar14 = (uint)*(byte *)((uint)pbVar1[2] + local_44) + local_50;
          if (0x1f < (ushort)uVar14) {
            uVar14 = 0x1f;
          }
          *pbVar18 = *(byte *)(((int)((uint)pbVar2[2] +
                                     (uint)*(byte *)((uVar14 & 0xffff) + local_5c)) >> 1) +
                              DAT_0081d358 +
                              (((int)((uint)*(byte *)((uVar12 & 0xffff) + local_54) + (uint)*pbVar2)
                               >> 1) * 0x20 +
                              ((int)((uint)pbVar2[1] + (uint)*(byte *)((uVar15 & 0xffff) + local_58)
                                    ) >> 1)) * 0x20);
        }
        pbVar18 = pbVar18 + 1;
        local_30 = local_38 + local_2c;
        iVar9 = local_34 + local_28;
        uVar8 = local_70;
      case 6:
        local_70 = uVar8;
        bVar4 = *(byte *)(((iVar9 >> 0x14 & local_6c) << (bVar13 & 0x1f) |
                          local_30 >> 0x14 & local_64) + local_60);
        local_70 = CONCAT31(local_70._1_3_,bVar4);
        if (bVar4 != bVar3) {
          pbVar1 = (byte *)(DAT_00825364 + (uint)bVar4 * 4);
          local_8 = (byte *)(DAT_00825364 + (uint)*pbVar18 * 4);
          uVar12 = (uint)*(byte *)((uint)*pbVar1 + local_3c) + local_48;
          if (0x1f < (ushort)uVar12) {
            uVar12 = 0x1f;
          }
          uVar15 = (uint)*(byte *)((uint)pbVar1[1] + local_40) + local_4c;
          if (0x1f < (ushort)uVar15) {
            uVar15 = 0x1f;
          }
          uVar14 = (uint)*(byte *)((uint)pbVar1[2] + local_44) + local_50;
          if (0x1f < (ushort)uVar14) {
            uVar14 = 0x1f;
          }
          *pbVar18 = *(byte *)(((int)((uint)local_8[2] +
                                     (uint)*(byte *)((uVar14 & 0xffff) + local_5c)) >> 1) +
                              DAT_0081d358 +
                              (((int)((uint)*(byte *)((uVar12 & 0xffff) + local_54) + (uint)*local_8
                                     ) >> 1) * 0x20 +
                              ((int)((uint)local_8[1] +
                                    (uint)*(byte *)((uVar15 & 0xffff) + local_58)) >> 1)) * 0x20);
        }
        local_30 = local_30 + local_38;
        iVar9 = iVar9 + local_34;
        pbVar18 = pbVar18 + 1;
        uVar8 = local_70;
      case 5:
        local_70 = uVar8;
        bVar4 = *(byte *)(((iVar9 >> 0x14 & local_6c) << (bVar13 & 0x1f) |
                          local_30 >> 0x14 & local_64) + local_60);
        local_70 = CONCAT31(local_70._1_3_,bVar4);
        if (bVar4 != bVar3) {
          pbVar1 = (byte *)(DAT_00825364 + (uint)bVar4 * 4);
          pbVar2 = (byte *)(DAT_00825364 + (uint)*pbVar18 * 4);
          uVar12 = (uint)*(byte *)((uint)*pbVar1 + local_3c) + local_48;
          if (0x1f < (ushort)uVar12) {
            uVar12 = 0x1f;
          }
          uVar15 = (uint)*(byte *)((uint)pbVar1[1] + local_40) + local_4c;
          if (0x1f < (ushort)uVar15) {
            uVar15 = 0x1f;
          }
          uVar14 = (uint)*(byte *)((uint)pbVar1[2] + local_44) + local_50;
          if (0x1f < (ushort)uVar14) {
            uVar14 = 0x1f;
          }
          *pbVar18 = *(byte *)(((int)((uint)pbVar2[2] +
                                     (uint)*(byte *)((uVar14 & 0xffff) + local_5c)) >> 1) +
                              DAT_0081d358 +
                              (((int)((uint)*(byte *)((uVar12 & 0xffff) + local_54) + (uint)*pbVar2)
                               >> 1) * 0x20 +
                              ((int)((uint)pbVar2[1] + (uint)*(byte *)((uVar15 & 0xffff) + local_58)
                                    ) >> 1)) * 0x20);
        }
        local_30 = local_30 + local_38;
        iVar9 = iVar9 + local_34;
        pbVar18 = pbVar18 + 1;
        uVar8 = local_70;
      case 4:
        local_70 = uVar8;
        bVar4 = *(byte *)(((iVar9 >> 0x14 & local_6c) << (bVar13 & 0x1f) |
                          local_30 >> 0x14 & local_64) + local_60);
        local_70 = CONCAT31(local_70._1_3_,bVar4);
        if (bVar4 != bVar3) {
          pbVar1 = (byte *)(DAT_00825364 + (uint)*pbVar18 * 4);
          pbVar2 = (byte *)(DAT_00825364 + (uint)bVar4 * 4);
          uVar12 = (uint)*(byte *)((uint)*pbVar2 + local_3c) + local_48;
          if (0x1f < (ushort)uVar12) {
            uVar12 = 0x1f;
          }
          uVar15 = (uint)*(byte *)((uint)pbVar2[1] + local_40) + local_4c;
          if (0x1f < (ushort)uVar15) {
            uVar15 = 0x1f;
          }
          uVar14 = (uint)*(byte *)((uint)pbVar2[2] + local_44) + local_50;
          if (0x1f < (ushort)uVar14) {
            uVar14 = 0x1f;
          }
          *pbVar18 = *(byte *)(((int)((uint)pbVar1[2] +
                                     (uint)*(byte *)((uVar14 & 0xffff) + local_5c)) >> 1) +
                              DAT_0081d358 +
                              (((int)((uint)*(byte *)((uVar12 & 0xffff) + local_54) + (uint)*pbVar1)
                               >> 1) * 0x20 +
                              ((int)((uint)pbVar1[1] + (uint)*(byte *)((uVar15 & 0xffff) + local_58)
                                    ) >> 1)) * 0x20);
        }
        local_30 = local_30 + local_38;
        iVar9 = iVar9 + local_34;
        pbVar18 = pbVar18 + 1;
        uVar8 = local_70;
      case 3:
        local_70 = uVar8;
        bVar4 = *(byte *)(((iVar9 >> 0x14 & local_6c) << (bVar13 & 0x1f) |
                          local_30 >> 0x14 & local_64) + local_60);
        local_70 = CONCAT31(local_70._1_3_,bVar4);
        if (bVar4 != bVar3) {
          pbVar1 = (byte *)(DAT_00825364 + (uint)*pbVar18 * 4);
          pbVar2 = (byte *)(DAT_00825364 + (uint)bVar4 * 4);
          uVar12 = (uint)*(byte *)((uint)*pbVar2 + local_3c) + local_48;
          if (0x1f < (ushort)uVar12) {
            uVar12 = 0x1f;
          }
          uVar15 = (uint)*(byte *)((uint)pbVar2[1] + local_40) + local_4c;
          if (0x1f < (ushort)uVar15) {
            uVar15 = 0x1f;
          }
          uVar14 = (uint)*(byte *)((uint)pbVar2[2] + local_44) + local_50;
          if (0x1f < (ushort)uVar14) {
            uVar14 = 0x1f;
          }
          *pbVar18 = *(byte *)(((int)((uint)pbVar1[2] +
                                     (uint)*(byte *)((uVar14 & 0xffff) + local_5c)) >> 1) +
                              DAT_0081d358 +
                              (((int)((uint)*(byte *)((uVar12 & 0xffff) + local_54) + (uint)*pbVar1)
                               >> 1) * 0x20 +
                              ((int)((uint)pbVar1[1] + (uint)*(byte *)((uVar15 & 0xffff) + local_58)
                                    ) >> 1)) * 0x20);
        }
        local_30 = local_30 + local_38;
        iVar9 = iVar9 + local_34;
        pbVar18 = pbVar18 + 1;
        uVar8 = local_70;
      case 2:
        local_70 = uVar8;
        bVar4 = *(byte *)(((iVar9 >> 0x14 & local_6c) << (bVar13 & 0x1f) |
                          local_30 >> 0x14 & local_64) + local_60);
        local_70 = CONCAT31(local_70._1_3_,bVar4);
        if (bVar4 != bVar3) {
          pbVar1 = (byte *)(DAT_00825364 + (uint)*pbVar18 * 4);
          pbVar2 = (byte *)(DAT_00825364 + (uint)bVar4 * 4);
          uVar12 = (uint)*(byte *)((uint)*pbVar2 + local_3c) + local_48;
          if (0x1f < (ushort)uVar12) {
            uVar12 = 0x1f;
          }
          uVar15 = (uint)*(byte *)((uint)pbVar2[1] + local_40) + local_4c;
          if (0x1f < (ushort)uVar15) {
            uVar15 = 0x1f;
          }
          uVar14 = (uint)*(byte *)((uint)pbVar2[2] + local_44) + local_50;
          if (0x1f < (ushort)uVar14) {
            uVar14 = 0x1f;
          }
          *pbVar18 = *(byte *)(((int)((uint)pbVar1[2] +
                                     (uint)*(byte *)((uVar14 & 0xffff) + local_5c)) >> 1) +
                              DAT_0081d358 +
                              (((int)((uint)*(byte *)((uVar12 & 0xffff) + local_54) + (uint)*pbVar1)
                               >> 1) * 0x20 +
                              ((int)((uint)pbVar1[1] + (uint)*(byte *)((uVar15 & 0xffff) + local_58)
                                    ) >> 1)) * 0x20);
        }
        iVar10 = local_30 + local_38;
        iVar9 = iVar9 + local_34;
        pbVar18 = pbVar18 + 1;
        uVar8 = local_70;
      case 1:
        local_70 = uVar8;
        bVar13 = *(byte *)(((iVar9 >> 0x14 & local_6c) << (bVar13 & 0x1f) |
                           iVar10 >> 0x14 & local_64) + local_60);
        local_70 = CONCAT31(local_70._1_3_,bVar13);
        if (bVar13 != bVar3) {
          FUN_0057c300((byte *)&local_70,local_3c,local_40,local_44,sVar6,sVar5,sVar7,
                       CONCAT31((int3)((uint)local_5c >> 8),*pbVar18),local_54,local_58,local_5c);
          *pbVar18 = (byte)local_70;
        }
      }
    }
  }
  return;
}


