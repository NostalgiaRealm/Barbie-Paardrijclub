
/* ==== FUN_005c93a0 @ 005c93a0 ==== 
 * signature: undefined __thiscall FUN_005c93a0(void * this, int param_1, int param_2)
 * body: 005c93a0-005ca59b
 */

void __thiscall FUN_005c93a0(void *this,int param_1,int param_2)

{
  ushort *puVar1;
  short sVar2;
  ushort uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  ushort uVar11;
  ushort uVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  byte bVar22;
  uint uVar23;
  ushort uVar24;
  uint uVar25;
  int iVar26;
  ushort *puVar27;
  uint uVar28;
  ushort *puVar29;
  int iVar30;
  longlong lVar31;
  longlong lVar32;
  uint local_50;
  uint local_4c;
  int local_34;
  int local_30;
  int local_24;
  uint local_18;
  uint local_4;
  
  iVar4 = *(int *)((int)this + 0x1c);
  iVar5 = *(int *)((int)this + 0x20);
  uVar6 = *(uint *)((int)this + 0x24);
  uVar7 = *(undefined4 *)((int)this + 0x28);
  lVar31 = __ftol();
  lVar32 = __ftol();
  uVar23 = (int)lVar32 - (int)lVar31;
  if (uVar23 == 0) {
    return;
  }
  sVar2 = *(short *)((int)this + 0x2c);
  uVar24 = *(ushort *)((int)this + 0x18);
  local_4c = (uint)*(ushort *)((int)this + 0x30);
  iVar8 = *(int *)((int)this + 0x38);
  local_50 = (uint)*(ushort *)((int)this + 0x2e);
  iVar9 = *(int *)((int)this + 0x34);
  iVar26 = (int)lVar31 * 2;
  puVar27 = (ushort *)(*(int *)this + iVar26);
  local_34 = *(int *)(param_1 + 0x1c);
  iVar10 = *(int *)((int)this + 0x3c);
  local_30 = *(int *)(param_1 + 0x20);
  local_24 = *(int *)(param_1 + 0x18);
  param_1 = *(int *)(param_1 + 0x24);
  iVar13 = (*(int *)(param_2 + 0x18) - local_24) / (int)uVar23;
  iVar14 = (*(int *)(param_2 + 0x1c) - local_34) / (int)uVar23;
  iVar15 = (*(int *)(param_2 + 0x20) - local_30) / (int)uVar23;
  iVar16 = (*(int *)(param_2 + 0x24) - param_1) / (int)uVar23;
  puVar29 = (ushort *)(*(int *)((int)this + 0x10) + iVar26);
  puVar1 = puVar29 + uVar23;
  if (puVar29 == puVar1) {
    return;
  }
  do {
    if ((ushort)((uint)param_1 >> 0x10) < *puVar29) break;
    param_1 = param_1 + iVar16;
    local_24 = local_24 + iVar13;
    local_34 = local_34 + iVar14;
    puVar29 = puVar29 + 1;
    local_30 = local_30 + iVar15;
    uVar23 = uVar23 - 1;
    puVar27 = puVar27 + 1;
  } while (puVar29 != puVar1);
  if (puVar29 == puVar1) {
    return;
  }
  iVar14 = iVar14 * 8;
  iVar13 = iVar13 * 8;
  puVar1 = puVar27 + (uVar23 & 0xfffffff8);
  iVar15 = iVar15 * 8;
  bVar22 = (byte)uVar7;
  iVar30 = local_24 / (local_30 >> 9) << 0x12;
  iVar26 = local_34 / (local_30 >> 9) << 0x12;
  while( true ) {
    uVar11 = (ushort)((uint)param_1 >> 0x10);
    if (puVar27 == puVar1) break;
    local_24 = local_24 + iVar13;
    local_34 = local_34 + iVar14;
    local_30 = local_30 + iVar15;
    iVar17 = (local_24 / (local_30 >> 9)) * 0x40000;
    iVar18 = (local_34 / (local_30 >> 9)) * 0x40000;
    iVar19 = iVar17 - iVar30 >> 3;
    iVar20 = iVar18 - iVar26 >> 3;
    if ((uVar11 < *puVar29) &&
       (uVar3 = *(ushort *)
                 ((iVar30 >> 0x13 & iVar5 * 2 | (iVar26 >> 0x14 & uVar6) << (bVar22 & 0x1f)) + iVar4
                 ), uVar3 != uVar24)) {
      uVar12 = (uVar3 >> 0xb) + sVar2;
      if (0x1f < uVar12) {
        uVar12 = 0x1f;
      }
      uVar28 = ((uVar3 & 0x7c0) >> 6) + local_50;
      if (0x1f < (ushort)uVar28) {
        uVar28 = 0x1f;
      }
      param_2 = ((byte)uVar3 & 0x1f) + local_4c;
      if (0x1f < (ushort)param_2) {
        param_2 = 0x1f;
      }
      *puVar27 = ((ushort)*(byte *)((uVar28 & 0xffff) + iVar8) |
                 (ushort)*(byte *)((uint)uVar12 + iVar9) << 5) << 6 |
                 (ushort)*(byte *)((param_2 & 0xffffU) + iVar10);
      *puVar29 = uVar11;
    }
    uVar11 = (ushort)((uint)(param_1 + iVar16) >> 0x10);
    if ((uVar11 < puVar29[1]) &&
       (uVar3 = *(ushort *)
                 ((iVar30 + iVar19 >> 0x13 & iVar5 * 2 |
                  (iVar26 + iVar20 >> 0x14 & uVar6) << (bVar22 & 0x1f)) + iVar4), uVar3 != uVar24))
    {
      uVar12 = (uVar3 >> 0xb) + sVar2;
      if (0x1f < uVar12) {
        uVar12 = 0x1f;
      }
      uVar28 = ((uVar3 & 0x7c0) >> 6) + local_50;
      if (0x1f < (ushort)uVar28) {
        uVar28 = 0x1f;
      }
      local_18 = ((byte)uVar3 & 0x1f) + local_4c;
      if (0x1f < (ushort)local_18) {
        local_18 = 0x1f;
      }
      puVar27[1] = ((ushort)*(byte *)((uVar28 & 0xffff) + iVar8) |
                   (ushort)*(byte *)((uint)uVar12 + iVar9) << 5) << 6 |
                   (ushort)*(byte *)((local_18 & 0xffff) + iVar10);
      puVar29[1] = uVar11;
    }
    iVar21 = param_1 + iVar16 + iVar16;
    iVar30 = iVar30 + iVar19 + iVar19;
    iVar26 = iVar26 + iVar20 + iVar20;
    uVar11 = (ushort)((uint)iVar21 >> 0x10);
    if ((uVar11 < puVar29[2]) &&
       (uVar3 = *(ushort *)
                 ((iVar30 >> 0x13 & iVar5 * 2 | (iVar26 >> 0x14 & uVar6) << (bVar22 & 0x1f)) + iVar4
                 ), uVar3 != uVar24)) {
      uVar12 = (uVar3 >> 0xb) + sVar2;
      if (0x1f < uVar12) {
        uVar12 = 0x1f;
      }
      uVar28 = ((uVar3 & 0x7c0) >> 6) + local_50;
      if (0x1f < (ushort)uVar28) {
        uVar28 = 0x1f;
      }
      local_18 = ((byte)uVar3 & 0x1f) + local_4c;
      if (0x1f < (ushort)local_18) {
        local_18 = 0x1f;
      }
      puVar27[2] = ((ushort)*(byte *)((uVar28 & 0xffff) + iVar8) |
                   (ushort)*(byte *)((uint)uVar12 + iVar9) << 5) << 6 |
                   (ushort)*(byte *)((local_18 & 0xffff) + iVar10);
      puVar29[2] = uVar11;
    }
    iVar21 = iVar21 + iVar16;
    iVar30 = iVar30 + iVar19;
    iVar26 = iVar26 + iVar20;
    uVar11 = (ushort)((uint)iVar21 >> 0x10);
    if ((uVar11 < puVar29[3]) &&
       (uVar3 = *(ushort *)
                 ((iVar30 >> 0x13 & iVar5 * 2 | (iVar26 >> 0x14 & uVar6) << (bVar22 & 0x1f)) + iVar4
                 ), uVar3 != uVar24)) {
      uVar12 = (uVar3 >> 0xb) + sVar2;
      if (0x1f < uVar12) {
        uVar12 = 0x1f;
      }
      uVar28 = ((uVar3 & 0x7c0) >> 6) + local_50;
      if (0x1f < (ushort)uVar28) {
        uVar28 = 0x1f;
      }
      local_18 = ((byte)uVar3 & 0x1f) + local_4c;
      if (0x1f < (ushort)local_18) {
        local_18 = 0x1f;
      }
      puVar27[3] = ((ushort)*(byte *)((uVar28 & 0xffff) + iVar8) |
                   (ushort)*(byte *)((uint)uVar12 + iVar9) << 5) << 6 |
                   (ushort)*(byte *)((local_18 & 0xffff) + iVar10);
      puVar29[3] = uVar11;
    }
    iVar21 = iVar21 + iVar16;
    iVar30 = iVar30 + iVar19;
    iVar26 = iVar26 + iVar20;
    uVar11 = (ushort)((uint)iVar21 >> 0x10);
    if ((uVar11 < puVar29[4]) &&
       (uVar3 = *(ushort *)
                 ((iVar30 >> 0x13 & iVar5 * 2 | (iVar26 >> 0x14 & uVar6) << (bVar22 & 0x1f)) + iVar4
                 ), uVar3 != uVar24)) {
      uVar12 = (uVar3 >> 0xb) + sVar2;
      if (0x1f < uVar12) {
        uVar12 = 0x1f;
      }
      uVar28 = ((uVar3 & 0x7c0) >> 6) + local_50;
      if (0x1f < (ushort)uVar28) {
        uVar28 = 0x1f;
      }
      local_18 = ((byte)uVar3 & 0x1f) + local_4c;
      if (0x1f < (ushort)local_18) {
        local_18 = 0x1f;
      }
      puVar27[4] = ((ushort)*(byte *)((uVar28 & 0xffff) + iVar8) |
                   (ushort)*(byte *)((uint)uVar12 + iVar9) << 5) << 6 |
                   (ushort)*(byte *)((local_18 & 0xffff) + iVar10);
      puVar29[4] = uVar11;
    }
    iVar21 = iVar21 + iVar16;
    iVar30 = iVar30 + iVar19;
    iVar26 = iVar26 + iVar20;
    uVar11 = (ushort)((uint)iVar21 >> 0x10);
    if ((uVar11 < puVar29[5]) &&
       (uVar3 = *(ushort *)
                 ((iVar30 >> 0x13 & iVar5 * 2 | (iVar26 >> 0x14 & uVar6) << (bVar22 & 0x1f)) + iVar4
                 ), uVar3 != uVar24)) {
      uVar12 = (uVar3 >> 0xb) + sVar2;
      if (0x1f < uVar12) {
        uVar12 = 0x1f;
      }
      uVar28 = ((uVar3 & 0x7c0) >> 6) + local_50;
      if (0x1f < (ushort)uVar28) {
        uVar28 = 0x1f;
      }
      local_18 = ((byte)uVar3 & 0x1f) + local_4c;
      if (0x1f < (ushort)local_18) {
        local_18 = 0x1f;
      }
      puVar27[5] = ((ushort)*(byte *)((uVar28 & 0xffff) + iVar8) |
                   (ushort)*(byte *)((uint)uVar12 + iVar9) << 5) << 6 |
                   (ushort)*(byte *)((local_18 & 0xffff) + iVar10);
      puVar29[5] = uVar11;
    }
    iVar21 = iVar21 + iVar16;
    iVar30 = iVar30 + iVar19;
    iVar26 = iVar26 + iVar20;
    uVar11 = (ushort)((uint)iVar21 >> 0x10);
    if ((uVar11 < puVar29[6]) &&
       (uVar3 = *(ushort *)
                 ((iVar30 >> 0x13 & iVar5 * 2 | (iVar26 >> 0x14 & uVar6) << (bVar22 & 0x1f)) + iVar4
                 ), uVar3 != uVar24)) {
      uVar12 = (uVar3 >> 0xb) + sVar2;
      if (0x1f < uVar12) {
        uVar12 = 0x1f;
      }
      uVar28 = ((uVar3 & 0x7c0) >> 6) + local_50;
      if (0x1f < (ushort)uVar28) {
        uVar28 = 0x1f;
      }
      uVar25 = ((byte)uVar3 & 0x1f) + local_4c;
      if (0x1f < (ushort)uVar25) {
        uVar25 = 0x1f;
      }
      puVar27[6] = ((ushort)*(byte *)((uVar28 & 0xffff) + iVar8) |
                   (ushort)*(byte *)((uint)uVar12 + iVar9) << 5) << 6 |
                   (ushort)*(byte *)((uVar25 & 0xffff) + iVar10);
      puVar29[6] = uVar11;
    }
    iVar21 = iVar21 + iVar16;
    uVar11 = (ushort)((uint)iVar21 >> 0x10);
    if ((uVar11 < puVar29[7]) &&
       (uVar3 = *(ushort *)
                 ((iVar30 + iVar19 >> 0x13 & iVar5 * 2 |
                  (iVar26 + iVar20 >> 0x14 & uVar6) << (bVar22 & 0x1f)) + iVar4), uVar3 != uVar24))
    {
      uVar12 = (uVar3 >> 0xb) + sVar2;
      if (0x1f < uVar12) {
        uVar12 = 0x1f;
      }
      uVar28 = ((uVar3 & 0x7c0) >> 6) + local_50;
      if (0x1f < (ushort)uVar28) {
        uVar28 = 0x1f;
      }
      uVar25 = ((byte)uVar3 & 0x1f) + local_4c;
      if (0x1f < (ushort)uVar25) {
        uVar25 = 0x1f;
      }
      puVar27[7] = ((ushort)*(byte *)((uVar28 & 0xffff) + iVar8) |
                   (ushort)*(byte *)((uint)uVar12 + iVar9) << 5) << 6 |
                   (ushort)*(byte *)((uVar25 & 0xffff) + iVar10);
      puVar29[7] = uVar11;
    }
    puVar27 = puVar27 + 8;
    param_1 = iVar21 + iVar16;
    puVar29 = puVar29 + 8;
    iVar30 = iVar17;
    iVar26 = iVar18;
  }
  uVar23 = uVar23 & 7;
  if (uVar23 == 0) {
    return;
  }
  iVar15 = (int)(local_30 + (iVar15 >> 3) * uVar23) >> 9;
  iVar13 = (((int)((iVar13 >> 3) * uVar23 + local_24) / iVar15) * 0x40000 - iVar30) / (int)uVar23;
  iVar15 = (((int)((iVar14 >> 3) * uVar23 + local_34) / iVar15) * 0x40000 - iVar26) / (int)uVar23;
  switch(uVar23) {
  case 1:
    goto LAB_005ca4db;
  case 2:
    goto LAB_005ca3c0;
  case 3:
    goto LAB_005ca2b3;
  case 4:
    goto LAB_005ca1a6;
  case 5:
    goto LAB_005ca099;
  case 6:
    break;
  case 7:
    if ((uVar11 < *puVar29) &&
       (uVar3 = *(ushort *)
                 ((iVar30 >> 0x13 & iVar5 * 2 | (iVar26 >> 0x14 & uVar6) << (bVar22 & 0x1f)) + iVar4
                 ), uVar3 != uVar24)) {
      uVar12 = (uVar3 >> 0xb) + sVar2;
      if (0x1f < uVar12) {
        uVar12 = 0x1f;
      }
      uVar23 = ((uVar3 & 0x7c0) >> 6) + local_50;
      if (0x1f < (ushort)uVar23) {
        uVar23 = 0x1f;
      }
      uVar28 = ((byte)uVar3 & 0x1f) + local_4c;
      if (0x1f < (ushort)uVar28) {
        uVar28 = 0x1f;
      }
      *puVar27 = ((ushort)*(byte *)((uVar23 & 0xffff) + iVar8) |
                 (ushort)*(byte *)((uint)uVar12 + iVar9) << 5) << 6 |
                 (ushort)*(byte *)((uVar28 & 0xffff) + iVar10);
      *puVar29 = uVar11;
    }
    param_1 = param_1 + iVar16;
    puVar29 = puVar29 + 1;
    iVar30 = iVar30 + iVar13;
    iVar26 = iVar15 + iVar26;
    puVar27 = puVar27 + 1;
    break;
  default:
    goto switchD_005c9e78_default;
  }
  uVar11 = (ushort)((uint)param_1 >> 0x10);
  if ((uVar11 < *puVar29) &&
     (uVar3 = *(ushort *)
               ((iVar30 >> 0x13 & iVar5 * 2 | (iVar26 >> 0x14 & uVar6) << (bVar22 & 0x1f)) + iVar4),
     uVar3 != uVar24)) {
    uVar12 = (uVar3 >> 0xb) + sVar2;
    if (0x1f < uVar12) {
      uVar12 = 0x1f;
    }
    uVar23 = ((uVar3 & 0x7c0) >> 6) + local_50;
    if (0x1f < (ushort)uVar23) {
      uVar23 = 0x1f;
    }
    local_4 = ((byte)uVar3 & 0x1f) + local_4c;
    if (0x1f < (ushort)local_4) {
      local_4 = 0x1f;
    }
    *puVar27 = ((ushort)*(byte *)((uVar23 & 0xffff) + iVar8) |
               (ushort)*(byte *)((uint)uVar12 + iVar9) << 5) << 6 |
               (ushort)*(byte *)((local_4 & 0xffff) + iVar10);
    *puVar29 = uVar11;
  }
  param_1 = param_1 + iVar16;
  puVar29 = puVar29 + 1;
  iVar30 = iVar30 + iVar13;
  iVar26 = iVar26 + iVar15;
  puVar27 = puVar27 + 1;
LAB_005ca099:
  uVar11 = (ushort)((uint)param_1 >> 0x10);
  if ((uVar11 < *puVar29) &&
     (uVar3 = *(ushort *)
               ((iVar30 >> 0x13 & iVar5 * 2 | (iVar26 >> 0x14 & uVar6) << (bVar22 & 0x1f)) + iVar4),
     uVar3 != uVar24)) {
    uVar12 = (uVar3 >> 0xb) + sVar2;
    if (0x1f < uVar12) {
      uVar12 = 0x1f;
    }
    uVar23 = ((uVar3 & 0x7c0) >> 6) + local_50;
    if (0x1f < (ushort)uVar23) {
      uVar23 = 0x1f;
    }
    local_4 = ((byte)uVar3 & 0x1f) + local_4c;
    if (0x1f < (ushort)local_4) {
      local_4 = 0x1f;
    }
    *puVar27 = ((ushort)*(byte *)((uVar23 & 0xffff) + iVar8) |
               (ushort)*(byte *)((uint)uVar12 + iVar9) << 5) << 6 |
               (ushort)*(byte *)((local_4 & 0xffff) + iVar10);
    *puVar29 = uVar11;
  }
  param_1 = param_1 + iVar16;
  puVar29 = puVar29 + 1;
  iVar30 = iVar30 + iVar13;
  iVar26 = iVar26 + iVar15;
  puVar27 = puVar27 + 1;
LAB_005ca1a6:
  uVar11 = (ushort)((uint)param_1 >> 0x10);
  if ((uVar11 < *puVar29) &&
     (uVar3 = *(ushort *)
               ((iVar30 >> 0x13 & iVar5 * 2 | (iVar26 >> 0x14 & uVar6) << (bVar22 & 0x1f)) + iVar4),
     uVar3 != uVar24)) {
    uVar12 = (uVar3 >> 0xb) + sVar2;
    if (0x1f < uVar12) {
      uVar12 = 0x1f;
    }
    uVar23 = ((uVar3 & 0x7c0) >> 6) + local_50;
    if (0x1f < (ushort)uVar23) {
      uVar23 = 0x1f;
    }
    local_4 = ((byte)uVar3 & 0x1f) + local_4c;
    if (0x1f < (ushort)local_4) {
      local_4 = 0x1f;
    }
    *puVar27 = ((ushort)*(byte *)((uVar23 & 0xffff) + iVar8) |
               (ushort)*(byte *)((uint)uVar12 + iVar9) << 5) << 6 |
               (ushort)*(byte *)((local_4 & 0xffff) + iVar10);
    *puVar29 = uVar11;
  }
  param_1 = param_1 + iVar16;
  puVar29 = puVar29 + 1;
  iVar30 = iVar30 + iVar13;
  iVar26 = iVar26 + iVar15;
  puVar27 = puVar27 + 1;
LAB_005ca2b3:
  uVar11 = (ushort)((uint)param_1 >> 0x10);
  if ((uVar11 < *puVar29) &&
     (uVar3 = *(ushort *)
               ((iVar30 >> 0x13 & iVar5 * 2 | (iVar26 >> 0x14 & uVar6) << (bVar22 & 0x1f)) + iVar4),
     uVar3 != uVar24)) {
    uVar12 = (uVar3 >> 0xb) + sVar2;
    if (0x1f < uVar12) {
      uVar12 = 0x1f;
    }
    uVar23 = ((uVar3 & 0x7c0) >> 6) + local_50;
    if (0x1f < (ushort)uVar23) {
      uVar23 = 0x1f;
    }
    local_4 = ((byte)uVar3 & 0x1f) + local_4c;
    if (0x1f < (ushort)local_4) {
      local_4 = 0x1f;
    }
    *puVar27 = ((ushort)*(byte *)((uVar23 & 0xffff) + iVar8) |
               (ushort)*(byte *)((uint)uVar12 + iVar9) << 5) << 6 |
               (ushort)*(byte *)((local_4 & 0xffff) + iVar10);
    *puVar29 = uVar11;
  }
  param_1 = param_1 + iVar16;
  puVar29 = puVar29 + 1;
  iVar30 = iVar30 + iVar13;
  iVar26 = iVar26 + iVar15;
  puVar27 = puVar27 + 1;
LAB_005ca3c0:
  uVar11 = (ushort)((uint)param_1 >> 0x10);
  if ((uVar11 < *puVar29) &&
     (uVar3 = *(ushort *)
               ((iVar30 >> 0x13 & iVar5 * 2 | (iVar26 >> 0x14 & uVar6) << (bVar22 & 0x1f)) + iVar4),
     uVar3 != uVar24)) {
    uVar12 = (uVar3 >> 0xb) + sVar2;
    if (0x1f < uVar12) {
      uVar12 = 0x1f;
    }
    uVar23 = ((uVar3 & 0x7c0) >> 6) + local_50;
    if (0x1f < (ushort)uVar23) {
      uVar23 = 0x1f;
    }
    local_4 = ((byte)uVar3 & 0x1f) + local_4c;
    if (0x1f < (ushort)local_4) {
      local_4 = 0x1f;
    }
    *puVar27 = ((ushort)*(byte *)((uVar23 & 0xffff) + iVar8) |
               (ushort)*(byte *)((uint)uVar12 + iVar9) << 5) << 6 |
               (ushort)*(byte *)((local_4 & 0xffff) + iVar10);
    *puVar29 = uVar11;
  }
  uVar11 = (ushort)((uint)(param_1 + iVar16) >> 0x10);
  puVar29 = puVar29 + 1;
  iVar30 = iVar30 + iVar13;
  iVar26 = iVar26 + iVar15;
  puVar27 = puVar27 + 1;
LAB_005ca4db:
  if ((uVar11 < *puVar29) &&
     (uVar3 = *(ushort *)
               ((iVar30 >> 0x13 & iVar5 * 2 | (iVar26 >> 0x14 & uVar6) << (bVar22 & 0x1f)) + iVar4),
     uVar3 != uVar24)) {
    uVar24 = (uVar3 >> 0xb) + sVar2;
    if (0x1f < uVar24) {
      uVar24 = 0x1f;
    }
    local_50 = ((uVar3 & 0x7c0) >> 6) + local_50;
    if (0x1f < (ushort)local_50) {
      local_50 = 0x1f;
    }
    local_4c = (uVar3 & 0x1f) + local_4c;
    if (0x1f < (ushort)local_4c) {
      local_4c = 0x1f;
    }
    *puVar27 = ((ushort)*(byte *)((local_50 & 0xffff) + iVar8) |
               (ushort)*(byte *)((uint)uVar24 + iVar9) << 5) << 6 |
               (ushort)*(byte *)((local_4c & 0xffff) + iVar10);
    *puVar29 = uVar11;
  }
switchD_005c9e78_default:
  return;
}


