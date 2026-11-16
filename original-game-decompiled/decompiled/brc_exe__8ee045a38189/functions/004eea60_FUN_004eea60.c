
/* ==== FUN_004eea60 @ 004eea60 ==== 
 * signature: undefined __thiscall FUN_004eea60(void * this, int param_1, int param_2)
 * body: 004eea60-004f0b92
 */

void __thiscall FUN_004eea60(void *this,int param_1,int param_2)

{
  ushort *puVar1;
  byte *pbVar2;
  byte *pbVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  ushort uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  uint uVar21;
  byte bVar22;
  uint uVar23;
  byte *pbVar24;
  int iVar25;
  uint uVar26;
  byte *pbVar27;
  int iVar28;
  int iVar29;
  uint uVar30;
  int iVar31;
  longlong lVar32;
  uint local_90;
  uint local_88;
  int local_84;
  int local_80;
  int local_7c;
  int local_78;
  int local_74;
  int local_6c;
  uint local_68;
  ushort *local_64;
  uint local_54;
  uint local_24;
  int local_20;
  int local_18;
  int local_10;
  
  iVar4 = *(int *)((int)this + 0x18);
  uVar30 = *(uint *)((int)this + 0x1c);
  uVar26 = *(uint *)((int)this + 0x20);
  uVar5 = *(undefined4 *)((int)this + 0x24);
  lVar32 = __ftol();
  iVar31 = (int)lVar32;
  lVar32 = __ftol();
  uVar23 = (int)lVar32 - iVar31;
  if (uVar23 == 0) {
    return;
  }
  iVar28 = *(int *)(param_1 + 0x24);
  local_6c = *(int *)(param_1 + 0x28);
  iVar6 = *(int *)((int)this + 0x28);
  local_7c = *(int *)(param_1 + 0x2c);
  local_78 = *(int *)(param_1 + 0x30);
  local_74 = *(int *)(param_1 + 0x38);
  local_80 = *(int *)(param_1 + 0x34);
  iVar8 = (*(int *)(param_2 + 0x24) - iVar28) / (int)uVar23;
  iVar9 = (*(int *)(param_2 + 0x28) - local_6c) / (int)uVar23;
  iVar10 = (*(int *)(param_2 + 0x2c) - local_7c) / (int)uVar23;
  iVar11 = (*(int *)(param_2 + 0x30) - local_78) / (int)uVar23;
  iVar12 = (*(int *)(param_2 + 0x34) - local_80) / (int)uVar23;
  iVar13 = (*(int *)(param_2 + 0x38) - local_74) / (int)uVar23;
  local_10 = *(int *)(param_1 + 0x18);
  pbVar27 = (byte *)(iVar31 + *(int *)this);
  local_20 = *(int *)(param_1 + 0x1c);
  local_18 = *(int *)(param_1 + 0x20);
  local_84 = *(int *)(param_1 + 0x54);
  iVar14 = (*(int *)(param_2 + 0x18) - local_10) / (int)uVar23;
  iVar15 = (*(int *)(param_2 + 0x1c) - local_20) / (int)uVar23;
  iVar16 = (*(int *)(param_2 + 0x20) - local_18) / (int)uVar23;
  iVar17 = (*(int *)(param_2 + 0x54) - local_84) / (int)uVar23;
  local_64 = (ushort *)(*(int *)((int)this + 0x10) + iVar31 * 2);
  puVar1 = local_64 + uVar23;
  if (local_64 == puVar1) {
    return;
  }
  do {
    if ((ushort)((uint)local_84 >> 0x10) < *local_64) break;
    local_64 = local_64 + 1;
    local_84 = local_84 + iVar17;
    local_10 = local_10 + iVar14;
    local_20 = local_20 + iVar15;
    local_18 = local_18 + iVar16;
    uVar23 = uVar23 - 1;
    pbVar27 = pbVar27 + 1;
  } while (local_64 != puVar1);
  if (local_64 == puVar1) {
    return;
  }
  iVar15 = iVar15 * 8;
  iVar14 = iVar14 * 8;
  pbVar24 = pbVar27 + (uVar23 & 0xfffffff8);
  iVar16 = iVar16 * 8;
  bVar22 = (byte)uVar5;
  iVar31 = local_10 / (local_18 >> 9) << 0x12;
  iVar29 = local_20 / (local_18 >> 9) << 0x12;
  while( true ) {
    uVar7 = (ushort)((uint)local_84 >> 0x10);
    if (pbVar27 == pbVar24) break;
    local_10 = local_10 + iVar14;
    local_20 = local_20 + iVar15;
    local_18 = local_18 + iVar16;
    iVar18 = (local_10 / (local_18 >> 9)) * 0x40000;
    iVar19 = (local_20 / (local_18 >> 9)) * 0x40000;
    iVar25 = iVar19 - iVar29 >> 3;
    iVar20 = iVar18 - iVar31 >> 3;
    if (uVar7 < *local_64) {
      pbVar2 = (byte *)(DAT_00825364 + (uint)*pbVar27 * 4);
      uVar21 = (uint)*(byte *)(((iVar29 >> 0x14 & uVar26) << (bVar22 & 0x1f) |
                               iVar31 >> 0x14 & uVar30) + iVar4);
      pbVar3 = (byte *)(DAT_00825364 + uVar21 * 4);
      local_88 = (uint)(byte)(&DAT_00818f58)
                             [(local_6c >> 0x10) * 0x20 +
                              (uint)*(byte *)(DAT_00825364 + 1 + uVar21 * 4)];
      local_90 = (uint)(byte)(&DAT_00818f58)[(local_7c >> 0x10) * 0x20 + (uint)pbVar3[2]];
      uVar21 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar3 + (iVar28 >> 0x10) * 0x20] +
               (local_78 >> 0x10);
      if (0x1f < (ushort)uVar21) {
        uVar21 = 0x1f;
      }
      local_88 = local_88 + (local_80 >> 0x10);
      if (0x1f < (ushort)local_88) {
        local_88 = 0x1f;
      }
      local_90 = local_90 + (local_74 >> 0x10);
      if (0x1f < (ushort)local_90) {
        local_90 = 0x1f;
      }
      local_88 = (uint)*(byte *)((local_88 & 0xffff) * 0x20 + iVar6 + (uint)pbVar2[1]);
      *pbVar27 = *(byte *)((uint)*(byte *)((local_90 & 0xffff) * 0x20 + iVar6 + (uint)pbVar2[2]) +
                          DAT_0081d358 +
                          ((uint)*(byte *)((uint)*pbVar2 + iVar6 + (uVar21 & 0xffff) * 0x20) * 0x20
                          + local_88) * 0x20);
      *local_64 = uVar7;
    }
    uVar7 = (ushort)((uint)(local_84 + iVar17) >> 0x10);
    if (uVar7 < local_64[1]) {
      pbVar2 = (byte *)(DAT_00825364 + (uint)pbVar27[1] * 4);
      uVar21 = (uint)*(byte *)(((iVar29 + iVar25 >> 0x14 & uVar26) << (bVar22 & 0x1f) |
                               iVar31 + iVar20 >> 0x14 & uVar30) + iVar4);
      pbVar3 = (byte *)(DAT_00825364 + uVar21 * 4);
      local_88 = (uint)(byte)(&DAT_00818f58)
                             [(local_6c + iVar9 >> 0x10) * 0x20 +
                              (uint)*(byte *)(DAT_00825364 + 1 + uVar21 * 4)];
      local_90 = (uint)(byte)(&DAT_00818f58)[(local_7c + iVar10 >> 0x10) * 0x20 + (uint)pbVar3[2]];
      uVar21 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar3 + (iVar28 + iVar8 >> 0x10) * 0x20] +
               (local_78 + iVar11 >> 0x10);
      if (0x1f < (ushort)uVar21) {
        uVar21 = 0x1f;
      }
      local_88 = local_88 + (local_80 + iVar12 >> 0x10);
      if (0x1f < (ushort)local_88) {
        local_88 = 0x1f;
      }
      local_90 = local_90 + (local_74 + iVar13 >> 0x10);
      if (0x1f < (ushort)local_90) {
        local_90 = 0x1f;
      }
      local_24 = (uint)*(byte *)((uint)*pbVar2 + iVar6 + (uVar21 & 0xffff) * 0x20);
      local_88 = (uint)*(byte *)((local_88 & 0xffff) * 0x20 + iVar6 + (uint)pbVar2[1]);
      pbVar27[1] = *(byte *)((uint)*(byte *)((local_90 & 0xffff) * 0x20 + iVar6 + (uint)pbVar2[2]) +
                            DAT_0081d358 + (local_24 * 0x20 + local_88) * 0x20);
      local_64[1] = uVar7;
    }
    local_84 = local_84 + iVar17 + iVar17;
    iVar28 = iVar28 + iVar8 + iVar8;
    local_6c = local_6c + iVar9 + iVar9;
    local_7c = local_7c + iVar10 + iVar10;
    local_78 = local_78 + iVar11 + iVar11;
    local_80 = local_80 + iVar12 + iVar12;
    local_74 = local_74 + iVar13 + iVar13;
    iVar29 = iVar29 + iVar25 + iVar25;
    iVar31 = iVar31 + iVar20 + iVar20;
    uVar7 = (ushort)((uint)local_84 >> 0x10);
    if (uVar7 < local_64[2]) {
      pbVar2 = (byte *)(DAT_00825364 + (uint)pbVar27[2] * 4);
      uVar21 = (uint)*(byte *)(((iVar29 >> 0x14 & uVar26) << (bVar22 & 0x1f) |
                               iVar31 >> 0x14 & uVar30) + iVar4);
      pbVar3 = (byte *)(DAT_00825364 + uVar21 * 4);
      local_88 = (uint)(byte)(&DAT_00818f58)
                             [(local_6c >> 0x10) * 0x20 +
                              (uint)*(byte *)(DAT_00825364 + 1 + uVar21 * 4)];
      local_90 = (uint)(byte)(&DAT_00818f58)[(local_7c >> 0x10) * 0x20 + (uint)pbVar3[2]];
      uVar21 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar3 + (iVar28 >> 0x10) * 0x20] +
               (local_78 >> 0x10);
      if (0x1f < (ushort)uVar21) {
        uVar21 = 0x1f;
      }
      local_88 = local_88 + (local_80 >> 0x10);
      if (0x1f < (ushort)local_88) {
        local_88 = 0x1f;
      }
      local_90 = local_90 + (local_74 >> 0x10);
      if (0x1f < (ushort)local_90) {
        local_90 = 0x1f;
      }
      local_24 = (uint)*(byte *)((uint)*pbVar2 + iVar6 + (uVar21 & 0xffff) * 0x20);
      local_88 = (uint)*(byte *)((uint)pbVar2[1] + iVar6 + (local_88 & 0xffff) * 0x20);
      pbVar27[2] = *(byte *)((uint)*(byte *)((uint)pbVar2[2] + iVar6 + (local_90 & 0xffff) * 0x20) +
                            DAT_0081d358 + (local_24 * 0x20 + local_88) * 0x20);
      local_64[2] = uVar7;
    }
    local_84 = local_84 + iVar17;
    iVar28 = iVar28 + iVar8;
    local_6c = local_6c + iVar9;
    local_7c = local_7c + iVar10;
    local_78 = local_78 + iVar11;
    local_80 = local_80 + iVar12;
    local_74 = local_74 + iVar13;
    iVar29 = iVar29 + iVar25;
    iVar31 = iVar31 + iVar20;
    uVar7 = (ushort)((uint)local_84 >> 0x10);
    if (uVar7 < local_64[3]) {
      pbVar2 = (byte *)(DAT_00825364 + (uint)pbVar27[3] * 4);
      uVar21 = (uint)*(byte *)(((iVar29 >> 0x14 & uVar26) << (bVar22 & 0x1f) |
                               iVar31 >> 0x14 & uVar30) + iVar4);
      pbVar3 = (byte *)(DAT_00825364 + uVar21 * 4);
      local_88 = (uint)(byte)(&DAT_00818f58)
                             [(local_6c >> 0x10) * 0x20 +
                              (uint)*(byte *)(DAT_00825364 + 1 + uVar21 * 4)];
      local_90 = (uint)(byte)(&DAT_00818f58)[(local_7c >> 0x10) * 0x20 + (uint)pbVar3[2]];
      uVar21 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar3 + (iVar28 >> 0x10) * 0x20] +
               (local_78 >> 0x10);
      if (0x1f < (ushort)uVar21) {
        uVar21 = 0x1f;
      }
      local_88 = local_88 + (local_80 >> 0x10);
      if (0x1f < (ushort)local_88) {
        local_88 = 0x1f;
      }
      local_90 = local_90 + (local_74 >> 0x10);
      if (0x1f < (ushort)local_90) {
        local_90 = 0x1f;
      }
      local_24 = (uint)*(byte *)((uint)*pbVar2 + iVar6 + (uVar21 & 0xffff) * 0x20);
      local_88 = (uint)*(byte *)((uint)pbVar2[1] + iVar6 + (local_88 & 0xffff) * 0x20);
      pbVar27[3] = *(byte *)((uint)*(byte *)((uint)pbVar2[2] + iVar6 + (local_90 & 0xffff) * 0x20) +
                            DAT_0081d358 + (local_24 * 0x20 + local_88) * 0x20);
      local_64[3] = uVar7;
    }
    local_84 = local_84 + iVar17;
    iVar28 = iVar28 + iVar8;
    local_6c = local_6c + iVar9;
    local_7c = local_7c + iVar10;
    local_78 = local_78 + iVar11;
    local_80 = local_80 + iVar12;
    local_74 = local_74 + iVar13;
    iVar29 = iVar29 + iVar25;
    iVar31 = iVar31 + iVar20;
    uVar7 = (ushort)((uint)local_84 >> 0x10);
    if (uVar7 < local_64[4]) {
      pbVar2 = (byte *)(DAT_00825364 + (uint)pbVar27[4] * 4);
      uVar21 = (uint)*(byte *)(((iVar29 >> 0x14 & uVar26) << (bVar22 & 0x1f) |
                               iVar31 >> 0x14 & uVar30) + iVar4);
      pbVar3 = (byte *)(DAT_00825364 + uVar21 * 4);
      local_88 = (uint)(byte)(&DAT_00818f58)
                             [(local_6c >> 0x10) * 0x20 +
                              (uint)*(byte *)(DAT_00825364 + 1 + uVar21 * 4)];
      local_90 = (uint)(byte)(&DAT_00818f58)[(local_7c >> 0x10) * 0x20 + (uint)pbVar3[2]];
      uVar21 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar3 + (iVar28 >> 0x10) * 0x20] +
               (local_78 >> 0x10);
      if (0x1f < (ushort)uVar21) {
        uVar21 = 0x1f;
      }
      local_88 = local_88 + (local_80 >> 0x10);
      if (0x1f < (ushort)local_88) {
        local_88 = 0x1f;
      }
      local_90 = local_90 + (local_74 >> 0x10);
      if (0x1f < (ushort)local_90) {
        local_90 = 0x1f;
      }
      local_24 = (uint)*(byte *)((uint)*pbVar2 + iVar6 + (uVar21 & 0xffff) * 0x20);
      local_88 = (uint)*(byte *)((uint)pbVar2[1] + iVar6 + (local_88 & 0xffff) * 0x20);
      pbVar27[4] = *(byte *)((uint)*(byte *)((uint)pbVar2[2] + iVar6 + (local_90 & 0xffff) * 0x20) +
                            DAT_0081d358 + (local_24 * 0x20 + local_88) * 0x20);
      local_64[4] = uVar7;
    }
    local_84 = local_84 + iVar17;
    iVar28 = iVar28 + iVar8;
    local_6c = local_6c + iVar9;
    local_7c = local_7c + iVar10;
    local_78 = local_78 + iVar11;
    local_80 = local_80 + iVar12;
    local_74 = local_74 + iVar13;
    iVar29 = iVar29 + iVar25;
    iVar31 = iVar31 + iVar20;
    uVar7 = (ushort)((uint)local_84 >> 0x10);
    if (uVar7 < local_64[5]) {
      pbVar2 = (byte *)(DAT_00825364 + (uint)pbVar27[5] * 4);
      uVar21 = (uint)*(byte *)(((iVar29 >> 0x14 & uVar26) << (bVar22 & 0x1f) |
                               iVar31 >> 0x14 & uVar30) + iVar4);
      pbVar3 = (byte *)(DAT_00825364 + uVar21 * 4);
      local_88 = (uint)(byte)(&DAT_00818f58)
                             [(local_6c >> 0x10) * 0x20 +
                              (uint)*(byte *)(DAT_00825364 + 1 + uVar21 * 4)];
      local_90 = (uint)(byte)(&DAT_00818f58)[(local_7c >> 0x10) * 0x20 + (uint)pbVar3[2]];
      uVar21 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar3 + (iVar28 >> 0x10) * 0x20] +
               (local_78 >> 0x10);
      if (0x1f < (ushort)uVar21) {
        uVar21 = 0x1f;
      }
      local_88 = local_88 + (local_80 >> 0x10);
      if (0x1f < (ushort)local_88) {
        local_88 = 0x1f;
      }
      local_90 = local_90 + (local_74 >> 0x10);
      if (0x1f < (ushort)local_90) {
        local_90 = 0x1f;
      }
      local_24 = (uint)*(byte *)((uint)*pbVar2 + iVar6 + (uVar21 & 0xffff) * 0x20);
      local_88 = (uint)*(byte *)((local_88 & 0xffff) * 0x20 + iVar6 + (uint)pbVar2[1]);
      pbVar27[5] = *(byte *)((uint)*(byte *)((local_90 & 0xffff) * 0x20 + iVar6 + (uint)pbVar2[2]) +
                            DAT_0081d358 + (local_24 * 0x20 + local_88) * 0x20);
      local_64[5] = uVar7;
    }
    local_84 = local_84 + iVar17;
    iVar28 = iVar28 + iVar8;
    local_6c = local_6c + iVar9;
    local_7c = local_7c + iVar10;
    local_78 = local_78 + iVar11;
    local_80 = local_80 + iVar12;
    local_74 = local_74 + iVar13;
    iVar29 = iVar29 + iVar25;
    iVar31 = iVar31 + iVar20;
    uVar7 = (ushort)((uint)local_84 >> 0x10);
    if (uVar7 < local_64[6]) {
      pbVar2 = (byte *)(DAT_00825364 + (uint)pbVar27[6] * 4);
      uVar21 = (uint)*(byte *)(((iVar29 >> 0x14 & uVar26) << (bVar22 & 0x1f) |
                               iVar31 >> 0x14 & uVar30) + iVar4);
      pbVar3 = (byte *)(DAT_00825364 + uVar21 * 4);
      local_88 = (uint)(byte)(&DAT_00818f58)
                             [(local_6c >> 0x10) * 0x20 +
                              (uint)*(byte *)(DAT_00825364 + 1 + uVar21 * 4)];
      local_90 = (uint)(byte)(&DAT_00818f58)[(local_7c >> 0x10) * 0x20 + (uint)pbVar3[2]];
      uVar21 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar3 + (iVar28 >> 0x10) * 0x20] +
               (local_78 >> 0x10);
      if (0x1f < (ushort)uVar21) {
        uVar21 = 0x1f;
      }
      local_88 = local_88 + (local_80 >> 0x10);
      if (0x1f < (ushort)local_88) {
        local_88 = 0x1f;
      }
      local_90 = local_90 + (local_74 >> 0x10);
      if (0x1f < (ushort)local_90) {
        local_90 = 0x1f;
      }
      local_24 = (uint)*(byte *)((uint)*pbVar2 + iVar6 + (uVar21 & 0xffff) * 0x20);
      local_88 = (uint)*(byte *)((local_88 & 0xffff) * 0x20 + iVar6 + (uint)pbVar2[1]);
      pbVar27[6] = *(byte *)((uint)*(byte *)((local_90 & 0xffff) * 0x20 + iVar6 + (uint)pbVar2[2]) +
                            DAT_0081d358 + (local_24 * 0x20 + local_88) * 0x20);
      local_64[6] = uVar7;
    }
    local_84 = local_84 + iVar17;
    iVar28 = iVar28 + iVar8;
    local_6c = local_6c + iVar9;
    local_7c = local_7c + iVar10;
    local_78 = local_78 + iVar11;
    local_80 = local_80 + iVar12;
    local_74 = local_74 + iVar13;
    uVar7 = (ushort)((uint)local_84 >> 0x10);
    if (uVar7 < local_64[7]) {
      pbVar2 = (byte *)(DAT_00825364 + (uint)pbVar27[7] * 4);
      pbVar3 = (byte *)(DAT_00825364 +
                       (uint)*(byte *)(((iVar29 + iVar25 >> 0x14 & uVar26) << (bVar22 & 0x1f) |
                                       iVar31 + iVar20 >> 0x14 & uVar30) + iVar4) * 4);
      local_90 = (uint)(byte)(&DAT_00818f58)[(local_7c >> 0x10) * 0x20 + (uint)pbVar3[2]];
      uVar21 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar3 + (iVar28 >> 0x10) * 0x20] +
               (local_78 >> 0x10);
      if (0x1f < (ushort)uVar21) {
        uVar21 = 0x1f;
      }
      local_88 = (uint)(byte)(&DAT_00818f58)[(local_6c >> 0x10) * 0x20 + (uint)pbVar3[1]] +
                 (local_80 >> 0x10);
      if (0x1f < (ushort)local_88) {
        local_88 = 0x1f;
      }
      local_90 = local_90 + (local_74 >> 0x10);
      if (0x1f < (ushort)local_90) {
        local_90 = 0x1f;
      }
      local_88 = (uint)*(byte *)((local_88 & 0xffff) * 0x20 + iVar6 + (uint)pbVar2[1]);
      pbVar27[7] = *(byte *)((uint)*(byte *)((local_90 & 0xffff) * 0x20 + iVar6 + (uint)pbVar2[2]) +
                            DAT_0081d358 +
                            ((uint)*(byte *)((uint)*pbVar2 + iVar6 + (uVar21 & 0xffff) * 0x20) *
                             0x20 + local_88) * 0x20);
      local_64[7] = uVar7;
    }
    local_84 = local_84 + iVar17;
    local_6c = local_6c + iVar9;
    local_7c = local_7c + iVar10;
    iVar28 = iVar28 + iVar8;
    local_78 = local_78 + iVar11;
    local_80 = local_80 + iVar12;
    local_74 = local_74 + iVar13;
    pbVar27 = pbVar27 + 8;
    local_64 = local_64 + 8;
    iVar31 = iVar18;
    iVar29 = iVar19;
  }
  uVar23 = uVar23 & 7;
  if (uVar23 == 0) {
    return;
  }
  iVar16 = (int)(local_18 + (iVar16 >> 3) * uVar23) >> 9;
  iVar14 = (((int)((iVar14 >> 3) * uVar23 + local_10) / iVar16) * 0x40000 - iVar31) / (int)uVar23;
  iVar16 = (((int)((iVar15 >> 3) * uVar23 + local_20) / iVar16) * 0x40000 - iVar29) / (int)uVar23;
  switch(uVar23) {
  case 1:
    goto LAB_004f0a37;
  case 2:
    goto LAB_004f082a;
  case 3:
    goto LAB_004f0621;
  case 4:
    goto LAB_004f0418;
  case 5:
    goto LAB_004f020f;
  case 6:
    break;
  case 7:
    if (uVar7 < *local_64) {
      pbVar24 = (byte *)(DAT_00825364 + (uint)*pbVar27 * 4);
      uVar23 = (uint)*(byte *)(((iVar29 >> 0x14 & uVar26) << (bVar22 & 0x1f) |
                               iVar31 >> 0x14 & uVar30) + iVar4);
      pbVar2 = (byte *)(DAT_00825364 + uVar23 * 4);
      local_90 = (uint)(byte)(&DAT_00818f58)[(local_7c >> 0x10) * 0x20 + (uint)pbVar2[2]];
      uVar21 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar2 + (iVar28 >> 0x10) * 0x20] +
               (local_78 >> 0x10);
      if (0x1f < (ushort)uVar21) {
        uVar21 = 0x1f;
      }
      uVar23 = (uint)(byte)(&DAT_00818f58)
                           [(local_6c >> 0x10) * 0x20 +
                            (uint)*(byte *)(DAT_00825364 + 1 + uVar23 * 4)] + (local_80 >> 0x10);
      if (0x1f < (ushort)uVar23) {
        uVar23 = 0x1f;
      }
      local_90 = local_90 + (local_74 >> 0x10);
      if (0x1f < (ushort)local_90) {
        local_90 = 0x1f;
      }
      local_54 = (uint)*(byte *)((uint)pbVar24[1] + iVar6 + (uVar23 & 0xffff) * 0x20);
      *pbVar27 = *(byte *)((uint)*(byte *)((uint)pbVar24[2] + iVar6 + (local_90 & 0xffff) * 0x20) +
                          DAT_0081d358 +
                          ((uint)*(byte *)((uint)*pbVar24 + iVar6 + (uVar21 & 0xffff) * 0x20) * 0x20
                          + local_54) * 0x20);
      *local_64 = uVar7;
    }
    local_84 = local_84 + iVar17;
    local_6c = local_6c + iVar9;
    local_7c = local_7c + iVar10;
    iVar28 = iVar28 + iVar8;
    local_78 = local_78 + iVar11;
    local_80 = local_80 + iVar12;
    local_74 = local_74 + iVar13;
    local_64 = local_64 + 1;
    iVar31 = iVar14 + iVar31;
    pbVar27 = pbVar27 + 1;
    iVar29 = iVar16 + iVar29;
    break;
  default:
    goto switchD_004efe01_default;
  }
  uVar7 = (ushort)((uint)local_84 >> 0x10);
  if (uVar7 < *local_64) {
    pbVar24 = (byte *)(DAT_00825364 + (uint)*pbVar27 * 4);
    pbVar2 = (byte *)(DAT_00825364 +
                     (uint)*(byte *)(((iVar29 >> 0x14 & uVar26) << (bVar22 & 0x1f) |
                                     iVar31 >> 0x14 & uVar30) + iVar4) * 4);
    local_68 = (uint)(byte)(&DAT_00818f58)[(local_6c >> 0x10) * 0x20 + (uint)pbVar2[1]];
    local_90 = (uint)(byte)(&DAT_00818f58)[(local_7c >> 0x10) * 0x20 + (uint)pbVar2[2]];
    uVar23 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar2 + (iVar28 >> 0x10) * 0x20] +
             (local_78 >> 0x10);
    if (0x1f < (ushort)uVar23) {
      uVar23 = 0x1f;
    }
    local_68 = local_68 + (local_80 >> 0x10);
    if (0x1f < (ushort)local_68) {
      local_68 = 0x1f;
    }
    local_90 = local_90 + (local_74 >> 0x10);
    if (0x1f < (ushort)local_90) {
      local_90 = 0x1f;
    }
    local_54 = (uint)*(byte *)((uint)*pbVar24 + iVar6 + (uVar23 & 0xffff) * 0x20);
    local_68 = (uint)*(byte *)((uint)pbVar24[1] + iVar6 + (local_68 & 0xffff) * 0x20);
    *pbVar27 = *(byte *)((uint)*(byte *)((uint)pbVar24[2] + iVar6 + (local_90 & 0xffff) * 0x20) +
                        DAT_0081d358 + (local_54 * 0x20 + local_68) * 0x20);
    *local_64 = uVar7;
  }
  local_84 = local_84 + iVar17;
  iVar28 = iVar28 + iVar8;
  local_6c = local_6c + iVar9;
  local_7c = local_7c + iVar10;
  local_78 = local_78 + iVar11;
  local_80 = local_80 + iVar12;
  local_74 = local_74 + iVar13;
  local_64 = local_64 + 1;
  iVar31 = iVar31 + iVar14;
  iVar29 = iVar29 + iVar16;
  pbVar27 = pbVar27 + 1;
