
/* ==== FUN_0070e7e0 @ 0070e7e0 ==== 
 * signature: undefined __thiscall FUN_0070e7e0(void * this, int param_1, int param_2)
 * body: 0070e7e0-0071088b
 */

void __thiscall FUN_0070e7e0(void *this,int param_1,int param_2)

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
  int iVar23;
  uint uVar24;
  int iVar25;
  int iVar26;
  uint uVar27;
  int iVar28;
  int iVar29;
  int iVar30;
  ushort *puVar31;
  int iVar32;
  uint uVar33;
  longlong lVar34;
  uint local_a0;
  int local_9c;
  int local_98;
  int local_94;
  int local_90;
  uint local_8c;
  uint local_88;
  uint local_84;
  uint *local_78;
  int local_70;
  uint local_68;
  uint local_60;
  uint local_58;
  uint local_50;
  uint local_48;
  uint local_20;
  int local_1c;
  int local_14;
  
  iVar25 = *(int *)((int)this + 0x18);
  iVar3 = *(int *)((int)this + 0x1c);
  uVar33 = *(uint *)((int)this + 0x20);
  uVar4 = *(undefined4 *)((int)this + 0x24);
  lVar34 = __ftol();
  iVar28 = (int)lVar34;
  lVar34 = __ftol();
  uVar21 = (int)lVar34 - iVar28;
  if (uVar21 == 0) {
    return;
  }
  iVar32 = *(int *)(param_1 + 0x2c);
  iVar29 = *(int *)(param_1 + 0x28);
  iVar30 = *(int *)(param_1 + 0x24);
  local_90 = *(int *)(param_1 + 0x34);
  local_94 = *(int *)(param_1 + 0x30);
  local_98 = *(int *)(param_1 + 0x38);
  iVar6 = (*(int *)(param_2 + 0x24) - iVar30) / (int)uVar21;
  iVar7 = (*(int *)(param_2 + 0x28) - iVar29) / (int)uVar21;
  iVar8 = (*(int *)(param_2 + 0x2c) - iVar32) / (int)uVar21;
  iVar9 = (*(int *)(param_2 + 0x30) - local_94) / (int)uVar21;
  iVar10 = (*(int *)(param_2 + 0x34) - local_90) / (int)uVar21;
  iVar11 = (*(int *)(param_2 + 0x38) - local_98) / (int)uVar21;
  local_58 = (uint)*(ushort *)((int)this + 0x2a);
  local_48 = (uint)*(ushort *)((int)this + 0x2e);
  local_60 = (uint)*(ushort *)((int)this + 0x28);
  local_50 = (uint)*(ushort *)((int)this + 0x2c);
  local_78 = (uint *)(*(int *)this + iVar28 * 4);
  local_14 = *(int *)(param_1 + 0x18);
  local_1c = *(int *)(param_1 + 0x1c);
  local_70 = *(int *)(param_1 + 0x20);
  iVar12 = (*(int *)(param_2 + 0x18) - local_14) / (int)uVar21;
  iVar13 = (*(int *)(param_2 + 0x1c) - local_1c) / (int)uVar21;
  iVar14 = (*(int *)(param_2 + 0x20) - local_70) / (int)uVar21;
  local_9c = *(int *)(param_1 + 0x54);
  iVar15 = (*(int *)(param_2 + 0x54) - local_9c) / (int)uVar21;
  puVar31 = (ushort *)(*(int *)((int)this + 0x10) + iVar28 * 2);
  puVar1 = puVar31 + uVar21;
  if (puVar31 == puVar1) {
    return;
  }
  do {
    if ((ushort)((uint)local_9c >> 0x10) < *puVar31) break;
    local_9c = local_9c + iVar15;
    puVar31 = puVar31 + 1;
    local_14 = local_14 + iVar12;
    local_1c = local_1c + iVar13;
    local_70 = local_70 + iVar14;
    uVar21 = uVar21 - 1;
    local_78 = local_78 + 1;
  } while (puVar31 != puVar1);
  if (puVar31 == puVar1) {
    return;
  }
  iVar13 = iVar13 * 8;
  iVar12 = iVar12 * 8;
  iVar14 = iVar14 * 8;
  puVar2 = local_78 + (uVar21 & 0xfffffff8);
  bVar20 = (byte)uVar4;
  iVar28 = local_14 / (local_70 >> 9) << 0x12;
  iVar23 = local_1c / (local_70 >> 9) << 0x12;
  while( true ) {
    uVar5 = (ushort)((uint)local_9c >> 0x10);
    if (local_78 == puVar2) break;
    local_14 = local_14 + iVar12;
    local_1c = local_1c + iVar13;
    local_70 = local_70 + iVar14;
    iVar16 = (local_14 / (local_70 >> 9)) * 0x40000;
    iVar17 = (local_1c / (local_70 >> 9)) * 0x40000;
    iVar18 = iVar16 - iVar28 >> 3;
    iVar22 = iVar17 - iVar23 >> 3;
    if (uVar5 < *puVar31) {
      uVar24 = *(uint *)((iVar28 >> 0x12 & iVar3 * 4 | (iVar23 >> 0x14 & uVar33) << (bVar20 & 0x1f))
                        + iVar25);
      uVar19 = ((int)((iVar30 >> 0x10 & 0xffffU) * (uVar24 >> 0x10)) >> 8) + (local_94 >> 0x10);
      if (0xff < (ushort)uVar19) {
        uVar19 = 0xff;
      }
      local_88 = ((int)((iVar29 >> 0x10 & 0xffffU) * (uVar24 >> 8 & 0xff)) >> 8) +
                 (local_90 >> 0x10);
      if (0xff < (ushort)local_88) {
        local_88 = 0xff;
      }
      local_a0 = ((int)((iVar32 >> 0x10 & 0xffffU) * (uVar24 & 0xff)) >> 8) + (local_98 >> 0x10);
      if (0xff < (ushort)local_a0) {
        local_a0 = 0xff;
      }
      iVar26 = 0x100 - local_60;
      *local_78 = (((int)((uVar19 & 0xffff) * iVar26 + local_58 * local_60) >> 8 & 0xffffU) << 8 |
                  (int)((local_88 & 0xffff) * iVar26 + local_50 * local_60) >> 8 & 0xffffU) << 8 |
                  (int)((local_a0 & 0xffff) * iVar26 + local_48 * local_60) >> 8 & 0xffffU;
      *puVar31 = uVar5;
    }
    uVar5 = (ushort)((uint)(local_9c + iVar15) >> 0x10);
    if (uVar5 < puVar31[1]) {
      uVar24 = *(uint *)((iVar28 + iVar18 >> 0x12 & iVar3 * 4 |
                         (iVar23 + iVar22 >> 0x14 & uVar33) << (bVar20 & 0x1f)) + iVar25);
      uVar19 = ((int)((iVar30 + iVar6 >> 0x10 & 0xffffU) * (uVar24 >> 0x10)) >> 8) +
               (local_94 + iVar9 >> 0x10);
      if (0xff < (ushort)uVar19) {
        uVar19 = 0xff;
      }
      local_88 = ((int)((iVar29 + iVar7 >> 0x10 & 0xffffU) * (uVar24 >> 8 & 0xff)) >> 8) +
                 (local_90 + iVar10 >> 0x10);
      if (0xff < (ushort)local_88) {
        local_88 = 0xff;
      }
      local_a0 = ((int)((iVar32 + iVar8 >> 0x10 & 0xffffU) * (uVar24 & 0xff)) >> 8) +
                 (local_98 + iVar11 >> 0x10);
      if (0xff < (ushort)local_a0) {
        local_a0 = 0xff;
      }
      iVar26 = 0x100 - local_60;
      local_78[1] = (((int)((uVar19 & 0xffff) * iVar26 + local_58 * local_60) >> 8 & 0xffffU) << 8 |
                    (int)((local_88 & 0xffff) * iVar26 + local_50 * local_60) >> 8 & 0xffffU) << 8 |
                    (int)((local_a0 & 0xffff) * iVar26 + local_48 * local_60) >> 8 & 0xffffU;
      puVar31[1] = uVar5;
    }
    iVar26 = iVar28 + iVar18 + iVar18;
    local_9c = local_9c + iVar15 + iVar15;
    iVar30 = iVar30 + iVar6 + iVar6;
    iVar29 = iVar29 + iVar7 + iVar7;
    iVar32 = iVar32 + iVar8 + iVar8;
    local_94 = local_94 + iVar9 + iVar9;
    local_90 = local_90 + iVar10 + iVar10;
    local_98 = local_98 + iVar11 + iVar11;
    iVar28 = iVar23 + iVar22 + iVar22;
    uVar5 = (ushort)((uint)local_9c >> 0x10);
    if (uVar5 < puVar31[2]) {
      uVar24 = *(uint *)((iVar26 >> 0x12 & iVar3 * 4 | (iVar28 >> 0x14 & uVar33) << (bVar20 & 0x1f))
                        + iVar25);
      uVar19 = ((int)((iVar30 >> 0x10 & 0xffffU) * (uVar24 >> 0x10)) >> 8) + (local_94 >> 0x10);
      if (0xff < (ushort)uVar19) {
        uVar19 = 0xff;
      }
      local_88 = ((int)((iVar29 >> 0x10 & 0xffffU) * (uVar24 >> 8 & 0xff)) >> 8) +
                 (local_90 >> 0x10);
      if (0xff < (ushort)local_88) {
        local_88 = 0xff;
      }
      local_a0 = ((int)((iVar32 >> 0x10 & 0xffffU) * (uVar24 & 0xff)) >> 8) + (local_98 >> 0x10);
      if (0xff < (ushort)local_a0) {
        local_a0 = 0xff;
      }
      iVar23 = 0x100 - local_60;
      local_78[2] = (((int)((uVar19 & 0xffff) * iVar23 + local_58 * local_60) >> 8 & 0xffffU) << 8 |
                    (int)((local_88 & 0xffff) * iVar23 + local_50 * local_60) >> 8 & 0xffffU) << 8 |
                    (int)((local_a0 & 0xffff) * iVar23 + local_48 * local_60) >> 8 & 0xffffU;
      puVar31[2] = uVar5;
    }
    iVar26 = iVar26 + iVar18;
    local_9c = local_9c + iVar15;
    iVar30 = iVar30 + iVar6;
    iVar29 = iVar29 + iVar7;
    iVar32 = iVar32 + iVar8;
    local_94 = local_94 + iVar9;
    local_90 = local_90 + iVar10;
    local_98 = local_98 + iVar11;
    iVar28 = iVar28 + iVar22;
    uVar5 = (ushort)((uint)local_9c >> 0x10);
    if (uVar5 < puVar31[3]) {
      uVar24 = *(uint *)((iVar26 >> 0x12 & iVar3 * 4 | (iVar28 >> 0x14 & uVar33) << (bVar20 & 0x1f))
                        + iVar25);
      uVar19 = ((int)((iVar30 >> 0x10 & 0xffffU) * (uVar24 >> 0x10)) >> 8) + (local_94 >> 0x10);
      if (0xff < (ushort)uVar19) {
        uVar19 = 0xff;
      }
      local_88 = ((int)((iVar29 >> 0x10 & 0xffffU) * (uVar24 >> 8 & 0xff)) >> 8) +
                 (local_90 >> 0x10);
      if (0xff < (ushort)local_88) {
        local_88 = 0xff;
      }
      local_a0 = ((int)((iVar32 >> 0x10 & 0xffffU) * (uVar24 & 0xff)) >> 8) + (local_98 >> 0x10);
      if (0xff < (ushort)local_a0) {
        local_a0 = 0xff;
      }
      iVar23 = 0x100 - local_60;
      local_78[3] = (((int)((uVar19 & 0xffff) * iVar23 + local_58 * local_60) >> 8 & 0xffffU) << 8 |
                    (int)((local_88 & 0xffff) * iVar23 + local_50 * local_60) >> 8 & 0xffffU) << 8 |
                    (int)((local_a0 & 0xffff) * iVar23 + local_48 * local_60) >> 8 & 0xffffU;
      puVar31[3] = uVar5;
    }
    iVar26 = iVar26 + iVar18;
    local_9c = local_9c + iVar15;
    iVar30 = iVar30 + iVar6;
    iVar29 = iVar29 + iVar7;
    iVar32 = iVar32 + iVar8;
    local_94 = local_94 + iVar9;
    local_90 = local_90 + iVar10;
    local_98 = local_98 + iVar11;
    iVar28 = iVar28 + iVar22;
    uVar5 = (ushort)((uint)local_9c >> 0x10);
    if (uVar5 < puVar31[4]) {
      uVar24 = *(uint *)((iVar26 >> 0x12 & iVar3 * 4 | (iVar28 >> 0x14 & uVar33) << (bVar20 & 0x1f))
                        + iVar25);
      uVar19 = ((int)((iVar30 >> 0x10 & 0xffffU) * (uVar24 >> 0x10)) >> 8) + (local_94 >> 0x10);
      if (0xff < (ushort)uVar19) {
        uVar19 = 0xff;
      }
      local_88 = ((int)((iVar29 >> 0x10 & 0xffffU) * (uVar24 >> 8 & 0xff)) >> 8) +
                 (local_90 >> 0x10);
      if (0xff < (ushort)local_88) {
        local_88 = 0xff;
      }
      local_a0 = ((int)((iVar32 >> 0x10 & 0xffffU) * (uVar24 & 0xff)) >> 8) + (local_98 >> 0x10);
      if (0xff < (ushort)local_a0) {
        local_a0 = 0xff;
      }
      iVar23 = 0x100 - local_60;
      local_78[4] = (((int)((uVar19 & 0xffff) * iVar23 + local_58 * local_60) >> 8 & 0xffffU) << 8 |
                    (int)((local_88 & 0xffff) * iVar23 + local_50 * local_60) >> 8 & 0xffffU) << 8 |
                    (int)((local_a0 & 0xffff) * iVar23 + local_48 * local_60) >> 8 & 0xffffU;
      puVar31[4] = uVar5;
    }
    iVar26 = iVar26 + iVar18;
    local_9c = local_9c + iVar15;
    iVar30 = iVar30 + iVar6;
    iVar29 = iVar29 + iVar7;
    iVar32 = iVar32 + iVar8;
    local_94 = local_94 + iVar9;
    local_90 = local_90 + iVar10;
    local_98 = local_98 + iVar11;
    iVar28 = iVar28 + iVar22;
    uVar5 = (ushort)((uint)local_9c >> 0x10);
    if (uVar5 < puVar31[5]) {
      uVar24 = *(uint *)((iVar26 >> 0x12 & iVar3 * 4 | (iVar28 >> 0x14 & uVar33) << (bVar20 & 0x1f))
                        + iVar25);
      uVar19 = ((int)((iVar30 >> 0x10 & 0xffffU) * (uVar24 >> 0x10)) >> 8) + (local_94 >> 0x10);
      if (0xff < (ushort)uVar19) {
        uVar19 = 0xff;
      }
      local_68 = ((int)((iVar29 >> 0x10 & 0xffffU) * (uVar24 >> 8 & 0xff)) >> 8) +
                 (local_90 >> 0x10);
      if (0xff < (ushort)local_68) {
        local_68 = 0xff;
      }
      uVar24 = ((int)((iVar32 >> 0x10 & 0xffffU) * (uVar24 & 0xff)) >> 8) + (local_98 >> 0x10);
      if (0xff < (ushort)uVar24) {
        uVar24 = 0xff;
      }
      iVar23 = 0x100 - local_60;
      local_78[5] = (((int)((uVar19 & 0xffff) * iVar23 + local_58 * local_60) >> 8 & 0xffffU) << 8 |
                    (int)((local_68 & 0xffff) * iVar23 + local_50 * local_60) >> 8 & 0xffffU) << 8 |
                    (int)((uVar24 & 0xffff) * iVar23 + local_48 * local_60) >> 8 & 0xffffU;
      puVar31[5] = uVar5;
    }
    iVar26 = iVar26 + iVar18;
    local_9c = local_9c + iVar15;
    iVar30 = iVar30 + iVar6;
    iVar29 = iVar29 + iVar7;
    iVar32 = iVar32 + iVar8;
    local_94 = local_94 + iVar9;
    local_90 = local_90 + iVar10;
    local_98 = local_98 + iVar11;
    iVar28 = iVar28 + iVar22;
    uVar5 = (ushort)((uint)local_9c >> 0x10);
    if (uVar5 < puVar31[6]) {
      uVar24 = *(uint *)((iVar26 >> 0x12 & iVar3 * 4 | (iVar28 >> 0x14 & uVar33) << (bVar20 & 0x1f))
                        + iVar25);
      uVar19 = ((int)((iVar30 >> 0x10 & 0xffffU) * (uVar24 >> 0x10)) >> 8) + (local_94 >> 0x10);
      if (0xff < (ushort)uVar19) {
        uVar19 = 0xff;
      }
      local_68 = ((int)((iVar29 >> 0x10 & 0xffffU) * (uVar24 >> 8 & 0xff)) >> 8) +
                 (local_90 >> 0x10);
      if (0xff < (ushort)local_68) {
        local_68 = 0xff;
      }
      uVar24 = ((int)((iVar32 >> 0x10 & 0xffffU) * (uVar24 & 0xff)) >> 8) + (local_98 >> 0x10);
      if (0xff < (ushort)uVar24) {
        uVar24 = 0xff;
      }
      iVar23 = 0x100 - local_60;
      local_78[6] = (((int)((uVar19 & 0xffff) * iVar23 + local_58 * local_60) >> 8 & 0xffffU) << 8 |
                    (int)((local_68 & 0xffff) * iVar23 + local_50 * local_60) >> 8 & 0xffffU) << 8 |
                    (int)((uVar24 & 0xffff) * iVar23 + local_48 * local_60) >> 8 & 0xffffU;
      puVar31[6] = uVar5;
    }
    local_9c = local_9c + iVar15;
    iVar30 = iVar30 + iVar6;
    iVar29 = iVar29 + iVar7;
    iVar32 = iVar32 + iVar8;
    local_94 = local_94 + iVar9;
    local_90 = local_90 + iVar10;
    local_98 = local_98 + iVar11;
    uVar5 = (ushort)((uint)local_9c >> 0x10);
    if (uVar5 < puVar31[7]) {
      uVar24 = *(uint *)((iVar26 + iVar18 >> 0x12 & iVar3 * 4 |
                         (iVar28 + iVar22 >> 0x14 & uVar33) << (bVar20 & 0x1f)) + iVar25);
      uVar19 = ((int)((iVar30 >> 0x10 & 0xffffU) * (uVar24 >> 0x10)) >> 8) + (local_94 >> 0x10);
      if (0xff < (ushort)uVar19) {
        uVar19 = 0xff;
      }
      uVar27 = ((int)((iVar29 >> 0x10 & 0xffffU) * (uVar24 >> 8 & 0xff)) >> 8) + (local_90 >> 0x10);
      if (0xff < (ushort)uVar27) {
        uVar27 = 0xff;
      }
      uVar24 = ((int)((iVar32 >> 0x10 & 0xffffU) * (uVar24 & 0xff)) >> 8) + (local_98 >> 0x10);
      if (0xff < (ushort)uVar24) {
        uVar24 = 0xff;
      }
      iVar28 = 0x100 - local_60;
      local_78[7] = (((int)((uVar19 & 0xffff) * iVar28 + local_58 * local_60) >> 8 & 0xffffU) << 8 |
                    (int)((uVar27 & 0xffff) * iVar28 + local_50 * local_60) >> 8 & 0xffffU) << 8 |
                    (int)((uVar24 & 0xffff) * iVar28 + local_48 * local_60) >> 8 & 0xffffU;
      puVar31[7] = uVar5;
    }
    local_9c = local_9c + iVar15;
    iVar30 = iVar30 + iVar6;
    iVar29 = iVar29 + iVar7;
    iVar32 = iVar32 + iVar8;
    local_94 = local_94 + iVar9;
    local_90 = local_90 + iVar10;
    local_98 = local_98 + iVar11;
    local_78 = local_78 + 8;
    puVar31 = puVar31 + 8;
    iVar28 = iVar16;
    iVar23 = iVar17;
  }
  uVar21 = uVar21 & 7;
  if (uVar21 == 0) {
    return;
  }
  iVar16 = (int)(local_70 + (iVar14 >> 3) * uVar21) >> 9;
  iVar14 = (((int)((iVar12 >> 3) * uVar21 + local_14) / iVar16) * 0x40000 - iVar28) / (int)uVar21;
  iVar13 = (((int)((iVar13 >> 3) * uVar21 + local_1c) / iVar16) * 0x40000 - iVar23) / (int)uVar21;
  switch(uVar21) {
  case 1:
    goto LAB_00710732;
  case 2:
    goto LAB_0071052e;
  case 3:
    goto LAB_0071032a;
  case 4:
    goto LAB_00710126;
  case 5:
    goto LAB_0070ff22;
  case 6:
    break;
  case 7:
    if (uVar5 < *puVar31) {
      uVar21 = *(uint *)((iVar28 >> 0x12 & iVar3 * 4 | (iVar23 >> 0x14 & uVar33) << (bVar20 & 0x1f))
                        + iVar25);
      uVar24 = ((int)((iVar30 >> 0x10 & 0xffffU) * (uVar21 >> 0x10)) >> 8) + (local_94 >> 0x10);
      if (0xff < (ushort)uVar24) {
        uVar24 = 0xff;
      }
      local_20 = ((int)((iVar29 >> 0x10 & 0xffffU) * (uVar21 >> 8 & 0xff)) >> 8) +
                 (local_90 >> 0x10);
      if (0xff < (ushort)local_20) {
        local_20 = 0xff;
      }
      local_84 = ((int)((iVar32 >> 0x10 & 0xffffU) * (uVar21 & 0xff)) >> 8) + (local_98 >> 0x10);
      if (0xff < (ushort)local_84) {
        local_84 = 0xff;
      }
      iVar12 = 0x100 - local_60;
      *local_78 = (((int)((uVar24 & 0xffff) * iVar12 + local_58 * local_60) >> 8 & 0xffffU) << 8 |
                  (int)((local_20 & 0xffff) * iVar12 + local_50 * local_60) >> 8 & 0xffffU) << 8 |
                  (int)((local_84 & 0xffff) * iVar12 + local_48 * local_60) >> 8 & 0xffffU;
      *puVar31 = uVar5;
    }
    local_9c = local_9c + iVar15;
    iVar30 = iVar30 + iVar6;
    iVar29 = iVar29 + iVar7;
    iVar32 = iVar32 + iVar8;
    local_94 = local_94 + iVar9;
    local_90 = local_90 + iVar10;
    puVar31 = puVar31 + 1;
    local_98 = local_98 + iVar11;
    iVar28 = iVar14 + iVar28;
    iVar23 = iVar13 + iVar23;
    local_78 = local_78 + 1;
    break;
  default:
    goto switchD_0070fac9_default;
  }
  uVar5 = (ushort)((uint)local_9c >> 0x10);
  if (uVar5 < *puVar31) {
    uVar21 = *(uint *)((iVar28 >> 0x12 & iVar3 << 2 | (iVar23 >> 0x14 & uVar33) << (bVar20 & 0x1f))
                      + iVar25);
    uVar24 = ((int)((iVar30 >> 0x10 & 0xffffU) * (uVar21 >> 0x10)) >> 8) + (local_94 >> 0x10);
    if (0xff < (ushort)uVar24) {
      uVar24 = 0xff;
    }
    local_8c = ((int)((iVar29 >> 0x10 & 0xffffU) * (uVar21 >> 8 & 0xff)) >> 8) + (local_90 >> 0x10);
    if (0xff < (ushort)local_8c) {
      local_8c = 0xff;
    }
    local_84 = ((int)((iVar32 >> 0x10 & 0xffffU) * (uVar21 & 0xff)) >> 8) + (local_98 >> 0x10);
    if (0xff < (ushort)local_84) {
      local_84 = 0xff;
    }
    iVar12 = 0x100 - local_60;
    *local_78 = (((int)((uVar24 & 0xffff) * iVar12 + local_58 * local_60) >> 8 & 0xffffU) << 8 |
                (int)((local_8c & 0xffff) * iVar12 + local_50 * local_60) >> 8 & 0xffffU) << 8 |
                (int)((local_84 & 0xffff) * iVar12 + local_48 * local_60) >> 8 & 0xffffU;
    *puVar31 = uVar5;
  }
  puVar31 = puVar31 + 1;
  local_9c = local_9c + iVar15;
  iVar30 = iVar30 + iVar6;
  iVar29 = iVar29 + iVar7;
  iVar32 = iVar32 + iVar8;
  local_94 = local_94 + iVar9;
  local_90 = local_90 + iVar10;
  local_98 = local_98 + iVar11;
  iVar28 = iVar28 + iVar14;
  iVar23 = iVar23 + iVar13;
  local_78 = local_78 + 1;
