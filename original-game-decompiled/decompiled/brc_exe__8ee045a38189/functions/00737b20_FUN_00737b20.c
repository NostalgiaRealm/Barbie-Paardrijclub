
/* ==== FUN_00737b20 @ 00737b20 ==== 
 * signature: undefined __thiscall FUN_00737b20(void * this, int param_1, int param_2)
 * body: 00737b20-0073a276
 */

void __thiscall FUN_00737b20(void *this,int param_1,int param_2)

{
  ushort *puVar1;
  uint *puVar2;
  short sVar3;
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
  int iVar19;
  byte bVar20;
  uint uVar21;
  int iVar22;
  uint uVar23;
  int iVar24;
  int iVar25;
  uint uVar26;
  uint uVar27;
  int iVar28;
  int iVar29;
  uint uVar30;
  int iVar31;
  int iVar32;
  int iVar33;
  uint uVar34;
  uint *puVar35;
  ushort *puVar36;
  longlong lVar37;
  uint local_a0;
  int local_9c;
  int local_98;
  int local_94;
  int local_90;
  int local_8c;
  int local_88;
  int local_84;
  uint local_80;
  int local_7c;
  uint local_78;
  uint local_70;
  uint local_68;
  uint local_54;
  uint local_4c;
  uint local_48;
  uint local_40;
  int local_14;
  
  iVar31 = *(int *)((int)this + 0x18);
  iVar32 = *(int *)((int)this + 0x1c);
  uVar27 = *(uint *)((int)this + 0x20);
  uVar4 = *(undefined4 *)((int)this + 0x24);
  lVar37 = __ftol();
  iVar16 = (int)lVar37;
  lVar37 = __ftol();
  uVar21 = (int)lVar37 - iVar16;
  if (uVar21 == 0) {
    return;
  }
  local_94 = *(int *)(param_1 + 0x2c);
  local_8c = *(int *)(param_1 + 0x30);
  sVar3 = *(short *)((int)this + 0x28);
  local_9c = *(int *)(param_1 + 0x34);
  local_84 = *(int *)(param_1 + 0x24);
  local_98 = *(int *)(param_1 + 0x38);
  local_90 = *(int *)(param_1 + 0x28);
  iVar6 = (*(int *)(param_2 + 0x24) - local_84) / (int)uVar21;
  iVar7 = (*(int *)(param_2 + 0x28) - local_90) / (int)uVar21;
  iVar8 = (*(int *)(param_2 + 0x2c) - local_94) / (int)uVar21;
  iVar9 = (*(int *)(param_2 + 0x30) - local_8c) / (int)uVar21;
  iVar10 = (*(int *)(param_2 + 0x34) - local_9c) / (int)uVar21;
  local_14 = *(int *)(param_1 + 0x20);
  iVar11 = (*(int *)(param_2 + 0x38) - local_98) / (int)uVar21;
  local_48 = (uint)*(ushort *)((int)this + 0x2a);
  local_4c = (uint)*(ushort *)((int)this + 0x2e);
  local_40 = (uint)*(ushort *)((int)this + 0x2c);
  local_54 = (uint)*(ushort *)((int)this + 0x30);
  puVar35 = (uint *)(*(int *)this + iVar16 * 4);
  local_70 = *(int *)(param_1 + 0x1c);
  local_68 = *(int *)(param_1 + 0x18);
  iVar12 = (int)(*(int *)(param_2 + 0x18) - local_68) / (int)uVar21;
  iVar13 = (int)(*(int *)(param_2 + 0x1c) - local_70) / (int)uVar21;
  iVar14 = (*(int *)(param_2 + 0x20) - local_14) / (int)uVar21;
  iVar33 = *(int *)(param_1 + 0x54);
  iVar15 = (*(int *)(param_2 + 0x54) - iVar33) / (int)uVar21;
  puVar36 = (ushort *)(*(int *)((int)this + 0x10) + iVar16 * 2);
  puVar1 = puVar36 + uVar21;
  if (puVar36 == puVar1) {
    return;
  }
  do {
    if ((ushort)((uint)iVar33 >> 0x10) < *puVar36) break;
    iVar33 = iVar33 + iVar15;
    local_68 = local_68 + iVar12;
    local_70 = local_70 + iVar13;
    puVar36 = puVar36 + 1;
    local_14 = local_14 + iVar14;
    uVar21 = uVar21 - 1;
    puVar35 = puVar35 + 1;
  } while (puVar36 != puVar1);
  if (puVar36 == puVar1) {
    return;
  }
  iVar13 = iVar13 * 8;
  iVar14 = iVar14 * 8;
  iVar12 = iVar12 * 8;
  puVar2 = puVar35 + (uVar21 & 0xfffffff8);
  bVar20 = (byte)uVar4;
  local_88 = (int)local_68 / (local_14 >> 9) << 0x12;
  local_7c = (int)local_70 / (local_14 >> 9) << 0x12;
  while( true ) {
    uVar5 = (ushort)((uint)iVar33 >> 0x10);
    if (puVar35 == puVar2) break;
    local_70 = local_70 + iVar13;
    local_68 = local_68 + iVar12;
    local_14 = local_14 + iVar14;
    iVar16 = ((int)local_68 / (local_14 >> 9)) * 0x40000;
    iVar17 = ((int)local_70 / (local_14 >> 9)) * 0x40000;
    iVar18 = iVar16 - local_88 >> 3;
    iVar22 = iVar17 - local_7c >> 3;
    if (uVar5 < *puVar36) {
      uVar30 = *(uint *)((iVar32 * 4 & local_88 >> 0x12 |
                         (local_7c >> 0x14 & uVar27) << (bVar20 & 0x1f)) + iVar31);
      uVar26 = *puVar35;
      uVar23 = ((int)((local_84 >> 0x10 & 0xffffU) * (uVar30 >> 0x10)) >> 8) + (local_8c >> 0x10);
      if (0xff < (ushort)uVar23) {
        uVar23 = 0xff;
      }
      uVar34 = ((int)((uVar30 >> 8 & 0xff) * (local_90 >> 0x10 & 0xffffU)) >> 8) +
               (local_9c >> 0x10);
      if (0xff < (ushort)uVar34) {
        uVar34 = 0xff;
      }
      local_80 = ((int)((uVar30 & 0xff) * (local_94 >> 0x10 & 0xffffU)) >> 8) + (local_98 >> 0x10);
      if (0xff < (ushort)local_80) {
        local_80 = 0xff;
      }
      iVar28 = (int)sVar3;
      iVar19 = 0x100 - iVar28;
      iVar24 = 0x100 - local_48;
      *puVar35 = (((int)(((uVar26 >> 0x10) * iVar28 + (uVar23 & 0xffff) * iVar19 >> 8 & 0xffff) *
                         iVar24 + local_40 * local_48) >> 8 & 0xffffU) << 8 |
                 (int)(((uVar34 & 0xffff) * iVar19 + (uVar26 >> 8 & 0xff) * iVar28 >> 8 & 0xffff) *
                       iVar24 + local_4c * local_48) >> 8 & 0xffffU) << 8 |
                 (int)(((uVar26 & 0xff) * iVar28 + (local_80 & 0xffff) * iVar19 >> 8 & 0xffff) *
                       iVar24 + local_54 * local_48) >> 8 & 0xffffU;
      *puVar36 = uVar5;
    }
    uVar5 = (ushort)((uint)(iVar33 + iVar15) >> 0x10);
    if (uVar5 < puVar36[1]) {
      uVar30 = *(uint *)((iVar32 * 4 & local_88 + iVar18 >> 0x12 |
                         (local_7c + iVar22 >> 0x14 & uVar27) << (bVar20 & 0x1f)) + iVar31);
      uVar26 = puVar35[1];
      uVar23 = ((int)((local_84 + iVar6 >> 0x10 & 0xffffU) * (uVar30 >> 0x10)) >> 8) +
               (local_8c + iVar9 >> 0x10);
      if (0xff < (ushort)uVar23) {
        uVar23 = 0xff;
      }
      uVar34 = ((int)((uVar30 >> 8 & 0xff) * (local_90 + iVar7 >> 0x10 & 0xffffU)) >> 8) +
               (local_9c + iVar10 >> 0x10);
      if (0xff < (ushort)uVar34) {
        uVar34 = 0xff;
      }
      local_80 = ((int)((uVar30 & 0xff) * (local_94 + iVar8 >> 0x10 & 0xffffU)) >> 8) +
                 (local_98 + iVar11 >> 0x10);
      if (0xff < (ushort)local_80) {
        local_80 = 0xff;
      }
      iVar28 = (int)sVar3;
      iVar19 = 0x100 - iVar28;
      iVar24 = 0x100 - local_48;
      puVar35[1] = (((int)(((uVar26 >> 0x10) * iVar28 + (uVar23 & 0xffff) * iVar19 >> 8 & 0xffff) *
                           iVar24 + local_40 * local_48) >> 8 & 0xffffU) << 8 |
                   (int)(((uVar34 & 0xffff) * iVar19 + (uVar26 >> 8 & 0xff) * iVar28 >> 8 & 0xffff)
                         * iVar24 + local_4c * local_48) >> 8 & 0xffffU) << 8 |
                   (int)(((uVar26 & 0xff) * iVar28 + (local_80 & 0xffff) * iVar19 >> 8 & 0xffff) *
                         iVar24 + local_54 * local_48) >> 8 & 0xffffU;
      puVar36[1] = uVar5;
    }
    iVar24 = local_7c + iVar22 + iVar22;
    iVar33 = iVar33 + iVar15 + iVar15;
    local_84 = local_84 + iVar6 + iVar6;
    local_90 = local_90 + iVar7 + iVar7;
    local_94 = local_94 + iVar8 + iVar8;
    local_8c = local_8c + iVar9 + iVar9;
    local_9c = local_9c + iVar10 + iVar10;
    local_98 = local_98 + iVar11 + iVar11;
    iVar19 = local_88 + iVar18 + iVar18;
    uVar5 = (ushort)((uint)iVar33 >> 0x10);
    if (uVar5 < puVar36[2]) {
      uVar30 = *(uint *)((iVar32 * 4 & iVar19 >> 0x12 | (iVar24 >> 0x14 & uVar27) << (bVar20 & 0x1f)
                         ) + iVar31);
      uVar26 = puVar35[2];
      uVar23 = ((int)((local_84 >> 0x10 & 0xffffU) * (uVar30 >> 0x10)) >> 8) + (local_8c >> 0x10);
      if (0xff < (ushort)uVar23) {
        uVar23 = 0xff;
      }
      uVar34 = ((int)((uVar30 >> 8 & 0xff) * (local_90 >> 0x10 & 0xffffU)) >> 8) +
               (local_9c >> 0x10);
      if (0xff < (ushort)uVar34) {
        uVar34 = 0xff;
      }
      local_80 = ((int)((uVar30 & 0xff) * (local_94 >> 0x10 & 0xffffU)) >> 8) + (local_98 >> 0x10);
      if (0xff < (ushort)local_80) {
        local_80 = 0xff;
      }
      iVar29 = (int)sVar3;
      iVar28 = 0x100 - iVar29;
      iVar25 = 0x100 - local_48;
      puVar35[2] = (((int)(((uVar26 >> 0x10) * iVar29 + (uVar23 & 0xffff) * iVar28 >> 8 & 0xffff) *
                           iVar25 + local_40 * local_48) >> 8 & 0xffffU) << 8 |
                   (int)(((uVar34 & 0xffff) * iVar28 + (uVar26 >> 8 & 0xff) * iVar29 >> 8 & 0xffff)
                         * iVar25 + local_4c * local_48) >> 8 & 0xffffU) << 8 |
                   (int)(((uVar26 & 0xff) * iVar29 + (local_80 & 0xffff) * iVar28 >> 8 & 0xffff) *
                         iVar25 + local_54 * local_48) >> 8 & 0xffffU;
      puVar36[2] = uVar5;
    }
    iVar24 = iVar24 + iVar22;
    iVar33 = iVar33 + iVar15;
    local_84 = local_84 + iVar6;
    local_90 = local_90 + iVar7;
    local_94 = local_94 + iVar8;
    local_8c = local_8c + iVar9;
    local_9c = local_9c + iVar10;
    local_98 = local_98 + iVar11;
    iVar19 = iVar19 + iVar18;
    uVar5 = (ushort)((uint)iVar33 >> 0x10);
    if (uVar5 < puVar36[3]) {
      uVar30 = *(uint *)((iVar32 * 4 & iVar19 >> 0x12 | (iVar24 >> 0x14 & uVar27) << (bVar20 & 0x1f)
                         ) + iVar31);
      uVar26 = puVar35[3];
      uVar23 = ((int)((local_84 >> 0x10 & 0xffffU) * (uVar30 >> 0x10)) >> 8) + (local_8c >> 0x10);
      if (0xff < (ushort)uVar23) {
        uVar23 = 0xff;
      }
      uVar34 = ((int)((uVar30 >> 8 & 0xff) * (local_90 >> 0x10 & 0xffffU)) >> 8) +
               (local_9c >> 0x10);
      if (0xff < (ushort)uVar34) {
        uVar34 = 0xff;
      }
      local_80 = ((int)((uVar30 & 0xff) * (local_94 >> 0x10 & 0xffffU)) >> 8) + (local_98 >> 0x10);
      if (0xff < (ushort)local_80) {
        local_80 = 0xff;
      }
      iVar29 = (int)sVar3;
      iVar28 = 0x100 - iVar29;
      iVar25 = 0x100 - local_48;
      puVar35[3] = (((int)(((uVar26 >> 0x10) * iVar29 + (uVar23 & 0xffff) * iVar28 >> 8 & 0xffff) *
                           iVar25 + local_40 * local_48) >> 8 & 0xffffU) << 8 |
                   (int)(((uVar34 & 0xffff) * iVar28 + (uVar26 >> 8 & 0xff) * iVar29 >> 8 & 0xffff)
                         * iVar25 + local_4c * local_48) >> 8 & 0xffffU) << 8 |
                   (int)(((uVar26 & 0xff) * iVar29 + (local_80 & 0xffff) * iVar28 >> 8 & 0xffff) *
                         iVar25 + local_54 * local_48) >> 8 & 0xffffU;
      puVar36[3] = uVar5;
    }
    iVar24 = iVar24 + iVar22;
    iVar33 = iVar33 + iVar15;
    local_84 = local_84 + iVar6;
    local_90 = local_90 + iVar7;
    local_94 = local_94 + iVar8;
    local_8c = local_8c + iVar9;
    local_9c = local_9c + iVar10;
    local_98 = local_98 + iVar11;
    iVar19 = iVar19 + iVar18;
    uVar5 = (ushort)((uint)iVar33 >> 0x10);
    if (uVar5 < puVar36[4]) {
      uVar30 = *(uint *)((iVar32 * 4 & iVar19 >> 0x12 | (iVar24 >> 0x14 & uVar27) << (bVar20 & 0x1f)
                         ) + iVar31);
      uVar26 = puVar35[4];
      uVar23 = ((int)((local_84 >> 0x10 & 0xffffU) * (uVar30 >> 0x10)) >> 8) + (local_8c >> 0x10);
      if (0xff < (ushort)uVar23) {
        uVar23 = 0xff;
      }
      uVar34 = ((int)((uVar30 >> 8 & 0xff) * (local_90 >> 0x10 & 0xffffU)) >> 8) +
               (local_9c >> 0x10);
      if (0xff < (ushort)uVar34) {
        uVar34 = 0xff;
      }
      local_80 = ((int)((uVar30 & 0xff) * (local_94 >> 0x10 & 0xffffU)) >> 8) + (local_98 >> 0x10);
      if (0xff < (ushort)local_80) {
        local_80 = 0xff;
      }
      iVar29 = (int)sVar3;
      iVar28 = 0x100 - iVar29;
      iVar25 = 0x100 - local_48;
      puVar35[4] = (((int)(((uVar26 >> 0x10) * iVar29 + (uVar23 & 0xffff) * iVar28 >> 8 & 0xffff) *
                           iVar25 + local_40 * local_48) >> 8 & 0xffffU) << 8 |
                   (int)(((uVar34 & 0xffff) * iVar28 + (uVar26 >> 8 & 0xff) * iVar29 >> 8 & 0xffff)
                         * iVar25 + local_4c * local_48) >> 8 & 0xffffU) << 8 |
                   (int)(((uVar26 & 0xff) * iVar29 + (local_80 & 0xffff) * iVar28 >> 8 & 0xffff) *
                         iVar25 + local_54 * local_48) >> 8 & 0xffffU;
      puVar36[4] = uVar5;
    }
    iVar24 = iVar24 + iVar22;
    iVar33 = iVar33 + iVar15;
    local_84 = local_84 + iVar6;
    local_90 = local_90 + iVar7;
    local_94 = local_94 + iVar8;
    local_8c = local_8c + iVar9;
    local_9c = local_9c + iVar10;
    local_98 = local_98 + iVar11;
    iVar19 = iVar19 + iVar18;
    uVar5 = (ushort)((uint)iVar33 >> 0x10);
    if (uVar5 < puVar36[5]) {
      uVar30 = *(uint *)((iVar32 * 4 & iVar19 >> 0x12 | (iVar24 >> 0x14 & uVar27) << (bVar20 & 0x1f)
                         ) + iVar31);
      uVar26 = puVar35[5];
      uVar23 = ((int)((local_84 >> 0x10 & 0xffffU) * (uVar30 >> 0x10)) >> 8) + (local_8c >> 0x10);
      if (0xff < (ushort)uVar23) {
        uVar23 = 0xff;
      }
      uVar34 = ((int)((uVar30 >> 8 & 0xff) * (local_90 >> 0x10 & 0xffffU)) >> 8) +
               (local_9c >> 0x10);
      if (0xff < (ushort)uVar34) {
        uVar34 = 0xff;
      }
      local_80 = ((int)((uVar30 & 0xff) * (local_94 >> 0x10 & 0xffffU)) >> 8) + (local_98 >> 0x10);
      if (0xff < (ushort)local_80) {
        local_80 = 0xff;
      }
      iVar29 = (int)sVar3;
      iVar28 = 0x100 - iVar29;
      iVar25 = 0x100 - local_48;
      puVar35[5] = (((int)(((uVar26 >> 0x10) * iVar29 + (uVar23 & 0xffff) * iVar28 >> 8 & 0xffff) *
                           iVar25 + local_40 * local_48) >> 8 & 0xffffU) << 8 |
                   (int)(((uVar34 & 0xffff) * iVar28 + (uVar26 >> 8 & 0xff) * iVar29 >> 8 & 0xffff)
                         * iVar25 + local_4c * local_48) >> 8 & 0xffffU) << 8 |
                   (int)(((uVar26 & 0xff) * iVar29 + (local_80 & 0xffff) * iVar28 >> 8 & 0xffff) *
                         iVar25 + local_54 * local_48) >> 8 & 0xffffU;
      puVar36[5] = uVar5;
    }
    iVar24 = iVar24 + iVar22;
    iVar33 = iVar33 + iVar15;
    local_84 = local_84 + iVar6;
    local_90 = local_90 + iVar7;
    local_94 = local_94 + iVar8;
    local_8c = local_8c + iVar9;
    local_9c = local_9c + iVar10;
    local_98 = local_98 + iVar11;
    iVar19 = iVar19 + iVar18;
    uVar5 = (ushort)((uint)iVar33 >> 0x10);
    if (uVar5 < puVar36[6]) {
      uVar30 = *(uint *)((iVar32 * 4 & iVar19 >> 0x12 | (iVar24 >> 0x14 & uVar27) << (bVar20 & 0x1f)
                         ) + iVar31);
      uVar26 = puVar35[6];
      uVar23 = ((int)((local_84 >> 0x10 & 0xffffU) * (uVar30 >> 0x10)) >> 8) + (local_8c >> 0x10);
      if (0xff < (ushort)uVar23) {
        uVar23 = 0xff;
      }
      uVar34 = ((int)((uVar30 >> 8 & 0xff) * (local_90 >> 0x10 & 0xffffU)) >> 8) +
               (local_9c >> 0x10);
      if (0xff < (ushort)uVar34) {
        uVar34 = 0xff;
      }
      local_80 = ((int)((uVar30 & 0xff) * (local_94 >> 0x10 & 0xffffU)) >> 8) + (local_98 >> 0x10);
      if (0xff < (ushort)local_80) {
        local_80 = 0xff;
      }
      iVar29 = (int)sVar3;
      iVar28 = 0x100 - iVar29;
      iVar25 = 0x100 - local_48;
      puVar35[6] = (((int)(((uVar26 >> 0x10) * iVar29 + (uVar23 & 0xffff) * iVar28 >> 8 & 0xffff) *
                           iVar25 + local_40 * local_48) >> 8 & 0xffffU) << 8 |
                   (int)(((uVar34 & 0xffff) * iVar28 + (uVar26 >> 8 & 0xff) * iVar29 >> 8 & 0xffff)
                         * iVar25 + local_4c * local_48) >> 8 & 0xffffU) << 8 |
                   (int)(((uVar26 & 0xff) * iVar29 + (local_80 & 0xffff) * iVar28 >> 8 & 0xffff) *
                         iVar25 + local_54 * local_48) >> 8 & 0xffffU;
      puVar36[6] = uVar5;
    }
    iVar33 = iVar33 + iVar15;
    local_84 = local_84 + iVar6;
    local_90 = local_90 + iVar7;
    local_94 = local_94 + iVar8;
    local_8c = local_8c + iVar9;
    local_9c = local_9c + iVar10;
    local_98 = local_98 + iVar11;
    uVar5 = (ushort)((uint)iVar33 >> 0x10);
    if (uVar5 < puVar36[7]) {
      uVar30 = puVar35[7];
      uVar26 = *(uint *)((iVar32 * 4 & iVar19 + iVar18 >> 0x12 |
                         (iVar24 + iVar22 >> 0x14 & uVar27) << (bVar20 & 0x1f)) + iVar31);
      uVar23 = ((int)((local_84 >> 0x10 & 0xffffU) * (uVar26 >> 0x10)) >> 8) + (local_8c >> 0x10);
      if (0xff < (ushort)uVar23) {
        uVar23 = 0xff;
      }
      uVar34 = ((int)((uVar26 >> 8 & 0xff) * (local_90 >> 0x10 & 0xffffU)) >> 8) +
               (local_9c >> 0x10);
      if (0xff < (ushort)uVar34) {
        uVar34 = 0xff;
      }
      local_a0 = ((int)((uVar26 & 0xff) * (local_94 >> 0x10 & 0xffffU)) >> 8) + (local_98 >> 0x10);
      if (0xff < (ushort)local_a0) {
        local_a0 = 0xff;
      }
      iVar18 = 0x100 - sVar3;
      iVar22 = 0x100 - local_48;
      puVar35[7] = (((int)(((uVar30 >> 0x10) * (int)sVar3 + (uVar23 & 0xffff) * iVar18 >> 8 & 0xffff
                           ) * iVar22 + local_40 * local_48) >> 8 & 0xffffU) << 8 |
                   (int)(((uVar34 & 0xffff) * iVar18 + (uVar30 >> 8 & 0xff) * (int)sVar3 >> 8 &
                         0xffff) * iVar22 + local_4c * local_48) >> 8 & 0xffffU) << 8 |
                   (int)(((uVar30 & 0xff) * (int)sVar3 + (local_a0 & 0xffff) * iVar18 >> 8 & 0xffff)
                         * iVar22 + local_54 * local_48) >> 8 & 0xffffU;
      puVar36[7] = uVar5;
    }
    iVar33 = iVar33 + iVar15;
    local_84 = local_84 + iVar6;
    local_90 = local_90 + iVar7;
    puVar35 = puVar35 + 8;
    local_94 = local_94 + iVar8;
    local_8c = local_8c + iVar9;
    local_9c = local_9c + iVar10;
    local_98 = local_98 + iVar11;
    puVar36 = puVar36 + 8;
    local_88 = iVar16;
    local_7c = iVar17;
  }
  uVar21 = uVar21 & 7;
  if (uVar21 == 0) {
    return;
  }
  iVar14 = (int)(local_14 + (iVar14 >> 3) * uVar21) >> 9;
  iVar16 = (((int)((iVar12 >> 3) * uVar21 + local_68) / iVar14) * 0x40000 - local_88) / (int)uVar21;
  iVar12 = (((int)((iVar13 >> 3) * uVar21 + local_70) / iVar14) * 0x40000 - local_7c) / (int)uVar21;
  switch(uVar21) {
  case 1:
    goto LAB_0073a09f;
  case 2:
    goto LAB_00739e29;
  case 3:
    goto LAB_00739bb7;
  case 4:
    goto LAB_00739945;
  case 5:
    goto LAB_007396d3;
  case 6:
    break;
  case 7:
    if (uVar5 < *puVar36) {
      uVar21 = *(uint *)((iVar32 * 4 & local_88 >> 0x12 |
                         (local_7c >> 0x14 & uVar27) << (bVar20 & 0x1f)) + iVar31);
      uVar30 = *puVar35;
      uVar26 = ((int)((local_84 >> 0x10 & 0xffffU) * (uVar21 >> 0x10)) >> 8) + (local_8c >> 0x10);
      if (0xff < (ushort)uVar26) {
        uVar26 = 0xff;
      }
      local_70 = ((int)((uVar21 >> 8 & 0xff) * (local_90 >> 0x10 & 0xffffU)) >> 8) +
                 (local_9c >> 0x10);
      if (0xff < (ushort)local_70) {
        local_70 = 0xff;
      }
      local_68 = ((int)((uVar21 & 0xff) * (local_94 >> 0x10 & 0xffffU)) >> 8) + (local_98 >> 0x10);
      if (0xff < (ushort)local_68) {
        local_68 = 0xff;
      }
      iVar13 = 0x100 - sVar3;
      iVar14 = 0x100 - local_48;
      *puVar35 = (((int)(((uVar26 & 0xffff) * iVar13 + (uVar30 >> 0x10) * (int)sVar3 >> 8 & 0xffff)
                         * iVar14 + local_40 * local_48) >> 8 & 0xffffU) << 8 |
                 (int)(((local_70 & 0xffff) * iVar13 + (uVar30 >> 8 & 0xff) * (int)sVar3 >> 8 &
                       0xffff) * iVar14 + local_4c * local_48) >> 8 & 0xffffU) << 8 |
                 (int)(((local_68 & 0xffff) * iVar13 + (uVar30 & 0xff) * (int)sVar3 >> 8 & 0xffff) *
                       iVar14 + local_54 * local_48) >> 8 & 0xffffU;
      *puVar36 = uVar5;
    }
    iVar33 = iVar33 + iVar15;
    local_84 = local_84 + iVar6;
    local_90 = local_90 + iVar7;
    local_94 = local_94 + iVar8;
    local_8c = local_8c + iVar9;
    local_9c = local_9c + iVar10;
    local_98 = local_98 + iVar11;
    local_88 = iVar16 + local_88;
    local_7c = iVar12 + local_7c;
    puVar36 = puVar36 + 1;
    puVar35 = puVar35 + 1;
    break;
  default:
    goto switchD_00739172_default;
  }
  uVar5 = (ushort)((uint)iVar33 >> 0x10);
  if (uVar5 < *puVar36) {
    uVar21 = *(uint *)((iVar32 * 4 & local_88 >> 0x12 |
                       (local_7c >> 0x14 & uVar27) << (bVar20 & 0x1f)) + iVar31);
    uVar30 = *puVar35;
    uVar26 = ((int)((local_84 >> 0x10 & 0xffffU) * (uVar21 >> 0x10)) >> 8) + (local_8c >> 0x10);
    if (0xff < (ushort)uVar26) {
      uVar26 = 0xff;
    }
    local_70 = ((int)((uVar21 >> 8 & 0xff) * (local_90 >> 0x10 & 0xffffU)) >> 8) +
               (local_9c >> 0x10);
    if (0xff < (ushort)local_70) {
      local_70 = 0xff;
    }
    local_68 = ((int)((uVar21 & 0xff) * (local_94 >> 0x10 & 0xffffU)) >> 8) + (local_98 >> 0x10);
    if (0xff < (ushort)local_68) {
      local_68 = 0xff;
    }
    iVar14 = 0x100 - sVar3;
    iVar13 = 0x100 - local_48;
    *puVar35 = (((int)(((uVar26 & 0xffff) * iVar14 + (uVar30 >> 0x10) * (int)sVar3 >> 8 & 0xffff) *
                       iVar13 + local_40 * local_48) >> 8 & 0xffffU) << 8 |
               (int)(((local_70 & 0xffff) * iVar14 + (uVar30 >> 8 & 0xff) * (int)sVar3 >> 8 & 0xffff
                     ) * iVar13 + local_4c * local_48) >> 8 & 0xffffU) << 8 |
               (int)(((local_68 & 0xffff) * iVar14 + (uVar30 & 0xff) * (int)sVar3 >> 8 & 0xffff) *
                     iVar13 + local_54 * local_48) >> 8 & 0xffffU;
    *puVar36 = uVar5;
  }
  iVar33 = iVar33 + iVar15;
  local_84 = local_84 + iVar6;
  local_90 = local_90 + iVar7;
  local_94 = local_94 + iVar8;
  puVar36 = puVar36 + 1;
  local_8c = local_8c + iVar9;
  local_9c = local_9c + iVar10;
  local_98 = local_98 + iVar11;
  local_88 = local_88 + iVar16;
  local_7c = local_7c + iVar12;
  puVar35 = puVar35 + 1;
LAB_007396d3:
  uVar5 = (ushort)((uint)iVar33 >> 0x10);
  if (uVar5 < *puVar36) {
    uVar21 = *(uint *)((iVar32 << 2 & local_88 >> 0x12 |
                       (local_7c >> 0x14 & uVar27) << (bVar20 & 0x1f)) + iVar31);
    uVar30 = *puVar35;
    uVar26 = ((int)((local_84 >> 0x10 & 0xffffU) * (uVar21 >> 0x10)) >> 8) + (local_8c >> 0x10);
    if (0xff < (ushort)uVar26) {
      uVar26 = 0xff;
    }
    uVar23 = ((int)((uVar21 >> 8 & 0xff) * (local_90 >> 0x10 & 0xffffU)) >> 8) + (local_9c >> 0x10);
    if (0xff < (ushort)uVar23) {
      uVar23 = 0xff;
    }
    local_78 = ((int)((uVar21 & 0xff) * (local_94 >> 0x10 & 0xffffU)) >> 8) + (local_98 >> 0x10);
    if (0xff < (ushort)local_78) {
      local_78 = 0xff;
    }
    iVar17 = (int)sVar3;
    iVar13 = 0x100 - iVar17;
    iVar14 = 0x100 - local_48;
    *puVar35 = (((int)(((uVar26 & 0xffff) * iVar13 + (uVar30 >> 0x10) * iVar17 >> 8 & 0xffff) *
                       iVar14 + local_40 * local_48) >> 8 & 0xffffU) << 8 |
               (int)(((uVar23 & 0xffff) * iVar13 + (uVar30 >> 8 & 0xff) * iVar17 >> 8 & 0xffff) *
                     iVar14 + local_4c * local_48) >> 8 & 0xffffU) << 8 |
               (int)(((local_78 & 0xffff) * iVar13 + (uVar30 & 0xff) * iVar17 >> 8 & 0xffff) *
                     iVar14 + local_54 * local_48) >> 8 & 0xffffU;
    *puVar36 = uVar5;
  }
  iVar33 = iVar33 + iVar15;
  local_84 = local_84 + iVar6;
  local_90 = local_90 + iVar7;
  local_94 = local_94 + iVar8;
  puVar36 = puVar36 + 1;
  local_8c = local_8c + iVar9;
  local_9c = local_9c + iVar10;
  local_98 = local_98 + iVar11;
  local_88 = local_88 + iVar16;
  local_7c = local_7c + iVar12;
  puVar35 = puVar35 + 1;
LAB_00739945:
  uVar5 = (ushort)((uint)iVar33 >> 0x10);
  if (uVar5 < *puVar36) {
    uVar21 = *(uint *)((iVar32 << 2 & local_88 >> 0x12 |
                       (local_7c >> 0x14 & uVar27) << (bVar20 & 0x1f)) + iVar31);
    uVar30 = *puVar35;
    uVar26 = ((int)((local_84 >> 0x10 & 0xffffU) * (uVar21 >> 0x10)) >> 8) + (local_8c >> 0x10);
    if (0xff < (ushort)uVar26) {
      uVar26 = 0xff;
    }
    uVar23 = ((int)((uVar21 >> 8 & 0xff) * (local_90 >> 0x10 & 0xffffU)) >> 8) + (local_9c >> 0x10);
    if (0xff < (ushort)uVar23) {
      uVar23 = 0xff;
    }
    local_78 = ((int)((uVar21 & 0xff) * (local_94 >> 0x10 & 0xffffU)) >> 8) + (local_98 >> 0x10);
    if (0xff < (ushort)local_78) {
      local_78 = 0xff;
    }
    iVar17 = (int)sVar3;
    iVar13 = 0x100 - iVar17;
    iVar14 = 0x100 - local_48;
    *puVar35 = (((int)(((uVar26 & 0xffff) * iVar13 + (uVar30 >> 0x10) * iVar17 >> 8 & 0xffff) *
                       iVar14 + local_40 * local_48) >> 8 & 0xffffU) << 8 |
               (int)(((uVar23 & 0xffff) * iVar13 + (uVar30 >> 8 & 0xff) * iVar17 >> 8 & 0xffff) *
                     iVar14 + local_4c * local_48) >> 8 & 0xffffU) << 8 |
               (int)(((local_78 & 0xffff) * iVar13 + (uVar30 & 0xff) * iVar17 >> 8 & 0xffff) *
                     iVar14 + local_54 * local_48) >> 8 & 0xffffU;
    *puVar36 = uVar5;
  }
  iVar33 = iVar33 + iVar15;
  local_84 = local_84 + iVar6;
  local_90 = local_90 + iVar7;
  local_94 = local_94 + iVar8;
  puVar36 = puVar36 + 1;
  local_8c = local_8c + iVar9;
  local_9c = local_9c + iVar10;
  local_98 = local_98 + iVar11;
  local_88 = local_88 + iVar16;
  local_7c = local_7c + iVar12;
  puVar35 = puVar35 + 1;
LAB_00739bb7:
  uVar5 = (ushort)((uint)iVar33 >> 0x10);
  if (uVar5 < *puVar36) {
    uVar21 = *(uint *)((iVar32 << 2 & local_88 >> 0x12 |
                       (local_7c >> 0x14 & uVar27) << (bVar20 & 0x1f)) + iVar31);
    uVar30 = *puVar35;
    uVar26 = ((int)((local_84 >> 0x10 & 0xffffU) * (uVar21 >> 0x10)) >> 8) + (local_8c >> 0x10);
    if (0xff < (ushort)uVar26) {
      uVar26 = 0xff;
    }
    uVar23 = ((int)((uVar21 >> 8 & 0xff) * (local_90 >> 0x10 & 0xffffU)) >> 8) + (local_9c >> 0x10);
    if (0xff < (ushort)uVar23) {
      uVar23 = 0xff;
    }
    local_78 = ((int)((uVar21 & 0xff) * (local_94 >> 0x10 & 0xffffU)) >> 8) + (local_98 >> 0x10);
    if (0xff < (ushort)local_78) {
      local_78 = 0xff;
    }
    iVar17 = (int)sVar3;
    iVar13 = 0x100 - iVar17;
    iVar14 = 0x100 - local_48;
    *puVar35 = (((int)(((uVar26 & 0xffff) * iVar13 + (uVar30 >> 0x10) * iVar17 >> 8 & 0xffff) *
                       iVar14 + local_40 * local_48) >> 8 & 0xffffU) << 8 |
               (int)(((uVar23 & 0xffff) * iVar13 + (uVar30 >> 8 & 0xff) * iVar17 >> 8 & 0xffff) *
                     iVar14 + local_4c * local_48) >> 8 & 0xffffU) << 8 |
               (int)(((local_78 & 0xffff) * iVar13 + (uVar30 & 0xff) * iVar17 >> 8 & 0xffff) *
                     iVar14 + local_54 * local_48) >> 8 & 0xffffU;
    *puVar36 = uVar5;
  }
  iVar33 = iVar33 + iVar15;
  local_84 = local_84 + iVar6;
  local_90 = local_90 + iVar7;
  local_94 = local_94 + iVar8;
  puVar36 = puVar36 + 1;
  local_8c = local_8c + iVar9;
  local_9c = local_9c + iVar10;
  local_98 = local_98 + iVar11;
  local_88 = local_88 + iVar16;
  local_7c = local_7c + iVar12;
  puVar35 = puVar35 + 1;
LAB_00739e29:
  uVar5 = (ushort)((uint)iVar33 >> 0x10);
  if (uVar5 < *puVar36) {
    uVar21 = *(uint *)((iVar32 << 2 & local_88 >> 0x12 |
                       (local_7c >> 0x14 & uVar27) << (bVar20 & 0x1f)) + iVar31);
    uVar30 = *puVar35;
    uVar26 = ((int)((local_84 >> 0x10 & 0xffffU) * (uVar21 >> 0x10)) >> 8) + (local_8c >> 0x10);
    if (0xff < (ushort)uVar26) {
      uVar26 = 0xff;
    }
    uVar23 = ((int)((uVar21 >> 8 & 0xff) * (local_90 >> 0x10 & 0xffffU)) >> 8) + (local_9c >> 0x10);
    if (0xff < (ushort)uVar23) {
      uVar23 = 0xff;
    }
    local_78 = ((int)((uVar21 & 0xff) * (local_94 >> 0x10 & 0xffffU)) >> 8) + (local_98 >> 0x10);
    if (0xff < (ushort)local_78) {
      local_78 = 0xff;
    }
    iVar17 = (int)sVar3;
    iVar13 = 0x100 - iVar17;
    iVar14 = 0x100 - local_48;
    *puVar35 = (((int)(((uVar26 & 0xffff) * iVar13 + (uVar30 >> 0x10) * iVar17 >> 8 & 0xffff) *
                       iVar14 + local_40 * local_48) >> 8 & 0xffffU) << 8 |
               (int)(((uVar23 & 0xffff) * iVar13 + (uVar30 >> 8 & 0xff) * iVar17 >> 8 & 0xffff) *
                     iVar14 + local_4c * local_48) >> 8 & 0xffffU) << 8 |
               (int)(((local_78 & 0xffff) * iVar13 + (uVar30 & 0xff) * iVar17 >> 8 & 0xffff) *
                     iVar14 + local_54 * local_48) >> 8 & 0xffffU;
    *puVar36 = uVar5;
  }
  iVar33 = iVar33 + iVar15;
  local_84 = local_84 + iVar6;
  local_90 = local_90 + iVar7;
  local_94 = local_94 + iVar8;
  puVar36 = puVar36 + 1;
  local_8c = local_8c + iVar9;
  local_9c = local_9c + iVar10;
  local_98 = local_98 + iVar11;
  local_88 = local_88 + iVar16;
  local_7c = local_7c + iVar12;
  puVar35 = puVar35 + 1;
LAB_0073a09f:
  uVar5 = (ushort)((uint)iVar33 >> 0x10);
  if (uVar5 < *puVar36) {
    uVar21 = *puVar35;
    uVar27 = *(uint *)((iVar32 * 4 & local_88 >> 0x12 |
                       (local_7c >> 0x14 & uVar27) << (bVar20 & 0x1f)) + iVar31);
    uVar30 = ((int)((local_84 >> 0x10 & 0xffffU) * (uVar27 >> 0x10)) >> 8) + (local_8c >> 0x10);
    if (0xff < (ushort)uVar30) {
      uVar30 = 0xff;
    }
    uVar26 = ((int)((uVar27 >> 8 & 0xff) * (local_90 >> 0x10 & 0xffffU)) >> 8) + (local_9c >> 0x10);
    if (0xff < (ushort)uVar26) {
      uVar26 = 0xff;
    }
    uVar27 = ((int)((uVar27 & 0xff) * (local_94 >> 0x10 & 0xffffU)) >> 8) + (local_98 >> 0x10);
    if (0xff < (ushort)uVar27) {
      uVar27 = 0xff;
    }
    iVar31 = 0x100 - sVar3;
    iVar32 = 0x100 - local_48;
    *puVar35 = (((int)(((uVar30 & 0xffff) * iVar31 + (uVar21 >> 0x10) * (int)sVar3 >> 8 & 0xffff) *
                       iVar32 + local_40 * local_48) >> 8 & 0xffffU) << 8 |
               (int)(((uVar26 & 0xffff) * iVar31 + (uVar21 >> 8 & 0xff) * (int)sVar3 >> 8 & 0xffff)
                     * iVar32 + local_4c * local_48) >> 8 & 0xffffU) << 8 |
               (int)(((uVar27 & 0xffff) * iVar31 + (uVar21 & 0xff) * (int)sVar3 >> 8 & 0xffff) *
                     iVar32 + local_54 * local_48) >> 8 & 0xffffU;
    *puVar36 = uVar5;
  }
switchD_00739172_default:
  return;
}