LAB_004f020f:
  uVar7 = (ushort)((uint)local_84 >> 0x10);
  if (uVar7 < *local_64) {
    pbVar24 = (byte *)(DAT_00825364 + (uint)*pbVar27 * 4);
    pbVar2 = (byte *)(DAT_00825364 +
                     (uint)*(byte *)(((iVar29 >> 0x14 & uVar26) << (bVar22 & 0x1f) |
                                     iVar31 >> 0x14 & uVar30) + iVar4) * 4);
    local_68 = (uint)(byte)(&DAT_00818f58)[(local_6c >> 0x10) * 0x20 + (uint)pbVar2[1]];
    local_90 = (uint)(byte)(&DAT_00818f58)[(local_7c >> 0x10) * 0x20 + (uint)pbVar2[2]];
    uVar23 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar2 + (iVar28 >> 0x10) * 0x20] +
             (local_78 >> 0x10);
    if (0x1f < (ushort)uVar23) {
      uVar23 = 0x1f;
    }
    local_68 = local_68 + (local_80 >> 0x10);
    if (0x1f < (ushort)local_68) {
      local_68 = 0x1f;
    }
    local_90 = local_90 + (local_74 >> 0x10);
    if (0x1f < (ushort)local_90) {
      local_90 = 0x1f;
    }
    local_54 = (uint)*(byte *)((uint)*pbVar24 + iVar6 + (uVar23 & 0xffff) * 0x20);
    local_68 = (uint)*(byte *)((uint)pbVar24[1] + iVar6 + (local_68 & 0xffff) * 0x20);
    *pbVar27 = *(byte *)((uint)*(byte *)((uint)pbVar24[2] + iVar6 + (local_90 & 0xffff) * 0x20) +
                        DAT_0081d358 + (local_54 * 0x20 + local_68) * 0x20);
    *local_64 = uVar7;
  }
  local_84 = local_84 + iVar17;
  iVar28 = iVar28 + iVar8;
  local_6c = local_6c + iVar9;
  local_7c = local_7c + iVar10;
  local_78 = local_78 + iVar11;
  local_80 = local_80 + iVar12;
  local_74 = local_74 + iVar13;
  local_64 = local_64 + 1;
  iVar31 = iVar31 + iVar14;
  iVar29 = iVar29 + iVar16;
  pbVar27 = pbVar27 + 1;
