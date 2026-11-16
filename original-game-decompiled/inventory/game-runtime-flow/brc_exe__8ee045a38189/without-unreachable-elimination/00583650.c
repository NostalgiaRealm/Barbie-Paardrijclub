/* Supplemental reconstructed pseudocode for FUN_00583650 at 00583650.
 * Unreachable-block elimination is disabled; original assembly is authoritative.
 * Native function body: [[00583650, 00584cd5]]
 */

/* WARNING: Type propagation algorithm not settling */

void __thiscall FUN_00583650(void *this,int param_1,uint param_2)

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
  byte bVar14;
  uint uVar15;
  uint uVar16;
  int iVar17;
  int iVar18;
  byte *pbVar19;
  longlong lVar20;
  longlong lVar21;
  undefined4 local_6c;
  uint local_68;
  undefined4 local_64;
  uint local_60;
  int local_5c;
  int local_58;
  int local_54;
  int local_50;
  int local_4c;
  int local_48;
  int local_44;
  int local_40;
  int local_3c;
  uint local_38;
  int local_34;
  byte *local_30;
  int local_2c;
  byte *local_28;
  int local_24;
  byte *local_20;
  byte *local_1c;
  int local_18;
  int local_14;
  byte *local_10;
  byte *local_c;
  byte *local_8;
  void *local_4;
  
  local_5c = *(int *)((int)this + 0x10);
  local_60 = *(uint *)((int)this + 0x14);
  local_68 = *(uint *)((int)this + 0x18);
  local_64 = *(undefined4 *)((int)this + 0x1c);
  local_4 = this;
  lVar20 = __ftol();
  local_10 = (byte *)(int)lVar20;
  lVar21 = __ftol();
  local_8 = (byte *)((int)lVar21 - (int)lVar20);
  if (local_8 == (byte *)0x0) {
    return;
  }
  bVar2 = *(byte *)((int)this + 0xc);
  local_44 = *(int *)((int)this + 0x20);
  iVar7 = *(int *)((int)this + 0x34);
  local_48 = *(int *)((int)this + 0x24);
  local_4c = *(int *)((int)this + 0x28);
  sVar4 = *(short *)((int)this + 0x2c);
  sVar5 = *(short *)((int)this + 0x2e);
  local_50 = CONCAT22(local_50._2_2_,sVar4);
  sVar6 = *(short *)((int)this + 0x30);
  local_54 = CONCAT22(local_54._2_2_,sVar5);
  pbVar19 = (byte *)(*(int *)this + (int)local_10);
  local_30 = *(byte **)(param_1 + 0x1c);
  local_58 = CONCAT22(local_58._2_2_,sVar6);
  local_2c = *(int *)(param_1 + 0x18);
  local_20 = *(byte **)(param_1 + 0x20);
  local_14 = ((*(int *)(param_2 + 0x18) - local_2c) / (int)local_8) * 8;
  local_10 = (byte *)(((*(int *)(param_2 + 0x1c) - (int)local_30) / (int)local_8) * 8);
  local_1c = pbVar19 + ((uint)local_8 & 0xfffffff8);
  local_18 = ((*(int *)(param_2 + 0x20) - (int)local_20) / (int)local_8) * 8;
  bVar14 = (byte)local_64;
  local_34 = local_2c / ((int)local_20 >> 9) << 0x12;
  local_24 = (int)local_30 / ((int)local_20 >> 9) << 0x12;
  uVar8 = local_6c;
  while( true ) {
    local_6c._1_3_ = (undefined3)((uint)uVar8 >> 8);
    if (pbVar19 == local_1c) break;
    local_2c = local_2c + local_14;
    local_30 = local_30 + (int)local_10;
    local_20 = local_20 + local_18;
    iVar9 = (local_2c / ((int)local_20 >> 9)) * 0x40000;
    iVar10 = ((int)local_30 / ((int)local_20 >> 9)) * 0x40000;
    iVar11 = iVar9 - local_34 >> 3;
    iVar12 = iVar10 - local_24 >> 3;
    bVar3 = *(byte *)(((local_24 >> 0x14 & local_68) << (bVar14 & 0x1f) |
                      local_34 >> 0x14 & local_60) + local_5c);
    if (bVar3 != bVar2) {
      local_c = (byte *)(DAT_00825364 + (uint)*pbVar19 * 4);
      pbVar1 = (byte *)(DAT_00825364 + (uint)bVar3 * 4);
      local_38 = (uint)*(byte *)((uint)pbVar1[1] + local_48);
      uVar13 = (uint)*(byte *)((uint)*pbVar1 + local_44) + local_50;
      if (0x1f < (ushort)uVar13) {
        uVar13 = 0x1f;
      }
      local_38 = local_38 + local_54;
      if (0x1f < (ushort)local_38) {
        local_38 = 0x1f;
      }
      local_28 = (byte *)((uint)*(byte *)((uint)pbVar1[2] + local_4c) + local_58);
      if (0x1f < (ushort)local_28) {
        local_28 = (byte *)0x1f;
      }
      local_38 = (uint)*(byte *)((uint)local_c[1] + iVar7 + (local_38 & 0xffff) * 0x20);
      *pbVar19 = *(byte *)((uint)*(byte *)((uint)local_c[2] +
                                          iVar7 + ((uint)local_28 & 0xffff) * 0x20) +
                          DAT_0081d358 +
                          ((uint)*(byte *)((uint)*local_c + iVar7 + (uVar13 & 0xffff) * 0x20) * 0x20
                          + local_38) * 0x20);
    }
    bVar3 = *(byte *)(((local_24 + iVar12 >> 0x14 & local_68) << (bVar14 & 0x1f) |
                      local_34 + iVar11 >> 0x14 & local_60) + local_5c);
    if (bVar3 != bVar2) {
      local_c = (byte *)(DAT_00825364 + (uint)pbVar19[1] * 4);
      pbVar1 = (byte *)(DAT_00825364 + (uint)bVar3 * 4);
      local_38 = (uint)*(byte *)((uint)pbVar1[1] + local_48);
      uVar13 = (uint)*(byte *)((uint)*pbVar1 + local_44) + local_50;
      if (0x1f < (ushort)uVar13) {
        uVar13 = 0x1f;
      }
      local_38 = local_38 + local_54;
      if (0x1f < (ushort)local_38) {
        local_38 = 0x1f;
      }
      local_28 = (byte *)((uint)*(byte *)((uint)pbVar1[2] + local_4c) + local_58);
      if (0x1f < (ushort)local_28) {
        local_28 = (byte *)0x1f;
      }
      local_38 = (uint)*(byte *)((uint)local_c[1] + iVar7 + (local_38 & 0xffff) * 0x20);
      pbVar19[1] = *(byte *)((uint)*(byte *)((uint)local_c[2] +
                                            iVar7 + ((uint)local_28 & 0xffff) * 0x20) +
                            DAT_0081d358 +
                            ((uint)*(byte *)((uint)*local_c + iVar7 + (uVar13 & 0xffff) * 0x20) *
                             0x20 + local_38) * 0x20);
    }
    iVar17 = local_24 + iVar12 + iVar12;
    iVar18 = local_34 + iVar11 + iVar11;
    bVar3 = *(byte *)(((iVar17 >> 0x14 & local_68) << (bVar14 & 0x1f) | iVar18 >> 0x14 & local_60) +
                     local_5c);
    if (bVar3 != bVar2) {
      local_28 = (byte *)(DAT_00825364 + (uint)pbVar19[2] * 4);
      pbVar1 = (byte *)(DAT_00825364 + (uint)bVar3 * 4);
      param_2 = (uint)*(byte *)((uint)*(byte *)(DAT_00825364 + 1 + (uint)bVar3 * 4) + local_48);
      local_38 = (uint)*(byte *)((uint)pbVar1[2] + local_4c);
      uVar13 = (uint)*(byte *)((uint)*pbVar1 + local_44) + local_50;
      if (0x1f < (ushort)uVar13) {
        uVar13 = 0x1f;
      }
      param_2 = param_2 + local_54;
      if (0x1f < (ushort)param_2) {
        param_2 = 0x1f;
      }
      local_38 = local_38 + local_58;
      if (0x1f < (ushort)local_38) {
        local_38 = 0x1f;
      }
      param_2 = (uint)*(byte *)((param_2 & 0xffff) * 0x20 + iVar7 + (uint)local_28[1]);
      local_c = (byte *)((local_38 & 0xffff) * 0x20);
      pbVar19[2] = *(byte *)((uint)local_c[iVar7 + (uint)local_28[2]] +
                            DAT_0081d358 +
                            ((uint)*(byte *)((uint)*local_28 + iVar7 + (uVar13 & 0xffff) * 0x20) *
                             0x20 + param_2) * 0x20);
    }
    iVar17 = iVar17 + iVar12;
    iVar18 = iVar18 + iVar11;
    bVar3 = *(byte *)(((iVar17 >> 0x14 & local_68) << (bVar14 & 0x1f) | iVar18 >> 0x14 & local_60) +
                     local_5c);
    if (bVar3 != bVar2) {
      local_28 = (byte *)(DAT_00825364 + (uint)pbVar19[3] * 4);
      pbVar1 = (byte *)(DAT_00825364 + (uint)bVar3 * 4);
      param_2 = (uint)*(byte *)((uint)*(byte *)(DAT_00825364 + 1 + (uint)bVar3 * 4) + local_48);
      local_38 = (uint)*(byte *)((uint)pbVar1[2] + local_4c);
      uVar13 = (uint)*(byte *)((uint)*pbVar1 + local_44) + local_50;
      if (0x1f < (ushort)uVar13) {
        uVar13 = 0x1f;
      }
      param_2 = param_2 + local_54;
      if (0x1f < (ushort)param_2) {
        param_2 = 0x1f;
      }
      local_38 = local_38 + local_58;
      if (0x1f < (ushort)local_38) {
        local_38 = 0x1f;
      }
      param_2 = (uint)*(byte *)((param_2 & 0xffff) * 0x20 + iVar7 + (uint)local_28[1]);
      local_c = (byte *)((local_38 & 0xffff) * 0x20);
      pbVar19[3] = *(byte *)((uint)local_c[iVar7 + (uint)local_28[2]] +
                            DAT_0081d358 +
                            ((uint)*(byte *)((uint)*local_28 + iVar7 + (uVar13 & 0xffff) * 0x20) *
                             0x20 + param_2) * 0x20);
    }
    iVar17 = iVar17 + iVar12;
    iVar18 = iVar18 + iVar11;
    bVar3 = *(byte *)(((iVar17 >> 0x14 & local_68) << (bVar14 & 0x1f) | iVar18 >> 0x14 & local_60) +
                     local_5c);
    if (bVar3 != bVar2) {
      local_28 = (byte *)(DAT_00825364 + (uint)pbVar19[4] * 4);
      pbVar1 = (byte *)(DAT_00825364 + (uint)bVar3 * 4);
      param_2 = (uint)*(byte *)((uint)*(byte *)(DAT_00825364 + 1 + (uint)bVar3 * 4) + local_48);
      local_38 = (uint)*(byte *)((uint)pbVar1[2] + local_4c);
      uVar13 = (uint)*(byte *)((uint)*pbVar1 + local_44) + local_50;
      if (0x1f < (ushort)uVar13) {
        uVar13 = 0x1f;
      }
      param_2 = param_2 + local_54;
      if (0x1f < (ushort)param_2) {
        param_2 = 0x1f;
      }
      local_38 = local_38 + local_58;
      if (0x1f < (ushort)local_38) {
        local_38 = 0x1f;
      }
      param_2 = (uint)*(byte *)((param_2 & 0xffff) * 0x20 + iVar7 + (uint)local_28[1]);
      local_c = (byte *)((local_38 & 0xffff) * 0x20);
      pbVar19[4] = *(byte *)((uint)local_c[iVar7 + (uint)local_28[2]] +
                            DAT_0081d358 +
                            ((uint)*(byte *)((uint)*local_28 + iVar7 + (uVar13 & 0xffff) * 0x20) *
                             0x20 + param_2) * 0x20);
    }
    iVar17 = iVar17 + iVar12;
    iVar18 = iVar18 + iVar11;
    bVar3 = *(byte *)(((iVar17 >> 0x14 & local_68) << (bVar14 & 0x1f) | iVar18 >> 0x14 & local_60) +
                     local_5c);
    if (bVar3 != bVar2) {
      local_c = (byte *)(DAT_00825364 + (uint)pbVar19[5] * 4);
      pbVar1 = (byte *)(DAT_00825364 + (uint)bVar3 * 4);
      local_38 = (uint)*(byte *)((uint)pbVar1[1] + local_48);
      uVar13 = (uint)*(byte *)((uint)*pbVar1 + local_44) + local_50;
      if (0x1f < (ushort)uVar13) {
        uVar13 = 0x1f;
      }
      local_38 = local_38 + local_54;
      if (0x1f < (ushort)local_38) {
        local_38 = 0x1f;
      }
      local_28 = (byte *)((uint)*(byte *)((uint)pbVar1[2] + local_4c) + local_58);
      if (0x1f < (ushort)local_28) {
        local_28 = (byte *)0x1f;
      }
      local_38 = (uint)*(byte *)((uint)local_c[1] + iVar7 + (local_38 & 0xffff) * 0x20);
      pbVar19[5] = *(byte *)((uint)*(byte *)((uint)local_c[2] +
                                            iVar7 + ((uint)local_28 & 0xffff) * 0x20) +
                            DAT_0081d358 +
                            ((uint)*(byte *)((uint)*local_c + iVar7 + (uVar13 & 0xffff) * 0x20) *
                             0x20 + local_38) * 0x20);
    }
    iVar17 = iVar17 + iVar12;
    iVar18 = iVar18 + iVar11;
    bVar3 = *(byte *)(((iVar17 >> 0x14 & local_68) << (bVar14 & 0x1f) | iVar18 >> 0x14 & local_60) +
                     local_5c);
    if (bVar3 != bVar2) {
      local_c = (byte *)(DAT_00825364 + (uint)pbVar19[6] * 4);
      pbVar1 = (byte *)(DAT_00825364 + (uint)bVar3 * 4);
      uVar13 = (uint)*(byte *)((uint)*pbVar1 + local_44) + local_50;
      if (0x1f < (ushort)uVar13) {
        uVar13 = 0x1f;
      }
      local_28 = (byte *)((uint)*(byte *)((uint)pbVar1[1] + local_48) + local_54);
      if (0x1f < (ushort)local_28) {
        local_28 = (byte *)0x1f;
      }
      uVar15 = (uint)*(byte *)((uint)pbVar1[2] + local_4c) + local_58;
      if (0x1f < (ushort)uVar15) {
        uVar15 = 0x1f;
      }
      pbVar19[6] = *(byte *)((uint)*(byte *)((uint)local_c[2] + iVar7 + (uVar15 & 0xffff) * 0x20) +
                            DAT_0081d358 +
                            ((uint)*(byte *)((uint)*local_c + iVar7 + (uVar13 & 0xffff) * 0x20) *
                             0x20 + (uint)*(byte *)((uint)local_c[1] +
                                                   iVar7 + ((uint)local_28 & 0xffff) * 0x20)) * 0x20
                            );
    }
    bVar3 = *(byte *)(((iVar12 + iVar17 >> 0x14 & local_68) << (bVar14 & 0x1f) |
                      iVar11 + iVar18 >> 0x14 & local_60) + local_5c);
    local_6c = CONCAT31(local_6c._1_3_,bVar3);
    if (bVar3 != bVar2) {
      local_c = (byte *)(DAT_00825364 + (uint)pbVar19[7] * 4);
      pbVar1 = (byte *)(DAT_00825364 + (uint)bVar3 * 4);
      uVar13 = (uint)*(byte *)((uint)*pbVar1 + local_44) + local_50;
      if (0x1f < (ushort)uVar13) {
        uVar13 = 0x1f;
      }
      param_2 = (uint)*(byte *)((uint)pbVar1[1] + local_48) + local_54;
      if (0x1f < (ushort)param_2) {
        param_2 = 0x1f;
      }
      uVar15 = (uint)*(byte *)((uint)pbVar1[2] + local_4c) + local_58;
      if (0x1f < (ushort)uVar15) {
        uVar15 = 0x1f;
      }
      pbVar19[7] = *(byte *)((uint)*(byte *)((uint)local_c[2] + iVar7 + (uVar15 & 0xffff) * 0x20) +
                            DAT_0081d358 +
                            ((uint)*(byte *)((uint)*local_c + iVar7 + (uVar13 & 0xffff) * 0x20) *
                             0x20 + (uint)*(byte *)((uint)local_c[1] +
                                                   iVar7 + (param_2 & 0xffff) * 0x20)) * 0x20);
    }
    pbVar19 = pbVar19 + 8;
    local_34 = iVar9;
    local_24 = iVar10;
    uVar8 = local_6c;
  }
  uVar13 = (uint)local_8 & 7;
  if (uVar13 == 0) {
    return;
  }
  local_40 = (((int)((local_14 >> 3) * uVar13 + local_2c) /
              ((int)(local_20 + (local_18 >> 3) * uVar13) >> 9)) * 0x40000 - local_34) / (int)uVar13
  ;
  local_3c = (((int)(local_30 + ((int)local_10 >> 3) * uVar13) /
              ((int)(local_20 + (local_18 >> 3) * uVar13) >> 9)) * 0x40000 - local_24) / (int)uVar13
  ;
  local_38 = local_34;
  switch(uVar13) {
  case 1:
    iVar9 = local_24;
    iVar10 = local_34;
    local_6c = uVar8;
    goto LAB_00584c63;
  case 2:
    iVar9 = local_24;
    local_6c = uVar8;
    goto LAB_00584b1f;
  case 3:
    iVar9 = local_24;
    iVar10 = local_34;
    local_6c = uVar8;
    goto LAB_005849cb;
  case 4:
    iVar9 = local_24;
    iVar10 = local_34;
    local_6c = uVar8;
    goto LAB_00584842;
  case 5:
    iVar9 = local_24;
    iVar10 = local_34;
    local_6c = uVar8;
    goto LAB_005846af;
  case 6:
    iVar9 = local_24;
    iVar10 = local_34;
    local_6c = uVar8;
    break;
  case 7:
    bVar3 = *(byte *)(((local_24 >> 0x14 & local_68) << (bVar14 & 0x1f) |
                      local_34 >> 0x14 & local_60) + local_5c);
    local_6c = CONCAT31(local_6c._1_3_,bVar3);
    if (bVar3 != bVar2) {
      local_8 = (byte *)(DAT_00825364 + (uint)*pbVar19 * 4);
      pbVar1 = (byte *)(DAT_00825364 + (uint)bVar3 * 4);
      param_2 = (uint)*(byte *)((uint)pbVar1[1] + local_48);
      uVar13 = (uint)*(byte *)((uint)*pbVar1 + local_44) + local_50;
      if (0x1f < (ushort)uVar13) {
        uVar13 = 0x1f;
      }
      param_2 = param_2 + local_54;
      if (0x1f < (ushort)param_2) {
        param_2 = 0x1f;
      }
      local_10 = (byte *)((uint)*(byte *)((uint)pbVar1[2] + local_4c) + local_58);
      if (0x1f < (ushort)local_10) {
        local_10 = (byte *)0x1f;
      }
      param_2 = (uint)*(byte *)((uint)local_8[1] + iVar7 + (param_2 & 0xffff) * 0x20);
      *pbVar19 = *(byte *)((uint)*(byte *)((uint)local_8[2] +
                                          iVar7 + ((uint)local_10 & 0xffff) * 0x20) +
                          DAT_0081d358 +
                          ((uint)*(byte *)((uint)*local_8 + iVar7 + (uVar13 & 0xffff) * 0x20) * 0x20
                          + param_2) * 0x20);
    }
    pbVar19 = pbVar19 + 1;
    iVar9 = local_24 + local_3c;
    iVar10 = local_40 + local_34;
    break;
  default:
    goto switchD_005843a3_default;
  }
  bVar3 = *(byte *)(((iVar9 >> 0x14 & local_68) << (bVar14 & 0x1f) | iVar10 >> 0x14 & local_60) +
                   local_5c);
  local_6c = CONCAT31(local_6c._1_3_,bVar3);
  if (bVar3 != bVar2) {
    local_20 = (byte *)(DAT_00825364 + (uint)*pbVar19 * 4);
    pbVar1 = (byte *)(DAT_00825364 + (uint)bVar3 * 4);
    param_2 = (uint)*(byte *)((uint)*(byte *)(DAT_00825364 + 1 + (uint)bVar3 * 4) + local_48);
    uVar13 = (uint)*(byte *)((uint)*pbVar1 + local_44) + local_50;
    if (0x1f < (ushort)uVar13) {
      uVar13 = 0x1f;
    }
    param_2 = param_2 + local_54;
    if (0x1f < (ushort)param_2) {
      param_2 = 0x1f;
    }
    local_10 = (byte *)((uint)*(byte *)((uint)pbVar1[2] + local_4c) + local_58);
    if (0x1f < (ushort)local_10) {
      local_10 = (byte *)0x1f;
    }
    param_2 = (uint)*(byte *)((param_2 & 0xffff) * 0x20 + iVar7 + (uint)local_20[1]);
    local_8 = (byte *)(((uint)local_10 & 0xffff) * 0x20);
    *pbVar19 = *(byte *)((uint)local_8[iVar7 + (uint)local_20[2]] +
                        DAT_0081d358 +
                        ((uint)*(byte *)((uint)*local_20 + iVar7 + (uVar13 & 0xffff) * 0x20) * 0x20
                        + param_2) * 0x20);
  }
  pbVar19 = pbVar19 + 1;
  iVar9 = iVar9 + local_3c;
  iVar10 = iVar10 + local_40;
