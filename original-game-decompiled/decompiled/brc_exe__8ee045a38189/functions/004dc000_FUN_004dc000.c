
/* ==== FUN_004dc000 @ 004dc000 ==== 
 * signature: undefined __thiscall FUN_004dc000(void * this, int param_1, int param_2)
 * body: 004dc000-004dde9d
 */

void __thiscall FUN_004dc000(void *this,int param_1,int param_2)

{
  ushort *puVar1;
  byte *pbVar2;
  byte *pbVar3;
  int iVar4;
  undefined4 uVar5;
  ushort uVar6;
  int iVar7;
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
  uint uVar20;
  byte bVar21;
  uint uVar22;
  byte *pbVar23;
  int iVar24;
  uint uVar25;
  byte *pbVar26;
  int iVar27;
  int iVar28;
  uint uVar29;
  int iVar30;
  uint uVar31;
  longlong lVar32;
  uint local_88;
  uint local_84;
  int local_80;
  int local_7c;
  int local_78;
  int local_74;
  int local_70;
  uint local_6c;
  int local_68;
  ushort *local_64;
  int local_20;
  int local_18;
  int local_14;
  
  iVar4 = *(int *)((int)this + 0x18);
  uVar29 = *(uint *)((int)this + 0x1c);
  uVar25 = *(uint *)((int)this + 0x20);
  uVar5 = *(undefined4 *)((int)this + 0x24);
  lVar32 = __ftol();
  iVar30 = (int)lVar32;
  lVar32 = __ftol();
  uVar22 = (int)lVar32 - iVar30;
  if (uVar22 == 0) {
    return;
  }
  local_74 = *(int *)(param_1 + 0x30);
  local_78 = *(int *)(param_1 + 0x2c);
  iVar27 = *(int *)(param_1 + 0x24);
  local_70 = *(int *)(param_1 + 0x38);
  local_7c = *(int *)(param_1 + 0x34);
  local_68 = *(int *)(param_1 + 0x28);
  iVar7 = (*(int *)(param_2 + 0x24) - iVar27) / (int)uVar22;
  iVar8 = (*(int *)(param_2 + 0x28) - local_68) / (int)uVar22;
  iVar9 = (*(int *)(param_2 + 0x2c) - local_78) / (int)uVar22;
  iVar10 = (*(int *)(param_2 + 0x30) - local_74) / (int)uVar22;
  iVar11 = (*(int *)(param_2 + 0x34) - local_7c) / (int)uVar22;
  iVar12 = (*(int *)(param_2 + 0x38) - local_70) / (int)uVar22;
  local_14 = *(int *)(param_1 + 0x18);
  pbVar26 = (byte *)(iVar30 + *(int *)this);
  local_20 = *(int *)(param_1 + 0x1c);
  local_18 = *(int *)(param_1 + 0x20);
  local_80 = *(int *)(param_1 + 0x54);
  iVar13 = (*(int *)(param_2 + 0x18) - local_14) / (int)uVar22;
  iVar14 = (*(int *)(param_2 + 0x1c) - local_20) / (int)uVar22;
  iVar15 = (*(int *)(param_2 + 0x20) - local_18) / (int)uVar22;
  iVar16 = (*(int *)(param_2 + 0x54) - local_80) / (int)uVar22;
  local_64 = (ushort *)(*(int *)((int)this + 0x10) + iVar30 * 2);
  puVar1 = local_64 + uVar22;
  if (local_64 == puVar1) {
    return;
  }
  do {
    if ((ushort)((uint)local_80 >> 0x10) < *local_64) break;
    local_64 = local_64 + 1;
    local_80 = local_80 + iVar16;
    local_14 = local_14 + iVar13;
    local_20 = local_20 + iVar14;
    local_18 = local_18 + iVar15;
    uVar22 = uVar22 - 1;
    pbVar26 = pbVar26 + 1;
  } while (local_64 != puVar1);
  if (local_64 == puVar1) {
    return;
  }
  iVar14 = iVar14 * 8;
  iVar13 = iVar13 * 8;
  pbVar23 = pbVar26 + (uVar22 & 0xfffffff8);
  iVar15 = iVar15 * 8;
  bVar21 = (byte)uVar5;
  iVar30 = local_14 / (local_18 >> 9) << 0x12;
  iVar28 = local_20 / (local_18 >> 9) << 0x12;
  while( true ) {
    uVar6 = (ushort)((uint)local_80 >> 0x10);
    if (pbVar26 == pbVar23) break;
    local_14 = local_14 + iVar13;
    local_20 = local_20 + iVar14;
    local_18 = local_18 + iVar15;
    iVar17 = (local_14 / (local_18 >> 9)) * 0x40000;
    iVar18 = (local_20 / (local_18 >> 9)) * 0x40000;
    iVar24 = iVar18 - iVar28 >> 3;
    iVar19 = iVar17 - iVar30 >> 3;
    if (uVar6 < *local_64) {
      pbVar2 = (byte *)(DAT_00825364 + (uint)*pbVar26 * 4);
      uVar20 = (uint)*(byte *)(((iVar28 >> 0x14 & uVar25) << (bVar21 & 0x1f) |
                               iVar30 >> 0x14 & uVar29) + iVar4);
      pbVar3 = (byte *)(DAT_00825364 + uVar20 * 4);
      local_84 = (uint)(byte)(&DAT_00818f58)
                             [(local_68 >> 0x10) * 0x20 +
                              (uint)*(byte *)(DAT_00825364 + 1 + uVar20 * 4)];
      local_88 = (uint)(byte)(&DAT_00818f58)[(local_78 >> 0x10) * 0x20 + (uint)pbVar3[2]];
      uVar20 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar3 + (iVar27 >> 0x10) * 0x20] +
               (local_74 >> 0x10);
      if (0x1f < (ushort)uVar20) {
        uVar20 = 0x1f;
      }
      local_84 = local_84 + (local_7c >> 0x10);
      if (0x1f < (ushort)local_84) {
        local_84 = 0x1f;
      }
      local_88 = local_88 + (local_70 >> 0x10);
      if (0x1f < (ushort)local_88) {
        local_88 = 0x1f;
      }
      *pbVar26 = *(byte *)(((int)((uint)pbVar2[2] + (local_88 & 0xffff)) >> 1) +
                          DAT_0081d358 +
                          (((int)((uVar20 & 0xffff) + (uint)*pbVar2) >> 1) * 0x20 +
                          ((int)((uint)pbVar2[1] + (local_84 & 0xffff)) >> 1)) * 0x20);
      *local_64 = uVar6;
    }
    uVar6 = (ushort)((uint)(local_80 + iVar16) >> 0x10);
    if (uVar6 < local_64[1]) {
      pbVar2 = (byte *)(DAT_00825364 + (uint)pbVar26[1] * 4);
      uVar20 = (uint)*(byte *)(((iVar28 + iVar24 >> 0x14 & uVar25) << (bVar21 & 0x1f) |
                               iVar30 + iVar19 >> 0x14 & uVar29) + iVar4);
      pbVar3 = (byte *)(DAT_00825364 + uVar20 * 4);
      local_84 = (uint)(byte)(&DAT_00818f58)
                             [(local_68 + iVar8 >> 0x10) * 0x20 +
                              (uint)*(byte *)(DAT_00825364 + 1 + uVar20 * 4)];
      local_88 = (uint)(byte)(&DAT_00818f58)[(local_78 + iVar9 >> 0x10) * 0x20 + (uint)pbVar3[2]];
      uVar20 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar3 + (iVar27 + iVar7 >> 0x10) * 0x20] +
               (local_74 + iVar10 >> 0x10);
      if (0x1f < (ushort)uVar20) {
        uVar20 = 0x1f;
      }
      local_84 = local_84 + (local_7c + iVar11 >> 0x10);
      if (0x1f < (ushort)local_84) {
        local_84 = 0x1f;
      }
      local_88 = local_88 + (local_70 + iVar12 >> 0x10);
      if (0x1f < (ushort)local_88) {
        local_88 = 0x1f;
      }
      pbVar26[1] = *(byte *)(((int)((uint)pbVar2[2] + (local_88 & 0xffff)) >> 1) +
                            DAT_0081d358 +
                            (((int)((uVar20 & 0xffff) + (uint)*pbVar2) >> 1) * 0x20 +
                            ((int)((uint)pbVar2[1] + (local_84 & 0xffff)) >> 1)) * 0x20);
      local_64[1] = uVar6;
    }
    local_80 = local_80 + iVar16 + iVar16;
    iVar27 = iVar27 + iVar7 + iVar7;
    local_68 = local_68 + iVar8 + iVar8;
    local_78 = local_78 + iVar9 + iVar9;
    local_74 = local_74 + iVar10 + iVar10;
    local_7c = local_7c + iVar11 + iVar11;
    local_70 = local_70 + iVar12 + iVar12;
    iVar28 = iVar28 + iVar24 + iVar24;
    iVar30 = iVar30 + iVar19 + iVar19;
    uVar6 = (ushort)((uint)local_80 >> 0x10);
    if (uVar6 < local_64[2]) {
      pbVar2 = (byte *)(DAT_00825364 + (uint)pbVar26[2] * 4);
      uVar20 = (uint)*(byte *)(((iVar28 >> 0x14 & uVar25) << (bVar21 & 0x1f) |
                               iVar30 >> 0x14 & uVar29) + iVar4);
      pbVar3 = (byte *)(DAT_00825364 + uVar20 * 4);
      local_84 = (uint)(byte)(&DAT_00818f58)
                             [(local_68 >> 0x10) * 0x20 +
                              (uint)*(byte *)(DAT_00825364 + 1 + uVar20 * 4)];
      local_88 = (uint)(byte)(&DAT_00818f58)[(local_78 >> 0x10) * 0x20 + (uint)pbVar3[2]];
      uVar20 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar3 + (iVar27 >> 0x10) * 0x20] +
               (local_74 >> 0x10);
      if (0x1f < (ushort)uVar20) {
        uVar20 = 0x1f;
      }
      local_84 = local_84 + (local_7c >> 0x10);
      if (0x1f < (ushort)local_84) {
        local_84 = 0x1f;
      }
      local_88 = local_88 + (local_70 >> 0x10);
      if (0x1f < (ushort)local_88) {
        local_88 = 0x1f;
      }
      pbVar26[2] = *(byte *)(((int)((uint)pbVar2[2] + (local_88 & 0xffff)) >> 1) +
                            DAT_0081d358 +
                            (((int)((uVar20 & 0xffff) + (uint)*pbVar2) >> 1) * 0x20 +
                            ((int)((uint)pbVar2[1] + (local_84 & 0xffff)) >> 1)) * 0x20);
      local_64[2] = uVar6;
    }
    local_80 = local_80 + iVar16;
    iVar27 = iVar27 + iVar7;
    local_68 = local_68 + iVar8;
    local_78 = local_78 + iVar9;
    local_74 = local_74 + iVar10;
    local_7c = local_7c + iVar11;
    local_70 = local_70 + iVar12;
    iVar28 = iVar28 + iVar24;
    iVar30 = iVar30 + iVar19;
    uVar6 = (ushort)((uint)local_80 >> 0x10);
    if (uVar6 < local_64[3]) {
      pbVar2 = (byte *)(DAT_00825364 + (uint)pbVar26[3] * 4);
      uVar20 = (uint)*(byte *)(((iVar28 >> 0x14 & uVar25) << (bVar21 & 0x1f) |
                               iVar30 >> 0x14 & uVar29) + iVar4);
      pbVar3 = (byte *)(DAT_00825364 + uVar20 * 4);
      local_84 = (uint)(byte)(&DAT_00818f58)
                             [(local_68 >> 0x10) * 0x20 +
                              (uint)*(byte *)(DAT_00825364 + 1 + uVar20 * 4)];
      local_88 = (uint)(byte)(&DAT_00818f58)[(local_78 >> 0x10) * 0x20 + (uint)pbVar3[2]];
      uVar20 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar3 + (iVar27 >> 0x10) * 0x20] +
               (local_74 >> 0x10);
      if (0x1f < (ushort)uVar20) {
        uVar20 = 0x1f;
      }
      local_84 = local_84 + (local_7c >> 0x10);
      if (0x1f < (ushort)local_84) {
        local_84 = 0x1f;
      }
      local_88 = local_88 + (local_70 >> 0x10);
      if (0x1f < (ushort)local_88) {
        local_88 = 0x1f;
      }
      pbVar26[3] = *(byte *)(((int)((uint)pbVar2[2] + (local_88 & 0xffff)) >> 1) +
                            DAT_0081d358 +
                            (((int)((uVar20 & 0xffff) + (uint)*pbVar2) >> 1) * 0x20 +
                            ((int)((uint)pbVar2[1] + (local_84 & 0xffff)) >> 1)) * 0x20);
      local_64[3] = uVar6;
    }
    local_80 = local_80 + iVar16;
    iVar27 = iVar27 + iVar7;
    local_68 = local_68 + iVar8;
    local_78 = local_78 + iVar9;
    local_74 = local_74 + iVar10;
    local_7c = local_7c + iVar11;
    local_70 = local_70 + iVar12;
    iVar28 = iVar28 + iVar24;
    iVar30 = iVar30 + iVar19;
    uVar6 = (ushort)((uint)local_80 >> 0x10);
    if (uVar6 < local_64[4]) {
      pbVar2 = (byte *)(DAT_00825364 + (uint)pbVar26[4] * 4);
      uVar20 = (uint)*(byte *)(((iVar28 >> 0x14 & uVar25) << (bVar21 & 0x1f) |
                               iVar30 >> 0x14 & uVar29) + iVar4);
      pbVar3 = (byte *)(DAT_00825364 + uVar20 * 4);
      local_84 = (uint)(byte)(&DAT_00818f58)
                             [(local_68 >> 0x10) * 0x20 +
                              (uint)*(byte *)(DAT_00825364 + 1 + uVar20 * 4)];
      local_88 = (uint)(byte)(&DAT_00818f58)[(local_78 >> 0x10) * 0x20 + (uint)pbVar3[2]];
      uVar20 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar3 + (iVar27 >> 0x10) * 0x20] +
               (local_74 >> 0x10);
      if (0x1f < (ushort)uVar20) {
        uVar20 = 0x1f;
      }
      local_84 = local_84 + (local_7c >> 0x10);
      if (0x1f < (ushort)local_84) {
        local_84 = 0x1f;
      }
      local_88 = local_88 + (local_70 >> 0x10);
      if (0x1f < (ushort)local_88) {
        local_88 = 0x1f;
      }
      pbVar26[4] = *(byte *)(((int)((uint)pbVar2[2] + (local_88 & 0xffff)) >> 1) +
                            DAT_0081d358 +
                            (((int)((uVar20 & 0xffff) + (uint)*pbVar2) >> 1) * 0x20 +
                            ((int)((uint)pbVar2[1] + (local_84 & 0xffff)) >> 1)) * 0x20);
      local_64[4] = uVar6;
    }
    local_80 = local_80 + iVar16;
    iVar27 = iVar27 + iVar7;
    local_68 = local_68 + iVar8;
    local_78 = local_78 + iVar9;
    local_74 = local_74 + iVar10;
    local_7c = local_7c + iVar11;
    local_70 = local_70 + iVar12;
    iVar28 = iVar28 + iVar24;
    iVar30 = iVar30 + iVar19;
    uVar6 = (ushort)((uint)local_80 >> 0x10);
    if (uVar6 < local_64[5]) {
      pbVar2 = (byte *)(DAT_00825364 + (uint)pbVar26[5] * 4);
      uVar20 = (uint)*(byte *)(((iVar28 >> 0x14 & uVar25) << (bVar21 & 0x1f) |
                               iVar30 >> 0x14 & uVar29) + iVar4);
      pbVar3 = (byte *)(DAT_00825364 + uVar20 * 4);
      local_84 = (uint)(byte)(&DAT_00818f58)
                             [(local_68 >> 0x10) * 0x20 +
                              (uint)*(byte *)(DAT_00825364 + 1 + uVar20 * 4)];
      local_88 = (uint)(byte)(&DAT_00818f58)[(local_78 >> 0x10) * 0x20 + (uint)pbVar3[2]];
      uVar20 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar3 + (iVar27 >> 0x10) * 0x20] +
               (local_74 >> 0x10);
      if (0x1f < (ushort)uVar20) {
        uVar20 = 0x1f;
      }
      local_84 = local_84 + (local_7c >> 0x10);
      if (0x1f < (ushort)local_84) {
        local_84 = 0x1f;
      }
      local_88 = local_88 + (local_70 >> 0x10);
      if (0x1f < (ushort)local_88) {
        local_88 = 0x1f;
      }
      pbVar26[5] = *(byte *)(((int)((uint)pbVar2[2] + (local_88 & 0xffff)) >> 1) +
                            DAT_0081d358 +
                            (((int)((uVar20 & 0xffff) + (uint)*pbVar2) >> 1) * 0x20 +
                            ((int)((uint)pbVar2[1] + (local_84 & 0xffff)) >> 1)) * 0x20);
      local_64[5] = uVar6;
    }
    local_80 = local_80 + iVar16;
    iVar27 = iVar27 + iVar7;
    local_68 = local_68 + iVar8;
    local_78 = local_78 + iVar9;
    local_74 = local_74 + iVar10;
    local_7c = local_7c + iVar11;
    local_70 = local_70 + iVar12;
    iVar28 = iVar28 + iVar24;
    iVar30 = iVar30 + iVar19;
    uVar6 = (ushort)((uint)local_80 >> 0x10);
    if (uVar6 < local_64[6]) {
      pbVar2 = (byte *)(DAT_00825364 + (uint)pbVar26[6] * 4);
      uVar20 = (uint)*(byte *)(((iVar28 >> 0x14 & uVar25) << (bVar21 & 0x1f) |
                               iVar30 >> 0x14 & uVar29) + iVar4);
      pbVar3 = (byte *)(DAT_00825364 + uVar20 * 4);
      local_84 = (uint)(byte)(&DAT_00818f58)
                             [(local_68 >> 0x10) * 0x20 +
                              (uint)*(byte *)(DAT_00825364 + 1 + uVar20 * 4)];
      local_88 = (uint)(byte)(&DAT_00818f58)[(local_78 >> 0x10) * 0x20 + (uint)pbVar3[2]];
      uVar20 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar3 + (iVar27 >> 0x10) * 0x20] +
               (local_74 >> 0x10);
      if (0x1f < (ushort)uVar20) {
        uVar20 = 0x1f;
      }
      local_84 = local_84 + (local_7c >> 0x10);
      if (0x1f < (ushort)local_84) {
        local_84 = 0x1f;
      }
      local_88 = local_88 + (local_70 >> 0x10);
      if (0x1f < (ushort)local_88) {
        local_88 = 0x1f;
      }
      pbVar26[6] = *(byte *)(((int)((uint)pbVar2[2] + (local_88 & 0xffff)) >> 1) +
                            DAT_0081d358 +
                            (((int)((uVar20 & 0xffff) + (uint)*pbVar2) >> 1) * 0x20 +
                            ((int)((uint)pbVar2[1] + (local_84 & 0xffff)) >> 1)) * 0x20);
      local_64[6] = uVar6;
    }
    local_80 = local_80 + iVar16;
    iVar27 = iVar27 + iVar7;
    local_68 = local_68 + iVar8;
    local_78 = local_78 + iVar9;
    local_74 = local_74 + iVar10;
    local_7c = local_7c + iVar11;
    local_70 = local_70 + iVar12;
    uVar6 = (ushort)((uint)local_80 >> 0x10);
    if (uVar6 < local_64[7]) {
      pbVar2 = (byte *)(DAT_00825364 + (uint)pbVar26[7] * 4);
      pbVar3 = (byte *)(DAT_00825364 +
                       (uint)*(byte *)(((iVar28 + iVar24 >> 0x14 & uVar25) << (bVar21 & 0x1f) |
                                       iVar30 + iVar19 >> 0x14 & uVar29) + iVar4) * 4);
      local_88 = (uint)(byte)(&DAT_00818f58)[(local_78 >> 0x10) * 0x20 + (uint)pbVar3[2]];
      uVar20 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar3 + (iVar27 >> 0x10) * 0x20] +
               (local_74 >> 0x10);
      if (0x1f < (ushort)uVar20) {
        uVar20 = 0x1f;
      }
      uVar31 = (uint)(byte)(&DAT_00818f58)[(local_68 >> 0x10) * 0x20 + (uint)pbVar3[1]] +
               (local_7c >> 0x10);
      if (0x1f < (ushort)uVar31) {
        uVar31 = 0x1f;
      }
      local_88 = local_88 + (local_70 >> 0x10);
      if (0x1f < (ushort)local_88) {
        local_88 = 0x1f;
      }
      pbVar26[7] = *(byte *)(((int)((uint)pbVar2[2] + (local_88 & 0xffff)) >> 1) +
                            DAT_0081d358 +
                            (((int)((uVar20 & 0xffff) + (uint)*pbVar2) >> 1) * 0x20 +
                            ((int)((uint)pbVar2[1] + (uVar31 & 0xffff)) >> 1)) * 0x20);
      local_64[7] = uVar6;
    }
    local_80 = local_80 + iVar16;
    local_68 = local_68 + iVar8;
    local_78 = local_78 + iVar9;
    iVar27 = iVar27 + iVar7;
    local_74 = local_74 + iVar10;
    local_7c = local_7c + iVar11;
    local_70 = local_70 + iVar12;
    pbVar26 = pbVar26 + 8;
    local_64 = local_64 + 8;
    iVar30 = iVar17;
    iVar28 = iVar18;
  }
  uVar22 = uVar22 & 7;
  if (uVar22 == 0) {
    return;
  }
  iVar15 = (int)(local_18 + (iVar15 >> 3) * uVar22) >> 9;
  iVar13 = (((int)((iVar13 >> 3) * uVar22 + local_14) / iVar15) * 0x40000 - iVar30) / (int)uVar22;
  iVar15 = (((int)((iVar14 >> 3) * uVar22 + local_20) / iVar15) * 0x40000 - iVar28) / (int)uVar22;
  switch(uVar22) {
  case 1:
    goto LAB_004ddd4f;
  case 2:
    goto LAB_004ddb6a;
  case 3:
    goto LAB_004dd989;
  case 4:
    goto LAB_004dd7a8;
  case 5:
    goto LAB_004dd5c7;
  case 6:
    break;
  case 7:
    if (uVar6 < *local_64) {
      pbVar23 = (byte *)(DAT_00825364 + (uint)*pbVar26 * 4);
      uVar22 = (uint)*(byte *)(((iVar28 >> 0x14 & uVar25) << (bVar21 & 0x1f) |
                               iVar30 >> 0x14 & uVar29) + iVar4);
      pbVar2 = (byte *)(DAT_00825364 + uVar22 * 4);
      local_88 = (uint)(byte)(&DAT_00818f58)[(local_78 >> 0x10) * 0x20 + (uint)pbVar2[2]];
      uVar20 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar2 + (iVar27 >> 0x10) * 0x20] +
               (local_74 >> 0x10);
      if (0x1f < (ushort)uVar20) {
        uVar20 = 0x1f;
      }
      uVar22 = (uint)(byte)(&DAT_00818f58)
                           [(local_68 >> 0x10) * 0x20 +
                            (uint)*(byte *)(DAT_00825364 + 1 + uVar22 * 4)] + (local_7c >> 0x10);
      if (0x1f < (ushort)uVar22) {
        uVar22 = 0x1f;
      }
      local_88 = local_88 + (local_70 >> 0x10);
      if (0x1f < (ushort)local_88) {
        local_88 = 0x1f;
      }
      *pbVar26 = *(byte *)(((int)((uint)pbVar23[2] + (local_88 & 0xffff)) >> 1) +
                          DAT_0081d358 +
                          (((int)((uVar20 & 0xffff) + (uint)*pbVar23) >> 1) * 0x20 +
                          ((int)((uint)pbVar23[1] + (uVar22 & 0xffff)) >> 1)) * 0x20);
      *local_64 = uVar6;
    }
    local_80 = local_80 + iVar16;
    local_68 = local_68 + iVar8;
    local_78 = local_78 + iVar9;
    iVar27 = iVar27 + iVar7;
    local_74 = local_74 + iVar10;
    local_7c = local_7c + iVar11;
    local_70 = local_70 + iVar12;
    local_64 = local_64 + 1;
    iVar30 = iVar13 + iVar30;
    pbVar26 = pbVar26 + 1;
    iVar28 = iVar15 + iVar28;
    break;
  default:
    goto switchD_004dd210_default;
  }
  uVar6 = (ushort)((uint)local_80 >> 0x10);
  if (uVar6 < *local_64) {
    pbVar23 = (byte *)(DAT_00825364 + (uint)*pbVar26 * 4);
    pbVar2 = (byte *)(DAT_00825364 +
                     (uint)*(byte *)(((iVar28 >> 0x14 & uVar25) << (bVar21 & 0x1f) |
                                     iVar30 >> 0x14 & uVar29) + iVar4) * 4);
    local_6c = (uint)(byte)(&DAT_00818f58)[(local_68 >> 0x10) * 0x20 + (uint)pbVar2[1]];
    local_88 = (uint)(byte)(&DAT_00818f58)[(local_78 >> 0x10) * 0x20 + (uint)pbVar2[2]];
    uVar22 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar2 + (iVar27 >> 0x10) * 0x20] +
             (local_74 >> 0x10);
    if (0x1f < (ushort)uVar22) {
      uVar22 = 0x1f;
    }
    local_6c = local_6c + (local_7c >> 0x10);
    if (0x1f < (ushort)local_6c) {
      local_6c = 0x1f;
    }
    local_88 = local_88 + (local_70 >> 0x10);
    if (0x1f < (ushort)local_88) {
      local_88 = 0x1f;
    }
    *pbVar26 = *(byte *)(((int)((uint)pbVar23[2] + (local_88 & 0xffff)) >> 1) +
                        DAT_0081d358 +
                        (((int)((uVar22 & 0xffff) + (uint)*pbVar23) >> 1) * 0x20 +
                        ((int)((uint)pbVar23[1] + (local_6c & 0xffff)) >> 1)) * 0x20);
    *local_64 = uVar6;
  }
  local_80 = local_80 + iVar16;
  iVar27 = iVar27 + iVar7;
  local_68 = local_68 + iVar8;
  local_78 = local_78 + iVar9;
  local_74 = local_74 + iVar10;
  local_7c = local_7c + iVar11;
  local_70 = local_70 + iVar12;
  local_64 = local_64 + 1;
  iVar30 = iVar30 + iVar13;
  iVar28 = iVar28 + iVar15;
  pbVar26 = pbVar26 + 1;