LAB_0070ff22:
  uVar5 = (ushort)((uint)local_9c >> 0x10);
  if (uVar5 < *puVar31) {
    uVar21 = *(uint *)((iVar28 >> 0x12 & iVar3 << 2 | (iVar23 >> 0x14 & uVar33) << (bVar20 & 0x1f))
                      + iVar25);
    uVar24 = ((int)((iVar30 >> 0x10 & 0xffffU) * (uVar21 >> 0x10)) >> 8) + (local_94 >> 0x10);
    if (0xff < (ushort)uVar24) {
      uVar24 = 0xff;
    }
    local_8c = ((int)((iVar29 >> 0x10 & 0xffffU) * (uVar21 >> 8 & 0xff)) >> 8) + (local_90 >> 0x10);
    if (0xff < (ushort)local_8c) {
      local_8c = 0xff;
    }
    local_84 = ((int)((iVar32 >> 0x10 & 0xffffU) * (uVar21 & 0xff)) >> 8) + (local_98 >> 0x10);
    if (0xff < (ushort)local_84) {
      local_84 = 0xff;
    }
    iVar12 = 0x100 - local_60;
    *local_78 = (((int)((uVar24 & 0xffff) * iVar12 + local_58 * local_60) >> 8 & 0xffffU) << 8 |
                (int)((local_8c & 0xffff) * iVar12 + local_50 * local_60) >> 8 & 0xffffU) << 8 |
                (int)((local_84 & 0xffff) * iVar12 + local_48 * local_60) >> 8 & 0xffffU;
    *puVar31 = uVar5;
  }
  puVar31 = puVar31 + 1;
  local_9c = local_9c + iVar15;
  iVar30 = iVar30 + iVar6;
  iVar29 = iVar29 + iVar7;
  iVar32 = iVar32 + iVar8;
  local_94 = local_94 + iVar9;
  local_90 = local_90 + iVar10;
  local_98 = local_98 + iVar11;
  iVar28 = iVar28 + iVar14;
  iVar23 = iVar23 + iVar13;
  local_78 = local_78 + 1;
