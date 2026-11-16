
/* ==== FUN_005c2260 @ 005c2260 ==== 
 * signature: undefined __thiscall FUN_005c2260(void * this, ushort * param_1, int param_2)
 * body: 005c2260-005c3003
 */

void __thiscall FUN_005c2260(void *this,ushort *param_1,int param_2)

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
  byte bVar15;
  ushort uVar16;
  uint uVar17;
  int iVar18;
  int iVar19;
  ushort uVar20;
  ushort *puVar21;
  int iVar22;
  int iVar23;
  uint uVar24;
  int iVar25;
  longlong lVar26;
  longlong lVar27;
  uint local_44;
  uint local_40;
  int local_30;
  int local_28;
  int local_24;
  uint local_10;
  
  iVar14 = *(int *)((int)this + 0x1c);
  iVar3 = *(int *)((int)this + 0x20);
  uVar4 = *(uint *)((int)this + 0x24);
  uVar5 = *(undefined4 *)((int)this + 0x28);
  lVar26 = __ftol();
  lVar27 = __ftol();
  uVar17 = (int)lVar27 - (int)lVar26;
  if (uVar17 == 0) {
    return;
  }
  uVar16 = *(ushort *)((int)this + 0x18);
  local_44 = (uint)*(ushort *)((int)this + 0x2c);
  sVar2 = *(short *)((int)this + 0x30);
  local_40 = (uint)*(ushort *)((int)this + 0x2e);
  iVar25 = (int)lVar26 * 2;
  local_24 = *(int *)(param_1 + 0xc);
  local_30 = *(int *)(param_1 + 0xe);
  local_28 = *(int *)(param_1 + 0x10);
  iVar7 = (*(int *)(param_2 + 0x18) - local_24) / (int)uVar17;
  iVar22 = *(int *)(param_1 + 0x12);
  iVar8 = (*(int *)(param_2 + 0x1c) - local_30) / (int)uVar17;
  iVar9 = (*(int *)(param_2 + 0x20) - local_28) / (int)uVar17;
  iVar10 = (*(int *)(param_2 + 0x24) - iVar22) / (int)uVar17;
  puVar21 = (ushort *)(*(int *)((int)this + 0x10) + iVar25);
  puVar1 = puVar21 + uVar17;
  param_1 = (ushort *)(*(int *)this + iVar25);
  if (puVar21 == puVar1) {
    return;
  }
  do {
    if ((ushort)((uint)iVar22 >> 0x10) < *puVar21) break;
    iVar22 = iVar22 + iVar10;
    local_24 = local_24 + iVar7;
    local_30 = local_30 + iVar8;
    puVar21 = puVar21 + 1;
    local_28 = local_28 + iVar9;
    uVar17 = uVar17 - 1;
    param_1 = param_1 + 1;
  } while (puVar21 != puVar1);
  if (puVar21 == puVar1) {
    return;
  }
  iVar8 = iVar8 * 8;
  iVar7 = iVar7 * 8;
  puVar1 = param_1 + (uVar17 & 0xfffffff8);
  iVar9 = iVar9 * 8;
  bVar15 = (byte)uVar5;
  iVar25 = local_24 / (local_28 >> 9) << 0x12;
  iVar23 = local_30 / (local_28 >> 9) << 0x12;
  while( true ) {
    uVar6 = (ushort)((uint)iVar22 >> 0x10);
    if (param_1 == puVar1) break;
    local_24 = local_24 + iVar7;
    local_30 = local_30 + iVar8;
    local_28 = local_28 + iVar9;
    iVar11 = (local_24 / (local_28 >> 9)) * 0x40000;
    iVar18 = iVar11 - iVar25 >> 3;
    iVar12 = (local_30 / (local_28 >> 9)) * 0x40000;
    iVar13 = iVar12 - iVar23 >> 3;
    if ((uVar6 < *puVar21) &&
       (uVar20 = *(ushort *)
                  ((iVar3 * 2 & iVar25 >> 0x13 | (iVar23 >> 0x14 & uVar4) << (bVar15 & 0x1f)) +
                  iVar14), uVar20 != uVar16)) {
      iVar19 = (uVar20 >> 0xb) + local_44;
      if (0x1f < (ushort)iVar19) {
        iVar19 = 0x1f;
      }
      local_10 = ((uVar20 & 0x7c0) >> 6) + local_40;
      if (0x1f < (ushort)local_10) {
        local_10 = 0x1f;
      }
      uVar20 = (uVar20 & 0x1f) + sVar2;
      if (0x1f < uVar20) {
        uVar20 = 0x1f;
      }
      *param_1 = (ushort)((iVar19 << 5 | local_10) << 6) | uVar20;
      *puVar21 = uVar6;
    }
    uVar6 = (ushort)((uint)(iVar22 + iVar10) >> 0x10);
    if ((uVar6 < puVar21[1]) &&
       (uVar20 = *(ushort *)
                  ((iVar3 * 2 & iVar25 + iVar18 >> 0x13 |
                   (iVar23 + iVar13 >> 0x14 & uVar4) << (bVar15 & 0x1f)) + iVar14), uVar20 != uVar16
       )) {
      iVar19 = (uVar20 >> 0xb) + local_44;
      if (0x1f < (ushort)iVar19) {
        iVar19 = 0x1f;
      }
      local_10 = ((uVar20 & 0x7c0) >> 6) + local_40;
      if (0x1f < (ushort)local_10) {
        local_10 = 0x1f;
      }
      uVar20 = (uVar20 & 0x1f) + sVar2;
      if (0x1f < uVar20) {
        uVar20 = 0x1f;
      }
      param_1[1] = (ushort)((iVar19 << 5 | local_10) << 6) | uVar20;
      puVar21[1] = uVar6;
    }
    iVar22 = iVar22 + iVar10 + iVar10;
    iVar23 = iVar23 + iVar13 + iVar13;
    iVar25 = iVar25 + iVar18 + iVar18;
    uVar6 = (ushort)((uint)iVar22 >> 0x10);
    if ((uVar6 < puVar21[2]) &&
       (uVar20 = *(ushort *)
                  ((iVar3 * 2 & iVar25 >> 0x13 | (iVar23 >> 0x14 & uVar4) << (bVar15 & 0x1f)) +
                  iVar14), uVar20 != uVar16)) {
      iVar19 = (uVar20 >> 0xb) + local_44;
      if (0x1f < (ushort)iVar19) {
        iVar19 = 0x1f;
      }
      local_10 = ((uVar20 & 0x7c0) >> 6) + local_40;
      if (0x1f < (ushort)local_10) {
        local_10 = 0x1f;
      }
      uVar20 = (uVar20 & 0x1f) + sVar2;
      if (0x1f < uVar20) {
        uVar20 = 0x1f;
      }
      param_1[2] = (ushort)((iVar19 << 5 | local_10) << 6) | uVar20;
      puVar21[2] = uVar6;
    }
    iVar22 = iVar22 + iVar10;
    iVar23 = iVar23 + iVar13;
    iVar25 = iVar25 + iVar18;
    uVar6 = (ushort)((uint)iVar22 >> 0x10);
    if ((uVar6 < puVar21[3]) &&
       (uVar20 = *(ushort *)
                  ((iVar3 * 2 & iVar25 >> 0x13 | (iVar23 >> 0x14 & uVar4) << (bVar15 & 0x1f)) +
                  iVar14), uVar20 != uVar16)) {
      iVar19 = (uVar20 >> 0xb) + local_44;
      if (0x1f < (ushort)iVar19) {
        iVar19 = 0x1f;
      }
      local_10 = ((uVar20 & 0x7c0) >> 6) + local_40;
      if (0x1f < (ushort)local_10) {
        local_10 = 0x1f;
      }
      uVar20 = (uVar20 & 0x1f) + sVar2;
      if (0x1f < uVar20) {
        uVar20 = 0x1f;
      }
      param_1[3] = (ushort)((iVar19 << 5 | local_10) << 6) | uVar20;
      puVar21[3] = uVar6;
    }
    iVar22 = iVar22 + iVar10;
    iVar23 = iVar23 + iVar13;
    iVar25 = iVar25 + iVar18;
    uVar6 = (ushort)((uint)iVar22 >> 0x10);
    if ((uVar6 < puVar21[4]) &&
       (uVar20 = *(ushort *)
                  ((iVar3 * 2 & iVar25 >> 0x13 | (iVar23 >> 0x14 & uVar4) << (bVar15 & 0x1f)) +
                  iVar14), uVar20 != uVar16)) {
      iVar19 = (uVar20 >> 0xb) + local_44;
      if (0x1f < (ushort)iVar19) {
        iVar19 = 0x1f;
      }
      local_10 = ((uVar20 & 0x7c0) >> 6) + local_40;
      if (0x1f < (ushort)local_10) {
        local_10 = 0x1f;
      }
      uVar20 = (uVar20 & 0x1f) + sVar2;
      if (0x1f < uVar20) {
        uVar20 = 0x1f;
      }
      param_1[4] = (ushort)((iVar19 << 5 | local_10) << 6) | uVar20;
      puVar21[4] = uVar6;
    }
    iVar22 = iVar22 + iVar10;
    iVar23 = iVar23 + iVar13;
    iVar25 = iVar25 + iVar18;
    uVar6 = (ushort)((uint)iVar22 >> 0x10);
    if ((uVar6 < puVar21[5]) &&
       (uVar20 = *(ushort *)
                  ((iVar3 * 2 & iVar25 >> 0x13 | (iVar23 >> 0x14 & uVar4) << (bVar15 & 0x1f)) +
                  iVar14), uVar20 != uVar16)) {
      iVar19 = (uVar20 >> 0xb) + local_44;
      if (0x1f < (ushort)iVar19) {
        iVar19 = 0x1f;
      }
      local_10 = ((uVar20 & 0x7c0) >> 6) + local_40;
      if (0x1f < (ushort)local_10) {
        local_10 = 0x1f;
      }
      uVar20 = (uVar20 & 0x1f) + sVar2;
      if (0x1f < uVar20) {
        uVar20 = 0x1f;
      }
      param_1[5] = (ushort)((iVar19 << 5 | local_10) << 6) | uVar20;
      puVar21[5] = uVar6;
    }
    iVar22 = iVar22 + iVar10;
    iVar23 = iVar23 + iVar13;
    iVar25 = iVar25 + iVar18;
    uVar6 = (ushort)((uint)iVar22 >> 0x10);
    if ((uVar6 < puVar21[6]) &&
       (uVar20 = *(ushort *)
                  ((iVar3 * 2 & iVar25 >> 0x13 | (iVar23 >> 0x14 & uVar4) << (bVar15 & 0x1f)) +
                  iVar14), uVar20 != uVar16)) {
      iVar19 = (uVar20 >> 0xb) + local_44;
      if (0x1f < (ushort)iVar19) {
        iVar19 = 0x1f;
      }
      local_10 = ((uVar20 & 0x7c0) >> 6) + local_40;
      if (0x1f < (ushort)local_10) {
        local_10 = 0x1f;
      }
      uVar20 = (uVar20 & 0x1f) + sVar2;
      if (0x1f < uVar20) {
        uVar20 = 0x1f;
      }
      param_1[6] = (ushort)((iVar19 << 5 | local_10) << 6) | uVar20;
      puVar21[6] = uVar6;
    }
    iVar22 = iVar22 + iVar10;
    uVar6 = (ushort)((uint)iVar22 >> 0x10);
    if ((uVar6 < puVar21[7]) &&
       (uVar20 = *(ushort *)
                  ((iVar3 * 2 & iVar25 + iVar18 >> 0x13 |
                   (iVar23 + iVar13 >> 0x14 & uVar4) << (bVar15 & 0x1f)) + iVar14), uVar20 != uVar16
       )) {
      iVar25 = (uVar20 >> 0xb) + local_44;
      if (0x1f < (ushort)iVar25) {
        iVar25 = 0x1f;
      }
      uVar24 = ((uVar20 & 0x7c0) >> 6) + local_40;
      if (0x1f < (ushort)uVar24) {
        uVar24 = 0x1f;
      }
      uVar20 = (uVar20 & 0x1f) + sVar2;
      if (0x1f < uVar20) {
        uVar20 = 0x1f;
      }
      param_1[7] = (ushort)((iVar25 << 5 | uVar24) << 6) | uVar20;
      puVar21[7] = uVar6;
    }
    param_1 = param_1 + 8;
    iVar22 = iVar22 + iVar10;
    puVar21 = puVar21 + 8;
    iVar25 = iVar11;
    iVar23 = iVar12;
  }
  uVar17 = uVar17 & 7;
  if (uVar17 == 0) {
    return;
  }
  iVar9 = (int)(local_28 + (iVar9 >> 3) * uVar17) >> 9;
  iVar7 = (((int)((iVar7 >> 3) * uVar17 + local_24) / iVar9) * 0x40000 - iVar25) / (int)uVar17;
  iVar8 = (((int)((iVar8 >> 3) * uVar17 + local_30) / iVar9) * 0x40000 - iVar23) / (int)uVar17;
  switch(uVar17) {
  case 1:
    goto LAB_005c2f6c;
  case 2:
    goto LAB_005c2ead;
  case 3:
    goto LAB_005c2dee;
  case 4:
    goto LAB_005c2d2f;
  case 5:
    goto LAB_005c2c70;
  case 6:
    break;
  case 7:
    if ((uVar6 < *puVar21) &&
       (uVar20 = *(ushort *)
                  ((iVar3 * 2 & iVar25 >> 0x13 | (iVar23 >> 0x14 & uVar4) << (bVar15 & 0x1f)) +
                  iVar14), uVar20 != uVar16)) {
      iVar9 = (uVar20 >> 0xb) + local_44;
      if (0x1f < (ushort)iVar9) {
        iVar9 = 0x1f;
      }
      uVar17 = ((uVar20 & 0x7c0) >> 6) + local_40;
      if (0x1f < (ushort)uVar17) {
        uVar17 = 0x1f;
      }
      uVar20 = (uVar20 & 0x1f) + sVar2;
      if (0x1f < uVar20) {
        uVar20 = 0x1f;
      }
      *param_1 = (ushort)((iVar9 << 5 | uVar17) << 6) | uVar20;
      *puVar21 = uVar6;
    }
    iVar22 = iVar22 + iVar10;
    puVar21 = puVar21 + 1;
    iVar25 = iVar7 + iVar25;
    iVar23 = iVar8 + iVar23;
    param_1 = param_1 + 1;
    break;
  default:
    goto switchD_005c2ae6_default;
  }
  uVar6 = (ushort)((uint)iVar22 >> 0x10);
  if ((uVar6 < *puVar21) &&
     (uVar20 = *(ushort *)
                ((iVar3 * 2 & iVar25 >> 0x13 | (iVar23 >> 0x14 & uVar4) << (bVar15 & 0x1f)) + iVar14
                ), uVar20 != uVar16)) {
    iVar9 = (uVar20 >> 0xb) + local_44;
    if (0x1f < (ushort)iVar9) {
      iVar9 = 0x1f;
    }
    uVar17 = ((uVar20 & 0x7c0) >> 6) + local_40;
    if (0x1f < (ushort)uVar17) {
      uVar17 = 0x1f;
    }
    uVar20 = (uVar20 & 0x1f) + sVar2;
    if (0x1f < uVar20) {
      uVar20 = 0x1f;
    }
    *param_1 = (ushort)((iVar9 << 5 | uVar17) << 6) | uVar20;
    *puVar21 = uVar6;
  }
  iVar22 = iVar22 + iVar10;
  puVar21 = puVar21 + 1;
  iVar25 = iVar25 + iVar7;
  iVar23 = iVar23 + iVar8;
  param_1 = param_1 + 1;
