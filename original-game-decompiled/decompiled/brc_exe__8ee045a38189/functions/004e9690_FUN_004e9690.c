
/* ==== FUN_004e9690 @ 004e9690 ==== 
 * signature: undefined __thiscall FUN_004e9690(void * this, int param_1, ushort * param_2)
 * body: 004e9690-004eab65
 */

void __thiscall FUN_004e9690(void *this,int param_1,ushort *param_2)

{
  ushort *puVar1;
  byte *pbVar2;
  byte *pbVar3;
  short sVar4;
  short sVar5;
  int iVar6;
  uint uVar7;
  undefined4 uVar8;
  int iVar9;
  ushort uVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  byte bVar18;
  ushort uVar19;
  uint uVar20;
  byte *pbVar21;
  int iVar22;
  int iVar23;
  uint uVar24;
  uint uVar25;
  int iVar26;
  byte *pbVar27;
  ushort uVar28;
  int iVar29;
  longlong lVar30;
  uint local_44;
  int local_34;
  int local_30;
  int local_28;
  uint local_c;
  uint local_8;
  
  iVar6 = *(int *)((int)this + 0x18);
  uVar25 = *(uint *)((int)this + 0x1c);
  uVar7 = *(uint *)((int)this + 0x20);
  uVar8 = *(undefined4 *)((int)this + 0x24);
  lVar30 = __ftol();
  iVar26 = (int)lVar30;
  lVar30 = __ftol();
  uVar20 = (int)lVar30 - iVar26;
  if (uVar20 == 0) {
    return;
  }
  sVar4 = *(short *)((int)this + 0x2a);
  sVar5 = *(short *)((int)this + 0x28);
  pbVar27 = (byte *)(iVar26 + *(int *)this);
  local_34 = *(int *)(param_1 + 0x1c);
  local_30 = *(int *)(param_1 + 0x20);
  local_44 = (uint)*(ushort *)((int)this + 0x2c);
  local_28 = *(int *)(param_1 + 0x18);
  param_1 = *(int *)(param_1 + 0x24);
  iVar11 = (*(int *)(param_2 + 0xc) - local_28) / (int)uVar20;
  iVar9 = *(int *)((int)this + 0x30);
  iVar12 = (*(int *)(param_2 + 0xe) - local_34) / (int)uVar20;
  iVar13 = (*(int *)(param_2 + 0x10) - local_30) / (int)uVar20;
  iVar14 = (*(int *)(param_2 + 0x12) - param_1) / (int)uVar20;
  param_2 = (ushort *)(*(int *)((int)this + 0x10) + iVar26 * 2);
  puVar1 = param_2 + uVar20;
  if (param_2 == puVar1) {
    return;
  }
  do {
    if ((ushort)((uint)param_1 >> 0x10) < *param_2) break;
    param_1 = param_1 + iVar14;
    local_28 = local_28 + iVar11;
    local_34 = local_34 + iVar12;
    param_2 = param_2 + 1;
    local_30 = local_30 + iVar13;
    uVar20 = uVar20 - 1;
    pbVar27 = pbVar27 + 1;
  } while (param_2 != puVar1);
  if (param_2 == puVar1) {
    return;
  }
  iVar12 = iVar12 * 8;
  iVar11 = iVar11 * 8;
  pbVar21 = pbVar27 + (uVar20 & 0xfffffff8);
  iVar13 = iVar13 * 8;
  bVar18 = (byte)uVar8;
  iVar26 = local_28 / (local_30 >> 9) << 0x12;
  iVar29 = local_34 / (local_30 >> 9) << 0x12;
  while( true ) {
    uVar10 = (ushort)((uint)param_1 >> 0x10);
    if (pbVar27 == pbVar21) break;
    local_28 = local_28 + iVar11;
    local_34 = local_34 + iVar12;
    local_30 = local_30 + iVar13;
    iVar15 = (local_28 / (local_30 >> 9)) * 0x40000;
    iVar16 = (local_34 / (local_30 >> 9)) * 0x40000;
    iVar22 = iVar16 - iVar29 >> 3;
    iVar17 = iVar15 - iVar26 >> 3;
    if (uVar10 < *param_2) {
      pbVar2 = (byte *)(DAT_00825364 + (uint)*pbVar27 * 4);
      uVar24 = (uint)*(byte *)(((iVar29 >> 0x14 & uVar7) << (bVar18 & 0x1f) |
                               iVar26 >> 0x14 & uVar25) + iVar6);
      pbVar3 = (byte *)(DAT_00825364 + uVar24 * 4);
      uVar19 = (ushort)*pbVar3 + sVar5;
      if (0x1f < uVar19) {
        uVar19 = 0x1f;
      }
      uVar28 = (ushort)*(byte *)(DAT_00825364 + 1 + uVar24 * 4) + sVar4;
      if (0x1f < uVar28) {
        uVar28 = 0x1f;
      }
      local_8 = pbVar3[2] + local_44;
      if (0x1f < (ushort)local_8) {
        local_8 = 0x1f;
      }
      *pbVar27 = *(byte *)((uint)*(byte *)((local_8 & 0xffff) * 0x20 + iVar9 + (uint)pbVar2[2]) +
                          DAT_0081d358 +
                          ((uint)*(byte *)((uint)uVar28 * 0x20 + iVar9 + (uint)pbVar2[1]) +
                          (uint)*(byte *)((uint)*pbVar2 + iVar9 + (uint)uVar19 * 0x20) * 0x20) *
                          0x20);
      *param_2 = uVar10;
    }
    uVar10 = (ushort)((uint)(param_1 + iVar14) >> 0x10);
    if (uVar10 < param_2[1]) {
      pbVar2 = (byte *)(DAT_00825364 + (uint)pbVar27[1] * 4);
      uVar24 = (uint)*(byte *)(((iVar29 + iVar22 >> 0x14 & uVar7) << (bVar18 & 0x1f) |
                               iVar26 + iVar17 >> 0x14 & uVar25) + iVar6);
      pbVar3 = (byte *)(DAT_00825364 + uVar24 * 4);
      uVar19 = (ushort)*pbVar3 + sVar5;
      if (0x1f < uVar19) {
        uVar19 = 0x1f;
      }
      uVar28 = (ushort)*(byte *)(DAT_00825364 + 1 + uVar24 * 4) + sVar4;
      if (0x1f < uVar28) {
        uVar28 = 0x1f;
      }
      local_c = pbVar3[2] + local_44;
      if (0x1f < (ushort)local_c) {
        local_c = 0x1f;
      }
      pbVar27[1] = *(byte *)((uint)*(byte *)((uint)pbVar2[2] + iVar9 + (local_c & 0xffff) * 0x20) +
                            DAT_0081d358 +
                            ((uint)*(byte *)((uint)pbVar2[1] + iVar9 + (uint)uVar28 * 0x20) +
                            (uint)*(byte *)((uint)*pbVar2 + iVar9 + (uint)uVar19 * 0x20) * 0x20) *
                            0x20);
      param_2[1] = uVar10;
    }
    iVar23 = param_1 + iVar14 + iVar14;
    iVar29 = iVar29 + iVar22 + iVar22;
    iVar26 = iVar26 + iVar17 + iVar17;
    uVar10 = (ushort)((uint)iVar23 >> 0x10);
    if (uVar10 < param_2[2]) {
      pbVar2 = (byte *)(DAT_00825364 + (uint)pbVar27[2] * 4);
      uVar24 = (uint)*(byte *)(((iVar29 >> 0x14 & uVar7) << (bVar18 & 0x1f) |
                               iVar26 >> 0x14 & uVar25) + iVar6);
      pbVar3 = (byte *)(DAT_00825364 + uVar24 * 4);
      uVar19 = (ushort)*pbVar3 + sVar5;
      if (0x1f < uVar19) {
        uVar19 = 0x1f;
      }
      uVar28 = (ushort)*(byte *)(DAT_00825364 + 1 + uVar24 * 4) + sVar4;
      if (0x1f < uVar28) {
        uVar28 = 0x1f;
      }
      local_c = pbVar3[2] + local_44;
      if (0x1f < (ushort)local_c) {
        local_c = 0x1f;
      }
      pbVar27[2] = *(byte *)((uint)*(byte *)((uint)pbVar2[2] + iVar9 + (local_c & 0xffff) * 0x20) +
                            DAT_0081d358 +
                            ((uint)*(byte *)((uint)pbVar2[1] + iVar9 + (uint)uVar28 * 0x20) +
                            (uint)*(byte *)((uint)*pbVar2 + iVar9 + (uint)uVar19 * 0x20) * 0x20) *
                            0x20);
      param_2[2] = uVar10;
    }
    iVar23 = iVar23 + iVar14;
    iVar29 = iVar29 + iVar22;
    iVar26 = iVar26 + iVar17;
    uVar10 = (ushort)((uint)iVar23 >> 0x10);
    if (uVar10 < param_2[3]) {
      pbVar2 = (byte *)(DAT_00825364 + (uint)pbVar27[3] * 4);
      uVar24 = (uint)*(byte *)(((iVar29 >> 0x14 & uVar7) << (bVar18 & 0x1f) |
                               iVar26 >> 0x14 & uVar25) + iVar6);
      pbVar3 = (byte *)(DAT_00825364 + uVar24 * 4);
      uVar19 = (ushort)*pbVar3 + sVar5;
      if (0x1f < uVar19) {
        uVar19 = 0x1f;
      }
      uVar28 = (ushort)*(byte *)(DAT_00825364 + 1 + uVar24 * 4) + sVar4;
      if (0x1f < uVar28) {
        uVar28 = 0x1f;
      }
      local_c = pbVar3[2] + local_44;
      if (0x1f < (ushort)local_c) {
        local_c = 0x1f;
      }
      pbVar27[3] = *(byte *)((uint)*(byte *)((uint)pbVar2[2] + iVar9 + (local_c & 0xffff) * 0x20) +
                            DAT_0081d358 +
                            ((uint)*(byte *)((uint)pbVar2[1] + iVar9 + (uint)uVar28 * 0x20) +
                            (uint)*(byte *)((uint)*pbVar2 + iVar9 + (uint)uVar19 * 0x20) * 0x20) *
                            0x20);
      param_2[3] = uVar10;
    }
    iVar23 = iVar23 + iVar14;
    iVar29 = iVar29 + iVar22;
    iVar26 = iVar26 + iVar17;
    uVar10 = (ushort)((uint)iVar23 >> 0x10);
    if (uVar10 < param_2[4]) {
      pbVar2 = (byte *)(DAT_00825364 + (uint)pbVar27[4] * 4);
      uVar24 = (uint)*(byte *)(((iVar29 >> 0x14 & uVar7) << (bVar18 & 0x1f) |
                               iVar26 >> 0x14 & uVar25) + iVar6);
      pbVar3 = (byte *)(DAT_00825364 + uVar24 * 4);
      uVar19 = (ushort)*pbVar3 + sVar5;
      if (0x1f < uVar19) {
        uVar19 = 0x1f;
      }
      uVar28 = (ushort)*(byte *)(DAT_00825364 + 1 + uVar24 * 4) + sVar4;
      if (0x1f < uVar28) {
        uVar28 = 0x1f;
      }
      local_c = pbVar3[2] + local_44;
      if (0x1f < (ushort)local_c) {
        local_c = 0x1f;
      }
      pbVar27[4] = *(byte *)((uint)*(byte *)((local_c & 0xffff) * 0x20 + iVar9 + (uint)pbVar2[2]) +
                            DAT_0081d358 +
                            ((uint)*(byte *)((uint)uVar28 * 0x20 + iVar9 + (uint)pbVar2[1]) +
                            (uint)*(byte *)((uint)*pbVar2 + iVar9 + (uint)uVar19 * 0x20) * 0x20) *
                            0x20);
      param_2[4] = uVar10;
    }
    iVar23 = iVar23 + iVar14;
    iVar29 = iVar29 + iVar22;
    iVar26 = iVar26 + iVar17;
    uVar10 = (ushort)((uint)iVar23 >> 0x10);
    if (uVar10 < param_2[5]) {
      pbVar2 = (byte *)(DAT_00825364 + (uint)pbVar27[5] * 4);
      uVar24 = (uint)*(byte *)(((iVar29 >> 0x14 & uVar7) << (bVar18 & 0x1f) |
                               iVar26 >> 0x14 & uVar25) + iVar6);
      pbVar3 = (byte *)(DAT_00825364 + uVar24 * 4);
      uVar19 = (ushort)*pbVar3 + sVar5;
      if (0x1f < uVar19) {
        uVar19 = 0x1f;
      }
      uVar28 = (ushort)*(byte *)(DAT_00825364 + 1 + uVar24 * 4) + sVar4;
      if (0x1f < uVar28) {
        uVar28 = 0x1f;
      }
      local_c = pbVar3[2] + local_44;
      if (0x1f < (ushort)local_c) {
        local_c = 0x1f;
      }
      pbVar27[5] = *(byte *)((uint)*(byte *)((local_c & 0xffff) * 0x20 + iVar9 + (uint)pbVar2[2]) +
                            DAT_0081d358 +
                            ((uint)*(byte *)((uint)uVar28 * 0x20 + iVar9 + (uint)pbVar2[1]) +
                            (uint)*(byte *)((uint)*pbVar2 + iVar9 + (uint)uVar19 * 0x20) * 0x20) *
                            0x20);
      param_2[5] = uVar10;
    }
    iVar23 = iVar23 + iVar14;
    iVar29 = iVar29 + iVar22;
    iVar26 = iVar26 + iVar17;
    uVar10 = (ushort)((uint)iVar23 >> 0x10);
    if (uVar10 < param_2[6]) {
      pbVar2 = (byte *)(DAT_00825364 + (uint)pbVar27[6] * 4);
      uVar24 = (uint)*(byte *)(((iVar29 >> 0x14 & uVar7) << (bVar18 & 0x1f) |
                               iVar26 >> 0x14 & uVar25) + iVar6);
      pbVar3 = (byte *)(DAT_00825364 + uVar24 * 4);
      uVar19 = (ushort)*pbVar3 + sVar5;
      if (0x1f < uVar19) {
        uVar19 = 0x1f;
      }
      uVar28 = (ushort)*(byte *)(DAT_00825364 + 1 + uVar24 * 4) + sVar4;
      if (0x1f < uVar28) {
        uVar28 = 0x1f;
      }
      local_c = pbVar3[2] + local_44;
      if (0x1f < (ushort)local_c) {
        local_c = 0x1f;
      }
      pbVar27[6] = *(byte *)((uint)*(byte *)((local_c & 0xffff) * 0x20 + iVar9 + (uint)pbVar2[2]) +
                            DAT_0081d358 +
                            ((uint)*(byte *)((uint)uVar28 * 0x20 + iVar9 + (uint)pbVar2[1]) +
                            (uint)*(byte *)((uint)*pbVar2 + iVar9 + (uint)uVar19 * 0x20) * 0x20) *
                            0x20);
      param_2[6] = uVar10;
    }
    iVar23 = iVar23 + iVar14;
    uVar10 = (ushort)((uint)iVar23 >> 0x10);
    if (uVar10 < param_2[7]) {
      pbVar2 = (byte *)(DAT_00825364 + (uint)pbVar27[7] * 4);
      uVar24 = (uint)*(byte *)(((iVar29 + iVar22 >> 0x14 & uVar7) << (bVar18 & 0x1f) |
                               iVar26 + iVar17 >> 0x14 & uVar25) + iVar6);
      pbVar3 = (byte *)(DAT_00825364 + uVar24 * 4);
      uVar19 = (ushort)*pbVar3 + sVar5;
      if (0x1f < uVar19) {
        uVar19 = 0x1f;
      }
      uVar28 = (ushort)*(byte *)(DAT_00825364 + 1 + uVar24 * 4) + sVar4;
      if (0x1f < uVar28) {
        uVar28 = 0x1f;
      }
      uVar24 = pbVar3[2] + local_44;
      if (0x1f < (ushort)uVar24) {
        uVar24 = 0x1f;
      }
      pbVar27[7] = *(byte *)((uint)*(byte *)((uint)pbVar2[2] + iVar9 + (uVar24 & 0xffff) * 0x20) +
                            DAT_0081d358 +
                            ((uint)*(byte *)((uint)pbVar2[1] + iVar9 + (uint)uVar28 * 0x20) +
                            (uint)*(byte *)((uint)*pbVar2 + iVar9 + (uint)uVar19 * 0x20) * 0x20) *
                            0x20);
      param_2[7] = uVar10;
    }
    param_1 = iVar23 + iVar14;
    pbVar27 = pbVar27 + 8;
    param_2 = param_2 + 8;
    iVar26 = iVar15;
    iVar29 = iVar16;
  }
  uVar20 = uVar20 & 7;
  if (uVar20 == 0) {
    return;
  }
  iVar13 = (int)(local_30 + (iVar13 >> 3) * uVar20) >> 9;
  iVar11 = (((int)((iVar11 >> 3) * uVar20 + local_28) / iVar13) * 0x40000 - iVar26) / (int)uVar20;
  iVar13 = (((int)((iVar12 >> 3) * uVar20 + local_34) / iVar13) * 0x40000 - iVar29) / (int)uVar20;
  switch(uVar20) {
  case 1:
    goto LAB_004eaa55;
  case 2:
    goto LAB_004ea929;
  case 3:
    goto LAB_004ea7f6;
  case 4:
    goto LAB_004ea6c3;
  case 5:
    goto LAB_004ea58f;
  case 6:
    break;
  case 7:
    if (uVar10 < *param_2) {
      pbVar21 = (byte *)(DAT_00825364 + (uint)*pbVar27 * 4);
      uVar20 = (uint)*(byte *)(((iVar29 >> 0x14 & uVar7) << (bVar18 & 0x1f) |
                               iVar26 >> 0x14 & uVar25) + iVar6);
      pbVar2 = (byte *)(DAT_00825364 + uVar20 * 4);
      uVar19 = (ushort)*pbVar2 + sVar5;
      if (0x1f < uVar19) {
        uVar19 = 0x1f;
      }
      uVar28 = (ushort)*(byte *)(DAT_00825364 + 1 + uVar20 * 4) + sVar4;
      if (0x1f < uVar28) {
        uVar28 = 0x1f;
      }
      local_8 = pbVar2[2] + local_44;
      if (0x1f < (ushort)local_8) {
        local_8 = 0x1f;
      }
      *pbVar27 = *(byte *)((uint)*(byte *)((uint)pbVar21[2] + iVar9 + (local_8 & 0xffff) * 0x20) +
                          DAT_0081d358 +
                          ((uint)*(byte *)((uint)pbVar21[1] + iVar9 + (uint)uVar28 * 0x20) +
                          (uint)*(byte *)((uint)*pbVar21 + iVar9 + (uint)uVar19 * 0x20) * 0x20) *
                          0x20);
      *param_2 = uVar10;
    }
    param_1 = param_1 + iVar14;
    param_2 = param_2 + 1;
    iVar26 = iVar11 + iVar26;
    pbVar27 = pbVar27 + 1;
    iVar29 = iVar13 + iVar29;
    break;
  default:
    goto switchD_004ea30a_default;
  }
  uVar10 = (ushort)((uint)param_1 >> 0x10);
  if (uVar10 < *param_2) {
    pbVar21 = (byte *)(DAT_00825364 + (uint)*pbVar27 * 4);
    uVar20 = (uint)*(byte *)(((iVar29 >> 0x14 & uVar7) << (bVar18 & 0x1f) | iVar26 >> 0x14 & uVar25)
                            + iVar6);
    pbVar2 = (byte *)(DAT_00825364 + uVar20 * 4);
    uVar19 = (ushort)*pbVar2 + sVar5;
    if (0x1f < uVar19) {
      uVar19 = 0x1f;
    }
    uVar28 = (ushort)pbVar2[1] + sVar4;
    if (0x1f < uVar28) {
      uVar28 = 0x1f;
    }
    local_8 = *(byte *)(DAT_00825364 + 2 + uVar20 * 4) + local_44;
    if (0x1f < (ushort)local_8) {
      local_8 = 0x1f;
    }
    *pbVar27 = *(byte *)((uint)*(byte *)((uint)pbVar21[2] + iVar9 + (local_8 & 0xffff) * 0x20) +
                        DAT_0081d358 +
                        ((uint)*(byte *)((uint)pbVar21[1] + iVar9 + (uint)uVar28 * 0x20) +
                        (uint)*(byte *)((uint)*pbVar21 + iVar9 + (uint)uVar19 * 0x20) * 0x20) * 0x20
                        );
    *param_2 = uVar10;
  }
  param_1 = param_1 + iVar14;
  param_2 = param_2 + 1;
  iVar26 = iVar26 + iVar11;
  iVar29 = iVar29 + iVar13;
  pbVar27 = pbVar27 + 1;
LAB_004ea58f:
  uVar10 = (ushort)((uint)param_1 >> 0x10);
  if (uVar10 < *param_2) {
    pbVar21 = (byte *)(DAT_00825364 + (uint)*pbVar27 * 4);
    uVar20 = (uint)*(byte *)(((iVar29 >> 0x14 & uVar7) << (bVar18 & 0x1f) | iVar26 >> 0x14 & uVar25)
                            + iVar6);
    pbVar2 = (byte *)(DAT_00825364 + uVar20 * 4);
    uVar19 = (ushort)*pbVar2 + sVar5;
    if (0x1f < uVar19) {
      uVar19 = 0x1f;
    }
    uVar28 = (ushort)pbVar2[1] + sVar4;
    if (0x1f < uVar28) {
      uVar28 = 0x1f;
    }
    local_8 = *(byte *)(DAT_00825364 + 2 + uVar20 * 4) + local_44;
    if (0x1f < (ushort)local_8) {
      local_8 = 0x1f;
    }
    *pbVar27 = *(byte *)((uint)*(byte *)((uint)pbVar21[2] + iVar9 + (local_8 & 0xffff) * 0x20) +
                        DAT_0081d358 +
                        ((uint)*(byte *)((uint)pbVar21[1] + iVar9 + (uint)uVar28 * 0x20) +
                        (uint)*(byte *)((uint)*pbVar21 + iVar9 + (uint)uVar19 * 0x20) * 0x20) * 0x20
                        );
    *param_2 = uVar10;
  }
  param_1 = param_1 + iVar14;
  param_2 = param_2 + 1;
  iVar26 = iVar26 + iVar11;
  iVar29 = iVar29 + iVar13;
  pbVar27 = pbVar27 + 1;
LAB_004ea6c3:
  uVar10 = (ushort)((uint)param_1 >> 0x10);
  if (uVar10 < *param_2) {
    pbVar21 = (byte *)(DAT_00825364 + (uint)*pbVar27 * 4);
    uVar20 = (uint)*(byte *)(((iVar29 >> 0x14 & uVar7) << (bVar18 & 0x1f) | iVar26 >> 0x14 & uVar25)
                            + iVar6);
    pbVar2 = (byte *)(DAT_00825364 + uVar20 * 4);
    uVar19 = (ushort)*pbVar2 + sVar5;
    if (0x1f < uVar19) {
      uVar19 = 0x1f;
    }
    uVar28 = (ushort)pbVar2[1] + sVar4;
    if (0x1f < uVar28) {
      uVar28 = 0x1f;
    }
    local_8 = *(byte *)(DAT_00825364 + 2 + uVar20 * 4) + local_44;
    if (0x1f < (ushort)local_8) {
      local_8 = 0x1f;
    }
    *pbVar27 = *(byte *)((uint)*(byte *)((local_8 & 0xffff) * 0x20 + iVar9 + (uint)pbVar21[2]) +
                        DAT_0081d358 +
                        ((uint)*(byte *)((uint)uVar28 * 0x20 + iVar9 + (uint)pbVar21[1]) +
                        (uint)*(byte *)((uint)*pbVar21 + iVar9 + (uint)uVar19 * 0x20) * 0x20) * 0x20
                        );
    *param_2 = uVar10;
  }
  param_1 = param_1 + iVar14;
  param_2 = param_2 + 1;
  iVar26 = iVar26 + iVar11;
  iVar29 = iVar29 + iVar13;
  pbVar27 = pbVar27 + 1;
LAB_004ea7f6:
  uVar10 = (ushort)((uint)param_1 >> 0x10);
  if (uVar10 < *param_2) {
    pbVar21 = (byte *)(DAT_00825364 + (uint)*pbVar27 * 4);
    uVar20 = (uint)*(byte *)(((iVar29 >> 0x14 & uVar7) << (bVar18 & 0x1f) | iVar26 >> 0x14 & uVar25)
                            + iVar6);
    pbVar2 = (byte *)(DAT_00825364 + uVar20 * 4);
    uVar19 = (ushort)*pbVar2 + sVar5;
    if (0x1f < uVar19) {
      uVar19 = 0x1f;
    }
    uVar28 = (ushort)pbVar2[1] + sVar4;
    if (0x1f < uVar28) {
      uVar28 = 0x1f;
    }
    local_8 = *(byte *)(DAT_00825364 + 2 + uVar20 * 4) + local_44;
    if (0x1f < (ushort)local_8) {
      local_8 = 0x1f;
    }
    *pbVar27 = *(byte *)((uint)*(byte *)((local_8 & 0xffff) * 0x20 + iVar9 + (uint)pbVar21[2]) +
                        DAT_0081d358 +
                        ((uint)*(byte *)((uint)uVar28 * 0x20 + iVar9 + (uint)pbVar21[1]) +
                        (uint)*(byte *)((uint)*pbVar21 + iVar9 + (uint)uVar19 * 0x20) * 0x20) * 0x20
                        );
    *param_2 = uVar10;
  }
  param_1 = param_1 + iVar14;
  param_2 = param_2 + 1;
  iVar26 = iVar26 + iVar11;
  iVar29 = iVar29 + iVar13;
  pbVar27 = pbVar27 + 1;
LAB_004ea929:
  uVar10 = (ushort)((uint)param_1 >> 0x10);
  if (uVar10 < *param_2) {
    pbVar21 = (byte *)(DAT_00825364 + (uint)*pbVar27 * 4);
    uVar20 = (uint)*(byte *)(((iVar29 >> 0x14 & uVar7) << (bVar18 & 0x1f) | iVar26 >> 0x14 & uVar25)
                            + iVar6);
    pbVar2 = (byte *)(DAT_00825364 + uVar20 * 4);
    uVar19 = (ushort)*pbVar2 + sVar5;
    if (0x1f < uVar19) {
      uVar19 = 0x1f;
    }
    uVar28 = (ushort)pbVar2[1] + sVar4;
    if (0x1f < uVar28) {
      uVar28 = 0x1f;
    }
    local_8 = *(byte *)(DAT_00825364 + 2 + uVar20 * 4) + local_44;
    if (0x1f < (ushort)local_8) {
      local_8 = 0x1f;
    }
    *pbVar27 = *(byte *)((uint)*(byte *)((uint)pbVar21[2] + iVar9 + (local_8 & 0xffff) * 0x20) +
                        DAT_0081d358 +
                        ((uint)*(byte *)((uint)uVar28 * 0x20 + iVar9 + (uint)pbVar21[1]) +
                        (uint)*(byte *)((uint)*pbVar21 + iVar9 + (uint)uVar19 * 0x20) * 0x20) * 0x20
                        );
    *param_2 = uVar10;
  }
  param_1 = param_1 + iVar14;
  param_2 = param_2 + 1;
  iVar26 = iVar26 + iVar11;
  iVar29 = iVar29 + iVar13;
  pbVar27 = pbVar27 + 1;
LAB_004eaa55:
  uVar10 = (ushort)((uint)param_1 >> 0x10);
  if (uVar10 < *param_2) {
    pbVar21 = (byte *)(DAT_00825364 + (uint)*pbVar27 * 4);
    uVar25 = (uint)*(byte *)(((iVar29 >> 0x14 & uVar7) << (bVar18 & 0x1f) | iVar26 >> 0x14 & uVar25)
                            + iVar6);
    pbVar2 = (byte *)(DAT_00825364 + uVar25 * 4);
    uVar19 = (ushort)*pbVar2 + sVar5;
    if (0x1f < uVar19) {
      uVar19 = 0x1f;
    }
    uVar28 = (ushort)*(byte *)(DAT_00825364 + 1 + uVar25 * 4) + sVar4;
    if (0x1f < uVar28) {
      uVar28 = 0x1f;
    }
    param_1 = pbVar2[2] + local_44;
    if (0x1f < (ushort)param_1) {
      param_1 = 0x1f;
    }
    *pbVar27 = *(byte *)((uint)*(byte *)((uint)pbVar21[2] + iVar9 + (param_1 & 0xffffU) * 0x20) +
                        DAT_0081d358 +
                        ((uint)*(byte *)((uint)pbVar21[1] + iVar9 + (uint)uVar28 * 0x20) +
                        (uint)*(byte *)((uint)*pbVar21 + iVar9 + (uint)uVar19 * 0x20) * 0x20) * 0x20
                        );
    *param_2 = uVar10;
  }
switchD_004ea30a_default:
  return;
}