LAB_005846af:
  bVar3 = *(byte *)(((iVar9 >> 0x14 & local_68) << (bVar14 & 0x1f) | iVar10 >> 0x14 & local_60) +
                   local_5c);
  local_6c = CONCAT31(local_6c._1_3_,bVar3);
  if (bVar3 != bVar2) {
    local_20 = (byte *)(DAT_00825364 + (uint)*pbVar19 * 4);
    pbVar1 = (byte *)(DAT_00825364 + (uint)bVar3 * 4);
    param_2 = (uint)*(byte *)((uint)*(byte *)(DAT_00825364 + 1 + (uint)bVar3 * 4) + local_48);
    uVar13 = (uint)*(byte *)((uint)*pbVar1 + local_44) + local_50;
    if (0x1f < (ushort)uVar13) {
      uVar13 = 0x1f;
    }
    param_2 = param_2 + local_54;
    if (0x1f < (ushort)param_2) {
      param_2 = 0x1f;
    }
    local_10 = (byte *)(CONCAT22((short)((uint)local_4c >> 0x10),
                                 (ushort)*(byte *)((uint)pbVar1[2] + local_4c)) + local_58);
    if (0x1f < (ushort)local_10) {
      local_10 = (byte *)0x1f;
    }
    param_2 = (uint)*(byte *)((param_2 & 0xffff) * 0x20 + iVar7 + (uint)local_20[1]);
    local_8 = (byte *)(((uint)local_10 & 0xffff) * 0x20);
    *pbVar19 = *(byte *)((uint)local_8[iVar7 + (uint)local_20[2]] +
                        DAT_0081d358 +
                        ((uint)*(byte *)((uint)*local_20 + iVar7 + (uVar13 & 0xffff) * 0x20) * 0x20
                        + param_2) * 0x20);
  }
  pbVar19 = pbVar19 + 1;
  iVar9 = iVar9 + local_3c;
  iVar10 = iVar10 + local_40;
