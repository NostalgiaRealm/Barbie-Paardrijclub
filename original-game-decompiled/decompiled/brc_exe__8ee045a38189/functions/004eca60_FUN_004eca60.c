
/* ==== FUN_004eca60 @ 004eca60 ==== 
 * signature: undefined __thiscall FUN_004eca60(void * this, int param_1, int param_2)
 * body: 004eca60-004ee375
 */

void __thiscall FUN_004eca60(void *this,int param_1,int param_2)

{
  ushort *puVar1;
  byte *pbVar2;
  byte *pbVar3;
  short sVar4;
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
  ushort uVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  byte bVar24;
  ushort uVar25;
  uint uVar26;
  byte *pbVar27;
  int iVar28;
  uint uVar29;
  int iVar30;
  byte *pbVar31;
  ushort uVar32;
  int iVar33;
  longlong lVar34;
  int local_78;
  ushort *local_74;
  int local_38;
  int local_34;
  uint local_2c;
  int local_28;
  uint local_20;
  uint local_8;
  uint local_4;
  
  iVar7 = *(int *)((int)this + 0x18);
  uVar8 = *(uint *)((int)this + 0x1c);
  uVar9 = *(uint *)((int)this + 0x20);
  uVar10 = *(undefined4 *)((int)this + 0x24);
  lVar34 = __ftol();
  iVar30 = (int)lVar34;
  lVar34 = __ftol();
  uVar26 = (int)lVar34 - iVar30;
  if (uVar26 == 0) {
    return;
  }
  iVar11 = *(int *)((int)this + 0x2c);
  iVar12 = *(int *)((int)this + 0x28);
  sVar4 = *(short *)((int)this + 0x34);
  sVar5 = *(short *)((int)this + 0x38);
  pbVar31 = (byte *)(iVar30 + *(int *)this);
  local_38 = *(int *)(param_1 + 0x1c);
  iVar13 = *(int *)((int)this + 0x30);
  local_34 = *(int *)(param_1 + 0x20);
  sVar6 = *(short *)((int)this + 0x36);
  local_28 = *(int *)(param_1 + 0x18);
  local_78 = *(int *)(param_1 + 0x24);
  iVar17 = (*(int *)(param_2 + 0x18) - local_28) / (int)uVar26;
  iVar14 = *(int *)((int)this + 0x3c);
  iVar18 = (*(int *)(param_2 + 0x1c) - local_38) / (int)uVar26;
  iVar19 = (*(int *)(param_2 + 0x20) - local_34) / (int)uVar26;
  iVar20 = (*(int *)(param_2 + 0x24) - local_78) / (int)uVar26;
  local_74 = (ushort *)(*(int *)((int)this + 0x10) + iVar30 * 2);
  puVar1 = local_74 + uVar26;
  if (local_74 == puVar1) {
    return;
  }
  do {
    if ((ushort)((uint)local_78 >> 0x10) < *local_74) break;
    local_78 = local_78 + iVar20;
    local_28 = local_28 + iVar17;
    local_38 = local_38 + iVar18;
    local_74 = local_74 + 1;
    local_34 = local_34 + iVar19;
    uVar26 = uVar26 - 1;
    pbVar31 = pbVar31 + 1;
  } while (local_74 != puVar1);
  if (local_74 == puVar1) {
    return;
  }
  iVar18 = iVar18 * 8;
  iVar17 = iVar17 * 8;
  pbVar27 = pbVar31 + (uVar26 & 0xfffffff8);
  iVar19 = iVar19 * 8;
  bVar24 = (byte)uVar10;
  iVar30 = local_28 / (local_34 >> 9) << 0x12;
  iVar33 = local_38 / (local_34 >> 9) << 0x12;
  while( true ) {
    uVar15 = (ushort)((uint)local_78 >> 0x10);
    if (pbVar31 == pbVar27) break;
    local_28 = local_28 + iVar17;
    local_38 = local_38 + iVar18;
    local_34 = local_34 + iVar19;
    iVar21 = (local_28 / (local_34 >> 9)) * 0x40000;
    iVar22 = (local_38 / (local_34 >> 9)) * 0x40000;
    iVar28 = iVar22 - iVar33 >> 3;
    iVar23 = iVar21 - iVar30 >> 3;
    if (uVar15 < *local_74) {
      pbVar2 = (byte *)(DAT_00825364 + (uint)*pbVar31 * 4);
      uVar29 = (uint)*(byte *)(((iVar33 >> 0x14 & uVar9) << (bVar24 & 0x1f) | iVar30 >> 0x14 & uVar8
                               ) + iVar7);
      pbVar3 = (byte *)(DAT_00825364 + uVar29 * 4);
      uVar25 = (ushort)*(byte *)((uint)*pbVar3 + iVar12) + sVar4;
      if (0x1f < uVar25) {
        uVar25 = 0x1f;
      }
      uVar32 = (ushort)*(byte *)((uint)*(byte *)(DAT_00825364 + 1 + uVar29 * 4) + iVar11) + sVar6;
      if (0x1f < uVar32) {
        uVar32 = 0x1f;
      }
      uVar16 = (ushort)*(byte *)((uint)pbVar3[2] + iVar13) + sVar5;
      if (0x1f < uVar16) {
        uVar16 = 0x1f;
      }
      local_2c = (uint)*(byte *)((uint)uVar32 * 0x20 + iVar14 + (uint)pbVar2[1]);
      *pbVar31 = *(byte *)((uint)*(byte *)((uint)uVar16 * 0x20 + iVar14 + (uint)pbVar2[2]) +
                          DAT_0081d358 +
                          ((uint)*(byte *)((uint)*pbVar2 + iVar14 + (uint)uVar25 * 0x20) * 0x20 +
                          local_2c) * 0x20);
      *local_74 = uVar15;
    }
    uVar15 = (ushort)((uint)(local_78 + iVar20) >> 0x10);
    if (uVar15 < local_74[1]) {
      pbVar2 = (byte *)(DAT_00825364 + (uint)pbVar31[1] * 4);
      uVar29 = (uint)*(byte *)(((iVar33 + iVar28 >> 0x14 & uVar9) << (bVar24 & 0x1f) |
                               iVar30 + iVar23 >> 0x14 & uVar8) + iVar7);
      pbVar3 = (byte *)(DAT_00825364 + uVar29 * 4);
      uVar25 = (ushort)*(byte *)((uint)*pbVar3 + iVar12) + sVar4;
      if (0x1f < uVar25) {
        uVar25 = 0x1f;
      }
      uVar32 = (ushort)*(byte *)((uint)*(byte *)(DAT_00825364 + 1 + uVar29 * 4) + iVar11) + sVar6;
      if (0x1f < uVar32) {
        uVar32 = 0x1f;
      }
      uVar16 = (ushort)*(byte *)((uint)pbVar3[2] + iVar13) + sVar5;
      if (0x1f < uVar16) {
        uVar16 = 0x1f;
      }
      local_8 = (uint)*(byte *)((uint)*pbVar2 + iVar14 + (uint)uVar25 * 0x20);
      local_2c = (uint)*(byte *)((uint)pbVar2[1] + iVar14 + (uint)uVar32 * 0x20);
      pbVar31[1] = *(byte *)((uint)*(byte *)((uint)pbVar2[2] + iVar14 + (uint)uVar16 * 0x20) +
                            DAT_0081d358 + (local_8 * 0x20 + local_2c) * 0x20);
      local_74[1] = uVar15;
    }
    local_78 = local_78 + iVar20 + iVar20;
    iVar33 = iVar33 + iVar28 + iVar28;
    iVar30 = iVar30 + iVar23 + iVar23;
    uVar15 = (ushort)((uint)local_78 >> 0x10);
    if (uVar15 < local_74[2]) {
      pbVar2 = (byte *)(DAT_00825364 + (uint)pbVar31[2] * 4);
      uVar29 = (uint)*(byte *)(((iVar33 >> 0x14 & uVar9) << (bVar24 & 0x1f) | iVar30 >> 0x14 & uVar8
                               ) + iVar7);
      pbVar3 = (byte *)(DAT_00825364 + uVar29 * 4);
      uVar25 = (ushort)*(byte *)((uint)*pbVar3 + iVar12) + sVar4;
      if (0x1f < uVar25) {
        uVar25 = 0x1f;
      }
      uVar32 = (ushort)*(byte *)((uint)*(byte *)(DAT_00825364 + 1 + uVar29 * 4) + iVar11) + sVar6;
      if (0x1f < uVar32) {
        uVar32 = 0x1f;
      }
      uVar16 = (ushort)*(byte *)((uint)pbVar3[2] + iVar13) + sVar5;
      if (0x1f < uVar16) {
        uVar16 = 0x1f;
      }
      local_8 = (uint)*(byte *)((uint)*pbVar2 + iVar14 + (uint)uVar25 * 0x20);
      local_2c = (uint)*(byte *)((uint)pbVar2[1] + iVar14 + (uint)uVar32 * 0x20);
      pbVar31[2] = *(byte *)((uint)*(byte *)((uint)pbVar2[2] + iVar14 + (uint)uVar16 * 0x20) +
                            DAT_0081d358 + (local_8 * 0x20 + local_2c) * 0x20);
      local_74[2] = uVar15;
    }
    local_78 = local_78 + iVar20;
    iVar33 = iVar33 + iVar28;
    iVar30 = iVar30 + iVar23;
    uVar15 = (ushort)((uint)local_78 >> 0x10);
    if (uVar15 < local_74[3]) {
      pbVar2 = (byte *)(DAT_00825364 + (uint)pbVar31[3] * 4);
      uVar29 = (uint)*(byte *)(((iVar33 >> 0x14 & uVar9) << (bVar24 & 0x1f) | iVar30 >> 0x14 & uVar8
                               ) + iVar7);
      pbVar3 = (byte *)(DAT_00825364 + uVar29 * 4);
      uVar25 = (ushort)*(byte *)((uint)*pbVar3 + iVar12) + sVar4;
      if (0x1f < uVar25) {
        uVar25 = 0x1f;
      }
      uVar32 = (ushort)*(byte *)((uint)*(byte *)(DAT_00825364 + 1 + uVar29 * 4) + iVar11) + sVar6;
      if (0x1f < uVar32) {
        uVar32 = 0x1f;
      }
      uVar16 = (ushort)*(byte *)((uint)pbVar3[2] + iVar13) + sVar5;
      if (0x1f < uVar16) {
        uVar16 = 0x1f;
      }
      local_8 = (uint)*(byte *)((uint)*pbVar2 + iVar14 + (uint)uVar25 * 0x20);
      local_2c = (uint)*(byte *)((uint)pbVar2[1] + iVar14 + (uint)uVar32 * 0x20);
      pbVar31[3] = *(byte *)((uint)*(byte *)((uint)pbVar2[2] + iVar14 + (uint)uVar16 * 0x20) +
                            DAT_0081d358 + (local_8 * 0x20 + local_2c) * 0x20);
      local_74[3] = uVar15;
    }
    local_78 = local_78 + iVar20;
    iVar33 = iVar33 + iVar28;
    iVar30 = iVar30 + iVar23;
    uVar15 = (ushort)((uint)local_78 >> 0x10);
    if (uVar15 < local_74[4]) {
      pbVar2 = (byte *)(DAT_00825364 + (uint)pbVar31[4] * 4);
      uVar29 = (uint)*(byte *)(((iVar33 >> 0x14 & uVar9) << (bVar24 & 0x1f) | iVar30 >> 0x14 & uVar8
                               ) + iVar7);
      pbVar3 = (byte *)(DAT_00825364 + uVar29 * 4);
      uVar25 = (ushort)*(byte *)((uint)*pbVar3 + iVar12) + sVar4;
      if (0x1f < uVar25) {
        uVar25 = 0x1f;
      }
      uVar32 = (ushort)*(byte *)((uint)*(byte *)(DAT_00825364 + 1 + uVar29 * 4) + iVar11) + sVar6;
      if (0x1f < uVar32) {
        uVar32 = 0x1f;
      }
      uVar16 = (ushort)*(byte *)((uint)pbVar3[2] + iVar13) + sVar5;
      if (0x1f < uVar16) {
        uVar16 = 0x1f;
      }
      local_8 = (uint)*(byte *)((uint)*pbVar2 + iVar14 + (uint)uVar25 * 0x20);
      local_2c = (uint)*(byte *)((uint)pbVar2[1] + iVar14 + (uint)uVar32 * 0x20);
      pbVar31[4] = *(byte *)((uint)*(byte *)((uint)pbVar2[2] + iVar14 + (uint)uVar16 * 0x20) +
                            DAT_0081d358 + (local_8 * 0x20 + local_2c) * 0x20);
      local_74[4] = uVar15;
    }
    local_78 = local_78 + iVar20;
    iVar33 = iVar33 + iVar28;
    iVar30 = iVar30 + iVar23;
    uVar15 = (ushort)((uint)local_78 >> 0x10);
    if (uVar15 < local_74[5]) {
      pbVar2 = (byte *)(DAT_00825364 + (uint)pbVar31[5] * 4);
      uVar29 = (uint)*(byte *)(((iVar33 >> 0x14 & uVar9) << (bVar24 & 0x1f) | iVar30 >> 0x14 & uVar8
                               ) + iVar7);
      pbVar3 = (byte *)(DAT_00825364 + uVar29 * 4);
      uVar25 = (ushort)*(byte *)((uint)*pbVar3 + iVar12) + sVar4;
      if (0x1f < uVar25) {
        uVar25 = 0x1f;
      }
      uVar32 = (ushort)*(byte *)((uint)*(byte *)(DAT_00825364 + 1 + uVar29 * 4) + iVar11) + sVar6;
      if (0x1f < uVar32) {
        uVar32 = 0x1f;
      }
      uVar16 = (ushort)*(byte *)((uint)pbVar3[2] + iVar13) + sVar5;
      if (0x1f < uVar16) {
        uVar16 = 0x1f;
      }
      local_2c = (uint)*(byte *)((uint)uVar32 * 0x20 + iVar14 + (uint)pbVar2[1]);
      pbVar31[5] = *(byte *)((uint)*(byte *)((uint)uVar16 * 0x20 + iVar14 + (uint)pbVar2[2]) +
                            DAT_0081d358 +
                            ((uint)*(byte *)((uint)*pbVar2 + iVar14 + (uint)uVar25 * 0x20) * 0x20 +
                            local_2c) * 0x20);
      local_74[5] = uVar15;
    }
    local_78 = local_78 + iVar20;
    iVar33 = iVar33 + iVar28;
    iVar30 = iVar30 + iVar23;
    uVar15 = (ushort)((uint)local_78 >> 0x10);
    if (uVar15 < local_74[6]) {
      pbVar2 = (byte *)(DAT_00825364 + (uint)pbVar31[6] * 4);
      uVar29 = (uint)*(byte *)(((iVar33 >> 0x14 & uVar9) << (bVar24 & 0x1f) | iVar30 >> 0x14 & uVar8
                               ) + iVar7);
      pbVar3 = (byte *)(DAT_00825364 + uVar29 * 4);
      uVar25 = (ushort)*(byte *)((uint)*pbVar3 + iVar12) + sVar4;
      if (0x1f < uVar25) {
        uVar25 = 0x1f;
      }
      uVar32 = (ushort)*(byte *)((uint)*(byte *)(DAT_00825364 + 1 + uVar29 * 4) + iVar11) + sVar6;
      if (0x1f < uVar32) {
        uVar32 = 0x1f;
      }
      uVar16 = (ushort)*(byte *)((uint)pbVar3[2] + iVar13) + sVar5;
      if (0x1f < uVar16) {
        uVar16 = 0x1f;
      }
      local_2c = (uint)*(byte *)((uint)uVar32 * 0x20 + iVar14 + (uint)pbVar2[1]);
      pbVar31[6] = *(byte *)((uint)*(byte *)((uint)uVar16 * 0x20 + iVar14 + (uint)pbVar2[2]) +
                            DAT_0081d358 +
                            ((uint)*(byte *)((uint)*pbVar2 + iVar14 + (uint)uVar25 * 0x20) * 0x20 +
                            local_2c) * 0x20);
      local_74[6] = uVar15;
    }
    local_78 = local_78 + iVar20;
    uVar15 = (ushort)((uint)local_78 >> 0x10);
    if (uVar15 < local_74[7]) {
      pbVar2 = (byte *)(DAT_00825364 + (uint)pbVar31[7] * 4);
      pbVar3 = (byte *)(DAT_00825364 +
                       (uint)*(byte *)(((iVar33 + iVar28 >> 0x14 & uVar9) << (bVar24 & 0x1f) |
                                       iVar30 + iVar23 >> 0x14 & uVar8) + iVar7) * 4);
      uVar25 = (ushort)*(byte *)((uint)*pbVar3 + iVar12) + sVar4;
      if (0x1f < uVar25) {
        uVar25 = 0x1f;
      }
      uVar32 = (ushort)*(byte *)((uint)pbVar3[1] + iVar11) + sVar6;
      if (0x1f < uVar32) {
        uVar32 = 0x1f;
      }
      uVar16 = (ushort)*(byte *)((uint)pbVar3[2] + iVar13) + sVar5;
      if (0x1f < uVar16) {
        uVar16 = 0x1f;
      }
      pbVar31[7] = *(byte *)((uint)*(byte *)((uint)uVar16 * 0x20 + iVar14 + (uint)pbVar2[2]) +
                            DAT_0081d358 +
                            ((uint)*(byte *)((uint)*pbVar2 + iVar14 + (uint)uVar25 * 0x20) * 0x20 +
                            (uint)*(byte *)((uint)uVar32 * 0x20 + iVar14 + (uint)pbVar2[1])) * 0x20)
      ;
      local_74[7] = uVar15;
    }
    local_78 = local_78 + iVar20;
    pbVar31 = pbVar31 + 8;
    local_74 = local_74 + 8;
    iVar30 = iVar21;
    iVar33 = iVar22;
  }
  uVar26 = uVar26 & 7;
  if (uVar26 == 0) {
    return;
  }
  iVar19 = (int)(local_34 + (iVar19 >> 3) * uVar26) >> 9;
  iVar17 = (((int)((iVar17 >> 3) * uVar26 + local_28) / iVar19) * 0x40000 - iVar30) / (int)uVar26;
  iVar19 = (((int)((iVar18 >> 3) * uVar26 + local_38) / iVar19) * 0x40000 - iVar33) / (int)uVar26;
  switch(uVar26) {
  case 1:
    goto LAB_004ee23c;
  case 2:
    goto LAB_004ee0b9;
  case 3:
    goto LAB_004edf2e;
  case 4:
    goto LAB_004edda3;
  case 5:
    goto LAB_004edc18;
  case 6:
    break;
  case 7:
    if (uVar15 < *local_74) {
      pbVar27 = (byte *)(DAT_00825364 + (uint)*pbVar31 * 4);
      pbVar2 = (byte *)(DAT_00825364 +
                       (uint)*(byte *)(((iVar33 >> 0x14 & uVar9) << (bVar24 & 0x1f) |
                                       iVar30 >> 0x14 & uVar8) + iVar7) * 4);
      uVar25 = (ushort)*(byte *)((uint)*pbVar2 + iVar12) + sVar4;
      if (0x1f < uVar25) {
        uVar25 = 0x1f;
      }
      uVar32 = (ushort)*(byte *)((uint)pbVar2[1] + iVar11) + sVar6;
      if (0x1f < uVar32) {
        uVar32 = 0x1f;
      }
      uVar16 = (ushort)*(byte *)((uint)pbVar2[2] + iVar13) + sVar5;
      if (0x1f < uVar16) {
        uVar16 = 0x1f;
      }
      local_4 = (uint)*(byte *)((uint)pbVar27[1] + iVar14 + (uint)uVar32 * 0x20);
      *pbVar31 = *(byte *)((uint)*(byte *)((uint)pbVar27[2] + iVar14 + (uint)uVar16 * 0x20) +
                          DAT_0081d358 +
                          ((uint)*(byte *)((uint)*pbVar27 + iVar14 + (uint)uVar25 * 0x20) * 0x20 +
                          local_4) * 0x20);
      *local_74 = uVar15;
    }
    local_78 = local_78 + iVar20;
    local_74 = local_74 + 1;
    iVar30 = iVar17 + iVar30;
    iVar33 = iVar19 + iVar33;
    pbVar31 = pbVar31 + 1;
    break;
  default:
    goto switchD_004ed90b_default;
  }
  uVar15 = (ushort)((uint)local_78 >> 0x10);
  if (uVar15 < *local_74) {
    pbVar27 = (byte *)(DAT_00825364 + (uint)*pbVar31 * 4);
    pbVar2 = (byte *)(DAT_00825364 +
                     (uint)*(byte *)(((iVar33 >> 0x14 & uVar9) << (bVar24 & 0x1f) |
                                     iVar30 >> 0x14 & uVar8) + iVar7) * 4);
    uVar25 = (ushort)*(byte *)((uint)*pbVar2 + iVar12) + sVar4;
    if (0x1f < uVar25) {
      uVar25 = 0x1f;
    }
    uVar32 = (ushort)*(byte *)((uint)pbVar2[1] + iVar11) + sVar6;
    if (0x1f < uVar32) {
      uVar32 = 0x1f;
    }
    uVar16 = (ushort)*(byte *)((uint)pbVar2[2] + iVar13) + sVar5;
    if (0x1f < uVar16) {
      uVar16 = 0x1f;
    }
    local_4 = (uint)*(byte *)((uint)*pbVar27 + iVar14 + (uint)uVar25 * 0x20);
    local_20 = (uint)*(byte *)((uint)pbVar27[1] + iVar14 + (uint)uVar32 * 0x20);
    *pbVar31 = *(byte *)((uint)*(byte *)((uint)pbVar27[2] + iVar14 + (uint)uVar16 * 0x20) +
                        DAT_0081d358 + (local_4 * 0x20 + local_20) * 0x20);
    *local_74 = uVar15;
  }
  local_74 = local_74 + 1;
  local_78 = local_78 + iVar20;
  iVar30 = iVar30 + iVar17;
  iVar33 = iVar33 + iVar19;
  pbVar31 = pbVar31 + 1;
LAB_004edc18:
  uVar15 = (ushort)((uint)local_78 >> 0x10);
  if (uVar15 < *local_74) {
    pbVar27 = (byte *)(DAT_00825364 + (uint)*pbVar31 * 4);
    pbVar2 = (byte *)(DAT_00825364 +
                     (uint)*(byte *)(((iVar33 >> 0x14 & uVar9) << (bVar24 & 0x1f) |
                                     iVar30 >> 0x14 & uVar8) + iVar7) * 4);
    uVar25 = (ushort)*(byte *)((uint)*pbVar2 + iVar12) + sVar4;
    if (0x1f < uVar25) {
      uVar25 = 0x1f;
    }
    uVar32 = (ushort)*(byte *)((uint)pbVar2[1] + iVar11) + sVar6;
    if (0x1f < uVar32) {
      uVar32 = 0x1f;
    }
    uVar16 = (ushort)*(byte *)((uint)pbVar2[2] + iVar13) + sVar5;
    if (0x1f < uVar16) {
      uVar16 = 0x1f;
    }
    local_4 = (uint)*(byte *)((uint)*pbVar27 + iVar14 + (uint)uVar25 * 0x20);
    local_20 = (uint)*(byte *)((uint)pbVar27[1] + iVar14 + (uint)uVar32 * 0x20);
    *pbVar31 = *(byte *)((uint)*(byte *)((uint)pbVar27[2] + iVar14 + (uint)uVar16 * 0x20) +
                        DAT_0081d358 + (local_4 * 0x20 + local_20) * 0x20);
    *local_74 = uVar15;
  }
  local_74 = local_74 + 1;
  local_78 = local_78 + iVar20;
  iVar30 = iVar30 + iVar17;
  iVar33 = iVar33 + iVar19;
  pbVar31 = pbVar31 + 1;
LAB_004edda3:
  uVar15 = (ushort)((uint)local_78 >> 0x10);
  if (uVar15 < *local_74) {
    pbVar27 = (byte *)(DAT_00825364 + (uint)*pbVar31 * 4);
    pbVar2 = (byte *)(DAT_00825364 +
                     (uint)*(byte *)(((iVar33 >> 0x14 & uVar9) << (bVar24 & 0x1f) |
                                     iVar30 >> 0x14 & uVar8) + iVar7) * 4);
    uVar25 = (ushort)*(byte *)((uint)*pbVar2 + iVar12) + sVar4;
    if (0x1f < uVar25) {
      uVar25 = 0x1f;
    }
    uVar32 = (ushort)*(byte *)((uint)pbVar2[1] + iVar11) + sVar6;
    if (0x1f < uVar32) {
      uVar32 = 0x1f;
    }
    uVar16 = (ushort)*(byte *)((uint)pbVar2[2] + iVar13) + sVar5;
    if (0x1f < uVar16) {
      uVar16 = 0x1f;
    }
    local_4 = (uint)*(byte *)((uint)*pbVar27 + iVar14 + (uint)uVar25 * 0x20);
    local_20 = (uint)*(byte *)((uint)uVar32 * 0x20 + iVar14 + (uint)pbVar27[1]);
    *pbVar31 = *(byte *)((uint)*(byte *)((uint)uVar16 * 0x20 + iVar14 + (uint)pbVar27[2]) +
                        DAT_0081d358 + (local_4 * 0x20 + local_20) * 0x20);
    *local_74 = uVar15;
  }
  local_74 = local_74 + 1;
  local_78 = local_78 + iVar20;
  iVar30 = iVar30 + iVar17;
  iVar33 = iVar33 + iVar19;
  pbVar31 = pbVar31 + 1;
LAB_004edf2e:
  uVar15 = (ushort)((uint)local_78 >> 0x10);
  if (uVar15 < *local_74) {
    pbVar27 = (byte *)(DAT_00825364 + (uint)*pbVar31 * 4);
    pbVar2 = (byte *)(DAT_00825364 +
                     (uint)*(byte *)(((iVar33 >> 0x14 & uVar9) << (bVar24 & 0x1f) |
                                     iVar30 >> 0x14 & uVar8) + iVar7) * 4);
    uVar25 = (ushort)*(byte *)((uint)*pbVar2 + iVar12) + sVar4;
    if (0x1f < uVar25) {
      uVar25 = 0x1f;
    }
    uVar32 = (ushort)*(byte *)((uint)pbVar2[1] + iVar11) + sVar6;
    if (0x1f < uVar32) {
      uVar32 = 0x1f;
    }
    uVar16 = (ushort)*(byte *)((uint)pbVar2[2] + iVar13) + sVar5;
    if (0x1f < uVar16) {
      uVar16 = 0x1f;
    }
    local_4 = (uint)*(byte *)((uint)*pbVar27 + iVar14 + (uint)uVar25 * 0x20);
    local_20 = (uint)*(byte *)((uint)uVar32 * 0x20 + iVar14 + (uint)pbVar27[1]);
    *pbVar31 = *(byte *)((uint)*(byte *)((uint)uVar16 * 0x20 + iVar14 + (uint)pbVar27[2]) +
                        DAT_0081d358 + (local_4 * 0x20 + local_20) * 0x20);
    *local_74 = uVar15;
  }
  local_74 = local_74 + 1;
  local_78 = local_78 + iVar20;
  iVar30 = iVar30 + iVar17;
  iVar33 = iVar33 + iVar19;
  pbVar31 = pbVar31 + 1;
LAB_004ee0b9:
  uVar15 = (ushort)((uint)local_78 >> 0x10);
  if (uVar15 < *local_74) {
    pbVar27 = (byte *)(DAT_00825364 + (uint)*pbVar31 * 4);
    pbVar2 = (byte *)(DAT_00825364 +
                     (uint)*(byte *)(((iVar33 >> 0x14 & uVar9) << (bVar24 & 0x1f) |
                                     iVar30 >> 0x14 & uVar8) + iVar7) * 4);
    uVar25 = (ushort)*(byte *)((uint)*pbVar2 + iVar12) + sVar4;
    if (0x1f < uVar25) {
      uVar25 = 0x1f;
    }
    uVar32 = (ushort)*(byte *)((uint)pbVar2[1] + iVar11) + sVar6;
    if (0x1f < uVar32) {
      uVar32 = 0x1f;
    }
    uVar16 = (ushort)*(byte *)((uint)pbVar2[2] + iVar13) + sVar5;
    if (0x1f < uVar16) {
      uVar16 = 0x1f;
    }
    local_4 = (uint)*(byte *)((uint)*pbVar27 + iVar14 + (uint)uVar25 * 0x20);
    local_20 = (uint)*(byte *)((uint)uVar32 * 0x20 + iVar14 + (uint)pbVar27[1]);
    *pbVar31 = *(byte *)((uint)*(byte *)((uint)uVar16 * 0x20 + iVar14 + (uint)pbVar27[2]) +
                        DAT_0081d358 + (local_4 * 0x20 + local_20) * 0x20);
    *local_74 = uVar15;
  }
  local_74 = local_74 + 1;
  local_78 = local_78 + iVar20;
  iVar30 = iVar30 + iVar17;
  iVar33 = iVar33 + iVar19;
  pbVar31 = pbVar31 + 1;
LAB_004ee23c:
  uVar15 = (ushort)((uint)local_78 >> 0x10);
  if (uVar15 < *local_74) {
    pbVar27 = (byte *)(DAT_00825364 + (uint)*pbVar31 * 4);
    pbVar2 = (byte *)(DAT_00825364 +
                     (uint)*(byte *)(((iVar33 >> 0x14 & uVar9) << (bVar24 & 0x1f) |
                                     iVar30 >> 0x14 & uVar8) + iVar7) * 4);
    uVar25 = (ushort)*(byte *)((uint)*pbVar2 + iVar12) + sVar4;
    if (0x1f < uVar25) {
      uVar25 = 0x1f;
    }
    uVar32 = (ushort)*(byte *)((uint)pbVar2[1] + iVar11) + sVar6;
    if (0x1f < uVar32) {
      uVar32 = 0x1f;
    }
    uVar16 = (ushort)*(byte *)((uint)pbVar2[2] + iVar13) + sVar5;
    if (0x1f < uVar16) {
      uVar16 = 0x1f;
    }
    *pbVar31 = *(byte *)((uint)*(byte *)((uint)pbVar27[2] + iVar14 + (uint)uVar16 * 0x20) +
                        DAT_0081d358 +
                        ((uint)*(byte *)((uint)*pbVar27 + iVar14 + (uint)uVar25 * 0x20) * 0x20 +
                        (uint)*(byte *)((uint)pbVar27[1] + iVar14 + (uint)uVar32 * 0x20)) * 0x20);
    *local_74 = uVar15;
  }
switchD_004ed90b_default:
  return;
}


