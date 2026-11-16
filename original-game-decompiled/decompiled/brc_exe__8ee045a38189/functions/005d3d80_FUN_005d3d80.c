
/* ==== FUN_005d3d80 @ 005d3d80 ==== 
 * signature: undefined __thiscall FUN_005d3d80(void * this, int param_1, int param_2)
 * body: 005d3d80-005d5180
 */

void __thiscall FUN_005d3d80(void *this,int param_1,int param_2)

{
  ushort *puVar1;
  short sVar2;
  int iVar3;
  uint uVar4;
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
  byte bVar20;
  ushort uVar21;
  uint uVar22;
  int iVar23;
  ushort uVar24;
  int iVar25;
  int iVar26;
  int iVar27;
  uint uVar28;
  ushort *puVar29;
  ushort *puVar30;
  longlong lVar31;
  longlong lVar32;
  int local_6c;
  uint local_44;
  uint local_40;
  int local_30;
  int local_28;
  uint local_1c;
  uint local_8;
  uint local_4;
  
  iVar19 = *(int *)((int)this + 0x20);
  iVar3 = *(int *)((int)this + 0x1c);
  uVar4 = *(uint *)((int)this + 0x24);
  uVar5 = *(undefined4 *)((int)this + 0x28);
  lVar31 = __ftol();
  lVar32 = __ftol();
  uVar22 = (int)lVar32 - (int)lVar31;
  if (uVar22 == 0) {
    return;
  }
  uVar21 = *(ushort *)((int)this + 0x18);
  iVar6 = *(int *)((int)this + 0x2c);
  iVar7 = *(int *)((int)this + 0x30);
  local_44 = (uint)*(ushort *)((int)this + 0x38);
  sVar2 = *(short *)((int)this + 0x3c);
  iVar25 = (int)lVar31 * 2;
  puVar29 = (ushort *)(*(int *)this + iVar25);
  iVar8 = *(int *)((int)this + 0x34);
  local_30 = *(int *)(param_1 + 0x1c);
  iVar26 = *(int *)(param_1 + 0x20);
  local_40 = (uint)*(ushort *)((int)this + 0x3a);
  local_28 = *(int *)(param_1 + 0x18);
  iVar10 = (*(int *)(param_2 + 0x18) - local_28) / (int)uVar22;
  iVar11 = (*(int *)(param_2 + 0x1c) - local_30) / (int)uVar22;
  iVar12 = (*(int *)(param_2 + 0x20) - iVar26) / (int)uVar22;
  param_1 = *(int *)(param_1 + 0x24);
  iVar13 = (*(int *)(param_2 + 0x24) - param_1) / (int)uVar22;
  puVar30 = (ushort *)(*(int *)((int)this + 0x10) + iVar25);
  puVar1 = puVar30 + uVar22;
  if (puVar30 == puVar1) {
    return;
  }
  do {
    if ((ushort)((uint)param_1 >> 0x10) < *puVar30) break;
    param_1 = param_1 + iVar13;
    local_28 = local_28 + iVar10;
    local_30 = local_30 + iVar11;
    puVar30 = puVar30 + 1;
    iVar26 = iVar26 + iVar12;
    uVar22 = uVar22 - 1;
    puVar29 = puVar29 + 1;
  } while (puVar30 != puVar1);
  if (puVar30 == puVar1) {
    return;
  }
  iVar10 = iVar10 * 8;
  iVar11 = iVar11 * 8;
  puVar1 = puVar29 + (uVar22 & 0xfffffff8);
  iVar12 = iVar12 * 8;
  bVar20 = (byte)uVar5;
  iVar25 = local_28 / (iVar26 >> 9) << 0x12;
  local_6c = local_30 / (iVar26 >> 9) << 0x12;
  while( true ) {
    uVar9 = (ushort)((uint)param_1 >> 0x10);
    if (puVar29 == puVar1) break;
    local_28 = local_28 + iVar10;
    local_30 = local_30 + iVar11;
    iVar26 = iVar26 + iVar12;
    iVar14 = (local_28 / (iVar26 >> 9)) * 0x40000;
    iVar23 = iVar14 - iVar25 >> 3;
    iVar15 = (local_30 / (iVar26 >> 9)) * 0x40000;
    iVar16 = iVar15 - local_6c >> 3;
    if ((uVar9 < *puVar30) &&
       (uVar24 = *(ushort *)
                  ((iVar25 >> 0x13 & iVar19 * 2 | (local_6c >> 0x14 & uVar4) << (bVar20 & 0x1f)) +
                  iVar3), uVar24 != uVar21)) {
      local_4 = (uint)*puVar29;
      local_1c = (uint)*(byte *)(((uVar24 & 0x7c0) >> 6) + iVar7);
      iVar17 = *(byte *)((uint)(uVar24 >> 0xb) + iVar6) + local_44;
      if (0x1f < (ushort)iVar17) {
        iVar17 = 0x1f;
      }
      local_1c = local_1c + local_40;
      if (0x1f < (ushort)local_1c) {
        local_1c = 0x1f;
      }
      uVar24 = (ushort)*(byte *)((uVar24 & 0x1f) + iVar8) + sVar2;
      if (0x1f < uVar24) {
        uVar24 = 0x1f;
      }
      *puVar29 = (ushort)((int)(((((iVar17 << 5 | local_1c) & 0x3ff) << 6 | (uint)uVar24) &
                                0xfffff7de) + (local_4 & 0xf7de)) >> 1);
      *puVar30 = uVar9;
    }
    uVar9 = (ushort)((uint)(param_1 + iVar13) >> 0x10);
    if ((uVar9 < puVar30[1]) &&
       (uVar24 = *(ushort *)
                  ((iVar25 + iVar23 >> 0x13 & iVar19 * 2 |
                   (local_6c + iVar16 >> 0x14 & uVar4) << (bVar20 & 0x1f)) + iVar3),
       uVar24 != uVar21)) {
      local_8 = (uint)puVar29[1];
      local_1c = (uint)*(byte *)(((uVar24 & 0x7c0) >> 6) + iVar7);
      iVar17 = *(byte *)((uint)(uVar24 >> 0xb) + iVar6) + local_44;
      if (0x1f < (ushort)iVar17) {
        iVar17 = 0x1f;
      }
      local_1c = local_1c + local_40;
      if (0x1f < (ushort)local_1c) {
        local_1c = 0x1f;
      }
      uVar24 = (ushort)*(byte *)((uVar24 & 0x1f) + iVar8) + sVar2;
      if (0x1f < uVar24) {
        uVar24 = 0x1f;
      }
      puVar29[1] = (ushort)((int)(((((iVar17 << 5 | local_1c) & 0x3ff) << 6 | (uint)uVar24) &
                                  0xfffff7de) + (local_8 & 0xf7de)) >> 1);
      puVar30[1] = uVar9;
    }
    iVar17 = param_1 + iVar13 + iVar13;
    iVar25 = iVar25 + iVar23 + iVar23;
    iVar27 = local_6c + iVar16 + iVar16;
    uVar9 = (ushort)((uint)iVar17 >> 0x10);
    if ((uVar9 < puVar30[2]) &&
       (uVar24 = *(ushort *)
                  ((iVar25 >> 0x13 & iVar19 * 2 | (iVar27 >> 0x14 & uVar4) << (bVar20 & 0x1f)) +
                  iVar3), uVar24 != uVar21)) {
      local_8 = (uint)puVar29[2];
      local_1c = (uint)*(byte *)(((uVar24 & 0x7c0) >> 6) + iVar7);
      iVar18 = *(byte *)((uint)(uVar24 >> 0xb) + iVar6) + local_44;
      if (0x1f < (ushort)iVar18) {
        iVar18 = 0x1f;
      }
      local_1c = local_1c + local_40;
      if (0x1f < (ushort)local_1c) {
        local_1c = 0x1f;
      }
      uVar24 = (ushort)*(byte *)((uVar24 & 0x1f) + iVar8) + sVar2;
      if (0x1f < uVar24) {
        uVar24 = 0x1f;
      }
      puVar29[2] = (ushort)((int)(((((iVar18 << 5 | local_1c) & 0x3ff) << 6 | (uint)uVar24) &
                                  0xfffff7de) + (local_8 & 0xf7de)) >> 1);
      puVar30[2] = uVar9;
    }
    iVar17 = iVar17 + iVar13;
    iVar25 = iVar25 + iVar23;
    iVar27 = iVar27 + iVar16;
    uVar9 = (ushort)((uint)iVar17 >> 0x10);
    if ((uVar9 < puVar30[3]) &&
       (uVar24 = *(ushort *)
                  ((iVar25 >> 0x13 & iVar19 * 2 | (iVar27 >> 0x14 & uVar4) << (bVar20 & 0x1f)) +
                  iVar3), uVar24 != uVar21)) {
      local_8 = (uint)puVar29[3];
      local_1c = (uint)*(byte *)(((uVar24 & 0x7c0) >> 6) + iVar7);
      iVar18 = *(byte *)((uint)(uVar24 >> 0xb) + iVar6) + local_44;
      if (0x1f < (ushort)iVar18) {
        iVar18 = 0x1f;
      }
      local_1c = local_1c + local_40;
      if (0x1f < (ushort)local_1c) {
        local_1c = 0x1f;
      }
      uVar24 = (ushort)*(byte *)((uVar24 & 0x1f) + iVar8) + sVar2;
      if (0x1f < uVar24) {
        uVar24 = 0x1f;
      }
      puVar29[3] = (ushort)((int)(((((iVar18 << 5 | local_1c) & 0x3ff) << 6 | (uint)uVar24) &
                                  0xfffff7de) + (local_8 & 0xf7de)) >> 1);
      puVar30[3] = uVar9;
    }
    iVar17 = iVar17 + iVar13;
    iVar25 = iVar25 + iVar23;
    iVar27 = iVar27 + iVar16;
    uVar9 = (ushort)((uint)iVar17 >> 0x10);
    if ((uVar9 < puVar30[4]) &&
       (uVar24 = *(ushort *)
                  ((iVar25 >> 0x13 & iVar19 * 2 | (iVar27 >> 0x14 & uVar4) << (bVar20 & 0x1f)) +
                  iVar3), uVar24 != uVar21)) {
      local_8 = (uint)puVar29[4];
      local_1c = (uint)*(byte *)(((uVar24 & 0x7c0) >> 6) + iVar7);
      iVar18 = *(byte *)((uint)(uVar24 >> 0xb) + iVar6) + local_44;
      if (0x1f < (ushort)iVar18) {
        iVar18 = 0x1f;
      }
      local_1c = local_1c + local_40;
      if (0x1f < (ushort)local_1c) {
        local_1c = 0x1f;
      }
      uVar24 = (ushort)*(byte *)((uVar24 & 0x1f) + iVar8) + sVar2;
      if (0x1f < uVar24) {
        uVar24 = 0x1f;
      }
      puVar29[4] = (ushort)((int)(((((iVar18 << 5 | local_1c) & 0x3ff) << 6 | (uint)uVar24) &
                                  0xfffff7de) + (local_8 & 0xf7de)) >> 1);
      puVar30[4] = uVar9;
    }
    iVar17 = iVar17 + iVar13;
    iVar25 = iVar25 + iVar23;
    iVar27 = iVar27 + iVar16;
    uVar9 = (ushort)((uint)iVar17 >> 0x10);
    if ((uVar9 < puVar30[5]) &&
       (uVar24 = *(ushort *)
                  ((iVar25 >> 0x13 & iVar19 * 2 | (iVar27 >> 0x14 & uVar4) << (bVar20 & 0x1f)) +
                  iVar3), uVar24 != uVar21)) {
      local_8 = (uint)puVar29[5];
      local_1c = (uint)*(byte *)(((uVar24 & 0x7c0) >> 6) + iVar7);
      iVar18 = *(byte *)((uint)(uVar24 >> 0xb) + iVar6) + local_44;
      if (0x1f < (ushort)iVar18) {
        iVar18 = 0x1f;
      }
      local_1c = local_1c + local_40;
      if (0x1f < (ushort)local_1c) {
        local_1c = 0x1f;
      }
      uVar24 = (ushort)*(byte *)((uVar24 & 0x1f) + iVar8) + sVar2;
      if (0x1f < uVar24) {
        uVar24 = 0x1f;
      }
      puVar29[5] = (ushort)((int)(((((iVar18 << 5 | local_1c) & 0x3ff) << 6 | (uint)uVar24) &
                                  0xfffff7de) + (local_8 & 0xf7de)) >> 1);
      puVar30[5] = uVar9;
    }
    iVar17 = iVar17 + iVar13;
    iVar25 = iVar25 + iVar23;
    iVar27 = iVar27 + iVar16;
    uVar9 = (ushort)((uint)iVar17 >> 0x10);
    if ((uVar9 < puVar30[6]) &&
       (uVar24 = *(ushort *)
                  ((iVar25 >> 0x13 & iVar19 * 2 | (iVar27 >> 0x14 & uVar4) << (bVar20 & 0x1f)) +
                  iVar3), uVar24 != uVar21)) {
      local_8 = (uint)puVar29[6];
      local_1c = (uint)*(byte *)(((uVar24 & 0x7c0) >> 6) + iVar7);
      iVar18 = *(byte *)((uint)(uVar24 >> 0xb) + iVar6) + local_44;
      if (0x1f < (ushort)iVar18) {
        iVar18 = 0x1f;
      }
      local_1c = local_1c + local_40;
      if (0x1f < (ushort)local_1c) {
        local_1c = 0x1f;
      }
      uVar24 = (ushort)*(byte *)((uVar24 & 0x1f) + iVar8) + sVar2;
      if (0x1f < uVar24) {
        uVar24 = 0x1f;
      }
      puVar29[6] = (ushort)((int)(((((iVar18 << 5 | local_1c) & 0x3ff) << 6 | (uint)uVar24) &
                                  0xfffff7de) + (local_8 & 0xf7de)) >> 1);
      puVar30[6] = uVar9;
    }
    iVar17 = iVar17 + iVar13;
    uVar9 = (ushort)((uint)iVar17 >> 0x10);
    if ((uVar9 < puVar30[7]) &&
       (uVar24 = *(ushort *)
                  ((iVar25 + iVar23 >> 0x13 & iVar19 * 2 |
                   (iVar27 + iVar16 >> 0x14 & uVar4) << (bVar20 & 0x1f)) + iVar3), uVar24 != uVar21)
       ) {
      iVar25 = *(byte *)((uint)(uVar24 >> 0xb) + iVar6) + local_44;
      if (0x1f < (ushort)iVar25) {
        iVar25 = 0x1f;
      }
      uVar28 = *(byte *)(((uVar24 & 0x7c0) >> 6) + iVar7) + local_40;
      if (0x1f < (ushort)uVar28) {
        uVar28 = 0x1f;
      }
      uVar24 = (ushort)*(byte *)((uVar24 & 0x1f) + iVar8) + sVar2;
      if (0x1f < uVar24) {
        uVar24 = 0x1f;
      }
      puVar29[7] = (ushort)((int)(((((iVar25 << 5 | uVar28) & 0x3ff) << 6 | (uint)uVar24) &
                                  0xfffff7de) + (puVar29[7] & 0xfffff7de)) >> 1);
      puVar30[7] = uVar9;
    }
    puVar29 = puVar29 + 8;
    param_1 = iVar17 + iVar13;
    puVar30 = puVar30 + 8;
    iVar25 = iVar14;
    local_6c = iVar15;
  }
  uVar22 = uVar22 & 7;
  if (uVar22 == 0) {
    return;
  }
  iVar12 = (int)(iVar26 + (iVar12 >> 3) * uVar22) >> 9;
  iVar26 = (((int)((iVar10 >> 3) * uVar22 + local_28) / iVar12) * 0x40000 - iVar25) / (int)uVar22;
  iVar10 = (((int)((iVar11 >> 3) * uVar22 + local_30) / iVar12) * 0x40000 - local_6c) / (int)uVar22;
  switch(uVar22) {
  case 1:
    goto LAB_005d5091;
  case 2:
    goto LAB_005d4f67;
  case 3:
    goto LAB_005d4e3d;
  case 4:
    goto LAB_005d4d13;
  case 5:
    goto LAB_005d4be9;
  case 6:
    break;
  case 7:
    if ((uVar9 < *puVar30) &&
       (uVar24 = *(ushort *)
                  ((iVar25 >> 0x13 & iVar19 * 2 | (local_6c >> 0x14 & uVar4) << (bVar20 & 0x1f)) +
                  iVar3), uVar24 != uVar21)) {
      local_4 = (uint)*(byte *)(((uVar24 & 0x7c0) >> 6) + iVar7);
      iVar12 = *(byte *)((uint)(uVar24 >> 0xb) + iVar6) + local_44;
      if (0x1f < (ushort)iVar12) {
        iVar12 = 0x1f;
      }
      local_4 = local_4 + local_40;
      if (0x1f < (ushort)local_4) {
        local_4 = 0x1f;
      }
      uVar24 = (ushort)*(byte *)((uVar24 & 0x1f) + iVar8) + sVar2;
      if (0x1f < uVar24) {
        uVar24 = 0x1f;
      }
      *puVar29 = (ushort)((int)(((((iVar12 << 5 | local_4) & 0x3ff) << 6 | (uint)uVar24) &
                                0xfffff7de) + (*puVar29 & 0xfffff7de)) >> 1);
      *puVar30 = uVar9;
    }
    param_1 = param_1 + iVar13;
    local_6c = iVar10 + local_6c;
    puVar30 = puVar30 + 1;
    iVar25 = iVar25 + iVar26;
    puVar29 = puVar29 + 1;
    break;
  default:
    goto switchD_005d498d_default;
  }
  uVar9 = (ushort)((uint)param_1 >> 0x10);
  if ((uVar9 < *puVar30) &&
     (uVar24 = *(ushort *)
                ((iVar25 >> 0x13 & iVar19 * 2 | (local_6c >> 0x14 & uVar4) << (bVar20 & 0x1f)) +
                iVar3), uVar24 != uVar21)) {
    local_4 = (uint)*(byte *)(((uVar24 & 0x7c0) >> 6) + iVar7);
    iVar12 = *(byte *)((uint)(uVar24 >> 0xb) + iVar6) + local_44;
    if (0x1f < (ushort)iVar12) {
      iVar12 = 0x1f;
    }
    local_4 = local_4 + local_40;
    if (0x1f < (ushort)local_4) {
      local_4 = 0x1f;
    }
    uVar24 = (ushort)*(byte *)((uVar24 & 0x1f) + iVar8) + sVar2;
    if (0x1f < uVar24) {
      uVar24 = 0x1f;
    }
    *puVar29 = (ushort)((int)(((((iVar12 << 5 | local_4) & 0x3ff) << 6 | (uint)uVar24) & 0xfffff7de)
                             + (*puVar29 & 0xfffff7de)) >> 1);
    *puVar30 = uVar9;
  }
  param_1 = param_1 + iVar13;
  puVar30 = puVar30 + 1;
  local_6c = local_6c + iVar10;
  iVar25 = iVar25 + iVar26;
  puVar29 = puVar29 + 1;
LAB_005d4be9:
  uVar9 = (ushort)((uint)param_1 >> 0x10);
  if ((uVar9 < *puVar30) &&
     (uVar24 = *(ushort *)
                ((iVar25 >> 0x13 & iVar19 * 2 | (local_6c >> 0x14 & uVar4) << (bVar20 & 0x1f)) +
                iVar3), uVar24 != uVar21)) {
    local_4 = (uint)*(byte *)(((uVar24 & 0x7c0) >> 6) + iVar7);
    iVar12 = *(byte *)((uint)(uVar24 >> 0xb) + iVar6) + local_44;
    if (0x1f < (ushort)iVar12) {
      iVar12 = 0x1f;
    }
    local_4 = local_4 + local_40;
    if (0x1f < (ushort)local_4) {
      local_4 = 0x1f;
    }
    uVar24 = (ushort)*(byte *)((uVar24 & 0x1f) + iVar8) + sVar2;
    if (0x1f < uVar24) {
      uVar24 = 0x1f;
    }
    *puVar29 = (ushort)((int)(((((iVar12 << 5 | local_4) & 0x3ff) << 6 | (uint)uVar24) & 0xfffff7de)
                             + (*puVar29 & 0xfffff7de)) >> 1);
    *puVar30 = uVar9;
  }
  param_1 = param_1 + iVar13;
  puVar30 = puVar30 + 1;
  local_6c = local_6c + iVar10;
  iVar25 = iVar25 + iVar26;
  puVar29 = puVar29 + 1;
LAB_005d4d13:
  uVar9 = (ushort)((uint)param_1 >> 0x10);
  if ((uVar9 < *puVar30) &&
     (uVar24 = *(ushort *)
                ((iVar25 >> 0x13 & iVar19 * 2 | (local_6c >> 0x14 & uVar4) << (bVar20 & 0x1f)) +
                iVar3), uVar24 != uVar21)) {
    local_4 = (uint)*(byte *)(((uVar24 & 0x7c0) >> 6) + iVar7);
    iVar12 = *(byte *)((uint)(uVar24 >> 0xb) + iVar6) + local_44;
    if (0x1f < (ushort)iVar12) {
      iVar12 = 0x1f;
    }
    local_4 = local_4 + local_40;
    if (0x1f < (ushort)local_4) {
      local_4 = 0x1f;
    }
    uVar24 = (ushort)*(byte *)((uVar24 & 0x1f) + iVar8) + sVar2;
    if (0x1f < uVar24) {
      uVar24 = 0x1f;
    }
    *puVar29 = (ushort)((int)(((((iVar12 << 5 | local_4) & 0x3ff) << 6 | (uint)uVar24) & 0xfffff7de)
                             + (*puVar29 & 0xfffff7de)) >> 1);
    *puVar30 = uVar9;
  }
  param_1 = param_1 + iVar13;
  puVar30 = puVar30 + 1;
  local_6c = local_6c + iVar10;
  iVar25 = iVar25 + iVar26;
  puVar29 = puVar29 + 1;
LAB_005d4e3d:
  uVar9 = (ushort)((uint)param_1 >> 0x10);
  if ((uVar9 < *puVar30) &&
     (uVar24 = *(ushort *)
                ((iVar25 >> 0x13 & iVar19 * 2 | (local_6c >> 0x14 & uVar4) << (bVar20 & 0x1f)) +
                iVar3), uVar24 != uVar21)) {
    local_4 = (uint)*(byte *)(((uVar24 & 0x7c0) >> 6) + iVar7);
    iVar12 = *(byte *)((uint)(uVar24 >> 0xb) + iVar6) + local_44;
    if (0x1f < (ushort)iVar12) {
      iVar12 = 0x1f;
    }
    local_4 = local_4 + local_40;
    if (0x1f < (ushort)local_4) {
      local_4 = 0x1f;
    }
    uVar24 = (ushort)*(byte *)((uVar24 & 0x1f) + iVar8) + sVar2;
    if (0x1f < uVar24) {
      uVar24 = 0x1f;
    }
    *puVar29 = (ushort)((int)(((((iVar12 << 5 | local_4) & 0x3ff) << 6 | (uint)uVar24) & 0xfffff7de)
                             + (*puVar29 & 0xfffff7de)) >> 1);
    *puVar30 = uVar9;
  }
  param_1 = param_1 + iVar13;
  puVar30 = puVar30 + 1;
  local_6c = local_6c + iVar10;
  iVar25 = iVar25 + iVar26;
  puVar29 = puVar29 + 1;
LAB_005d4f67:
  uVar9 = (ushort)((uint)param_1 >> 0x10);
  if ((uVar9 < *puVar30) &&
     (uVar24 = *(ushort *)
                ((iVar25 >> 0x13 & iVar19 * 2 | (local_6c >> 0x14 & uVar4) << (bVar20 & 0x1f)) +
                iVar3), uVar24 != uVar21)) {
    local_4 = (uint)*(byte *)(((uVar24 & 0x7c0) >> 6) + iVar7);
    iVar12 = *(byte *)((uint)(uVar24 >> 0xb) + iVar6) + local_44;
    if (0x1f < (ushort)iVar12) {
      iVar12 = 0x1f;
    }
    local_4 = local_4 + local_40;
    if (0x1f < (ushort)local_4) {
      local_4 = 0x1f;
    }
    uVar24 = (ushort)*(byte *)((uVar24 & 0x1f) + iVar8) + sVar2;
    if (0x1f < uVar24) {
      uVar24 = 0x1f;
    }
    *puVar29 = (ushort)((int)(((((iVar12 << 5 | local_4) & 0x3ff) << 6 | (uint)uVar24) & 0xfffff7de)
                             + (*puVar29 & 0xfffff7de)) >> 1);
    *puVar30 = uVar9;
  }
  param_1 = param_1 + iVar13;
  puVar30 = puVar30 + 1;
  local_6c = local_6c + iVar10;
  iVar25 = iVar25 + iVar26;
  puVar29 = puVar29 + 1;
LAB_005d5091:
  uVar9 = (ushort)((uint)param_1 >> 0x10);
  if ((uVar9 < *puVar30) &&
     (uVar24 = *(ushort *)
                ((iVar25 >> 0x13 & iVar19 * 2 | (local_6c >> 0x14 & uVar4) << (bVar20 & 0x1f)) +
                iVar3), uVar24 != uVar21)) {
    iVar19 = *(byte *)((uint)(uVar24 >> 0xb) + iVar6) + local_44;
    if (0x1f < (ushort)iVar19) {
      iVar19 = 0x1f;
    }
    local_40 = *(byte *)(((uVar24 & 0x7c0) >> 6) + iVar7) + local_40;
    if (0x1f < (ushort)local_40) {
      local_40 = 0x1f;
    }
    uVar21 = (ushort)*(byte *)((uVar24 & 0x1f) + iVar8) + sVar2;
    if (0x1f < uVar21) {
      uVar21 = 0x1f;
    }
    *puVar29 = (ushort)((int)(((((iVar19 << 5 | local_40) & 0x3ff) << 6 | (uint)uVar21) & 0xfffff7de
                              ) + (*puVar29 & 0xfffff7de)) >> 1);
    *puVar30 = uVar9;
  }
switchD_005d498d_default:
  return;
}