LAB_005c2c70:
  uVar6 = (ushort)((uint)iVar22 >> 0x10);
  if ((uVar6 < *puVar21) &&
     (uVar20 = *(ushort *)
                ((iVar3 * 2 & iVar25 >> 0x13 | (iVar23 >> 0x14 & uVar4) << (bVar15 & 0x1f)) + iVar14
                ), uVar20 != uVar16)) {
    iVar9 = (uVar20 >> 0xb) + local_44;
    if (0x1f < (ushort)iVar9) {
      iVar9 = 0x1f;
    }
    uVar17 = ((uVar20 & 0x7c0) >> 6) + local_40;
    if (0x1f < (ushort)uVar17) {
      uVar17 = 0x1f;
    }
    uVar20 = (uVar20 & 0x1f) + sVar2;
    if (0x1f < uVar20) {
      uVar20 = 0x1f;
    }
    *param_1 = (ushort)((iVar9 << 5 | uVar17) << 6) | uVar20;
    *puVar21 = uVar6;
  }
  iVar22 = iVar22 + iVar10;
  puVar21 = puVar21 + 1;
  iVar25 = iVar25 + iVar7;
  iVar23 = iVar23 + iVar8;
  param_1 = param_1 + 1;
LAB_005c2d2f:
  uVar6 = (ushort)((uint)iVar22 >> 0x10);
  if ((uVar6 < *puVar21) &&
     (uVar20 = *(ushort *)
                ((iVar3 * 2 & iVar25 >> 0x13 | (iVar23 >> 0x14 & uVar4) << (bVar15 & 0x1f)) + iVar14
                ), uVar20 != uVar16)) {
    iVar9 = (uVar20 >> 0xb) + local_44;
    if (0x1f < (ushort)iVar9) {
      iVar9 = 0x1f;
    }
    uVar17 = ((uVar20 & 0x7c0) >> 6) + local_40;
    if (0x1f < (ushort)uVar17) {
      uVar17 = 0x1f;
    }
    uVar20 = (uVar20 & 0x1f) + sVar2;
    if (0x1f < uVar20) {
      uVar20 = 0x1f;
    }
    *param_1 = (ushort)((iVar9 << 5 | uVar17) << 6) | uVar20;
    *puVar21 = uVar6;
  }
  iVar22 = iVar22 + iVar10;
  puVar21 = puVar21 + 1;
  iVar25 = iVar25 + iVar7;
  iVar23 = iVar23 + iVar8;
  param_1 = param_1 + 1;
