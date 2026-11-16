
/* ==== FUN_0058c6b0 @ 0058c6b0 ==== 
 * signature: undefined __thiscall FUN_0058c6b0(void * this, int param_1, int param_2)
 * body: 0058c6b0-0058decb
 */

void __thiscall FUN_0058c6b0(void *this,int param_1,int param_2)

{
  byte *pbVar1;
  byte *pbVar2;
  byte bVar3;
  byte bVar4;
  short sVar5;
  int iVar6;
  int iVar7;
  byte *pbVar8;
  int iVar9;
  int iVar10;
  undefined4 uVar11;
  ushort uVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  uint uVar17;
  int iVar18;
  byte bVar19;
  int iVar20;
  uint uVar21;
  undefined2 uVar22;
  uint uVar23;
  byte *pbVar24;
  longlong lVar25;
  longlong lVar26;
  uint local_88;
  uint local_80;
  int local_7c;
  int local_78;
  undefined4 local_74;
  byte *local_70;
  undefined4 local_6c;
  byte *local_68;
  uint local_64;
  int local_60;
  undefined4 local_5c;
  uint local_58;
  int local_54;
  int local_50;
  int local_4c;
  int local_48;
  int local_44;
  int local_40;
  int local_3c;
  uint local_38;
  int local_34;
  int local_30;
  int local_2c;
  uint local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  int *local_14;
  int local_10;
  int local_c;
  int local_8;
  byte *local_4;
  
  local_58 = *(uint *)((int)this + 0x14);
  local_50 = *(int *)((int)this + 0x10);
  local_38 = *(uint *)((int)this + 0x18);
  local_5c = *(undefined4 *)((int)this + 0x1c);
  local_14 = this;
  lVar25 = __ftol();
  local_64 = (int)lVar25;
  lVar26 = __ftol();
  local_28 = (int)lVar26 - (int)lVar25;
  if (local_28 != 0) {
    bVar3 = *(byte *)(local_14 + 3);
    local_4c = local_14[8];
    iVar6 = local_14[0xd];
    iVar7 = local_14[0xe];
    pbVar8 = (byte *)local_14[0xf];
    local_44 = local_14[9];
    local_54 = local_14[10];
    iVar9 = local_14[0xb];
    sVar5 = *(short *)((int)local_14 + 0x2e);
    local_3c = CONCAT22(local_3c._2_2_,(short)iVar9);
    iVar10 = local_14[0xc];
    local_60 = CONCAT22(local_60._2_2_,sVar5);
    local_48 = local_14[0x10];
    pbVar24 = (byte *)(*local_14 + local_64);
    local_40 = CONCAT22(local_40._2_2_,(short)iVar10);
    local_24 = *(int *)(param_1 + 0x1c);
    local_18 = *(int *)(param_1 + 0x18);
    local_1c = *(int *)(param_1 + 0x20);
    local_c = ((*(int *)(param_2 + 0x18) - local_18) / (int)local_28) * 8;
    local_64 = ((*(int *)(param_2 + 0x1c) - local_24) / (int)local_28) * 8;
    local_4 = pbVar24 + (local_28 & 0xfffffff8);
    local_8 = ((*(int *)(param_2 + 0x20) - local_1c) / (int)local_28) * 8;
    bVar19 = (byte)local_5c;
    local_7c = local_18 / (local_1c >> 9) << 0x12;
    local_78 = local_24 / (local_1c >> 9) << 0x12;
    uVar11 = local_74;
    while( true ) {
      local_74._1_3_ = (undefined3)((uint)uVar11 >> 8);
      if (pbVar24 == local_4) break;
      local_18 = local_18 + local_c;
      local_24 = local_24 + local_64;
      local_1c = local_1c + local_8;
      iVar13 = (local_18 / (local_1c >> 9)) * 0x40000;
      iVar14 = (local_24 / (local_1c >> 9)) * 0x40000;
      iVar15 = iVar13 - local_7c >> 3;
      iVar16 = iVar14 - local_78 >> 3;
      bVar4 = *(byte *)(((local_78 >> 0x14 & local_38) << (bVar19 & 0x1f) |
                        local_7c >> 0x14 & local_58) + local_50);
      if (bVar4 != bVar3) {
        local_70 = (byte *)(DAT_00825364 + (uint)*pbVar24 * 4);
        pbVar1 = (byte *)(DAT_00825364 + (uint)bVar4 * 4);
        local_88 = (uint)*(byte *)((uint)*(byte *)(DAT_00825364 + 1 + (uint)bVar4 * 4) + local_44);
        local_6c._2_2_ = (undefined2)(local_6c >> 0x10);
        local_6c = CONCAT22(local_6c._2_2_,(ushort)*(byte *)((uint)pbVar1[2] + local_54));
        uVar17 = (uint)*(byte *)((uint)*pbVar1 + local_4c) + local_3c;
        if (0x1f < (ushort)uVar17) {
          uVar17 = 0x1f;
        }
        local_88 = local_88 + local_60;
        if (0x1f < (ushort)local_88) {
          local_88 = 0x1f;
        }
        local_6c = local_6c + local_40;
        if (0x1f < (ushort)local_6c) {
          local_6c = 0x1f;
        }
        local_80 = (uint)*(byte *)((uint)*local_70 + iVar6 + (uVar17 & 0xffff) * 0x20);
        *pbVar24 = *(byte *)((uint)*(byte *)((uint)*(byte *)((uint)local_70[2] +
                                                            iVar6 + (local_6c & 0xffff) * 0x20) +
                                            local_48) +
                            DAT_0081d358 +
                            ((uint)*(byte *)(local_80 + iVar7) * 0x20 +
                            (uint)pbVar8[*(byte *)((uint)local_70[1] +
                                                  iVar6 + (local_88 & 0xffff) * 0x20)]) * 0x20);
      }
      bVar4 = *(byte *)(((local_78 + iVar16 >> 0x14 & local_38) << (bVar19 & 0x1f) |
                        local_7c + iVar15 >> 0x14 & local_58) + local_50);
      if (bVar4 != bVar3) {
        local_70 = (byte *)(DAT_00825364 + (uint)pbVar24[1] * 4);
        pbVar1 = (byte *)(DAT_00825364 + (uint)bVar4 * 4);
        local_88 = (uint)*(byte *)((uint)*(byte *)(DAT_00825364 + 1 + (uint)bVar4 * 4) + local_44);
        local_6c = CONCAT22(local_6c._2_2_,(ushort)*(byte *)((uint)pbVar1[2] + local_54));
        uVar17 = (uint)*(byte *)((uint)*pbVar1 + local_4c) + local_3c;
        if (0x1f < (ushort)uVar17) {
          uVar17 = 0x1f;
        }
        local_88 = local_88 + local_60;
        if (0x1f < (ushort)local_88) {
          local_88 = 0x1f;
        }
        local_6c = local_6c + local_40;
        if (0x1f < (ushort)local_6c) {
          local_6c = 0x1f;
        }
        local_80 = (uint)*(byte *)((uint)*local_70 + iVar6 + (uVar17 & 0xffff) * 0x20);
        pbVar24[1] = *(byte *)((uint)*(byte *)((uint)*(byte *)((uint)local_70[2] +
                                                              iVar6 + (local_6c & 0xffff) * 0x20) +
                                              local_48) +
                              DAT_0081d358 +
                              ((uint)*(byte *)(local_80 + iVar7) * 0x20 +
                              (uint)pbVar8[*(byte *)((uint)local_70[1] +
                                                    iVar6 + (local_88 & 0xffff) * 0x20)]) * 0x20);
      }
      iVar18 = local_7c + iVar15 + iVar15;
      iVar20 = local_78 + iVar16 + iVar16;
      bVar4 = *(byte *)(((iVar20 >> 0x14 & local_38) << (bVar19 & 0x1f) | iVar18 >> 0x14 & local_58)
                       + local_50);
      if (bVar4 != bVar3) {
        local_70 = (byte *)(DAT_00825364 + (uint)pbVar24[2] * 4);
        pbVar1 = (byte *)(DAT_00825364 + (uint)bVar4 * 4);
        local_88 = (uint)*(byte *)((uint)*(byte *)(DAT_00825364 + 1 + (uint)bVar4 * 4) + local_44);
        local_6c = CONCAT22(local_6c._2_2_,(ushort)*(byte *)((uint)pbVar1[2] + local_54));
        uVar17 = (uint)*(byte *)((uint)*pbVar1 + local_4c) + local_3c;
        if (0x1f < (ushort)uVar17) {
          uVar17 = 0x1f;
        }
        local_88 = local_88 + local_60;
        if (0x1f < (ushort)local_88) {
          local_88 = 0x1f;
        }
        local_6c = local_6c + local_40;
        if (0x1f < (ushort)local_6c) {
          local_6c = 0x1f;
        }
        local_80 = (uint)*(byte *)((uint)*local_70 + iVar6 + (uVar17 & 0xffff) * 0x20);
        pbVar24[2] = *(byte *)((uint)*(byte *)((uint)*(byte *)((local_6c & 0xffff) * 0x20 +
                                                              iVar6 + (uint)local_70[2]) + local_48)
                              + DAT_0081d358 +
                                ((uint)*(byte *)(local_80 + iVar7) * 0x20 +
                                (uint)pbVar8[*(byte *)((local_88 & 0xffff) * 0x20 +
                                                      iVar6 + (uint)local_70[1])]) * 0x20);
      }
      iVar18 = iVar18 + iVar15;
      iVar20 = iVar20 + iVar16;
      bVar4 = *(byte *)(((iVar20 >> 0x14 & local_38) << (bVar19 & 0x1f) | iVar18 >> 0x14 & local_58)
                       + local_50);
      if (bVar4 != bVar3) {
        local_70 = (byte *)(DAT_00825364 + (uint)pbVar24[3] * 4);
        pbVar1 = (byte *)(DAT_00825364 + (uint)bVar4 * 4);
        local_88 = (uint)*(byte *)((uint)*(byte *)(DAT_00825364 + 1 + (uint)bVar4 * 4) + local_44);
        local_6c = CONCAT22(local_6c._2_2_,(ushort)*(byte *)((uint)pbVar1[2] + local_54));
        uVar17 = (uint)*(byte *)((uint)*pbVar1 + local_4c) + local_3c;
        if (0x1f < (ushort)uVar17) {
          uVar17 = 0x1f;
        }
        local_88 = local_88 + local_60;
        if (0x1f < (ushort)local_88) {
          local_88 = 0x1f;
        }
        local_6c = local_6c + local_40;
        if (0x1f < (ushort)local_6c) {
          local_6c = 0x1f;
        }
        local_80 = (uint)*(byte *)((uint)*local_70 + iVar6 + (uVar17 & 0xffff) * 0x20);
        pbVar24[3] = *(byte *)((uint)*(byte *)((uint)*(byte *)((local_6c & 0xffff) * 0x20 +
                                                              iVar6 + (uint)local_70[2]) + local_48)
                              + DAT_0081d358 +
                                ((uint)*(byte *)(local_80 + iVar7) * 0x20 +
                                (uint)pbVar8[*(byte *)((local_88 & 0xffff) * 0x20 +
                                                      iVar6 + (uint)local_70[1])]) * 0x20);
      }
      iVar18 = iVar18 + iVar15;
      iVar20 = iVar20 + iVar16;
      bVar4 = *(byte *)(((iVar20 >> 0x14 & local_38) << (bVar19 & 0x1f) | iVar18 >> 0x14 & local_58)
                       + local_50);
      if (bVar4 != bVar3) {
        local_70 = (byte *)(DAT_00825364 + (uint)pbVar24[4] * 4);
        pbVar1 = (byte *)(DAT_00825364 + (uint)bVar4 * 4);
        local_88 = (uint)*(byte *)((uint)*(byte *)(DAT_00825364 + 1 + (uint)bVar4 * 4) + local_44);
        local_6c = CONCAT22(local_6c._2_2_,(ushort)*(byte *)((uint)pbVar1[2] + local_54));
        uVar17 = (uint)*(byte *)((uint)*pbVar1 + local_4c) + local_3c;
        if (0x1f < (ushort)uVar17) {
          uVar17 = 0x1f;
        }
        local_88 = local_88 + local_60;
        if (0x1f < (ushort)local_88) {
          local_88 = 0x1f;
        }
        local_6c = local_6c + local_40;
        if (0x1f < (ushort)local_6c) {
          local_6c = 0x1f;
        }
        local_80 = (uint)*(byte *)((uint)*local_70 + iVar6 + (uVar17 & 0xffff) * 0x20);
        pbVar24[4] = *(byte *)((uint)*(byte *)((uint)*(byte *)((local_6c & 0xffff) * 0x20 +
                                                              iVar6 + (uint)local_70[2]) + local_48)
                              + DAT_0081d358 +
                                ((uint)*(byte *)(local_80 + iVar7) * 0x20 +
                                (uint)pbVar8[*(byte *)((local_88 & 0xffff) * 0x20 +
                                                      iVar6 + (uint)local_70[1])]) * 0x20);
      }
      iVar18 = iVar18 + iVar15;
      iVar20 = iVar20 + iVar16;
      bVar4 = *(byte *)(((iVar20 >> 0x14 & local_38) << (bVar19 & 0x1f) | iVar18 >> 0x14 & local_58)
                       + local_50);
      if (bVar4 != bVar3) {
        pbVar1 = (byte *)(DAT_00825364 + (uint)pbVar24[5] * 4);
        pbVar2 = (byte *)(DAT_00825364 + (uint)bVar4 * 4);
        uVar17 = (uint)*(byte *)((uint)*pbVar2 + local_4c) + local_3c;
        if (0x1f < (ushort)uVar17) {
          uVar17 = 0x1f;
        }
        uVar23 = (uint)*(byte *)((uint)pbVar2[1] + local_44) + local_60;
        if (0x1f < (ushort)uVar23) {
          uVar23 = 0x1f;
        }
        uVar21 = (uint)*(byte *)((uint)pbVar2[2] + local_54) + local_40;
        if (0x1f < (ushort)uVar21) {
          uVar21 = 0x1f;
        }
        uVar12 = (ushort)*(byte *)((uint)*pbVar1 + iVar6 + (uVar17 & 0xffff) * 0x20);
        local_70 = (byte *)CONCAT22(local_70._2_2_,uVar12);
        local_80 = (uint)pbVar8[*(byte *)((uint)pbVar1[1] + iVar6 + (uVar23 & 0xffff) * 0x20)];
        pbVar24[5] = *(byte *)((uint)*(byte *)((uint)*(byte *)((uint)pbVar1[2] +
                                                              iVar6 + (uVar21 & 0xffff) * 0x20) +
                                              local_48) +
                              DAT_0081d358 +
                              ((uint)*(byte *)((uint)uVar12 + iVar7) * 0x20 + local_80) * 0x20);
      }
      iVar18 = iVar18 + iVar15;
      iVar20 = iVar20 + iVar16;
      bVar4 = *(byte *)(((iVar20 >> 0x14 & local_38) << (bVar19 & 0x1f) | iVar18 >> 0x14 & local_58)
                       + local_50);
      if (bVar4 != bVar3) {
        pbVar1 = (byte *)(DAT_00825364 + (uint)pbVar24[6] * 4);
        pbVar2 = (byte *)(DAT_00825364 + (uint)bVar4 * 4);
        uVar17 = (uint)*(byte *)((uint)*pbVar2 + local_4c) + local_3c;
        if (0x1f < (ushort)uVar17) {
          uVar17 = 0x1f;
        }
        uVar23 = (uint)*(byte *)((uint)pbVar2[1] + local_44) + local_60;
        if (0x1f < (ushort)uVar23) {
          uVar23 = 0x1f;
        }
        uVar21 = (uint)*(byte *)((uint)pbVar2[2] + local_54) + local_40;
        if (0x1f < (ushort)uVar21) {
          uVar21 = 0x1f;
        }
        uVar12 = (ushort)*(byte *)((uint)*pbVar1 + iVar6 + (uVar17 & 0xffff) * 0x20);
        local_70 = (byte *)CONCAT22(local_70._2_2_,uVar12);
        local_80 = (uint)pbVar8[*(byte *)((uint)pbVar1[1] + iVar6 + (uVar23 & 0xffff) * 0x20)];
        pbVar24[6] = *(byte *)((uint)*(byte *)((uint)*(byte *)((uint)pbVar1[2] +
                                                              iVar6 + (uVar21 & 0xffff) * 0x20) +
                                              local_48) +
                              DAT_0081d358 +
                              ((uint)*(byte *)((uint)uVar12 + iVar7) * 0x20 + local_80) * 0x20);
      }
      bVar4 = *(byte *)(((iVar16 + iVar20 >> 0x14 & local_38) << (bVar19 & 0x1f) |
                        iVar15 + iVar18 >> 0x14 & local_58) + local_50);
      local_74 = CONCAT31(local_74._1_3_,bVar4);
      if (bVar4 != bVar3) {
        pbVar1 = (byte *)(DAT_00825364 + (uint)pbVar24[7] * 4);
        pbVar2 = (byte *)(DAT_00825364 + (uint)bVar4 * 4);
        uVar17 = (uint)*(byte *)((uint)*pbVar2 + local_4c) + local_3c;
        if (0x1f < (ushort)uVar17) {
          uVar17 = 0x1f;
        }
        uVar23 = (uint)*(byte *)((uint)pbVar2[1] + local_44) + local_60;
        if (0x1f < (ushort)uVar23) {
          uVar23 = 0x1f;
        }
        uVar21 = (uint)*(byte *)((uint)pbVar2[2] + local_54) + local_40;
        if (0x1f < (ushort)uVar21) {
          uVar21 = 0x1f;
        }
        uVar12 = (ushort)*(byte *)((uint)*pbVar1 + iVar6 + (uVar17 & 0xffff) * 0x20);
        local_70 = (byte *)CONCAT22(local_70._2_2_,uVar12);
        local_80 = (uint)pbVar8[*(byte *)((uint)pbVar1[1] + iVar6 + (uVar23 & 0xffff) * 0x20)];
        pbVar24[7] = *(byte *)((uint)*(byte *)((uint)*(byte *)((uint)pbVar1[2] +
                                                              iVar6 + (uVar21 & 0xffff) * 0x20) +
                                              local_48) +
                              DAT_0081d358 +
                              ((uint)*(byte *)((uint)uVar12 + iVar7) * 0x20 + local_80) * 0x20);
      }
      pbVar24 = pbVar24 + 8;
      local_7c = iVar13;
      local_78 = iVar14;
      uVar11 = local_74;
    }
    local_28 = local_28 & 7;
    if (local_28 != 0) {
      iVar13 = (int)(local_1c + (local_8 >> 3) * local_28) >> 9;
      local_30 = (((int)((local_c >> 3) * local_28 + local_18) / iVar13) * 0x40000 - local_7c) /
                 (int)local_28;
      local_34 = (((int)(((int)local_64 >> 3) * local_28 + local_24) / iVar13) * 0x40000 - local_78)
                 / (int)local_28;
      uVar22 = (undefined2)((uint)local_54 >> 0x10);
      local_68 = pbVar8;
      local_2c = local_7c;
      local_20 = local_78;
      local_10 = iVar7;
      switch(local_28) {
      case 1:
        local_74 = uVar11;
        break;
      case 7:
        bVar4 = *(byte *)(((local_78 >> 0x14 & local_38) << (bVar19 & 0x1f) |
                          local_7c >> 0x14 & local_58) + local_50);
        local_74 = CONCAT31(local_74._1_3_,bVar4);
        if (bVar4 != bVar3) {
          local_68 = (byte *)(DAT_00825364 + (uint)*pbVar24 * 4);
          pbVar1 = (byte *)(DAT_00825364 + (uint)bVar4 * 4);
          local_88 = (uint)*(byte *)((uint)*(byte *)(DAT_00825364 + 1 + (uint)bVar4 * 4) + local_44)
          ;
          uVar17 = (uint)*(byte *)((uint)*pbVar1 + local_4c) + local_3c;
          if (0x1f < (ushort)uVar17) {
            uVar17 = 0x1f;
          }
          local_88 = local_88 + local_60;
          if (0x1f < (ushort)local_88) {
            local_88 = 0x1f;
          }
          local_64 = CONCAT22(uVar22,(ushort)*(byte *)((uint)pbVar1[2] + local_54)) + local_40;
          if (0x1f < (ushort)local_64) {
            local_64 = 0x1f;
          }
          *pbVar24 = *(byte *)((uint)*(byte *)((uint)*(byte *)((local_64 & 0xffff) * 0x20 +
                                                              iVar6 + (uint)local_68[2]) + local_48)
                              + DAT_0081d358 +
                                ((uint)*(byte *)((uint)*(byte *)((uint)*local_68 +
                                                                iVar6 + (uVar17 & 0xffff) * 0x20) +
                                                iVar7) * 0x20 +
                                (uint)pbVar8[*(byte *)((local_88 & 0xffff) * 0x20 +
                                                      iVar6 + (uint)local_68[1])]) * 0x20);
        }
        local_7c = local_30 + local_7c;
        local_78 = local_34 + local_78;
        pbVar24 = pbVar24 + 1;
        uVar11 = local_74;
      case 6:
        local_74 = uVar11;
        bVar4 = *(byte *)(((local_78 >> 0x14 & local_38) << (bVar19 & 0x1f) |
                          local_7c >> 0x14 & local_58) + local_50);
        local_74 = CONCAT31(local_74._1_3_,bVar4);
        if (bVar4 != bVar3) {
          local_68 = (byte *)(DAT_00825364 + (uint)*pbVar24 * 4);
          pbVar1 = (byte *)(DAT_00825364 + (uint)bVar4 * 4);
          local_88 = (uint)*(byte *)((uint)*(byte *)(DAT_00825364 + 1 + (uint)bVar4 * 4) + local_44)
          ;
          uVar17 = (uint)*(byte *)((uint)*pbVar1 + local_4c) + local_3c;
          if (0x1f < (ushort)uVar17) {
            uVar17 = 0x1f;
          }
          local_88 = local_88 + local_60;
          if (0x1f < (ushort)local_88) {
            local_88 = 0x1f;
          }
          local_64 = CONCAT22(uVar22,(ushort)*(byte *)((uint)pbVar1[2] + local_54)) + local_40;
          if (0x1f < (ushort)local_64) {
            local_64 = 0x1f;
          }
          *pbVar24 = *(byte *)((uint)*(byte *)((uint)*(byte *)((local_64 & 0xffff) * 0x20 +
                                                              iVar6 + (uint)local_68[2]) + local_48)
                              + DAT_0081d358 +
                                ((uint)*(byte *)((uint)*(byte *)((uint)*local_68 +
                                                                iVar6 + (uVar17 & 0xffff) * 0x20) +
                                                iVar7) * 0x20 +
                                (uint)pbVar8[*(byte *)((local_88 & 0xffff) * 0x20 +
                                                      iVar6 + (uint)local_68[1])]) * 0x20);
        }
        local_7c = local_7c + local_30;
        local_78 = local_78 + local_34;
        pbVar24 = pbVar24 + 1;
        uVar11 = local_74;
      case 5:
        local_74 = uVar11;
        bVar4 = *(byte *)(((local_78 >> 0x14 & local_38) << (bVar19 & 0x1f) |
                          local_7c >> 0x14 & local_58) + local_50);
        local_74 = CONCAT31(local_74._1_3_,bVar4);
        if (bVar4 != bVar3) {
          local_68 = (byte *)(DAT_00825364 + (uint)*pbVar24 * 4);
          pbVar1 = (byte *)(DAT_00825364 + (uint)bVar4 * 4);
          local_88 = (uint)*(byte *)((uint)*(byte *)(DAT_00825364 + 1 + (uint)bVar4 * 4) + local_44)
          ;
          uVar17 = (uint)*(byte *)((uint)*pbVar1 + local_4c) + local_3c;
          if (0x1f < (ushort)uVar17) {
            uVar17 = 0x1f;
          }
          local_88 = local_88 + local_60;
          if (0x1f < (ushort)local_88) {
            local_88 = 0x1f;
          }
          local_64 = CONCAT22(uVar22,(ushort)*(byte *)((uint)pbVar1[2] + local_54)) + local_40;
          if (0x1f < (ushort)local_64) {
            local_64 = 0x1f;
          }
          *pbVar24 = *(byte *)((uint)*(byte *)((uint)*(byte *)((local_64 & 0xffff) * 0x20 +
                                                              iVar6 + (uint)local_68[2]) + local_48)
                              + DAT_0081d358 +
                                ((uint)*(byte *)((uint)*(byte *)((uint)*local_68 +
                                                                iVar6 + (uVar17 & 0xffff) * 0x20) +
                                                iVar7) * 0x20 +
                                (uint)pbVar8[*(byte *)((local_88 & 0xffff) * 0x20 +
                                                      iVar6 + (uint)local_68[1])]) * 0x20);
        }
        local_7c = local_7c + local_30;
        local_78 = local_78 + local_34;
        pbVar24 = pbVar24 + 1;
        uVar11 = local_74;
      case 4:
        local_74 = uVar11;
        bVar4 = *(byte *)(((local_78 >> 0x14 & local_38) << (bVar19 & 0x1f) |
                          local_7c >> 0x14 & local_58) + local_50);
        local_74 = CONCAT31(local_74._1_3_,bVar4);
        if (bVar4 != bVar3) {
          local_68 = (byte *)(DAT_00825364 + (uint)*pbVar24 * 4);
          pbVar1 = (byte *)(DAT_00825364 + (uint)bVar4 * 4);
          local_88 = (uint)*(byte *)((uint)*(byte *)(DAT_00825364 + 1 + (uint)bVar4 * 4) + local_44)
          ;
          uVar17 = (uint)*(byte *)((uint)*pbVar1 + local_4c) + local_3c;
          if (0x1f < (ushort)uVar17) {
            uVar17 = 0x1f;
          }
          local_88 = local_88 + local_60;
          if (0x1f < (ushort)local_88) {
            local_88 = 0x1f;
          }
          local_64 = CONCAT22(uVar22,(ushort)*(byte *)((uint)pbVar1[2] + local_54)) + local_40;
          if (0x1f < (ushort)local_64) {
            local_64 = 0x1f;
          }
          *pbVar24 = *(byte *)((uint)*(byte *)((uint)*(byte *)((uint)local_68[2] +
                                                              iVar6 + (local_64 & 0xffff) * 0x20) +
                                              local_48) +
                              DAT_0081d358 +
                              ((uint)*(byte *)((uint)*(byte *)((uint)*local_68 +
                                                              iVar6 + (uVar17 & 0xffff) * 0x20) +
                                              iVar7) * 0x20 +
                              (uint)pbVar8[*(byte *)((uint)local_68[1] +
                                                    iVar6 + (local_88 & 0xffff) * 0x20)]) * 0x20);
        }
        local_7c = local_7c + local_30;
        local_78 = local_78 + local_34;
        pbVar24 = pbVar24 + 1;
        uVar11 = local_74;
      case 3:
        local_74 = uVar11;
        bVar4 = *(byte *)(((local_78 >> 0x14 & local_38) << (bVar19 & 0x1f) |
                          local_7c >> 0x14 & local_58) + local_50);
        local_74 = CONCAT31(local_74._1_3_,bVar4);
        if (bVar4 != bVar3) {
          local_68 = (byte *)(DAT_00825364 + (uint)*pbVar24 * 4);
          pbVar1 = (byte *)(DAT_00825364 + (uint)bVar4 * 4);
          local_88 = (uint)*(byte *)((uint)*(byte *)(DAT_00825364 + 1 + (uint)bVar4 * 4) + local_44)
          ;
          uVar17 = (uint)*(byte *)((uint)*pbVar1 + local_4c) + local_3c;
          if (0x1f < (ushort)uVar17) {
            uVar17 = 0x1f;
          }
          local_88 = local_88 + local_60;
          if (0x1f < (ushort)local_88) {
            local_88 = 0x1f;
          }
          local_64 = CONCAT22(uVar22,(ushort)*(byte *)((uint)pbVar1[2] + local_54)) + local_40;
          if (0x1f < (ushort)local_64) {
            local_64 = 0x1f;
          }
          *pbVar24 = *(byte *)((uint)*(byte *)((uint)*(byte *)((uint)local_68[2] +
                                                              iVar6 + (local_64 & 0xffff) * 0x20) +
                                              local_48) +
                              DAT_0081d358 +
                              ((uint)*(byte *)((uint)*(byte *)((uint)*local_68 +
                                                              iVar6 + (uVar17 & 0xffff) * 0x20) +
                                              iVar7) * 0x20 +
                              (uint)pbVar8[*(byte *)((uint)local_68[1] +
                                                    iVar6 + (local_88 & 0xffff) * 0x20)]) * 0x20);
        }
        local_7c = local_7c + local_30;
        local_78 = local_78 + local_34;
        pbVar24 = pbVar24 + 1;
        uVar11 = local_74;
      case 2:
        local_74 = uVar11;
        uVar17 = local_7c >> 0x14 & local_58;
        bVar19 = *(byte *)(((local_78 >> 0x14 & local_38) << (bVar19 & 0x1f) | uVar17) + local_50);
        local_74 = CONCAT31(local_74._1_3_,bVar19);
        if (bVar19 != bVar3) {
          FUN_0058def0((byte *)&local_74,local_4c,local_44,local_54,(short)iVar9,sVar5,(short)iVar10
                       ,CONCAT31((int3)(uVar17 >> 8),*pbVar24),iVar6,iVar7,(int)pbVar8,local_48);
          *pbVar24 = (byte)local_74;
        }
        local_7c = local_7c + local_30;
        local_78 = local_78 + local_34;
        pbVar24 = pbVar24 + 1;
        break;
      default:
        goto switchD_0058d5b0_default;
      }
      uVar17 = (local_78 >> 0x14 & local_38) << ((byte)local_5c & 0x1f) |
               local_7c >> 0x14 & local_58;
      bVar19 = *(byte *)(uVar17 + local_50);
      local_74 = CONCAT31(local_74._1_3_,bVar19);
      if (bVar19 != bVar3) {
        FUN_0058def0((byte *)&local_74,local_4c,local_44,local_54,(short)local_3c,(short)local_60,
                     (short)local_40,CONCAT31((int3)(uVar17 >> 8),*pbVar24),iVar6,iVar7,(int)pbVar8,
                     local_48);
        *pbVar24 = (byte)local_74;
      }
    }
  }
switchD_0058d5b0_default:
  return;
}