LAB_004f0418:
  uVar7 = (ushort)((uint)local_84 >> 0x10);
  if (uVar7 < *local_64) {
    pbVar24 = (byte *)(DAT_00825364 + (uint)*pbVar27 * 4);
    pbVar2 = (byte *)(DAT_00825364 +
                     (uint)*(byte *)(((iVar29 >> 0x14 & uVar26) << (bVar22 & 0x1f) |
                                     iVar31 >> 0x14 & uVar30) + iVar4) * 4);
    local_68 = (uint)(byte)(&DAT_00818f58)[(local_6c >> 0x10) * 0x20 + (uint)pbVar2[1]];
    local_90 = (uint)(byte)(&DAT_00818f58)[(local_7c >> 0x10) * 0x20 + (uint)pbVar2[2]];
    uVar23 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar2 + (iVar28 >> 0x10) * 0x20] +
             (local_78 >> 0x10);
    if (0x1f < (ushort)uVar23) {
      uVar23 = 0x1f;
    }
    local_68 = local_68 + (local_80 >> 0x10);
    if (0x1f < (ushort)local_68) {
      local_68 = 0x1f;
    }
    local_90 = local_90 + (local_74 >> 0x10);
    if (0x1f < (ushort)local_90) {
      local_90 = 0x1f;
    }
    local_54 = (uint)*(byte *)((uint)*pbVar24 + iVar6 + (uVar23 & 0xffff) * 0x20);
    local_68 = (uint)*(byte *)((uint)pbVar24[1] + iVar6 + (local_68 & 0xffff) * 0x20);
    *pbVar27 = *(byte *)((uint)*(byte *)((uint)pbVar24[2] + iVar6 + (local_90 & 0xffff) * 0x20) +
                        DAT_0081d358 + (local_54 * 0x20 + local_68) * 0x20);
    *local_64 = uVar7;
  }
  local_84 = local_84 + iVar17;
  iVar28 = iVar28 + iVar8;
  local_6c = local_6c + iVar9;
  local_7c = local_7c + iVar10;
  local_78 = local_78 + iVar11;
  local_80 = local_80 + iVar12;
  local_74 = local_74 + iVar13;
  local_64 = local_64 + 1;
  iVar31 = iVar31 + iVar14;
  iVar29 = iVar29 + iVar16;
  pbVar27 = pbVar27 + 1;