LAB_00710126:
  uVar5 = (ushort)((uint)local_9c >> 0x10);
  if (uVar5 < *puVar31) {
    uVar21 = *(uint *)((iVar28 >> 0x12 & iVar3 << 2 | (iVar23 >> 0x14 & uVar33) << (bVar20 & 0x1f))
                      + iVar25);
    uVar24 = ((int)((iVar30 >> 0x10 & 0xffffU) * (uVar21 >> 0x10)) >> 8) + (local_94 >> 0x10);
    if (0xff < (ushort)uVar24) {
      uVar24 = 0xff;
    }
    local_8c = ((int)((iVar29 >> 0x10 & 0xffffU) * (uVar21 >> 8 & 0xff)) >> 8) + (local_90 >> 0x10);
    if (0xff < (ushort)local_8c) {
      local_8c = 0xff;
    }
    local_84 = ((int)((iVar32 >> 0x10 & 0xffffU) * (uVar21 & 0xff)) >> 8) + (local_98 >> 0x10);
    if (0xff < (ushort)local_84) {
      local_84 = 0xff;
    }
    iVar12 = 0x100 - local_60;
    *local_78 = (((int)((uVar24 & 0xffff) * iVar12 + local_58 * local_60) >> 8 & 0xffffU) << 8 |
                (int)((local_8c & 0xffff) * iVar12 + local_50 * local_60) >> 8 & 0xffffU) << 8 |
                (int)((local_84 & 0xffff) * iVar12 + local_48 * local_60) >> 8 & 0xffffU;
    *puVar31 = uVar5;
  }
  puVar31 = puVar31 + 1;
  local_9c = local_9c + iVar15;
  iVar30 = iVar30 + iVar6;
  iVar29 = iVar29 + iVar7;
  iVar32 = iVar32 + iVar8;
  local_94 = local_94 + iVar9;
  local_90 = local_90 + iVar10;
  local_98 = local_98 + iVar11;
  iVar28 = iVar28 + iVar14;
  iVar23 = iVar23 + iVar13;
  local_78 = local_78 + 1;