LAB_004dd5c7:
  uVar6 = (ushort)((uint)local_80 >> 0x10);
  if (uVar6 < *local_64) {
    pbVar23 = (byte *)(DAT_00825364 + (uint)*pbVar26 * 4);
    pbVar2 = (byte *)(DAT_00825364 +
                     (uint)*(byte *)(((iVar28 >> 0x14 & uVar25) << (bVar21 & 0x1f) |
                                     iVar30 >> 0x14 & uVar29) + iVar4) * 4);
    local_6c = (uint)(byte)(&DAT_00818f58)[(local_68 >> 0x10) * 0x20 + (uint)pbVar2[1]];
    local_88 = (uint)(byte)(&DAT_00818f58)[(local_78 >> 0x10) * 0x20 + (uint)pbVar2[2]];
    uVar22 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar2 + (iVar27 >> 0x10) * 0x20] +
             (local_74 >> 0x10);
    if (0x1f < (ushort)uVar22) {
      uVar22 = 0x1f;
    }
    local_6c = local_6c + (local_7c >> 0x10);
    if (0x1f < (ushort)local_6c) {
      local_6c = 0x1f;
    }
    local_88 = local_88 + (local_70 >> 0x10);
    if (0x1f < (ushort)local_88) {
      local_88 = 0x1f;
    }
    *pbVar26 = *(byte *)(((int)((uint)pbVar23[2] + (local_88 & 0xffff)) >> 1) +
                        DAT_0081d358 +
                        (((int)((uVar22 & 0xffff) + (uint)*pbVar23) >> 1) * 0x20 +
                        ((int)((uint)pbVar23[1] + (local_6c & 0xffff)) >> 1)) * 0x20);
    *local_64 = uVar6;
  }
  local_80 = local_80 + iVar16;
  iVar27 = iVar27 + iVar7;
  local_68 = local_68 + iVar8;
  local_78 = local_78 + iVar9;
  local_74 = local_74 + iVar10;
  local_7c = local_7c + iVar11;
  local_70 = local_70 + iVar12;
  local_64 = local_64 + 1;
  iVar30 = iVar30 + iVar13;
  iVar28 = iVar28 + iVar15;
  pbVar26 = pbVar26 + 1;