LAB_004f0621:
  uVar7 = (ushort)((uint)local_84 >> 0x10);
  if (uVar7 < *local_64) {
    pbVar24 = (byte *)(DAT_00825364 + (uint)*pbVar27 * 4);
    pbVar2 = (byte *)(DAT_00825364 +
                     (uint)*(byte *)(((iVar29 >> 0x14 & uVar26) << (bVar22 & 0x1f) |
                                     iVar31 >> 0x14 & uVar30) + iVar4) * 4);
    local_68 = (uint)(byte)(&DAT_00818f58)[(local_6c >> 0x10) * 0x20 + (uint)pbVar2[1]];
    local_90 = (uint)(byte)(&DAT_00818f58)[(local_7c >> 0x10) * 0x20 + (uint)pbVar2[2]];
    uVar23 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar2 + (iVar28 >> 0x10) * 0x20] +
             (local_78 >> 0x10);
    if (0x1f < (ushort)uVar23) {
      uVar23 = 0x1f;
    }
    local_68 = local_68 + (local_80 >> 0x10);
    if (0x1f < (ushort)local_68) {
      local_68 = 0x1f;
    }
    local_90 = local_90 + (local_74 >> 0x10);
    if (0x1f < (ushort)local_90) {
      local_90 = 0x1f;
    }
    local_54 = (uint)*(byte *)((uint)*pbVar24 + iVar6 + (uVar23 & 0xffff) * 0x20);
    local_68 = (uint)*(byte *)((local_68 & 0xffff) * 0x20 + iVar6 + (uint)pbVar24[1]);
    *pbVar27 = *(byte *)((uint)*(byte *)((local_90 & 0xffff) * 0x20 + iVar6 + (uint)pbVar24[2]) +
                        DAT_0081d358 + (local_54 * 0x20 + local_68) * 0x20);
    *local_64 = uVar7;
  }
  local_84 = local_84 + iVar17;
  iVar28 = iVar28 + iVar8;
  local_6c = local_6c + iVar9;
  local_7c = local_7c + iVar10;
  local_78 = local_78 + iVar11;
  local_80 = local_80 + iVar12;
  local_74 = local_74 + iVar13;
  local_64 = local_64 + 1;
  iVar31 = iVar31 + iVar14;
  iVar29 = iVar29 + iVar16;
  pbVar27 = pbVar27 + 1;
