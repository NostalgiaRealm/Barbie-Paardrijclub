
/* ==== FUN_005c49c0 @ 005c49c0 ==== 
 * signature: undefined __thiscall FUN_005c49c0(void * this, ushort * param_1, int param_2)
 * body: 005c49c0-005c5a4c
 */

void __thiscall FUN_005c49c0(void *this,ushort *param_1,int param_2)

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
  uint uVar10;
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
  byte bVar21;
  ushort uVar22;
  ushort uVar23;
  ushort *puVar24;
  int iVar25;
  int iVar26;
  int iVar27;
  uint uVar28;
  longlong lVar29;
  longlong lVar30;
  uint local_48;
  uint local_44;
  int local_30;
  int local_24;
  int local_20;
  uint local_10;
  uint local_4;
  
  iVar20 = *(int *)((int)this + 0x1c);
  iVar3 = *(int *)((int)this + 0x20);
  uVar4 = *(uint *)((int)this + 0x24);
  uVar5 = *(undefined4 *)((int)this + 0x28);
  lVar29 = __ftol();
  lVar30 = __ftol();
  uVar10 = (int)lVar30 - (int)lVar29;
  if (uVar10 == 0) {
    return;
  }
  iVar6 = *(int *)((int)this + 0x30);
  uVar23 = *(ushort *)((int)this + 0x18);
  iVar7 = *(int *)((int)this + 0x2c);
  iVar8 = *(int *)((int)this + 0x34);
  local_44 = (uint)*(ushort *)((int)this + 0x3a);
  iVar26 = (int)lVar29 * 2;
  sVar2 = *(short *)((int)this + 0x3c);
  local_20 = *(int *)(param_1 + 0xc);
  local_48 = (uint)*(ushort *)((int)this + 0x38);
  local_30 = *(int *)(param_1 + 0xe);
  iVar11 = (*(int *)(param_2 + 0x18) - local_20) / (int)uVar10;
  local_24 = *(int *)(param_1 + 0x10);
  iVar12 = (*(int *)(param_2 + 0x1c) - local_30) / (int)uVar10;
  iVar25 = *(int *)(param_1 + 0x12);
  iVar13 = (*(int *)(param_2 + 0x20) - local_24) / (int)uVar10;
  iVar14 = (*(int *)(param_2 + 0x24) - iVar25) / (int)uVar10;
  puVar24 = (ushort *)(*(int *)((int)this + 0x10) + iVar26);
  puVar1 = puVar24 + uVar10;
  param_1 = (ushort *)(*(int *)this + iVar26);
  if (puVar24 == puVar1) {
    return;
  }
  do {
    if ((ushort)((uint)iVar25 >> 0x10) < *puVar24) break;
    local_20 = local_20 + iVar11;
    local_30 = local_30 + iVar12;
    local_24 = local_24 + iVar13;
    puVar24 = puVar24 + 1;
    iVar25 = iVar25 + iVar14;
    uVar10 = uVar10 - 1;
    param_1 = param_1 + 1;
  } while (puVar24 != puVar1);
  if (puVar24 == puVar1) {
    return;
  }
  iVar13 = iVar13 * 8;
  iVar12 = iVar12 * 8;
  puVar1 = param_1 + (uVar10 & 0xfffffff8);
  iVar11 = iVar11 * 8;
  bVar21 = (byte)uVar5;
  iVar26 = local_20 / (local_24 >> 9) << 0x12;
  iVar27 = local_30 / (local_24 >> 9) << 0x12;
  while( true ) {
    uVar9 = (ushort)((uint)iVar25 >> 0x10);
    if (param_1 == puVar1) break;
    local_20 = local_20 + iVar11;
    local_30 = local_30 + iVar12;
    local_24 = local_24 + iVar13;
    iVar15 = (local_20 / (local_24 >> 9)) * 0x40000;
    iVar16 = (local_30 / (local_24 >> 9)) * 0x40000;
    iVar17 = iVar15 - iVar26 >> 3;
    iVar18 = iVar16 - iVar27 >> 3;
    if ((uVar9 < *puVar24) &&
       (uVar22 = *(ushort *)
                  ((iVar26 >> 0x13 & iVar3 * 2 | (iVar27 >> 0x14 & uVar4) << (bVar21 & 0x1f)) +
                  iVar20), uVar22 != uVar23)) {
      local_10 = (uint)*(byte *)(((uVar22 & 0x7c0) >> 6) + iVar6);
      iVar19 = *(byte *)((uint)(uVar22 >> 0xb) + iVar7) + local_48;
      if (0x1f < (ushort)iVar19) {
        iVar19 = 0x1f;
      }
      local_10 = local_10 + local_44;
      if (0x1f < (ushort)local_10) {
        local_10 = 0x1f;
      }
      uVar22 = (ushort)*(byte *)((uVar22 & 0x1f) + iVar8) + sVar2;
      if (0x1f < uVar22) {
        uVar22 = 0x1f;
      }
      *param_1 = (ushort)((iVar19 << 5 | local_10) << 6) | uVar22;
      *puVar24 = uVar9;
    }
    uVar9 = (ushort)((uint)(iVar25 + iVar14) >> 0x10);
    if ((uVar9 < puVar24[1]) &&
       (uVar22 = *(ushort *)
                  ((iVar26 + iVar17 >> 0x13 & iVar3 * 2 |
                   (iVar27 + iVar18 >> 0x14 & uVar4) << (bVar21 & 0x1f)) + iVar20), uVar22 != uVar23
       )) {
      local_10 = (uint)*(byte *)(((uVar22 & 0x7c0) >> 6) + iVar6);
      iVar19 = *(byte *)((uint)(uVar22 >> 0xb) + iVar7) + local_48;
      if (0x1f < (ushort)iVar19) {
        iVar19 = 0x1f;
      }
      local_10 = local_10 + local_44;
      if (0x1f < (ushort)local_10) {
        local_10 = 0x1f;
      }
      uVar22 = (ushort)*(byte *)((uVar22 & 0x1f) + iVar8) + sVar2;
      if (0x1f < uVar22) {
        uVar22 = 0x1f;
      }
      param_1[1] = (ushort)((iVar19 << 5 | local_10) << 6) | uVar22;
      puVar24[1] = uVar9;
    }
    iVar25 = iVar25 + iVar14 + iVar14;
    iVar27 = iVar27 + iVar18 + iVar18;
    iVar26 = iVar26 + iVar17 + iVar17;
    uVar9 = (ushort)((uint)iVar25 >> 0x10);
    if ((uVar9 < puVar24[2]) &&
       (uVar22 = *(ushort *)
                  ((iVar26 >> 0x13 & iVar3 * 2 | (iVar27 >> 0x14 & uVar4) << (bVar21 & 0x1f)) +
                  iVar20), uVar22 != uVar23)) {
      local_10 = (uint)*(byte *)(((uVar22 & 0x7c0) >> 6) + iVar6);
      iVar19 = *(byte *)((uint)(uVar22 >> 0xb) + iVar7) + local_48;
      if (0x1f < (ushort)iVar19) {
        iVar19 = 0x1f;
      }
      local_10 = local_10 + local_44;
      if (0x1f < (ushort)local_10) {
        local_10 = 0x1f;
      }
      uVar22 = (ushort)*(byte *)((uVar22 & 0x1f) + iVar8) + sVar2;
      if (0x1f < uVar22) {
        uVar22 = 0x1f;
      }
      param_1[2] = (ushort)((iVar19 << 5 | local_10) << 6) | uVar22;
      puVar24[2] = uVar9;
    }
    iVar25 = iVar25 + iVar14;
    iVar27 = iVar27 + iVar18;
    iVar26 = iVar26 + iVar17;
    uVar9 = (ushort)((uint)iVar25 >> 0x10);
    if ((uVar9 < puVar24[3]) &&
       (uVar22 = *(ushort *)
                  ((iVar26 >> 0x13 & iVar3 * 2 | (iVar27 >> 0x14 & uVar4) << (bVar21 & 0x1f)) +
                  iVar20), uVar22 != uVar23)) {
      local_10 = (uint)*(byte *)(((uVar22 & 0x7c0) >> 6) + iVar6);
      iVar19 = *(byte *)((uint)(uVar22 >> 0xb) + iVar7) + local_48;
      if (0x1f < (ushort)iVar19) {
        iVar19 = 0x1f;
      }
      local_10 = local_10 + local_44;
      if (0x1f < (ushort)local_10) {
        local_10 = 0x1f;
      }
      uVar22 = (ushort)*(byte *)((uVar22 & 0x1f) + iVar8) + sVar2;
      if (0x1f < uVar22) {
        uVar22 = 0x1f;
      }
      param_1[3] = (ushort)((iVar19 << 5 | local_10) << 6) | uVar22;
      puVar24[3] = uVar9;
    }
    iVar25 = iVar25 + iVar14;
    iVar27 = iVar27 + iVar18;
    iVar26 = iVar26 + iVar17;
    uVar9 = (ushort)((uint)iVar25 >> 0x10);
    if ((uVar9 < puVar24[4]) &&
       (uVar22 = *(ushort *)
                  ((iVar26 >> 0x13 & iVar3 * 2 | (iVar27 >> 0x14 & uVar4) << (bVar21 & 0x1f)) +
                  iVar20), uVar22 != uVar23)) {
      local_10 = (uint)*(byte *)(((uVar22 & 0x7c0) >> 6) + iVar6);
      iVar19 = *(byte *)((uint)(uVar22 >> 0xb) + iVar7) + local_48;
      if (0x1f < (ushort)iVar19) {
        iVar19 = 0x1f;
      }
      local_10 = local_10 + local_44;
      if (0x1f < (ushort)local_10) {
        local_10 = 0x1f;
      }
      uVar22 = (ushort)*(byte *)((uVar22 & 0x1f) + iVar8) + sVar2;
      if (0x1f < uVar22) {
        uVar22 = 0x1f;
      }
      param_1[4] = (ushort)((iVar19 << 5 | local_10) << 6) | uVar22;
      puVar24[4] = uVar9;
    }
    iVar25 = iVar25 + iVar14;
    iVar27 = iVar27 + iVar18;
    iVar26 = iVar26 + iVar17;
    uVar9 = (ushort)((uint)iVar25 >> 0x10);
    if ((uVar9 < puVar24[5]) &&
       (uVar22 = *(ushort *)
                  ((iVar26 >> 0x13 & iVar3 * 2 | (iVar27 >> 0x14 & uVar4) << (bVar21 & 0x1f)) +
                  iVar20), uVar22 != uVar23)) {
      local_10 = (uint)*(byte *)(((uVar22 & 0x7c0) >> 6) + iVar6);
      iVar19 = *(byte *)((uint)(uVar22 >> 0xb) + iVar7) + local_48;
      if (0x1f < (ushort)iVar19) {
        iVar19 = 0x1f;
      }
      local_10 = local_10 + local_44;
      if (0x1f < (ushort)local_10) {
        local_10 = 0x1f;
      }
      uVar22 = (ushort)*(byte *)((uVar22 & 0x1f) + iVar8) + sVar2;
      if (0x1f < uVar22) {
        uVar22 = 0x1f;
      }
      param_1[5] = (ushort)((iVar19 << 5 | local_10) << 6) | uVar22;
      puVar24[5] = uVar9;
    }
    iVar25 = iVar25 + iVar14;
    iVar27 = iVar27 + iVar18;
    iVar26 = iVar26 + iVar17;
    uVar9 = (ushort)((uint)iVar25 >> 0x10);
    if ((uVar9 < puVar24[6]) &&
       (uVar22 = *(ushort *)
                  ((iVar26 >> 0x13 & iVar3 * 2 | (iVar27 >> 0x14 & uVar4) << (bVar21 & 0x1f)) +
                  iVar20), uVar22 != uVar23)) {
      local_10 = (uint)*(byte *)(((uVar22 & 0x7c0) >> 6) + iVar6);
      iVar19 = *(byte *)((uint)(uVar22 >> 0xb) + iVar7) + local_48;
      if (0x1f < (ushort)iVar19) {
        iVar19 = 0x1f;
      }
      local_10 = local_10 + local_44;
      if (0x1f < (ushort)local_10) {
        local_10 = 0x1f;
      }
      uVar22 = (ushort)*(byte *)((uVar22 & 0x1f) + iVar8) + sVar2;
      if (0x1f < uVar22) {
        uVar22 = 0x1f;
      }
      param_1[6] = (ushort)((iVar19 << 5 | local_10) << 6) | uVar22;
      puVar24[6] = uVar9;
    }
    iVar25 = iVar25 + iVar14;
    uVar9 = (ushort)((uint)iVar25 >> 0x10);
    if ((uVar9 < puVar24[7]) &&
       (uVar22 = *(ushort *)
                  ((iVar26 + iVar17 >> 0x13 & iVar3 * 2 |
                   (iVar27 + iVar18 >> 0x14 & uVar4) << (bVar21 & 0x1f)) + iVar20), uVar22 != uVar23
       )) {
      iVar26 = *(byte *)((uint)(uVar22 >> 0xb) + iVar7) + local_48;
      if (0x1f < (ushort)iVar26) {
        iVar26 = 0x1f;
      }
      uVar28 = *(byte *)(((uVar22 & 0x7c0) >> 6) + iVar6) + local_44;
      if (0x1f < (ushort)uVar28) {
        uVar28 = 0x1f;
      }
      uVar22 = (ushort)*(byte *)((uVar22 & 0x1f) + iVar8) + sVar2;
      if (0x1f < uVar22) {
        uVar22 = 0x1f;
      }
      param_1[7] = (ushort)((iVar26 << 5 | uVar28) << 6) | uVar22;
      puVar24[7] = uVar9;
    }
    param_1 = param_1 + 8;
    iVar25 = iVar25 + iVar14;
    puVar24 = puVar24 + 8;
    iVar26 = iVar15;
    iVar27 = iVar16;
  }
  uVar10 = uVar10 & 7;
  if (uVar10 == 0) {
    return;
  }
  iVar13 = (int)(local_24 + (iVar13 >> 3) * uVar10) >> 9;
  iVar11 = (((int)((iVar11 >> 3) * uVar10 + local_20) / iVar13) * 0x40000 - iVar26) / (int)uVar10;
  iVar12 = (((int)((iVar12 >> 3) * uVar10 + local_30) / iVar13) * 0x40000 - iVar27) / (int)uVar10;
  switch(uVar10) {
  case 1:
    goto LAB_005c5998;
  case 2:
    goto LAB_005c58b0;
  case 3:
    goto LAB_005c57bb;
  case 4:
    goto LAB_005c56ca;
  case 5:
    goto LAB_005c55d9;
  case 6:
    break;
  case 7:
    if ((uVar9 < *puVar24) &&
       (uVar22 = *(ushort *)
                  ((iVar26 >> 0x13 & iVar3 * 2 | (iVar27 >> 0x14 & uVar4) << (bVar21 & 0x1f)) +
                  iVar20), uVar22 != uVar23)) {
      iVar13 = *(byte *)((uint)(uVar22 >> 0xb) + iVar7) + local_48;
      if (0x1f < (ushort)iVar13) {
        iVar13 = 0x1f;
      }
      uVar10 = *(byte *)(((uVar22 & 0x7c0) >> 6) + iVar6) + local_44;
      if (0x1f < (ushort)uVar10) {
        uVar10 = 0x1f;
      }
      uVar22 = (ushort)*(byte *)((uVar22 & 0x1f) + iVar8) + sVar2;
      if (0x1f < uVar22) {
        uVar22 = 0x1f;
      }
      *param_1 = (ushort)((iVar13 << 5 | uVar10) << 6) | uVar22;
      *puVar24 = uVar9;
    }
    puVar24 = puVar24 + 1;
    iVar25 = iVar25 + iVar14;
    iVar26 = iVar11 + iVar26;
    iVar27 = iVar12 + iVar27;
    param_1 = param_1 + 1;
    break;
  default:
    goto switchD_005c53fe_default;
  }
  uVar9 = (ushort)((uint)iVar25 >> 0x10);
  if ((uVar9 < *puVar24) &&
     (uVar22 = *(ushort *)
                ((iVar26 >> 0x13 & iVar3 * 2 | (iVar27 >> 0x14 & uVar4) << (bVar21 & 0x1f)) + iVar20
                ), uVar22 != uVar23)) {
    local_4 = (uint)*(byte *)(((uVar22 & 0x7c0) >> 6) + iVar6);
    iVar13 = *(byte *)((uint)(uVar22 >> 0xb) + iVar7) + local_48;
    if (0x1f < (ushort)iVar13) {
      iVar13 = 0x1f;
    }
    local_4 = local_4 + local_44;
    if (0x1f < (ushort)local_4) {
      local_4 = 0x1f;
    }
    uVar22 = (ushort)*(byte *)((uVar22 & 0x1f) + iVar8) + sVar2;
    if (0x1f < uVar22) {
      uVar22 = 0x1f;
    }
    *param_1 = (ushort)((iVar13 << 5 | local_4) << 6) | uVar22;
    *puVar24 = uVar9;
  }
  iVar25 = iVar25 + iVar14;
  puVar24 = puVar24 + 1;
  iVar26 = iVar26 + iVar11;
  iVar27 = iVar27 + iVar12;
  param_1 = param_1 + 1;
