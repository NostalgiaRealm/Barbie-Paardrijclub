
/* ==== FUN_005acbd0 @ 005acbd0 ==== 
 * signature: undefined __thiscall FUN_005acbd0(void * this, int param_1, int param_2)
 * body: 005acbd0-005ae8e3
 */

void __thiscall FUN_005acbd0(void *this,int param_1,int param_2)

{
  ushort *puVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  ushort uVar9;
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
  int iVar21;
  int iVar22;
  uint uVar23;
  uint uVar24;
  byte bVar25;
  uint uVar26;
  int iVar27;
  int iVar28;
  ushort *puVar29;
  int iVar30;
  ushort *puVar31;
  int iVar32;
  longlong lVar33;
  longlong lVar34;
  uint local_94;
  uint local_90;
  int local_8c;
  int local_88;
  int local_84;
  int local_80;
  int local_7c;
  int local_78;
  uint local_74;
  int local_68;
  uint local_64;
  uint local_20;
  uint local_1c;
  int local_18;
  int local_c;
  
  iVar3 = *(int *)((int)this + 0x18);
  iVar4 = *(int *)((int)this + 0x1c);
  uVar24 = *(uint *)((int)this + 0x20);
  uVar5 = *(undefined4 *)((int)this + 0x24);
  lVar33 = __ftol();
  lVar34 = __ftol();
  uVar26 = (int)lVar34 - (int)lVar33;
  if (uVar26 == 0) {
    return;
  }
  local_88 = *(int *)(param_1 + 0x28);
  iVar28 = *(int *)(param_1 + 0x24);
  local_80 = *(int *)(param_1 + 0x2c);
  local_7c = *(int *)(param_1 + 0x30);
  local_84 = *(int *)(param_1 + 0x34);
  local_78 = *(int *)(param_1 + 0x38);
  iVar10 = (*(int *)(param_2 + 0x24) - iVar28) / (int)uVar26;
  iVar11 = (*(int *)(param_2 + 0x28) - local_88) / (int)uVar26;
  iVar12 = (*(int *)(param_2 + 0x2c) - local_80) / (int)uVar26;
  iVar13 = (*(int *)(param_2 + 0x30) - local_7c) / (int)uVar26;
  iVar14 = (*(int *)(param_2 + 0x34) - local_84) / (int)uVar26;
  iVar15 = (*(int *)(param_2 + 0x38) - local_78) / (int)uVar26;
  iVar6 = *(int *)((int)this + 0x28);
  iVar7 = *(int *)((int)this + 0x30);
  local_c = *(int *)(param_1 + 0x18);
  iVar8 = *(int *)((int)this + 0x2c);
  iVar30 = (int)lVar33 * 2;
  puVar31 = (ushort *)(*(int *)this + iVar30);
  local_18 = *(int *)(param_1 + 0x1c);
  local_68 = *(int *)(param_1 + 0x20);
  local_8c = *(int *)(param_1 + 0x54);
  iVar16 = (*(int *)(param_2 + 0x18) - local_c) / (int)uVar26;
  iVar17 = (*(int *)(param_2 + 0x1c) - local_18) / (int)uVar26;
  iVar18 = (*(int *)(param_2 + 0x20) - local_68) / (int)uVar26;
  iVar19 = (*(int *)(param_2 + 0x54) - local_8c) / (int)uVar26;
  puVar29 = (ushort *)(*(int *)((int)this + 0x10) + iVar30);
  puVar1 = puVar29 + uVar26;
  if (puVar29 == puVar1) {
    return;
  }
  do {
    if ((ushort)((uint)local_8c >> 0x10) < *puVar29) break;
    local_8c = local_8c + iVar19;
    local_c = local_c + iVar16;
    local_18 = local_18 + iVar17;
    puVar29 = puVar29 + 1;
    local_68 = local_68 + iVar18;
    uVar26 = uVar26 - 1;
    puVar31 = puVar31 + 1;
  } while (puVar29 != puVar1);
  if (puVar29 == puVar1) {
    return;
  }
  iVar17 = iVar17 * 8;
  puVar1 = puVar31 + (uVar26 & 0xfffffff8);
  iVar18 = iVar18 * 8;
  iVar16 = iVar16 * 8;
  bVar25 = (byte)uVar5;
  iVar30 = local_c / (local_68 >> 9) << 0x12;
  iVar32 = local_18 / (local_68 >> 9) << 0x12;
  while( true ) {
    uVar9 = (ushort)((uint)local_8c >> 0x10);
    if (puVar31 == puVar1) break;
    local_c = local_c + iVar16;
    local_18 = local_18 + iVar17;
    local_68 = local_68 + iVar18;
    iVar20 = (local_c / (local_68 >> 9)) * 0x40000;
    iVar21 = (local_18 / (local_68 >> 9)) * 0x40000;
    iVar22 = iVar20 - iVar30 >> 3;
    iVar27 = iVar21 - iVar32 >> 3;
    if (uVar9 < *puVar29) {
      local_20 = (uint)*puVar31;
      uVar2 = *(ushort *)
               ((iVar4 * 2 & iVar30 >> 0x13 | (iVar32 >> 0x14 & uVar24) << (bVar25 & 0x1f)) + iVar3)
      ;
      local_90 = (uint)(byte)(&DAT_00818f58)[(local_88 >> 0x10) * 0x20 + ((uVar2 & 0x7c0) >> 6)];
      local_94 = (uint)(byte)(&DAT_00818f58)[(uVar2 & 0x1f) + (local_80 >> 0x10) * 0x20];
      uVar23 = (uint)(byte)(&DAT_00818f58)[(uint)(uVar2 >> 0xb) + (iVar28 >> 0x10) * 0x20] +
               (local_7c >> 0x10);
      if (0x1f < (ushort)uVar23) {
        uVar23 = 0x1f;
      }
      local_90 = local_90 + (local_84 >> 0x10);
      if (0x1f < (ushort)local_90) {
        local_90 = 0x1f;
      }
      local_94 = local_94 + (local_78 >> 0x10);
      if (0x1f < (ushort)local_94) {
        local_94 = 0x1f;
      }
      local_90 = (uint)*(byte *)((local_90 & 0xffff) + iVar8);
      *puVar31 = (ushort)((int)(((((*(byte *)((uVar23 & 0xffff) + iVar6) & 0x1f) << 5 | local_90) <<
                                  6 | (uint)*(byte *)((local_94 & 0xffff) + iVar7)) & 0xfffff7de) +
                               (local_20 & 0xf7de)) >> 1);
      *puVar29 = uVar9;
    }
    uVar9 = (ushort)((uint)(local_8c + iVar19) >> 0x10);
    if (uVar9 < puVar29[1]) {
      uVar2 = *(ushort *)
               ((iVar4 * 2 & iVar30 + iVar22 >> 0x13 |
                (iVar32 + iVar27 >> 0x14 & uVar24) << (bVar25 & 0x1f)) + iVar3);
      local_20 = (uint)puVar31[1];
      local_90 = (uint)(byte)(&DAT_00818f58)
                             [(local_88 + iVar11 >> 0x10) * 0x20 + ((uVar2 & 0x7c0) >> 6)];
      local_94 = (uint)(byte)(&DAT_00818f58)[(uVar2 & 0x1f) + (local_80 + iVar12 >> 0x10) * 0x20];
      uVar23 = (uint)(byte)(&DAT_00818f58)[(uint)(uVar2 >> 0xb) + (iVar28 + iVar10 >> 0x10) * 0x20]
               + (local_7c + iVar13 >> 0x10);
      if (0x1f < (ushort)uVar23) {
        uVar23 = 0x1f;
      }
      local_90 = local_90 + (local_84 + iVar14 >> 0x10);
      if (0x1f < (ushort)local_90) {
        local_90 = 0x1f;
      }
      local_94 = local_94 + (local_78 + iVar15 >> 0x10);
      if (0x1f < (ushort)local_94) {
        local_94 = 0x1f;
      }
      local_90 = (uint)*(byte *)((local_90 & 0xffff) + iVar8);
      puVar31[1] = (ushort)((int)(((((*(byte *)((uVar23 & 0xffff) + iVar6) & 0x1f) << 5 | local_90)
                                    << 6 | (uint)*(byte *)((local_94 & 0xffff) + iVar7)) &
                                  0xfffff7de) + (local_20 & 0xf7de)) >> 1);
      puVar29[1] = uVar9;
    }
    iVar30 = iVar30 + iVar22 + iVar22;
    local_8c = local_8c + iVar19 + iVar19;
    iVar28 = iVar28 + iVar10 + iVar10;
    local_88 = local_88 + iVar11 + iVar11;
    local_80 = local_80 + iVar12 + iVar12;
    local_7c = local_7c + iVar13 + iVar13;
    local_84 = local_84 + iVar14 + iVar14;
    local_78 = local_78 + iVar15 + iVar15;
    iVar32 = iVar32 + iVar27 + iVar27;
    uVar9 = (ushort)((uint)local_8c >> 0x10);
    if (uVar9 < puVar29[2]) {
      uVar2 = *(ushort *)
               ((iVar4 * 2 & iVar30 >> 0x13 | (iVar32 >> 0x14 & uVar24) << (bVar25 & 0x1f)) + iVar3)
      ;
      local_20 = (uint)puVar31[2];
      local_90 = (uint)(byte)(&DAT_00818f58)[(local_88 >> 0x10) * 0x20 + ((uVar2 & 0x7c0) >> 6)];
      local_94 = (uint)(byte)(&DAT_00818f58)[(uVar2 & 0x1f) + (local_80 >> 0x10) * 0x20];
      uVar23 = (uint)(byte)(&DAT_00818f58)[(uint)(uVar2 >> 0xb) + (iVar28 >> 0x10) * 0x20] +
               (local_7c >> 0x10);
      if (0x1f < (ushort)uVar23) {
        uVar23 = 0x1f;
      }
      local_90 = local_90 + (local_84 >> 0x10);
      if (0x1f < (ushort)local_90) {
        local_90 = 0x1f;
      }
      local_94 = local_94 + (local_78 >> 0x10);
      if (0x1f < (ushort)local_94) {
        local_94 = 0x1f;
      }
      local_90 = (uint)*(byte *)((local_90 & 0xffff) + iVar8);
      puVar31[2] = (ushort)((int)(((((*(byte *)((uVar23 & 0xffff) + iVar6) & 0x1f) << 5 | local_90)
                                    << 6 | (uint)*(byte *)((local_94 & 0xffff) + iVar7)) &
                                  0xfffff7de) + (local_20 & 0xf7de)) >> 1);
      puVar29[2] = uVar9;
    }
    iVar30 = iVar30 + iVar22;
    local_8c = local_8c + iVar19;
    iVar28 = iVar28 + iVar10;
    local_88 = local_88 + iVar11;
    local_80 = local_80 + iVar12;
    local_7c = local_7c + iVar13;
    local_84 = local_84 + iVar14;
    local_78 = local_78 + iVar15;
    iVar32 = iVar32 + iVar27;
    uVar9 = (ushort)((uint)local_8c >> 0x10);
    if (uVar9 < puVar29[3]) {
      uVar2 = *(ushort *)
               ((iVar4 * 2 & iVar30 >> 0x13 | (iVar32 >> 0x14 & uVar24) << (bVar25 & 0x1f)) + iVar3)
      ;
      local_20 = (uint)puVar31[3];
      local_90 = (uint)(byte)(&DAT_00818f58)[(local_88 >> 0x10) * 0x20 + ((uVar2 & 0x7c0) >> 6)];
      local_94 = (uint)(byte)(&DAT_00818f58)[(uVar2 & 0x1f) + (local_80 >> 0x10) * 0x20];
      uVar23 = (uint)(byte)(&DAT_00818f58)[(uint)(uVar2 >> 0xb) + (iVar28 >> 0x10) * 0x20] +
               (local_7c >> 0x10);
      if (0x1f < (ushort)uVar23) {
        uVar23 = 0x1f;
      }
      local_90 = local_90 + (local_84 >> 0x10);
      if (0x1f < (ushort)local_90) {
        local_90 = 0x1f;
      }
      local_94 = local_94 + (local_78 >> 0x10);
      if (0x1f < (ushort)local_94) {
        local_94 = 0x1f;
      }
      local_90 = (uint)*(byte *)((local_90 & 0xffff) + iVar8);
      puVar31[3] = (ushort)((int)(((((*(byte *)((uVar23 & 0xffff) + iVar6) & 0x1f) << 5 | local_90)
                                    << 6 | (uint)*(byte *)((local_94 & 0xffff) + iVar7)) &
                                  0xfffff7de) + (local_20 & 0xf7de)) >> 1);
      puVar29[3] = uVar9;
    }
    iVar30 = iVar30 + iVar22;
    local_8c = local_8c + iVar19;
    iVar28 = iVar28 + iVar10;
    local_88 = local_88 + iVar11;
    local_80 = local_80 + iVar12;
    local_7c = local_7c + iVar13;
    local_84 = local_84 + iVar14;
    local_78 = local_78 + iVar15;
    iVar32 = iVar32 + iVar27;
    uVar9 = (ushort)((uint)local_8c >> 0x10);
    if (uVar9 < puVar29[4]) {
      uVar2 = *(ushort *)
               ((iVar4 * 2 & iVar30 >> 0x13 | (iVar32 >> 0x14 & uVar24) << (bVar25 & 0x1f)) + iVar3)
      ;
      local_20 = (uint)puVar31[4];
      local_90 = (uint)(byte)(&DAT_00818f58)[(local_88 >> 0x10) * 0x20 + ((uVar2 & 0x7c0) >> 6)];
      local_94 = (uint)(byte)(&DAT_00818f58)[(uVar2 & 0x1f) + (local_80 >> 0x10) * 0x20];
      uVar23 = (uint)(byte)(&DAT_00818f58)[(uint)(uVar2 >> 0xb) + (iVar28 >> 0x10) * 0x20] +
               (local_7c >> 0x10);
      if (0x1f < (ushort)uVar23) {
        uVar23 = 0x1f;
      }
      local_90 = local_90 + (local_84 >> 0x10);
      if (0x1f < (ushort)local_90) {
        local_90 = 0x1f;
      }
      local_94 = local_94 + (local_78 >> 0x10);
      if (0x1f < (ushort)local_94) {
        local_94 = 0x1f;
      }
      local_90 = (uint)*(byte *)((local_90 & 0xffff) + iVar8);
      puVar31[4] = (ushort)((int)(((((*(byte *)((uVar23 & 0xffff) + iVar6) & 0x1f) << 5 | local_90)
                                    << 6 | (uint)*(byte *)((local_94 & 0xffff) + iVar7)) &
                                  0xfffff7de) + (local_20 & 0xf7de)) >> 1);
      puVar29[4] = uVar9;
    }
    iVar30 = iVar30 + iVar22;
    local_8c = local_8c + iVar19;
    iVar28 = iVar28 + iVar10;
    local_88 = local_88 + iVar11;
    local_80 = local_80 + iVar12;
    local_7c = local_7c + iVar13;
    local_84 = local_84 + iVar14;
    local_78 = local_78 + iVar15;
    iVar32 = iVar32 + iVar27;
    uVar9 = (ushort)((uint)local_8c >> 0x10);
    if (uVar9 < puVar29[5]) {
      uVar2 = *(ushort *)
               ((iVar4 * 2 & iVar30 >> 0x13 | (iVar32 >> 0x14 & uVar24) << (bVar25 & 0x1f)) + iVar3)
      ;
      local_20 = (uint)puVar31[5];
      local_90 = (uint)(byte)(&DAT_00818f58)[(local_88 >> 0x10) * 0x20 + ((uVar2 & 0x7c0) >> 6)];
      local_94 = (uint)(byte)(&DAT_00818f58)[(uVar2 & 0x1f) + (local_80 >> 0x10) * 0x20];
      uVar23 = (uint)(byte)(&DAT_00818f58)[(uint)(uVar2 >> 0xb) + (iVar28 >> 0x10) * 0x20] +
               (local_7c >> 0x10);
      if (0x1f < (ushort)uVar23) {
        uVar23 = 0x1f;
      }
      local_90 = local_90 + (local_84 >> 0x10);
      if (0x1f < (ushort)local_90) {
        local_90 = 0x1f;
      }
      local_94 = local_94 + (local_78 >> 0x10);
      if (0x1f < (ushort)local_94) {
        local_94 = 0x1f;
      }
      local_90 = (uint)*(byte *)((local_90 & 0xffff) + iVar8);
      puVar31[5] = (ushort)((int)(((((*(byte *)((uVar23 & 0xffff) + iVar6) & 0x1f) << 5 | local_90)
                                    << 6 | (uint)*(byte *)((local_94 & 0xffff) + iVar7)) &
                                  0xfffff7de) + (local_20 & 0xf7de)) >> 1);
      puVar29[5] = uVar9;
    }
    iVar30 = iVar30 + iVar22;
    local_8c = local_8c + iVar19;
    iVar28 = iVar28 + iVar10;
    local_88 = local_88 + iVar11;
    local_80 = local_80 + iVar12;
    local_7c = local_7c + iVar13;
    local_84 = local_84 + iVar14;
    local_78 = local_78 + iVar15;
    iVar32 = iVar32 + iVar27;
    uVar9 = (ushort)((uint)local_8c >> 0x10);
    if (uVar9 < puVar29[6]) {
      uVar2 = *(ushort *)
               ((iVar4 * 2 & iVar30 >> 0x13 | (iVar32 >> 0x14 & uVar24) << (bVar25 & 0x1f)) + iVar3)
      ;
      local_20 = (uint)puVar31[6];
      local_90 = (uint)(byte)(&DAT_00818f58)[(local_88 >> 0x10) * 0x20 + ((uVar2 & 0x7c0) >> 6)];
      local_94 = (uint)(byte)(&DAT_00818f58)[(uVar2 & 0x1f) + (local_80 >> 0x10) * 0x20];
      uVar23 = (uint)(byte)(&DAT_00818f58)[(uint)(uVar2 >> 0xb) + (iVar28 >> 0x10) * 0x20] +
               (local_7c >> 0x10);
      if (0x1f < (ushort)uVar23) {
        uVar23 = 0x1f;
      }
      local_90 = local_90 + (local_84 >> 0x10);
      if (0x1f < (ushort)local_90) {
        local_90 = 0x1f;
      }
      local_94 = local_94 + (local_78 >> 0x10);
      if (0x1f < (ushort)local_94) {
        local_94 = 0x1f;
      }
      local_90 = (uint)*(byte *)((local_90 & 0xffff) + iVar8);
      puVar31[6] = (ushort)((int)(((((*(byte *)((uVar23 & 0xffff) + iVar6) & 0x1f) << 5 | local_90)
                                    << 6 | (uint)*(byte *)((local_94 & 0xffff) + iVar7)) &
                                  0xfffff7de) + (local_20 & 0xf7de)) >> 1);
      puVar29[6] = uVar9;
    }
    local_8c = local_8c + iVar19;
    iVar28 = iVar28 + iVar10;
    local_88 = local_88 + iVar11;
    local_80 = local_80 + iVar12;
    local_7c = local_7c + iVar13;
    local_84 = local_84 + iVar14;
    local_78 = local_78 + iVar15;
    uVar9 = (ushort)((uint)local_8c >> 0x10);
    if (uVar9 < puVar29[7]) {
      uVar2 = *(ushort *)
               ((iVar4 * 2 & iVar30 + iVar22 >> 0x13 |
                (iVar32 + iVar27 >> 0x14 & uVar24) << (bVar25 & 0x1f)) + iVar3);
      local_90 = (uint)(byte)(&DAT_00818f58)[(local_88 >> 0x10) * 0x20 + ((uVar2 & 0x7c0) >> 6)];
      local_94 = (uint)(byte)(&DAT_00818f58)[(uVar2 & 0x1f) + (local_80 >> 0x10) * 0x20];
      uVar23 = (uint)(byte)(&DAT_00818f58)[(uint)(uVar2 >> 0xb) + (iVar28 >> 0x10) * 0x20] +
               (local_7c >> 0x10);
      if (0x1f < (ushort)uVar23) {
        uVar23 = 0x1f;
      }
      local_90 = local_90 + (local_84 >> 0x10);
      if (0x1f < (ushort)local_90) {
        local_90 = 0x1f;
      }
      local_94 = local_94 + (local_78 >> 0x10);
      if (0x1f < (ushort)local_94) {
        local_94 = 0x1f;
      }
      local_90 = (uint)*(byte *)((local_90 & 0xffff) + iVar8);
      puVar31[7] = (ushort)((int)(((((*(byte *)((uVar23 & 0xffff) + iVar6) & 0x1f) << 5 | local_90)
                                    << 6 | (uint)*(byte *)((local_94 & 0xffff) + iVar7)) &
                                  0xfffff7de) + (puVar31[7] & 0xfffff7de)) >> 1);
      puVar29[7] = uVar9;
    }
    iVar28 = iVar28 + iVar10;
    local_8c = local_8c + iVar19;
    local_88 = local_88 + iVar11;
    local_80 = local_80 + iVar12;
    local_7c = local_7c + iVar13;
    puVar31 = puVar31 + 8;
    local_84 = local_84 + iVar14;
    local_78 = local_78 + iVar15;
    puVar29 = puVar29 + 8;
    iVar30 = iVar20;
    iVar32 = iVar21;
  }
  uVar26 = uVar26 & 7;
  if (uVar26 == 0) {
    return;
  }
  iVar18 = (int)(local_68 + (iVar18 >> 3) * uVar26) >> 9;
  iVar16 = (((int)((iVar16 >> 3) * uVar26 + local_c) / iVar18) * 0x40000 - iVar30) / (int)uVar26;
  iVar17 = (((int)((iVar17 >> 3) * uVar26 + local_18) / iVar18) * 0x40000 - iVar32) / (int)uVar26;
  switch(uVar26) {
  case 1:
    goto LAB_005ae7ac;
  case 2:
    goto LAB_005ae5f7;
  case 3:
    goto LAB_005ae43e;
  case 4:
    goto LAB_005ae285;
  case 5:
    goto LAB_005ae0cc;
  case 6:
    break;
  case 7:
    if (uVar9 < *puVar29) {
      uVar2 = *(ushort *)
               ((iVar4 * 2 & iVar30 >> 0x13 | (iVar32 >> 0x14 & uVar24) << (bVar25 & 0x1f)) + iVar3)
      ;
      local_64 = (uint)*puVar31;
      local_94 = (uint)(byte)(&DAT_00818f58)[(uVar2 & 0x1f) + (local_80 >> 0x10) * 0x20];
      uVar26 = (uint)(byte)(&DAT_00818f58)[(uint)(uVar2 >> 0xb) + (iVar28 >> 0x10) * 0x20] +
               (local_7c >> 0x10);
      if (0x1f < (ushort)uVar26) {
        uVar26 = 0x1f;
      }
      local_1c = (uint)(byte)(&DAT_00818f58)[(local_88 >> 0x10) * 0x20 + ((uVar2 & 0x7c0) >> 6)] +
                 (local_84 >> 0x10);
      if (0x1f < (ushort)local_1c) {
        local_1c = 0x1f;
      }
      local_94 = local_94 + (local_78 >> 0x10);
      if (0x1f < (ushort)local_94) {
        local_94 = 0x1f;
      }
      local_1c = (uint)*(byte *)((local_1c & 0xffff) + iVar8);
      *puVar31 = (ushort)((int)(((((*(byte *)((uVar26 & 0xffff) + iVar6) & 0x1f) << 5 | local_1c) <<
                                  6 | (uint)*(byte *)((local_94 & 0xffff) + iVar7)) & 0xfffff7de) +
                               (local_64 & 0xf7de)) >> 1);
      *puVar29 = uVar9;
    }
    local_8c = local_8c + iVar19;
    iVar28 = iVar28 + iVar10;
    local_88 = local_88 + iVar11;
    local_80 = local_80 + iVar12;
    local_7c = local_7c + iVar13;
    local_84 = local_84 + iVar14;
    puVar29 = puVar29 + 1;
    local_78 = local_78 + iVar15;
    iVar30 = iVar30 + iVar16;
    iVar32 = iVar32 + iVar17;
    puVar31 = puVar31 + 1;
    break;
  default:
    goto switchD_005add11_default;
  }
  uVar9 = (ushort)((uint)local_8c >> 0x10);
  if (uVar9 < *puVar29) {
    uVar2 = *(ushort *)
             ((iVar4 * 2 & iVar30 >> 0x13 | (iVar32 >> 0x14 & uVar24) << (bVar25 & 0x1f)) + iVar3);
    local_64 = (uint)*puVar31;
    local_74 = (uint)(byte)(&DAT_00818f58)[(local_88 >> 0x10) * 0x20 + ((uVar2 & 0x7c0) >> 6)];
    local_94 = (uint)(byte)(&DAT_00818f58)[(uVar2 & 0x1f) + (local_80 >> 0x10) * 0x20];
    uVar26 = (uint)(byte)(&DAT_00818f58)[(uint)(uVar2 >> 0xb) + (iVar28 >> 0x10) * 0x20] +
             (local_7c >> 0x10);
    if (0x1f < (ushort)uVar26) {
      uVar26 = 0x1f;
    }
    local_74 = local_74 + (local_84 >> 0x10);
    if (0x1f < (ushort)local_74) {
      local_74 = 0x1f;
    }
    local_94 = local_94 + (local_78 >> 0x10);
    if (0x1f < (ushort)local_94) {
      local_94 = 0x1f;
    }
    local_74 = (uint)*(byte *)((local_74 & 0xffff) + iVar8);
    *puVar31 = (ushort)((int)(((((*(byte *)((uVar26 & 0xffff) + iVar6) & 0x1f) << 5 | local_74) << 6
                               | (uint)*(byte *)((local_94 & 0xffff) + iVar7)) & 0xfffff7de) +
                             (local_64 & 0xf7de)) >> 1);
    *puVar29 = uVar9;
  }
  puVar29 = puVar29 + 1;
  local_8c = local_8c + iVar19;
  iVar28 = iVar28 + iVar10;
  local_88 = local_88 + iVar11;
  local_80 = local_80 + iVar12;
  local_7c = local_7c + iVar13;
  local_84 = local_84 + iVar14;
  local_78 = local_78 + iVar15;
  iVar30 = iVar30 + iVar16;
  iVar32 = iVar32 + iVar17;
  puVar31 = puVar31 + 1;
LAB_005ae0cc:
  uVar9 = (ushort)((uint)local_8c >> 0x10);
  if (uVar9 < *puVar29) {
    uVar2 = *(ushort *)
             ((iVar4 * 2 & iVar30 >> 0x13 | (iVar32 >> 0x14 & uVar24) << (bVar25 & 0x1f)) + iVar3);
    local_64 = (uint)*puVar31;
    local_74 = (uint)(byte)(&DAT_00818f58)[(local_88 >> 0x10) * 0x20 + ((uVar2 & 0x7c0) >> 6)];
    local_94 = (uint)(byte)(&DAT_00818f58)[(uVar2 & 0x1f) + (local_80 >> 0x10) * 0x20];
    uVar26 = (uint)(byte)(&DAT_00818f58)[(uint)(uVar2 >> 0xb) + (iVar28 >> 0x10) * 0x20] +
             (local_7c >> 0x10);
    if (0x1f < (ushort)uVar26) {
      uVar26 = 0x1f;
    }
    local_74 = local_74 + (local_84 >> 0x10);
    if (0x1f < (ushort)local_74) {
      local_74 = 0x1f;
    }
    local_94 = local_94 + (local_78 >> 0x10);
    if (0x1f < (ushort)local_94) {
      local_94 = 0x1f;
    }
    local_74 = (uint)*(byte *)((local_74 & 0xffff) + iVar8);
    *puVar31 = (ushort)((int)(((((*(byte *)((uVar26 & 0xffff) + iVar6) & 0x1f) << 5 | local_74) << 6
                               | (uint)*(byte *)((local_94 & 0xffff) + iVar7)) & 0xfffff7de) +
                             (local_64 & 0xf7de)) >> 1);
    *puVar29 = uVar9;
  }
  puVar29 = puVar29 + 1;
  local_8c = local_8c + iVar19;
  iVar28 = iVar28 + iVar10;
  local_88 = local_88 + iVar11;
  local_80 = local_80 + iVar12;
  local_7c = local_7c + iVar13;
  local_84 = local_84 + iVar14;
  local_78 = local_78 + iVar15;
  iVar30 = iVar30 + iVar16;
  iVar32 = iVar32 + iVar17;
  puVar31 = puVar31 + 1;
LAB_005ae285:
  uVar9 = (ushort)((uint)local_8c >> 0x10);
  if (uVar9 < *puVar29) {
    uVar2 = *(ushort *)
             ((iVar4 * 2 & iVar30 >> 0x13 | (iVar32 >> 0x14 & uVar24) << (bVar25 & 0x1f)) + iVar3);
    local_64 = (uint)*puVar31;
    local_74 = (uint)(byte)(&DAT_00818f58)[(local_88 >> 0x10) * 0x20 + ((uVar2 & 0x7c0) >> 6)];
    local_94 = (uint)(byte)(&DAT_00818f58)[(uVar2 & 0x1f) + (local_80 >> 0x10) * 0x20];
    uVar26 = (uint)(byte)(&DAT_00818f58)[(uint)(uVar2 >> 0xb) + (iVar28 >> 0x10) * 0x20] +
             (local_7c >> 0x10);
    if (0x1f < (ushort)uVar26) {
      uVar26 = 0x1f;
    }
    local_74 = local_74 + (local_84 >> 0x10);
    if (0x1f < (ushort)local_74) {
      local_74 = 0x1f;
    }
    local_94 = local_94 + (local_78 >> 0x10);
    if (0x1f < (ushort)local_94) {
      local_94 = 0x1f;
    }
    local_74 = (uint)*(byte *)((local_74 & 0xffff) + iVar8);
    *puVar31 = (ushort)((int)(((((*(byte *)((uVar26 & 0xffff) + iVar6) & 0x1f) << 5 | local_74) << 6
                               | (uint)*(byte *)((local_94 & 0xffff) + iVar7)) & 0xfffff7de) +
                             (local_64 & 0xf7de)) >> 1);
    *puVar29 = uVar9;
  }
  puVar29 = puVar29 + 1;
  local_8c = local_8c + iVar19;
  iVar28 = iVar28 + iVar10;
  local_88 = local_88 + iVar11;
  local_80 = local_80 + iVar12;
  local_7c = local_7c + iVar13;
  local_84 = local_84 + iVar14;
  local_78 = local_78 + iVar15;
  iVar30 = iVar30 + iVar16;
  iVar32 = iVar32 + iVar17;
  puVar31 = puVar31 + 1;
LAB_005ae43e:
  uVar9 = (ushort)((uint)local_8c >> 0x10);
  if (uVar9 < *puVar29) {
    uVar2 = *(ushort *)
             ((iVar4 * 2 & iVar30 >> 0x13 | (iVar32 >> 0x14 & uVar24) << (bVar25 & 0x1f)) + iVar3);
    local_64 = (uint)*puVar31;
    local_74 = (uint)(byte)(&DAT_00818f58)[(local_88 >> 0x10) * 0x20 + ((uVar2 & 0x7c0) >> 6)];
    local_94 = (uint)(byte)(&DAT_00818f58)[(uVar2 & 0x1f) + (local_80 >> 0x10) * 0x20];
    uVar26 = (uint)(byte)(&DAT_00818f58)[(uint)(uVar2 >> 0xb) + (iVar28 >> 0x10) * 0x20] +
             (local_7c >> 0x10);
    if (0x1f < (ushort)uVar26) {
      uVar26 = 0x1f;
    }
    local_74 = local_74 + (local_84 >> 0x10);
    if (0x1f < (ushort)local_74) {
      local_74 = 0x1f;
    }
    local_94 = local_94 + (local_78 >> 0x10);
    if (0x1f < (ushort)local_94) {
      local_94 = 0x1f;
    }
    local_74 = (uint)*(byte *)((local_74 & 0xffff) + iVar8);
    *puVar31 = (ushort)((int)(((((*(byte *)((uVar26 & 0xffff) + iVar6) & 0x1f) << 5 | local_74) << 6
                               | (uint)*(byte *)((local_94 & 0xffff) + iVar7)) & 0xfffff7de) +
                             (local_64 & 0xf7de)) >> 1);
    *puVar29 = uVar9;
  }
  puVar29 = puVar29 + 1;
  local_8c = local_8c + iVar19;
  iVar28 = iVar28 + iVar10;
  local_88 = local_88 + iVar11;
  local_80 = local_80 + iVar12;
  local_7c = local_7c + iVar13;
  local_84 = local_84 + iVar14;
  local_78 = local_78 + iVar15;
  iVar30 = iVar30 + iVar16;
  iVar32 = iVar32 + iVar17;
  puVar31 = puVar31 + 1;
LAB_005ae5f7:
  uVar9 = (ushort)((uint)local_8c >> 0x10);
  if (uVar9 < *puVar29) {
    uVar2 = *(ushort *)
             ((iVar4 * 2 & iVar30 >> 0x13 | (iVar32 >> 0x14 & uVar24) << (bVar25 & 0x1f)) + iVar3);
    local_64 = (uint)*puVar31;
    local_74 = (uint)(byte)(&DAT_00818f58)[(local_88 >> 0x10) * 0x20 + ((uVar2 & 0x7c0) >> 6)];
    local_94 = (uint)(byte)(&DAT_00818f58)[(uVar2 & 0x1f) + (local_80 >> 0x10) * 0x20];
    uVar26 = (uint)(byte)(&DAT_00818f58)[(uint)(uVar2 >> 0xb) + (iVar28 >> 0x10) * 0x20] +
             (local_7c >> 0x10);
    if (0x1f < (ushort)uVar26) {
      uVar26 = 0x1f;
    }
    local_74 = local_74 + (local_84 >> 0x10);
    if (0x1f < (ushort)local_74) {
      local_74 = 0x1f;
    }
    local_94 = local_94 + (local_78 >> 0x10);
    if (0x1f < (ushort)local_94) {
      local_94 = 0x1f;
    }
    local_74 = (uint)*(byte *)((local_74 & 0xffff) + iVar8);
    *puVar31 = (ushort)((int)(((((*(byte *)((uVar26 & 0xffff) + iVar6) & 0x1f) << 5 | local_74) << 6
                               | (uint)*(byte *)((local_94 & 0xffff) + iVar7)) & 0xfffff7de) +
                             (local_64 & 0xf7de)) >> 1);
    *puVar29 = uVar9;
  }
  puVar29 = puVar29 + 1;
  local_8c = local_8c + iVar19;
  iVar28 = iVar28 + iVar10;
  local_88 = local_88 + iVar11;
  local_80 = local_80 + iVar12;
  local_7c = local_7c + iVar13;
  local_84 = local_84 + iVar14;
  local_78 = local_78 + iVar15;
  iVar30 = iVar30 + iVar16;
  iVar32 = iVar32 + iVar17;
  puVar31 = puVar31 + 1;
LAB_005ae7ac:
  uVar9 = (ushort)((uint)local_8c >> 0x10);
  if (uVar9 < *puVar29) {
    uVar2 = *(ushort *)
             ((iVar4 * 2 & iVar30 >> 0x13 | (iVar32 >> 0x14 & uVar24) << (bVar25 & 0x1f)) + iVar3);
    local_64 = (uint)(byte)(&DAT_00818f58)[(local_88 >> 0x10) * 0x20 + ((uVar2 & 0x7c0) >> 6)];
    uVar24 = (uint)(byte)(&DAT_00818f58)[(uint)(uVar2 >> 0xb) + (iVar28 >> 0x10) * 0x20] +
             (local_7c >> 0x10);
    if (0x1f < (ushort)uVar24) {
      uVar24 = 0x1f;
    }
    local_64 = local_64 + (local_84 >> 0x10);
    if (0x1f < (ushort)local_64) {
      local_64 = 0x1f;
    }
    uVar26 = (uint)(byte)(&DAT_00818f58)[(uVar2 & 0x1f) + (local_80 >> 0x10) * 0x20] +
             (local_78 >> 0x10);
    if (0x1f < (ushort)uVar26) {
      uVar26 = 0x1f;
    }
    *puVar31 = (ushort)((int)(((((*(byte *)((uVar24 & 0xffff) + iVar6) & 0x1f) << 5 |
                                (uint)*(byte *)((local_64 & 0xffff) + iVar8)) << 6 |
                               (uint)*(byte *)((uVar26 & 0xffff) + iVar7)) & 0xfffff7de) +
                             (*puVar31 & 0xfffff7de)) >> 1);
    *puVar29 = uVar9;
  }
switchD_005add11_default:
  return;
}


