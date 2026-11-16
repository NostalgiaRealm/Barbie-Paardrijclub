
/* ==== FUN_005d8fc0 @ 005d8fc0 ==== 
 * signature: undefined __thiscall FUN_005d8fc0(void * this, int param_1, uint param_2)
 * body: 005d8fc0-005da309
 */

void __thiscall FUN_005d8fc0(void *this,int param_1,uint param_2)

{
  ushort *puVar1;
  short sVar2;
  short sVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  ushort uVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  uint uVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  byte bVar20;
  ushort uVar21;
  ushort uVar22;
  uint uVar23;
  int iVar24;
  uint uVar25;
  uint uVar26;
  ushort uVar27;
  int iVar28;
  int iVar29;
  int iVar30;
  ushort *puVar31;
  ushort *puVar32;
  longlong lVar33;
  longlong lVar34;
  uint local_48;
  int local_2c;
  int local_20;
  uint local_4;
  
  iVar4 = *(int *)((int)this + 0x20);
  iVar5 = *(int *)((int)this + 0x1c);
  uVar6 = *(uint *)((int)this + 0x24);
  uVar7 = *(undefined4 *)((int)this + 0x28);
  lVar33 = __ftol();
  lVar34 = __ftol();
  uVar23 = (int)lVar34 - (int)lVar33;
  if (uVar23 == 0) {
    return;
  }
  uVar22 = *(ushort *)((int)this + 0x18);
  sVar2 = *(short *)((int)this + 0x2c);
  local_48 = (uint)*(ushort *)((int)this + 0x2e);
  iVar8 = *(int *)((int)this + 0x34);
  iVar9 = *(int *)((int)this + 0x3c);
  iVar28 = (int)lVar33 * 2;
  puVar32 = (ushort *)(*(int *)this + iVar28);
  sVar3 = *(short *)((int)this + 0x30);
  local_2c = *(int *)(param_1 + 0x1c);
  iVar29 = *(int *)(param_1 + 0x20);
  iVar10 = *(int *)((int)this + 0x38);
  local_20 = *(int *)(param_1 + 0x18);
  iVar12 = (*(int *)(param_2 + 0x18) - local_20) / (int)uVar23;
  iVar13 = (*(int *)(param_2 + 0x1c) - local_2c) / (int)uVar23;
  iVar14 = (*(int *)(param_2 + 0x20) - iVar29) / (int)uVar23;
  param_1 = *(int *)(param_1 + 0x24);
  iVar15 = (*(int *)(param_2 + 0x24) - param_1) / (int)uVar23;
  puVar31 = (ushort *)(*(int *)((int)this + 0x10) + iVar28);
  puVar1 = puVar31 + uVar23;
  if (puVar31 == puVar1) {
    return;
  }
  do {
    if ((ushort)((uint)param_1 >> 0x10) < *puVar31) break;
    param_1 = param_1 + iVar15;
    local_20 = local_20 + iVar12;
    local_2c = local_2c + iVar13;
    puVar31 = puVar31 + 1;
    iVar29 = iVar29 + iVar14;
    uVar23 = uVar23 - 1;
    puVar32 = puVar32 + 1;
  } while (puVar31 != puVar1);
  if (puVar31 == puVar1) {
    return;
  }
  iVar12 = iVar12 * 8;
  iVar13 = iVar13 * 8;
  puVar1 = puVar32 + (uVar23 & 0xfffffff8);
  iVar14 = iVar14 * 8;
  bVar20 = (byte)uVar7;
  uVar26 = local_20 / (iVar29 >> 9) << 0x12;
  iVar28 = local_2c / (iVar29 >> 9) << 0x12;
  while( true ) {
    uVar11 = (ushort)((uint)param_1 >> 0x10);
    if (puVar32 == puVar1) break;
    local_20 = local_20 + iVar12;
    local_2c = local_2c + iVar13;
    iVar29 = iVar29 + iVar14;
    uVar16 = (local_20 / (iVar29 >> 9)) * 0x40000;
    iVar24 = (int)(uVar16 - uVar26) >> 3;
    iVar17 = (local_2c / (iVar29 >> 9)) * 0x40000;
    iVar18 = iVar17 - iVar28 >> 3;
    if ((uVar11 < *puVar31) &&
       (uVar27 = *(ushort *)
                  ((iVar4 * 2 & (int)uVar26 >> 0x13 | (iVar28 >> 0x14 & uVar6) << (bVar20 & 0x1f)) +
                  iVar5), uVar27 != uVar22)) {
      local_4 = (uint)*puVar32;
      uVar21 = (uVar27 >> 0xb) + sVar2;
      if (0x1f < uVar21) {
        uVar21 = 0x1f;
      }
      uVar25 = ((uVar27 & 0x7c0) >> 6) + local_48;
      if (0x1f < (ushort)uVar25) {
        uVar25 = 0x1f;
      }
      uVar27 = (uVar27 & 0x1f) + sVar3;
      if (0x1f < uVar27) {
        uVar27 = 0x1f;
      }
      *puVar32 = (ushort)((int)(((((*(byte *)((uint)uVar21 + iVar8) & 0x1f) << 5 |
                                  (uint)*(byte *)((uVar25 & 0xffff) + iVar10)) << 6 |
                                 (uint)*(byte *)((uint)uVar27 + iVar9)) & 0xfffff7de) +
                               (local_4 & 0xf7de)) >> 1);
      *puVar31 = uVar11;
    }
    uVar11 = (ushort)((uint)(param_1 + iVar15) >> 0x10);
    if ((uVar11 < puVar31[1]) &&
       (uVar27 = *(ushort *)
                  ((iVar4 * 2 & (int)(uVar26 + iVar24) >> 0x13 |
                   (iVar28 + iVar18 >> 0x14 & uVar6) << (bVar20 & 0x1f)) + iVar5), uVar27 != uVar22)
       ) {
      local_4 = (uint)puVar32[1];
      uVar21 = (uVar27 >> 0xb) + sVar2;
      if (0x1f < uVar21) {
        uVar21 = 0x1f;
      }
      uVar25 = ((uVar27 & 0x7c0) >> 6) + local_48;
      if (0x1f < (ushort)uVar25) {
        uVar25 = 0x1f;
      }
      uVar27 = (uVar27 & 0x1f) + sVar3;
      if (0x1f < uVar27) {
        uVar27 = 0x1f;
      }
      puVar32[1] = (ushort)((int)(((((*(byte *)((uint)uVar21 + iVar8) & 0x1f) << 5 |
                                    (uint)*(byte *)((uVar25 & 0xffff) + iVar10)) << 6 |
                                   (uint)*(byte *)((uint)uVar27 + iVar9)) & 0xfffff7de) +
                                 (local_4 & 0xf7de)) >> 1);
      puVar31[1] = uVar11;
    }
    iVar19 = param_1 + iVar15 + iVar15;
    iVar30 = uVar26 + iVar24 + iVar24;
    iVar28 = iVar28 + iVar18 + iVar18;
    uVar11 = (ushort)((uint)iVar19 >> 0x10);
    if ((uVar11 < puVar31[2]) &&
       (uVar27 = *(ushort *)
                  ((iVar4 * 2 & iVar30 >> 0x13 | (iVar28 >> 0x14 & uVar6) << (bVar20 & 0x1f)) +
                  iVar5), uVar27 != uVar22)) {
      local_4 = (uint)puVar32[2];
      uVar21 = (uVar27 >> 0xb) + sVar2;
      if (0x1f < uVar21) {
        uVar21 = 0x1f;
      }
      uVar26 = ((uVar27 & 0x7c0) >> 6) + local_48;
      if (0x1f < (ushort)uVar26) {
        uVar26 = 0x1f;
      }
      uVar27 = (uVar27 & 0x1f) + sVar3;
      if (0x1f < uVar27) {
        uVar27 = 0x1f;
      }
      puVar32[2] = (ushort)((int)(((((*(byte *)((uint)uVar21 + iVar8) & 0x1f) << 5 |
                                    (uint)*(byte *)((uVar26 & 0xffff) + iVar10)) << 6 |
                                   (uint)*(byte *)((uint)uVar27 + iVar9)) & 0xfffff7de) +
                                 (local_4 & 0xf7de)) >> 1);
      puVar31[2] = uVar11;
    }
    iVar19 = iVar19 + iVar15;
    iVar30 = iVar30 + iVar24;
    iVar28 = iVar28 + iVar18;
    uVar11 = (ushort)((uint)iVar19 >> 0x10);
    if ((uVar11 < puVar31[3]) &&
       (uVar27 = *(ushort *)
                  ((iVar4 * 2 & iVar30 >> 0x13 | (iVar28 >> 0x14 & uVar6) << (bVar20 & 0x1f)) +
                  iVar5), uVar27 != uVar22)) {
      local_4 = (uint)puVar32[3];
      uVar21 = (uVar27 >> 0xb) + sVar2;
      if (0x1f < uVar21) {
        uVar21 = 0x1f;
      }
      uVar26 = ((uVar27 & 0x7c0) >> 6) + local_48;
      if (0x1f < (ushort)uVar26) {
        uVar26 = 0x1f;
      }
      uVar27 = (uVar27 & 0x1f) + sVar3;
      if (0x1f < uVar27) {
        uVar27 = 0x1f;
      }
      puVar32[3] = (ushort)((int)(((((*(byte *)((uint)uVar21 + iVar8) & 0x1f) << 5 |
                                    (uint)*(byte *)((uVar26 & 0xffff) + iVar10)) << 6 |
                                   (uint)*(byte *)((uint)uVar27 + iVar9)) & 0xfffff7de) +
                                 (local_4 & 0xf7de)) >> 1);
      puVar31[3] = uVar11;
    }
    iVar19 = iVar19 + iVar15;
    iVar30 = iVar30 + iVar24;
    iVar28 = iVar28 + iVar18;
    uVar11 = (ushort)((uint)iVar19 >> 0x10);
    if ((uVar11 < puVar31[4]) &&
       (uVar27 = *(ushort *)
                  ((iVar4 * 2 & iVar30 >> 0x13 | (iVar28 >> 0x14 & uVar6) << (bVar20 & 0x1f)) +
                  iVar5), uVar27 != uVar22)) {
      local_4 = (uint)puVar32[4];
      uVar21 = (uVar27 >> 0xb) + sVar2;
      if (0x1f < uVar21) {
        uVar21 = 0x1f;
      }
      uVar26 = ((uVar27 & 0x7c0) >> 6) + local_48;
      if (0x1f < (ushort)uVar26) {
        uVar26 = 0x1f;
      }
      uVar27 = (uVar27 & 0x1f) + sVar3;
      if (0x1f < uVar27) {
        uVar27 = 0x1f;
      }
      puVar32[4] = (ushort)((int)(((((*(byte *)((uint)uVar21 + iVar8) & 0x1f) << 5 |
                                    (uint)*(byte *)((uVar26 & 0xffff) + iVar10)) << 6 |
                                   (uint)*(byte *)((uint)uVar27 + iVar9)) & 0xfffff7de) +
                                 (local_4 & 0xf7de)) >> 1);
      puVar31[4] = uVar11;
    }
    iVar19 = iVar19 + iVar15;
    iVar30 = iVar30 + iVar24;
    iVar28 = iVar28 + iVar18;
    uVar11 = (ushort)((uint)iVar19 >> 0x10);
    if ((uVar11 < puVar31[5]) &&
       (uVar27 = *(ushort *)
                  ((iVar4 * 2 & iVar30 >> 0x13 | (iVar28 >> 0x14 & uVar6) << (bVar20 & 0x1f)) +
                  iVar5), uVar27 != uVar22)) {
      local_4 = (uint)puVar32[5];
      uVar21 = (uVar27 >> 0xb) + sVar2;
      if (0x1f < uVar21) {
        uVar21 = 0x1f;
      }
      uVar26 = ((uVar27 & 0x7c0) >> 6) + local_48;
      if (0x1f < (ushort)uVar26) {
        uVar26 = 0x1f;
      }
      uVar27 = (uVar27 & 0x1f) + sVar3;
      if (0x1f < uVar27) {
        uVar27 = 0x1f;
      }
      puVar32[5] = (ushort)((int)(((((*(byte *)((uint)uVar21 + iVar8) & 0x1f) << 5 |
                                    (uint)*(byte *)((uVar26 & 0xffff) + iVar10)) << 6 |
                                   (uint)*(byte *)((uint)uVar27 + iVar9)) & 0xfffff7de) +
                                 (local_4 & 0xf7de)) >> 1);
      puVar31[5] = uVar11;
    }
    iVar19 = iVar19 + iVar15;
    iVar30 = iVar30 + iVar24;
    iVar28 = iVar28 + iVar18;
    uVar11 = (ushort)((uint)iVar19 >> 0x10);
    if ((uVar11 < puVar31[6]) &&
       (uVar27 = *(ushort *)
                  ((iVar4 * 2 & iVar30 >> 0x13 | (iVar28 >> 0x14 & uVar6) << (bVar20 & 0x1f)) +
                  iVar5), uVar27 != uVar22)) {
      local_4 = (uint)puVar32[6];
      uVar21 = (uVar27 >> 0xb) + sVar2;
      if (0x1f < uVar21) {
        uVar21 = 0x1f;
      }
      uVar26 = ((uVar27 & 0x7c0) >> 6) + local_48;
      if (0x1f < (ushort)uVar26) {
        uVar26 = 0x1f;
      }
      uVar27 = (uVar27 & 0x1f) + sVar3;
      if (0x1f < uVar27) {
        uVar27 = 0x1f;
      }
      puVar32[6] = (ushort)((int)(((((*(byte *)((uint)uVar21 + iVar8) & 0x1f) << 5 |
                                    (uint)*(byte *)((uVar26 & 0xffff) + iVar10)) << 6 |
                                   (uint)*(byte *)((uint)uVar27 + iVar9)) & 0xfffff7de) +
                                 (local_4 & 0xf7de)) >> 1);
      puVar31[6] = uVar11;
    }
    iVar19 = iVar19 + iVar15;
    uVar11 = (ushort)((uint)iVar19 >> 0x10);
    if ((uVar11 < puVar31[7]) &&
       (uVar27 = *(ushort *)
                  ((iVar4 * 2 & iVar30 + iVar24 >> 0x13 |
                   (iVar28 + iVar18 >> 0x14 & uVar6) << (bVar20 & 0x1f)) + iVar5), uVar27 != uVar22)
       ) {
      uVar21 = (uVar27 >> 0xb) + sVar2;
      if (0x1f < uVar21) {
        uVar21 = 0x1f;
      }
      uVar26 = ((uVar27 & 0x7c0) >> 6) + local_48;
      if (0x1f < (ushort)uVar26) {
        uVar26 = 0x1f;
      }
      uVar27 = (uVar27 & 0x1f) + sVar3;
      if (0x1f < uVar27) {
        uVar27 = 0x1f;
      }
      puVar32[7] = (ushort)((int)(((((*(byte *)((uint)uVar21 + iVar8) & 0x1f) << 5 |
                                    (uint)*(byte *)((uVar26 & 0xffff) + iVar10)) << 6 |
                                   (uint)*(byte *)((uint)uVar27 + iVar9)) & 0xfffff7de) +
                                 (puVar32[7] & 0xfffff7de)) >> 1);
      puVar31[7] = uVar11;
    }
    param_1 = iVar19 + iVar15;
    puVar32 = puVar32 + 8;
    puVar31 = puVar31 + 8;
    uVar26 = uVar16;
    iVar28 = iVar17;
  }
  uVar23 = uVar23 & 7;
  if (uVar23 == 0) {
    return;
  }
  iVar14 = (int)(iVar29 + (iVar14 >> 3) * uVar23) >> 9;
  iVar29 = (int)(((int)((iVar12 >> 3) * uVar23 + local_20) / iVar14) * 0x40000 - uVar26) /
           (int)uVar23;
  iVar12 = (((int)((iVar13 >> 3) * uVar23 + local_2c) / iVar14) * 0x40000 - iVar28) / (int)uVar23;
  param_2 = uVar26;
  switch(uVar23) {
  case 1:
    goto LAB_005da217;
  case 2:
    goto LAB_005da0f2;
  case 3:
    goto LAB_005d9fc6;
  case 4:
    goto LAB_005d9e9e;
  case 5:
    goto LAB_005d9d76;
  case 6:
    break;
  case 7:
    if ((uVar11 < *puVar31) &&
       (uVar27 = *(ushort *)
                  ((iVar4 * 2 & (int)uVar26 >> 0x13 | (iVar28 >> 0x14 & uVar6) << (bVar20 & 0x1f)) +
                  iVar5), uVar27 != uVar22)) {
      param_2 = (uint)*puVar32;
      uVar21 = (uVar27 >> 0xb) + sVar2;
      if (0x1f < uVar21) {
        uVar21 = 0x1f;
      }
      uVar23 = ((uVar27 & 0x7c0) >> 6) + local_48;
      if (0x1f < (ushort)uVar23) {
        uVar23 = 0x1f;
      }
      uVar27 = (uVar27 & 0x1f) + sVar3;
      if (0x1f < uVar27) {
        uVar27 = 0x1f;
      }
      *puVar32 = (ushort)((int)(((((*(byte *)((uint)uVar21 + iVar8) & 0x1f) << 5 |
                                  (uint)*(byte *)((uVar23 & 0xffff) + iVar10)) << 6 |
                                 (uint)*(byte *)((uint)uVar27 + iVar9)) & 0xfffff7de) +
                               (param_2 & 0xf7de)) >> 1);
      *puVar31 = uVar11;
    }
    param_1 = param_1 + iVar15;
    puVar31 = puVar31 + 1;
    iVar28 = iVar28 + iVar12;
    puVar32 = puVar32 + 1;
    param_2 = iVar29 + uVar26;
    break;
  default:
    goto switchD_005d9b1f_default;
  }
  uVar11 = (ushort)((uint)param_1 >> 0x10);
  if ((uVar11 < *puVar31) &&
     (uVar27 = *(ushort *)
                ((iVar4 * 2 & (int)param_2 >> 0x13 | (iVar28 >> 0x14 & uVar6) << (bVar20 & 0x1f)) +
                iVar5), uVar27 != uVar22)) {
    local_4 = (uint)*puVar32;
    uVar21 = (uVar27 >> 0xb) + sVar2;
    if (0x1f < uVar21) {
      uVar21 = 0x1f;
    }
    uVar23 = ((uVar27 & 0x7c0) >> 6) + local_48;
    if (0x1f < (ushort)uVar23) {
      uVar23 = 0x1f;
    }
    uVar27 = (uVar27 & 0x1f) + sVar3;
    if (0x1f < uVar27) {
      uVar27 = 0x1f;
    }
    *puVar32 = (ushort)((int)(((((*(byte *)((uint)uVar21 + iVar8) & 0x1f) << 5 |
                                (uint)*(byte *)((uVar23 & 0xffff) + iVar10)) << 6 |
                               (uint)*(byte *)((uint)uVar27 + iVar9)) & 0xfffff7de) +
                             (local_4 & 0xf7de)) >> 1);
    *puVar31 = uVar11;
  }
  param_1 = param_1 + iVar15;
  puVar31 = puVar31 + 1;
  iVar28 = iVar28 + iVar12;
  puVar32 = puVar32 + 1;
  param_2 = param_2 + iVar29;
LAB_005d9d76:
  uVar11 = (ushort)((uint)param_1 >> 0x10);
  if ((uVar11 < *puVar31) &&
     (uVar27 = *(ushort *)
                ((iVar4 * 2 & (int)param_2 >> 0x13 | (iVar28 >> 0x14 & uVar6) << (bVar20 & 0x1f)) +
                iVar5), uVar27 != uVar22)) {
    local_4 = (uint)*puVar32;
    uVar21 = (uVar27 >> 0xb) + sVar2;
    if (0x1f < uVar21) {
      uVar21 = 0x1f;
    }
    uVar23 = ((uVar27 & 0x7c0) >> 6) + local_48;
    if (0x1f < (ushort)uVar23) {
      uVar23 = 0x1f;
    }
    uVar27 = (uVar27 & 0x1f) + sVar3;
    if (0x1f < uVar27) {
      uVar27 = 0x1f;
    }
    *puVar32 = (ushort)((int)(((((*(byte *)((uint)uVar21 + iVar8) & 0x1f) << 5 |
                                (uint)*(byte *)((uVar23 & 0xffff) + iVar10)) << 6 |
                               (uint)*(byte *)((uint)uVar27 + iVar9)) & 0xfffff7de) +
                             (local_4 & 0xf7de)) >> 1);
    *puVar31 = uVar11;
  }
  param_1 = param_1 + iVar15;
  puVar31 = puVar31 + 1;
  iVar28 = iVar28 + iVar12;
  puVar32 = puVar32 + 1;
  param_2 = param_2 + iVar29;
LAB_005d9e9e:
  uVar11 = (ushort)((uint)param_1 >> 0x10);
  if ((uVar11 < *puVar31) &&
     (uVar27 = *(ushort *)
                ((iVar4 * 2 & (int)param_2 >> 0x13 | (iVar28 >> 0x14 & uVar6) << (bVar20 & 0x1f)) +
                iVar5), uVar27 != uVar22)) {
    local_4 = (uint)*puVar32;
    uVar21 = (uVar27 >> 0xb) + sVar2;
    if (0x1f < uVar21) {
      uVar21 = 0x1f;
    }
    uVar23 = ((uVar27 & 0x7c0) >> 6) + local_48;
    if (0x1f < (ushort)uVar23) {
      uVar23 = 0x1f;
    }
    uVar27 = (uVar27 & 0x1f) + sVar3;
    if (0x1f < uVar27) {
      uVar27 = 0x1f;
    }
    *puVar32 = (ushort)((int)(((((*(byte *)((uint)uVar21 + iVar8) & 0x1f) << 5 |
                                (uint)*(byte *)((uVar23 & 0xffff) + iVar10)) << 6 |
                               (uint)*(byte *)((uint)uVar27 + iVar9)) & 0xfffff7de) +
                             (local_4 & 0xf7de)) >> 1);
    *puVar31 = uVar11;
  }
  param_1 = param_1 + iVar15;
  puVar31 = puVar31 + 1;
  iVar28 = iVar28 + iVar12;
  puVar32 = puVar32 + 1;
  param_2 = param_2 + iVar29;
LAB_005d9fc6:
  uVar11 = (ushort)((uint)param_1 >> 0x10);
  if ((uVar11 < *puVar31) &&
     (uVar27 = *(ushort *)
                ((iVar4 * 2 & (int)param_2 >> 0x13 | (iVar28 >> 0x14 & uVar6) << (bVar20 & 0x1f)) +
                iVar5), uVar27 != uVar22)) {
    local_4 = (uint)*puVar32;
    uVar21 = (uVar27 >> 0xb) + sVar2;
    if (0x1f < uVar21) {
      uVar21 = 0x1f;
    }
    uVar23 = ((uVar27 & 0x7c0) >> 6) + local_48;
    if (0x1f < (ushort)uVar23) {
      uVar23 = 0x1f;
    }
    uVar27 = (uVar27 & 0x1f) + sVar3;
    if (0x1f < uVar27) {
      uVar27 = 0x1f;
    }
    *puVar32 = (ushort)((int)(((((*(byte *)((uint)uVar21 + iVar8) & 0x1f) << 5 |
                                (uint)*(byte *)((uVar23 & 0xffff) + iVar10)) << 6 |
                               (uint)*(byte *)((uint)uVar27 + iVar9)) & 0xfffff7de) +
                             (local_4 & 0xf7de)) >> 1);
    *puVar31 = uVar11;
  }
  param_1 = param_1 + iVar15;
  iVar28 = iVar28 + iVar12;
  puVar31 = puVar31 + 1;
  puVar32 = puVar32 + 1;
  param_2 = param_2 + iVar29;
LAB_005da0f2:
  uVar11 = (ushort)((uint)param_1 >> 0x10);
  if ((uVar11 < *puVar31) &&
     (uVar27 = *(ushort *)
                ((iVar4 * 2 & (int)param_2 >> 0x13 | (iVar28 >> 0x14 & uVar6) << (bVar20 & 0x1f)) +
                iVar5), uVar27 != uVar22)) {
    uVar21 = (uVar27 >> 0xb) + sVar2;
    if (0x1f < uVar21) {
      uVar21 = 0x1f;
    }
    uVar23 = ((uVar27 & 0x7c0) >> 6) + local_48;
    if (0x1f < (ushort)uVar23) {
      uVar23 = 0x1f;
    }
    uVar27 = (uVar27 & 0x1f) + sVar3;
    if (0x1f < uVar27) {
      uVar27 = 0x1f;
    }
    *puVar32 = (ushort)((int)(((((*(byte *)((uint)uVar21 + iVar8) & 0x1f) << 5 |
                                (uint)*(byte *)((uVar23 & 0xffff) + iVar10)) << 6 |
                               (uint)*(byte *)((uint)uVar27 + iVar9)) & 0xfffff7de) +
                             (*puVar32 & 0xfffff7de)) >> 1);
    *puVar31 = uVar11;
  }
  param_1 = param_1 + iVar15;
  puVar31 = puVar31 + 1;
  iVar28 = iVar28 + iVar12;
  puVar32 = puVar32 + 1;
  param_2 = param_2 + iVar29;
LAB_005da217:
  uVar11 = (ushort)((uint)param_1 >> 0x10);
  if ((uVar11 < *puVar31) &&
     (uVar27 = *(ushort *)
                ((iVar4 * 2 & (int)param_2 >> 0x13 | (iVar28 >> 0x14 & uVar6) << (bVar20 & 0x1f)) +
                iVar5), uVar27 != uVar22)) {
    uVar22 = (uVar27 >> 0xb) + sVar2;
    if (0x1f < uVar22) {
      uVar22 = 0x1f;
    }
    local_48 = ((uVar27 & 0x7c0) >> 6) + local_48;
    if (0x1f < (ushort)local_48) {
      local_48 = 0x1f;
    }
    uVar27 = (uVar27 & 0x1f) + sVar3;
    if (0x1f < uVar27) {
      uVar27 = 0x1f;
    }
    *puVar32 = (ushort)((int)(((((uint)*(byte *)((local_48 & 0xffff) + iVar10) |
                                (*(byte *)((uint)uVar22 + iVar8) & 0x1f) << 5) << 6 |
                               (uint)*(byte *)((uint)uVar27 + iVar9)) & 0xfffff7de) +
                             (*puVar32 & 0xfffff7de)) >> 1);
    *puVar31 = uVar11;
  }
switchD_005d9b1f_default:
  return;
}


