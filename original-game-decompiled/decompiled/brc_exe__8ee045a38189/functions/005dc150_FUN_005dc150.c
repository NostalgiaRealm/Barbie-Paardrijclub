
/* ==== FUN_005dc150 @ 005dc150 ==== 
 * signature: undefined __thiscall FUN_005dc150(void * this, int param_1, int param_2)
 * body: 005dc150-005dd890
 */

void __thiscall FUN_005dc150(void *this,int param_1,int param_2)

{
  ushort *puVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  ushort uVar15;
  ushort uVar16;
  ushort uVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  byte bVar25;
  uint uVar26;
  int iVar27;
  int iVar28;
  ushort uVar29;
  ushort uVar30;
  int iVar31;
  ushort *puVar32;
  ushort *puVar33;
  longlong lVar34;
  longlong lVar35;
  int local_80;
  int local_7c;
  uint local_74;
  int local_2c;
  int local_28;
  int local_1c;
  uint local_8;
  
  iVar5 = *(int *)((int)this + 0x1c);
  iVar6 = *(int *)((int)this + 0x20);
  uVar7 = *(uint *)((int)this + 0x24);
  uVar8 = *(undefined4 *)((int)this + 0x28);
  lVar34 = __ftol();
  lVar35 = __ftol();
  uVar26 = (int)lVar35 - (int)lVar34;
  if (uVar26 == 0) {
    return;
  }
  iVar9 = *(int *)((int)this + 0x2c);
  uVar17 = *(ushort *)((int)this + 0x18);
  iVar10 = *(int *)((int)this + 0x34);
  sVar2 = *(short *)((int)this + 0x3a);
  iVar11 = *(int *)((int)this + 0x40);
  iVar12 = *(int *)((int)this + 0x30);
  iVar28 = (int)lVar34 * 2;
  sVar3 = *(short *)((int)this + 0x38);
  puVar32 = (ushort *)(*(int *)this + iVar28);
  local_2c = *(int *)(param_1 + 0x1c);
  sVar4 = *(short *)((int)this + 0x3c);
  local_28 = *(int *)(param_1 + 0x20);
  iVar13 = *(int *)((int)this + 0x44);
  local_1c = *(int *)(param_1 + 0x18);
  local_80 = *(int *)(param_1 + 0x24);
  iVar18 = (*(int *)(param_2 + 0x18) - local_1c) / (int)uVar26;
  iVar14 = *(int *)((int)this + 0x48);
  iVar19 = (*(int *)(param_2 + 0x1c) - local_2c) / (int)uVar26;
  iVar20 = (*(int *)(param_2 + 0x20) - local_28) / (int)uVar26;
  iVar21 = (*(int *)(param_2 + 0x24) - local_80) / (int)uVar26;
  puVar33 = (ushort *)(*(int *)((int)this + 0x10) + iVar28);
  puVar1 = puVar33 + uVar26;
  if (puVar33 == puVar1) {
    return;
  }
  do {
    if ((ushort)((uint)local_80 >> 0x10) < *puVar33) break;
    local_80 = local_80 + iVar21;
    local_1c = local_1c + iVar18;
    local_2c = local_2c + iVar19;
    local_28 = local_28 + iVar20;
    puVar33 = puVar33 + 1;
    uVar26 = uVar26 - 1;
    puVar32 = puVar32 + 1;
  } while (puVar33 != puVar1);
  if (puVar33 == puVar1) {
    return;
  }
  iVar19 = iVar19 * 8;
  iVar20 = iVar20 * 8;
  iVar18 = iVar18 * 8;
  puVar1 = puVar32 + (uVar26 & 0xfffffff8);
  bVar25 = (byte)uVar8;
  iVar28 = local_1c / (local_28 >> 9) << 0x12;
  local_7c = local_2c / (local_28 >> 9) << 0x12;
  while( true ) {
    uVar15 = (ushort)((uint)local_80 >> 0x10);
    if (puVar32 == puVar1) break;
    local_2c = local_2c + iVar19;
    local_1c = local_1c + iVar18;
    local_28 = local_28 + iVar20;
    iVar22 = (local_1c / (local_28 >> 9)) * 0x40000;
    iVar27 = iVar22 - iVar28 >> 3;
    iVar23 = (local_2c / (local_28 >> 9)) * 0x40000;
    iVar24 = iVar23 - local_7c >> 3;
    if ((uVar15 < *puVar33) &&
       (uVar30 = *(ushort *)
                  ((iVar28 >> 0x13 & iVar6 * 2 | (local_7c >> 0x14 & uVar7) << (bVar25 & 0x1f)) +
                  iVar5), uVar30 != uVar17)) {
      uVar29 = (ushort)*(byte *)((uint)(uVar30 >> 0xb) + iVar9) + sVar3;
      if (0x1f < uVar29) {
        uVar29 = 0x1f;
      }
      uVar16 = (ushort)*(byte *)(((uVar30 & 0x7c0) >> 6) + iVar12) + sVar2;
      if (0x1f < uVar16) {
        uVar16 = 0x1f;
      }
      uVar30 = (ushort)*(byte *)((uVar30 & 0x1f) + iVar10) + sVar4;
      if (0x1f < uVar30) {
        uVar30 = 0x1f;
      }
      local_74 = (uint)*(byte *)((uint)uVar16 + iVar13);
      *puVar32 = (ushort)((int)(((((*(byte *)((uint)uVar29 + iVar11) & 0x1f) << 5 | local_74) << 6 |
                                 (uint)*(byte *)((uint)uVar30 + iVar14)) & 0xfffff7de) +
                               (*puVar32 & 0xfffff7de)) >> 1);
      *puVar33 = uVar15;
    }
    uVar15 = (ushort)((uint)(local_80 + iVar21) >> 0x10);
    if ((uVar15 < puVar33[1]) &&
       (uVar30 = *(ushort *)
                  ((iVar28 + iVar27 >> 0x13 & iVar6 * 2 |
                   (local_7c + iVar24 >> 0x14 & uVar7) << (bVar25 & 0x1f)) + iVar5),
       uVar30 != uVar17)) {
      uVar29 = (ushort)*(byte *)((uint)(uVar30 >> 0xb) + iVar9) + sVar3;
      if (0x1f < uVar29) {
        uVar29 = 0x1f;
      }
      uVar16 = (ushort)*(byte *)(((uVar30 & 0x7c0) >> 6) + iVar12) + sVar2;
      if (0x1f < uVar16) {
        uVar16 = 0x1f;
      }
      uVar30 = (ushort)*(byte *)((uVar30 & 0x1f) + iVar10) + sVar4;
      if (0x1f < uVar30) {
        uVar30 = 0x1f;
      }
      local_74 = (uint)*(byte *)((uint)uVar16 + iVar13);
      puVar32[1] = (ushort)((int)(((((*(byte *)((uint)uVar29 + iVar11) & 0x1f) << 5 | local_74) << 6
                                   | (uint)*(byte *)((uint)uVar30 + iVar14)) & 0xfffff7de) +
                                 (puVar32[1] & 0xfffff7de)) >> 1);
      puVar33[1] = uVar15;
    }
    local_80 = local_80 + iVar21 + iVar21;
    iVar31 = iVar28 + iVar27 + iVar27;
    iVar28 = local_7c + iVar24 + iVar24;
    uVar15 = (ushort)((uint)local_80 >> 0x10);
    if ((uVar15 < puVar33[2]) &&
       (uVar30 = *(ushort *)
                  ((iVar31 >> 0x13 & iVar6 * 2 | (iVar28 >> 0x14 & uVar7) << (bVar25 & 0x1f)) +
                  iVar5), uVar30 != uVar17)) {
      uVar29 = (ushort)*(byte *)((uint)(uVar30 >> 0xb) + iVar9) + sVar3;
      if (0x1f < uVar29) {
        uVar29 = 0x1f;
      }
      uVar16 = (ushort)*(byte *)(((uVar30 & 0x7c0) >> 6) + iVar12) + sVar2;
      if (0x1f < uVar16) {
        uVar16 = 0x1f;
      }
      uVar30 = (ushort)*(byte *)((uVar30 & 0x1f) + iVar10) + sVar4;
      if (0x1f < uVar30) {
        uVar30 = 0x1f;
      }
      local_74 = (uint)*(byte *)((uint)uVar16 + iVar13);
      puVar32[2] = (ushort)((int)(((((*(byte *)((uint)uVar29 + iVar11) & 0x1f) << 5 | local_74) << 6
                                   | (uint)*(byte *)((uint)uVar30 + iVar14)) & 0xfffff7de) +
                                 (puVar32[2] & 0xfffff7de)) >> 1);
      puVar33[2] = uVar15;
    }
    local_80 = local_80 + iVar21;
    iVar31 = iVar31 + iVar27;
    iVar28 = iVar28 + iVar24;
    uVar15 = (ushort)((uint)local_80 >> 0x10);
    if ((uVar15 < puVar33[3]) &&
       (uVar30 = *(ushort *)
                  ((iVar31 >> 0x13 & iVar6 * 2 | (iVar28 >> 0x14 & uVar7) << (bVar25 & 0x1f)) +
                  iVar5), uVar30 != uVar17)) {
      uVar29 = (ushort)*(byte *)((uint)(uVar30 >> 0xb) + iVar9) + sVar3;
      if (0x1f < uVar29) {
        uVar29 = 0x1f;
      }
      uVar16 = (ushort)*(byte *)(((uVar30 & 0x7c0) >> 6) + iVar12) + sVar2;
      if (0x1f < uVar16) {
        uVar16 = 0x1f;
      }
      uVar30 = (ushort)*(byte *)((uVar30 & 0x1f) + iVar10) + sVar4;
      if (0x1f < uVar30) {
        uVar30 = 0x1f;
      }
      local_74 = (uint)*(byte *)((uint)uVar16 + iVar13);
      puVar32[3] = (ushort)((int)(((((*(byte *)((uint)uVar29 + iVar11) & 0x1f) << 5 | local_74) << 6
                                   | (uint)*(byte *)((uint)uVar30 + iVar14)) & 0xfffff7de) +
                                 (puVar32[3] & 0xfffff7de)) >> 1);
      puVar33[3] = uVar15;
    }
    local_80 = local_80 + iVar21;
    iVar31 = iVar31 + iVar27;
    iVar28 = iVar28 + iVar24;
    uVar15 = (ushort)((uint)local_80 >> 0x10);
    if ((uVar15 < puVar33[4]) &&
       (uVar30 = *(ushort *)
                  ((iVar31 >> 0x13 & iVar6 * 2 | (iVar28 >> 0x14 & uVar7) << (bVar25 & 0x1f)) +
                  iVar5), uVar30 != uVar17)) {
      uVar29 = (ushort)*(byte *)((uint)(uVar30 >> 0xb) + iVar9) + sVar3;
      if (0x1f < uVar29) {
        uVar29 = 0x1f;
      }
      uVar16 = (ushort)*(byte *)(((uVar30 & 0x7c0) >> 6) + iVar12) + sVar2;
      if (0x1f < uVar16) {
        uVar16 = 0x1f;
      }
      uVar30 = (ushort)*(byte *)((uVar30 & 0x1f) + iVar10) + sVar4;
      if (0x1f < uVar30) {
        uVar30 = 0x1f;
      }
      local_74 = (uint)*(byte *)((uint)uVar16 + iVar13);
      puVar32[4] = (ushort)((int)(((((*(byte *)((uint)uVar29 + iVar11) & 0x1f) << 5 | local_74) << 6
                                   | (uint)*(byte *)((uint)uVar30 + iVar14)) & 0xfffff7de) +
                                 (puVar32[4] & 0xfffff7de)) >> 1);
      puVar33[4] = uVar15;
    }
    local_80 = local_80 + iVar21;
    iVar31 = iVar31 + iVar27;
    iVar28 = iVar28 + iVar24;
    uVar15 = (ushort)((uint)local_80 >> 0x10);
    if ((uVar15 < puVar33[5]) &&
       (uVar30 = *(ushort *)
                  ((iVar31 >> 0x13 & iVar6 * 2 | (iVar28 >> 0x14 & uVar7) << (bVar25 & 0x1f)) +
                  iVar5), uVar30 != uVar17)) {
      uVar29 = (ushort)*(byte *)((uint)(uVar30 >> 0xb) + iVar9) + sVar3;
      if (0x1f < uVar29) {
        uVar29 = 0x1f;
      }
      uVar16 = (ushort)*(byte *)(((uVar30 & 0x7c0) >> 6) + iVar12) + sVar2;
      if (0x1f < uVar16) {
        uVar16 = 0x1f;
      }
      uVar30 = (ushort)*(byte *)((uVar30 & 0x1f) + iVar10) + sVar4;
      if (0x1f < uVar30) {
        uVar30 = 0x1f;
      }
      puVar32[5] = (ushort)((int)(((((*(byte *)((uint)uVar29 + iVar11) & 0x1f) << 5 |
                                    (uint)*(byte *)((uint)uVar16 + iVar13)) << 6 |
                                   (uint)*(byte *)((uint)uVar30 + iVar14)) & 0xfffff7de) +
                                 (puVar32[5] & 0xfffff7de)) >> 1);
      puVar33[5] = uVar15;
    }
    local_80 = local_80 + iVar21;
    iVar31 = iVar31 + iVar27;
    iVar28 = iVar28 + iVar24;
    uVar15 = (ushort)((uint)local_80 >> 0x10);
    if ((uVar15 < puVar33[6]) &&
       (uVar30 = *(ushort *)
                  ((iVar31 >> 0x13 & iVar6 * 2 | (iVar28 >> 0x14 & uVar7) << (bVar25 & 0x1f)) +
                  iVar5), uVar30 != uVar17)) {
      uVar29 = (ushort)*(byte *)((uint)(uVar30 >> 0xb) + iVar9) + sVar3;
      if (0x1f < uVar29) {
        uVar29 = 0x1f;
      }
      uVar16 = (ushort)*(byte *)(((uVar30 & 0x7c0) >> 6) + iVar12) + sVar2;
      if (0x1f < uVar16) {
        uVar16 = 0x1f;
      }
      uVar30 = (ushort)*(byte *)((uVar30 & 0x1f) + iVar10) + sVar4;
      if (0x1f < uVar30) {
        uVar30 = 0x1f;
      }
      puVar32[6] = (ushort)((int)(((((*(byte *)((uint)uVar29 + iVar11) & 0x1f) << 5 |
                                    (uint)*(byte *)((uint)uVar16 + iVar13)) << 6 |
                                   (uint)*(byte *)((uint)uVar30 + iVar14)) & 0xfffff7de) +
                                 (puVar32[6] & 0xfffff7de)) >> 1);
      puVar33[6] = uVar15;
    }
    local_80 = local_80 + iVar21;
    uVar15 = (ushort)((uint)local_80 >> 0x10);
    if ((uVar15 < puVar33[7]) &&
       (uVar30 = *(ushort *)
                  ((iVar31 + iVar27 >> 0x13 & iVar6 * 2 |
                   (iVar28 + iVar24 >> 0x14 & uVar7) << (bVar25 & 0x1f)) + iVar5), uVar30 != uVar17)
       ) {
      uVar29 = (ushort)*(byte *)((uint)(uVar30 >> 0xb) + iVar9) + sVar3;
      if (0x1f < uVar29) {
        uVar29 = 0x1f;
      }
      uVar16 = (ushort)*(byte *)(((uVar30 & 0x7c0) >> 6) + iVar12) + sVar2;
      if (0x1f < uVar16) {
        uVar16 = 0x1f;
      }
      uVar30 = (ushort)*(byte *)((uVar30 & 0x1f) + iVar10) + sVar4;
      if (0x1f < uVar30) {
        uVar30 = 0x1f;
      }
      puVar32[7] = (ushort)((int)(((((*(byte *)((uint)uVar29 + iVar11) & 0x1f) << 5 |
                                    (uint)*(byte *)((uint)uVar16 + iVar13)) << 6 |
                                   (uint)*(byte *)((uint)uVar30 + iVar14)) & 0xfffff7de) +
                                 (puVar32[7] & 0xfffff7de)) >> 1);
      puVar33[7] = uVar15;
    }
    puVar32 = puVar32 + 8;
    local_80 = local_80 + iVar21;
    puVar33 = puVar33 + 8;
    iVar28 = iVar22;
    local_7c = iVar23;
  }
  uVar26 = uVar26 & 7;
  if (uVar26 == 0) {
    return;
  }
  iVar20 = (int)(local_28 + (iVar20 >> 3) * uVar26) >> 9;
  iVar18 = (((int)((iVar18 >> 3) * uVar26 + local_1c) / iVar20) * 0x40000 - iVar28) / (int)uVar26;
  iVar19 = (((int)((iVar19 >> 3) * uVar26 + local_2c) / iVar20) * 0x40000 - local_7c) / (int)uVar26;
  switch(uVar26) {
  case 1:
    goto LAB_005dd75c;
  case 2:
    goto LAB_005dd600;
  case 3:
    goto LAB_005dd4a0;
  case 4:
    goto LAB_005dd340;
  case 5:
    goto LAB_005dd1d7;
  case 6:
    break;
  case 7:
    if ((uVar15 < *puVar33) &&
       (uVar30 = *(ushort *)
                  ((iVar28 >> 0x13 & iVar6 * 2 | (local_7c >> 0x14 & uVar7) << (bVar25 & 0x1f)) +
                  iVar5), uVar30 != uVar17)) {
      uVar29 = (ushort)*(byte *)((uint)(uVar30 >> 0xb) + iVar9) + sVar3;
      if (0x1f < uVar29) {
        uVar29 = 0x1f;
      }
      uVar16 = (ushort)*(byte *)(((uVar30 & 0x7c0) >> 6) + iVar12) + sVar2;
      if (0x1f < uVar16) {
        uVar16 = 0x1f;
      }
      uVar30 = (ushort)*(byte *)((uVar30 & 0x1f) + iVar10) + sVar4;
      if (0x1f < uVar30) {
        uVar30 = 0x1f;
      }
      *puVar32 = (ushort)((int)(((((*(byte *)((uint)uVar29 + iVar11) & 0x1f) << 5 |
                                  (uint)*(byte *)((uint)uVar16 + iVar13)) << 6 |
                                 (uint)*(byte *)((uint)uVar30 + iVar14)) & 0xfffff7de) +
                               (*puVar32 & 0xfffff7de)) >> 1);
      *puVar33 = uVar15;
    }
    local_80 = local_80 + iVar21;
    local_7c = iVar19 + local_7c;
    puVar33 = puVar33 + 1;
    iVar28 = iVar28 + iVar18;
    puVar32 = puVar32 + 1;
    break;
  default:
    goto switchD_005dcf0a_default;
  }
  uVar15 = (ushort)((uint)local_80 >> 0x10);
  if ((uVar15 < *puVar33) &&
     (uVar30 = *(ushort *)
                ((iVar28 >> 0x13 & iVar6 * 2 | (local_7c >> 0x14 & uVar7) << (bVar25 & 0x1f)) +
                iVar5), uVar30 != uVar17)) {
    local_8 = (uint)*puVar32;
    uVar29 = (ushort)*(byte *)((uint)(uVar30 >> 0xb) + iVar9) + sVar3;
    if (0x1f < uVar29) {
      uVar29 = 0x1f;
    }
    uVar16 = (ushort)*(byte *)(((uVar30 & 0x7c0) >> 6) + iVar12) + sVar2;
    if (0x1f < uVar16) {
      uVar16 = 0x1f;
    }
    uVar30 = (ushort)*(byte *)((uVar30 & 0x1f) + iVar10) + sVar4;
    if (0x1f < uVar30) {
      uVar30 = 0x1f;
    }
    *puVar32 = (ushort)((int)(((((*(byte *)((uint)uVar29 + iVar11) & 0x1f) << 5 |
                                (uint)*(byte *)((uint)uVar16 + iVar13)) << 6 |
                               (uint)*(byte *)((uint)uVar30 + iVar14)) & 0xfffff7de) +
                             (local_8 & 0xf7de)) >> 1);
    *puVar33 = uVar15;
  }
  local_80 = local_80 + iVar21;
  puVar33 = puVar33 + 1;
  local_7c = local_7c + iVar19;
  iVar28 = iVar28 + iVar18;
  puVar32 = puVar32 + 1;
LAB_005dd1d7:
  uVar15 = (ushort)((uint)local_80 >> 0x10);
  if ((uVar15 < *puVar33) &&
     (uVar30 = *(ushort *)
                ((iVar28 >> 0x13 & iVar6 * 2 | (local_7c >> 0x14 & uVar7) << (bVar25 & 0x1f)) +
                iVar5), uVar30 != uVar17)) {
    local_8 = (uint)*puVar32;
    uVar29 = (ushort)*(byte *)((uint)(uVar30 >> 0xb) + iVar9) + sVar3;
    if (0x1f < uVar29) {
      uVar29 = 0x1f;
    }
    uVar16 = (ushort)*(byte *)(((uVar30 & 0x7c0) >> 6) + iVar12) + sVar2;
    if (0x1f < uVar16) {
      uVar16 = 0x1f;
    }
    uVar30 = (ushort)*(byte *)((uVar30 & 0x1f) + iVar10) + sVar4;
    if (0x1f < uVar30) {
      uVar30 = 0x1f;
    }
    *puVar32 = (ushort)((int)(((((*(byte *)((uint)uVar29 + iVar11) & 0x1f) << 5 |
                                (uint)*(byte *)((uint)uVar16 + iVar13)) << 6 |
                               (uint)*(byte *)((uint)uVar30 + iVar14)) & 0xfffff7de) +
                             (local_8 & 0xf7de)) >> 1);
    *puVar33 = uVar15;
  }
  local_80 = local_80 + iVar21;
  iVar28 = iVar28 + iVar18;
  local_7c = local_7c + iVar19;
  puVar33 = puVar33 + 1;
  puVar32 = puVar32 + 1;
LAB_005dd340:
  uVar15 = (ushort)((uint)local_80 >> 0x10);
  if ((uVar15 < *puVar33) &&
     (uVar30 = *(ushort *)
                ((iVar28 >> 0x13 & iVar6 * 2 | (local_7c >> 0x14 & uVar7) << (bVar25 & 0x1f)) +
                iVar5), uVar30 != uVar17)) {
    uVar29 = (ushort)*(byte *)((uint)(uVar30 >> 0xb) + iVar9) + sVar3;
    if (0x1f < uVar29) {
      uVar29 = 0x1f;
    }
    uVar16 = (ushort)*(byte *)(((uVar30 & 0x7c0) >> 6) + iVar12) + sVar2;
    if (0x1f < uVar16) {
      uVar16 = 0x1f;
    }
    uVar30 = (ushort)*(byte *)((uVar30 & 0x1f) + iVar10) + sVar4;
    if (0x1f < uVar30) {
      uVar30 = 0x1f;
    }
    *puVar32 = (ushort)((int)(((((*(byte *)((uint)uVar29 + iVar11) & 0x1f) << 5 |
                                (uint)*(byte *)((uint)uVar16 + iVar13)) << 6 |
                               (uint)*(byte *)((uint)uVar30 + iVar14)) & 0xfffff7de) +
                             (*puVar32 & 0xfffff7de)) >> 1);
    *puVar33 = uVar15;
  }
  local_80 = local_80 + iVar21;
  iVar28 = iVar28 + iVar18;
  local_7c = local_7c + iVar19;
  puVar33 = puVar33 + 1;
  puVar32 = puVar32 + 1;
LAB_005dd4a0:
  uVar15 = (ushort)((uint)local_80 >> 0x10);
  if ((uVar15 < *puVar33) &&
     (uVar30 = *(ushort *)
                ((iVar28 >> 0x13 & iVar6 * 2 | (local_7c >> 0x14 & uVar7) << (bVar25 & 0x1f)) +
                iVar5), uVar30 != uVar17)) {
    uVar29 = (ushort)*(byte *)((uint)(uVar30 >> 0xb) + iVar9) + sVar3;
    if (0x1f < uVar29) {
      uVar29 = 0x1f;
    }
    uVar16 = (ushort)*(byte *)(((uVar30 & 0x7c0) >> 6) + iVar12) + sVar2;
    if (0x1f < uVar16) {
      uVar16 = 0x1f;
    }
    uVar30 = (ushort)*(byte *)((uVar30 & 0x1f) + iVar10) + sVar4;
    if (0x1f < uVar30) {
      uVar30 = 0x1f;
    }
    *puVar32 = (ushort)((int)(((((*(byte *)((uint)uVar29 + iVar11) & 0x1f) << 5 |
                                (uint)*(byte *)((uint)uVar16 + iVar13)) << 6 |
                               (uint)*(byte *)((uint)uVar30 + iVar14)) & 0xfffff7de) +
                             (*puVar32 & 0xfffff7de)) >> 1);
    *puVar33 = uVar15;
  }
  local_80 = local_80 + iVar21;
  iVar28 = iVar28 + iVar18;
  local_7c = local_7c + iVar19;
  puVar33 = puVar33 + 1;
  puVar32 = puVar32 + 1;
LAB_005dd600:
  uVar15 = (ushort)((uint)local_80 >> 0x10);
  if ((uVar15 < *puVar33) &&
     (uVar30 = *(ushort *)
                ((iVar28 >> 0x13 & iVar6 * 2 | (local_7c >> 0x14 & uVar7) << (bVar25 & 0x1f)) +
                iVar5), uVar30 != uVar17)) {
    uVar29 = (ushort)*(byte *)((uint)(uVar30 >> 0xb) + iVar9) + sVar3;
    if (0x1f < uVar29) {
      uVar29 = 0x1f;
    }
    uVar16 = (ushort)*(byte *)(((uVar30 & 0x7c0) >> 6) + iVar12) + sVar2;
    if (0x1f < uVar16) {
      uVar16 = 0x1f;
    }
    uVar30 = (ushort)*(byte *)((uVar30 & 0x1f) + iVar10) + sVar4;
    if (0x1f < uVar30) {
      uVar30 = 0x1f;
    }
    *puVar32 = (ushort)((int)(((((*(byte *)((uint)uVar29 + iVar11) & 0x1f) << 5 |
                                (uint)*(byte *)((uint)uVar16 + iVar13)) << 6 |
                               (uint)*(byte *)((uint)uVar30 + iVar14)) & 0xfffff7de) +
                             (*puVar32 & 0xfffff7de)) >> 1);
    *puVar33 = uVar15;
  }
  local_80 = local_80 + iVar21;
  puVar33 = puVar33 + 1;
  local_7c = local_7c + iVar19;
  iVar28 = iVar28 + iVar18;
  puVar32 = puVar32 + 1;
LAB_005dd75c:
  uVar15 = (ushort)((uint)local_80 >> 0x10);
  if ((uVar15 < *puVar33) &&
     (uVar30 = *(ushort *)
                ((iVar28 >> 0x13 & iVar6 * 2 | (local_7c >> 0x14 & uVar7) << (bVar25 & 0x1f)) +
                iVar5), uVar30 != uVar17)) {
    uVar17 = (ushort)*(byte *)((uint)(uVar30 >> 0xb) + iVar9) + sVar3;
    if (0x1f < uVar17) {
      uVar17 = 0x1f;
    }
    uVar29 = (ushort)*(byte *)(((uVar30 & 0x7c0) >> 6) + iVar12) + sVar2;
    if (0x1f < uVar29) {
      uVar29 = 0x1f;
    }
    uVar30 = (ushort)*(byte *)((uVar30 & 0x1f) + iVar10) + sVar4;
    if (0x1f < uVar30) {
      uVar30 = 0x1f;
    }
    *puVar32 = (ushort)((int)(((((*(byte *)((uint)uVar17 + iVar11) & 0x1f) << 5 |
                                (uint)*(byte *)((uint)uVar29 + iVar13)) << 6 |
                               (uint)*(byte *)((uint)uVar30 + iVar14)) & 0xfffff7de) +
                             (*puVar32 & 0xfffff7de)) >> 1);
    *puVar33 = uVar15;
  }
switchD_005dcf0a_default:
  return;
}