LAB_004dd7a8:
  uVar6 = (ushort)((uint)local_80 >> 0x10);
  if (uVar6 < *local_64) {
    pbVar23 = (byte *)(DAT_00825364 + (uint)*pbVar26 * 4);
    pbVar2 = (byte *)(DAT_00825364 +
                     (uint)*(byte *)(((iVar28 >> 0x14 & uVar25) << (bVar21 & 0x1f) |
                                     iVar30 >> 0x14 & uVar29) + iVar4) * 4);
    local_6c = (uint)(byte)(&DAT_00818f58)[(local_68 >> 0x10) * 0x20 + (uint)pbVar2[1]];
    local_88 = (uint)(byte)(&DAT_00818f58)[(local_78 >> 0x10) * 0x20 + (uint)pbVar2[2]];
    uVar22 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar2 + (iVar27 >> 0x10) * 0x20] +
             (local_74 >> 0x10);
    if (0x1f < (ushort)uVar22) {
      uVar22 = 0x1f;
    }
    local_6c = local_6c + (local_7c >> 0x10);
    if (0x1f < (ushort)local_6c) {
      local_6c = 0x1f;
    }
    local_88 = local_88 + (local_70 >> 0x10);
    if (0x1f < (ushort)local_88) {
      local_88 = 0x1f;
    }
    *pbVar26 = *(byte *)(((int)((uint)pbVar23[2] + (local_88 & 0xffff)) >> 1) +
                        DAT_0081d358 +
                        (((int)((uVar22 & 0xffff) + (uint)*pbVar23) >> 1) * 0x20 +
                        ((int)((uint)pbVar23[1] + (local_6c & 0xffff)) >> 1)) * 0x20);
    *local_64 = uVar6;
  }
  local_80 = local_80 + iVar16;
  iVar27 = iVar27 + iVar7;
  local_68 = local_68 + iVar8;
  local_78 = local_78 + iVar9;
  local_74 = local_74 + iVar10;
  local_7c = local_7c + iVar11;
  local_70 = local_70 + iVar12;
  local_64 = local_64 + 1;
  iVar30 = iVar30 + iVar13;
  iVar28 = iVar28 + iVar15;
  pbVar26 = pbVar26 + 1;