LAB_0071032a:
  uVar5 = (ushort)((uint)local_9c >> 0x10);
  if (uVar5 < *puVar31) {
    uVar21 = *(uint *)((iVar28 >> 0x12 & iVar3 << 2 | (iVar23 >> 0x14 & uVar33) << (bVar20 & 0x1f))
                      + iVar25);
    uVar24 = ((int)((iVar30 >> 0x10 & 0xffffU) * (uVar21 >> 0x10)) >> 8) + (local_94 >> 0x10);
    if (0xff < (ushort)uVar24) {
      uVar24 = 0xff;
    }
    local_8c = ((int)((iVar29 >> 0x10 & 0xffffU) * (uVar21 >> 8 & 0xff)) >> 8) + (local_90 >> 0x10);
    if (0xff < (ushort)local_8c) {
      local_8c = 0xff;
    }
    local_84 = ((int)((iVar32 >> 0x10 & 0xffffU) * (uVar21 & 0xff)) >> 8) + (local_98 >> 0x10);
    if (0xff < (ushort)local_84) {
      local_84 = 0xff;
    }
    iVar12 = 0x100 - local_60;
    *local_78 = (((int)((uVar24 & 0xffff) * iVar12 + local_58 * local_60) >> 8 & 0xffffU) << 8 |
                (int)((local_8c & 0xffff) * iVar12 + local_50 * local_60) >> 8 & 0xffffU) << 8 |
                (int)((local_84 & 0xffff) * iVar12 + local_48 * local_60) >> 8 & 0xffffU;
    *puVar31 = uVar5;
  }
  puVar31 = puVar31 + 1;
  local_9c = local_9c + iVar15;
  iVar30 = iVar30 + iVar6;
  iVar29 = iVar29 + iVar7;
  iVar32 = iVar32 + iVar8;
  local_94 = local_94 + iVar9;
  local_90 = local_90 + iVar10;
  local_98 = local_98 + iVar11;
  iVar28 = iVar28 + iVar14;
  iVar23 = iVar23 + iVar13;
  local_78 = local_78 + 1;