LAB_00584842:
  bVar3 = *(byte *)(((iVar9 >> 0x14 & local_68) << (bVar14 & 0x1f) | iVar10 >> 0x14 & local_60) +
                   local_5c);
  local_6c = CONCAT31(local_6c._1_3_,bVar3);
  if (bVar3 != bVar2) {
    local_10 = (byte *)(DAT_00825364 + (uint)*pbVar19 * 4);
    pbVar1 = (byte *)(DAT_00825364 + (uint)bVar3 * 4);
    param_2 = (uint)*(byte *)((uint)pbVar1[1] + local_48);
    uVar13 = (uint)*(byte *)((uint)*pbVar1 + local_44) + local_50;
    if (0x1f < (ushort)uVar13) {
      uVar13 = 0x1f;
    }
    param_2 = param_2 + local_54;
    if (0x1f < (ushort)param_2) {
      param_2 = 0x1f;
    }
    uVar15 = (uint)*(byte *)((uint)pbVar1[2] + local_4c) + local_58;
    if (0x1f < (ushort)uVar15) {
      uVar15 = 0x1f;
    }
    param_2 = (uint)*(byte *)((param_2 & 0xffff) * 0x20 + iVar7 + (uint)local_10[1]);
    *pbVar19 = *(byte *)((uint)*(byte *)((uVar15 & 0xffff) * 0x20 + iVar7 + (uint)local_10[2]) +
                        DAT_0081d358 +
                        ((uint)*(byte *)((uint)*local_10 + iVar7 + (uVar13 & 0xffff) * 0x20) * 0x20
                        + param_2) * 0x20);
  }
  pbVar19 = pbVar19 + 1;
  iVar9 = iVar9 + local_3c;
  iVar10 = iVar10 + local_40;
