/* Supplemental reconstructed pseudocode for FUN_005890b0 at 005890b0.
 * Unreachable-block elimination is disabled; original assembly is authoritative.
 * Native function body: [[005890b0, 0058a628]]
 */

/* WARNING: Type propagation algorithm not settling */

void __thiscall FUN_005890b0(void *this,int param_1,uint param_2)

{
  byte *pbVar1;
  byte bVar2;
  byte bVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  byte bVar15;
  uint uVar16;
  ushort uVar17;
  undefined2 uVar18;
  int iVar19;
  byte *pbVar20;
  longlong lVar21;
  longlong lVar22;
  uint local_6c;
  undefined4 local_68;
  uint local_64;
  undefined4 local_60;
  uint local_5c;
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
  byte *local_30;
  int local_2c;
  byte *local_28;
  int local_24;
  int local_20;
  uint local_1c;
  byte *local_18;
  byte *local_14;
  byte *local_10;
  undefined4 local_c;
  uint local_8;
  void *local_4;
  
  local_58 = *(int *)((int)this + 0x10);
  local_5c = *(uint *)((int)this + 0x14);
  local_64 = *(uint *)((int)this + 0x18);
  local_60 = *(undefined4 *)((int)this + 0x1c);
  local_4 = this;
  lVar21 = __ftol();
  local_10 = (byte *)(int)lVar21;
  lVar22 = __ftol();
  local_8 = (int)lVar22 - (int)lVar21;
  if (local_8 == 0) {
    return;
  }
  sVar4 = *(short *)((int)this + 0x20);
  bVar2 = *(byte *)((int)this + 0xc);
  iVar7 = *(int *)((int)this + 0x28);
  local_38 = *(int *)((int)this + 0x34);
  local_44 = CONCAT22(local_44._2_2_,sVar4);
  sVar5 = *(short *)((int)this + 0x24);
  sVar6 = *(short *)((int)this + 0x22);
  local_4c = CONCAT22(local_4c._2_2_,sVar5);
  local_54 = *(int *)((int)this + 0x30);
  local_48 = CONCAT22(local_48._2_2_,sVar6);
  local_50 = *(int *)((int)this + 0x2c);
  local_28 = *(byte **)(param_1 + 0x18);
  pbVar20 = (byte *)(*(int *)this + (int)local_10);
  local_30 = *(byte **)(param_1 + 0x1c);
  local_20 = *(int *)(param_1 + 0x20);
  local_14 = (byte *)(((*(int *)(param_2 + 0x18) - (int)local_28) / (int)local_8) * 8);
  local_10 = (byte *)(((*(int *)(param_2 + 0x1c) - (int)local_30) / (int)local_8) * 8);
  local_24 = ((*(int *)(param_2 + 0x20) - local_20) / (int)local_8) * 8;
  local_18 = pbVar20 + (local_8 & 0xfffffff8);
  bVar15 = (byte)local_60;
  local_34 = (int)local_28 / (local_20 >> 9) << 0x12;
  local_2c = (int)local_30 / (local_20 >> 9) << 0x12;
  uVar8 = local_68;
  while( true ) {
    local_68._1_3_ = (undefined3)((uint)uVar8 >> 8);
    if (pbVar20 == local_18) break;
    local_30 = local_30 + (int)local_10;
    local_28 = local_28 + (int)local_14;
    local_20 = local_20 + local_24;
    iVar9 = ((int)local_28 / (local_20 >> 9)) * 0x40000;
    iVar10 = ((int)local_30 / (local_20 >> 9)) * 0x40000;
    iVar11 = iVar9 - local_34 >> 3;
    iVar12 = iVar10 - local_2c >> 3;
    bVar3 = *(byte *)(((local_2c >> 0x14 & local_64) << (bVar15 & 0x1f) |
                      local_34 >> 0x14 & local_5c) + local_58);
    uVar18 = (undefined2)((uint)local_38 >> 0x10);
    if (bVar3 != bVar2) {
      local_c = (byte *)(DAT_00825364 + (uint)*pbVar20 * 4);
      pbVar1 = (byte *)(DAT_00825364 + (uint)bVar3 * 4);
      uVar13 = (uint)*pbVar1 + local_44;
      if (0x1f < (ushort)uVar13) {
        uVar13 = 0x1f;
      }
      local_6c = (uint)pbVar1[1] + local_48;
      if (0x1f < (ushort)local_6c) {
        local_6c = 0x1f;
      }
      local_1c = CONCAT22(uVar18,(ushort)*(byte *)(DAT_00825364 + 2 + (uint)bVar3 * 4)) + local_4c;
      if (0x1f < (ushort)local_1c) {
        local_1c = 0x1f;
      }
      local_6c = (uint)*(byte *)((uint)*(byte *)((uint)local_c[1] +
                                                iVar7 + (local_6c & 0xffff) * 0x20) + local_54);
      *pbVar20 = *(byte *)((uint)*(byte *)((uint)*(byte *)((uint)local_c[2] +
                                                          iVar7 + (local_1c & 0xffff) * 0x20) +
                                          local_38) +
                          DAT_0081d358 +
                          ((uint)*(byte *)((uint)*(byte *)((uint)*local_c +
                                                          iVar7 + (uVar13 & 0xffff) * 0x20) +
                                          local_50) * 0x20 + local_6c) * 0x20);
    }
    bVar3 = *(byte *)(((local_2c + iVar12 >> 0x14 & local_64) << (bVar15 & 0x1f) |
                      local_34 + iVar11 >> 0x14 & local_5c) + local_58);
    if (bVar3 != bVar2) {
      local_c = (byte *)(DAT_00825364 + (uint)pbVar20[1] * 4);
      pbVar1 = (byte *)(DAT_00825364 + (uint)bVar3 * 4);
      uVar13 = (uint)*pbVar1 + local_44;
      if (0x1f < (ushort)uVar13) {
        uVar13 = 0x1f;
      }
      local_6c = (uint)pbVar1[1] + local_48;
      if (0x1f < (ushort)local_6c) {
        local_6c = 0x1f;
      }
      local_1c = CONCAT22(uVar18,(ushort)*(byte *)(DAT_00825364 + 2 + (uint)bVar3 * 4)) + local_4c;
      if (0x1f < (ushort)local_1c) {
        local_1c = 0x1f;
      }
      local_6c = (uint)*(byte *)((uint)*(byte *)((uint)local_c[1] +
                                                iVar7 + (local_6c & 0xffff) * 0x20) + local_54);
      pbVar20[1] = *(byte *)((uint)*(byte *)((uint)*(byte *)((uint)local_c[2] +
                                                            iVar7 + (local_1c & 0xffff) * 0x20) +
                                            local_38) +
                            DAT_0081d358 +
                            ((uint)*(byte *)((uint)*(byte *)((uint)*local_c +
                                                            iVar7 + (uVar13 & 0xffff) * 0x20) +
                                            local_50) * 0x20 + local_6c) * 0x20);
    }
    iVar14 = local_2c + iVar12 + iVar12;
    iVar19 = local_34 + iVar11 + iVar11;
    bVar3 = *(byte *)(((iVar14 >> 0x14 & local_64) << (bVar15 & 0x1f) | iVar19 >> 0x14 & local_5c) +
                     local_58);
    if (bVar3 != bVar2) {
      local_c = (byte *)(DAT_00825364 + (uint)pbVar20[2] * 4);
      pbVar1 = (byte *)(DAT_00825364 + (uint)bVar3 * 4);
      uVar13 = (uint)*pbVar1 + local_44;
      if (0x1f < (ushort)uVar13) {
        uVar13 = 0x1f;
      }
      local_6c = (uint)pbVar1[1] + local_48;
      if (0x1f < (ushort)local_6c) {
        local_6c = 0x1f;
      }
      local_1c = CONCAT22(uVar18,(ushort)*(byte *)(DAT_00825364 + 2 + (uint)bVar3 * 4)) + local_4c;
      if (0x1f < (ushort)local_1c) {
        local_1c = 0x1f;
      }
      local_6c = (uint)*(byte *)((uint)*(byte *)((uint)local_c[1] +
                                                iVar7 + (local_6c & 0xffff) * 0x20) + local_54);
      pbVar20[2] = *(byte *)((uint)*(byte *)((uint)*(byte *)((uint)local_c[2] +
                                                            iVar7 + (local_1c & 0xffff) * 0x20) +
                                            local_38) +
                            DAT_0081d358 +
                            ((uint)*(byte *)((uint)*(byte *)((uint)*local_c +
                                                            iVar7 + (uVar13 & 0xffff) * 0x20) +
                                            local_50) * 0x20 + local_6c) * 0x20);
    }
    iVar14 = iVar14 + iVar12;
    iVar19 = iVar19 + iVar11;
    bVar3 = *(byte *)(((iVar14 >> 0x14 & local_64) << (bVar15 & 0x1f) | iVar19 >> 0x14 & local_5c) +
                     local_58);
    if (bVar3 != bVar2) {
      local_c = (byte *)(DAT_00825364 + (uint)pbVar20[3] * 4);
      pbVar1 = (byte *)(DAT_00825364 + (uint)bVar3 * 4);
      uVar13 = (uint)*pbVar1 + local_44;
      if (0x1f < (ushort)uVar13) {
        uVar13 = 0x1f;
      }
      local_6c = (uint)pbVar1[1] + local_48;
      if (0x1f < (ushort)local_6c) {
        local_6c = 0x1f;
      }
      local_1c = CONCAT22(uVar18,(ushort)*(byte *)(DAT_00825364 + 2 + (uint)bVar3 * 4)) + local_4c;
      if (0x1f < (ushort)local_1c) {
        local_1c = 0x1f;
      }
      local_6c = (uint)*(byte *)((uint)*(byte *)((local_6c & 0xffff) * 0x20 +
                                                iVar7 + (uint)local_c[1]) + local_54);
      pbVar20[3] = *(byte *)((uint)*(byte *)((uint)*(byte *)((local_1c & 0xffff) * 0x20 +
                                                            iVar7 + (uint)local_c[2]) + local_38) +
                            DAT_0081d358 +
                            ((uint)*(byte *)((uint)*(byte *)((uint)*local_c +
                                                            iVar7 + (uVar13 & 0xffff) * 0x20) +
                                            local_50) * 0x20 + local_6c) * 0x20);
    }
    iVar14 = iVar14 + iVar12;
    iVar19 = iVar19 + iVar11;
    bVar3 = *(byte *)(((iVar14 >> 0x14 & local_64) << (bVar15 & 0x1f) | iVar19 >> 0x14 & local_5c) +
                     local_58);
    if (bVar3 != bVar2) {
      local_c = (byte *)(DAT_00825364 + (uint)pbVar20[4] * 4);
      pbVar1 = (byte *)(DAT_00825364 + (uint)bVar3 * 4);
      uVar13 = (uint)*pbVar1 + local_44;
      if (0x1f < (ushort)uVar13) {
        uVar13 = 0x1f;
      }
      local_6c = (uint)pbVar1[1] + local_48;
      if (0x1f < (ushort)local_6c) {
        local_6c = 0x1f;
      }
      local_1c = CONCAT22(uVar18,(ushort)*(byte *)(DAT_00825364 + 2 + (uint)bVar3 * 4)) + local_4c;
      if (0x1f < (ushort)local_1c) {
        local_1c = 0x1f;
      }
      local_6c = (uint)*(byte *)((uint)*(byte *)((local_6c & 0xffff) * 0x20 +
                                                iVar7 + (uint)local_c[1]) + local_54);
      pbVar20[4] = *(byte *)((uint)*(byte *)((uint)*(byte *)((local_1c & 0xffff) * 0x20 +
                                                            iVar7 + (uint)local_c[2]) + local_38) +
                            DAT_0081d358 +
                            ((uint)*(byte *)((uint)*(byte *)((uint)*local_c +
                                                            iVar7 + (uVar13 & 0xffff) * 0x20) +
                                            local_50) * 0x20 + local_6c) * 0x20);
    }
    iVar14 = iVar14 + iVar12;
    iVar19 = iVar19 + iVar11;
    bVar3 = *(byte *)(((iVar14 >> 0x14 & local_64) << (bVar15 & 0x1f) | iVar19 >> 0x14 & local_5c) +
                     local_58);
    if (bVar3 != bVar2) {
      local_c = (byte *)(DAT_00825364 + (uint)pbVar20[5] * 4);
      pbVar1 = (byte *)(DAT_00825364 + (uint)bVar3 * 4);
      uVar13 = (uint)*pbVar1 + local_44;
      if (0x1f < (ushort)uVar13) {
        uVar13 = 0x1f;
      }
      local_6c = (uint)pbVar1[1] + local_48;
      if (0x1f < (ushort)local_6c) {
        local_6c = 0x1f;
      }
      local_1c = CONCAT22(uVar18,(ushort)*(byte *)(DAT_00825364 + 2 + (uint)bVar3 * 4)) + local_4c;
      if (0x1f < (ushort)local_1c) {
        local_1c = 0x1f;
      }
      local_6c = (uint)*(byte *)((uint)*(byte *)((local_6c & 0xffff) * 0x20 +
                                                iVar7 + (uint)local_c[1]) + local_54);
      pbVar20[5] = *(byte *)((uint)*(byte *)((uint)*(byte *)((local_1c & 0xffff) * 0x20 +
                                                            iVar7 + (uint)local_c[2]) + local_38) +
                            DAT_0081d358 +
                            ((uint)*(byte *)((uint)*(byte *)((uint)*local_c +
                                                            iVar7 + (uVar13 & 0xffff) * 0x20) +
                                            local_50) * 0x20 + local_6c) * 0x20);
    }
    iVar14 = iVar14 + iVar12;
    iVar19 = iVar19 + iVar11;
    bVar3 = *(byte *)(((iVar14 >> 0x14 & local_64) << (bVar15 & 0x1f) | iVar19 >> 0x14 & local_5c) +
                     local_58);
    if (bVar3 != bVar2) {
      local_c = (byte *)(DAT_00825364 + (uint)pbVar20[6] * 4);
      pbVar1 = (byte *)(DAT_00825364 + (uint)bVar3 * 4);
      uVar13 = (uint)*pbVar1 + local_44;
      if (0x1f < (ushort)uVar13) {
        uVar13 = 0x1f;
      }
      local_1c = (uint)pbVar1[1] + local_48;
      if (0x1f < (ushort)local_1c) {
        local_1c = 0x1f;
      }
      uVar16 = (uint)pbVar1[2] + local_4c;
      if (0x1f < (ushort)uVar16) {
        uVar16 = 0x1f;
      }
      pbVar20[6] = *(byte *)((uint)*(byte *)((uint)*(byte *)((uint)local_c[2] +
                                                            iVar7 + (uVar16 & 0xffff) * 0x20) +
                                            local_38) +
                            DAT_0081d358 +
                            ((uint)*(byte *)((uint)*(byte *)((uint)*local_c +
                                                            iVar7 + (uVar13 & 0xffff) * 0x20) +
                                            local_50) * 0x20 +
                            (uint)*(byte *)((uint)*(byte *)((uint)local_c[1] +
                                                           iVar7 + (local_1c & 0xffff) * 0x20) +
                                           local_54)) * 0x20);
    }
    bVar3 = *(byte *)(((iVar12 + iVar14 >> 0x14 & local_64) << (bVar15 & 0x1f) |
                      iVar11 + iVar19 >> 0x14 & local_5c) + local_58);
    local_68 = CONCAT31(local_68._1_3_,bVar3);
    if (bVar3 != bVar2) {
      local_c = (byte *)(DAT_00825364 + (uint)pbVar20[7] * 4);
      pbVar1 = (byte *)(DAT_00825364 + (uint)bVar3 * 4);
      uVar13 = (uint)*pbVar1 + local_44;
      if (0x1f < (ushort)uVar13) {
        uVar13 = 0x1f;
      }
      param_2 = (uint)pbVar1[1] + local_48;
      if (0x1f < (ushort)param_2) {
        param_2 = 0x1f;
      }
      uVar16 = (uint)pbVar1[2] + local_4c;
      if (0x1f < (ushort)uVar16) {
        uVar16 = 0x1f;
      }
      pbVar20[7] = *(byte *)((uint)*(byte *)((uint)*(byte *)((uint)local_c[2] +
                                                            iVar7 + (uVar16 & 0xffff) * 0x20) +
                                            local_38) +
                            DAT_0081d358 +
                            ((uint)*(byte *)((uint)*(byte *)((uint)*local_c +
                                                            iVar7 + (uVar13 & 0xffff) * 0x20) +
                                            local_50) * 0x20 +
                            (uint)*(byte *)((uint)*(byte *)((uint)local_c[1] +
                                                           iVar7 + (param_2 & 0xffff) * 0x20) +
                                           local_54)) * 0x20);
    }
    pbVar20 = pbVar20 + 8;
    local_34 = iVar9;
    local_2c = iVar10;
    uVar8 = local_68;
  }
  uVar13 = local_8 & 7;
  if (uVar13 == 0) {
    return;
  }
  iVar9 = (int)(local_20 + (local_24 >> 3) * uVar13) >> 9;
  local_40 = (((int)(local_28 + ((int)local_14 >> 3) * uVar13) / iVar9) * 0x40000 - local_34) /
             (int)uVar13;
  local_3c = (((int)(local_30 + ((int)local_10 >> 3) * uVar13) / iVar9) * 0x40000 - local_2c) /
             (int)uVar13;
  local_6c = local_34;
  switch(uVar13) {
  case 1:
    iVar10 = local_34;
    iVar9 = local_2c;
    local_68 = uVar8;
    goto LAB_0058a5ba;
  case 2:
    iVar9 = local_2c;
    local_68 = uVar8;
    goto LAB_0058a443;
  case 3:
    iVar9 = local_2c;
    local_68 = uVar8;
    goto LAB_0058a2e0;
  case 4:
    iVar9 = local_2c;
    local_68 = uVar8;
    goto LAB_0058a184;
  case 5:
    iVar9 = local_2c;
    local_68 = uVar8;
    goto LAB_0058a028;
  case 6:
    iVar9 = local_2c;
    local_68 = uVar8;
    break;
  case 7:
    bVar3 = *(byte *)(((local_2c >> 0x14 & local_64) << (bVar15 & 0x1f) |
                      local_34 >> 0x14 & local_5c) + local_58);
    local_68 = CONCAT31(local_68._1_3_,bVar3);
    if (bVar3 != bVar2) {
      local_10 = (byte *)(DAT_00825364 + (uint)*pbVar20 * 4);
      pbVar1 = (byte *)(DAT_00825364 + (uint)bVar3 * 4);
      uVar13 = (uint)*pbVar1 + local_44;
      if (0x1f < (ushort)uVar13) {
        uVar13 = 0x1f;
      }
      uVar16 = (uint)*(byte *)(DAT_00825364 + 1 + (uint)bVar3 * 4) + local_48;
      if (0x1f < (ushort)uVar16) {
        uVar16 = 0x1f;
      }
      param_2 = (uint)pbVar1[2] + local_4c;
      if (0x1f < (ushort)param_2) {
        param_2 = 0x1f;
      }
      local_8 = (uint)*(byte *)((uint)*(byte *)((uint)local_10[1] + iVar7 + (uVar16 & 0xffff) * 0x20
                                               ) + local_54);
      *pbVar20 = *(byte *)((uint)*(byte *)((uint)*(byte *)((uint)local_10[2] +
                                                          iVar7 + (param_2 & 0xffff) * 0x20) +
                                          local_38) +
                          DAT_0081d358 +
                          ((uint)*(byte *)((uint)*(byte *)((uint)*local_10 +
                                                          iVar7 + (uVar13 & 0xffff) * 0x20) +
                                          local_50) * 0x20 + local_8) * 0x20);
    }
    pbVar20 = pbVar20 + 1;
    iVar9 = local_3c + local_2c;
    local_6c = local_40 + local_34;
    break;
  default:
    goto switchD_00589d4b_default;
  }
  bVar3 = *(byte *)(((iVar9 >> 0x14 & local_64) << (bVar15 & 0x1f) |
                    (int)local_6c >> 0x14 & local_5c) + local_58);
  local_68 = CONCAT31(local_68._1_3_,bVar3);
  if (bVar3 != bVar2) {
    local_10 = (byte *)(DAT_00825364 + (uint)*pbVar20 * 4);
    pbVar1 = (byte *)(DAT_00825364 + (uint)bVar3 * 4);
    uVar13 = (uint)*pbVar1 + local_44;
    if (0x1f < (ushort)uVar13) {
      uVar13 = 0x1f;
    }
    uVar16 = (uint)*(byte *)(DAT_00825364 + 1 + (uint)bVar3 * 4) + local_48;
    if (0x1f < (ushort)uVar16) {
      uVar16 = 0x1f;
    }
    local_14 = (byte *)((uint)pbVar1[2] + local_4c);
    if (0x1f < (ushort)local_14) {
      local_14 = (byte *)0x1f;
    }
    uVar17 = (ushort)*(byte *)((uint)*(byte *)((uVar16 & 0xffff) * 0x20 + iVar7 + (uint)local_10[1])
                              + local_54);
    local_8 = CONCAT22(local_8._2_2_,uVar17);
    *pbVar20 = *(byte *)((uint)*(byte *)((uint)*(byte *)(((uint)local_14 & 0xffff) * 0x20 +
                                                        iVar7 + (uint)local_10[2]) + local_38) +
                        DAT_0081d358 +
                        ((uint)*(byte *)((uint)*(byte *)((uint)*local_10 +
                                                        iVar7 + (uVar13 & 0xffff) * 0x20) + local_50
                                        ) * 0x20 + (uint)uVar17) * 0x20);
  }
  pbVar20 = pbVar20 + 1;
  iVar9 = iVar9 + local_3c;
  local_6c = local_6c + local_40;
LAB_0058a028:
  bVar3 = *(byte *)(((iVar9 >> 0x14 & local_64) << (bVar15 & 0x1f) |
                    (int)local_6c >> 0x14 & local_5c) + local_58);
  local_68 = CONCAT31(local_68._1_3_,bVar3);
  if (bVar3 != bVar2) {
    local_10 = (byte *)(DAT_00825364 + (uint)*pbVar20 * 4);
    pbVar1 = (byte *)(DAT_00825364 + (uint)bVar3 * 4);
    uVar13 = (uint)*pbVar1 + local_44;
    if (0x1f < (ushort)uVar13) {
      uVar13 = 0x1f;
    }
    uVar16 = (uint)*(byte *)(DAT_00825364 + 1 + (uint)bVar3 * 4) + local_48;
    if (0x1f < (ushort)uVar16) {
      uVar16 = 0x1f;
    }
    local_14 = (byte *)((uint)pbVar1[2] + local_4c);
    if (0x1f < (ushort)local_14) {
      local_14 = (byte *)0x1f;
    }
    uVar17 = (ushort)*(byte *)((uint)*(byte *)((uVar16 & 0xffff) * 0x20 + iVar7 + (uint)local_10[1])
                              + local_54);
    local_8 = CONCAT22(local_8._2_2_,uVar17);
    *pbVar20 = *(byte *)((uint)*(byte *)((uint)*(byte *)(((uint)local_14 & 0xffff) * 0x20 +
                                                        iVar7 + (uint)local_10[2]) + local_38) +
                        DAT_0081d358 +
                        ((uint)*(byte *)((uint)*(byte *)((uint)*local_10 +
                                                        iVar7 + (uVar13 & 0xffff) * 0x20) + local_50
                                        ) * 0x20 + (uint)uVar17) * 0x20);
  }
  pbVar20 = pbVar20 + 1;
  iVar9 = iVar9 + local_3c;
  local_6c = local_6c + local_40;
LAB_0058a184:
  bVar3 = *(byte *)(((iVar9 >> 0x14 & local_64) << (bVar15 & 0x1f) |
                    (int)local_6c >> 0x14 & local_5c) + local_58);
  local_68 = CONCAT31(local_68._1_3_,bVar3);
  if (bVar3 != bVar2) {
    local_10 = (byte *)(DAT_00825364 + (uint)*pbVar20 * 4);
    pbVar1 = (byte *)(DAT_00825364 + (uint)bVar3 * 4);
    uVar13 = (uint)*pbVar1 + local_44;
    if (0x1f < (ushort)uVar13) {
      uVar13 = 0x1f;
    }
    uVar16 = (uint)*(byte *)(DAT_00825364 + 1 + (uint)bVar3 * 4) + local_48;
    if (0x1f < (ushort)uVar16) {
      uVar16 = 0x1f;
    }
    local_14 = (byte *)((uint)pbVar1[2] + local_4c);
    if (0x1f < (ushort)local_14) {
      local_14 = (byte *)0x1f;
    }
    uVar17 = (ushort)*(byte *)((uint)*(byte *)((uVar16 & 0xffff) * 0x20 + iVar7 + (uint)local_10[1])
                              + local_54);
    local_8 = CONCAT22(local_8._2_2_,uVar17);
    *pbVar20 = *(byte *)((uint)*(byte *)((uint)*(byte *)(((uint)local_14 & 0xffff) * 0x20 +
                                                        iVar7 + (uint)local_10[2]) + local_38) +
                        DAT_0081d358 +
                        ((uint)*(byte *)((uint)*(byte *)((uint)*local_10 +
                                                        iVar7 + (uVar13 & 0xffff) * 0x20) + local_50
                                        ) * 0x20 + (uint)uVar17) * 0x20);
  }
  pbVar20 = pbVar20 + 1;
  iVar9 = iVar9 + local_3c;
  local_6c = local_6c + local_40;
LAB_0058a2e0:
  bVar3 = *(byte *)(((iVar9 >> 0x14 & local_64) << (bVar15 & 0x1f) |
                    (int)local_6c >> 0x14 & local_5c) + local_58);
  local_68 = CONCAT31(local_68._1_3_,bVar3);
  if (bVar3 != bVar2) {
    local_14 = (byte *)(DAT_00825364 + (uint)*pbVar20 * 4);
    pbVar1 = (byte *)(DAT_00825364 + (uint)bVar3 * 4);
    uVar13 = (uint)*pbVar1 + local_44;
    if (0x1f < (ushort)uVar13) {
      uVar13 = 0x1f;
    }
    uVar16 = (uint)*(byte *)(DAT_00825364 + 1 + (uint)bVar3 * 4) + local_48;
    if (0x1f < (ushort)uVar16) {
      uVar16 = 0x1f;
    }
    local_10 = (byte *)((uint)pbVar1[2] + local_4c);
    if (0x1f < (ushort)local_10) {
      local_10 = (byte *)0x1f;
    }
    uVar17 = (ushort)*(byte *)((uint)*(byte *)((uVar16 & 0xffff) * 0x20 + iVar7 + (uint)local_14[1])
                              + local_54);
    local_c._2_2_ = (undefined2)((uint)local_c >> 0x10);
    local_c = (byte *)CONCAT22(local_c._2_2_,uVar17);
    local_8 = iVar7 + ((uint)local_10 & 0xffff) * 0x20;
    *pbVar20 = *(byte *)((uint)*(byte *)((uint)*(byte *)(local_14[2] + local_8) + local_38) +
                        DAT_0081d358 +
                        ((uint)*(byte *)((uint)*(byte *)((uint)*local_14 +
                                                        iVar7 + (uVar13 & 0xffff) * 0x20) + local_50
                                        ) * 0x20 + (uint)uVar17) * 0x20);
  }
  pbVar20 = pbVar20 + 1;
  iVar9 = iVar9 + local_3c;
  local_6c = local_6c + local_40;
LAB_0058a443:
  bVar3 = *(byte *)(((iVar9 >> 0x14 & local_64) << (bVar15 & 0x1f) |
                    (int)local_6c >> 0x14 & local_5c) + local_58);
  local_68 = CONCAT31(local_68._1_3_,bVar3);
  if (bVar3 == bVar2) {
    pbVar20 = pbVar20 + 1;
    iVar10 = local_6c + local_40;
    iVar9 = iVar9 + local_3c;
  }
  else {
    local_14 = (byte *)(DAT_00825364 + (uint)*pbVar20 * 4);
    pbVar1 = (byte *)(DAT_00825364 + (uint)bVar3 * 4);
    uVar13 = (uint)*pbVar1 + local_44;
    if (0x1f < (ushort)uVar13) {
      uVar13 = 0x1f;
    }
    uVar16 = (uint)*(byte *)(DAT_00825364 + 1 + (uint)bVar3 * 4) + local_48;
    if (0x1f < (ushort)uVar16) {
      uVar16 = 0x1f;
    }
    local_10 = (byte *)((uint)pbVar1[2] + local_4c);
    if (0x1f < (ushort)local_10) {
      local_10 = (byte *)0x1f;
    }
    uVar17 = (ushort)*(byte *)((uint)*(byte *)((uint)local_14[1] + iVar7 + (uVar16 & 0xffff) * 0x20)
                              + local_54);
    local_c = (byte *)CONCAT22(local_c._2_2_,uVar17);
    local_8 = iVar7 + ((uint)local_10 & 0xffff) * 0x20;
    *pbVar20 = *(byte *)((uint)*(byte *)((uint)*(byte *)(local_14[2] + local_8) + local_38) +
                        DAT_0081d358 +
                        ((uint)*(byte *)((uint)*(byte *)((uint)*local_14 +
                                                        iVar7 + (uVar13 & 0xffff) * 0x20) + local_50
                                        ) * 0x20 + (uint)uVar17) * 0x20);
    pbVar20 = pbVar20 + 1;
    iVar10 = local_6c + local_40;
    iVar9 = iVar9 + local_3c;
  }
LAB_0058a5ba:
  bVar15 = *(byte *)(((iVar9 >> 0x14 & local_64) << (bVar15 & 0x1f) | iVar10 >> 0x14 & local_5c) +
                    local_58);
  local_68 = CONCAT31(local_68._1_3_,bVar15);
  if (bVar15 != bVar2) {
    FUN_0058a650((byte *)&local_68,sVar4,sVar6,sVar5,CONCAT31((int3)((uint)local_58 >> 8),*pbVar20),
                 iVar7,local_50,local_54,local_38);
    *pbVar20 = (byte)local_68;
  }
switchD_00589d4b_default:
  return;
}