LAB_004dd989:
  uVar6 = (ushort)((uint)local_80 >> 0x10);
  if (uVar6 < *local_64) {
    pbVar23 = (byte *)(DAT_00825364 + (uint)*pbVar26 * 4);
    pbVar2 = (byte *)(DAT_00825364 +
                     (uint)*(byte *)(((iVar28 >> 0x14 & uVar25) << (bVar21 & 0x1f) |
                                     iVar30 >> 0x14 & uVar29) + iVar4) * 4);
    local_6c = (uint)(byte)(&DAT_00818f58)[(local_68 >> 0x10) * 0x20 + (uint)pbVar2[1]];
    local_88 = (uint)(byte)(&DAT_00818f58)[(local_78 >> 0x10) * 0x20 + (uint)pbVar2[2]];
    uVar22 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar2 + (iVar27 >> 0x10) * 0x20] +
             (local_74 >> 0x10);
    if (0x1f < (ushort)uVar22) {
      uVar22 = 0x1f;
    }
    local_6c = local_6c + (local_7c >> 0x10);
    if (0x1f < (ushort)local_6c) {
      local_6c = 0x1f;
    }
    local_88 = local_88 + (local_70 >> 0x10);
    if (0x1f < (ushort)local_88) {
      local_88 = 0x1f;
    }
    *pbVar26 = *(byte *)(((int)((uint)pbVar23[2] + (local_88 & 0xffff)) >> 1) +
                        DAT_0081d358 +
                        (((int)((uVar22 & 0xffff) + (uint)*pbVar23) >> 1) * 0x20 +
                        ((int)((uint)pbVar23[1] + (local_6c & 0xffff)) >> 1)) * 0x20);
    *local_64 = uVar6;
  }
  local_80 = local_80 + iVar16;
  iVar27 = iVar27 + iVar7;
  local_68 = local_68 + iVar8;
  local_78 = local_78 + iVar9;
  local_74 = local_74 + iVar10;
  local_7c = local_7c + iVar11;
  local_70 = local_70 + iVar12;
  local_64 = local_64 + 1;
  iVar30 = iVar30 + iVar13;
  iVar28 = iVar28 + iVar15;
  pbVar26 = pbVar26 + 1;