LAB_005c55d9:
  uVar9 = (ushort)((uint)iVar25 >> 0x10);
  if ((uVar9 < *puVar24) &&
     (uVar22 = *(ushort *)
                ((iVar26 >> 0x13 & iVar3 * 2 | (iVar27 >> 0x14 & uVar4) << (bVar21 & 0x1f)) + iVar20
                ), uVar22 != uVar23)) {
    local_4 = (uint)*(byte *)(((uVar22 & 0x7c0) >> 6) + iVar6);
    iVar13 = *(byte *)((uint)(uVar22 >> 0xb) + iVar7) + local_48;
    if (0x1f < (ushort)iVar13) {
      iVar13 = 0x1f;
    }
    local_4 = local_4 + local_44;
    if (0x1f < (ushort)local_4) {
      local_4 = 0x1f;
    }
    uVar22 = (ushort)*(byte *)((uVar22 & 0x1f) + iVar8) + sVar2;
    if (0x1f < uVar22) {
      uVar22 = 0x1f;
    }
    *param_1 = (ushort)((iVar13 << 5 | local_4) << 6) | uVar22;
    *puVar24 = uVar9;
  }
  iVar25 = iVar25 + iVar14;
  puVar24 = puVar24 + 1;
  iVar26 = iVar26 + iVar11;
  iVar27 = iVar27 + iVar12;
  param_1 = param_1 + 1;
