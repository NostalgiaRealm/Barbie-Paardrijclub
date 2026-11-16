
/* ==== FUN_00722020 @ 00722020 ==== 
 * signature: undefined __thiscall FUN_00722020(void * this, int param_1, int param_2)
 * body: 00722020-0072434b
 */

void __thiscall FUN_00722020(void *this,int param_1,int param_2)

{
  ushort *puVar1;
  uint *puVar2;
  int iVar3;
  undefined4 uVar4;
  ushort uVar5;
  int iVar6;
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
  uint uVar19;
  byte bVar20;
  uint uVar21;
  int iVar22;
  uint uVar23;
  uint uVar24;
  int iVar25;
  int iVar26;
  int iVar27;
  uint uVar28;
  int iVar29;
  int iVar30;
  uint uVar31;
  uint *puVar32;
  ushort *puVar33;
  longlong lVar34;
  uint local_a0;
  int local_9c;
  int local_98;
  int local_94;
  int local_90;
  int local_8c;
  int local_88;
  int local_7c;
  int local_70;
  uint local_68;
  uint local_60;
  uint local_58;
  uint local_50;
  int local_20;
  int local_18;
  
  iVar29 = *(int *)((int)this + 0x18);
  iVar3 = *(int *)((int)this + 0x1c);
  uVar24 = *(uint *)((int)this + 0x20);
  uVar4 = *(undefined4 *)((int)this + 0x24);
  lVar34 = __ftol();
  iVar27 = (int)lVar34;
  lVar34 = __ftol();
  uVar21 = (int)lVar34 - iVar27;
  if (uVar21 == 0) {
    return;
  }
  local_8c = *(int *)(param_1 + 0x2c);
  iVar30 = *(int *)(param_1 + 0x24);
  local_90 = *(int *)(param_1 + 0x30);
  local_98 = *(int *)(param_1 + 0x34);
  local_94 = *(int *)(param_1 + 0x38);
  iVar6 = (*(int *)(param_2 + 0x24) - iVar30) / (int)uVar21;
  local_88 = *(int *)(param_1 + 0x28);
  iVar7 = (*(int *)(param_2 + 0x28) - local_88) / (int)uVar21;
  iVar8 = (*(int *)(param_2 + 0x2c) - local_8c) / (int)uVar21;
  iVar9 = (*(int *)(param_2 + 0x30) - local_90) / (int)uVar21;
  iVar10 = (*(int *)(param_2 + 0x34) - local_98) / (int)uVar21;
  iVar11 = (*(int *)(param_2 + 0x38) - local_94) / (int)uVar21;
  local_58 = (uint)*(ushort *)((int)this + 0x28);
  local_50 = (uint)*(ushort *)((int)this + 0x2c);
  local_60 = (uint)*(ushort *)((int)this + 0x2a);
  local_68 = (uint)*(ushort *)((int)this + 0x2e);
  puVar32 = (uint *)(*(int *)this + iVar27 * 4);
  local_20 = *(int *)(param_1 + 0x1c);
  local_18 = *(int *)(param_1 + 0x18);
  local_70 = *(int *)(param_1 + 0x20);
  local_9c = *(int *)(param_1 + 0x54);
  iVar12 = (*(int *)(param_2 + 0x18) - local_18) / (int)uVar21;
  iVar13 = (*(int *)(param_2 + 0x1c) - local_20) / (int)uVar21;
  iVar14 = (*(int *)(param_2 + 0x20) - local_70) / (int)uVar21;
  iVar15 = (*(int *)(param_2 + 0x54) - local_9c) / (int)uVar21;
  puVar33 = (ushort *)(*(int *)((int)this + 0x10) + iVar27 * 2);
  puVar1 = puVar33 + uVar21;
  if (puVar33 == puVar1) {
    return;
  }
  do {
    if ((ushort)((uint)local_9c >> 0x10) < *puVar33) break;
    local_9c = local_9c + iVar15;
    puVar33 = puVar33 + 1;
    local_18 = local_18 + iVar12;
    local_20 = local_20 + iVar13;
    local_70 = local_70 + iVar14;
    uVar21 = uVar21 - 1;
    puVar32 = puVar32 + 1;
  } while (puVar33 != puVar1);
  if (puVar33 == puVar1) {
    return;
  }
  iVar13 = iVar13 * 8;
  puVar2 = puVar32 + (uVar21 & 0xfffffff8);
  iVar14 = iVar14 * 8;
  iVar12 = iVar12 * 8;
  bVar20 = (byte)uVar4;
  iVar27 = local_18 / (local_70 >> 9) << 0x12;
  local_7c = local_20 / (local_70 >> 9) << 0x12;
  while( true ) {
    uVar5 = (ushort)((uint)local_9c >> 0x10);
    if (puVar32 == puVar2) break;
    local_18 = local_18 + iVar12;
    local_20 = local_20 + iVar13;
    local_70 = local_70 + iVar14;
    iVar16 = (local_18 / (local_70 >> 9)) * 0x40000;
    iVar17 = (local_20 / (local_70 >> 9)) * 0x40000;
    iVar18 = iVar16 - iVar27 >> 3;
    iVar22 = iVar17 - local_7c >> 3;
    if (uVar5 < *puVar33) {
      uVar31 = *puVar32;
      uVar28 = *(uint *)((iVar27 >> 0x12 & iVar3 * 4 |
                         (local_7c >> 0x14 & uVar24) << (bVar20 & 0x1f)) + iVar29);
      uVar19 = ((int)((iVar30 >> 0x10 & 0xffffU) * (uVar28 >> 0x10)) >> 8) + (local_90 >> 0x10);
      if (0xff < (ushort)uVar19) {
        uVar19 = 0xff;
      }
      uVar23 = ((int)((uVar28 >> 8 & 0xff) * (local_88 >> 0x10 & 0xffffU)) >> 8) +
               (local_98 >> 0x10);
      if (0xff < (ushort)uVar23) {
        uVar23 = 0xff;
      }
      local_a0 = ((int)((uVar28 & 0xff) * (local_8c >> 0x10 & 0xffffU)) >> 8) + (local_94 >> 0x10);
      if (0xff < (ushort)local_a0) {
        local_a0 = 0xff;
      }
      iVar25 = 0x100 - local_58;
      *puVar32 = (((uVar31 >> 0x10) +
                   ((int)((uVar19 & 0xffff) * iVar25 + local_60 * local_58) >> 8 & 0xffffU) >> 1) <<
                  8 | (uVar31 >> 8 & 0xff) +
                      ((int)((uVar23 & 0xffff) * iVar25 + local_50 * local_58) >> 8 & 0xffffU) >> 1)
                 << 8 | (uVar31 & 0xff) +
                        ((int)((local_a0 & 0xffff) * iVar25 + local_68 * local_58) >> 8 & 0xffffU)
                        >> 1;
      *puVar33 = uVar5;
    }
    uVar5 = (ushort)((uint)(local_9c + iVar15) >> 0x10);
    if (uVar5 < puVar33[1]) {
      uVar31 = *(uint *)((iVar27 + iVar18 >> 0x12 & iVar3 * 4 |
                         (local_7c + iVar22 >> 0x14 & uVar24) << (bVar20 & 0x1f)) + iVar29);
      uVar28 = puVar32[1];
      uVar19 = ((int)((iVar30 + iVar6 >> 0x10 & 0xffffU) * (uVar31 >> 0x10)) >> 8) +
               (local_90 + iVar9 >> 0x10);
      if (0xff < (ushort)uVar19) {
        uVar19 = 0xff;
      }
      uVar23 = ((int)((uVar31 >> 8 & 0xff) * (local_88 + iVar7 >> 0x10 & 0xffffU)) >> 8) +
               (local_98 + iVar10 >> 0x10);
      if (0xff < (ushort)uVar23) {
        uVar23 = 0xff;
      }
      local_a0 = ((int)((uVar31 & 0xff) * (local_8c + iVar8 >> 0x10 & 0xffffU)) >> 8) +
                 (local_94 + iVar11 >> 0x10);
      if (0xff < (ushort)local_a0) {
        local_a0 = 0xff;
      }
      iVar25 = 0x100 - local_58;
      puVar32[1] = (((uVar28 >> 0x10) +
                     ((int)((uVar19 & 0xffff) * iVar25 + local_60 * local_58) >> 8 & 0xffffU) >> 1)
                    << 8 | (uVar28 >> 8 & 0xff) +
                           ((int)((uVar23 & 0xffff) * iVar25 + local_50 * local_58) >> 8 & 0xffffU)
                           >> 1) << 8 |
                   (uVar28 & 0xff) +
                   ((int)((local_a0 & 0xffff) * iVar25 + local_68 * local_58) >> 8 & 0xffffU) >> 1;
      puVar33[1] = uVar5;
    }
    iVar27 = iVar27 + iVar18 + iVar18;
    local_9c = local_9c + iVar15 + iVar15;
    iVar30 = iVar30 + iVar6 + iVar6;
    local_88 = local_88 + iVar7 + iVar7;
    local_8c = local_8c + iVar8 + iVar8;
    local_90 = local_90 + iVar9 + iVar9;
    local_98 = local_98 + iVar10 + iVar10;
    local_94 = local_94 + iVar11 + iVar11;
    iVar25 = local_7c + iVar22 + iVar22;
    uVar5 = (ushort)((uint)local_9c >> 0x10);
    if (uVar5 < puVar33[2]) {
      uVar31 = *(uint *)((iVar27 >> 0x12 & iVar3 * 4 | (iVar25 >> 0x14 & uVar24) << (bVar20 & 0x1f))
                        + iVar29);
      uVar28 = puVar32[2];
      uVar19 = ((int)((iVar30 >> 0x10 & 0xffffU) * (uVar31 >> 0x10)) >> 8) + (local_90 >> 0x10);
      if (0xff < (ushort)uVar19) {
        uVar19 = 0xff;
      }
      uVar23 = ((int)((uVar31 >> 8 & 0xff) * (local_88 >> 0x10 & 0xffffU)) >> 8) +
               (local_98 >> 0x10);
      if (0xff < (ushort)uVar23) {
        uVar23 = 0xff;
      }
      local_a0 = ((int)((uVar31 & 0xff) * (local_8c >> 0x10 & 0xffffU)) >> 8) + (local_94 >> 0x10);
      if (0xff < (ushort)local_a0) {
        local_a0 = 0xff;
      }
      iVar26 = 0x100 - local_58;
      puVar32[2] = (((uVar28 >> 0x10) +
                     ((int)((uVar19 & 0xffff) * iVar26 + local_60 * local_58) >> 8 & 0xffffU) >> 1)
                    << 8 | (uVar28 >> 8 & 0xff) +
                           ((int)((uVar23 & 0xffff) * iVar26 + local_50 * local_58) >> 8 & 0xffffU)
                           >> 1) << 8 |
                   (uVar28 & 0xff) +
                   ((int)((local_a0 & 0xffff) * iVar26 + local_68 * local_58) >> 8 & 0xffffU) >> 1;
      puVar33[2] = uVar5;
    }
    iVar27 = iVar27 + iVar18;
    local_9c = local_9c + iVar15;
    iVar30 = iVar30 + iVar6;
    local_88 = local_88 + iVar7;
    local_8c = local_8c + iVar8;
    local_90 = local_90 + iVar9;
    local_98 = local_98 + iVar10;
    local_94 = local_94 + iVar11;
    iVar25 = iVar25 + iVar22;
    uVar5 = (ushort)((uint)local_9c >> 0x10);
    if (uVar5 < puVar33[3]) {
      uVar31 = *(uint *)((iVar27 >> 0x12 & iVar3 * 4 | (iVar25 >> 0x14 & uVar24) << (bVar20 & 0x1f))
                        + iVar29);
      uVar28 = puVar32[3];
      uVar19 = ((int)((iVar30 >> 0x10 & 0xffffU) * (uVar31 >> 0x10)) >> 8) + (local_90 >> 0x10);
      if (0xff < (ushort)uVar19) {
        uVar19 = 0xff;
      }
      uVar23 = ((int)((uVar31 >> 8 & 0xff) * (local_88 >> 0x10 & 0xffffU)) >> 8) +
               (local_98 >> 0x10);
      if (0xff < (ushort)uVar23) {
        uVar23 = 0xff;
      }
      local_a0 = ((int)((uVar31 & 0xff) * (local_8c >> 0x10 & 0xffffU)) >> 8) + (local_94 >> 0x10);
      if (0xff < (ushort)local_a0) {
        local_a0 = 0xff;
      }
      iVar26 = 0x100 - local_58;
      puVar32[3] = (((uVar28 >> 0x10) +
                     ((int)((uVar19 & 0xffff) * iVar26 + local_60 * local_58) >> 8 & 0xffffU) >> 1)
                    << 8 | (uVar28 >> 8 & 0xff) +
                           ((int)((uVar23 & 0xffff) * iVar26 + local_50 * local_58) >> 8 & 0xffffU)
                           >> 1) << 8 |
                   (uVar28 & 0xff) +
                   ((int)((local_a0 & 0xffff) * iVar26 + local_68 * local_58) >> 8 & 0xffffU) >> 1;
      puVar33[3] = uVar5;
    }
    iVar27 = iVar27 + iVar18;
    local_9c = local_9c + iVar15;
    iVar30 = iVar30 + iVar6;
    local_88 = local_88 + iVar7;
    local_8c = local_8c + iVar8;
    local_90 = local_90 + iVar9;
    local_98 = local_98 + iVar10;
    local_94 = local_94 + iVar11;
    iVar25 = iVar25 + iVar22;
    uVar5 = (ushort)((uint)local_9c >> 0x10);
    if (uVar5 < puVar33[4]) {
      uVar31 = *(uint *)((iVar27 >> 0x12 & iVar3 * 4 | (iVar25 >> 0x14 & uVar24) << (bVar20 & 0x1f))
                        + iVar29);
      uVar28 = puVar32[4];
      uVar19 = ((int)((iVar30 >> 0x10 & 0xffffU) * (uVar31 >> 0x10)) >> 8) + (local_90 >> 0x10);
      if (0xff < (ushort)uVar19) {
        uVar19 = 0xff;
      }
      uVar23 = ((int)((uVar31 >> 8 & 0xff) * (local_88 >> 0x10 & 0xffffU)) >> 8) +
               (local_98 >> 0x10);
      if (0xff < (ushort)uVar23) {
        uVar23 = 0xff;
      }
      local_a0 = ((int)((uVar31 & 0xff) * (local_8c >> 0x10 & 0xffffU)) >> 8) + (local_94 >> 0x10);
      if (0xff < (ushort)local_a0) {
        local_a0 = 0xff;
      }
      iVar26 = 0x100 - local_58;
      puVar32[4] = (((uVar28 >> 0x10) +
                     ((int)((uVar19 & 0xffff) * iVar26 + local_60 * local_58) >> 8 & 0xffffU) >> 1)
                    << 8 | (uVar28 >> 8 & 0xff) +
                           ((int)((uVar23 & 0xffff) * iVar26 + local_50 * local_58) >> 8 & 0xffffU)
                           >> 1) << 8 |
                   (uVar28 & 0xff) +
                   ((int)((local_a0 & 0xffff) * iVar26 + local_68 * local_58) >> 8 & 0xffffU) >> 1;
      puVar33[4] = uVar5;
    }
    iVar27 = iVar27 + iVar18;
    local_9c = local_9c + iVar15;
    iVar30 = iVar30 + iVar6;
    local_88 = local_88 + iVar7;
    local_8c = local_8c + iVar8;
    local_90 = local_90 + iVar9;
    local_98 = local_98 + iVar10;
    local_94 = local_94 + iVar11;
    iVar25 = iVar25 + iVar22;
    uVar5 = (ushort)((uint)local_9c >> 0x10);
    if (uVar5 < puVar33[5]) {
      uVar31 = *(uint *)((iVar27 >> 0x12 & iVar3 * 4 | (iVar25 >> 0x14 & uVar24) << (bVar20 & 0x1f))
                        + iVar29);
      uVar28 = puVar32[5];
      uVar19 = ((int)((iVar30 >> 0x10 & 0xffffU) * (uVar31 >> 0x10)) >> 8) + (local_90 >> 0x10);
      if (0xff < (ushort)uVar19) {
        uVar19 = 0xff;
      }
      uVar23 = ((int)((uVar31 >> 8 & 0xff) * (local_88 >> 0x10 & 0xffffU)) >> 8) +
               (local_98 >> 0x10);
      if (0xff < (ushort)uVar23) {
        uVar23 = 0xff;
      }
      local_a0 = ((int)((uVar31 & 0xff) * (local_8c >> 0x10 & 0xffffU)) >> 8) + (local_94 >> 0x10);
      if (0xff < (ushort)local_a0) {
        local_a0 = 0xff;
      }
      iVar26 = 0x100 - local_58;
      puVar32[5] = (((uVar28 >> 0x10) +
                     ((int)((uVar19 & 0xffff) * iVar26 + local_60 * local_58) >> 8 & 0xffffU) >> 1)
                    << 8 | (uVar28 >> 8 & 0xff) +
                           ((int)((uVar23 & 0xffff) * iVar26 + local_50 * local_58) >> 8 & 0xffffU)
                           >> 1) << 8 |
                   (uVar28 & 0xff) +
                   ((int)((local_a0 & 0xffff) * iVar26 + local_68 * local_58) >> 8 & 0xffffU) >> 1;
      puVar33[5] = uVar5;
    }
    iVar27 = iVar27 + iVar18;
    local_9c = local_9c + iVar15;
    iVar30 = iVar30 + iVar6;
    local_88 = local_88 + iVar7;
    local_8c = local_8c + iVar8;
    local_90 = local_90 + iVar9;
    local_98 = local_98 + iVar10;
    local_94 = local_94 + iVar11;
    iVar25 = iVar25 + iVar22;
    uVar5 = (ushort)((uint)local_9c >> 0x10);
    if (uVar5 < puVar33[6]) {
      uVar31 = *(uint *)((iVar27 >> 0x12 & iVar3 * 4 | (iVar25 >> 0x14 & uVar24) << (bVar20 & 0x1f))
                        + iVar29);
      uVar28 = puVar32[6];
      uVar19 = ((int)((iVar30 >> 0x10 & 0xffffU) * (uVar31 >> 0x10)) >> 8) + (local_90 >> 0x10);
      if (0xff < (ushort)uVar19) {
        uVar19 = 0xff;
      }
      uVar23 = ((int)((uVar31 >> 8 & 0xff) * (local_88 >> 0x10 & 0xffffU)) >> 8) +
               (local_98 >> 0x10);
      if (0xff < (ushort)uVar23) {
        uVar23 = 0xff;
      }
      local_a0 = ((int)((uVar31 & 0xff) * (local_8c >> 0x10 & 0xffffU)) >> 8) + (local_94 >> 0x10);
      if (0xff < (ushort)local_a0) {
        local_a0 = 0xff;
      }
      iVar26 = 0x100 - local_58;
      puVar32[6] = (((uVar28 >> 0x10) +
                     ((int)((uVar19 & 0xffff) * iVar26 + local_60 * local_58) >> 8 & 0xffffU) >> 1)
                    << 8 | (uVar28 >> 8 & 0xff) +
                           ((int)((uVar23 & 0xffff) * iVar26 + local_50 * local_58) >> 8 & 0xffffU)
                           >> 1) << 8 |
                   (uVar28 & 0xff) +
                   ((int)((local_a0 & 0xffff) * iVar26 + local_68 * local_58) >> 8 & 0xffffU) >> 1;
      puVar33[6] = uVar5;
    }
    local_9c = local_9c + iVar15;
    iVar30 = iVar30 + iVar6;
    local_88 = local_88 + iVar7;
    local_8c = local_8c + iVar8;
    local_90 = local_90 + iVar9;
    local_98 = local_98 + iVar10;
    local_94 = local_94 + iVar11;
    uVar5 = (ushort)((uint)local_9c >> 0x10);
    if (uVar5 < puVar33[7]) {
      uVar31 = puVar32[7];
      uVar28 = *(uint *)((iVar27 + iVar18 >> 0x12 & iVar3 * 4 |
                         (iVar25 + iVar22 >> 0x14 & uVar24) << (bVar20 & 0x1f)) + iVar29);
      uVar19 = ((int)((iVar30 >> 0x10 & 0xffffU) * (uVar28 >> 0x10)) >> 8) + (local_90 >> 0x10);
      if (0xff < (ushort)uVar19) {
        uVar19 = 0xff;
      }
      uVar23 = ((int)((uVar28 >> 8 & 0xff) * (local_88 >> 0x10 & 0xffffU)) >> 8) +
               (local_98 >> 0x10);
      if (0xff < (ushort)uVar23) {
        uVar23 = 0xff;
      }
      uVar28 = ((int)((uVar28 & 0xff) * (local_8c >> 0x10 & 0xffffU)) >> 8) + (local_94 >> 0x10);
      if (0xff < (ushort)uVar28) {
        uVar28 = 0xff;
      }
      iVar27 = 0x100 - local_58;
      puVar32[7] = (((uVar31 >> 0x10) +
                     ((int)((uVar19 & 0xffff) * iVar27 + local_60 * local_58) >> 8 & 0xffffU) >> 1)
                    << 8 | (uVar31 >> 8 & 0xff) +
                           ((int)((uVar23 & 0xffff) * iVar27 + local_50 * local_58) >> 8 & 0xffffU)
                           >> 1) << 8 |
                   (uVar31 & 0xff) +
                   ((int)((uVar28 & 0xffff) * iVar27 + local_68 * local_58) >> 8 & 0xffffU) >> 1;
      puVar33[7] = uVar5;
    }
    local_9c = local_9c + iVar15;
    iVar30 = iVar30 + iVar6;
    local_88 = local_88 + iVar7;
    local_8c = local_8c + iVar8;
    local_90 = local_90 + iVar9;
    local_94 = local_94 + iVar11;
    puVar32 = puVar32 + 8;
    local_98 = local_98 + iVar10;
    puVar33 = puVar33 + 8;
    iVar27 = iVar16;
    local_7c = iVar17;
  }
  uVar21 = uVar21 & 7;
  if (uVar21 == 0) {
    return;
  }
  iVar14 = (int)(local_70 + (iVar14 >> 3) * uVar21) >> 9;
  iVar12 = (((int)((iVar12 >> 3) * uVar21 + local_18) / iVar14) * 0x40000 - iVar27) / (int)uVar21;
  iVar13 = (((int)((iVar13 >> 3) * uVar21 + local_20) / iVar14) * 0x40000 - local_7c) / (int)uVar21;
  switch(uVar21) {
  case 1:
    goto LAB_007241a2;
  case 2:
    goto LAB_00723f6c;
  case 3:
    goto LAB_00723d32;
  case 4:
    goto LAB_00723af8;
  case 5:
    goto LAB_007238be;
  case 6:
    break;
  case 7:
    if (uVar5 < *puVar33) {
      uVar21 = *puVar32;
      uVar31 = *(uint *)((iVar27 >> 0x12 & iVar3 << 2 |
                         (local_7c >> 0x14 & uVar24) << (bVar20 & 0x1f)) + iVar29);
      uVar28 = ((int)((iVar30 >> 0x10 & 0xffffU) * (uVar31 >> 0x10)) >> 8) + (local_90 >> 0x10);
      if (0xff < (ushort)uVar28) {
        uVar28 = 0xff;
      }
      uVar19 = ((int)((uVar31 >> 8 & 0xff) * (local_88 >> 0x10 & 0xffffU)) >> 8) +
               (local_98 >> 0x10);
      if (0xff < (ushort)uVar19) {
        uVar19 = 0xff;
      }
      local_a0 = ((int)((uVar31 & 0xff) * (local_8c >> 0x10 & 0xffffU)) >> 8) + (local_94 >> 0x10);
      if (0xff < (ushort)local_a0) {
        local_a0 = 0xff;
      }
      iVar14 = 0x100 - local_58;
      *puVar32 = (((uVar21 >> 0x10) +
                   ((int)((uVar28 & 0xffff) * iVar14 + local_60 * local_58) >> 8 & 0xffffU) >> 1) <<
                  8 | (uVar21 >> 8 & 0xff) +
                      ((int)((uVar19 & 0xffff) * iVar14 + local_50 * local_58) >> 8 & 0xffffU) >> 1)
                 << 8 | (uVar21 & 0xff) +
                        ((int)((local_a0 & 0xffff) * iVar14 + local_68 * local_58) >> 8 & 0xffffU)
                        >> 1;
      *puVar33 = uVar5;
    }
    local_9c = local_9c + iVar15;
    local_88 = local_88 + iVar7;
    iVar30 = iVar30 + iVar6;
    puVar33 = puVar33 + 1;
    local_8c = local_8c + iVar8;
    local_90 = local_90 + iVar9;
    local_98 = local_98 + iVar10;
    local_94 = local_94 + iVar11;
    iVar27 = iVar12 + iVar27;
    local_7c = iVar13 + local_7c;
    puVar32 = puVar32 + 1;
    break;
  default:
    goto switchD_00723433_default;
  }
  uVar5 = (ushort)((uint)local_9c >> 0x10);
  if (uVar5 < *puVar33) {
    uVar21 = *puVar32;
    uVar31 = *(uint *)((iVar27 >> 0x12 & iVar3 * 4 | (local_7c >> 0x14 & uVar24) << (bVar20 & 0x1f))
                      + iVar29);
    uVar28 = ((int)((iVar30 >> 0x10 & 0xffffU) * (uVar31 >> 0x10)) >> 8) + (local_90 >> 0x10);
    if (0xff < (ushort)uVar28) {
      uVar28 = 0xff;
    }
    uVar19 = ((int)((uVar31 >> 8 & 0xff) * (local_88 >> 0x10 & 0xffffU)) >> 8) + (local_98 >> 0x10);
    if (0xff < (ushort)uVar19) {
      uVar19 = 0xff;
    }
    local_a0 = ((int)((uVar31 & 0xff) * (local_8c >> 0x10 & 0xffffU)) >> 8) + (local_94 >> 0x10);
    if (0xff < (ushort)local_a0) {
      local_a0 = 0xff;
    }
    iVar14 = 0x100 - local_58;
    *puVar32 = (((uVar21 >> 0x10) +
                 ((int)((uVar28 & 0xffff) * iVar14 + local_60 * local_58) >> 8 & 0xffffU) >> 1) << 8
               | (uVar21 >> 8 & 0xff) +
                 ((int)((uVar19 & 0xffff) * iVar14 + local_50 * local_58) >> 8 & 0xffffU) >> 1) << 8
               | (uVar21 & 0xff) +
                 ((int)((local_a0 & 0xffff) * iVar14 + local_68 * local_58) >> 8 & 0xffffU) >> 1;
    *puVar33 = uVar5;
  }
  local_9c = local_9c + iVar15;
  iVar30 = iVar30 + iVar6;
  local_88 = local_88 + iVar7;
  puVar33 = puVar33 + 1;
  local_8c = local_8c + iVar8;
  local_90 = local_90 + iVar9;
  local_98 = local_98 + iVar10;
  local_94 = local_94 + iVar11;
  iVar27 = iVar27 + iVar12;
  local_7c = local_7c + iVar13;
  puVar32 = puVar32 + 1;
LAB_007238be:
  uVar5 = (ushort)((uint)local_9c >> 0x10);
  if (uVar5 < *puVar33) {
    uVar21 = *puVar32;
    uVar31 = *(uint *)((iVar27 >> 0x12 & iVar3 * 4 | (local_7c >> 0x14 & uVar24) << (bVar20 & 0x1f))
                      + iVar29);
    uVar28 = ((int)((iVar30 >> 0x10 & 0xffffU) * (uVar31 >> 0x10)) >> 8) + (local_90 >> 0x10);
    if (0xff < (ushort)uVar28) {
      uVar28 = 0xff;
    }
    uVar19 = ((int)((uVar31 >> 8 & 0xff) * (local_88 >> 0x10 & 0xffffU)) >> 8) + (local_98 >> 0x10);
    if (0xff < (ushort)uVar19) {
      uVar19 = 0xff;
    }
    local_a0 = ((int)((uVar31 & 0xff) * (local_8c >> 0x10 & 0xffffU)) >> 8) + (local_94 >> 0x10);
    if (0xff < (ushort)local_a0) {
      local_a0 = 0xff;
    }
    iVar14 = 0x100 - local_58;
    *puVar32 = (((uVar21 >> 0x10) +
                 ((int)((uVar28 & 0xffff) * iVar14 + local_60 * local_58) >> 8 & 0xffffU) >> 1) << 8
               | (uVar21 >> 8 & 0xff) +
                 ((int)((uVar19 & 0xffff) * iVar14 + local_50 * local_58) >> 8 & 0xffffU) >> 1) << 8
               | (uVar21 & 0xff) +
                 ((int)((local_a0 & 0xffff) * iVar14 + local_68 * local_58) >> 8 & 0xffffU) >> 1;
    *puVar33 = uVar5;
  }
  local_9c = local_9c + iVar15;
  iVar30 = iVar30 + iVar6;
  local_88 = local_88 + iVar7;
  puVar33 = puVar33 + 1;
  local_8c = local_8c + iVar8;
  local_90 = local_90 + iVar9;
  local_98 = local_98 + iVar10;
  local_94 = local_94 + iVar11;
  iVar27 = iVar27 + iVar12;
  local_7c = local_7c + iVar13;
  puVar32 = puVar32 + 1;
LAB_00723af8:
  uVar5 = (ushort)((uint)local_9c >> 0x10);
  if (uVar5 < *puVar33) {
    uVar21 = *puVar32;
    uVar31 = *(uint *)((iVar27 >> 0x12 & iVar3 * 4 | (local_7c >> 0x14 & uVar24) << (bVar20 & 0x1f))
                      + iVar29);
    uVar28 = ((int)((iVar30 >> 0x10 & 0xffffU) * (uVar31 >> 0x10)) >> 8) + (local_90 >> 0x10);
    if (0xff < (ushort)uVar28) {
      uVar28 = 0xff;
    }
    uVar19 = ((int)((uVar31 >> 8 & 0xff) * (local_88 >> 0x10 & 0xffffU)) >> 8) + (local_98 >> 0x10);
    if (0xff < (ushort)uVar19) {
      uVar19 = 0xff;
    }
    local_a0 = ((int)((uVar31 & 0xff) * (local_8c >> 0x10 & 0xffffU)) >> 8) + (local_94 >> 0x10);
    if (0xff < (ushort)local_a0) {
      local_a0 = 0xff;
    }
    iVar14 = 0x100 - local_58;
    *puVar32 = (((uVar21 >> 0x10) +
                 ((int)((uVar28 & 0xffff) * iVar14 + local_60 * local_58) >> 8 & 0xffffU) >> 1) << 8
               | (uVar21 >> 8 & 0xff) +
                 ((int)((uVar19 & 0xffff) * iVar14 + local_50 * local_58) >> 8 & 0xffffU) >> 1) << 8
               | (uVar21 & 0xff) +
                 ((int)((local_a0 & 0xffff) * iVar14 + local_68 * local_58) >> 8 & 0xffffU) >> 1;
    *puVar33 = uVar5;
  }
  local_9c = local_9c + iVar15;
  iVar30 = iVar30 + iVar6;
  local_88 = local_88 + iVar7;
  puVar33 = puVar33 + 1;
  local_8c = local_8c + iVar8;
  local_90 = local_90 + iVar9;
  local_98 = local_98 + iVar10;
  local_94 = local_94 + iVar11;
  iVar27 = iVar27 + iVar12;
  local_7c = local_7c + iVar13;
  puVar32 = puVar32 + 1;
LAB_00723d32:
  uVar5 = (ushort)((uint)local_9c >> 0x10);
  if (uVar5 < *puVar33) {
    uVar21 = *puVar32;
    uVar31 = *(uint *)((iVar27 >> 0x12 & iVar3 * 4 | (local_7c >> 0x14 & uVar24) << (bVar20 & 0x1f))
                      + iVar29);
    uVar28 = ((int)((iVar30 >> 0x10 & 0xffffU) * (uVar31 >> 0x10)) >> 8) + (local_90 >> 0x10);
    if (0xff < (ushort)uVar28) {
      uVar28 = 0xff;
    }
    uVar19 = ((int)((uVar31 >> 8 & 0xff) * (local_88 >> 0x10 & 0xffffU)) >> 8) + (local_98 >> 0x10);
    if (0xff < (ushort)uVar19) {
      uVar19 = 0xff;
    }
    local_a0 = ((int)((uVar31 & 0xff) * (local_8c >> 0x10 & 0xffffU)) >> 8) + (local_94 >> 0x10);
    if (0xff < (ushort)local_a0) {
      local_a0 = 0xff;
    }
    iVar14 = 0x100 - local_58;
    *puVar32 = (((uVar21 >> 0x10) +
                 ((int)((uVar28 & 0xffff) * iVar14 + local_60 * local_58) >> 8 & 0xffffU) >> 1) << 8
               | (uVar21 >> 8 & 0xff) +
                 ((int)((uVar19 & 0xffff) * iVar14 + local_50 * local_58) >> 8 & 0xffffU) >> 1) << 8
               | (uVar21 & 0xff) +
                 ((int)((local_a0 & 0xffff) * iVar14 + local_68 * local_58) >> 8 & 0xffffU) >> 1;
    *puVar33 = uVar5;
  }
  local_9c = local_9c + iVar15;
  iVar30 = iVar30 + iVar6;
  local_88 = local_88 + iVar7;
  puVar33 = puVar33 + 1;
  local_8c = local_8c + iVar8;
  local_90 = local_90 + iVar9;
  local_98 = local_98 + iVar10;
  local_94 = local_94 + iVar11;
  iVar27 = iVar27 + iVar12;
  local_7c = local_7c + iVar13;
  puVar32 = puVar32 + 1;
LAB_00723f6c:
  uVar5 = (ushort)((uint)local_9c >> 0x10);
  if (uVar5 < *puVar33) {
    uVar21 = *puVar32;
    uVar31 = *(uint *)((iVar27 >> 0x12 & iVar3 * 4 | (local_7c >> 0x14 & uVar24) << (bVar20 & 0x1f))
                      + iVar29);
    uVar28 = ((int)((iVar30 >> 0x10 & 0xffffU) * (uVar31 >> 0x10)) >> 8) + (local_90 >> 0x10);
    if (0xff < (ushort)uVar28) {
      uVar28 = 0xff;
    }
    uVar19 = ((int)((uVar31 >> 8 & 0xff) * (local_88 >> 0x10 & 0xffffU)) >> 8) + (local_98 >> 0x10);
    if (0xff < (ushort)uVar19) {
      uVar19 = 0xff;
    }
    local_a0 = ((int)((uVar31 & 0xff) * (local_8c >> 0x10 & 0xffffU)) >> 8) + (local_94 >> 0x10);
    if (0xff < (ushort)local_a0) {
      local_a0 = 0xff;
    }
    iVar14 = 0x100 - local_58;
    *puVar32 = (((uVar21 >> 0x10) +
                 ((int)((uVar28 & 0xffff) * iVar14 + local_60 * local_58) >> 8 & 0xffffU) >> 1) << 8
               | (uVar21 >> 8 & 0xff) +
                 ((int)((uVar19 & 0xffff) * iVar14 + local_50 * local_58) >> 8 & 0xffffU) >> 1) << 8
               | (uVar21 & 0xff) +
                 ((int)((local_a0 & 0xffff) * iVar14 + local_68 * local_58) >> 8 & 0xffffU) >> 1;
    *puVar33 = uVar5;
  }
  local_9c = local_9c + iVar15;
  iVar30 = iVar30 + iVar6;
  local_88 = local_88 + iVar7;
  puVar33 = puVar33 + 1;
  local_8c = local_8c + iVar8;
  local_90 = local_90 + iVar9;
  local_98 = local_98 + iVar10;
  local_94 = local_94 + iVar11;
  local_7c = local_7c + iVar13;
  iVar27 = iVar27 + iVar12;
  puVar32 = puVar32 + 1;
LAB_007241a2:
  uVar5 = (ushort)((uint)local_9c >> 0x10);
  if (uVar5 < *puVar33) {
    uVar21 = *puVar32;
    uVar24 = *(uint *)((iVar27 >> 0x12 & iVar3 * 4 | (local_7c >> 0x14 & uVar24) << (bVar20 & 0x1f))
                      + iVar29);
    uVar31 = ((int)((iVar30 >> 0x10 & 0xffffU) * (uVar24 >> 0x10)) >> 8) + (local_90 >> 0x10);
    if (0xff < (ushort)uVar31) {
      uVar31 = 0xff;
    }
    uVar28 = ((int)((uVar24 >> 8 & 0xff) * (local_88 >> 0x10 & 0xffffU)) >> 8) + (local_98 >> 0x10);
    if (0xff < (ushort)uVar28) {
      uVar28 = 0xff;
    }
    uVar24 = ((int)((uVar24 & 0xff) * (local_8c >> 0x10 & 0xffffU)) >> 8) + (local_94 >> 0x10);
    if (0xff < (ushort)uVar24) {
      uVar24 = 0xff;
    }
    iVar29 = 0x100 - local_58;
    *puVar32 = (((uVar21 >> 0x10) +
                 ((int)((uVar31 & 0xffff) * iVar29 + local_60 * local_58) >> 8 & 0xffffU) >> 1) << 8
               | (uVar21 >> 8 & 0xff) +
                 ((int)((uVar28 & 0xffff) * iVar29 + local_50 * local_58) >> 8 & 0xffffU) >> 1) << 8
               | (uVar21 & 0xff) +
                 ((int)((uVar24 & 0xffff) * iVar29 + local_68 * local_58) >> 8 & 0xffffU) >> 1;
    *puVar33 = uVar5;
  }
switchD_00723433_default:
  return;
}