LAB_004ddb6a:
  uVar6 = (ushort)((uint)local_80 >> 0x10);
  if (uVar6 < *local_64) {
    pbVar23 = (byte *)(DAT_00825364 + (uint)*pbVar26 * 4);
    pbVar2 = (byte *)(DAT_00825364 +
                     (uint)*(byte *)(((iVar28 >> 0x14 & uVar25) << (bVar21 & 0x1f) |
                                     iVar30 >> 0x14 & uVar29) + iVar4) * 4);
    local_6c = (uint)(byte)(&DAT_00818f58)[(local_68 >> 0x10) * 0x20 + (uint)pbVar2[1]];
    local_88 = (uint)(byte)(&DAT_00818f58)[(local_78 >> 0x10) * 0x20 + (uint)pbVar2[2]];
    uVar22 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar2 + (iVar27 >> 0x10) * 0x20] +
             (local_74 >> 0x10);
    if (0x1f < (ushort)uVar22) {
      uVar22 = 0x1f;
    }
    local_6c = local_6c + (local_7c >> 0x10);
    if (0x1f < (ushort)local_6c) {
      local_6c = 0x1f;
    }
    local_88 = local_88 + (local_70 >> 0x10);
    if (0x1f < (ushort)local_88) {
      local_88 = 0x1f;
    }
    *pbVar26 = *(byte *)(((int)((uint)pbVar23[2] + (local_88 & 0xffff)) >> 1) +
                        DAT_0081d358 +
                        (((int)((uVar22 & 0xffff) + (uint)*pbVar23) >> 1) * 0x20 +
                        ((int)((uint)pbVar23[1] + (local_6c & 0xffff)) >> 1)) * 0x20);
    *local_64 = uVar6;
  }
  local_80 = local_80 + iVar16;
  iVar27 = iVar27 + iVar7;
  local_68 = local_68 + iVar8;
  local_78 = local_78 + iVar9;
  local_74 = local_74 + iVar10;
  local_7c = local_7c + iVar11;
  local_70 = local_70 + iVar12;
  local_64 = local_64 + 1;
  iVar30 = iVar30 + iVar13;
  iVar28 = iVar28 + iVar15;
  pbVar26 = pbVar26 + 1;