LAB_005c56ca:
  uVar9 = (ushort)((uint)iVar25 >> 0x10);
  if ((uVar9 < *puVar24) &&
     (uVar22 = *(ushort *)
                ((iVar26 >> 0x13 & iVar3 * 2 | (iVar27 >> 0x14 & uVar4) << (bVar21 & 0x1f)) + iVar20
                ), uVar22 != uVar23)) {
    local_4 = (uint)*(byte *)(((uVar22 & 0x7c0) >> 6) + iVar6);
    iVar13 = *(byte *)((uint)(uVar22 >> 0xb) + iVar7) + local_48;
    if (0x1f < (ushort)iVar13) {
      iVar13 = 0x1f;
    }
    local_4 = local_4 + local_44;
    if (0x1f < (ushort)local_4) {
      local_4 = 0x1f;
    }
    uVar22 = (ushort)*(byte *)((uVar22 & 0x1f) + iVar8) + sVar2;
    if (0x1f < uVar22) {
      uVar22 = 0x1f;
    }
    *param_1 = (ushort)((iVar13 << 5 | local_4) << 6) | uVar22;
    *puVar24 = uVar9;
  }
  iVar25 = iVar25 + iVar14;
  puVar24 = puVar24 + 1;
  iVar26 = iVar26 + iVar11;
  iVar27 = iVar27 + iVar12;
  param_1 = param_1 + 1;
