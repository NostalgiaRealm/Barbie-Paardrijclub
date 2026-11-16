
/* ==== FUN_005cdcb0 @ 005cdcb0 ==== 
 * signature: undefined __thiscall FUN_005cdcb0(void * this, int param_1, int param_2)
 * body: 005cdcb0-005cf95d
 */

void __thiscall FUN_005cdcb0(void *this,int param_1,int param_2)

{
  ushort *puVar1;
  ushort uVar2;
  ushort uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  ushort uVar10;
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
  int iVar21;
  int iVar22;
  int iVar23;
  uint uVar24;
  uint uVar25;
  byte bVar26;
  uint uVar27;
  int iVar28;
  int iVar29;
  uint uVar30;
  int iVar31;
  ushort *puVar32;
  int iVar33;
  uint uVar34;
  ushort *puVar35;
  int iVar36;
  longlong lVar37;
  longlong lVar38;
  uint local_94;
  uint local_90;
  int local_8c;
  int local_88;
  int local_84;
  int local_80;
  int local_7c;
  uint local_78;
  int local_70;
  uint local_24;
  int local_20;
  int local_10;
  
  iVar4 = *(int *)((int)this + 0x1c);
  iVar5 = *(int *)((int)this + 0x20);
  uVar25 = *(uint *)((int)this + 0x24);
  uVar6 = *(undefined4 *)((int)this + 0x28);
  lVar37 = __ftol();
  lVar38 = __ftol();
  uVar27 = (int)lVar38 - (int)lVar37;
  if (uVar27 == 0) {
    return;
  }
  local_80 = *(int *)(param_1 + 0x2c);
  local_84 = *(int *)(param_1 + 0x30);
  uVar2 = *(ushort *)((int)this + 0x18);
  local_88 = *(int *)(param_1 + 0x34);
  iVar29 = *(int *)(param_1 + 0x24);
  local_8c = *(int *)(param_1 + 0x38);
  local_7c = *(int *)(param_1 + 0x28);
  iVar11 = (*(int *)(param_2 + 0x24) - iVar29) / (int)uVar27;
  iVar12 = (*(int *)(param_2 + 0x28) - local_7c) / (int)uVar27;
  iVar13 = (*(int *)(param_2 + 0x2c) - local_80) / (int)uVar27;
  iVar14 = (*(int *)(param_2 + 0x30) - local_84) / (int)uVar27;
  iVar15 = (*(int *)(param_2 + 0x34) - local_88) / (int)uVar27;
  iVar16 = (*(int *)(param_2 + 0x38) - local_8c) / (int)uVar27;
  iVar7 = *(int *)((int)this + 0x2c);
  iVar8 = *(int *)((int)this + 0x34);
  local_78 = *(int *)(param_1 + 0x18);
  iVar9 = *(int *)((int)this + 0x30);
  iVar31 = (int)lVar37 * 2;
  local_10 = *(int *)(param_1 + 0x20);
  puVar32 = (ushort *)(*(int *)this + iVar31);
  local_20 = *(int *)(param_1 + 0x1c);
  iVar17 = (int)(*(int *)(param_2 + 0x18) - local_78) / (int)uVar27;
  iVar18 = (*(int *)(param_2 + 0x1c) - local_20) / (int)uVar27;
  iVar19 = (*(int *)(param_2 + 0x20) - local_10) / (int)uVar27;
  iVar36 = *(int *)(param_1 + 0x54);
  iVar20 = (*(int *)(param_2 + 0x54) - iVar36) / (int)uVar27;
  puVar35 = (ushort *)(*(int *)((int)this + 0x10) + iVar31);
  puVar1 = puVar35 + uVar27;
  if (puVar35 == puVar1) {
    return;
  }
  do {
    if ((ushort)((uint)iVar36 >> 0x10) < *puVar35) break;
    iVar36 = iVar36 + iVar20;
    local_78 = local_78 + iVar17;
    local_20 = local_20 + iVar18;
    puVar35 = puVar35 + 1;
    local_10 = local_10 + iVar19;
    uVar27 = uVar27 - 1;
    puVar32 = puVar32 + 1;
  } while (puVar35 != puVar1);
  if (puVar35 == puVar1) {
    return;
  }
  iVar18 = iVar18 * 8;
  iVar19 = iVar19 * 8;
  iVar17 = iVar17 * 8;
  puVar1 = puVar32 + (uVar27 & 0xfffffff8);
  bVar26 = (byte)uVar6;
  iVar31 = (int)local_78 / (local_10 >> 9) << 0x12;
  local_70 = local_20 / (local_10 >> 9) << 0x12;
  while( true ) {
    uVar10 = (ushort)((uint)iVar36 >> 0x10);
    if (puVar32 == puVar1) break;
    local_78 = local_78 + iVar17;
    local_20 = local_20 + iVar18;
    local_10 = local_10 + iVar19;
    iVar21 = ((int)local_78 / (local_10 >> 9)) * 0x40000;
    iVar28 = iVar21 - iVar31 >> 3;
    iVar22 = (local_20 / (local_10 >> 9)) * 0x40000;
    iVar23 = iVar22 - local_70 >> 3;
    if ((uVar10 < *puVar35) &&
       (uVar3 = *(ushort *)
                 ((iVar31 >> 0x13 & iVar5 * 2 | (local_70 >> 0x14 & uVar25) << (bVar26 & 0x1f)) +
                 iVar4), uVar3 != uVar2)) {
      local_90 = (uint)(byte)(&DAT_00818f58)[(local_7c >> 0x10) * 0x20 + ((uVar3 & 0x7c0) >> 6)];
      local_94 = (uint)(byte)(&DAT_00818f58)[(uVar3 & 0x1f) + (local_80 >> 0x10) * 0x20];
      uVar24 = (uint)(byte)(&DAT_00818f58)[(uint)(uVar3 >> 0xb) + (iVar29 >> 0x10) * 0x20] +
               (local_84 >> 0x10);
      if (0x1f < (ushort)uVar24) {
        uVar24 = 0x1f;
      }
      local_90 = local_90 + (local_88 >> 0x10);
      if (0x1f < (ushort)local_90) {
        local_90 = 0x1f;
      }
      local_94 = local_94 + (local_8c >> 0x10);
      if (0x1f < (ushort)local_94) {
        local_94 = 0x1f;
      }
      *puVar32 = ((ushort)*(byte *)((uVar24 & 0xffff) + iVar7) << 5 |
                 (ushort)*(byte *)((local_90 & 0xffff) + iVar9)) << 6 |
                 (ushort)*(byte *)((local_94 & 0xffff) + iVar8);
      *puVar35 = uVar10;
    }
    uVar10 = (ushort)((uint)(iVar36 + iVar20) >> 0x10);
    if ((uVar10 < puVar35[1]) &&
       (uVar3 = *(ushort *)
                 ((iVar31 + iVar28 >> 0x13 & iVar5 * 2 |
                  (local_70 + iVar23 >> 0x14 & uVar25) << (bVar26 & 0x1f)) + iVar4), uVar3 != uVar2)
       ) {
      local_90 = (uint)(byte)(&DAT_00818f58)
                             [(local_7c + iVar12 >> 0x10) * 0x20 + ((uVar3 & 0x7c0) >> 6)];
      local_94 = (uint)(byte)(&DAT_00818f58)[(uVar3 & 0x1f) + (local_80 + iVar13 >> 0x10) * 0x20];
      uVar24 = (uint)(byte)(&DAT_00818f58)[(uint)(uVar3 >> 0xb) + (iVar29 + iVar11 >> 0x10) * 0x20]
               + (local_84 + iVar14 >> 0x10);
      if (0x1f < (ushort)uVar24) {
        uVar24 = 0x1f;
      }
      local_90 = local_90 + (local_88 + iVar15 >> 0x10);
      if (0x1f < (ushort)local_90) {
        local_90 = 0x1f;
      }
      local_94 = local_94 + (local_8c + iVar16 >> 0x10);
      if (0x1f < (ushort)local_94) {
        local_94 = 0x1f;
      }
      puVar32[1] = ((ushort)*(byte *)((uVar24 & 0xffff) + iVar7) << 5 |
                   (ushort)*(byte *)((local_90 & 0xffff) + iVar9)) << 6 |
                   (ushort)*(byte *)((local_94 & 0xffff) + iVar8);
      puVar35[1] = uVar10;
    }
    iVar29 = iVar29 + iVar11 + iVar11;
    iVar36 = iVar36 + iVar20 + iVar20;
    local_7c = local_7c + iVar12 + iVar12;
    local_80 = local_80 + iVar13 + iVar13;
    local_84 = local_84 + iVar14 + iVar14;
    local_88 = local_88 + iVar15 + iVar15;
    local_8c = local_8c + iVar16 + iVar16;
    iVar31 = iVar31 + iVar28 + iVar28;
    iVar33 = local_70 + iVar23 + iVar23;
    uVar10 = (ushort)((uint)iVar36 >> 0x10);
    if ((uVar10 < puVar35[2]) &&
       (uVar3 = *(ushort *)
                 ((iVar31 >> 0x13 & iVar5 * 2 | (iVar33 >> 0x14 & uVar25) << (bVar26 & 0x1f)) +
                 iVar4), uVar3 != uVar2)) {
      local_90 = (uint)(byte)(&DAT_00818f58)[(local_7c >> 0x10) * 0x20 + ((uVar3 & 0x7c0) >> 6)];
      local_94 = (uint)(byte)(&DAT_00818f58)[(uVar3 & 0x1f) + (local_80 >> 0x10) * 0x20];
      uVar24 = (uint)(byte)(&DAT_00818f58)[(uint)(uVar3 >> 0xb) + (iVar29 >> 0x10) * 0x20] +
               (local_84 >> 0x10);
      if (0x1f < (ushort)uVar24) {
        uVar24 = 0x1f;
      }
      local_90 = local_90 + (local_88 >> 0x10);
      if (0x1f < (ushort)local_90) {
        local_90 = 0x1f;
      }
      local_94 = local_94 + (local_8c >> 0x10);
      if (0x1f < (ushort)local_94) {
        local_94 = 0x1f;
      }
      puVar32[2] = ((ushort)*(byte *)((uVar24 & 0xffff) + iVar7) << 5 |
                   (ushort)*(byte *)((local_90 & 0xffff) + iVar9)) << 6 |
                   (ushort)*(byte *)((local_94 & 0xffff) + iVar8);
      puVar35[2] = uVar10;
    }
    iVar29 = iVar29 + iVar11;
    iVar36 = iVar36 + iVar20;
    local_7c = local_7c + iVar12;
    local_80 = local_80 + iVar13;
    local_84 = local_84 + iVar14;
    local_88 = local_88 + iVar15;
    local_8c = local_8c + iVar16;
    iVar31 = iVar31 + iVar28;
    iVar33 = iVar33 + iVar23;
    uVar10 = (ushort)((uint)iVar36 >> 0x10);
    if ((uVar10 < puVar35[3]) &&
       (uVar3 = *(ushort *)
                 ((iVar31 >> 0x13 & iVar5 * 2 | (iVar33 >> 0x14 & uVar25) << (bVar26 & 0x1f)) +
                 iVar4), uVar3 != uVar2)) {
      local_90 = (uint)(byte)(&DAT_00818f58)[(local_7c >> 0x10) * 0x20 + ((uVar3 & 0x7c0) >> 6)];
      local_94 = (uint)(byte)(&DAT_00818f58)[(uVar3 & 0x1f) + (local_80 >> 0x10) * 0x20];
      uVar24 = (uint)(byte)(&DAT_00818f58)[(uint)(uVar3 >> 0xb) + (iVar29 >> 0x10) * 0x20] +
               (local_84 >> 0x10);
      if (0x1f < (ushort)uVar24) {
        uVar24 = 0x1f;
      }
      local_90 = local_90 + (local_88 >> 0x10);
      if (0x1f < (ushort)local_90) {
        local_90 = 0x1f;
      }
      local_94 = local_94 + (local_8c >> 0x10);
      if (0x1f < (ushort)local_94) {
        local_94 = 0x1f;
      }
      puVar32[3] = ((ushort)*(byte *)((uVar24 & 0xffff) + iVar7) << 5 |
                   (ushort)*(byte *)((local_90 & 0xffff) + iVar9)) << 6 |
                   (ushort)*(byte *)((local_94 & 0xffff) + iVar8);
      puVar35[3] = uVar10;
    }
    iVar29 = iVar29 + iVar11;
    iVar36 = iVar36 + iVar20;
    local_7c = local_7c + iVar12;
    local_80 = local_80 + iVar13;
    local_84 = local_84 + iVar14;
    local_88 = local_88 + iVar15;
    local_8c = local_8c + iVar16;
    iVar31 = iVar31 + iVar28;
    iVar33 = iVar33 + iVar23;
    uVar10 = (ushort)((uint)iVar36 >> 0x10);
    if ((uVar10 < puVar35[4]) &&
       (uVar3 = *(ushort *)
                 ((iVar31 >> 0x13 & iVar5 * 2 | (iVar33 >> 0x14 & uVar25) << (bVar26 & 0x1f)) +
                 iVar4), uVar3 != uVar2)) {
      local_90 = (uint)(byte)(&DAT_00818f58)[(local_7c >> 0x10) * 0x20 + ((uVar3 & 0x7c0) >> 6)];
      local_94 = (uint)(byte)(&DAT_00818f58)[(uVar3 & 0x1f) + (local_80 >> 0x10) * 0x20];
      uVar24 = (uint)(byte)(&DAT_00818f58)[(uint)(uVar3 >> 0xb) + (iVar29 >> 0x10) * 0x20] +
               (local_84 >> 0x10);
      if (0x1f < (ushort)uVar24) {
        uVar24 = 0x1f;
      }
      local_90 = local_90 + (local_88 >> 0x10);
      if (0x1f < (ushort)local_90) {
        local_90 = 0x1f;
      }
      local_94 = local_94 + (local_8c >> 0x10);
      if (0x1f < (ushort)local_94) {
        local_94 = 0x1f;
      }
      puVar32[4] = ((ushort)*(byte *)((uVar24 & 0xffff) + iVar7) << 5 |
                   (ushort)*(byte *)((local_90 & 0xffff) + iVar9)) << 6 |
                   (ushort)*(byte *)((local_94 & 0xffff) + iVar8);
      puVar35[4] = uVar10;
    }
    iVar29 = iVar29 + iVar11;
    iVar36 = iVar36 + iVar20;
    local_7c = local_7c + iVar12;
    local_80 = local_80 + iVar13;
    local_84 = local_84 + iVar14;
    local_88 = local_88 + iVar15;
    local_8c = local_8c + iVar16;
    iVar31 = iVar31 + iVar28;
    iVar33 = iVar33 + iVar23;
    uVar10 = (ushort)((uint)iVar36 >> 0x10);
    if ((uVar10 < puVar35[5]) &&
       (uVar3 = *(ushort *)
                 ((iVar31 >> 0x13 & iVar5 * 2 | (iVar33 >> 0x14 & uVar25) << (bVar26 & 0x1f)) +
                 iVar4), uVar3 != uVar2)) {
      local_90 = (uint)(byte)(&DAT_00818f58)[(local_7c >> 0x10) * 0x20 + ((uVar3 & 0x7c0) >> 6)];
      local_94 = (uint)(byte)(&DAT_00818f58)[(uVar3 & 0x1f) + (local_80 >> 0x10) * 0x20];
      uVar24 = (uint)(byte)(&DAT_00818f58)[(uint)(uVar3 >> 0xb) + (iVar29 >> 0x10) * 0x20] +
               (local_84 >> 0x10);
      if (0x1f < (ushort)uVar24) {
        uVar24 = 0x1f;
      }
      local_90 = local_90 + (local_88 >> 0x10);
      if (0x1f < (ushort)local_90) {
        local_90 = 0x1f;
      }
      local_94 = local_94 + (local_8c >> 0x10);
      if (0x1f < (ushort)local_94) {
        local_94 = 0x1f;
      }
      puVar32[5] = ((ushort)*(byte *)((uVar24 & 0xffff) + iVar7) << 5 |
                   (ushort)*(byte *)((local_90 & 0xffff) + iVar9)) << 6 |
                   (ushort)*(byte *)((local_94 & 0xffff) + iVar8);
      puVar35[5] = uVar10;
    }
    iVar29 = iVar29 + iVar11;
    iVar36 = iVar36 + iVar20;
    local_7c = local_7c + iVar12;
    local_80 = local_80 + iVar13;
    local_84 = local_84 + iVar14;
    local_88 = local_88 + iVar15;
    local_8c = local_8c + iVar16;
    iVar31 = iVar31 + iVar28;
    iVar33 = iVar33 + iVar23;
    uVar10 = (ushort)((uint)iVar36 >> 0x10);
    if ((uVar10 < puVar35[6]) &&
       (uVar3 = *(ushort *)
                 ((iVar31 >> 0x13 & iVar5 * 2 | (iVar33 >> 0x14 & uVar25) << (bVar26 & 0x1f)) +
                 iVar4), uVar3 != uVar2)) {
      local_90 = (uint)(byte)(&DAT_00818f58)[(local_7c >> 0x10) * 0x20 + ((uVar3 & 0x7c0) >> 6)];
      local_94 = (uint)(byte)(&DAT_00818f58)[(uVar3 & 0x1f) + (local_80 >> 0x10) * 0x20];
      uVar24 = (uint)(byte)(&DAT_00818f58)[(uint)(uVar3 >> 0xb) + (iVar29 >> 0x10) * 0x20] +
               (local_84 >> 0x10);
      if (0x1f < (ushort)uVar24) {
        uVar24 = 0x1f;
      }
      local_90 = local_90 + (local_88 >> 0x10);
      if (0x1f < (ushort)local_90) {
        local_90 = 0x1f;
      }
      local_94 = local_94 + (local_8c >> 0x10);
      if (0x1f < (ushort)local_94) {
        local_94 = 0x1f;
      }
      puVar32[6] = ((ushort)*(byte *)((uVar24 & 0xffff) + iVar7) << 5 |
                   (ushort)*(byte *)((local_90 & 0xffff) + iVar9)) << 6 |
                   (ushort)*(byte *)((local_94 & 0xffff) + iVar8);
      puVar35[6] = uVar10;
    }
    iVar29 = iVar29 + iVar11;
    iVar36 = iVar36 + iVar20;
    local_7c = local_7c + iVar12;
    local_80 = local_80 + iVar13;
    local_84 = local_84 + iVar14;
    local_88 = local_88 + iVar15;
    local_8c = local_8c + iVar16;
    uVar10 = (ushort)((uint)iVar36 >> 0x10);
    if ((uVar10 < puVar35[7]) &&
       (uVar3 = *(ushort *)
                 ((iVar31 + iVar28 >> 0x13 & iVar5 * 2 |
                  (iVar33 + iVar23 >> 0x14 & uVar25) << (bVar26 & 0x1f)) + iVar4), uVar3 != uVar2))
    {
      uVar24 = (uint)(byte)(&DAT_00818f58)[(uint)(uVar3 >> 0xb) + (iVar29 >> 0x10) * 0x20] +
               (local_84 >> 0x10);
      if (0x1f < (ushort)uVar24) {
        uVar24 = 0x1f;
      }
      uVar34 = (uint)(byte)(&DAT_00818f58)[(local_7c >> 0x10) * 0x20 + ((uVar3 & 0x7c0) >> 6)] +
               (local_88 >> 0x10);
      if (0x1f < (ushort)uVar34) {
        uVar34 = 0x1f;
      }
      uVar30 = (uint)(byte)(&DAT_00818f58)[(uVar3 & 0x1f) + (local_80 >> 0x10) * 0x20] +
               (local_8c >> 0x10);
      if (0x1f < (ushort)uVar30) {
        uVar30 = 0x1f;
      }
      puVar32[7] = ((ushort)*(byte *)((uVar24 & 0xffff) + iVar7) << 5 |
                   (ushort)*(byte *)((uVar34 & 0xffff) + iVar9)) << 6 |
                   (ushort)*(byte *)((uVar30 & 0xffff) + iVar8);
      puVar35[7] = uVar10;
    }
    local_7c = local_7c + iVar12;
    iVar36 = iVar36 + iVar20;
    iVar29 = iVar29 + iVar11;
    local_80 = local_80 + iVar13;
    local_88 = local_88 + iVar15;
    local_8c = local_8c + iVar16;
    puVar32 = puVar32 + 8;
    local_84 = local_84 + iVar14;
    puVar35 = puVar35 + 8;
    iVar31 = iVar21;
    local_70 = iVar22;
  }
  uVar27 = uVar27 & 7;
  if (uVar27 == 0) {
    return;
  }
  iVar19 = (int)(local_10 + (iVar19 >> 3) * uVar27) >> 9;
  iVar17 = (((int)((iVar17 >> 3) * uVar27 + local_78) / iVar19) * 0x40000 - iVar31) / (int)uVar27;
  iVar18 = (((int)((iVar18 >> 3) * uVar27 + local_20) / iVar19) * 0x40000 - local_70) / (int)uVar27;
  local_90 = iVar31;
  switch(uVar27) {
  case 1:
    goto LAB_005cf83b;
  case 2:
    goto LAB_005cf67f;
  case 3:
    goto LAB_005cf4c3;
  case 4:
    goto LAB_005cf307;
  case 5:
    goto LAB_005cf14b;
  case 6:
    break;
  case 7:
    if ((uVar10 < *puVar35) &&
       (uVar3 = *(ushort *)
                 ((iVar31 >> 0x13 & iVar5 * 2 | (local_70 >> 0x14 & uVar25) << (bVar26 & 0x1f)) +
                 iVar4), uVar3 != uVar2)) {
      local_94 = (uint)(byte)(&DAT_00818f58)[(uVar3 & 0x1f) + (local_80 >> 0x10) * 0x20];
      uVar27 = (uint)(byte)(&DAT_00818f58)[(uint)(uVar3 >> 0xb) + (iVar29 >> 0x10) * 0x20] +
               (local_84 >> 0x10);
      if (0x1f < (ushort)uVar27) {
        uVar27 = 0x1f;
      }
      local_24 = (uint)(byte)(&DAT_00818f58)[(local_7c >> 0x10) * 0x20 + ((uVar3 & 0x7c0) >> 6)] +
                 (local_88 >> 0x10);
      if (0x1f < (ushort)local_24) {
        local_24 = 0x1f;
      }
      local_94 = local_94 + (local_8c >> 0x10);
      if (0x1f < (ushort)local_94) {
        local_94 = 0x1f;
      }
      *puVar32 = ((ushort)*(byte *)((uVar27 & 0xffff) + iVar7) << 5 |
                 (ushort)*(byte *)((local_24 & 0xffff) + iVar9)) << 6 |
                 (ushort)*(byte *)((local_94 & 0xffff) + iVar8);
      *puVar35 = uVar10;
    }
    iVar36 = iVar36 + iVar20;
    iVar29 = iVar29 + iVar11;
    local_7c = local_7c + iVar12;
    local_80 = local_80 + iVar13;
    local_84 = local_84 + iVar14;
    local_88 = local_88 + iVar15;
    local_8c = local_8c + iVar16;
    local_70 = iVar18 + local_70;
    puVar35 = puVar35 + 1;
    puVar32 = puVar32 + 1;
    local_90 = iVar17 + iVar31;
    break;
  default:
    goto switchD_005cedb2_default;
  }
  uVar10 = (ushort)((uint)iVar36 >> 0x10);
  if ((uVar10 < *puVar35) &&
     (uVar3 = *(ushort *)
               (((int)local_90 >> 0x13 & iVar5 * 2 | (local_70 >> 0x14 & uVar25) << (bVar26 & 0x1f))
               + iVar4), uVar3 != uVar2)) {
    local_78 = (uint)(byte)(&DAT_00818f58)[(local_7c >> 0x10) * 0x20 + ((uVar3 & 0x7c0) >> 6)];
    local_94 = (uint)(byte)(&DAT_00818f58)[(uVar3 & 0x1f) + (local_80 >> 0x10) * 0x20];
    uVar27 = (uint)(byte)(&DAT_00818f58)[(uint)(uVar3 >> 0xb) + (iVar29 >> 0x10) * 0x20] +
             (local_84 >> 0x10);
    if (0x1f < (ushort)uVar27) {
      uVar27 = 0x1f;
    }
    local_78 = local_78 + (local_88 >> 0x10);
    if (0x1f < (ushort)local_78) {
      local_78 = 0x1f;
    }
    local_94 = local_94 + (local_8c >> 0x10);
    if (0x1f < (ushort)local_94) {
      local_94 = 0x1f;
    }
    *puVar32 = ((ushort)*(byte *)((uVar27 & 0xffff) + iVar7) << 5 |
               (ushort)*(byte *)((local_78 & 0xffff) + iVar9)) << 6 |
               (ushort)*(byte *)((local_94 & 0xffff) + iVar8);
    *puVar35 = uVar10;
  }
  iVar36 = iVar36 + iVar20;
  iVar29 = iVar29 + iVar11;
  local_7c = local_7c + iVar12;
  local_80 = local_80 + iVar13;
  puVar35 = puVar35 + 1;
  local_84 = local_84 + iVar14;
  local_88 = local_88 + iVar15;
  local_8c = local_8c + iVar16;
  local_70 = local_70 + iVar18;
  puVar32 = puVar32 + 1;
  local_90 = local_90 + iVar17;
LAB_005cf14b:
  uVar10 = (ushort)((uint)iVar36 >> 0x10);
  if ((uVar10 < *puVar35) &&
     (uVar3 = *(ushort *)
               (((int)local_90 >> 0x13 & iVar5 * 2 | (local_70 >> 0x14 & uVar25) << (bVar26 & 0x1f))
               + iVar4), uVar3 != uVar2)) {
    local_78 = (uint)(byte)(&DAT_00818f58)[(local_7c >> 0x10) * 0x20 + ((uVar3 & 0x7c0) >> 6)];
    local_94 = (uint)(byte)(&DAT_00818f58)[(uVar3 & 0x1f) + (local_80 >> 0x10) * 0x20];
    uVar27 = (uint)(byte)(&DAT_00818f58)[(uint)(uVar3 >> 0xb) + (iVar29 >> 0x10) * 0x20] +
             (local_84 >> 0x10);
    if (0x1f < (ushort)uVar27) {
      uVar27 = 0x1f;
    }
    local_78 = local_78 + (local_88 >> 0x10);
    if (0x1f < (ushort)local_78) {
      local_78 = 0x1f;
    }
    local_94 = local_94 + (local_8c >> 0x10);
    if (0x1f < (ushort)local_94) {
      local_94 = 0x1f;
    }
    *puVar32 = ((ushort)*(byte *)((uVar27 & 0xffff) + iVar7) << 5 |
               (ushort)*(byte *)((local_78 & 0xffff) + iVar9)) << 6 |
               (ushort)*(byte *)((local_94 & 0xffff) + iVar8);
    *puVar35 = uVar10;
  }
  iVar36 = iVar36 + iVar20;
  iVar29 = iVar29 + iVar11;
  local_7c = local_7c + iVar12;
  local_80 = local_80 + iVar13;
  puVar35 = puVar35 + 1;
  local_84 = local_84 + iVar14;
  local_88 = local_88 + iVar15;
  local_8c = local_8c + iVar16;
  local_70 = local_70 + iVar18;
  puVar32 = puVar32 + 1;
  local_90 = local_90 + iVar17;
LAB_005cf307:
  uVar10 = (ushort)((uint)iVar36 >> 0x10);
  if ((uVar10 < *puVar35) &&
     (uVar3 = *(ushort *)
               (((int)local_90 >> 0x13 & iVar5 * 2 | (local_70 >> 0x14 & uVar25) << (bVar26 & 0x1f))
               + iVar4), uVar3 != uVar2)) {
    local_78 = (uint)(byte)(&DAT_00818f58)[(local_7c >> 0x10) * 0x20 + ((uVar3 & 0x7c0) >> 6)];
    local_94 = (uint)(byte)(&DAT_00818f58)[(uVar3 & 0x1f) + (local_80 >> 0x10) * 0x20];
    uVar27 = (uint)(byte)(&DAT_00818f58)[(uint)(uVar3 >> 0xb) + (iVar29 >> 0x10) * 0x20] +
             (local_84 >> 0x10);
    if (0x1f < (ushort)uVar27) {
      uVar27 = 0x1f;
    }
    local_78 = local_78 + (local_88 >> 0x10);
    if (0x1f < (ushort)local_78) {
      local_78 = 0x1f;
    }
    local_94 = local_94 + (local_8c >> 0x10);
    if (0x1f < (ushort)local_94) {
      local_94 = 0x1f;
    }
    *puVar32 = ((ushort)*(byte *)((uVar27 & 0xffff) + iVar7) << 5 |
               (ushort)*(byte *)((local_78 & 0xffff) + iVar9)) << 6 |
               (ushort)*(byte *)((local_94 & 0xffff) + iVar8);
    *puVar35 = uVar10;
  }
  iVar36 = iVar36 + iVar20;
  iVar29 = iVar29 + iVar11;
  local_7c = local_7c + iVar12;
  local_80 = local_80 + iVar13;
  puVar35 = puVar35 + 1;
  local_84 = local_84 + iVar14;
  local_88 = local_88 + iVar15;
  local_8c = local_8c + iVar16;
  local_70 = local_70 + iVar18;
  puVar32 = puVar32 + 1;
  local_90 = local_90 + iVar17;
LAB_005cf4c3:
  uVar10 = (ushort)((uint)iVar36 >> 0x10);
  if ((uVar10 < *puVar35) &&
     (uVar3 = *(ushort *)
               (((int)local_90 >> 0x13 & iVar5 * 2 | (local_70 >> 0x14 & uVar25) << (bVar26 & 0x1f))
               + iVar4), uVar3 != uVar2)) {
    local_78 = (uint)(byte)(&DAT_00818f58)[(local_7c >> 0x10) * 0x20 + ((uVar3 & 0x7c0) >> 6)];
    local_94 = (uint)(byte)(&DAT_00818f58)[(uVar3 & 0x1f) + (local_80 >> 0x10) * 0x20];
    uVar27 = (uint)(byte)(&DAT_00818f58)[(uint)(uVar3 >> 0xb) + (iVar29 >> 0x10) * 0x20] +
             (local_84 >> 0x10);
    if (0x1f < (ushort)uVar27) {
      uVar27 = 0x1f;
    }
    local_78 = local_78 + (local_88 >> 0x10);
    if (0x1f < (ushort)local_78) {
      local_78 = 0x1f;
    }
    local_94 = local_94 + (local_8c >> 0x10);
    if (0x1f < (ushort)local_94) {
      local_94 = 0x1f;
    }
    *puVar32 = ((ushort)*(byte *)((uVar27 & 0xffff) + iVar7) << 5 |
               (ushort)*(byte *)((local_78 & 0xffff) + iVar9)) << 6 |
               (ushort)*(byte *)((local_94 & 0xffff) + iVar8);
    *puVar35 = uVar10;
  }
  iVar36 = iVar36 + iVar20;
  iVar29 = iVar29 + iVar11;
  local_7c = local_7c + iVar12;
  local_80 = local_80 + iVar13;
  puVar35 = puVar35 + 1;
  local_84 = local_84 + iVar14;
  local_88 = local_88 + iVar15;
  local_8c = local_8c + iVar16;
  local_70 = local_70 + iVar18;
  puVar32 = puVar32 + 1;
  local_90 = local_90 + iVar17;
LAB_005cf67f:
  uVar10 = (ushort)((uint)iVar36 >> 0x10);
  if ((uVar10 < *puVar35) &&
     (uVar3 = *(ushort *)
               (((int)local_90 >> 0x13 & iVar5 * 2 | (local_70 >> 0x14 & uVar25) << (bVar26 & 0x1f))
               + iVar4), uVar3 != uVar2)) {
    local_78 = (uint)(byte)(&DAT_00818f58)[(local_7c >> 0x10) * 0x20 + ((uVar3 & 0x7c0) >> 6)];
    local_94 = (uint)(byte)(&DAT_00818f58)[(uVar3 & 0x1f) + (local_80 >> 0x10) * 0x20];
    uVar27 = (uint)(byte)(&DAT_00818f58)[(uint)(uVar3 >> 0xb) + (iVar29 >> 0x10) * 0x20] +
             (local_84 >> 0x10);
    if (0x1f < (ushort)uVar27) {
      uVar27 = 0x1f;
    }
    local_78 = local_78 + (local_88 >> 0x10);
    if (0x1f < (ushort)local_78) {
      local_78 = 0x1f;
    }
    local_94 = local_94 + (local_8c >> 0x10);
    if (0x1f < (ushort)local_94) {
      local_94 = 0x1f;
    }
    *puVar32 = ((ushort)*(byte *)((uVar27 & 0xffff) + iVar7) << 5 |
               (ushort)*(byte *)((local_78 & 0xffff) + iVar9)) << 6 |
               (ushort)*(byte *)((local_94 & 0xffff) + iVar8);
    *puVar35 = uVar10;
  }
  iVar36 = iVar36 + iVar20;
  iVar29 = iVar29 + iVar11;
  local_7c = local_7c + iVar12;
  local_80 = local_80 + iVar13;
  puVar35 = puVar35 + 1;
  local_84 = local_84 + iVar14;
  local_88 = local_88 + iVar15;
  local_8c = local_8c + iVar16;
  local_70 = local_70 + iVar18;
  puVar32 = puVar32 + 1;
  local_90 = local_90 + iVar17;
LAB_005cf83b:
  uVar10 = (ushort)((uint)iVar36 >> 0x10);
  if ((uVar10 < *puVar35) &&
     (uVar3 = *(ushort *)
               (((int)local_90 >> 0x13 & iVar5 * 2 | (local_70 >> 0x14 & uVar25) << (bVar26 & 0x1f))
               + iVar4), uVar3 != uVar2)) {
    uVar25 = (uint)(byte)(&DAT_00818f58)[(uint)(uVar3 >> 0xb) + (iVar29 >> 0x10) * 0x20] +
             (local_84 >> 0x10);
    if (0x1f < (ushort)uVar25) {
      uVar25 = 0x1f;
    }
    uVar27 = (uint)(byte)(&DAT_00818f58)[(local_7c >> 0x10) * 0x20 + ((uVar3 & 0x7c0) >> 6)] +
             (local_88 >> 0x10);
    if (0x1f < (ushort)uVar27) {
      uVar27 = 0x1f;
    }
    uVar24 = (uint)(byte)(&DAT_00818f58)[(uVar3 & 0x1f) + (local_80 >> 0x10) * 0x20] +
             (local_8c >> 0x10);
    if (0x1f < (ushort)uVar24) {
      uVar24 = 0x1f;
    }
    *puVar32 = ((ushort)*(byte *)((uVar25 & 0xffff) + iVar7) << 5 |
               (ushort)*(byte *)((uVar27 & 0xffff) + iVar9)) << 6 |
               (ushort)*(byte *)((uVar24 & 0xffff) + iVar8);
    *puVar35 = uVar10;
  }
switchD_005cedb2_default:
  return;
}