LAB_004f082a:
  uVar7 = (ushort)((uint)local_84 >> 0x10);
  if (uVar7 < *local_64) {
    pbVar24 = (byte *)(DAT_00825364 + (uint)*pbVar27 * 4);
    pbVar2 = (byte *)(DAT_00825364 +
                     (uint)*(byte *)(((iVar29 >> 0x14 & uVar26) << (bVar22 & 0x1f) |
                                     iVar31 >> 0x14 & uVar30) + iVar4) * 4);
    local_68 = (uint)(byte)(&DAT_00818f58)[(local_6c >> 0x10) * 0x20 + (uint)pbVar2[1]];
    local_90 = (uint)(byte)(&DAT_00818f58)[(local_7c >> 0x10) * 0x20 + (uint)pbVar2[2]];
    uVar23 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar2 + (iVar28 >> 0x10) * 0x20] +
             (local_78 >> 0x10);
    if (0x1f < (ushort)uVar23) {
      uVar23 = 0x1f;
    }
    local_68 = local_68 + (local_80 >> 0x10);
    if (0x1f < (ushort)local_68) {
      local_68 = 0x1f;
    }
    local_90 = local_90 + (local_74 >> 0x10);
    if (0x1f < (ushort)local_90) {
      local_90 = 0x1f;
    }
    local_54 = (uint)*(byte *)((uint)*pbVar24 + iVar6 + (uVar23 & 0xffff) * 0x20);
    local_68 = (uint)*(byte *)((local_68 & 0xffff) * 0x20 + iVar6 + (uint)pbVar24[1]);
    *pbVar27 = *(byte *)((uint)*(byte *)((local_90 & 0xffff) * 0x20 + iVar6 + (uint)pbVar24[2]) +
                        DAT_0081d358 + (local_54 * 0x20 + local_68) * 0x20);
    *local_64 = uVar7;
  }
  local_84 = local_84 + iVar17;
  iVar28 = iVar28 + iVar8;
  local_6c = local_6c + iVar9;
  local_7c = local_7c + iVar10;
  local_78 = local_78 + iVar11;
  local_80 = local_80 + iVar12;
  local_74 = local_74 + iVar13;
  local_64 = local_64 + 1;
  iVar31 = iVar31 + iVar14;
  iVar29 = iVar29 + iVar16;
  pbVar27 = pbVar27 + 1;