LAB_005c2dee:
  uVar6 = (ushort)((uint)iVar22 >> 0x10);
  if ((uVar6 < *puVar21) &&
     (uVar20 = *(ushort *)
                ((iVar3 * 2 & iVar25 >> 0x13 | (iVar23 >> 0x14 & uVar4) << (bVar15 & 0x1f)) + iVar14
                ), uVar20 != uVar16)) {
    iVar9 = (uVar20 >> 0xb) + local_44;
    if (0x1f < (ushort)iVar9) {
      iVar9 = 0x1f;
    }
    uVar17 = ((uVar20 & 0x7c0) >> 6) + local_40;
    if (0x1f < (ushort)uVar17) {
      uVar17 = 0x1f;
    }
    uVar20 = (uVar20 & 0x1f) + sVar2;
    if (0x1f < uVar20) {
      uVar20 = 0x1f;
    }
    *param_1 = (ushort)((iVar9 << 5 | uVar17) << 6) | uVar20;
    *puVar21 = uVar6;
  }
  iVar22 = iVar22 + iVar10;
  puVar21 = puVar21 + 1;
  iVar25 = iVar25 + iVar7;
  iVar23 = iVar23 + iVar8;
  param_1 = param_1 + 1;
LAB_005c2ead:
  uVar6 = (ushort)((uint)iVar22 >> 0x10);
  if ((uVar6 < *puVar21) &&
     (uVar20 = *(ushort *)
                ((iVar3 * 2 & iVar25 >> 0x13 | (iVar23 >> 0x14 & uVar4) << (bVar15 & 0x1f)) + iVar14
                ), uVar20 != uVar16)) {
    iVar9 = (uVar20 >> 0xb) + local_44;
    if (0x1f < (ushort)iVar9) {
      iVar9 = 0x1f;
    }
    uVar17 = ((uVar20 & 0x7c0) >> 6) + local_40;
    if (0x1f < (ushort)uVar17) {
      uVar17 = 0x1f;
    }
    uVar20 = (uVar20 & 0x1f) + sVar2;
    if (0x1f < uVar20) {
      uVar20 = 0x1f;
    }
    *param_1 = (ushort)((iVar9 << 5 | uVar17) << 6) | uVar20;
    *puVar21 = uVar6;
  }
  iVar22 = iVar22 + iVar10;
  puVar21 = puVar21 + 1;
  iVar25 = iVar25 + iVar7;
  iVar23 = iVar23 + iVar8;
  param_1 = param_1 + 1;
LAB_005c2f6c:
  uVar6 = (ushort)((uint)iVar22 >> 0x10);
  if ((uVar6 < *puVar21) &&
     (uVar20 = *(ushort *)
                ((iVar3 * 2 & iVar25 >> 0x13 | (iVar23 >> 0x14 & uVar4) << (bVar15 & 0x1f)) + iVar14
                ), uVar20 != uVar16)) {
    iVar14 = (uVar20 >> 0xb) + local_44;
    if (0x1f < (ushort)iVar14) {
      iVar14 = 0x1f;
    }
    local_40 = ((uVar20 & 0x7c0) >> 6) + local_40;
    if (0x1f < (ushort)local_40) {
      local_40 = 0x1f;
    }
    uVar16 = (uVar20 & 0x1f) + sVar2;
    if (0x1f < uVar16) {
      uVar16 = 0x1f;
    }
    *param_1 = (ushort)((iVar14 << 5 | local_40) << 6) | uVar16;
    *puVar21 = uVar6;
  }
switchD_005c2ae6_default:
  return;
}


