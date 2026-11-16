
/* ==== FUN_0072bdf0 @ 0072bdf0 ==== 
 * signature: undefined __thiscall FUN_0072bdf0(void * this, int param_1, int param_2)
 * body: 0072bdf0-0072dea6
 */

void __thiscall FUN_0072bdf0(void *this,int param_1,int param_2)

{
  uint *puVar1;
  ushort *puVar2;
  short sVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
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
  int iVar22;
  byte bVar23;
  uint uVar24;
  int iVar25;
  int iVar26;
  int iVar27;
  uint uVar28;
  int iVar29;
  uint uVar30;
  int iVar31;
  int iVar32;
  ushort *puVar33;
  uint *puVar34;
  uint uVar35;
  longlong lVar36;
  uint local_98;
  uint local_94;
  int local_8c;
  int local_88;
  int local_84;
  int local_80;
  int local_7c;
  int local_78;
  uint local_74;
  uint local_70;
  int local_20;
  int local_18;
  int local_10;
  
  iVar22 = *(int *)((int)this + 0x18);
  iVar4 = *(int *)((int)this + 0x1c);
  uVar5 = *(uint *)((int)this + 0x20);
  uVar6 = *(undefined4 *)((int)this + 0x24);
  lVar36 = __ftol();
  iVar31 = (int)lVar36;
  lVar36 = __ftol();
  uVar24 = (int)lVar36 - iVar31;
  if (uVar24 == 0) {
    return;
  }
  local_80 = *(int *)(param_1 + 0x2c);
  sVar3 = *(short *)((int)this + 0x28);
  local_7c = *(int *)(param_1 + 0x30);
  local_78 = *(int *)(param_1 + 0x34);
  local_84 = *(int *)(param_1 + 0x38);
  iVar32 = *(int *)(param_1 + 0x24);
  iVar8 = (*(int *)(param_2 + 0x24) - iVar32) / (int)uVar24;
  local_88 = *(int *)(param_1 + 0x28);
  iVar9 = (*(int *)(param_2 + 0x28) - local_88) / (int)uVar24;
  iVar10 = (*(int *)(param_2 + 0x2c) - local_80) / (int)uVar24;
  iVar11 = (*(int *)(param_2 + 0x30) - local_7c) / (int)uVar24;
  iVar12 = (*(int *)(param_2 + 0x34) - local_78) / (int)uVar24;
  iVar13 = (*(int *)(param_2 + 0x38) - local_84) / (int)uVar24;
  puVar34 = (uint *)(*(int *)this + iVar31 * 4);
  local_20 = *(int *)(param_1 + 0x1c);
  local_10 = *(int *)(param_1 + 0x18);
  local_18 = *(int *)(param_1 + 0x20);
  local_8c = *(int *)(param_1 + 0x54);
  iVar14 = (*(int *)(param_2 + 0x18) - local_10) / (int)uVar24;
  iVar15 = (*(int *)(param_2 + 0x1c) - local_20) / (int)uVar24;
  iVar16 = (*(int *)(param_2 + 0x20) - local_18) / (int)uVar24;
  iVar17 = (*(int *)(param_2 + 0x54) - local_8c) / (int)uVar24;
  puVar33 = (ushort *)(*(int *)((int)this + 0x10) + iVar31 * 2);
  puVar2 = puVar33 + uVar24;
  if (puVar33 == puVar2) {
    return;
  }
  do {
    if ((ushort)((uint)local_8c >> 0x10) < *puVar33) break;
    local_8c = local_8c + iVar17;
    local_10 = local_10 + iVar14;
    local_20 = local_20 + iVar15;
    puVar33 = puVar33 + 1;
    local_18 = local_18 + iVar16;
    uVar24 = uVar24 - 1;
    puVar34 = puVar34 + 1;
  } while (puVar33 != puVar2);
  if (puVar33 == puVar2) {
    return;
  }
  iVar15 = iVar15 * 8;
  puVar1 = puVar34 + (uVar24 & 0xfffffff8);
  iVar16 = iVar16 * 8;
  iVar14 = iVar14 * 8;
  bVar23 = (byte)uVar6;
  iVar31 = local_10 / (local_18 >> 9) << 0x12;
  iVar27 = local_20 / (local_18 >> 9) << 0x12;
  while( true ) {
    uVar7 = (ushort)((uint)local_8c >> 0x10);
    if (puVar34 == puVar1) break;
    local_10 = local_10 + iVar14;
    local_20 = local_20 + iVar15;
    local_18 = local_18 + iVar16;
    iVar18 = (local_10 / (local_18 >> 9)) * 0x40000;
    iVar19 = (local_20 / (local_18 >> 9)) * 0x40000;
    iVar20 = iVar18 - iVar31 >> 3;
    iVar25 = iVar19 - iVar27 >> 3;
    if (uVar7 < *puVar33) {
      uVar30 = *puVar34;
      uVar35 = *(uint *)((iVar31 >> 0x12 & iVar4 * 4 | (iVar27 >> 0x14 & uVar5) << (bVar23 & 0x1f))
                        + iVar22);
      uVar21 = ((int)((iVar32 >> 0x10 & 0xffffU) * (uVar35 >> 0x10)) >> 8) + (local_7c >> 0x10);
      if (0xff < (ushort)uVar21) {
        uVar21 = 0xff;
      }
      local_70 = ((int)((uVar35 >> 8 & 0xff) * (local_88 >> 0x10 & 0xffffU)) >> 8) +
                 (local_78 >> 0x10);
      if (0xff < (ushort)local_70) {
        local_70 = 0xff;
      }
      local_98 = ((int)((uVar35 & 0xff) * (local_80 >> 0x10 & 0xffffU)) >> 8) + (local_84 >> 0x10);
      if (0xff < (ushort)local_98) {
        local_98 = 0xff;
      }
      iVar26 = (int)sVar3;
      iVar29 = 0x100 - iVar26;
      *puVar34 = (((uVar21 & 0xffff) * iVar29 + (uVar30 >> 0x10) * iVar26 >> 8 & 0xffff) << 8 |
                 (uVar30 >> 8 & 0xff) * iVar26 + (local_70 & 0xffff) * iVar29 >> 8 & 0xffff) << 8 |
                 (local_98 & 0xffff) * iVar29 + (uVar30 & 0xff) * iVar26 >> 8 & 0xffff;
      *puVar33 = uVar7;
    }
    uVar7 = (ushort)((uint)(local_8c + iVar17) >> 0x10);
    if (uVar7 < puVar33[1]) {
      uVar30 = *(uint *)((iVar31 + iVar20 >> 0x12 & iVar4 * 4 |
                         (iVar27 + iVar25 >> 0x14 & uVar5) << (bVar23 & 0x1f)) + iVar22);
      uVar35 = puVar34[1];
      uVar21 = ((int)((iVar32 + iVar8 >> 0x10 & 0xffffU) * (uVar30 >> 0x10)) >> 8) +
               (local_7c + iVar11 >> 0x10);
      if (0xff < (ushort)uVar21) {
        uVar21 = 0xff;
      }
      local_98 = ((int)((uVar30 >> 8 & 0xff) * (local_88 + iVar9 >> 0x10 & 0xffffU)) >> 8) +
                 (local_78 + iVar12 >> 0x10);
      if (0xff < (ushort)local_98) {
        local_98 = 0xff;
      }
      local_70 = ((int)((uVar30 & 0xff) * (local_80 + iVar10 >> 0x10 & 0xffffU)) >> 8) +
                 (local_84 + iVar13 >> 0x10);
      if (0xff < (ushort)local_70) {
        local_70 = 0xff;
      }
      iVar26 = (int)sVar3;
      iVar29 = 0x100 - iVar26;
      puVar34[1] = (((uVar21 & 0xffff) * iVar29 + (uVar35 >> 0x10) * iVar26 >> 8 & 0xffff) << 8 |
                   (uVar35 >> 8 & 0xff) * iVar26 + (local_98 & 0xffff) * iVar29 >> 8 & 0xffff) << 8
                   | (local_70 & 0xffff) * iVar29 + (uVar35 & 0xff) * iVar26 >> 8 & 0xffff;
      puVar33[1] = uVar7;
    }
    iVar26 = iVar31 + iVar20 + iVar20;
    local_8c = local_8c + iVar17 + iVar17;
    iVar32 = iVar32 + iVar8 + iVar8;
    local_88 = local_88 + iVar9 + iVar9;
    local_80 = local_80 + iVar10 + iVar10;
    local_7c = local_7c + iVar11 + iVar11;
    local_78 = local_78 + iVar12 + iVar12;
    local_84 = local_84 + iVar13 + iVar13;
    iVar31 = iVar27 + iVar25 + iVar25;
    uVar7 = (ushort)((uint)local_8c >> 0x10);
    if (uVar7 < puVar33[2]) {
      uVar30 = *(uint *)((iVar26 >> 0x12 & iVar4 * 4 | (iVar31 >> 0x14 & uVar5) << (bVar23 & 0x1f))
                        + iVar22);
      uVar35 = puVar34[2];
      uVar21 = ((int)((iVar32 >> 0x10 & 0xffffU) * (uVar30 >> 0x10)) >> 8) + (local_7c >> 0x10);
      if (0xff < (ushort)uVar21) {
        uVar21 = 0xff;
      }
      local_98 = ((int)((uVar30 >> 8 & 0xff) * (local_88 >> 0x10 & 0xffffU)) >> 8) +
                 (local_78 >> 0x10);
      if (0xff < (ushort)local_98) {
        local_98 = 0xff;
      }
      local_70 = ((int)((uVar30 & 0xff) * (local_80 >> 0x10 & 0xffffU)) >> 8) + (local_84 >> 0x10);
      if (0xff < (ushort)local_70) {
        local_70 = 0xff;
      }
      iVar27 = (int)sVar3;
      iVar29 = 0x100 - iVar27;
      puVar34[2] = (((uVar21 & 0xffff) * iVar29 + (uVar35 >> 0x10) * iVar27 >> 8 & 0xffff) << 8 |
                   (uVar35 >> 8 & 0xff) * iVar27 + (local_98 & 0xffff) * iVar29 >> 8 & 0xffff) << 8
                   | (local_70 & 0xffff) * iVar29 + (uVar35 & 0xff) * iVar27 >> 8 & 0xffff;
      puVar33[2] = uVar7;
    }
    iVar26 = iVar26 + iVar20;
    local_8c = local_8c + iVar17;
    iVar32 = iVar32 + iVar8;
    local_88 = local_88 + iVar9;
    local_80 = local_80 + iVar10;
    local_7c = local_7c + iVar11;
    local_78 = local_78 + iVar12;
    local_84 = local_84 + iVar13;
    iVar31 = iVar31 + iVar25;
    uVar7 = (ushort)((uint)local_8c >> 0x10);
    if (uVar7 < puVar33[3]) {
      uVar30 = *(uint *)((iVar26 >> 0x12 & iVar4 * 4 | (iVar31 >> 0x14 & uVar5) << (bVar23 & 0x1f))
                        + iVar22);
      uVar35 = puVar34[3];
      uVar21 = ((int)((iVar32 >> 0x10 & 0xffffU) * (uVar30 >> 0x10)) >> 8) + (local_7c >> 0x10);
      if (0xff < (ushort)uVar21) {
        uVar21 = 0xff;
      }
      local_98 = ((int)((uVar30 >> 8 & 0xff) * (local_88 >> 0x10 & 0xffffU)) >> 8) +
                 (local_78 >> 0x10);
      if (0xff < (ushort)local_98) {
        local_98 = 0xff;
      }
      local_70 = ((int)((uVar30 & 0xff) * (local_80 >> 0x10 & 0xffffU)) >> 8) + (local_84 >> 0x10);
      if (0xff < (ushort)local_70) {
        local_70 = 0xff;
      }
      iVar27 = (int)sVar3;
      iVar29 = 0x100 - iVar27;
      puVar34[3] = (((uVar21 & 0xffff) * iVar29 + (uVar35 >> 0x10) * iVar27 >> 8 & 0xffff) << 8 |
                   (uVar35 >> 8 & 0xff) * iVar27 + (local_98 & 0xffff) * iVar29 >> 8 & 0xffff) << 8
                   | (local_70 & 0xffff) * iVar29 + (uVar35 & 0xff) * iVar27 >> 8 & 0xffff;
      puVar33[3] = uVar7;
    }
    iVar26 = iVar26 + iVar20;
    local_8c = local_8c + iVar17;
    iVar32 = iVar32 + iVar8;
    local_88 = local_88 + iVar9;
    local_80 = local_80 + iVar10;
    local_7c = local_7c + iVar11;
    local_78 = local_78 + iVar12;
    local_84 = local_84 + iVar13;
    iVar31 = iVar31 + iVar25;
    uVar7 = (ushort)((uint)local_8c >> 0x10);
    if (uVar7 < puVar33[4]) {
      uVar30 = *(uint *)((iVar26 >> 0x12 & iVar4 * 4 | (iVar31 >> 0x14 & uVar5) << (bVar23 & 0x1f))
                        + iVar22);
      uVar35 = puVar34[4];
      uVar21 = ((int)((iVar32 >> 0x10 & 0xffffU) * (uVar30 >> 0x10)) >> 8) + (local_7c >> 0x10);
      if (0xff < (ushort)uVar21) {
        uVar21 = 0xff;
      }
      local_98 = ((int)((uVar30 >> 8 & 0xff) * (local_88 >> 0x10 & 0xffffU)) >> 8) +
                 (local_78 >> 0x10);
      if (0xff < (ushort)local_98) {
        local_98 = 0xff;
      }
      local_70 = ((int)((uVar30 & 0xff) * (local_80 >> 0x10 & 0xffffU)) >> 8) + (local_84 >> 0x10);
      if (0xff < (ushort)local_70) {
        local_70 = 0xff;
      }
      iVar27 = (int)sVar3;
      iVar29 = 0x100 - iVar27;
      puVar34[4] = (((uVar21 & 0xffff) * iVar29 + (uVar35 >> 0x10) * iVar27 >> 8 & 0xffff) << 8 |
                   (uVar35 >> 8 & 0xff) * iVar27 + (local_98 & 0xffff) * iVar29 >> 8 & 0xffff) << 8
                   | (local_70 & 0xffff) * iVar29 + (uVar35 & 0xff) * iVar27 >> 8 & 0xffff;
      puVar33[4] = uVar7;
    }
    iVar26 = iVar26 + iVar20;
    local_8c = local_8c + iVar17;
    iVar32 = iVar32 + iVar8;
    local_88 = local_88 + iVar9;
    local_80 = local_80 + iVar10;
    local_7c = local_7c + iVar11;
    local_78 = local_78 + iVar12;
    local_84 = local_84 + iVar13;
    iVar31 = iVar31 + iVar25;
    uVar7 = (ushort)((uint)local_8c >> 0x10);
    if (uVar7 < puVar33[5]) {
      uVar30 = *(uint *)((iVar26 >> 0x12 & iVar4 * 4 | (iVar31 >> 0x14 & uVar5) << (bVar23 & 0x1f))
                        + iVar22);
      uVar35 = puVar34[5];
      uVar21 = ((int)((iVar32 >> 0x10 & 0xffffU) * (uVar30 >> 0x10)) >> 8) + (local_7c >> 0x10);
      if (0xff < (ushort)uVar21) {
        uVar21 = 0xff;
      }
      local_98 = ((int)((uVar30 >> 8 & 0xff) * (local_88 >> 0x10 & 0xffffU)) >> 8) +
                 (local_78 >> 0x10);
      if (0xff < (ushort)local_98) {
        local_98 = 0xff;
      }
      local_70 = ((int)((uVar30 & 0xff) * (local_80 >> 0x10 & 0xffffU)) >> 8) + (local_84 >> 0x10);
      if (0xff < (ushort)local_70) {
        local_70 = 0xff;
      }
      iVar27 = (int)sVar3;
      iVar29 = 0x100 - iVar27;
      puVar34[5] = (((uVar21 & 0xffff) * iVar29 + (uVar35 >> 0x10) * iVar27 >> 8 & 0xffff) << 8 |
                   (uVar35 >> 8 & 0xff) * iVar27 + (local_98 & 0xffff) * iVar29 >> 8 & 0xffff) << 8
                   | (local_70 & 0xffff) * iVar29 + (uVar35 & 0xff) * iVar27 >> 8 & 0xffff;
      puVar33[5] = uVar7;
    }
    iVar26 = iVar26 + iVar20;
    local_8c = local_8c + iVar17;
    iVar32 = iVar32 + iVar8;
    local_88 = local_88 + iVar9;
    local_80 = local_80 + iVar10;
    local_7c = local_7c + iVar11;
    local_78 = local_78 + iVar12;
    local_84 = local_84 + iVar13;
    iVar31 = iVar31 + iVar25;
    uVar7 = (ushort)((uint)local_8c >> 0x10);
    if (uVar7 < puVar33[6]) {
      uVar30 = *(uint *)((iVar26 >> 0x12 & iVar4 * 4 | (iVar31 >> 0x14 & uVar5) << (bVar23 & 0x1f))
                        + iVar22);
      uVar35 = puVar34[6];
      uVar21 = ((int)((iVar32 >> 0x10 & 0xffffU) * (uVar30 >> 0x10)) >> 8) + (local_7c >> 0x10);
      if (0xff < (ushort)uVar21) {
        uVar21 = 0xff;
      }
      local_98 = ((int)((uVar30 >> 8 & 0xff) * (local_88 >> 0x10 & 0xffffU)) >> 8) +
                 (local_78 >> 0x10);
      if (0xff < (ushort)local_98) {
        local_98 = 0xff;
      }
      local_70 = ((int)((uVar30 & 0xff) * (local_80 >> 0x10 & 0xffffU)) >> 8) + (local_84 >> 0x10);
      if (0xff < (ushort)local_70) {
        local_70 = 0xff;
      }
      iVar27 = (int)sVar3;
      iVar29 = 0x100 - iVar27;
      puVar34[6] = (((uVar21 & 0xffff) * iVar29 + (uVar35 >> 0x10) * iVar27 >> 8 & 0xffff) << 8 |
                   (uVar35 >> 8 & 0xff) * iVar27 + (local_98 & 0xffff) * iVar29 >> 8 & 0xffff) << 8
                   | (local_70 & 0xffff) * iVar29 + (uVar35 & 0xff) * iVar27 >> 8 & 0xffff;
      puVar33[6] = uVar7;
    }
    local_8c = local_8c + iVar17;
    iVar32 = iVar32 + iVar8;
    local_88 = local_88 + iVar9;
    local_80 = local_80 + iVar10;
    local_7c = local_7c + iVar11;
    local_78 = local_78 + iVar12;
    local_84 = local_84 + iVar13;
    uVar7 = (ushort)((uint)local_8c >> 0x10);
    if (uVar7 < puVar33[7]) {
      uVar30 = puVar34[7];
      uVar35 = *(uint *)((iVar26 + iVar20 >> 0x12 & iVar4 * 4 |
                         (iVar31 + iVar25 >> 0x14 & uVar5) << (bVar23 & 0x1f)) + iVar22);
      uVar21 = ((int)((iVar32 >> 0x10 & 0xffffU) * (uVar35 >> 0x10)) >> 8) + (local_7c >> 0x10);
      if (0xff < (ushort)uVar21) {
        uVar21 = 0xff;
      }
      uVar28 = ((int)((uVar35 >> 8 & 0xff) * (local_88 >> 0x10 & 0xffffU)) >> 8) +
               (local_78 >> 0x10);
      if (0xff < (ushort)uVar28) {
        uVar28 = 0xff;
      }
      uVar35 = ((int)((uVar35 & 0xff) * (local_80 >> 0x10 & 0xffffU)) >> 8) + (local_84 >> 0x10);
      if (0xff < (ushort)uVar35) {
        uVar35 = 0xff;
      }
      iVar31 = 0x100 - sVar3;
      puVar34[7] = (((uVar21 & 0xffff) * iVar31 + (uVar30 >> 0x10) * (int)sVar3 >> 8 & 0xffff) << 8
                   | (uVar30 >> 8 & 0xff) * (int)sVar3 + (uVar28 & 0xffff) * iVar31 >> 8 & 0xffff)
                   << 8 | (uVar35 & 0xffff) * iVar31 + (uVar30 & 0xff) * (int)sVar3 >> 8 & 0xffff;
      puVar33[7] = uVar7;
    }
    local_8c = local_8c + iVar17;
    iVar32 = iVar32 + iVar8;
    local_80 = local_80 + iVar10;
    local_88 = local_88 + iVar9;
    local_7c = local_7c + iVar11;
    local_78 = local_78 + iVar12;
    puVar34 = puVar34 + 8;
    local_84 = local_84 + iVar13;
    puVar33 = puVar33 + 8;
    iVar31 = iVar18;
    iVar27 = iVar19;
  }
  uVar24 = uVar24 & 7;
  if (uVar24 == 0) {
    return;
  }
  iVar16 = (int)(local_18 + (iVar16 >> 3) * uVar24) >> 9;
  iVar14 = (((int)((iVar14 >> 3) * uVar24 + local_10) / iVar16) * 0x40000 - iVar31) / (int)uVar24;
  iVar15 = (((int)((iVar15 >> 3) * uVar24 + local_20) / iVar16) * 0x40000 - iVar27) / (int)uVar24;
  switch(uVar24) {
  case 1:
    goto LAB_0072dd34;
  case 2:
    goto LAB_0072db1e;
  case 3:
    goto LAB_0072d904;
  case 4:
    goto LAB_0072d6ea;
  case 5:
    goto LAB_0072d4d0;
  case 6:
    break;
  case 7:
    if (uVar7 < *puVar33) {
      uVar24 = *(uint *)((iVar31 >> 0x12 & iVar4 * 4 | (iVar27 >> 0x14 & uVar5) << (bVar23 & 0x1f))
                        + iVar22);
      uVar30 = *puVar34;
      uVar35 = ((int)((iVar32 >> 0x10 & 0xffffU) * (uVar24 >> 0x10)) >> 8) + (local_7c >> 0x10);
      if (0xff < (ushort)uVar35) {
        uVar35 = 0xff;
      }
      uVar21 = ((int)((uVar24 >> 8 & 0xff) * (local_88 >> 0x10 & 0xffffU)) >> 8) +
               (local_78 >> 0x10);
      if (0xff < (ushort)uVar21) {
        uVar21 = 0xff;
      }
      local_98 = ((int)((uVar24 & 0xff) * (local_80 >> 0x10 & 0xffffU)) >> 8) + (local_84 >> 0x10);
      if (0xff < (ushort)local_98) {
        local_98 = 0xff;
      }
      iVar18 = (int)sVar3;
      iVar16 = 0x100 - iVar18;
      *puVar34 = (((uVar35 & 0xffff) * iVar16 + (uVar30 >> 0x10) * iVar18 >> 8 & 0xffff) << 8 |
                 (uVar30 >> 8 & 0xff) * iVar18 + (uVar21 & 0xffff) * iVar16 >> 8 & 0xffff) << 8 |
                 (uVar30 & 0xff) * (int)sVar3 + (local_98 & 0xffff) * iVar16 >> 8 & 0xffff;
      *puVar33 = uVar7;
    }
    local_8c = local_8c + iVar17;
    local_88 = local_88 + iVar9;
    local_80 = local_80 + iVar10;
    iVar32 = iVar32 + iVar8;
    local_7c = local_7c + iVar11;
    local_78 = local_78 + iVar12;
    local_84 = local_84 + iVar13;
    iVar31 = iVar14 + iVar31;
    puVar33 = puVar33 + 1;
    puVar34 = puVar34 + 1;
    iVar27 = iVar15 + iVar27;
    break;
  default:
    goto switchD_0072d0a3_default;
  }
  uVar7 = (ushort)((uint)local_8c >> 0x10);
  if (uVar7 < *puVar33) {
    uVar24 = *(uint *)((iVar31 >> 0x12 & iVar4 << 2 | (iVar27 >> 0x14 & uVar5) << (bVar23 & 0x1f)) +
                      iVar22);
    uVar30 = *puVar34;
    uVar35 = ((int)((iVar32 >> 0x10 & 0xffffU) * (uVar24 >> 0x10)) >> 8) + (local_7c >> 0x10);
    if (0xff < (ushort)uVar35) {
      uVar35 = 0xff;
    }
    local_74 = ((int)((uVar24 >> 8 & 0xff) * (local_88 >> 0x10 & 0xffffU)) >> 8) +
               (local_78 >> 0x10);
    if (0xff < (ushort)local_74) {
      local_74 = 0xff;
    }
    local_98 = ((int)((uVar24 & 0xff) * (local_80 >> 0x10 & 0xffffU)) >> 8) + (local_84 >> 0x10);
    if (0xff < (ushort)local_98) {
      local_98 = 0xff;
    }
    iVar16 = 0x100 - sVar3;
    *puVar34 = (((uVar30 >> 0x10) * (int)sVar3 + (uVar35 & 0xffff) * iVar16 >> 8 & 0xffff) << 8 |
               (uVar30 >> 8 & 0xff) * (int)sVar3 + (local_74 & 0xffff) * iVar16 >> 8 & 0xffff) << 8
               | (uVar30 & 0xff) * (int)sVar3 + (local_98 & 0xffff) * iVar16 >> 8 & 0xffff;
    *puVar33 = uVar7;
  }
  local_8c = local_8c + iVar17;
  iVar32 = iVar32 + iVar8;
  local_88 = local_88 + iVar9;
  local_80 = local_80 + iVar10;
  local_7c = local_7c + iVar11;
  local_78 = local_78 + iVar12;
  local_84 = local_84 + iVar13;
  iVar27 = iVar27 + iVar15;
  puVar33 = puVar33 + 1;
  iVar31 = iVar31 + iVar14;
  puVar34 = puVar34 + 1;
LAB_0072d4d0:
  uVar7 = (ushort)((uint)local_8c >> 0x10);
  if (uVar7 < *puVar33) {
    uVar24 = *(uint *)((iVar31 >> 0x12 & iVar4 << 2 | (iVar27 >> 0x14 & uVar5) << (bVar23 & 0x1f)) +
                      iVar22);
    uVar30 = *puVar34;
    uVar35 = ((int)((iVar32 >> 0x10 & 0xffffU) * (uVar24 >> 0x10)) >> 8) + (local_7c >> 0x10);
    if (0xff < (ushort)uVar35) {
      uVar35 = 0xff;
    }
    local_74 = ((int)((uVar24 >> 8 & 0xff) * (local_88 >> 0x10 & 0xffffU)) >> 8) +
               (local_78 >> 0x10);
    if (0xff < (ushort)local_74) {
      local_74 = 0xff;
    }
    local_98 = ((int)((uVar24 & 0xff) * (local_80 >> 0x10 & 0xffffU)) >> 8) + (local_84 >> 0x10);
    if (0xff < (ushort)local_98) {
      local_98 = 0xff;
    }
    iVar16 = 0x100 - sVar3;
    *puVar34 = (((uVar30 >> 0x10) * (int)sVar3 + (uVar35 & 0xffff) * iVar16 >> 8 & 0xffff) << 8 |
               (uVar30 >> 8 & 0xff) * (int)sVar3 + (local_74 & 0xffff) * iVar16 >> 8 & 0xffff) << 8
               | (uVar30 & 0xff) * (int)sVar3 + (local_98 & 0xffff) * iVar16 >> 8 & 0xffff;
    *puVar33 = uVar7;
  }
  local_8c = local_8c + iVar17;
  iVar32 = iVar32 + iVar8;
  local_88 = local_88 + iVar9;
  local_80 = local_80 + iVar10;
  local_7c = local_7c + iVar11;
  local_78 = local_78 + iVar12;
  local_84 = local_84 + iVar13;
  iVar27 = iVar27 + iVar15;
  puVar33 = puVar33 + 1;
  iVar31 = iVar31 + iVar14;
  puVar34 = puVar34 + 1;
LAB_0072d6ea:
  uVar7 = (ushort)((uint)local_8c >> 0x10);
  if (uVar7 < *puVar33) {
    uVar24 = *(uint *)((iVar31 >> 0x12 & iVar4 << 2 | (iVar27 >> 0x14 & uVar5) << (bVar23 & 0x1f)) +
                      iVar22);
    uVar30 = *puVar34;
    uVar35 = ((int)((iVar32 >> 0x10 & 0xffffU) * (uVar24 >> 0x10)) >> 8) + (local_7c >> 0x10);
    if (0xff < (ushort)uVar35) {
      uVar35 = 0xff;
    }
    local_74 = ((int)((uVar24 >> 8 & 0xff) * (local_88 >> 0x10 & 0xffffU)) >> 8) +
               (local_78 >> 0x10);
    if (0xff < (ushort)local_74) {
      local_74 = 0xff;
    }
    local_98 = ((int)((uVar24 & 0xff) * (local_80 >> 0x10 & 0xffffU)) >> 8) + (local_84 >> 0x10);
    if (0xff < (ushort)local_98) {
      local_98 = 0xff;
    }
    iVar16 = 0x100 - sVar3;
    *puVar34 = (((uVar30 >> 0x10) * (int)sVar3 + (uVar35 & 0xffff) * iVar16 >> 8 & 0xffff) << 8 |
               (uVar30 >> 8 & 0xff) * (int)sVar3 + (local_74 & 0xffff) * iVar16 >> 8 & 0xffff) << 8
               | (uVar30 & 0xff) * (int)sVar3 + (local_98 & 0xffff) * iVar16 >> 8 & 0xffff;
    *puVar33 = uVar7;
  }
  local_8c = local_8c + iVar17;
  iVar32 = iVar32 + iVar8;
  local_88 = local_88 + iVar9;
  local_80 = local_80 + iVar10;
  local_7c = local_7c + iVar11;
  local_78 = local_78 + iVar12;
  local_84 = local_84 + iVar13;
  iVar27 = iVar27 + iVar15;
  puVar33 = puVar33 + 1;
  iVar31 = iVar31 + iVar14;
  puVar34 = puVar34 + 1;
LAB_0072d904:
  uVar7 = (ushort)((uint)local_8c >> 0x10);
  if (uVar7 < *puVar33) {
    uVar24 = *(uint *)((iVar31 >> 0x12 & iVar4 << 2 | (iVar27 >> 0x14 & uVar5) << (bVar23 & 0x1f)) +
                      iVar22);
    uVar30 = *puVar34;
    uVar35 = ((int)((iVar32 >> 0x10 & 0xffffU) * (uVar24 >> 0x10)) >> 8) + (local_7c >> 0x10);
    if (0xff < (ushort)uVar35) {
      uVar35 = 0xff;
    }
    local_74 = ((int)((uVar24 >> 8 & 0xff) * (local_88 >> 0x10 & 0xffffU)) >> 8) +
               (local_78 >> 0x10);
    if (0xff < (ushort)local_74) {
      local_74 = 0xff;
    }
    local_98 = ((int)((uVar24 & 0xff) * (local_80 >> 0x10 & 0xffffU)) >> 8) + (local_84 >> 0x10);
    if (0xff < (ushort)local_98) {
      local_98 = 0xff;
    }
    iVar16 = 0x100 - sVar3;
    *puVar34 = (((uVar30 >> 0x10) * (int)sVar3 + (uVar35 & 0xffff) * iVar16 >> 8 & 0xffff) << 8 |
               (uVar30 >> 8 & 0xff) * (int)sVar3 + (local_74 & 0xffff) * iVar16 >> 8 & 0xffff) << 8
               | (uVar30 & 0xff) * (int)sVar3 + (local_98 & 0xffff) * iVar16 >> 8 & 0xffff;
    *puVar33 = uVar7;
  }
  local_8c = local_8c + iVar17;
  iVar32 = iVar32 + iVar8;
  local_88 = local_88 + iVar9;
  local_80 = local_80 + iVar10;
  local_7c = local_7c + iVar11;
  local_78 = local_78 + iVar12;
  local_84 = local_84 + iVar13;
  iVar27 = iVar27 + iVar15;
  puVar33 = puVar33 + 1;
  iVar31 = iVar31 + iVar14;
  puVar34 = puVar34 + 1;
LAB_0072db1e:
  uVar7 = (ushort)((uint)local_8c >> 0x10);
  if (uVar7 < *puVar33) {
    uVar24 = *(uint *)((iVar31 >> 0x12 & iVar4 << 2 | (iVar27 >> 0x14 & uVar5) << (bVar23 & 0x1f)) +
                      iVar22);
    uVar30 = *puVar34;
    uVar35 = ((int)((iVar32 >> 0x10 & 0xffffU) * (uVar24 >> 0x10)) >> 8) + (local_7c >> 0x10);
    if (0xff < (ushort)uVar35) {
      uVar35 = 0xff;
    }
    local_74 = ((int)((uVar24 >> 8 & 0xff) * (local_88 >> 0x10 & 0xffffU)) >> 8) +
               (local_78 >> 0x10);
    if (0xff < (ushort)local_74) {
      local_74 = 0xff;
    }
    local_98 = ((int)((uVar24 & 0xff) * (local_80 >> 0x10 & 0xffffU)) >> 8) + (local_84 >> 0x10);
    if (0xff < (ushort)local_98) {
      local_98 = 0xff;
    }
    iVar16 = 0x100 - sVar3;
    *puVar34 = (((uVar30 >> 0x10) * (int)sVar3 + (uVar35 & 0xffff) * iVar16 >> 8 & 0xffff) << 8 |
               (uVar30 >> 8 & 0xff) * (int)sVar3 + (local_74 & 0xffff) * iVar16 >> 8 & 0xffff) << 8
               | (uVar30 & 0xff) * (int)sVar3 + (local_98 & 0xffff) * iVar16 >> 8 & 0xffff;
    *puVar33 = uVar7;
  }
  local_8c = local_8c + iVar17;
  iVar32 = iVar32 + iVar8;
  local_88 = local_88 + iVar9;
  local_80 = local_80 + iVar10;
  local_7c = local_7c + iVar11;
  local_78 = local_78 + iVar12;
  local_84 = local_84 + iVar13;
  puVar33 = puVar33 + 1;
  iVar31 = iVar31 + iVar14;
  iVar27 = iVar27 + iVar15;
  puVar34 = puVar34 + 1;
LAB_0072dd34:
  uVar7 = (ushort)((uint)local_8c >> 0x10);
  if (uVar7 < *puVar33) {
    uVar24 = *puVar34;
    uVar5 = *(uint *)((iVar31 >> 0x12 & iVar4 << 2 | (iVar27 >> 0x14 & uVar5) << (bVar23 & 0x1f)) +
                     iVar22);
    uVar30 = ((int)((iVar32 >> 0x10 & 0xffffU) * (uVar5 >> 0x10)) >> 8) + (local_7c >> 0x10);
    if (0xff < (ushort)uVar30) {
      uVar30 = 0xff;
    }
    uVar35 = ((int)((uVar5 >> 8 & 0xff) * (local_88 >> 0x10 & 0xffffU)) >> 8) + (local_78 >> 0x10);
    if (0xff < (ushort)uVar35) {
      uVar35 = 0xff;
    }
    local_94 = ((int)((uVar5 & 0xff) * (local_80 >> 0x10 & 0xffffU)) >> 8) + (local_84 >> 0x10);
    if (0xff < (ushort)local_94) {
      local_94 = 0xff;
    }
    iVar22 = 0x100 - sVar3;
    *puVar34 = (((uVar24 >> 0x10) * (int)sVar3 + (uVar30 & 0xffff) * iVar22 >> 8 & 0xffff) << 8 |
               (uVar24 >> 8 & 0xff) * (int)sVar3 + (uVar35 & 0xffff) * iVar22 >> 8 & 0xffff) << 8 |
               (uVar24 & 0xff) * (int)sVar3 + (local_94 & 0xffff) * iVar22 >> 8 & 0xffff;
    *puVar33 = uVar7;
  }
switchD_0072d0a3_default:
  return;
}