LAB_005c57bb:
  uVar9 = (ushort)((uint)iVar25 >> 0x10);
  if ((uVar9 < *puVar24) &&
     (uVar22 = *(ushort *)
                ((iVar26 >> 0x13 & iVar3 * 2 | (iVar27 >> 0x14 & uVar4) << (bVar21 & 0x1f)) + iVar20
                ), uVar22 != uVar23)) {
    local_4 = (uint)*(byte *)(((uVar22 & 0x7c0) >> 6) + iVar6);
    iVar13 = *(byte *)((uint)(uVar22 >> 0xb) + iVar7) + local_48;
    if (0x1f < (ushort)iVar13) {
      iVar13 = 0x1f;
    }
    local_4 = local_4 + local_44;
    if (0x1f < (ushort)local_4) {
      local_4 = 0x1f;
    }
    uVar22 = (ushort)*(byte *)((uVar22 & 0x1f) + iVar8) + sVar2;
    if (0x1f < uVar22) {
      uVar22 = 0x1f;
    }
    *param_1 = (ushort)((iVar13 << 5 | local_4) << 6) | uVar22;
    *puVar24 = uVar9;
  }
  iVar25 = iVar25 + iVar14;
  puVar24 = puVar24 + 1;
  iVar26 = iVar26 + iVar11;
  iVar27 = iVar27 + iVar12;
  param_1 = param_1 + 1;