LAB_0071052e:
  uVar5 = (ushort)((uint)local_9c >> 0x10);
  if (uVar5 < *puVar31) {
    uVar21 = *(uint *)((iVar28 >> 0x12 & iVar3 << 2 | (iVar23 >> 0x14 & uVar33) << (bVar20 & 0x1f))
                      + iVar25);
    uVar24 = ((int)((iVar30 >> 0x10 & 0xffffU) * (uVar21 >> 0x10)) >> 8) + (local_94 >> 0x10);
    if (0xff < (ushort)uVar24) {
      uVar24 = 0xff;
    }
    local_8c = ((int)((iVar29 >> 0x10 & 0xffffU) * (uVar21 >> 8 & 0xff)) >> 8) + (local_90 >> 0x10);
    if (0xff < (ushort)local_8c) {
      local_8c = 0xff;
    }
    local_84 = ((int)((iVar32 >> 0x10 & 0xffffU) * (uVar21 & 0xff)) >> 8) + (local_98 >> 0x10);
    if (0xff < (ushort)local_84) {
      local_84 = 0xff;
    }
    iVar12 = 0x100 - local_60;
    *local_78 = (((int)((uVar24 & 0xffff) * iVar12 + local_58 * local_60) >> 8 & 0xffffU) << 8 |
                (int)((local_8c & 0xffff) * iVar12 + local_50 * local_60) >> 8 & 0xffffU) << 8 |
                (int)((local_84 & 0xffff) * iVar12 + local_48 * local_60) >> 8 & 0xffffU;
    *puVar31 = uVar5;
  }
  puVar31 = puVar31 + 1;
  local_9c = local_9c + iVar15;
  iVar30 = iVar30 + iVar6;
  iVar29 = iVar29 + iVar7;
  iVar32 = iVar32 + iVar8;
  local_94 = local_94 + iVar9;
  local_90 = local_90 + iVar10;
  local_98 = local_98 + iVar11;
  iVar28 = iVar28 + iVar14;
  iVar23 = iVar23 + iVar13;
  local_78 = local_78 + 1;