LAB_005849cb:
  bVar3 = *(byte *)(((iVar9 >> 0x14 & local_68) << (bVar14 & 0x1f) | iVar10 >> 0x14 & local_60) +
                   local_5c);
  local_6c = CONCAT31(local_6c._1_3_,bVar3);
  if (bVar3 != bVar2) {
    local_8 = (byte *)(DAT_00825364 + (uint)*pbVar19 * 4);
    pbVar1 = (byte *)(DAT_00825364 + (uint)bVar3 * 4);
    uVar13 = (uint)*(byte *)((uint)*pbVar1 + local_44) + local_50;
    if (0x1f < (ushort)uVar13) {
      uVar13 = 0x1f;
    }
    local_10 = (byte *)(CONCAT22((short)((uint)iVar9 >> 0x10),
                                 (ushort)*(byte *)((uint)pbVar1[1] + local_48)) + local_54);
    if (0x1f < (ushort)local_10) {
      local_10 = (byte *)0x1f;
    }
    uVar15 = (uint)*(byte *)((uint)pbVar1[2] + local_4c) + local_58;
    if (0x1f < (ushort)uVar15) {
      uVar15 = 0x1f;
    }
    *pbVar19 = *(byte *)((uint)*(byte *)((uint)local_8[2] + iVar7 + (uVar15 & 0xffff) * 0x20) +
                        DAT_0081d358 +
                        ((uint)*(byte *)((uint)*local_8 + iVar7 + (uVar13 & 0xffff) * 0x20) * 0x20 +
                        (uint)*(byte *)((uint)local_8[1] + iVar7 + ((uint)local_10 & 0xffff) * 0x20)
                        ) * 0x20);
  }
  pbVar19 = pbVar19 + 1;
  iVar9 = iVar9 + local_3c;
  local_38 = iVar10 + local_40;