LAB_005c58b0:
  uVar9 = (ushort)((uint)iVar25 >> 0x10);
  if ((uVar9 < *puVar24) &&
     (uVar22 = *(ushort *)
                ((iVar26 >> 0x13 & iVar3 * 2 | (iVar27 >> 0x14 & uVar4) << (bVar21 & 0x1f)) + iVar20
                ), uVar22 != uVar23)) {
    iVar13 = *(byte *)((uint)(uVar22 >> 0xb) + iVar7) + local_48;
    if (0x1f < (ushort)iVar13) {
      iVar13 = 0x1f;
    }
    uVar10 = *(byte *)(((uVar22 & 0x7c0) >> 6) + iVar6) + local_44;
    if (0x1f < (ushort)uVar10) {
      uVar10 = 0x1f;
    }
    uVar22 = (ushort)*(byte *)((uVar22 & 0x1f) + iVar8) + sVar2;
    if (0x1f < uVar22) {
      uVar22 = 0x1f;
    }
    *param_1 = (ushort)((iVar13 << 5 | uVar10) << 6) | uVar22;
    *puVar24 = uVar9;
  }
  iVar25 = iVar25 + iVar14;
  puVar24 = puVar24 + 1;
  iVar26 = iVar26 + iVar11;
  iVar27 = iVar27 + iVar12;
  param_1 = param_1 + 1;
LAB_005c5998:
  uVar9 = (ushort)((uint)iVar25 >> 0x10);
  if ((uVar9 < *puVar24) &&
     (uVar22 = *(ushort *)
                ((iVar26 >> 0x13 & iVar3 * 2 | (iVar27 >> 0x14 & uVar4) << (bVar21 & 0x1f)) + iVar20
                ), uVar22 != uVar23)) {
    iVar20 = *(byte *)((uint)(uVar22 >> 0xb) + iVar7) + local_48;
    if (0x1f < (ushort)iVar20) {
      iVar20 = 0x1f;
    }
    local_44 = *(byte *)(((uVar22 & 0x7c0) >> 6) + iVar6) + local_44;
    if (0x1f < (ushort)local_44) {
      local_44 = 0x1f;
    }
    uVar23 = (ushort)*(byte *)((uVar22 & 0x1f) + iVar8) + sVar2;
    if (0x1f < uVar23) {
      uVar23 = 0x1f;
    }
    *param_1 = (ushort)((iVar20 << 5 | local_44) << 6) | uVar23;
    *puVar24 = uVar9;
  }
switchD_005c53fe_default:
  return;
}