LAB_00710732:
  uVar5 = (ushort)((uint)local_9c >> 0x10);
  if (uVar5 < *puVar31) {
    uVar33 = *(uint *)((iVar28 >> 0x12 & iVar3 << 2 | (iVar23 >> 0x14 & uVar33) << (bVar20 & 0x1f))
                      + iVar25);
    uVar21 = ((int)((iVar30 >> 0x10 & 0xffffU) * (uVar33 >> 0x10)) >> 8) + (local_94 >> 0x10);
    if (0xff < (ushort)uVar21) {
      uVar21 = 0xff;
    }
    uVar24 = ((int)((iVar29 >> 0x10 & 0xffffU) * (uVar33 >> 8 & 0xff)) >> 8) + (local_90 >> 0x10);
    if (0xff < (ushort)uVar24) {
      uVar24 = 0xff;
    }
    uVar33 = ((int)((iVar32 >> 0x10 & 0xffffU) * (uVar33 & 0xff)) >> 8) + (local_98 >> 0x10);
    if (0xff < (ushort)uVar33) {
      uVar33 = 0xff;
    }
    iVar25 = 0x100 - local_60;
    *local_78 = (((int)((uVar21 & 0xffff) * iVar25 + local_58 * local_60) >> 8 & 0xffffU) << 8 |
                (int)((uVar24 & 0xffff) * iVar25 + local_50 * local_60) >> 8 & 0xffffU) << 8 |
                (int)((uVar33 & 0xffff) * iVar25 + local_48 * local_60) >> 8 & 0xffffU;
    *puVar31 = uVar5;
  }
switchD_0070fac9_default:
  return;
}