LAB_004f0a37:
  uVar7 = (ushort)((uint)local_84 >> 0x10);
  if (uVar7 < *local_64) {
    pbVar24 = (byte *)(DAT_00825364 + (uint)*pbVar27 * 4);
    pbVar2 = (byte *)(DAT_00825364 +
                     (uint)*(byte *)(((iVar29 >> 0x14 & uVar26) << (bVar22 & 0x1f) |
                                     iVar31 >> 0x14 & uVar30) + iVar4) * 4);
    uVar30 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar2 + (iVar28 >> 0x10) * 0x20] +
             (local_78 >> 0x10);
    if (0x1f < (ushort)uVar30) {
      uVar30 = 0x1f;
    }
    uVar26 = (uint)(byte)(&DAT_00818f58)[(local_6c >> 0x10) * 0x20 + (uint)pbVar2[1]] +
             (local_80 >> 0x10);
    if (0x1f < (ushort)uVar26) {
      uVar26 = 0x1f;
    }
    uVar23 = (uint)(byte)(&DAT_00818f58)[(local_7c >> 0x10) * 0x20 + (uint)pbVar2[2]] +
             (local_74 >> 0x10);
    if (0x1f < (ushort)uVar23) {
      uVar23 = 0x1f;
    }
    *pbVar27 = *(byte *)((uint)*(byte *)((uint)pbVar24[2] + iVar6 + (uVar23 & 0xffff) * 0x20) +
                        DAT_0081d358 +
                        ((uint)*(byte *)((uint)*pbVar24 + iVar6 + (uVar30 & 0xffff) * 0x20) * 0x20 +
                        (uint)*(byte *)((uint)pbVar24[1] + iVar6 + (uVar26 & 0xffff) * 0x20)) * 0x20
                        );
    *local_64 = uVar7;
  }
switchD_004efe01_default:
  return;
}