LAB_004ddd4f:
  uVar6 = (ushort)((uint)local_80 >> 0x10);
  if (uVar6 < *local_64) {
    pbVar23 = (byte *)(DAT_00825364 + (uint)*pbVar26 * 4);
    pbVar2 = (byte *)(DAT_00825364 +
                     (uint)*(byte *)(((iVar28 >> 0x14 & uVar25) << (bVar21 & 0x1f) |
                                     iVar30 >> 0x14 & uVar29) + iVar4) * 4);
    local_88 = (uint)(byte)(&DAT_00818f58)[(local_68 >> 0x10) * 0x20 + (uint)pbVar2[1]];
    uVar29 = (uint)(byte)(&DAT_00818f58)[(uint)*pbVar2 + (iVar27 >> 0x10) * 0x20] +
             (local_74 >> 0x10);
    if (0x1f < (ushort)uVar29) {
      uVar29 = 0x1f;
    }
    local_88 = local_88 + (local_7c >> 0x10);
    if (0x1f < (ushort)local_88) {
      local_88 = 0x1f;
    }
    uVar25 = (uint)(byte)(&DAT_00818f58)[(local_78 >> 0x10) * 0x20 + (uint)pbVar2[2]] +
             (local_70 >> 0x10);
    if (0x1f < (ushort)uVar25) {
      uVar25 = 0x1f;
    }
    *pbVar26 = *(byte *)(((int)((uint)pbVar23[2] + (uVar25 & 0xffff)) >> 1) +
                        DAT_0081d358 +
                        (((int)((uVar29 & 0xffff) + (uint)*pbVar23) >> 1) * 0x20 +
                        ((int)((uint)pbVar23[1] + (local_88 & 0xffff)) >> 1)) * 0x20);
    *local_64 = uVar6;
  }
switchD_004dd210_default:
  return;
}


