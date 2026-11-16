
/* ==== FUN_005d1060 @ 005d1060 ==== 
 * signature: undefined __thiscall FUN_005d1060(void * this, int param_1, int param_2)
 * body: 005d1060-005d2178
 */

void __thiscall FUN_005d1060(void *this,int param_1,int param_2)

{
  ushort *puVar1;
  short sVar2;
  int iVar3;
  uint uVar4;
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
  byte bVar17;
  uint uVar18;
  int iVar19;
  uint uVar20;
  ushort uVar21;
  ushort uVar22;
  int iVar23;
  int iVar24;
  int iVar25;
  ushort *puVar26;
  ushort *puVar27;
  longlong lVar28;
  longlong lVar29;
  uint local_48;
  uint local_44;
  int local_34;
  int local_2c;
  uint local_20;
  uint local_14;
  uint local_8;
  uint local_4;
  
  iVar16 = *(int *)((int)this + 0x20);
  iVar3 = *(int *)((int)this + 0x1c);
  uVar4 = *(uint *)((int)this + 0x24);
  uVar5 = *(undefined4 *)((int)this + 0x28);
  lVar28 = __ftol();
  lVar29 = __ftol();
  uVar18 = (int)lVar29 - (int)lVar28;
  if (uVar18 == 0) {
    return;
  }
  uVar21 = *(ushort *)((int)this + 0x18);
  local_44 = (uint)*(ushort *)((int)this + 0x2e);
  iVar23 = (int)lVar28 * 2;
  puVar27 = (ushort *)(*(int *)this + iVar23);
  local_48 = (uint)*(ushort *)((int)this + 0x2c);
  sVar2 = *(short *)((int)this + 0x30);
  local_34 = *(int *)(param_1 + 0x1c);
  iVar24 = *(int *)(param_1 + 0x20);
  local_2c = *(int *)(param_1 + 0x18);
  iVar7 = (*(int *)(param_2 + 0x18) - local_2c) / (int)uVar18;
  iVar8 = (*(int *)(param_2 + 0x1c) - local_34) / (int)uVar18;
  iVar9 = (*(int *)(param_2 + 0x20) - iVar24) / (int)uVar18;
  param_1 = *(int *)(param_1 + 0x24);
  iVar10 = (*(int *)(param_2 + 0x24) - param_1) / (int)uVar18;
  puVar26 = (ushort *)(*(int *)((int)this + 0x10) + iVar23);
  puVar1 = puVar26 + uVar18;
  if (puVar26 == puVar1) {
    return;
  }
  do {
    if ((ushort)((uint)param_1 >> 0x10) < *puVar26) break;
    param_1 = param_1 + iVar10;
    local_2c = local_2c + iVar7;
    local_34 = local_34 + iVar8;
    puVar26 = puVar26 + 1;
    iVar24 = iVar24 + iVar9;
    uVar18 = uVar18 - 1;
    puVar27 = puVar27 + 1;
  } while (puVar26 != puVar1);
  if (puVar26 == puVar1) {
    return;
  }
  iVar7 = iVar7 * 8;
  iVar8 = iVar8 * 8;
  puVar1 = puVar27 + (uVar18 & 0xfffffff8);
  iVar9 = iVar9 * 8;
  bVar17 = (byte)uVar5;
  iVar23 = local_2c / (iVar24 >> 9) << 0x12;
  iVar25 = local_34 / (iVar24 >> 9) << 0x12;
  while( true ) {
    uVar6 = (ushort)((uint)param_1 >> 0x10);
    if (puVar27 == puVar1) break;
    local_2c = local_2c + iVar7;
    local_34 = local_34 + iVar8;
    iVar24 = iVar24 + iVar9;
    iVar11 = (local_2c / (iVar24 >> 9)) * 0x40000;
    iVar19 = iVar11 - iVar23 >> 3;
    iVar12 = (local_34 / (iVar24 >> 9)) * 0x40000;
    iVar13 = iVar12 - iVar25 >> 3;
    if ((uVar6 < *puVar26) &&
       (uVar22 = *(ushort *)
                  ((iVar23 >> 0x13 & iVar16 * 2 | (iVar25 >> 0x14 & uVar4) << (bVar17 & 0x1f)) +
                  iVar3), uVar22 != uVar21)) {
      local_4 = (uint)*puVar27;
      iVar14 = (uVar22 >> 0xb) + local_48;
      if (0x1f < (ushort)iVar14) {
        iVar14 = 0x1f;
      }
      local_14 = ((uVar22 & 0x7c0) >> 6) + local_44;
      if (0x1f < (ushort)local_14) {
        local_14 = 0x1f;
      }
      uVar22 = (uVar22 & 0x1f) + sVar2;
      if (0x1f < uVar22) {
        uVar22 = 0x1f;
      }
      *puVar27 = (ushort)((int)(((((iVar14 << 5 | local_14) & 0x3ff) << 6 | (uint)uVar22) &
                                0xfffff7de) + (local_4 & 0xf7de)) >> 1);
      *puVar26 = uVar6;
    }
    uVar6 = (ushort)((uint)(param_1 + iVar10) >> 0x10);
    if ((uVar6 < puVar26[1]) &&
       (uVar22 = *(ushort *)
                  ((iVar23 + iVar19 >> 0x13 & iVar16 * 2 |
                   (iVar25 + iVar13 >> 0x14 & uVar4) << (bVar17 & 0x1f)) + iVar3), uVar22 != uVar21)
       ) {
      local_8 = (uint)puVar27[1];
      iVar14 = (uVar22 >> 0xb) + local_48;
      if (0x1f < (ushort)iVar14) {
        iVar14 = 0x1f;
      }
      local_14 = ((uVar22 & 0x7c0) >> 6) + local_44;
      if (0x1f < (ushort)local_14) {
        local_14 = 0x1f;
      }
      uVar22 = (uVar22 & 0x1f) + sVar2;
      if (0x1f < uVar22) {
        uVar22 = 0x1f;
      }
      puVar27[1] = (ushort)((int)(((((iVar14 << 5 | local_14) & 0x3ff) << 6 | (uint)uVar22) &
                                  0xfffff7de) + (local_8 & 0xf7de)) >> 1);
      puVar26[1] = uVar6;
    }
    iVar14 = param_1 + iVar10 + iVar10;
    iVar23 = iVar23 + iVar19 + iVar19;
    iVar25 = iVar25 + iVar13 + iVar13;
    uVar6 = (ushort)((uint)iVar14 >> 0x10);
    if ((uVar6 < puVar26[2]) &&
       (uVar22 = *(ushort *)
                  ((iVar23 >> 0x13 & iVar16 * 2 | (iVar25 >> 0x14 & uVar4) << (bVar17 & 0x1f)) +
                  iVar3), uVar22 != uVar21)) {
      local_8 = (uint)puVar27[2];
      iVar15 = (uVar22 >> 0xb) + local_48;
      if (0x1f < (ushort)iVar15) {
        iVar15 = 0x1f;
      }
      local_14 = ((uVar22 & 0x7c0) >> 6) + local_44;
      if (0x1f < (ushort)local_14) {
        local_14 = 0x1f;
      }
      uVar22 = (uVar22 & 0x1f) + sVar2;
      if (0x1f < uVar22) {
        uVar22 = 0x1f;
      }
      puVar27[2] = (ushort)((int)(((((iVar15 << 5 | local_14) & 0x3ff) << 6 | (uint)uVar22) &
                                  0xfffff7de) + (local_8 & 0xf7de)) >> 1);
      puVar26[2] = uVar6;
    }
    iVar14 = iVar14 + iVar10;
    iVar23 = iVar23 + iVar19;
    iVar25 = iVar25 + iVar13;
    uVar6 = (ushort)((uint)iVar14 >> 0x10);
    if ((uVar6 < puVar26[3]) &&
       (uVar22 = *(ushort *)
                  ((iVar23 >> 0x13 & iVar16 * 2 | (iVar25 >> 0x14 & uVar4) << (bVar17 & 0x1f)) +
                  iVar3), uVar22 != uVar21)) {
      local_8 = (uint)puVar27[3];
      iVar15 = (uVar22 >> 0xb) + local_48;
      if (0x1f < (ushort)iVar15) {
        iVar15 = 0x1f;
      }
      local_14 = ((uVar22 & 0x7c0) >> 6) + local_44;
      if (0x1f < (ushort)local_14) {
        local_14 = 0x1f;
      }
      uVar22 = (uVar22 & 0x1f) + sVar2;
      if (0x1f < uVar22) {
        uVar22 = 0x1f;
      }
      puVar27[3] = (ushort)((int)(((((iVar15 << 5 | local_14) & 0x3ff) << 6 | (uint)uVar22) &
                                  0xfffff7de) + (local_8 & 0xf7de)) >> 1);
      puVar26[3] = uVar6;
    }
    iVar14 = iVar14 + iVar10;
    iVar23 = iVar23 + iVar19;
    iVar25 = iVar25 + iVar13;
    uVar6 = (ushort)((uint)iVar14 >> 0x10);
    if ((uVar6 < puVar26[4]) &&
       (uVar22 = *(ushort *)
                  ((iVar23 >> 0x13 & iVar16 * 2 | (iVar25 >> 0x14 & uVar4) << (bVar17 & 0x1f)) +
                  iVar3), uVar22 != uVar21)) {
      local_8 = (uint)puVar27[4];
      iVar15 = (uVar22 >> 0xb) + local_48;
      if (0x1f < (ushort)iVar15) {
        iVar15 = 0x1f;
      }
      local_14 = ((uVar22 & 0x7c0) >> 6) + local_44;
      if (0x1f < (ushort)local_14) {
        local_14 = 0x1f;
      }
      uVar22 = (uVar22 & 0x1f) + sVar2;
      if (0x1f < uVar22) {
        uVar22 = 0x1f;
      }
      puVar27[4] = (ushort)((int)(((((iVar15 << 5 | local_14) & 0x3ff) << 6 | (uint)uVar22) &
                                  0xfffff7de) + (local_8 & 0xf7de)) >> 1);
      puVar26[4] = uVar6;
    }
    iVar14 = iVar14 + iVar10;
    iVar23 = iVar23 + iVar19;
    iVar25 = iVar25 + iVar13;
    uVar6 = (ushort)((uint)iVar14 >> 0x10);
    if ((uVar6 < puVar26[5]) &&
       (uVar22 = *(ushort *)
                  ((iVar23 >> 0x13 & iVar16 * 2 | (iVar25 >> 0x14 & uVar4) << (bVar17 & 0x1f)) +
                  iVar3), uVar22 != uVar21)) {
      local_8 = (uint)puVar27[5];
      iVar15 = (uVar22 >> 0xb) + local_48;
      if (0x1f < (ushort)iVar15) {
        iVar15 = 0x1f;
      }
      local_14 = ((uVar22 & 0x7c0) >> 6) + local_44;
      if (0x1f < (ushort)local_14) {
        local_14 = 0x1f;
      }
      uVar22 = (uVar22 & 0x1f) + sVar2;
      if (0x1f < uVar22) {
        uVar22 = 0x1f;
      }
      puVar27[5] = (ushort)((int)(((((iVar15 << 5 | local_14) & 0x3ff) << 6 | (uint)uVar22) &
                                  0xfffff7de) + (local_8 & 0xf7de)) >> 1);
      puVar26[5] = uVar6;
    }
    iVar14 = iVar14 + iVar10;
    iVar23 = iVar23 + iVar19;
    iVar25 = iVar25 + iVar13;
    uVar6 = (ushort)((uint)iVar14 >> 0x10);
    if ((uVar6 < puVar26[6]) &&
       (uVar22 = *(ushort *)
                  ((iVar23 >> 0x13 & iVar16 * 2 | (iVar25 >> 0x14 & uVar4) << (bVar17 & 0x1f)) +
                  iVar3), uVar22 != uVar21)) {
      local_8 = (uint)puVar27[6];
      iVar15 = (uVar22 >> 0xb) + local_48;
      if (0x1f < (ushort)iVar15) {
        iVar15 = 0x1f;
      }
      local_14 = ((uVar22 & 0x7c0) >> 6) + local_44;
      if (0x1f < (ushort)local_14) {
        local_14 = 0x1f;
      }
      uVar22 = (uVar22 & 0x1f) + sVar2;
      if (0x1f < uVar22) {
        uVar22 = 0x1f;
      }
      puVar27[6] = (ushort)((int)(((((iVar15 << 5 | local_14) & 0x3ff) << 6 | (uint)uVar22) &
                                  0xfffff7de) + (local_8 & 0xf7de)) >> 1);
      puVar26[6] = uVar6;
    }
    iVar14 = iVar14 + iVar10;
    uVar6 = (ushort)((uint)iVar14 >> 0x10);
    if ((uVar6 < puVar26[7]) &&
       (uVar22 = *(ushort *)
                  ((iVar23 + iVar19 >> 0x13 & iVar16 * 2 |
                   (iVar25 + iVar13 >> 0x14 & uVar4) << (bVar17 & 0x1f)) + iVar3), uVar22 != uVar21)
       ) {
      iVar23 = (uVar22 >> 0xb) + local_48;
      if (0x1f < (ushort)iVar23) {
        iVar23 = 0x1f;
      }
      uVar20 = ((uVar22 & 0x7c0) >> 6) + local_44;
      if (0x1f < (ushort)uVar20) {
        uVar20 = 0x1f;
      }
      uVar22 = (uVar22 & 0x1f) + sVar2;
      if (0x1f < uVar22) {
        uVar22 = 0x1f;
      }
      puVar27[7] = (ushort)((int)(((((iVar23 << 5 | uVar20) & 0x3ff) << 6 | (uint)uVar22) &
                                  0xfffff7de) + (puVar27[7] & 0xfffff7de)) >> 1);
      puVar26[7] = uVar6;
    }
    puVar27 = puVar27 + 8;
    param_1 = iVar14 + iVar10;
    puVar26 = puVar26 + 8;
    iVar23 = iVar11;
    iVar25 = iVar12;
  }
  uVar18 = uVar18 & 7;
  if (uVar18 == 0) {
    return;
  }
  iVar9 = (int)(iVar24 + (iVar9 >> 3) * uVar18) >> 9;
  iVar24 = (((int)((iVar7 >> 3) * uVar18 + local_2c) / iVar9) * 0x40000 - iVar23) / (int)uVar18;
  iVar7 = (((int)((iVar8 >> 3) * uVar18 + local_34) / iVar9) * 0x40000 - iVar25) / (int)uVar18;
  switch(uVar18) {
  case 1:
    goto LAB_005d20c2;
  case 2:
    goto LAB_005d1fb3;
  case 3:
    goto LAB_005d1ea4;
  case 4:
    goto LAB_005d1d95;
  case 5:
    goto LAB_005d1c86;
  case 6:
    break;
  case 7:
    if ((uVar6 < *puVar26) &&
       (uVar22 = *(ushort *)
                  ((iVar23 >> 0x13 & iVar16 * 2 | (iVar25 >> 0x14 & uVar4) << (bVar17 & 0x1f)) +
                  iVar3), uVar22 != uVar21)) {
      iVar9 = (uVar22 >> 0xb) + local_48;
      if (0x1f < (ushort)iVar9) {
        iVar9 = 0x1f;
      }
      uVar18 = ((uVar22 & 0x7c0) >> 6) + local_44;
      if (0x1f < (ushort)uVar18) {
        uVar18 = 0x1f;
      }
      uVar22 = (uVar22 & 0x1f) + sVar2;
      if (0x1f < uVar22) {
        uVar22 = 0x1f;
      }
      *puVar27 = (ushort)((int)(((((iVar9 << 5 | uVar18) & 0x3ff) << 6 | (uint)uVar22) & 0xfffff7de)
                               + (*puVar27 & 0xfffff7de)) >> 1);
      *puVar26 = uVar6;
    }
    param_1 = param_1 + iVar10;
    puVar26 = puVar26 + 1;
    iVar23 = iVar23 + iVar24;
    iVar25 = iVar25 + iVar7;
    puVar27 = puVar27 + 1;
    break;
  default:
    goto switchD_005d1a84_default;
  }
  uVar6 = (ushort)((uint)param_1 >> 0x10);
  if ((uVar6 < *puVar26) &&
     (uVar22 = *(ushort *)
                ((iVar23 >> 0x13 & iVar16 * 2 | (iVar25 >> 0x14 & uVar4) << (bVar17 & 0x1f)) + iVar3
                ), uVar22 != uVar21)) {
    iVar9 = (uVar22 >> 0xb) + local_48;
    if (0x1f < (ushort)iVar9) {
      iVar9 = 0x1f;
    }
    local_20 = ((uVar22 & 0x7c0) >> 6) + local_44;
    if (0x1f < (ushort)local_20) {
      local_20 = 0x1f;
    }
    uVar22 = (uVar22 & 0x1f) + sVar2;
    if (0x1f < uVar22) {
      uVar22 = 0x1f;
    }
    *puVar27 = (ushort)((int)(((((iVar9 << 5 | local_20) & 0x3ff) << 6 | (uint)uVar22) & 0xfffff7de)
                             + (*puVar27 & 0xfffff7de)) >> 1);
    *puVar26 = uVar6;
  }
  param_1 = param_1 + iVar10;
  puVar26 = puVar26 + 1;
  iVar23 = iVar23 + iVar24;
  iVar25 = iVar25 + iVar7;
  puVar27 = puVar27 + 1;
LAB_005d1c86:
  uVar6 = (ushort)((uint)param_1 >> 0x10);
  if ((uVar6 < *puVar26) &&
     (uVar22 = *(ushort *)
                ((iVar23 >> 0x13 & iVar16 * 2 | (iVar25 >> 0x14 & uVar4) << (bVar17 & 0x1f)) + iVar3
                ), uVar22 != uVar21)) {
    iVar9 = (uVar22 >> 0xb) + local_48;
    if (0x1f < (ushort)iVar9) {
      iVar9 = 0x1f;
    }
    local_20 = ((uVar22 & 0x7c0) >> 6) + local_44;
    if (0x1f < (ushort)local_20) {
      local_20 = 0x1f;
    }
    uVar22 = (uVar22 & 0x1f) + sVar2;
    if (0x1f < uVar22) {
      uVar22 = 0x1f;
    }
    *puVar27 = (ushort)((int)(((((iVar9 << 5 | local_20) & 0x3ff) << 6 | (uint)uVar22) & 0xfffff7de)
                             + (*puVar27 & 0xfffff7de)) >> 1);
    *puVar26 = uVar6;
  }
  param_1 = param_1 + iVar10;
  puVar26 = puVar26 + 1;
  iVar23 = iVar23 + iVar24;
  iVar25 = iVar25 + iVar7;
  puVar27 = puVar27 + 1;
LAB_005d1d95:
  uVar6 = (ushort)((uint)param_1 >> 0x10);
  if ((uVar6 < *puVar26) &&
     (uVar22 = *(ushort *)
                ((iVar23 >> 0x13 & iVar16 * 2 | (iVar25 >> 0x14 & uVar4) << (bVar17 & 0x1f)) + iVar3
                ), uVar22 != uVar21)) {
    iVar9 = (uVar22 >> 0xb) + local_48;
    if (0x1f < (ushort)iVar9) {
      iVar9 = 0x1f;
    }
    local_20 = ((uVar22 & 0x7c0) >> 6) + local_44;
    if (0x1f < (ushort)local_20) {
      local_20 = 0x1f;
    }
    uVar22 = (uVar22 & 0x1f) + sVar2;
    if (0x1f < uVar22) {
      uVar22 = 0x1f;
    }
    *puVar27 = (ushort)((int)(((((iVar9 << 5 | local_20) & 0x3ff) << 6 | (uint)uVar22) & 0xfffff7de)
                             + (*puVar27 & 0xfffff7de)) >> 1);
    *puVar26 = uVar6;
  }
  param_1 = param_1 + iVar10;
  puVar26 = puVar26 + 1;
  iVar23 = iVar23 + iVar24;
  iVar25 = iVar25 + iVar7;
  puVar27 = puVar27 + 1;
LAB_005d1ea4:
  uVar6 = (ushort)((uint)param_1 >> 0x10);
  if ((uVar6 < *puVar26) &&
     (uVar22 = *(ushort *)
                ((iVar23 >> 0x13 & iVar16 * 2 | (iVar25 >> 0x14 & uVar4) << (bVar17 & 0x1f)) + iVar3
                ), uVar22 != uVar21)) {
    iVar9 = (uVar22 >> 0xb) + local_48;
    if (0x1f < (ushort)iVar9) {
      iVar9 = 0x1f;
    }
    local_20 = ((uVar22 & 0x7c0) >> 6) + local_44;
    if (0x1f < (ushort)local_20) {
      local_20 = 0x1f;
    }
    uVar22 = (uVar22 & 0x1f) + sVar2;
    if (0x1f < uVar22) {
      uVar22 = 0x1f;
    }
    *puVar27 = (ushort)((int)(((((iVar9 << 5 | local_20) & 0x3ff) << 6 | (uint)uVar22) & 0xfffff7de)
                             + (*puVar27 & 0xfffff7de)) >> 1);
    *puVar26 = uVar6;
  }
  param_1 = param_1 + iVar10;
  puVar26 = puVar26 + 1;
  iVar23 = iVar23 + iVar24;
  iVar25 = iVar25 + iVar7;
  puVar27 = puVar27 + 1;
LAB_005d1fb3:
  uVar6 = (ushort)((uint)param_1 >> 0x10);
  if ((uVar6 < *puVar26) &&
     (uVar22 = *(ushort *)
                ((iVar23 >> 0x13 & iVar16 * 2 | (iVar25 >> 0x14 & uVar4) << (bVar17 & 0x1f)) + iVar3
                ), uVar22 != uVar21)) {
    iVar9 = (uVar22 >> 0xb) + local_48;
    if (0x1f < (ushort)iVar9) {
      iVar9 = 0x1f;
    }
    local_20 = ((uVar22 & 0x7c0) >> 6) + local_44;
    if (0x1f < (ushort)local_20) {
      local_20 = 0x1f;
    }
    uVar22 = (uVar22 & 0x1f) + sVar2;
    if (0x1f < uVar22) {
      uVar22 = 0x1f;
    }
    *puVar27 = (ushort)((int)(((((iVar9 << 5 | local_20) & 0x3ff) << 6 | (uint)uVar22) & 0xfffff7de)
                             + (*puVar27 & 0xfffff7de)) >> 1);
    *puVar26 = uVar6;
  }
  param_1 = param_1 + iVar10;
  puVar26 = puVar26 + 1;
  iVar23 = iVar23 + iVar24;
  iVar25 = iVar25 + iVar7;
  puVar27 = puVar27 + 1;
LAB_005d20c2:
  uVar6 = (ushort)((uint)param_1 >> 0x10);
  if ((uVar6 < *puVar26) &&
     (uVar22 = *(ushort *)
                ((iVar23 >> 0x13 & iVar16 * 2 | (iVar25 >> 0x14 & uVar4) << (bVar17 & 0x1f)) + iVar3
                ), uVar22 != uVar21)) {
    iVar16 = (uVar22 >> 0xb) + local_48;
    if (0x1f < (ushort)iVar16) {
      iVar16 = 0x1f;
    }
    local_44 = ((uVar22 & 0x7c0) >> 6) + local_44;
    if (0x1f < (ushort)local_44) {
      local_44 = 0x1f;
    }
    uVar21 = (uVar22 & 0x1f) + sVar2;
    if (0x1f < uVar21) {
      uVar21 = 0x1f;
    }
    *puVar27 = (ushort)((int)(((((iVar16 << 5 | local_44) & 0x3ff) << 6 | (uint)uVar21) & 0xfffff7de
                              ) + (*puVar27 & 0xfffff7de)) >> 1);
    *puVar26 = uVar6;
  }
switchD_005d1a84_default:
  return;
}