LAB_00584b1f:
  bVar3 = *(byte *)(((iVar9 >> 0x14 & local_68) << (bVar14 & 0x1f) |
                    (int)local_38 >> 0x14 & local_60) + local_5c);
  local_6c = CONCAT31(local_6c._1_3_,bVar3);
  if (bVar3 != bVar2) {
    local_10 = (byte *)(DAT_00825364 + (uint)*pbVar19 * 4);
    pbVar1 = (byte *)(DAT_00825364 + (uint)bVar3 * 4);
    uVar13 = (uint)*(byte *)((uint)*pbVar1 + local_44) + local_50;
    if (0x1f < (ushort)uVar13) {
      uVar13 = 0x1f;
    }
    uVar15 = (uint)*(byte *)((uint)pbVar1[1] + local_48) + local_54;
    if (0x1f < (ushort)uVar15) {
      uVar15 = 0x1f;
    }
    uVar16 = (uint)*(byte *)((uint)pbVar1[2] + local_4c) + local_58;
    if (0x1f < (ushort)uVar16) {
      uVar16 = 0x1f;
    }
    *pbVar19 = *(byte *)((uint)*(byte *)((uint)local_10[2] + iVar7 + (uVar16 & 0xffff) * 0x20) +
                        DAT_0081d358 +
                        ((uint)*(byte *)((uint)*local_10 + iVar7 + (uVar13 & 0xffff) * 0x20) * 0x20
                        + (uint)*(byte *)((uint)local_10[1] + iVar7 + (uVar15 & 0xffff) * 0x20)) *
                        0x20);
  }
  pbVar19 = pbVar19 + 1;
  iVar9 = iVar9 + local_3c;
  iVar10 = local_38 + local_40;
LAB_00584c63:
  bVar14 = *(byte *)(((iVar9 >> 0x14 & local_68) << (bVar14 & 0x1f) | iVar10 >> 0x14 & local_60) +
                    local_5c);
  local_6c = CONCAT31(local_6c._1_3_,bVar14);
  if (bVar14 != bVar2) {
    FUN_00555210((byte *)&local_6c,local_44,local_48,local_4c,sVar4,sVar5,sVar6,
                 CONCAT31((int3)((uint)local_64 >> 8),*pbVar19),iVar7);
    *pbVar19 = (byte)local_6c;
  }
switchD_005843a3_default:
  return;
}

